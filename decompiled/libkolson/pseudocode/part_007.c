/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0020f378 | FUN_0030f378 */

void FUN_0030f378(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x59;
    *param_1 = *param_1 ^ 0x810979618f4359cd;
  }
  return;
}


/* ELF VA 0x0020f3c0 | FUN_0030f3c0 */

void FUN_0030f3c0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f3d0 | FUN_0030f3d0 */

void FUN_0030f3d0(void)

{
  int iVar1;
  
  if (((DAT_00942018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942018), iVar1 != 0)) {
    DAT_00942400 = 0x141;
    DAT_009423f8 = 0x953b005038295d71;
    __cxa_atexit(FUN_0030f48c,&DAT_009423f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942018);
    return;
  }
  return;
}


/* ELF VA 0x0020f454 | FUN_0030f454 */

void FUN_0030f454(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *param_1 = *param_1 ^ 0xad7941110d6b2541;
  }
  return;
}


/* ELF VA 0x0020f48c | FUN_0030f48c */

void FUN_0030f48c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f49c | FUN_0030f49c */

void FUN_0030f49c(void)

{
  int iVar1;
  
  if (((DAT_00942030 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942030), iVar1 != 0)) {
    DAT_00942410 = 0x1cf;
    DAT_00942408 = 0xe3ec77bb83dd61ff;
    __cxa_atexit(FUN_0030f554,&DAT_00942408,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942030);
    return;
  }
  return;
}


/* ELF VA 0x0020f520 | FUN_0030f520 */

void FUN_0030f520(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcf;
    *param_1 = *param_1 ^ 0xdbaf4383c59f19cf;
  }
  return;
}


/* ELF VA 0x0020f554 | FUN_0030f554 */

void FUN_0030f554(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f564 | FUN_0030f564 */

void FUN_0030f564(void)

{
  int iVar1;
  
  if (((DAT_00942048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942048), iVar1 != 0)) {
    DAT_00942512 = 1;
    DAT_00942508 = 0x64d2155c72e79197;
    DAT_00942510 = 0xe99f;
    __cxa_atexit(FUN_0030f638,&DAT_00942508,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942048);
    return;
  }
  return;
}


/* ELF VA 0x0020f5f0 | FUN_0030f5f0 */

void FUN_0030f5f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
    *param_1 = *param_1 ^ 0x53e3576943d5e9a7;
  }
  return;
}


/* ELF VA 0x0020f638 | FUN_0030f638 */

void FUN_0030f638(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f648 | FUN_0030f648 */

void FUN_0030f648(void)

{
  int iVar1;
  
  if (((DAT_00942060 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942060), iVar1 != 0)) {
    DAT_00942420 = 0x15d;
    DAT_00942418 = 0x3755b703cf08ad6d;
    __cxa_atexit(FUN_0030f704,&DAT_00942418,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942060);
    return;
  }
  return;
}


/* ELF VA 0x0020f6cc | FUN_0030f6cc */

void FUN_0030f6cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0x7638735893bd55d;
  }
  return;
}


/* ELF VA 0x0020f704 | FUN_0030f704 */

void FUN_0030f704(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f714 | FUN_0030f714 */

void FUN_0030f714(void)

{
  int iVar1;
  
  if (((DAT_00942078 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942078), iVar1 != 0)) {
    DAT_00942430 = 0x1a3;
    DAT_00942428 = 0xa5006abb3fbebd93;
    __cxa_atexit(FUN_0030f7d0,&DAT_00942428,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942078);
    return;
  }
  return;
}


/* ELF VA 0x0020f798 | FUN_0030f798 */

void FUN_0030f798(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *param_1 = *param_1 ^ 0x95355dfd798dc5a3;
  }
  return;
}


/* ELF VA 0x0020f7d0 | FUN_0030f7d0 */

void FUN_0030f7d0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f7e0 | FUN_0030f7e0 */

void FUN_0030f7e0(void)

{
  int iVar1;
  
  if (((DAT_00942090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942090), iVar1 != 0)) {
    DAT_00942440 = 0x1eb;
    DAT_00942438 = 0x3f7b0f8602229fdb;
    __cxa_atexit(FUN_0030f89c,&DAT_00942438,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942090);
    return;
  }
  return;
}


/* ELF VA 0x0020f864 | FUN_0030f864 */

void FUN_0030f864(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
  }
  return;
}


/* ELF VA 0x0020f89c | FUN_0030f89c */

void FUN_0030f89c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f8ac | FUN_0030f8ac */

void FUN_0030f8ac(void)

{
  int iVar1;
  
  if (((DAT_009420a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009420a8), iVar1 != 0)) {
    DAT_00942522 = 1;
    DAT_00942518 = 0xbe9514328e9857e7;
    DAT_00942520 = 0x2fe7;
    __cxa_atexit(FUN_0030f980,&DAT_00942518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009420a8);
    return;
  }
  return;
}


/* ELF VA 0x0020f938 | FUN_0030f938 */

void FUN_0030f938(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2f;
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
  }
  return;
}


/* ELF VA 0x0020f980 | FUN_0030f980 */

void FUN_0030f980(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020f990 | FUN_0030f990 */

void FUN_0030f990(void)

{
  int iVar1;
  
  if (((DAT_009420c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009420c0), iVar1 != 0)) {
    DAT_00942532 = 1;
    DAT_00942528 = 0x89380d985e7a43b7;
    DAT_00942530 = 0x3bbf;
    __cxa_atexit(FUN_0030fa60,&DAT_00942528,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009420c0);
    return;
  }
  return;
}


/* ELF VA 0x0020fa1c | FUN_0030fa1c */

void FUN_0030fa1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x87;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3b;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
  }
  return;
}


/* ELF VA 0x0020fa60 | FUN_0030fa60 */

void FUN_0030fa60(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020fa70 | FUN_0030fa70 */

void FUN_0030fa70(void)

{
  int iVar1;
  
  if (((DAT_009420d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009420d8), iVar1 != 0)) {
    DAT_00942542 = 1;
    DAT_00942538 = 0xdea064b2ca4027e1;
    DAT_00942540 = 0x5fe5;
    __cxa_atexit(FUN_0030fb44,&DAT_00942538,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009420d8);
    return;
  }
  return;
}


/* ELF VA 0x0020fafc | FUN_0030fafc */

void FUN_0030fafc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5f;
    *param_1 = *param_1 ^ 0xeb995df1ff715fd1;
  }
  return;
}


/* ELF VA 0x0020fb44 | FUN_0030fb44 */

void FUN_0030fb44(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020fb54 | FUN_0030fb54 */

void FUN_0030fb54(void)

{
  int iVar1;
  
  if (((DAT_009420f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009420f0), iVar1 != 0)) {
    DAT_00942552 = 1;
    DAT_00942548 = 0xbdbd393e484e4513;
    DAT_00942550 = 0x3d1b;
    __cxa_atexit(FUN_0030fc28,&DAT_00942548,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009420f0);
    return;
  }
  return;
}


/* ELF VA 0x0020fbe0 | FUN_0030fbe0 */

void FUN_0030fbe0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x23;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3d;
    *param_1 = *param_1 ^ 0x8d8f017d7d7f3d23;
  }
  return;
}


/* ELF VA 0x0020fc28 | FUN_0030fc28 */

void FUN_0030fc28(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020fc38 | FUN_0030fc38 */

void FUN_0030fc38(void)

{
  int iVar1;
  
  if (((DAT_00942108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942108), iVar1 != 0)) {
    DAT_00942562 = 1;
    DAT_00942558 = 0x4911d9af2e1447bd;
    DAT_00942560 = 0x3fbd;
    __cxa_atexit(FUN_0030fd08,&DAT_00942558,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942108);
    return;
  }
  return;
}


/* ELF VA 0x0020fcc4 | FUN_0030fcc4 */

void FUN_0030fcc4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3f;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
  }
  return;
}


/* ELF VA 0x0020fd08 | FUN_0030fd08 */

void FUN_0030fd08(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020fd18 | FUN_0030fd18 */

void FUN_0030fd18(void)

{
  int iVar1;
  
  if (((DAT_00942120 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942120), iVar1 != 0)) {
    DAT_00942572 = 1;
    DAT_00942568 = 0xbdef71c8b3dee58f;
    DAT_00942570 = 0x9d8f;
    __cxa_atexit(FUN_0030fde8,&DAT_00942568,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942120);
    return;
  }
  return;
}


/* ELF VA 0x0020fda4 | FUN_0030fda4 */

void FUN_0030fda4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9d;
    *param_1 = *param_1 ^ 0xf9a947ff85ef9dbf;
  }
  return;
}


/* ELF VA 0x0020fde8 | FUN_0030fde8 */

void FUN_0030fde8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020fdf8 | FUN_0030fdf8 */

void FUN_0030fdf8(void)

{
  int iVar1;
  
  if (((DAT_00942138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942138), iVar1 != 0)) {
    DAT_00942582 = 1;
    DAT_00942578 = 0xeecbbcb2b4ab75f;
    DAT_00942580 = 0xcf57;
    __cxa_atexit(FUN_0030fec8,&DAT_00942578,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942138);
    return;
  }
  return;
}


/* ELF VA 0x0020fe84 | FUN_0030fe84 */

void FUN_0030fe84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcf;
    *param_1 = *param_1 ^ 0x4bad89f9137bcf6f;
  }
  return;
}


/* ELF VA 0x0020fec8 | FUN_0030fec8 */

void FUN_0030fec8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020fed8 | FUN_0030fed8 */

void FUN_0030fed8(void)

{
  int iVar1;
  
  if (((DAT_00942150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942150), iVar1 != 0)) {
    DAT_00942592 = 1;
    DAT_00942588 = 0xd7cc8bd301b629d3;
    DAT_00942590 = 0x51db;
    __cxa_atexit(FUN_0030ffa8,&DAT_00942588,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942150);
    return;
  }
  return;
}


/* ELF VA 0x0020ff64 | FUN_0030ff64 */

void FUN_0030ff64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x51;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
  }
  return;
}


/* ELF VA 0x0020ffa8 | FUN_0030ffa8 */

void FUN_0030ffa8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0020ffb8 | FUN_0030ffb8 */

void FUN_0030ffb8(void)

{
  int iVar1;
  
  if (((DAT_00942168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942168), iVar1 != 0)) {
    DAT_009425a2 = 1;
    DAT_00942598 = 0x22f1b0edf140939;
    DAT_009425a0 = 0x714a;
    __cxa_atexit(FUN_0031008c,&DAT_00942598,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942168);
    return;
  }
  return;
}


/* ELF VA 0x00210044 | FUN_00310044 */

void FUN_00310044(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x71;
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
  }
  return;
}


/* ELF VA 0x0021008c | FUN_0031008c */

void FUN_0031008c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021009c | FUN_0031009c */

void FUN_0031009c(void)

{
  int iVar1;
  
  if (((DAT_00942180 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942180), iVar1 != 0)) {
    DAT_009425b2 = 1;
    DAT_009425a8 = 0x57b29971453c1357;
    DAT_009425b0 = 0x6b5f;
    __cxa_atexit(FUN_00310170,&DAT_009425a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942180);
    return;
  }
  return;
}


/* ELF VA 0x00210128 | FUN_00310128 */

void FUN_00310128(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x67;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6b;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
  }
  return;
}


/* ELF VA 0x00210170 | FUN_00310170 */

void FUN_00310170(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210180 | FUN_00310180 */

void FUN_00310180(void)

{
  int iVar1;
  
  if (((DAT_00942198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942198), iVar1 != 0)) {
    DAT_009425c2 = 1;
    DAT_009425b8 = 0xf0da3b0287eeb5b7;
    DAT_009425c0 = 0xcdbf;
    __cxa_atexit(FUN_00310250,&DAT_009425b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942198);
    return;
  }
  return;
}


/* ELF VA 0x0021020c | FUN_0031020c */

void FUN_0031020c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x87;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcd;
    *param_1 = *param_1 ^ 0xc59f7d31b1dfcd87;
  }
  return;
}


/* ELF VA 0x00210250 | FUN_00310250 */

void FUN_00310250(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210260 | FUN_00310260 */

void FUN_00310260(void)

{
  int iVar1;
  
  if (((DAT_009421b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009421b0), iVar1 != 0)) {
    DAT_00942450 = 0x1d3;
    DAT_00942448 = 0x332cb1d2aa1ba3e3;
    __cxa_atexit(FUN_0031031c,&DAT_00942448,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009421b0);
    return;
  }
  return;
}


/* ELF VA 0x002102e4 | FUN_003102e4 */

void FUN_003102e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd3;
    *param_1 = *param_1 ^ 0x769f7ebeb59dbd3;
  }
  return;
}


/* ELF VA 0x0021031c | FUN_0031031c */

void FUN_0031031c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021032c | FUN_0031032c */

void FUN_0031032c(void)

{
  int iVar1;
  
  if (((DAT_009421c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009421c8), iVar1 != 0)) {
    DAT_00942460 = 499;
    DAT_00942458 = 0xe3b0e50652a3a3c3;
    __cxa_atexit(FUN_003103e4,&DAT_00942458,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009421c8);
    return;
  }
  return;
}


/* ELF VA 0x002103b0 | FUN_003103b0 */

void FUN_003103b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf3;
    *param_1 = *param_1 ^ 0xd385d54713e1dbf3;
  }
  return;
}


/* ELF VA 0x002103e4 | FUN_003103e4 */

void FUN_003103e4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002103f4 | FUN_003103f4 */

void FUN_003103f4(void)

{
  int iVar1;
  
  if (((DAT_009421e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009421e0), iVar1 != 0)) {
    DAT_009425d2 = 1;
    DAT_009425c8 = 0x62acb969e3004d5b;
    DAT_009425d0 = 0x355f;
    __cxa_atexit(FUN_003104c8,&DAT_009425c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009421e0);
    return;
  }
  return;
}


/* ELF VA 0x00210480 | FUN_00310480 */

void FUN_00310480(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x35;
    *param_1 = *param_1 ^ 0x5be9895dd531356b;
  }
  return;
}


/* ELF VA 0x002104c8 | FUN_003104c8 */

void FUN_003104c8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002104d8 | FUN_003104d8 */

void FUN_003104d8(void)

{
  int iVar1;
  
  if (((DAT_009421f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009421f8), iVar1 != 0)) {
    DAT_009425e2 = 1;
    DAT_009425d8 = 0x4af4a4621374afc1;
    DAT_009425e0 = 0xd7c5;
    __cxa_atexit(FUN_003105a8,&DAT_009425d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009421f8);
    return;
  }
  return;
}


/* ELF VA 0x00210564 | FUN_00310564 */

void FUN_00310564(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd7;
    *param_1 = *param_1 ^ 0x73c5e5572545d7f1;
  }
  return;
}


/* ELF VA 0x002105a8 | FUN_003105a8 */

void FUN_003105a8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002105b8 | FUN_003105b8 */

void FUN_003105b8(void)

{
  int iVar1;
  
  if (((DAT_00942210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942210), iVar1 != 0)) {
    DAT_009425f2 = 1;
    DAT_009425e8 = 0x38ff398808844747;
    DAT_009425f0 = 0x3f34;
    __cxa_atexit(FUN_00310684,&DAT_009425e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942210);
    return;
  }
  return;
}


/* ELF VA 0x00210644 | FUN_00310644 */

void FUN_00310644(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3f;
    *param_1 = *param_1 ^ 0x1b901cb3db53f77;
  }
  return;
}


/* ELF VA 0x00210684 | FUN_00310684 */

void FUN_00310684(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210694 | FUN_00310694 */

void FUN_00310694(void)

{
  int iVar1;
  
  if (((DAT_00942228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942228), iVar1 != 0)) {
    DAT_00942602 = 1;
    DAT_009425f8 = 0x1f154be67456311b;
    DAT_00942600 = 0x491f;
    __cxa_atexit(FUN_00310768,&DAT_009425f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942228);
    return;
  }
  return;
}


/* ELF VA 0x00210720 | FUN_00310720 */

void FUN_00310720(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x49;
    *param_1 = *param_1 ^ 0x5d5373a54167492b;
  }
  return;
}


/* ELF VA 0x00210768 | FUN_00310768 */

void FUN_00310768(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210778 | FUN_00310778 */

void FUN_00310778(void)

{
  int iVar1;
  
  if (((DAT_00942240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942240), iVar1 != 0)) {
    DAT_00942612 = 1;
    DAT_00942608 = 0x3c8978a9ff508f99;
    DAT_00942610 = 0xf7ea;
    __cxa_atexit(FUN_00310848,&DAT_00942608,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942240);
    return;
  }
  return;
}


/* ELF VA 0x00210804 | FUN_00310804 */

void FUN_00310804(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf7;
    *param_1 = *param_1 ^ 0x7fcb4991c961f7a9;
  }
  return;
}


/* ELF VA 0x00210848 | FUN_00310848 */

void FUN_00310848(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210858 | FUN_00310858 */

void FUN_00310858(void)

{
  int iVar1;
  
  if (((DAT_00942258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942258), iVar1 != 0)) {
    DAT_00942622 = 1;
    DAT_00942618 = 0xa5958eabe9c63fa7;
    DAT_00942620 = 0x47a3;
    __cxa_atexit(FUN_0031092c,&DAT_00942618,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942258);
    return;
  }
  return;
}


/* ELF VA 0x002108e4 | FUN_003108e4 */

void FUN_003108e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x47;
    *param_1 = *param_1 ^ 0xe1d7bf93dff74797;
  }
  return;
}


/* ELF VA 0x0021092c | FUN_0031092c */

void FUN_0031092c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021093c | FUN_0031093c */

void FUN_0031093c(void)

{
  int iVar1;
  
  if (((DAT_00942270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942270), iVar1 != 0)) {
    DAT_00942470 = 0x191;
    DAT_00942468 = 0xa63c862749752fa1;
    __cxa_atexit(FUN_003109f8,&DAT_00942468,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942270);
    return;
  }
  return;
}


/* ELF VA 0x002109c0 | FUN_003109c0 */

void FUN_003109c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
    *param_1 = *param_1 ^ 0xe57fbf1f7b375791;
  }
  return;
}


/* ELF VA 0x002109f8 | FUN_003109f8 */

void FUN_003109f8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210a08 | FUN_00310a08 */

void FUN_00310a08(void)

{
  int iVar1;
  
  if (((DAT_00942288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942288), iVar1 != 0)) {
    DAT_00942632 = 1;
    DAT_00942628 = 0xeab2498d597885db;
    DAT_00942630 = 0xfddb;
    __cxa_atexit(FUN_00310ad8,&DAT_00942628,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942288);
    return;
  }
  return;
}


/* ELF VA 0x00210a94 | FUN_00310a94 */

void FUN_00310a94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfd;
    *param_1 = *param_1 ^ 0xdff77dcf6f49fdeb;
  }
  return;
}


/* ELF VA 0x00210ad8 | FUN_00310ad8 */

void FUN_00310ad8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210ae8 | FUN_00310ae8 */

void FUN_00310ae8(void)

{
  int iVar1;
  
  if (((DAT_009422a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009422a0), iVar1 != 0)) {
    DAT_00942642 = 1;
    DAT_00942638 = 0xd802744f56372591;
    DAT_00942640 = 0x5d91;
    __cxa_atexit(FUN_00310bbc,&DAT_00942638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009422a0);
    return;
  }
  return;
}


/* ELF VA 0x00210b74 | FUN_00310b74 */

void FUN_00310b74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5d;
    *param_1 = *param_1 ^ 0x9b3b417967055da1;
  }
  return;
}


/* ELF VA 0x00210bbc | FUN_00310bbc */

void FUN_00310bbc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210bcc | FUN_00310bcc */

void FUN_00310bcc(void)

{
  int iVar1;
  
  if (((DAT_009422b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009422b8), iVar1 != 0)) {
    DAT_00942652 = 1;
    DAT_00942648 = 0x2c84408131f233fd;
    DAT_00942650 = 0x4bf9;
    __cxa_atexit(FUN_00310ca0,&DAT_00942648,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009422b8);
    return;
  }
  return;
}


/* ELF VA 0x00210c58 | FUN_00310c58 */

void FUN_00310c58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4b;
    *param_1 = *param_1 ^ 0x1bb371b907c34bcd;
  }
  return;
}


/* ELF VA 0x00210ca0 | FUN_00310ca0 */

void FUN_00310ca0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210cb0 | FUN_00310cb0 */

void FUN_00310cb0(void)

{
  int iVar1;
  
  if (((DAT_009422d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009422d0), iVar1 != 0)) {
    DAT_00942662 = 1;
    DAT_00942658 = 0x404f6a8733c169dd;
    DAT_00942660 = 0x11ae;
    __cxa_atexit(FUN_00310d80,&DAT_00942658,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009422d0);
    return;
  }
  return;
}


/* ELF VA 0x00210d3c | FUN_00310d3c */

void FUN_00310d3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x11;
    *param_1 = *param_1 ^ 0x730b5fc175f311ed;
  }
  return;
}


/* ELF VA 0x00210d80 | FUN_00310d80 */

void FUN_00310d80(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210d90 | FUN_00310d90 */

void FUN_00310d90(void)

{
  int iVar1;
  
  if (((DAT_009422e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009422e8), iVar1 != 0)) {
    DAT_00942672 = 1;
    DAT_00942668 = 0x29c3973b46cea16b;
    DAT_00942670 = 0xd963;
    __cxa_atexit(FUN_00310e64,&DAT_00942668,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009422e8);
    return;
  }
  return;
}


/* ELF VA 0x00210e1c | FUN_00310e1c */

void FUN_00310e1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
    *param_1 = *param_1 ^ 0x1ff1a10b71ffd95b;
  }
  return;
}


/* ELF VA 0x00210e64 | FUN_00310e64 */

void FUN_00310e64(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210e74 | FUN_00310e74 */

void FUN_00310e74(void)

{
  int iVar1;
  
  if (((DAT_00942300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942300), iVar1 != 0)) {
    DAT_00942682 = 1;
    DAT_00942678 = 0x664fe36bf7291a3;
    DAT_00942680 = 0xe9ab;
    __cxa_atexit(FUN_00310f48,&DAT_00942678,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942300);
    return;
  }
  return;
}


/* ELF VA 0x00210f00 | FUN_00310f00 */

void FUN_00310f00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
    *param_1 = *param_1 ^ 0x4727c9738b41e993;
  }
  return;
}


/* ELF VA 0x00210f48 | FUN_00310f48 */

void FUN_00310f48(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00210f58 | FUN_00310f58 */

void FUN_00310f58(void)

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
  uStack_48 = 0x194e751a39b0ca72;
  local_50 = 0x570750c70bdcf7c;
  uStack_38 = 0x733662addb4c;
  uStack_40 = 0x74a771b66a8f676;
  local_32 = 0x54a;
  uStack_30 = 0x10d66b8c87f;
  if (((DAT_00942318 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942318), iVar2 != 0)) {
    FUN_00311038(&DAT_009427f0,&local_50);
    __cxa_atexit(FUN_00311178,&DAT_009427f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942318);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00211038 | FUN_00311038 */

void FUN_00311038(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00211178 | FUN_00311178 */

void FUN_00311178(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021118c | FUN_0031118c */

void FUN_0031118c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x69;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 1;
    param_1[1] = param_1[1] ^ 0x752f016903dba913;
    *param_1 = *param_1 ^ 0x752f016903dba913;
    param_1[3] = param_1[3] ^ 0x752f016903dba913;
    param_1[2] = param_1[2] ^ 0x752f016903dba913;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x3dba913;
  }
  return;
}


/* ELF VA 0x002111f0 | FUN_003111f0 */

void FUN_003111f0(void)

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
  uStack_48 = 0x410fd2a4e7100438;
  local_50 = 0x4541c9a2b41d0136;
  uStack_38 = 0x41d8aba51a142c;
  uStack_40 = 0x150ed3e7b4150e38;
  local_31 = 0x5a;
  uStack_30 = 0x61ceb3a208013f;
  if (((DAT_00942330 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942330), iVar2 != 0)) {
    FUN_003112d0(&DAT_00942840,&local_50);
    __cxa_atexit(FUN_00311418,&DAT_00942840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942330);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002112d0 | FUN_003112d0 */

void FUN_003112d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00211418 | FUN_00311418 */

void FUN_00311418(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021142c | FUN_0031142c */

void FUN_0031142c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 199;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xbd;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x61;
    param_1[1] = param_1[1] ^ 0x3561bdc7c77b6759;
    *param_1 = *param_1 ^ 0x3561bdc7c77b6759;
    param_1[3] = param_1[3] ^ 0x3561bdc7c77b6759;
    param_1[2] = param_1[2] ^ 0x3561bdc7c77b6759;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xc77b6759;
  }
  return;
}


/* ELF VA 0x002114a0 | FUN_003114a0 */

void FUN_003114a0(void)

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
  uStack_58 = 0x45bd3d7f206f5f3;
  local_60 = 0xa0baecbe300f2ce;
  uStack_48 = 0xd399f310fff9;
  uStack_50 = 0x45f80cdfe55f8f6;
  uStack_3a = 0xf3d6b248ffe1110b;
  local_42 = 0xa48;
  uStack_40 = 0x8686aa01fde0;
  if (((DAT_00942348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942348), iVar2 != 0)) {
    FUN_00311580(&DAT_00942898,&local_60);
    __cxa_atexit(FUN_00311700,&DAT_00942898,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942348);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00211580 | FUN_00311580 */

void FUN_00311580(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00211700 | FUN_00311700 */

void FUN_00311700(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00211714 | FUN_00311714 */

void FUN_00311714(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x892db46242e8e4d8;
  local_40 = 0x892eae625cfef3db;
  local_30 = 0xa927be7958ebf9ce;
  if (((DAT_00942360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942360), iVar2 != 0)) {
    FUN_003117f4(&DAT_009426be,&local_40);
    __cxa_atexit(FUN_003118c4,&DAT_009426be,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002117f4 | FUN_003117f4 */

void FUN_003117f4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002118c4 | FUN_003118c4 */

void FUN_003118c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002118d4 | FUN_003118d4 */

void FUN_003118d4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xa943db0b319b81ab;
    *param_1 = *param_1 ^ 0xa943db0b319b81ab;
    param_1[2] = param_1[2] ^ 0xa943db0b319b81ab;
  }
  return;
}


/* ELF VA 0x00211910 | FUN_00311910 */

void FUN_00311910(void)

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
  uStack_48 = 0x41312c64ac76c05c;
  local_50 = 0x41323664b260d75f;
  uStack_38 = 0x93c376cb276cc42;
  uStack_40 = 0x413a3178ab64c049;
  local_30 = 0x2f;
  if (((DAT_00942378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942378), iVar2 != 0)) {
    FUN_003119f0(&DAT_00942788,&local_50);
    __cxa_atexit(FUN_00311b08,&DAT_00942788,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002119f0 | FUN_003119f0 */

void FUN_003119f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00211b08 | FUN_00311b08 */

void FUN_00311b08(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00211b1c | FUN_00311b1c */

void FUN_00311b1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x2f;
    param_1[1] = param_1[1] ^ 0x615f430ddf05a52f;
    *param_1 = *param_1 ^ 0x615f430ddf05a52f;
    param_1[3] = param_1[3] ^ 0x615f430ddf05a52f;
    param_1[2] = param_1[2] ^ 0x615f430ddf05a52f;
  }
  return;
}


/* ELF VA 0x00211b58 | FUN_00311b58 */

void FUN_00311b58(void)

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
  uStack_48 = 0x9d53b28270ba5a44;
  local_50 = 0x9d50a8826eac4d47;
  uStack_38 = 0xd954b18a75a75617;
  uStack_40 = 0xd850b49f66af565b;
  local_30 = 0x37;
  if (((DAT_00942390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942390), iVar2 != 0)) {
    FUN_00311c38(&DAT_009427aa,&local_50);
    __cxa_atexit(FUN_00311d50,&DAT_009427aa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942390);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00211c38 | FUN_00311c38 */

void FUN_00311c38(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00211d50 | FUN_00311d50 */

void FUN_00311d50(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00211d64 | FUN_00311d64 */

void FUN_00311d64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x37;
    param_1[1] = param_1[1] ^ 0xbd3dddeb03c93f37;
    *param_1 = *param_1 ^ 0xbd3dddeb03c93f37;
    param_1[3] = param_1[3] ^ 0xbd3dddeb03c93f37;
    param_1[2] = param_1[2] ^ 0xbd3dddeb03c93f37;
  }
  return;
}


/* ELF VA 0x00211da0 | FUN_00311da0 */

void FUN_00311da0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb86b8b2e05beca12;
  local_40 = 0xa13b872e56b3cf1c;
  local_30 = 0x25b1cc01;
  if (((DAT_009423a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009423a8), iVar2 != 0)) {
    FUN_00311e84(&DAT_00942693,&local_40);
    __cxa_atexit(FUN_00311f34,&DAT_00942693,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009423a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00211e84 | FUN_00311e84 */

void FUN_00311e84(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00211f34 | FUN_00311f34 */

void FUN_00311f34(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00211f44 | FUN_00311f44 */

void FUN_00311f44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xd11bf34b25d5a973;
    *param_1 = *param_1 ^ 0xd11bf34b25d5a973;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x25d5a973;
  }
  return;
}


/* ELF VA 0x00211f88 | FUN_00311f88 */

void FUN_00311f88(void)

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
  uStack_48 = 0x51841b;
  local_50 = 0x5552716254468e49;
  uStack_3d = 0x378c55584470624c;
  uStack_45 = 0x1143667847;
  uStack_40 = 0x179852;
  if (((DAT_009423c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009423c0), iVar2 != 0)) {
    FUN_00312068(&DAT_0094270e,&local_50);
    __cxa_atexit(FUN_00312150,&DAT_0094270e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009423c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00212068 | FUN_00312068 */

void FUN_00312068(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x00212150 | FUN_00312150 */

void FUN_00312150(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00212164 | FUN_00312164 */

void FUN_00312164(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x3b;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xeb;
    param_1[1] = param_1[1] ^ 0x3137030b2137eb3b;
    *param_1 = *param_1 ^ 0x3137030b2137eb3b;
    param_1[2] = param_1[2] ^ 0x3137030b2137eb3b;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x37;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x002121d0 | _INIT_5 */

void _INIT_5(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00942818,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002121f0 | FUN_003121f0 */
/* Ghidra could not produce C. Instructions recovered for this function:
  002121f0  paciasp
  002121f4  str d8,[sp, #-0x70]!
  002121f8  stp x29,x30,[sp, #0x10]
  002121fc  stp x28,x27,[sp, #0x20]
  00212200  stp x26,x25,[sp, #0x30]
  00212204  stp x24,x23,[sp, #0x40]
  00212208  stp x22,x21,[sp, #0x50]
  0021220c  stp x20,x19,[sp, #0x60]
  00212210  add x29,sp,#0x10
  00212214  sub sp,sp,#0x40, LSL #12
  00212218  sub sp,sp,#0x380
  0021221c  mrs x9,tpidr_el0
  00212220  movi v0.2D,#0x0
  00212224  mov x28,x8
  00212228  str x9,[sp, #0x60]
  0021222c  ldr x9,[x9, #0x28]
  00212230  stur x9,[x29, #-0x28]
  00212234  mov w9,#0x2
  00212238  strb w9,[x8, #0x1]
  0021223c  mov w9,#0x89bd
  00212240  movk w9,#0x78c3, LSL #16
  00212244  strb wzr,[x8]
  00212248  str q0,[x28, #0x8]!
  0021224c  stur q0,[x8, #0x18]
  00212250  stur q0,[x8, #0x28]
  00212254  stur q0,[x8, #0x38]
  00212258  stur q0,[x8, #0x48]
  0021225c  stur q0,[x8, #0x58]
  00212260  stur q0,[x8, #0x68]
  00212264  stur q0,[x8, #0x78]
  00212268  stur q0,[x8, #0x88]
  0021226c  stur q0,[x8, #0x98]
  00212270  stur q0,[x8, #0xa8]
  00212274  stur q0,[x8, #0xb8]
  00212278  stur q0,[x8, #0xc8]
  0021227c  stur q0,[x8, #0xd8]
  00212280  stur q0,[x8, #0xe8]
  00212284  stur q0,[x8, #0xf8]
  00212288  stp q0,q0,[x28, #0x100]
  0021228c  stp q0,q0,[x28, #0x120]
  00212290  stp q0,q0,[x28, #0x140]
  00212294  stp q0,q0,[x28, #0x160]
  00212298  stp q0,q0,[x28, #0x180]
  0021229c  str q0,[x28, #0x1a0]
  002122a0  str x8,[sp, #0xa8]
  002122a4  str w9,[x8, #0x4]
  002122a8  cbz x0,0x0031265c
  002122ac  adrp x8,0x942000
  002122b0  add x8,x8,#0x938
  002122b4  mov x20,x0
  002122b8  ldarb w8,[x8]
  002122bc  tbz w8,#0x0,0x003167a0
  002122c0  ldr x8,[x20]
  002122c4  adrp x9,0x942000
  002122c8  ldr x1,[x9, #0x930]
  002122cc  ldr x8,[x8, #0x30]
  002122d0  mov x0,x20
  002122d4  blr x8
  002122d8  mov x22,x0
  002122dc  cbz x0,0x003125f4
  002122e0  adrp x8,0x942000
  002122e4  add x8,x8,#0x950
  002122e8  adrp x19,0x942000
  002122ec  add x19,x19,#0x948
  002122f0  ldarb w8,[x8]
  002122f4  tbz w8,#0x0,0x00316a94
  002122f8  ldr x21,[x19], #0x20
  002122fc  ldarb w8,[x19]
  00212300  tbz w8,#0x0,0x00316ac4
  00212304  ldr x8,[x20]
  00212308  adrp x9,0x942000
  0021230c  ldr x3,[x9, #0x960]
  00212310  ldr x8,[x8, #0x388]
  00212314  mov x0,x20
  00212318  mov x1,x22
  0021231c  mov x2,x21
  00212320  blr x8
  00212324  mov x2,x0
  00212328  cbz x0,0x00312620
  0021232c  mov x0,x20
  00212330  mov x1,x22
  00212334  bl 0x00301ea8
  00212338  ldr x8,[x20]
  0021233c  mov x21,x0
  00212340  ldr x8,[x8, #0x720]
  00212344  mov x0,x20
  00212348  blr x8
  0021234c  tst w0,#0xff
  00212350  b.eq 0x00312364
  00212354  ldr x8,[x20]
  00212358  ldr x8,[x8, #0x88]
  0021235c  mov x0,x20
  00212360  blr x8
  00212364  ldr x8,[x20]
  00212368  ldr x8,[x8, #0xb8]
  0021236c  mov x0,x20
  00212370  mov x1,x22
  00212374  blr x8
  00212378  cbz x21,0x0031265c
  0021237c  ldr x8,[x20]
  00212380  ldr x8,[x8, #0xf8]
  00212384  mov x0,x20
  00212388  mov x1,x21
  0021238c  blr x8
  00212390  mov x22,x0
  00212394  cbz x0,0x00312d50
  00212398  adrp x8,0x942000
  0021239c  add x8,x8,#0x980
  002123a0  adrp x19,0x942000
  002123a4  add x19,x19,#0x978
  002123a8  ldarb w8,[x8]
  002123ac  tbz w8,#0x0,0x00316e78
  002123b0  ldr x23,[x19], #0x20
  002123b4  ldarb w8,[x19]
  002123b8  tbz w8,#0x0,0x00316eac
  002123bc  ldr x8,[x20]
  002123c0  adrp x9,0x942000
  002123c4  ldr x3,[x9, #0x990]
  002123c8  ldr x8,[x8, #0x108]
  002123cc  mov x0,x20
  002123d0  mov x1,x22
  002123d4  mov x2,x23
  002123d8  blr x8
  002123dc  adrp x8,0x942000
  002123e0  add x8,x8,#0x9b0
  002123e4  mov x24,x0
  002123e8  ldarb w8,[x8]
  002123ec  adrp x19,0x942000
  002123f0  add x19,x19,#0x9a8
  002123f4  tbz w8,#0x0,0x00316ee4
  002123f8  ldr x23,[x19], #0x20
  002123fc  ldarb w8,[x19]
  00212400  tbz w8,#0x0,0x00316f14
  00212404  ldr x8,[x20]
  00212408  adrp x9,0x942000
  0021240c  ldr x3,[x9, #0x9c0]
  00212410  ldr x8,[x8, #0x108]
  00212414  mov x0,x20
  00212418  mov x1,x22
  0021241c  mov x2,x23
  00212420  blr x8
  00212424  adrp x8,0x942000
  00212428  add x8,x8,#0x9e0
  0021242c  mov x25,x0
  00212430  ldarb w8,[x8]
  00212434  adrp x19,0x942000
  00212438  add x19,x19,#0x9d8
  0021243c  tbz w8,#0x0,0x00316f4c
  00212440  ldr x23,[x19], #0x20
  00212444  ldarb w8,[x19]
  00212448  tbz w8,#0x0,0x00316f7c
  0021244c  ldr x8,[x20]
  00212450  adrp x9,0x942000
  00212454  ldr x3,[x9, #0x9f0]
  00212458  ldr x8,[x8, #0x108]
  0021245c  mov x0,x20
  00212460  mov x1,x22
  00212464  mov x2,x23
  00212468  blr x8
  0021246c  cbz x24,0x00315d08
  00212470  mov x23,x0
  00212474  cbz x0,0x00315d08
  00212478  mov x0,x20
  0021247c  mov x1,x21
  00212480  mov x2,x24
  00212484  bl 0x00301f4c
  00212488  mov x24,x0
  0021248c  add x0,sp,#0x190
  00212490  mov x1,x20
  00212494  mov x2,x24
  00212498  bl 0x0031ab30
  0021249c  ldrb w8,[x28]
  002124a0  tbz w8,#0x0,0x003124b0
  002124a4  ldr x8,[sp, #0xa8]
  002124a8  ldr x0,[x8, #0x18]
  002124ac  bl 0x0086ac1c
  002124b0  ldr q0,[sp, #0x190]
  002124b4  ldr x8,[sp, #0x1a0]
  002124b8  str q0,[x28]
  002124bc  str x8,[x28, #0x10]
  002124c0  cbz x24,0x003124d8
  002124c4  ldr x8,[x20]
  002124c8  ldr x8,[x8, #0xb8]
  002124cc  mov x0,x20
  002124d0  mov x1,x24
  002124d4  blr x8
  002124d8  cbz x25,0x00315d40
  002124dc  mov x0,x20
  002124e0  mov x1,x21
  002124e4  mov x2,x25
  002124e8  bl 0x00301f4c
  002124ec  ldr x8,[x20]
  002124f0  mov x24,x0
  002124f4  ldr x8,[x8, #0x720]
  002124f8  mov x0,x20
  002124fc  blr x8
  00212500  tst w0,#0xff
  00212504  b.eq 0x00312518
  00212508  ldr x8,[x20]
  0021250c  ldr x8,[x8, #0x88]
  00212510  mov x0,x20
  00212514  blr x8
  00212518  cbz x24,0x00315dfc
  0021251c  ldr x8,[x20]
  00212520  ldr x8,[x8, #0xf8]
  00212524  mov x0,x20
  00212528  mov x1,x24
  0021252c  blr x8
  00212530  mov x25,x0
  00212534  cbz x0,0x00315d84
  00212538  adrp x8,0x942000
  0021253c  add x8,x8,#0xa10
  00212540  adrp x19,0x942000
  00212544  add x19,x19,#0xa08
  00212548  ldarb w8,[x8]
  0021254c  tbz w8,#0x0,0x00317084
  00212550  ldr x26,[x19], #0x20
  00212554  ldarb w8,[x19]
  00212558  tbz w8,#0x0,0x003170b8
  0021255c  ldr x8,[x20]
  00212560  adrp x9,0x942000
  00212564  ldr x3,[x9, #0xa20]
  00212568  ldr x8,[x8, #0x2f0]
  0021256c  mov x0,x20
  00212570  mov x1,x25
  00212574  mov x2,x26
  00212578  blr x8
  0021257c  ldr x8,[x20]
  00212580  mov x2,x0
  00212584  cbz x0,0x00315db0
  00212588  ldr x8,[x8, #0x2f8]
  0021258c  mov x0,x20
  00212590  mov x1,x24
  00212594  blr x8
  00212598  mov x26,x0
  0021259c  add x0,sp,#0x190
  002125a0  mov x1,x20
  002125a4  mov x2,x26
  002125a8  bl 0x0031ab30
  002125ac  ldr x9,[sp, #0xa8]
  002125b0  ldrb w8,[x9, #0x158]
  002125b4  add x19,x9,#0x158
  002125b8  tbz w8,#0x0,0x003125c8
  002125bc  ldr x8,[sp, #0xa8]
  002125c0  ldr x0,[x8, #0x168]
  002125c4  bl 0x0086ac1c
  002125c8  ldr q0,[sp, #0x190]
  002125cc  ldr x8,[sp, #0x1a0]
  002125d0  str q0,[x19]
  002125d4  str x8,[x19, #0x10]
  002125d8  cbz x26,0x00315dd4
  002125dc  ldr x8,[x20]
  002125e0  ldr x8,[x8, #0xb8]
  002125e4  mov x0,x20
  002125e8  mov x1,x26
  002125ec  blr x8
  002125f0  b 0x00315dd4
  002125f4  ldr x8,[x20]
  002125f8  ldr x8,[x8, #0x720]
  002125fc  mov x0,x20
  00212600  blr x8
  00212604  tst w0,#0xff
  00212608  b.eq 0x0031265c
  0021260c  ldr x8,[x20]
  00212610  ldr x8,[x8, #0x88]
  00212614  mov x0,x20
  00212618  blr x8
  0021261c  b 0x0031265c
  00212620  ldr x8,[x20]
  00212624  ldr x8,[x8, #0x720]
  00212628  mov x0,x20
  0021262c  blr x8
  00212630  tst w0,#0xff
  00212634  b.eq 0x00312648
  00212638  ldr x8,[x20]
  0021263c  ldr x8,[x8, #0x88]
  00212640  mov x0,x20
  00212644  blr x8
  00212648  ldr x8,[x20]
  0021264c  ldr x8,[x8, #0xb8]
  00212650  mov x0,x20
  00212654  mov x1,x22
  00212658  blr x8
  0021265c  add x0,sp,#0x190
  00212660  bl 0x00317ae4
  00212664  ldrb w8,[x28]
  00212668  tbz w8,#0x0,0x00312678
  0021266c  ldr x8,[sp, #0xa8]
  00212670  ldr x0,[x8, #0x18]
  00212674  bl 0x0086ac1c
  00212678  ldr q0,[sp, #0x190]
  0021267c  ldr x8,[sp, #0x1a0]
  00212680  str q0,[x28]
  00212684  str x8,[x28, #0x10]
  00212688  adrp x8,0x942000
  0021268c  add x8,x8,#0xb30
  00212690  ldarb w8,[x8]
  00212694  tbz w8,#0x0,0x003166b0
  00212698  adrp x8,0x942000
  0021269c  ldr x21,[x8, #0xb28]
  002126a0  mov x0,x21
  002126a4  bl 0x008714a0
  002126a8  ldr x19,[sp, #0xa8]
  002126ac  cmn x0,#0x10
  002126b0  b.cs 0x003166e8
  002126b4  mov x20,x0
  002126b8  cmp x0,#0x17
  002126bc  b.cs 0x003126d8
  002126c0  lsl w8,w20,#0x1
  002126c4  add x9,sp,#0x190
  002126c8  orr x22,x9,#0x1
  002126cc  strb w8,[sp, #0x190]
  002126d0  cbnz x20,0x003126f8
  002126d4  b 0x00312708
  002126d8  orr x8,x20,#0xf
  002126dc  add x23,x8,#0x1
  002126e0  mov x0,x23
  002126e4  bl 0x0086ab34
  002126e8  orr x8,x23,#0x1
  002126ec  mov x22,x0
  002126f0  stp x20,x0,[sp, #0x198]
  002126f4  str x8,[sp, #0x190]
  002126f8  mov x0,x22
  002126fc  mov x1,x21
  00212700  mov x2,x20
  00212704  bl 0x008714b0
  00212708  strb wzr,[x22, x20]
  0021270c  ldrb w8,[sp, #0x190]
  00212710  ldr x2,[sp, #0x198]
  00212714  lsr x9,x8,#0x1
  00212718  ands w8,w8,#0x1
  0021271c  csel x9,x9,x2,eq
  00212720  cbz x9,0x00312778
  00212724  ldp x21,x9,[x19, #0x1a8]
  00212728  cmp x21,x9
  0021272c  b.cs 0x00312748
  00212730  cbnz w8,0x00312758
  00212734  ldr x8,[sp, #0x1a0]
  00212738  ldr q0,[sp, #0x190]
  0021273c  str x8,[x21, #0x10]
  00212740  str q0,[x21]
  00212744  b 0x00312764
  00212748  add x0,x19,#0x1a0
  0021274c  add x1,sp,#0x190
  00212750  bl 0x0031d63c
  00212754  b 0x0031276c
  00212758  ldr x1,[sp, #0x1a0]
  0021275c  mov x0,x21
  00212760  bl 0x002f188c
  00212764  add x0,x21,#0x18
  00212768  str x0,[x19, #0x1a8]
  0021276c  ldrb w8,[sp, #0x190]
  00212770  str x0,[x19, #0x1a8]
  00212774  and w8,w8,#0x1
  00212778  ldr w9,[x19, #0x150]
  0021277c  orr w9,w9,#0x1
  00212780  str w9,[x19, #0x150]
  00212784  cbz w8,0x00312790
  00212788  ldr x0,[sp, #0x1a0]
  0021278c  bl 0x0086ac1c
  00212790  ldr x26,[sp, #0xa8]
  00212794  ldrb w10,[x26, #0x8]
  00212798  ldr x8,[x26, #0x10]
  0021279c  lsr x9,x10,#0x1
  002127a0  ands w10,w10,#0x1
  002127a4  csel x11,x9,x8,eq
  002127a8  cbz x11,0x003127bc
  002127ac  cmp w10,#0x0
  002127b0  csel x8,x9,x8,eq
  002127b4  cbnz x8,0x00312904
  002127b8  b 0x00312800
  002127bc  add x0,sp,#0x190
  002127c0  bl 0x00317ae4
  002127c4  ldrb w8,[x28]
  002127c8  tbz w8,#0x0,0x003127d4
  002127cc  ldr x0,[x26, #0x18]
  002127d0  bl 0x0086ac1c
  002127d4  ldr q0,[sp, #0x190]
  002127d8  ldr x8,[sp, #0x1a0]
  002127dc  str q0,[x28]
  002127e0  str x8,[x28, #0x10]
  002127e4  ldrb w10,[x26, #0x8]
  002127e8  ldr x8,[x26, #0x10]
  002127ec  lsr x9,x10,#0x1
  002127f0  and w10,w10,#0x1
  002127f4  cmp w10,#0x0
  002127f8  csel x8,x9,x8,eq
  002127fc  cbnz x8,0x00312904
  00212800  adrp x8,0x942000
  00212804  add x8,x8,#0xb78
  00212808  ldarb w8,[x8]
  0021280c  tbz w8,#0x0,0x00316bb8
  00212810  adrp x8,0x942000
  00212814  ldr x21,[x8, #0xb70]
  00212818  mov x0,x21
  0021281c  bl 0x008714a0
  00212820  cmn x0,#0x10
  00212824  b.cs 0x00316bf4
  00212828  mov x20,x0
  0021282c  cmp x0,#0x17
  00212830  b.cs 0x0031284c
  00212834  lsl w8,w20,#0x1
  00212838  add x9,sp,#0x190
  0021283c  orr x22,x9,#0x1
  00212840  strb w8,[sp, #0x190]
  00212844  cbnz x20,0x0031286c
  00212848  b 0x0031287c
  0021284c  orr x8,x20,#0xf
  00212850  add x23,x8,#0x1
  00212854  mov x0,x23
  00212858  bl 0x0086ab34
  0021285c  orr x8,x23,#0x1
  00212860  mov x22,x0
  00212864  stp x20,x0,[sp, #0x198]
  00212868  str x8,[sp, #0x190]
  0021286c  mov x0,x22
  00212870  mov x1,x21
  00212874  mov x2,x20
  00212878  bl 0x008714b0
  0021287c  strb wzr,[x22, x20]
  00212880  ldrb w8,[sp, #0x190]
  00212884  ldr x2,[sp, #0x198]
  00212888  lsr x9,x8,#0x1
  0021288c  ands w8,w8,#0x1
  00212890  csel x9,x9,x2,eq
  00212894  cbz x9,0x003128ec
  00212898  ldp x21,x9,[x26, #0x1a8]
  0021289c  cmp x21,x9
  002128a0  b.cs 0x003128bc
  002128a4  cbnz w8,0x003128cc
  002128a8  ldr x8,[sp, #0x1a0]
  002128ac  ldr q0,[sp, #0x190]
  002128b0  str x8,[x21, #0x10]
  002128b4  str q0,[x21]
  002128b8  b 0x003128d8
  002128bc  add x0,x26,#0x1a0
  002128c0  add x1,sp,#0x190
  002128c4  bl 0x0031d63c
  002128c8  b 0x003128e0
  002128cc  ldr x1,[sp, #0x1a0]
  002128d0  mov x0,x21
  002128d4  bl 0x002f188c
  002128d8  add x0,x21,#0x18
  002128dc  str x0,[x26, #0x1a8]
  002128e0  ldrb w8,[sp, #0x190]
  002128e4  str x0,[x26, #0x1a8]
  002128e8  and w8,w8,#0x1
  002128ec  ldr w9,[x26, #0x150]
  002128f0  orr w9,w9,#0x1
  002128f4  str w9,[x26, #0x150]
  002128f8  cbz w8,0x00312904
  002128fc  ldr x0,[sp, #0x1a0]
  00212900  bl 0x0086ac1c
  00212904  add x0,x26,#0x68
  00212908  bl 0x00317e30
  0021290c  tbz w0,#0x0,0x00312a14
  00212910  adrp x8,0x942000
  00212914  add x8,x8,#0xb90
  00212918  ldarb w8,[x8]
  0021291c  tbz w8,#0x0,0x00316830
  00212920  adrp x8,0x942000
  00212924  ldr x21,[x8, #0xb88]
  00212928  mov x0,x21
  0021292c  bl 0x008714a0
  00212930  cmn x0,#0x10
  00212934  b.cs 0x0031686c
  00212938  mov x20,x0
  0021293c  cmp x0,#0x17
  00212940  b.cs 0x0031295c
  00212944  lsl w8,w20,#0x1
  00212948  add x9,sp,#0x190
  0021294c  orr x22,x9,#0x1
  00212950  strb w8,[sp, #0x190]
  00212954  cbnz x20,0x0031297c
  00212958  b 0x0031298c
  0021295c  orr x8,x20,#0xf
  00212960  add x23,x8,#0x1
  00212964  mov x0,x23
  00212968  bl 0x0086ab34
  0021296c  orr x8,x23,#0x1
  00212970  mov x22,x0
  00212974  stp x20,x0,[sp, #0x198]
  00212978  str x8,[sp, #0x190]
  0021297c  mov x0,x22
  00212980  mov x1,x21
  00212984  mov x2,x20
  00212988  bl 0x008714b0
  0021298c  strb wzr,[x22, x20]
  00212990  ldrb w8,[sp, #0x190]
  00212994  ldr x2,[sp, #0x198]
  00212998  lsr x9,x8,#0x1
  0021299c  ands w8,w8,#0x1
  002129a0  csel x9,x9,x2,eq
  002129a4  cbz x9,0x003129fc
  002129a8  ldp x21,x9,[x26, #0x1a8]
  002129ac  cmp x21,x9
  002129b0  b.cs 0x003129cc
  002129b4  cbnz w8,0x003129dc
  002129b8  ldr x8,[sp, #0x1a0]
  002129bc  ldr q0,[sp, #0x190]
  002129c0  str x8,[x21, #0x10]
  002129c4  str q0,[x21]
  002129c8  b 0x003129e8
  002129cc  add x0,x26,#0x1a0
  002129d0  add x1,sp,#0x190
  002129d4  bl 0x0031d63c
  002129d8  b 0x003129f0
  002129dc  ldr x1,[sp, #0x1a0]
  002129e0  mov x0,x21
  002129e4  bl 0x002f188c
  002129e8  add x0,x21,#0x18
  002129ec  str x0,[x26, #0x1a8]
  002129f0  ldrb w8,[sp, #0x190]
  002129f4  str x0,[x26, #0x1a8]
  002129f8  and w8,w8,#0x1
  002129fc  ldr w9,[x26, #0x150]
  00212a00  orr w9,w9,#0x1
  00212a04  str w9,[x26, #0x150]
  00212a08  cbz w8,0x00312a14
  00212a0c  ldr x0,[sp, #0x1a0]
  00212a10  bl 0x0086ac1c
  00212a14  ldrb w8,[x26, #0x158]
  00212a18  ldr x9,[x26, #0x160]
  00212a1c  add x28,sp,#0x40, LSL #12
  00212a20  add x28,x28,#0x190
  00212a24  lsr x10,x8,#0x1
  00212a28  tst w8,#0x1
  00212a2c  csel x8,x10,x9,eq
  00212a30  cbz x8,0x00312b0c
  00212a34  movi v0.2D,#0x0
  00212a38  mov x20,x26
  00212a3c  str q0,[x20, #0x88]!
  00212a40  str q0,[x20, #0x10]
  00212a44  add x0,sp,#0x40, LSL #12
  00212a48  add x1,x26,#0x158
  00212a4c  mov w2,#0x4
  00212a50  add x0,x0,#0x190
  00212a54  bl 0x0031e49c
  00212a58  ldr x8,[x28, #0x88]
  00212a5c  cbz x8,0x00312b58
  00212a60  movi v0.2D,#0x0
  00212a64  stp q0,q0,[x28, #0x160]
  00212a68  stp q0,q0,[x28, #0x180]
  00212a6c  stp q0,q0,[x28, #0x1a0]
  00212a70  str q0,[x28, #0x150]
  00212a74  sub x0,x29,#0xb0
  00212a78  bl 0x0032e0dc
  00212a7c  add x0,sp,#0x190
  00212a80  mov w1,wzr
  00212a84  mov w2,#0x40000
  00212a88  bl 0x008714d0
  00212a8c  ldr x8,[x28]
  00212a90  add x9,sp,#0x40, LSL #12
  00212a94  mov w22,#0x5
  00212a98  add x9,x9,#0x190
  00212a9c  ldr x24,[sp, #0xa8]
  00212aa0  mov w21,wzr
  00212aa4  ldur x8,[x8, #-0x18]
  00212aa8  add x19,x9,#0x20
  00212aac  ldrb w8,[x19, x8]
  00212ab0  tst w8,w22
  00212ab4  b.ne 0x00312bf8
  00212ab8  mov x23,xzr
  00212abc  b 0x00312ad4
  00212ac0  ldr x8,[x28]
  00212ac4  ldur x8,[x8, #-0x18]
  00212ac8  ldr w8,[x19, x8#0x0]
  00212acc  tst w8,w22
  00212ad0  b.ne 0x00312bd4
  00212ad4  add x0,sp,#0x40, LSL #12
  00212ad8  add x1,sp,#0x190
  00212adc  mov w2,#0x40000
  00212ae0  add x0,x0,#0x190
  00212ae4  bl 0x0082a454
  00212ae8  ldr x21,[x28, #0x8]
  00212aec  cmp x21,#0x1
  00212af0  b.lt 0x00312ac0
  00212af4  sub x0,x29,#0xb0
  00212af8  add x1,sp,#0x190
  00212afc  mov x2,x21
  00212b00  bl 0x0032e114
  00212b04  add x23,x21,x23
  00212b08  b 0x00312ac0
  00212b0c  adrp x8,0x942000
  00212b10  add x8,x8,#0xba8
  00212b14  ldarb w8,[x8]
  00212b18  tbz w8,#0x0,0x00316c10
  00212b1c  adrp x8,0x942000
  00212b20  ldr x21,[x8, #0xba0]
  00212b24  mov x0,x21
  00212b28  bl 0x008714a0
  00212b2c  cmn x0,#0x10
  00212b30  b.cs 0x00316c54
  00212b34  mov x20,x0
  00212b38  cmp x0,#0x17
  00212b3c  b.cs 0x00312b64
  00212b40  lsl w8,w20,#0x1
  00212b44  add x9,sp,#0x190
  00212b48  orr x22,x9,#0x1
  00212b4c  strb w8,[sp, #0x190]
  00212b50  cbnz x20,0x00312b84
  00212b54  b 0x00312b94
  00212b58  ldr x24,[sp, #0xa8]
  00212b5c  mov w21,wzr
  00212b60  b 0x00312bf8
  00212b64  orr x8,x20,#0xf
  00212b68  add x23,x8,#0x1
  00212b6c  mov x0,x23
  00212b70  bl 0x0086ab34
  00212b74  orr x8,x23,#0x1
  00212b78  mov x22,x0
  00212b7c  stp x20,x0,[sp, #0x198]
  00212b80  str x8,[sp, #0x190]
  00212b84  mov x0,x22
  00212b88  mov x1,x21
  00212b8c  mov x2,x20
  00212b90  bl 0x008714b0
  00212b94  strb wzr,[x22, x20]
  00212b98  ldrb w8,[sp, #0x190]
  00212b9c  ldr x2,[sp, #0x198]
  00212ba0  lsr x9,x8,#0x1
  00212ba4  ands w8,w8,#0x1
  00212ba8  csel x9,x9,x2,eq
  00212bac  cbz x9,0x00312d3c
  00212bb0  ldp x21,x9,[x26, #0x1a8]
  00212bb4  cmp x21,x9
  00212bb8  b.cs 0x00312cfc
  00212bbc  cbnz w8,0x00312d1c
  00212bc0  ldr x8,[sp, #0x1a0]
  00212bc4  ldr q0,[sp, #0x190]
  00212bc8  str x8,[x21, #0x10]
  00212bcc  str q0,[x21]
  00212bd0  b 0x00312d28
  00212bd4  mov w21,wzr
  00212bd8  tbz w8,#0x1,0x00312bf8
  00212bdc  cbz x23,0x00312bf8
  00212be0  sub x0,x29,#0xb0
  00212be4  mov x1,x20
  00212be8  bl 0x0032e43c
  00212bec  mov x0,x20
  00212bf0  bl 0x00317e30
  00212bf4  eor w21,w0,#0x1
  00212bf8  adrp x19,0x87e000
  00212bfc  add x20,sp,#0x40, LSL #12
  00212c00  ldr x19,[x19, #0x548]
  00212c04  add x20,x20,#0x190
  00212c08  add x0,x20,#0x10
  00212c0c  ldr x8,[x19]
  00212c10  ldr x9,[x19, #0x18]
  00212c14  str x8,[x28]
  00212c18  ldur x8,[x8, #-0x18]
  00212c1c  str x9,[x20, x8#0x0]
  00212c20  bl 0x0082b42c
  00212c24  add x0,sp,#0x40, LSL #12
  00212c28  add x1,x19,#0x8
  00212c2c  add x0,x0,#0x190
  00212c30  bl 0x00829bcc
  00212c34  add x0,x20,#0xb8
  00212c38  bl 0x008298b0
  00212c3c  tbnz w21,#0x0,0x00312db4
  00212c40  adrp x8,0x942000
  00212c44  add x8,x8,#0xbc0
  00212c48  ldarb w8,[x8]
  00212c4c  tbz w8,#0x0,0x00316d30
  00212c50  adrp x8,0x942000
  00212c54  ldr x21,[x8, #0xbb8]
  00212c58  mov x0,x21
  00212c5c  bl 0x008714a0
  00212c60  cmn x0,#0x10
  00212c64  b.cs 0x00316d74
  00212c68  mov x20,x0
  00212c6c  cmp x0,#0x17
  00212c70  b.cs 0x00312c8c
  00212c74  lsl w8,w20,#0x1
  00212c78  add x9,sp,#0x190
  00212c7c  orr x22,x9,#0x1
  00212c80  strb w8,[sp, #0x190]
  00212c84  cbnz x20,0x00312cac
  00212c88  b 0x00312cbc
  00212c8c  orr x8,x20,#0xf
  00212c90  add x23,x8,#0x1
  00212c94  mov x0,x23
  00212c98  bl 0x0086ab34
  00212c9c  orr x8,x23,#0x1
  00212ca0  mov x22,x0
  00212ca4  stp x20,x0,[sp, #0x198]
  00212ca8  str x8,[sp, #0x190]
  00212cac  mov x0,x22
  00212cb0  mov x1,x21
  00212cb4  mov x2,x20
  00212cb8  bl 0x008714b0
  00212cbc  strb wzr,[x22, x20]
  00212cc0  ldrb w8,[sp, #0x190]
  00212cc4  ldr x2,[sp, #0x198]
  00212cc8  lsr x9,x8,#0x1
  00212ccc  ands w8,w8,#0x1
  00212cd0  csel x9,x9,x2,eq
  00212cd4  cbz x9,0x00312d9c
  00212cd8  ldp x21,x9,[x24, #0x1a8]
  00212cdc  cmp x21,x9
  00212ce0  b.cs 0x00312d0c
  00212ce4  cbnz w8,0x00312d7c
  00212ce8  ldr x8,[sp, #0x1a0]
  00212cec  ldr q0,[sp, #0x190]
  00212cf0  str x8,[x21, #0x10]
  00212cf4  str q0,[x21]
  00212cf8  b 0x00312d88
  00212cfc  add x0,x26,#0x1a0
  00212d00  add x1,sp,#0x190
  00212d04  bl 0x0031d63c
  00212d08  b 0x00312d30
  00212d0c  add x0,x24,#0x1a0
  00212d10  add x1,sp,#0x190
  00212d14  bl 0x0031d63c
  00212d18  b 0x00312d90
  00212d1c  ldr x1,[sp, #0x1a0]
  00212d20  mov x0,x21
  00212d24  bl 0x002f188c
  00212d28  add x0,x21,#0x18
  00212d2c  str x0,[x26, #0x1a8]
  00212d30  ldrb w8,[sp, #0x190]
  00212d34  str x0,[x26, #0x1a8]
  00212d38  and w8,w8,#0x1
  00212d3c  ldr w9,[x26, #0x150]
  00212d40  orr w9,w9,#0x2
  00212d44  str w9,[x26, #0x150]
  00212d48  cbnz w8,0x0031358c
  00212d4c  b 0x00313594
  00212d50  ldr x8,[x20]
  00212d54  ldr x8,[x8, #0x720]
  00212d58  mov x0,x20
  00212d5c  blr x8
  00212d60  tst w0,#0xff
  00212d64  b.eq 0x003160b0
  00212d68  ldr x8,[x20]
  00212d6c  ldr x8,[x8, #0x88]
  00212d70  mov x0,x20
  00212d74  blr x8
  00212d78  b 0x003160b0
  00212d7c  ldr x1,[sp, #0x1a0]
  00212d80  mov x0,x21
  00212d84  bl 0x002f188c
  00212d88  add x0,x21,#0x18
  00212d8c  str x0,[x24, #0x1a8]
  00212d90  ldrb w8,[sp, #0x190]
  00212d94  str x0,[x24, #0x1a8]
  00212d98  and w8,w8,#0x1
  00212d9c  ldr w9,[x24, #0x150]
  00212da0  orr w9,w9,#0x4
  00212da4  str w9,[x24, #0x150]
  00212da8  cbz w8,0x00312db4
  00212dac  ldr x0,[sp, #0x1a0]
  00212db0  bl 0x0086ac1c
  00212db4  movi v0.2D,#0x0
  00212db8  str q0,[x24, #0xa8]!
  00212dbc  ldrb w8,[x24, #0xb0]
  00212dc0  ldr x9,[x24, #0xc0]
  00212dc4  add x10,x24,#0xb1
  00212dc8  str q0,[x24, #0x10]
  00212dcc  tst w8,#0x1
  00212dd0  csel x0,x10,x9,eq
  00212dd4  bl 0x0081e14c
  00212dd8  ldr x26,[sp, #0xa8]
  00212ddc  mov x21,x0
  00212de0  cbz x0,0x00313490
  00212de4  str x24,[sp, #0x90]
  00212de8  stp xzr,xzr,[sp, #0x178]
  00212dec  str xzr,[sp, #0x188]
  00212df0  mov x0,x21
  00212df4  bl 0x0081ee7c
  00212df8  sub x8,x29,#0x40
  00212dfc  mov w28,w0
  00212e00  adrp x23,0x943000
  00212e04  add x23,x23,#0x718
  00212e08  orr x9,x8,#0x1
  00212e0c  sub x8,x29,#0xb0
  00212e10  orr x8,x8,#0x1
  00212e14  stp x8,x9,[sp, #0x98]
  00212e18  b 0x00312e20
  00212e1c  ldr x26,[sp, #0xa8]
  00212e20  cbnz w28,0x0031323c
  00212e24  movi v0.2D,#0x0
  00212e28  add x19,sp,#0x40, LSL #12
  00212e2c  add x19,x19,#0x190
  00212e30  str xzr,[x19, #0x80]
  00212e34  stp q0,q0,[x19]
  00212e38  stp q0,q0,[x19, #0x20]
  00212e3c  stp q0,q0,[x19, #0x40]
  00212e40  stp q0,q0,[x19, #0x60]
  00212e44  stp q0,q0,[sp, #0x190]
  00212e48  stp q0,q0,[sp, #0x1b0]
  00212e4c  stp q0,q0,[sp, #0x1d0]
  00212e50  stp q0,q0,[sp, #0x1f0]
  00212e54  stp q0,q0,[sp, #0x210]
  00212e58  stp q0,q0,[sp, #0x230]
  00212e5c  stp q0,q0,[sp, #0x250]
  00212e60  stp q0,q0,[sp, #0x270]
  00212e64  stp q0,q0,[sp, #0x290]
  00212e68  stp q0,q0,[sp, #0x2b0]
  00212e6c  stp q0,q0,[sp, #0x2d0]
  00212e70  stp q0,q0,[sp, #0x2f0]
  00212e74  stp q0,q0,[sp, #0x310]
  00212e78  stp q0,q0,[sp, #0x330]
  00212e7c  stp q0,q0,[sp, #0x350]
  00212e80  stp q0,q0,[sp, #0x370]
  00212e84  add x1,sp,#0x40, LSL #12
  00212e88  add x2,sp,#0x190
  00212e8c  mov x0,x21
  00212e90  add x1,x1,#0x190
  00212e94  mov w3,#0x200
  00212e98  mov x4,xzr
  00212e9c  mov x5,xzr
  00212ea0  mov x6,xzr
  00212ea4  mov x7,xzr
  00212ea8  bl 0x0081e290
  00212eac  cbnz w0,0x0031342c
  00212eb0  ldr x24,[x19, #0x40]
  00212eb4  cbz x24,0x0031342c
  00212eb8  cmp x24,#0x200
  00212ebc  b.cs 0x0031342c
  00212ec0  cmp x24,#0x17
  00212ec4  b.cs 0x00312ed8
  00212ec8  lsl w8,w24,#0x1
  00212ecc  ldr x25,[sp, #0xa0]
  00212ed0  strb w8,[x19, #0x1c0]
  00212ed4  b 0x00312f08
  00212ed8  orr x8,x24,#0xf
  00212edc  add x28,x8,#0x1
  00212ee0  mov x0,x28
  00212ee4  bl 0x0086ab34
  00212ee8  add x8,sp,#0x40, LSL #12
  00212eec  add x9,sp,#0x40, LSL #12
  00212ef0  mov x25,x0
  00212ef4  add x8,x8,#0x190
  00212ef8  add x9,x9,#0x190
  00212efc  str x0,[x8, #0x1d0]
  00212f00  orr x8,x28,#0x1
  00212f04  stp x8,x24,[x9, #0x1c0]
  00212f08  add x1,sp,#0x190
  00212f0c  mov x0,x25
  00212f10  mov x2,x24
  00212f14  bl 0x008714f0
  00212f18  strb wzr,[x25, x24]
  00212f1c  adrp x8,0x942000
  00212f20  add x8,x8,#0xbd0
  00212f24  ldarb w8,[x8]
  00212f28  tbz w8,#0x0,0x00313198
  00212f2c  adrp x8,0x942000
  00212f30  add x8,x8,#0xbd8
  00212f34  add x22,sp,#0x40, LSL #12
  00212f38  ldarb w8,[x8]
  00212f3c  add x22,x22,#0x190
  00212f40  tbz w8,#0x0,0x003131ec
  00212f44  sub x0,x29,#0x40
  00212f48  mov w1,#0x2f
  00212f4c  mov x2,xzr
  00212f50  bl 0x00825c04
  00212f54  cmn x0,#0x1
  00212f58  b.ne 0x00313178
  00212f5c  add x9,sp,#0x40, LSL #12
  00212f60  ldrb w19,[x23, #0x18]
  00212f64  ldr x12,[x23, #0x8]
  00212f68  add x9,x9,#0x190
  00212f6c  add x22,sp,#0x40, LSL #12
  00212f70  ldrb w8,[x9, #0x1c0]
  00212f74  ldr x10,[x9, #0x1c8]
  00212f78  ldrb w9,[x23]
  00212f7c  add x22,x22,#0x190
  00212f80  lsr x11,x8,#0x1
  00212f84  tst w8,#0x1
  00212f88  lsr x13,x9,#0x1
  00212f8c  csel x27,x11,x10,eq
  00212f90  tst w9,#0x1
  00212f94  ldr x10,[x23, #0x20]
  00212f98  lsr x11,x19,#0x1
  00212f9c  csel x26,x13,x12,eq
  00212fa0  tst w19,#0x1
  00212fa4  csel x24,x11,x10,eq
  00212fa8  add x10,x24,x26
  00212fac  subs x25,x27,x10
  00212fb0  b.cc 0x00313178
  00212fb4  cmn x26,#0x1
  00212fb8  b.eq 0x00316474
  00212fbc  adrp x11,0x943000
  00212fc0  add x11,x11,#0x719
  00212fc4  tst w9,#0x1
  00212fc8  ldur x10,[x11, #0xf]
  00212fcc  ldr x9,[x22, #0x1d0]
  00212fd0  csel x1,x11,x10,eq
  00212fd4  cmp x27,x26
  00212fd8  csel x2,x27,x26,cc
  00212fdc  tst w8,#0x1
  00212fe0  ldr x8,[sp, #0xa0]
  00212fe4  csel x28,x8,x9,eq
  00212fe8  mov x0,x28
  00212fec  bl 0x00871500
  00212ff0  subs x20,x27,x26
  00212ff4  b.cc 0x00313178
  00212ff8  cbnz w0,0x00313178
  00212ffc  cmn x24,#0x1
  00213000  b.eq 0x00316474
  00213004  subs x8,x27,x24
  00213008  b.cc 0x00316474
  0021300c  adrp x10,0x943000
  00213010  add x10,x10,#0x731
  00213014  tst w19,#0x1
  00213018  ldur x9,[x10, #0xf]
  0021301c  add x0,x28,x8
  00213020  mov x2,x24
  00213024  csel x1,x10,x9,eq
  00213028  bl 0x00871500
  0021302c  cbnz w0,0x00313178
  00213030  cmp x20,x25
  00213034  csel x24,x20,x25,cc
  00213038  cmn x24,#0x10
  0021303c  b.cs 0x00316e5c
  00213040  cmp x24,#0x17
  00213044  b.cs 0x0031305c
  00213048  lsl w8,w24,#0x1
  0021304c  ldr x25,[sp, #0x98]
  00213050  strb w8,[x22, #0x150]
  00213054  cbnz x24,0x00313084
  00213058  b 0x00313094
  0021305c  orr x8,x24,#0xf
  00213060  add x27,x8,#0x1
  00213064  mov x0,x27
  00213068  bl 0x0086ab34
  0021306c  add x9,sp,#0x40, LSL #12
  00213070  orr x8,x27,#0x1
  00213074  mov x25,x0
  00213078  add x9,x9,#0x190
  0021307c  stp x24,x0,[x9, #0x158]
  00213080  str x8,[x9, #0x150]
  00213084  add x1,x28,x26
  00213088  mov x0,x25
  0021308c  mov x2,x24
  00213090  bl 0x008714b0
  00213094  add x12,sp,#0x40, LSL #12
  00213098  strb wzr,[x25, x24]
  0021309c  add x12,x12,#0x190
  002130a0  ldrb w8,[x12, #0x150]
  002130a4  ldr x9,[x12, #0x158]
  002130a8  lsr x10,x8,#0x1
  002130ac  tst w8,#0x1
  002130b0  csel x10,x10,x9,eq
  002130b4  cbz x10,0x00313140
  002130b8  ldr x9,[x12, #0x160]
  002130bc  ldr x11,[sp, #0x98]
  002130c0  tst w8,#0x1
  002130c4  sub x10,x10,#0x1
  002130c8  csel x9,x11,x9,eq
  002130cc  ldrb w11,[x9], #0x1
  002130d0  sub w11,w11,#0x30
  002130d4  cmp w11,#0xa
  002130d8  cset w19,cc
  002130dc  cmp w11,#0x9
  002130e0  ccmp x10,#0x0,#0x4,ls
  002130e4  sub x10,x10,#0x1
  002130e8  b.ne 0x003130cc
  002130ec  tbz w8,#0x0,0x003130f8
  002130f0  ldr x0,[x12, #0x160]
  002130f4  bl 0x0086ac1c
  002130f8  add x22,sp,#0x40, LSL #12
  002130fc  add x22,x22,#0x190
  00213100  cbz w19,0x00313178
  00213104  ldp x24,x8,[sp, #0x180]
  00213108  cmp x24,x8
  0021310c  b.cs 0x0031314c
  00213110  add x9,sp,#0x40, LSL #12
  00213114  add x9,x9,#0x190
  00213118  ldrb w8,[x9, #0x1c0]
  0021311c  tbnz w8,#0x0,0x0031315c
  00213120  ldr x8,[x9, #0x1d0]
  00213124  ldr q0,[x9, #0x1c0]
  00213128  add x22,sp,#0x40, LSL #12
  0021312c  add x22,x22,#0x190
  00213130  add x0,x24,#0x18
  00213134  str x8,[x24, #0x10]
  00213138  str q0,[x24]
  0021313c  b 0x00313174
  00213140  mov w19,#0x1
  00213144  tbnz w8,#0x0,0x003130f0
  00213148  b 0x003130f8
  0021314c  add x0,sp,#0x178
  00213150  sub x1,x29,#0x40
  00213154  bl 0x0031d63c
  00213158  b 0x00313174
  0021315c  ldp x2,x1,[x9, #0x1c8]
  00213160  add x22,sp,#0x40, LSL #12
  00213164  add x22,x22,#0x190
  00213168  mov x0,x24
  0021316c  bl 0x002f188c
  00213170  add x0,x24,#0x18
  00213174  str x0,[sp, #0x180]
  00213178  mov x0,x21
  0021317c  bl 0x0081eee4
  00213180  ldrb w8,[x22, #0x1c0]
  00213184  mov w28,w0
  00213188  tbz w8,#0x0,0x00312e1c
  0021318c  ldr x0,[x22, #0x1d0]
  00213190  bl 0x0086ac1c
  00213194  b 0x00312e1c
  00213198  adrp x0,0x942000
  0021319c  add x0,x0,#0xbd0
  002131a0  bl 0x008508d4
  002131a4  cbz w0,0x00312f2c
  002131a8  add x22,sp,#0x40, LSL #12
  002131ac  add x22,x22,#0x190
  002131b0  bl 0x0031e828
  002131b4  mov x1,x0
  002131b8  mov x0,x23
  002131bc  bl 0x002c318c
  002131c0  adrp x0,0x87e000
  002131c4  adrp x19,0x942000
  002131c8  add x19,x19,#0xbd0
  002131cc  ldr x0,[x0, #0x538]
  002131d0  add x1,x19,#0xb48
  002131d4  adrp x2,0x876000
  002131d8  add x2,x2,#0x4b0
  002131dc  bl 0x00871480
  002131e0  mov x0,x19
  002131e4  bl 0x00850a04
  002131e8  b 0x00312f2c
  002131ec  adrp x0,0x942000
  002131f0  add x0,x0,#0xbd8
  002131f4  bl 0x008508d4
  002131f8  cbz w0,0x00312f44
  002131fc  bl 0x0031e8c4
  00213200  mov x1,x0
  00213204  adrp x0,0x943000
  00213208  add x0,x0,#0x730
  0021320c  bl 0x002c318c
  00213210  adrp x0,0x87e000
  00213214  adrp x19,0x942000
  00213218  add x19,x19,#0xbd8
  0021321c  ldr x0,[x0, #0x538]
  00213220  add x1,x19,#0xb58
  00213224  adrp x2,0x876000
  00213228  add x2,x2,#0x4b0
  0021322c  bl 0x00871480
  00213230  mov x0,x19
  00213234  bl 0x00850a04
  00213238  b 0x00312f44
  0021323c  cmn w28,#0x64
  00213240  b.ne 0x00313420
  00213244  ldp x0,x1,[sp, #0x178]
  00213248  cmp x0,x1
  0021324c  b.eq 0x00313420
  00213250  sub x8,x1,x0
  00213254  orr x9,xzr,#-0x5555555555555556
  00213258  asr x8,x8,#0x3
  0021325c  movk x9,#0xaaab
  00213260  mul x8,x8,x9
  00213264  mov w9,#0x7e
  00213268  clz x8,x8
  0021326c  sub x3,x9,x8, LSL #0x1
  00213270  add x2,sp,#0x190
  00213274  mov w4,#0x1
  00213278  bl 0x0031eaf0
  0021327c  movi v0.2D,#0x0
  00213280  add x20,sp,#0x40, LSL #12
  00213284  add x20,x20,#0x190
  00213288  stp q0,q0,[x20, #0x160]
  0021328c  stp q0,q0,[x20, #0x180]
  00213290  stp q0,q0,[x20, #0x1a0]
  00213294  str q0,[x20, #0x150]
  00213298  sub x0,x29,#0xb0
  0021329c  bl 0x0032e0dc
  002132a0  add x0,sp,#0x190
  002132a4  mov w1,wzr
  002132a8  mov w2,#0x10000
  002132ac  strb wzr,[sp, #0x160]
  002132b0  bl 0x008714d0
  002132b4  ldp x23,x24,[sp, #0x178]
  002132b8  cmp x23,x24
  002132bc  b.eq 0x003133f8
  002132c0  ldrb w8,[x23]
  002132c4  ldr x9,[x23, #0x10]
  002132c8  tst w8,#0x1
  002132cc  csinc x1,x9,x23,ne
  002132d0  mov x0,x21
  002132d4  mov w2,#0x1
  002132d8  bl 0x0081ef94
  002132dc  cbnz w0,0x00315d6c
  002132e0  movi v0.2D,#0x0
  002132e4  str xzr,[x20, #0x80]
  002132e8  stp q0,q0,[x20]
  002132ec  stp q0,q0,[x20, #0x20]
  002132f0  stp q0,q0,[x20, #0x40]
  002132f4  stp q0,q0,[x20, #0x60]
  002132f8  add x1,sp,#0x40, LSL #12
  002132fc  mov x0,x21
  00213300  mov x2,xzr
  00213304  add x1,x1,#0x190
  00213308  mov x3,xzr
  0021330c  mov x4,xzr
  00213310  mov x5,xzr
  00213314  mov x6,xzr
  00213318  mov x7,xzr
  0021331c  bl 0x0081e290
  00213320  cbnz w0,0x00315d34
  00213324  ldr x8,[x20, #0x38]
  00213328  cbz x8,0x00315d34
  0021332c  mov x0,x21
  00213330  bl 0x0081f998
  00213334  cbnz w0,0x00315d34
  00213338  ldrb w8,[x23]
  0021333c  ldp x10,x9,[x23, #0x8]
  00213340  add x12,x23,#0x1
  00213344  lsr x11,x8,#0x1
  00213348  tst w8,#0x1
  0021334c  csel x1,x12,x9,eq
  00213350  csel x2,x11,x10,eq
  00213354  sub x0,x29,#0xb0
  00213358  bl 0x0032e114
  0021335c  sub x0,x29,#0xb0
  00213360  add x1,sp,#0x160
  00213364  mov w2,#0x1
  00213368  bl 0x0032e114
  0021336c  ldr x8,[x20, #0x38]
  00213370  str x8,[x20, #0x1c0]
  00213374  sub x0,x29,#0xb0
  00213378  sub x1,x29,#0x40
  0021337c  mov w2,#0x8
  00213380  bl 0x0032e114
  00213384  sub x0,x29,#0xb0
  00213388  add x1,sp,#0x160
  0021338c  mov w2,#0x1
  00213390  bl 0x0032e114
  00213394  mov x19,xzr
  00213398  add x1,sp,#0x190
  0021339c  mov x0,x21
  002133a0  mov w2,#0x10000
  002133a4  bl 0x0081f9ac
  002133a8  mov w22,w0
  002133ac  cmp w0,#0x1
  002133b0  b.lt 0x003133d0
  002133b4  mov w22,w22
  002133b8  sub x0,x29,#0xb0
  002133bc  add x1,sp,#0x190
  002133c0  mov x2,x22
  002133c4  bl 0x0032e114
  002133c8  add x19,x19,x22
  002133cc  b 0x00313398
  002133d0  mov x0,x21
  002133d4  bl 0x0081e1d4
  002133d8  cbnz w22,0x00315d78
  002133dc  cbnz w0,0x00315d78
  002133e0  ldr x8,[x20, #0x38]
  002133e4  cmp x19,x8
  002133e8  b.ne 0x00315d78
  002133ec  add x23,x23,#0x18
  002133f0  cmp x23,x24
  002133f4  b.ne 0x003132c0
  002133f8  mov x0,x21
  002133fc  bl 0x0081e158
  00213400  ldr x19,[sp, #0x90]
  00213404  sub x0,x29,#0xb0
  00213408  mov x1,x19
  0021340c  bl 0x0032e43c
  00213410  mov x0,x19
  00213414  bl 0x00317e30
  00213418  eor w19,w0,#0x1
  0021341c  b 0x00313438
  00213420  mov x0,x21
  00213424  bl 0x0081e158
  00213428  b 0x00313434
  0021342c  mov x0,x21
  00213430  bl 0x0081e158
  00213434  mov w19,wzr
  00213438  ldr x20,[sp, #0x178]
  0021343c  cbz x20,0x00313484
  00213440  ldr x8,[sp, #0x180]
  00213444  mov x0,x20
  00213448  cmp x8,x20
  0021344c  b.eq 0x0031347c
  00213450  mov x21,x8
  00213454  b 0x00313464
  00213458  cmp x21,x20
  0021345c  mov x8,x21
  00213460  b.eq 0x00313478
  00213464  ldrb w9,[x21, #-0x18]!
  00213468  tbz w9,#0x0,0x00313458
  0021346c  ldur x0,[x8, #-0x8]
  00213470  bl 0x0086ac1c
  00213474  b 0x00313458
  00213478  ldr x0,[sp, #0x178]
  0021347c  str x20,[sp, #0x180]
  00213480  bl 0x0086ac1c
  00213484  add x28,sp,#0x40, LSL #12
  00213488  add x28,x28,#0x190
  0021348c  tbnz w19,#0x0,0x00313594
  00213490  adrp x8,0x942000
  00213494  add x8,x8,#0xc18
  00213498  ldarb w8,[x8]
  0021349c  tbz w8,#0x0,0x00316a10
  002134a0  adrp x8,0x942000
  002134a4  ldr x21,[x8, #0xc10]
  002134a8  mov x0,x21
  002134ac  bl 0x008714a0
  002134b0  cmn x0,#0x10
  002134b4  b.cs 0x00316a54
  002134b8  mov x20,x0
  002134bc  cmp x0,#0x17
  002134c0  b.cs 0x003134dc
  002134c4  lsl w8,w20,#0x1
  002134c8  add x9,sp,#0x190
  002134cc  orr x22,x9,#0x1
  002134d0  strb w8,[sp, #0x190]
  002134d4  cbnz x20,0x003134fc
  002134d8  b 0x0031350c
  002134dc  orr x8,x20,#0xf
  002134e0  add x23,x8,#0x1
  002134e4  mov x0,x23
  002134e8  bl 0x0086ab34
  002134ec  orr x8,x23,#0x1
  002134f0  mov x22,x0
  002134f4  stp x20,x0,[sp, #0x198]
  002134f8  str x8,[sp, #0x190]
  002134fc  mov x0,x22
  00213500  mov x1,x21
  00213504  mov x2,x20
  00213508  bl 0x008714b0
  0021350c  strb wzr,[x22, x20]
  00213510  ldrb w8,[sp, #0x190]
  00213514  ldr x2,[sp, #0x198]
  00213518  lsr x9,x8,#0x1
  0021351c  ands w8,w8,#0x1
  00213520  csel x9,x9,x2,eq
  00213524  cbz x9,0x0031357c
  00213528  ldp x21,x9,[x26, #0x1a8]
  0021352c  cmp x21,x9
  00213530  b.cs 0x0031354c
  00213534  cbnz w8,0x0031355c
  00213538  ldr x8,[sp, #0x1a0]
  0021353c  ldr q0,[sp, #0x190]
  00213540  str x8,[x21, #0x10]
  00213544  str q0,[x21]
  00213548  b 0x00313568
  0021354c  add x0,x26,#0x1a0
  00213550  add x1,sp,#0x190
  00213554  bl 0x0031d63c
  00213558  b 0x00313570
  0021355c  ldr x1,[sp, #0x1a0]
  00213560  mov x0,x21
  00213564  bl 0x002f188c
  00213568  add x0,x21,#0x18
  0021356c  str x0,[x26, #0x1a8]
  00213570  ldrb w8,[sp, #0x190]
  00213574  str x0,[x26, #0x1a8]
  00213578  and w8,w8,#0x1
  0021357c  ldr w9,[x26, #0x150]
  00213580  orr w9,w9,#0x8
  00213584  str w9,[x26, #0x150]
  00213588  cbz w8,0x00313594
  0021358c  ldr x0,[sp, #0x1a0]
  00213590  bl 0x0086ac1c
  00213594  add x0,x26,#0x88
  00213598  bl 0x00317e30
  0021359c  tbz w0,#0x0,0x003136a4
  002135a0  adrp x8,0x942000
  002135a4  add x8,x8,#0xc30
  002135a8  ldarb w8,[x8]
  002135ac  tbz w8,#0x0,0x00316888
  002135b0  adrp x8,0x942000
  002135b4  ldr x21,[x8, #0xc28]
  002135b8  mov x0,x21
  002135bc  bl 0x008714a0
  002135c0  cmn x0,#0x10
  002135c4  b.cs 0x003168cc
  002135c8  mov x20,x0
  002135cc  cmp x0,#0x17
  002135d0  b.cs 0x003135ec
  002135d4  lsl w8,w20,#0x1
  002135d8  add x9,sp,#0x190
  002135dc  orr x22,x9,#0x1
  002135e0  strb w8,[sp, #0x190]
  002135e4  cbnz x20,0x0031360c
  002135e8  b 0x0031361c
  002135ec  orr x8,x20,#0xf
  002135f0  add x23,x8,#0x1
  002135f4  mov x0,x23
  002135f8  bl 0x0086ab34
  002135fc  orr x8,x23,#0x1
  00213600  mov x22,x0
  00213604  stp x20,x0,[sp, #0x198]
  00213608  str x8,[sp, #0x190]
  0021360c  mov x0,x22
  00213610  mov x1,x21
  00213614  mov x2,x20
  00213618  bl 0x008714b0
  0021361c  strb wzr,[x22, x20]
  00213620  ldrb w8,[sp, #0x190]
  00213624  ldr x2,[sp, #0x198]
  00213628  lsr x9,x8,#0x1
  0021362c  ands w8,w8,#0x1
  00213630  csel x9,x9,x2,eq
  00213634  cbz x9,0x0031368c
  00213638  ldp x21,x9,[x26, #0x1a8]
  0021363c  cmp x21,x9
  00213640  b.cs 0x0031365c
  00213644  cbnz w8,0x0031366c
  00213648  ldr x8,[sp, #0x1a0]
  0021364c  ldr q0,[sp, #0x190]
  00213650  str x8,[x21, #0x10]
  00213654  str q0,[x21]
  00213658  b 0x00313678
  0021365c  add x0,x26,#0x1a0
  00213660  add x1,sp,#0x190
  00213664  bl 0x0031d63c
  00213668  b 0x00313680
  0021366c  ldr x1,[sp, #0x1a0]
  00213670  mov x0,x21
  00213674  bl 0x002f188c
  00213678  add x0,x21,#0x18
  0021367c  str x0,[x26, #0x1a8]
  00213680  ldrb w8,[sp, #0x190]
  00213684  str x0,[x26, #0x1a8]
  00213688  and w8,w8,#0x1
  0021368c  ldr w9,[x26, #0x150]
  00213690  orr w9,w9,#0x4
  00213694  str w9,[x26, #0x150]
  00213698  cbz w8,0x003136a4
  0021369c  ldr x0,[sp, #0x1a0]
  002136a0  bl 0x0086ac1c
  002136a4  add x0,x26,#0xa8
  002136a8  bl 0x00317e30
  002136ac  tbz w0,#0x0,0x003137b4
  002136b0  adrp x8,0x942000
  002136b4  add x8,x8,#0xc48
  002136b8  ldarb w8,[x8]
  002136bc  tbz w8,#0x0,0x003168e8
  002136c0  adrp x8,0x942000
  002136c4  ldr x21,[x8, #0xc40]
  002136c8  mov x0,x21
  002136cc  bl 0x008714a0
  002136d0  cmn x0,#0x10
  002136d4  b.cs 0x0031692c
  002136d8  mov x20,x0
  002136dc  cmp x0,#0x17
  002136e0  b.cs 0x003136fc
  002136e4  lsl w8,w20,#0x1
  002136e8  add x9,sp,#0x190
  002136ec  orr x22,x9,#0x1
  002136f0  strb w8,[sp, #0x190]
  002136f4  cbnz x20,0x0031371c
  002136f8  b 0x0031372c
  002136fc  orr x8,x20,#0xf
  00213700  add x23,x8,#0x1
  00213704  mov x0,x23
  00213708  bl 0x0086ab34
  0021370c  orr x8,x23,#0x1
  00213710  mov x22,x0
  00213714  stp x20,x0,[sp, #0x198]
  00213718  str x8,[sp, #0x190]
  0021371c  mov x0,x22
  00213720  mov x1,x21
  00213724  mov x2,x20
  00213728  bl 0x008714b0
  0021372c  strb wzr,[x22, x20]
  00213730  ldrb w8,[sp, #0x190]
  00213734  ldr x2,[sp, #0x198]
  00213738  lsr x9,x8,#0x1
  0021373c  ands w8,w8,#0x1
  00213740  csel x9,x9,x2,eq
  00213744  cbz x9,0x0031379c
  00213748  ldp x21,x9,[x26, #0x1a8]
  0021374c  cmp x21,x9
  00213750  b.cs 0x0031376c
  00213754  cbnz w8,0x0031377c
  00213758  ldr x8,[sp, #0x1a0]
  0021375c  ldr q0,[sp, #0x190]
  00213760  str x8,[x21, #0x10]
  00213764  str q0,[x21]
  00213768  b 0x00313788
  0021376c  add x0,x26,#0x1a0
  00213770  add x1,sp,#0x190
  00213774  bl 0x0031d63c
  00213778  b 0x00313790
  0021377c  ldr x1,[sp, #0x1a0]
  00213780  mov x0,x21
  00213784  bl 0x002f188c
  00213788  add x0,x21,#0x18
  0021378c  str x0,[x26, #0x1a8]
  00213790  ldrb w8,[sp, #0x190]
  00213794  str x0,[x26, #0x1a8]
  00213798  and w8,w8,#0x1
  0021379c  ldr w9,[x26, #0x150]
  002137a0  orr w9,w9,#0x8
  002137a4  str w9,[x26, #0x150]
  002137a8  cbz w8,0x003137b4
  002137ac  ldr x0,[sp, #0x1a0]
  002137b0  bl 0x0086ac1c
  002137b4  adrp x8,0x942000
  002137b8  add x8,x8,#0xc60
  002137bc  ldarb w8,[x8]
  002137c0  tbz w8,#0x0,0x00316490
  002137c4  adrp x8,0x942000
  002137c8  ldr x0,[x8, #0xc58]
  002137cc  add x8,sp,#0x190
  002137d0  bl 0x007a69d0
  002137d4  ldrb w8,[x26, #0x170]
  002137d8  tbz w8,#0x0,0x003137e4
  002137dc  ldr x0,[x26, #0x180]
  002137e0  bl 0x0086ac1c
  002137e4  ldr q0,[sp, #0x190]
  002137e8  ldr x11,[sp, #0x1a0]
  002137ec  str q0,[x26, #0x170]
  002137f0  ldrb w8,[x26, #0x170]
  002137f4  ldr x9,[x26, #0x178]
  002137f8  str x11,[x26, #0x180]
  002137fc  lsr x10,x8,#0x1
  00213800  tst w8,#0x1
  00213804  csel x8,x10,x9,eq
  00213808  cbz x8,0x0031395c
  0021380c  sub x8,x29,#0xb0
  00213810  add x0,x26,#0x170
  00213814  bl 0x007a6284
  00213818  ldrb w9,[x28, #0x150]
  0021381c  ldr x8,[x28, #0x158]
  00213820  lsr x10,x9,#0x1
  00213824  tst w9,#0x1
  00213828  csel x8,x10,x8,eq
  0021382c  cmp x8,#0x40
  00213830  b.ne 0x00313910
  00213834  sub x10,x29,#0xb0
  00213838  ldr x11,[x28, #0x160]
  0021383c  tst w9,#0x1
  00213840  orr x10,x10,#0x1
  00213844  mov x8,xzr
  00213848  add x9,x26,#0xc8
  0021384c  csel x10,x10,x11,eq
  00213850  add x10,x10,#0x1
  00213854  ldurb w12,[x10, #-0x1]
  00213858  sub w11,w12,#0x30
  0021385c  cmp w11,#0x9
  00213860  b.hi 0x00313898
  00213864  ldrb w13,[x10]
  00213868  sub w12,w13,#0x30
  0021386c  cmp w12,#0x9
  00213870  b.hi 0x003138dc
  00213874  orr w13,w12,w11
  00213878  tbnz w13,#0x1f,0x00313910
  0021387c  orr w11,w12,w11, LSL #0x4
  00213880  add x10,x10,#0x2
  00213884  strb w11,[x9, x8]
  00213888  add x8,x8,#0x1
  0021388c  cmp x8,#0x20
  00213890  b.ne 0x00313854
  00213894  b 0x00313ae0
  00213898  sub w11,w12,#0x61
  0021389c  cmp w11,#0x5
  002138a0  b.hi 0x003138bc
  002138a4  sub w11,w12,#0x57
  002138a8  ldrb w13,[x10]
  002138ac  sub w12,w13,#0x30
  002138b0  cmp w12,#0x9
  002138b4  b.ls 0x00313874
  002138b8  b 0x003138dc
  002138bc  sub w11,w12,#0x41
  002138c0  sub w12,w12,#0x37
  002138c4  cmp w11,#0x6
  002138c8  csinv w11,w12,wzr,cc
  002138cc  ldrb w13,[x10]
  002138d0  sub w12,w13,#0x30
  002138d4  cmp w12,#0x9
  002138d8  b.ls 0x00313874
  002138dc  sub w12,w13,#0x61
  002138e0  cmp w12,#0x5
  002138e4  b.hi 0x003138f8
  002138e8  sub w12,w13,#0x57
  002138ec  orr w13,w12,w11
  002138f0  tbz w13,#0x1f,0x0031387c
  002138f4  b 0x00313910
  002138f8  sub w12,w13,#0x41
  002138fc  sub w13,w13,#0x37
  00213900  cmp w12,#0x6
  00213904  csinv w12,w13,wzr,cc
  00213908  orr w13,w12,w11
  0021390c  tbz w13,#0x1f,0x0031387c
  00213910  adrp x8,0x942000
  00213914  add x8,x8,#0xc90
  00213918  ldarb w8,[x8]
  0021391c  tbz w8,#0x0,0x003169a8
  00213920  adrp x8,0x942000
  00213924  ldr x21,[x8, #0xc88]
  00213928  mov x0,x21
  0021392c  bl 0x008714a0
  00213930  cmn x0,#0x10
  00213934  b.cs 0x003169f4
  00213938  mov x20,x0
  0021393c  cmp x0,#0x17
  00213940  b.cs 0x003139a8
  00213944  lsl w8,w20,#0x1
  00213948  add x9,sp,#0x190
  0021394c  orr x22,x9,#0x1
  00213950  strb w8,[sp, #0x190]
  00213954  cbnz x20,0x003139c8
  00213958  b 0x003139d8
  0021395c  adrp x8,0x942000
  00213960  add x8,x8,#0xc78
  00213964  ldarb w8,[x8]
  00213968  tbz w8,#0x0,0x00316c70
  0021396c  adrp x8,0x942000
  00213970  ldr x21,[x8, #0xc70]
  00213974  mov x0,x21
  00213978  bl 0x008714a0
  0021397c  cmn x0,#0x10
  00213980  b.cs 0x00316cb4
  00213984  mov x20,x0
  00213988  cmp x0,#0x17
  0021398c  b.cs 0x00313a18
  00213990  lsl w8,w20,#0x1
  00213994  add x9,sp,#0x190
  00213998  orr x22,x9,#0x1
  0021399c  strb w8,[sp, #0x190]
  002139a0  cbnz x20,0x00313a38
  002139a4  b 0x00313a48
  002139a8  orr x8,x20,#0xf
  002139ac  add x23,x8,#0x1
  002139b0  mov x0,x23
  002139b4  bl 0x0086ab34
  002139b8  orr x8,x23,#0x1
  002139bc  mov x22,x0
  002139c0  stp x20,x0,[sp, #0x198]
  002139c4  str x8,[sp, #0x190]
  002139c8  mov x0,x22
  002139cc  mov x1,x21
  002139d0  mov x2,x20
  002139d4  bl 0x008714b0
  002139d8  strb wzr,[x22, x20]
  002139dc  ldrb w8,[sp, #0x190]
  002139e0  ldr x2,[sp, #0x198]
  002139e4  lsr x9,x8,#0x1
  002139e8  ands w8,w8,#0x1
  002139ec  csel x9,x9,x2,eq
  002139f0  cbz x9,0x00313ac8
  002139f4  ldp x21,x9,[x26, #0x1a8]
  002139f8  cmp x21,x9
  002139fc  b.cs 0x00313a88
  00213a00  cbnz w8,0x00313aa8
  00213a04  ldr x8,[sp, #0x1a0]
  00213a08  ldr q0,[sp, #0x190]
  00213a0c  str x8,[x21, #0x10]
  00213a10  str q0,[x21]
  00213a14  b 0x00313ab4
  00213a18  orr x8,x20,#0xf
  00213a1c  add x23,x8,#0x1
  00213a20  mov x0,x23
  00213a24  bl 0x0086ab34
  00213a28  orr x8,x23,#0x1
  00213a2c  mov x22,x0
  00213a30  stp x20,x0,[sp, #0x198]
  00213a34  str x8,[sp, #0x190]
  00213a38  mov x0,x22
  00213a3c  mov x1,x21
  00213a40  mov x2,x20
  00213a44  bl 0x008714b0
  00213a48  strb wzr,[x22, x20]
  00213a4c  ldrb w8,[sp, #0x190]
  00213a50  ldr x2,[sp, #0x198]
  00213a54  lsr x9,x8,#0x1
  00213a58  ands w8,w8,#0x1
  00213a5c  csel x9,x9,x2,eq
  00213a60  cbz x9,0x003142a4
  00213a64  ldp x21,x9,[x26, #0x1a8]
  00213a68  cmp x21,x9
  00213a6c  b.cs 0x00313a98
  00213a70  cbnz w8,0x00314284
  00213a74  ldr x8,[sp, #0x1a0]
  00213a78  ldr q0,[sp, #0x190]
  00213a7c  str x8,[x21, #0x10]
  00213a80  str q0,[x21]
  00213a84  b 0x00314290
  00213a88  add x0,x26,#0x1a0
  00213a8c  add x1,sp,#0x190
  00213a90  bl 0x0031d63c
  00213a94  b 0x00313abc
  00213a98  add x0,x26,#0x1a0
  00213a9c  add x1,sp,#0x190
  00213aa0  bl 0x0031d63c
  00213aa4  b 0x00314298
  00213aa8  ldr x1,[sp, #0x1a0]
  00213aac  mov x0,x21
  00213ab0  bl 0x002f188c
  00213ab4  add x0,x21,#0x18
  00213ab8  str x0,[x26, #0x1a8]
  00213abc  ldrb w8,[sp, #0x190]
  00213ac0  str x0,[x26, #0x1a8]
  00213ac4  and w8,w8,#0x1
  00213ac8  ldr w9,[x26, #0x150]
  00213acc  orr w9,w9,#0x20
  00213ad0  str w9,[x26, #0x150]
  00213ad4  cbz w8,0x00313ae0
  00213ad8  ldr x0,[sp, #0x1a0]
  00213adc  bl 0x0086ac1c
  00213ae0  add x0,x26,#0x170
  00213ae4  add x1,x26,#0x188
  00213ae8  bl 0x00317e54
  00213aec  tbz w0,#0x0,0x00313cd4
  00213af0  ldp x1,x2,[x26, #0x188]
  00213af4  orr x9,xzr,#-0x5555555555555556
  00213af8  movk x9,#0xaaab
  00213afc  stp xzr,xzr,[sp, #0x190]
  00213b00  str xzr,[sp, #0x1a0]
  00213b04  sub x8,x2,x1
  00213b08  asr x8,x8,#0x3
  00213b0c  mul x3,x8,x9
  00213b10  add x0,sp,#0x190
  00213b14  bl 0x002e6244
  00213b18  ldp x1,x8,[sp, #0x190]
  00213b1c  cmp x1,x8
  00213b20  b.eq 0x00313d98
  00213b24  adrp x9,0x161000
  00213b28  movi v0.4S,#0x1a
  00213b2c  movi v1.8B,#0x20
  00213b30  movi v2.16B,#0x20
  00213b34  adrp x10,0x15f000
  00213b38  ldr q3,[x9, #0xe90]
  00213b3c  mvni v4.4S,#0x40
  00213b40  adrp x9,0x15c000
  00213b44  adrp x11,0x160000
  00213b48  ldr q5,[x10, #0x420]
  00213b4c  ldr q6,[x9, #0xde0]
  00213b50  ldr q7,[x11, #0x900]
  00213b54  b 0x00313b64
  00213b58  add x1,x1,#0x18
  00213b5c  cmp x1,x8
  00213b60  b.eq 0x00313d20
  00213b64  ldrb w9,[x1]
  00213b68  ldp x10,x12,[x1, #0x8]
  00213b6c  lsr x11,x9,#0x1
  00213b70  tst w9,#0x1
  00213b74  csel x9,x11,x10,eq
  00213b78  csinc x10,x12,x1,ne
  00213b7c  cbz x9,0x00313b58
  00213b80  cmp x9,#0x8
  00213b84  mov x12,x10
  00213b88  b.cc 0x00313cac
  00213b8c  cmp x9,#0x20
  00213b90  b.cs 0x00313b9c
  00213b94  mov x11,xzr
  00213b98  b 0x00313c54
  00213b9c  and x11,x9,#-0x20
  00213ba0  add x12,x10,#0x10
  00213ba4  mov x13,x11
  00213ba8  ldp q16,q17,[x12, #-0x10]
  00213bac  subs x13,x13,#0x20
  00213bb0  tbl v18.16B,{v16.16B},v6.16B
  00213bb4  tbl v19.16B,{v16.16B},v7.16B
  00213bb8  tbl v20.16B,{v16.16B},v3.16B
  00213bbc  tbl v21.16B,{v16.16B},v5.16B
  00213bc0  tbl v22.16B,{v17.16B},v6.16B
  00213bc4  tbl v23.16B,{v17.16B},v7.16B
  00213bc8  tbl v24.16B,{v17.16B},v3.16B
  00213bcc  tbl v25.16B,{v17.16B},v5.16B
  00213bd0  add v19.4S,v19.4S,v4.4S
  00213bd4  add v18.4S,v18.4S,v4.4S
  00213bd8  add v20.4S,v20.4S,v4.4S
  00213bdc  add v21.4S,v21.4S,v4.4S
  00213be0  add v22.4S,v22.4S,v4.4S
  00213be4  add v23.4S,v23.4S,v4.4S
  00213be8  add v25.4S,v25.4S,v4.4S
  00213bec  add v24.4S,v24.4S,v4.4S
  00213bf0  cmhi v18.4S,v0.4S,v18.4S
  00213bf4  cmhi v19.4S,v0.4S,v19.4S
  00213bf8  cmhi v20.4S,v0.4S,v20.4S
  00213bfc  cmhi v21.4S,v0.4S,v21.4S
  00213c00  cmhi v22.4S,v0.4S,v22.4S
  00213c04  cmhi v23.4S,v0.4S,v23.4S
  00213c08  cmhi v24.4S,v0.4S,v24.4S
  00213c0c  cmhi v25.4S,v0.4S,v25.4S
  00213c10  uzp1 v18.8H,v19.8H,v18.8H
  00213c14  uzp1 v19.8H,v21.8H,v20.8H
  00213c18  uzp1 v20.8H,v23.8H,v22.8H
  00213c1c  uzp1 v21.8H,v25.8H,v24.8H
  00213c20  uzp1 v18.16B,v19.16B,v18.16B
  00213c24  orr v19.16B,v16.16B,v2.16B
  00213c28  uzp1 v20.16B,v21.16B,v20.16B
  00213c2c  orr v21.16B,v17.16B,v2.16B
  00213c30  bit v16.16B,v19.16B,v18.16B
  00213c34  bit v17.16B,v21.16B,v20.16B
  00213c38  stp q16,q17,[x12, #-0x10]
  00213c3c  add x12,x12,#0x20
  00213c40  b.ne 0x00313ba8
  00213c44  cmp x9,x11
  00213c48  b.eq 0x00313b58
  00213c4c  tst x9,#0x18
  00213c50  b.eq 0x00313ca8
  00213c54  and x13,x9,#-0x8
  00213c58  add x14,x10,x11
  00213c5c  add x12,x10,x13
  00213c60  sub x11,x11,x13
  00213c64  ldr d16,[x14]
  00213c68  adds x11,x11,#0x8
  00213c6c  tbl v17.16B,{v16.16B},v3.16B
  00213c70  tbl v18.16B,{v16.16B},v5.16B
  00213c74  add v18.4S,v18.4S,v4.4S
  00213c78  add v17.4S,v17.4S,v4.4S
  00213c7c  cmhi v17.4S,v0.4S,v17.4S
  00213c80  cmhi v18.4S,v0.4S,v18.4S
  00213c84  uzp1 v17.8H,v18.8H,v17.8H
  00213c88  orr v18.8B,v16.8B,v1.8B
  00213c8c  xtn v17.8B,v17.8H
  00213c90  bit v16.8B,v18.8B,v17.8B
  00213c94  str d16,[x14], #0x8
  00213c98  b.ne 0x00313c64
  00213c9c  cmp x9,x13
  00213ca0  b.eq 0x00313b58
  00213ca4  b 0x00313cac
  00213ca8  add x12,x10,x11
  00213cac  add x9,x10,x9
  00213cb0  ldrb w10,[x12]
  00213cb4  sub w11,w10,#0x41
  00213cb8  orr w13,w10,#0x20
  00213cbc  cmp w11,#0x1a
  00213cc0  csel w10,w13,w10,cc
  00213cc4  strb w10,[x12], #0x1
  00213cc8  cmp x12,x9
  00213ccc  b.ne 0x00313cb0
  00213cd0  b 0x00313b58
  00213cd4  adrp x8,0x942000
  00213cd8  add x8,x8,#0xca8
  00213cdc  ldarb w8,[x8]
  00213ce0  tbz w8,#0x0,0x00316d90
  00213ce4  adrp x8,0x942000
  00213ce8  ldr x21,[x8, #0xca0]
  00213cec  mov x0,x21
  00213cf0  bl 0x008714a0
  00213cf4  cmn x0,#0x10
  00213cf8  b.cs 0x00316ddc
  00213cfc  mov x20,x0
  00213d00  cmp x0,#0x17
  00213d04  b.cs 0x00313d28
  00213d08  lsl w8,w20,#0x1
  00213d0c  add x9,sp,#0x190
  00213d10  orr x22,x9,#0x1
  00213d14  strb w8,[sp, #0x190]
  00213d18  cbnz x20,0x00313d48
  00213d1c  b 0x00313d58
  00213d20  ldp x0,x1,[sp, #0x190]
  00213d24  b 0x00313d9c
  00213d28  orr x8,x20,#0xf
  00213d2c  add x23,x8,#0x1
  00213d30  mov x0,x23
  00213d34  bl 0x0086ab34
  00213d38  orr x8,x23,#0x1
  00213d3c  mov x22,x0
  00213d40  stp x20,x0,[sp, #0x198]
  00213d44  str x8,[sp, #0x190]
  00213d48  mov x0,x22
  00213d4c  mov x1,x21
  00213d50  mov x2,x20
  00213d54  bl 0x008714b0
  00213d58  strb wzr,[x22, x20]
  00213d5c  ldrb w8,[sp, #0x190]
  00213d60  ldr x2,[sp, #0x198]
  00213d64  lsr x9,x8,#0x1
  00213d68  ands w8,w8,#0x1
  00213d6c  csel x9,x9,x2,eq
  00213d70  cbz x9,0x003142dc
  00213d74  ldp x21,x9,[x26, #0x1a8]
  00213d78  cmp x21,x9
  00213d7c  b.cs 0x00314274
  00213d80  cbnz w8,0x003142bc
  00213d84  ldr x8,[sp, #0x1a0]
  00213d88  ldr q0,[sp, #0x190]
  00213d8c  str x8,[x21, #0x10]
  00213d90  str q0,[x21]
  00213d94  b 0x003142c8
  00213d98  mov x0,x1
  00213d9c  subs x8,x1,x0
  00213da0  orr x9,xzr,#-0x5555555555555556
  00213da4  asr x8,x8,#0x3
  00213da8  movk x9,#0xaaab
  00213dac  cmp x1,x0
  00213db0  mul x8,x8,x9
  00213db4  mov w9,#0x7e
  00213db8  clz x8,x8
  00213dbc  sub x8,x9,x8, LSL #0x1
  00213dc0  csel x3,xzr,x8,eq
  00213dc4  add x2,sp,#0x40, LSL #12
  00213dc8  mov w4,#0x1
  00213dcc  add x2,x2,#0x190
  00213dd0  bl 0x0031eaf0
  00213dd4  ldp x20,x19,[sp, #0x190]
  00213dd8  stp xzr,xzr,[x28]
  00213ddc  str xzr,[x28, #0x10]
  00213de0  cmp x20,x19
  00213de4  b.eq 0x00313e38
  00213de8  ldrb w8,[x20]
  00213dec  ldp x10,x9,[x20, #0x8]
  00213df0  lsr x11,x8,#0x1
  00213df4  tst w8,#0x1
  00213df8  csinc x1,x9,x20,ne
  00213dfc  csel x2,x11,x10,eq
  00213e00  add x0,sp,#0x40, LSL #12
  00213e04  add x0,x0,#0x190
  00213e08  bl 0x0081b7f0
  00213e0c  add x0,sp,#0x40, LSL #12
  00213e10  mov w1,#0xa
  00213e14  add x0,x0,#0x190
  00213e18  bl 0x0081bba8
  00213e1c  add x8,x20,#0x1
  00213e20  add x20,x8,#0x17
  00213e24  cmp x20,x19
  00213e28  b.ne 0x00313de8
  00213e2c  ldp x8,x9,[x28, #0x8]
  00213e30  ldrb w10,[x28]
  00213e34  b 0x00313e44
  00213e38  mov x8,xzr
  00213e3c  mov x9,xzr
  00213e40  mov w10,wzr
  00213e44  add x11,sp,#0x40, LSL #12
  00213e48  lsr w12,w10,#0x1
  00213e4c  tst w10,#0x1
  00213e50  add x11,x11,#0x190
  00213e54  orr x11,x11,#0x1
  00213e58  csel x1,x12,x8,eq
  00213e5c  csel x0,x11,x9,eq
  00213e60  add x2,x26,#0x108
  00213e64  bl 0x0032e6b8
  00213e68  ldrb w8,[x28]
  00213e6c  tbz w8,#0x0,0x00313e78
  00213e70  ldr x0,[x28, #0x10]
  00213e74  bl 0x0086ac1c
  00213e78  ldr x19,[sp, #0x190]
  00213e7c  cbz x19,0x00313ec4
  00213e80  ldr x8,[sp, #0x198]
  00213e84  mov x0,x19
  00213e88  cmp x8,x19
  00213e8c  b.eq 0x00313ebc
  00213e90  mov x20,x8
  00213e94  b 0x00313ea4
  00213e98  cmp x20,x19
  00213e9c  mov x8,x20
  00213ea0  b.eq 0x00313eb8
  00213ea4  ldrb w9,[x20, #-0x18]!
  00213ea8  tbz w9,#0x0,0x00313e98
  00213eac  ldur x0,[x8, #-0x8]
  00213eb0  bl 0x0086ac1c
  00213eb4  b 0x00313e98
  00213eb8  ldr x0,[sp, #0x190]
  00213ebc  str x19,[sp, #0x198]
  00213ec0  bl 0x0086ac1c
  00213ec4  ldp x20,x22,[x26, #0x188]
  00213ec8  cmp x20,x22
  00213ecc  b.eq 0x003142f4
  00213ed0  add x8,sp,#0x40, LSL #12
  00213ed4  adrp x23,0x942000
  00213ed8  add x23,x23,#0xda0
  00213edc  add x8,x8,#0x190
  00213ee0  adrp x21,0x942000
  00213ee4  orr x24,x8,#0x1
  00213ee8  b 0x00313ef8
  00213eec  add x20,x20,#0x18
  00213ef0  cmp x20,x22
  00213ef4  b.eq 0x003142f4
  00213ef8  mov x0,x20
  00213efc  bl 0x003180f0
  00213f00  tbnz w0,#0x0,0x00314068
  00213f04  ldr w8,[x26, #0x14c]
  00213f08  orr w8,w8,#0x1
  00213f0c  str w8,[x26, #0x14c]
  00213f10  ldarb w8,[x23]
  00213f14  tbz w8,#0x0,0x003141e8
  00213f18  ldr x26,[x21, #0xd98]
  00213f1c  mov x0,x26
  00213f20  bl 0x008714a0
  00213f24  cmn x0,#0x10
  00213f28  b.cs 0x003163e8
  00213f2c  mov x25,x0
  00213f30  cmp x0,#0x17
  00213f34  b.cs 0x00313f4c
  00213f38  lsl w8,w25,#0x1
  00213f3c  mov x27,x24
  00213f40  strb w8,[x28]
  00213f44  cbnz x25,0x00313f80
  00213f48  b 0x00313f90
  00213f4c  add x19,sp,#0x40, LSL #12
  00213f50  orr x8,x25,#0xf
  00213f54  add x19,x19,#0x190
  00213f58  add x28,x8,#0x1
  00213f5c  mov x0,x28
  00213f60  bl 0x0086ab34
  00213f64  add x8,sp,#0x40, LSL #12
  00213f68  mov x27,x0
  00213f6c  add x8,x8,#0x190
  00213f70  str x0,[x8, #0x10]
  00213f74  orr x8,x28,#0x1
  00213f78  add x28,sp,#0x40, LSL #12
  00213f7c  stp x8,x25,[x28, #0x190]!
  00213f80  mov x0,x27
  00213f84  mov x1,x26
  00213f88  mov x2,x25
  00213f8c  bl 0x008714b0
  00213f90  strb wzr,[x27, x25]
  00213f94  ldrb w8,[x20]
  00213f98  ldp x10,x9,[x20, #0x8]
  00213f9c  lsr x11,x8,#0x1
  00213fa0  tst w8,#0x1
  00213fa4  csinc x1,x9,x20,ne
  00213fa8  csel x2,x11,x10,eq
  00213fac  add x0,sp,#0x40, LSL #12
  00213fb0  add x0,x0,#0x190
  00213fb4  bl 0x0081b7f0
  00213fb8  ldr x8,[x0, #0x10]
  00213fbc  ldr q0,[x0]
  00213fc0  ldr x26,[sp, #0xa8]
  00213fc4  str x8,[sp, #0x1a0]
  00213fc8  str q0,[sp, #0x190]
  00213fcc  stp xzr,xzr,[x0, #0x8]
  00213fd0  str xzr,[x0]
  00213fd4  ldrb w8,[sp, #0x190]
  00213fd8  ldr x2,[sp, #0x198]
  00213fdc  lsr x9,x8,#0x1
  00213fe0  ands w8,w8,#0x1
  00213fe4  csel x9,x9,x2,eq
  00213fe8  cbz x9,0x00314040
  00213fec  ldp x25,x9,[x26, #0x1a8]
  00213ff0  cmp x25,x9
  00213ff4  b.cs 0x00314010
  00213ff8  cbnz w8,0x00314020
  00213ffc  ldr x8,[sp, #0x1a0]
  00214000  ldr q0,[sp, #0x190]
  00214004  str x8,[x25, #0x10]
  00214008  str q0,[x25]
  0021400c  b 0x0031402c
  00214010  add x0,x26,#0x1a0
  00214014  add x1,sp,#0x190
  00214018  bl 0x0031d63c
  0021401c  b 0x00314034
  00214020  ldr x1,[sp, #0x1a0]
  00214024  mov x0,x25
  00214028  bl 0x002f188c
  0021402c  add x0,x25,#0x18
  00214030  str x0,[x26, #0x1a8]
  00214034  ldrb w8,[sp, #0x190]
  00214038  str x0,[x26, #0x1a8]
  0021403c  and w8,w8,#0x1
  00214040  ldr w9,[x26, #0x150]
  00214044  orr w9,w9,#0x40
  00214048  str w9,[x26, #0x150]
  0021404c  cbz w8,0x00314058
  00214050  ldr x0,[sp, #0x1a0]
  00214054  bl 0x0086ac1c
  00214058  ldrb w8,[x28]
  0021405c  tbz w8,#0x0,0x00314068
  00214060  ldr x0,[x28, #0x10]
  00214064  bl 0x0086ac1c
  00214068  mov x0,x20
  0021406c  bl 0x003184d0
  00214070  tbz w0,#0x0,0x00313eec
  00214074  ldr w8,[x26, #0x14c]
  00214078  orr w8,w8,#0x2
  0021407c  str w8,[x26, #0x14c]
  00214080  adrp x8,0x942000
  00214084  add x8,x8,#0xdb8
  00214088  ldarb w8,[x8]
  0021408c  tbz w8,#0x0,0x0031422c
  00214090  adrp x8,0x942000
  00214094  ldr x26,[x8, #0xdb0]
  00214098  mov x0,x26
  0021409c  bl 0x008714a0
  002140a0  cmn x0,#0x10
  002140a4  b.cs 0x003163c0
  002140a8  mov x25,x0
  002140ac  cmp x0,#0x17
  002140b0  b.cs 0x003140c8
  002140b4  lsl w8,w25,#0x1
  002140b8  mov x27,x24
  002140bc  strb w8,[x28]
  002140c0  cbnz x25,0x003140fc
  002140c4  b 0x0031410c
  002140c8  add x19,sp,#0x40, LSL #12
  002140cc  orr x8,x25,#0xf
  002140d0  add x19,x19,#0x190
  002140d4  add x28,x8,#0x1
  002140d8  mov x0,x28
  002140dc  bl 0x0086ab34
  002140e0  add x8,sp,#0x40, LSL #12
  002140e4  mov x27,x0
  002140e8  add x8,x8,#0x190
  002140ec  str x0,[x8, #0x10]
  002140f0  orr x8,x28,#0x1
  002140f4  add x28,sp,#0x40, LSL #12
  002140f8  stp x8,x25,[x28, #0x190]!
  002140fc  mov x0,x27
  00214100  mov x1,x26
  00214104  mov x2,x25
  00214108  bl 0x008714b0
  0021410c  strb wzr,[x27, x25]
  00214110  ldrb w8,[x20]
  00214114  ldp x10,x9,[x20, #0x8]
  00214118  lsr x11,x8,#0x1
  0021411c  tst w8,#0x1
  00214120  csinc x1,x9,x20,ne
  00214124  csel x2,x11,x10,eq
  00214128  add x0,sp,#0x40, LSL #12
  0021412c  add x0,x0,#0x190
  00214130  bl 0x0081b7f0
  00214134  ldr x8,[x0, #0x10]
  00214138  ldr q0,[x0]
  0021413c  ldr x26,[sp, #0xa8]
  00214140  str x8,[sp, #0x1a0]
  00214144  str q0,[sp, #0x190]
  00214148  stp xzr,xzr,[x0, #0x8]
  0021414c  str xzr,[x0]
  00214150  ldrb w8,[sp, #0x190]
  00214154  ldr x2,[sp, #0x198]
  00214158  lsr x9,x8,#0x1
  0021415c  ands w8,w8,#0x1
  00214160  csel x9,x9,x2,eq
  00214164  cbz x9,0x003141bc
  00214168  ldp x25,x9,[x26, #0x1a8]
  0021416c  cmp x25,x9
  00214170  b.cs 0x0031418c
  00214174  cbnz w8,0x0031419c
  00214178  ldr x8,[sp, #0x1a0]
  0021417c  ldr q0,[sp, #0x190]
  00214180  str x8,[x25, #0x10]
  00214184  str q0,[x25]
  00214188  b 0x003141a8
  0021418c  add x0,x26,#0x1a0
  00214190  add x1,sp,#0x190
  00214194  bl 0x0031d63c
  00214198  b 0x003141b0
  0021419c  ldr x1,[sp, #0x1a0]
  002141a0  mov x0,x25
  002141a4  bl 0x002f188c
  002141a8  add x0,x25,#0x18
  002141ac  str x0,[x26, #0x1a8]
  002141b0  ldrb w8,[sp, #0x190]
  002141b4  str x0,[x26, #0x1a8]
  002141b8  and w8,w8,#0x1
  002141bc  ldr w9,[x26, #0x150]
  002141c0  orr w9,w9,#0x40
  002141c4  str w9,[x26, #0x150]
  002141c8  cbz w8,0x003141d4
  002141cc  ldr x0,[sp, #0x1a0]
  002141d0  bl 0x0086ac1c
  002141d4  ldrb w8,[x28]
  002141d8  tbz w8,#0x0,0x00313eec
  002141dc  ldr x0,[x28, #0x10]
  002141e0  bl 0x0086ac1c
  002141e4  b 0x00313eec
  002141e8  mov x0,x23
  002141ec  bl 0x008508d4
  002141f0  cbz w0,0x00313f18
  002141f4  add x19,sp,#0x40, LSL #12
  002141f8  add x19,x19,#0x190
  002141fc  bl 0x0032362c
  00214200  adrp x19,0x943000
  00214204  add x19,x19,#0xacb
  00214208  mov x0,x19
  0021420c  bl 0x00323844
  00214210  adrp x0,0x942000
  00214214  add x0,x0,#0xd98
  00214218  str x19,[x0], #0x8
  0021421c  bl 0x00850a04
  00214220  add x28,sp,#0x40, LSL #12
  00214224  add x28,x28,#0x190
  00214228  b 0x00313f18
  0021422c  adrp x0,0x942000
  00214230  add x0,x0,#0xdb8
  00214234  bl 0x008508d4
  00214238  cbz w0,0x00314090
  0021423c  add x19,sp,#0x40, LSL #12
  00214240  add x19,x19,#0x190
  00214244  bl 0x00323890
  00214248  adrp x19,0x943000
  0021424c  add x19,x19,#0x9c0
  00214250  mov x0,x19
  00214254  bl 0x00323a90
  00214258  adrp x0,0x942000
  0021425c  add x0,x0,#0xdb0
  00214260  str x19,[x0], #0x8
  00214264  bl 0x00850a04
  00214268  add x28,sp,#0x40, LSL #12
  0021426c  add x28,x28,#0x190
  00214270  b 0x00314090
  00214274  add x0,x26,#0x1a0
  00214278  add x1,sp,#0x190
  0021427c  bl 0x0031d63c
  00214280  b 0x003142d0
  00214284  ldr x1,[sp, #0x1a0]
  00214288  mov x0,x21
  0021428c  bl 0x002f188c
  00214290  add x0,x21,#0x18
  00214294  str x0,[x26, #0x1a8]
  00214298  ldrb w8,[sp, #0x190]
  0021429c  str x0,[x26, #0x1a8]
  002142a0  and w8,w8,#0x1
  002142a4  ldr w9,[x26, #0x150]
  002142a8  orr w9,w9,#0x10
  002142ac  str w9,[x26, #0x150]
  002142b0  cbz w8,0x00314304
  002142b4  ldr x0,[sp, #0x1a0]
  002142b8  b 0x00314300
  002142bc  ldr x1,[sp, #0x1a0]
  002142c0  mov x0,x21
  002142c4  bl 0x002f188c
  002142c8  add x0,x21,#0x18
  002142cc  str x0,[x26, #0x1a8]
  002142d0  ldrb w8,[sp, #0x190]
  002142d4  str x0,[x26, #0x1a8]
  002142d8  and w8,w8,#0x1
  002142dc  ldr w9,[x26, #0x150]
  002142e0  orr w9,w9,#0x40
  002142e4  str w9,[x26, #0x150]
  002142e8  cbz w8,0x003142f4
  002142ec  ldr x0,[sp, #0x1a0]
  002142f0  bl 0x0086ac1c
  002142f4  ldrb w8,[x28, #0x150]
  002142f8  tbz w8,#0x0,0x00314304
  002142fc  ldr x0,[x28, #0x160]
  00214300  bl 0x0086ac1c
  00214304  add x0,x26,#0x108
  00214308  bl 0x00317e30
  0021430c  tbz w0,#0x0,0x00314414
  00214310  adrp x8,0x942000
  00214314  add x8,x8,#0xdd0
  00214318  ldarb w8,[x8]
  0021431c  tbz w8,#0x0,0x00316948
  00214320  adrp x8,0x942000
  00214324  ldr x21,[x8, #0xdc8]
  00214328  mov x0,x21
  0021432c  bl 0x008714a0
  00214330  cmn x0,#0x10
  00214334  b.cs 0x0031698c
  00214338  mov x20,x0
  0021433c  cmp x0,#0x17
  00214340  b.cs 0x0031435c
  00214344  lsl w8,w20,#0x1
  00214348  add x9,sp,#0x190
  0021434c  orr x22,x9,#0x1
  00214350  strb w8,[sp, #0x190]
  00214354  cbnz x20,0x0031437c
  00214358  b 0x0031438c
  0021435c  orr x8,x20,#0xf
  00214360  add x23,x8,#0x1
  00214364  mov x0,x23
  00214368  bl 0x0086ab34
  0021436c  orr x8,x23,#0x1
  00214370  mov x22,x0
  00214374  stp x20,x0,[sp, #0x198]
  00214378  str x8,[sp, #0x190]
  0021437c  mov x0,x22
  00214380  mov x1,x21
  00214384  mov x2,x20
  00214388  bl 0x008714b0
  0021438c  strb wzr,[x22, x20]
  00214390  ldrb w8,[sp, #0x190]
  00214394  ldr x2,[sp, #0x198]
  00214398  lsr x9,x8,#0x1
  0021439c  ands w8,w8,#0x1
  002143a0  csel x9,x9,x2,eq
  002143a4  cbz x9,0x003143fc
  002143a8  ldp x21,x9,[x26, #0x1a8]
  002143ac  cmp x21,x9
  002143b0  b.cs 0x003143cc
  002143b4  cbnz w8,0x003143dc
  002143b8  ldr x8,[sp, #0x1a0]
  002143bc  ldr q0,[sp, #0x190]
  002143c0  str x8,[x21, #0x10]
  002143c4  str q0,[x21]
  002143c8  b 0x003143e8
  002143cc  add x0,x26,#0x1a0
  002143d0  add x1,sp,#0x190
  002143d4  bl 0x0031d63c
  002143d8  b 0x003143f0
  002143dc  ldr x1,[sp, #0x1a0]
  002143e0  mov x0,x21
  002143e4  bl 0x002f188c
  002143e8  add x0,x21,#0x18
  002143ec  str x0,[x26, #0x1a8]
  002143f0  ldrb w8,[sp, #0x190]
  002143f4  str x0,[x26, #0x1a8]
  002143f8  and w8,w8,#0x1
  002143fc  ldr w9,[x26, #0x150]
  00214400  orr w9,w9,#0x40
  00214404  str w9,[x26, #0x150]
  00214408  cbz w8,0x00314414
  0021440c  ldr x0,[sp, #0x1a0]
  00214410  bl 0x0086ac1c
  00214414  adrp x8,0x942000
  00214418  add x8,x8,#0xde8
  0021441c  ldarb w8,[x8]
  00214420  tbz w8,#0x0,0x003164d4
  00214424  adrp x8,0x942000
  00214428  add x20,x26,#0xe8
  0021442c  strh wzr,[sp, #0x198]
  00214430  ldr x8,[x8, #0xde0]
  00214434  str x20,[sp, #0x1a0]
  00214438  str x8,[sp, #0x190]
  0021443c  nop
  00214440  adr x0,0x323db8
  00214444  add x1,sp,#0x190
  00214448  bl 0x008716a0
  0021444c  ldrb w8,[sp, #0x198]
  00214450  cbz w8,0x00314468
  00214454  ldrb w8,[sp, #0x199]
  00214458  cbz w8,0x00314468
  0021445c  mov x0,x20
  00214460  bl 0x00317e30
  00214464  tbz w0,#0x0,0x00314578
  00214468  ldr w8,[x26, #0x14c]
  0021446c  orr w8,w8,#0x8
  00214470  str w8,[x26, #0x14c]
  00214474  adrp x8,0x942000
  00214478  add x8,x8,#0xe00
  0021447c  ldarb w8,[x8]
  00214480  tbz w8,#0x0,0x00316724
  00214484  adrp x8,0x942000
  00214488  ldr x21,[x8, #0xdf8]
  0021448c  mov x0,x21
  00214490  bl 0x008714a0
  00214494  cmn x0,#0x10
  00214498  b.cs 0x00316768
  0021449c  mov x20,x0
  002144a0  cmp x0,#0x17
  002144a4  b.cs 0x003144c0
  002144a8  lsl w8,w20,#0x1
  002144ac  add x9,sp,#0x190
  002144b0  orr x22,x9,#0x1
  002144b4  strb w8,[sp, #0x190]
  002144b8  cbnz x20,0x003144e0
  002144bc  b 0x003144f0
  002144c0  orr x8,x20,#0xf
  002144c4  add x23,x8,#0x1
  002144c8  mov x0,x23
  002144cc  bl 0x0086ab34
  002144d0  orr x8,x23,#0x1
  002144d4  mov x22,x0
  002144d8  stp x20,x0,[sp, #0x198]
  002144dc  str x8,[sp, #0x190]
  002144e0  mov x0,x22
  002144e4  mov x1,x21
  002144e8  mov x2,x20
  002144ec  bl 0x008714b0
  002144f0  strb wzr,[x22, x20]
  002144f4  ldrb w8,[sp, #0x190]
  002144f8  ldr x2,[sp, #0x198]
  002144fc  lsr x9,x8,#0x1
  00214500  ands w8,w8,#0x1
  00214504  csel x9,x9,x2,eq
  00214508  cbz x9,0x00314560
  0021450c  ldp x21,x9,[x26, #0x1a8]
  00214510  cmp x21,x9
  00214514  b.cs 0x00314530
  00214518  cbnz w8,0x00314540
  0021451c  ldr x8,[sp, #0x1a0]
  00214520  ldr q0,[sp, #0x190]
  00214524  str x8,[x21, #0x10]
  00214528  str q0,[x21]
  0021452c  b 0x0031454c
  00214530  add x0,x26,#0x1a0
  00214534  add x1,sp,#0x190
  00214538  bl 0x0031d63c
  0021453c  b 0x00314554
  00214540  ldr x1,[sp, #0x1a0]
  00214544  mov x0,x21
  00214548  bl 0x002f188c
  0021454c  add x0,x21,#0x18
  00214550  str x0,[x26, #0x1a8]
  00214554  ldrb w8,[sp, #0x190]
  00214558  str x0,[x26, #0x1a8]
  0021455c  and w8,w8,#0x1
  00214560  ldr w9,[x26, #0x150]
  00214564  orr w9,w9,#0x80
  00214568  str w9,[x26, #0x150]
  0021456c  cbz w8,0x00314578
  00214570  ldr x0,[sp, #0x1a0]
  00214574  bl 0x0086ac1c
  00214578  stp xzr,xzr,[sp, #0xb0]
  0021457c  adrp x8,0x942000
  00214580  add x8,x8,#0xe18
  00214584  str xzr,[sp, #0xc0]
  00214588  adrp x19,0x942000
  0021458c  add x19,x19,#0xe10
  00214590  ldarb w8,[x8]
  00214594  tbz w8,#0x0,0x00316518
  00214598  ldr x0,[x19], #0x20
  0021459c  ldarb w8,[x19]
  002145a0  tbz w8,#0x0,0x00316558
  002145a4  adrp x8,0x942000
  002145a8  ldr x1,[x8, #0xe28]
  002145ac  bl 0x00871580
  002145b0  str x0,[sp, #0xa0]
  002145b4  cbz x0,0x00315658
  002145b8  add x0,sp,#0x160
  002145bc  bl 0x00317ae4
  002145c0  add x0,sp,#0x190
  002145c4  mov w1,wzr
  002145c8  mov w2,#0x800
  002145cc  stp xzr,xzr,[sp, #0x140]
  002145d0  str xzr,[sp, #0x150]
  002145d4  bl 0x008714d0
  002145d8  ldr x2,[sp, #0xa0]
  002145dc  add x0,sp,#0x190
  002145e0  mov w1,#0x800
  002145e4  bl 0x00871590
  002145e8  cbz x0,0x0031556c
  002145ec  add x8,sp,#0x128
  002145f0  add x9,sp,#0x100
  002145f4  add x10,sp,#0xe8
  002145f8  orr x23,x8,#0x1
  002145fc  orr x8,x9,#0x3
  00214600  add x11,sp,#0x160
  00214604  str x8,[sp, #0x58]
  00214608  add x8,sp,#0x40, LSL #12
  0021460c  orr x9,x10,#0x1
  00214610  add x8,x8,#0x190
  00214614  str x9,[sp, #0x98]
  00214618  orr x9,x11,#0x1
  0021461c  orr x11,x8,#0x1
  00214620  sub x8,x29,#0xb0
  00214624  str x9,[sp, #0x78]
  00214628  add x9,sp,#0x178
  0021462c  orr x8,x8,#0x1
  00214630  sub x10,x29,#0x40
  00214634  str x8,[sp, #0x68]
  00214638  orr x8,x9,#0x1
  0021463c  movi v8.8B,#0x20
  00214640  str x8,[sp, #0x50]
  00214644  orr x8,x10,#0x1
  00214648  str x8,[sp, #0x48]
  0021464c  add x8,sp,#0xd0
  00214650  orr x8,x8,#0x1
  00214654  str x8,[sp, #0x70]
  00214658  add x8,sp,#0xb0
  0021465c  orr x8,x8,#0x1
  00214660  stp x8,x11,[sp, #0x88]
  00214664  adrp x8,0x161000
  00214668  ldr q0,[x8, #0xe90]
  0021466c  adrp x8,0x15f000
  00214670  str q0,[sp, #0x30]
  00214674  ldr q0,[x8, #0x420]
  00214678  adrp x8,0x15c000
  0021467c  str q0,[sp, #0x20]
  00214680  ldr q0,[x8, #0xde0]
  00214684  adrp x8,0x160000
  00214688  str q0,[sp, #0x10]
  0021468c  ldr q0,[x8, #0x900]
  00214690  str q0,[sp]
  00214694  b 0x003146ac
  00214698  ldr x2,[sp, #0xa0]
  0021469c  add x0,sp,#0x190
  002146a0  mov w1,#0x800
  002146a4  bl 0x00871590
  002146a8  cbz x0,0x0031556c
  002146ac  add x0,sp,#0x190
  002146b0  bl 0x008714a0
  002146b4  cmn x0,#0x10
  002146b8  b.cs 0x003163a4
  002146bc  mov x24,x0
  002146c0  cmp x0,#0x17
  002146c4  b.cs 0x003146dc
  002146c8  lsl w8,w24,#0x1
  002146cc  mov x22,x23
  002146d0  strb w8,[sp, #0x128]
  002146d4  cbnz x24,0x003146fc
  002146d8  b 0x0031470c
  002146dc  orr x8,x24,#0xf
  002146e0  add x26,x8,#0x1
  002146e4  mov x0,x26
  002146e8  bl 0x0086ab34
  002146ec  orr x8,x26,#0x1
  002146f0  mov x22,x0
  002146f4  stp x24,x0,[sp, #0x130]
  002146f8  str x8,[sp, #0x128]
  002146fc  add x1,sp,#0x190
  00214700  mov x0,x22
  00214704  mov x2,x24
  00214708  bl 0x008714f0
  0021470c  strb wzr,[x22, x24]
  00214710  mov w1,#0xa
  00214714  ldrb w8,[sp, #0x128]
  00214718  ldp x20,x19,[sp, #0x130]
  0021471c  lsr x21,x8,#0x1
  00214720  ands w25,w8,#0x1
  00214724  csel x22,x23,x19,eq
  00214728  csel x24,x21,x20,eq
  0021472c  mov x0,x22
  00214730  mov x2,x24
  00214734  add x26,x22,x24
  00214738  bl 0x008715a0
  0021473c  cmp x0,#0x0
  00214740  csel x8,x26,x0,eq
  00214744  sub x9,x8,x22
  00214748  cmp x9,x24
  0021474c  b.eq 0x00314790
  00214750  add x9,x8,#0x1
  00214754  cmp x9,x26
  00214758  b.eq 0x00314790
  0021475c  add x10,x24,x22
  00214760  mvn x11,x8
  00214764  ldr x26,[sp, #0xa8]
  00214768  add x10,x11,x10
  0021476c  b 0x0031477c
  00214770  subs x10,x10,#0x1
  00214774  add x9,x9,#0x1
  00214778  b.eq 0x00314798
  0021477c  ldrb w11,[x9]
  00214780  cmp w11,#0xa
  00214784  b.eq 0x00314770
  00214788  strb w11,[x8], #0x1
  0021478c  b 0x00314770
  00214790  ldr x26,[sp, #0xa8]
  00214794  b 0x003147a8
  00214798  ldrb w9,[sp, #0x128]
  0021479c  ldp x20,x19,[sp, #0x130]
  002147a0  lsr x21,x9,#0x1
  002147a4  and w25,w9,#0x1
  002147a8  cmp w25,#0x0
  002147ac  csel x9,x23,x19,eq
  002147b0  csel x10,x21,x20,eq
  002147b4  add x10,x9,x10
  002147b8  sub x1,x8,x9
  002147bc  sub x2,x10,x8
  002147c0  add x0,sp,#0x128
  002147c4  bl 0x00825f70
  002147c8  add x0,sp,#0x128
  002147cc  bl 0x003184d0
  002147d0  tbz w0,#0x0,0x00314840
  002147d4  ldrb w8,[sp, #0xb0]
  002147d8  ldr w9,[x26, #0x14c]
  002147dc  ldr x10,[sp, #0xb8]
  002147e0  lsr x11,x8,#0x1
  002147e4  tst w8,#0x1
  002147e8  orr w8,w9,#0x4
  002147ec  str w8,[x26, #0x14c]
  002147f0  csel x9,x11,x10,eq
  002147f4  cbnz x9,0x00314d28
  002147f8  add x0,sp,#0x190
  002147fc  mov w1,#0x2f
  00214800  mov w2,#0x800
  00214804  bl 0x008716b0
  00214808  mov x24,x0
  0021480c  cbz x0,0x00314ac4
  00214810  mov x0,x24
  00214814  bl 0x008714a0
  00214818  cmn x0,#0x10
  0021481c  b.cs 0x00316430
  00214820  mov x26,x0
  00214824  cmp x0,#0x17
  00214828  b.cs 0x00314ae4
  0021482c  lsl w8,w26,#0x1
  00214830  ldr x22,[sp, #0x90]
  00214834  strb w8,[x28]
  00214838  cbnz x26,0x00314b04
  0021483c  b 0x00314b14
  00214840  stp xzr,xzr,[sp, #0x118]
  00214844  stp xzr,xzr,[sp, #0x100]
  00214848  str xzr,[sp, #0x110]
  0021484c  stp xzr,xzr,[sp, #0xe8]
  00214850  str xzr,[sp, #0xf8]
  00214854  add x0,sp,#0x190
  00214858  add x1,sp,#0x120
  0021485c  add x2,sp,#0x118
  00214860  add x3,sp,#0x100
  00214864  add x4,sp,#0xe8
  00214868  bl 0x00324714
  0021486c  tbz w0,#0x0,0x003153b4
  00214870  ldrb w8,[sp, #0x100]
  00214874  ldr x9,[sp, #0x108]
  00214878  lsr x10,x8,#0x1
  0021487c  tst w8,#0x1
  00214880  csel x9,x10,x9,eq
  00214884  cmp x9,#0x3
  00214888  b.cc 0x003148b4
  0021488c  ldr x9,[sp, #0x110]
  00214890  tst w8,#0x1
  00214894  ldr x8,[sp, #0x58]
  00214898  add x9,x9,#0x2
  0021489c  csel x8,x8,x9,eq
  002148a0  ldrb w8,[x8]
  002148a4  cmp w8,#0x78
  002148a8  cset w8,eq
  002148ac  str w8,[sp, #0x84]
  002148b0  b 0x003148b8
  002148b4  str wzr,[sp, #0x84]
  002148b8  ldrb w9,[sp, #0x160]
  002148bc  ldr x8,[sp, #0x168]
  002148c0  ldrb w27,[sp, #0xe8]
  002148c4  ldr x25,[sp, #0xf0]
  002148c8  lsr x10,x9,#0x1
  002148cc  tst w9,#0x1
  002148d0  csel x26,x10,x8,eq
  002148d4  cbz x26,0x00314914
  002148d8  ldr x8,[sp, #0xf8]
  002148dc  lsr x21,x27,#0x1
  002148e0  ldr x11,[sp, #0x98]
  002148e4  tst w27,#0x1
  002148e8  ldr x10,[sp, #0x170]
  002148ec  csel x20,x11,x8,eq
  002148f0  csel x8,x21,x25,eq
  002148f4  tst w9,#0x1
  002148f8  ldr x9,[sp, #0x78]
  002148fc  add x19,x20,x8
  00214900  csel x24,x9,x10,eq
  00214904  cmp x8,x26
  00214908  b.ge 0x00314930
  0021490c  mov x22,x19
  00214910  b 0x00314980
  00214914  lsr x21,x27,#0x1
  00214918  mov w19,wzr
  0021491c  ldr x26,[sp, #0xa8]
  00214920  tst w27,#0x1
  00214924  csel x8,x21,x25,eq
  00214928  cbnz x8,0x003149a0
  0021492c  b 0x003153b4
  00214930  ldrb w28,[x24]
  00214934  mov x0,x20
  00214938  sub x8,x8,x26
  0021493c  adds x2,x8,#0x1
  00214940  b.cs 0x00314974
  00214944  mov w1,w28
  00214948  bl 0x008715a0
  0021494c  cbz x0,0x00314974
  00214950  mov x1,x24
  00214954  mov x2,x26
  00214958  mov x22,x0
  0021495c  bl 0x00871500
  00214960  cbz w0,0x00314978
  00214964  add x0,x22,#0x1
  00214968  sub x8,x19,x0
  0021496c  cmp x8,x26
  00214970  b.ge 0x00314938
  00214974  mov x22,x19
  00214978  add x28,sp,#0x40, LSL #12
  0021497c  add x28,x28,#0x190
  00214980  sub x8,x22,x20
  00214984  cmp x22,x19
  00214988  ccmn x8,#0x1,#0x4,ne
  0021498c  cset w19,ne
  00214990  ldr x26,[sp, #0xa8]
  00214994  tst w27,#0x1
  00214998  csel x8,x21,x25,eq
  0021499c  cbz x8,0x003153b4
  002149a0  adrp x8,0x942000
  002149a4  add x8,x8,#0xe78
  002149a8  ldarb w8,[x8]
  002149ac  tbz w8,#0x0,0x00315444
  002149b0  adrp x8,0x942000
  002149b4  ldr x26,[x8, #0xe70]
  002149b8  mov x0,x26
  002149bc  bl 0x008714a0
  002149c0  cmn x0,#0x10
  002149c4  b.cs 0x00316410
  002149c8  mov x24,x0
  002149cc  cmp x0,#0x17
  002149d0  str w19,[sp, #0x80]
  002149d4  b.cs 0x003149ec
  002149d8  lsl w8,w24,#0x1
  002149dc  ldr x22,[sp, #0x90]
  002149e0  strb w8,[x28]
  002149e4  cbnz x24,0x00314a0c
  002149e8  b 0x00314a1c
  002149ec  orr x8,x24,#0xf
  002149f0  add x27,x8,#0x1
  002149f4  mov x0,x27
  002149f8  bl 0x0086ab34
  002149fc  orr x8,x27,#0x1
  00214a00  mov x22,x0
  00214a04  stp x24,x0,[x28, #0x8]
  00214a08  str x8,[x28]
  00214a0c  mov x0,x22
  00214a10  mov x1,x26
  00214a14  mov x2,x24
  00214a18  bl 0x008714b0
  00214a1c  strb wzr,[x22, x24]
  00214a20  ldrb w8,[sp, #0xe8]
  00214a24  ldr x10,[sp, #0xf8]
  00214a28  ldrb w9,[x28]
  00214a2c  add x21,sp,#0x40, LSL #12
  00214a30  ldr x14,[sp, #0x98]
  00214a34  tst w8,#0x1
  00214a38  ldp x11,x13,[x28, #0x8]
  00214a3c  lsr x12,x9,#0x1
  00214a40  csel x19,x14,x10,eq
  00214a44  ands w25,w9,#0x1
  00214a48  ldr x9,[sp, #0x90]
  00214a4c  add x21,x21,#0x190
  00214a50  csel x26,x12,x11,eq
  00214a54  csel x28,x9,x13,eq
  00214a58  cbz x26,0x00315168
  00214a5c  lsr x9,x8,#0x1
  00214a60  ldr x10,[sp, #0xf0]
  00214a64  tst w8,#0x1
  00214a68  csel x8,x9,x10,eq
  00214a6c  cmp x8,x26
  00214a70  b.ge 0x00314b1c
  00214a74  adrp x8,0x942000
  00214a78  add x8,x8,#0xe90
  00214a7c  ldarb w8,[x8]
  00214a80  tbz w8,#0x0,0x00315484
  00214a84  adrp x8,0x942000
  00214a88  ldr x26,[x8, #0xe88]
  00214a8c  mov x0,x26
  00214a90  bl 0x008714a0
  00214a94  add x19,sp,#0x40, LSL #12
  00214a98  cmn x0,#0x10
  00214a9c  add x19,x19,#0x190
  00214aa0  b.cs 0x00316450
  00214aa4  mov x24,x0
  00214aa8  cmp x0,#0x17
  00214aac  b.cs 0x00314b68
  00214ab0  lsl w8,w24,#0x1
  00214ab4  ldr x22,[sp, #0x68]
  00214ab8  strb w8,[x19, #0x150]
  00214abc  cbnz x24,0x00314b88
  00214ac0  b 0x00314b98
  00214ac4  ldrb w8,[sp, #0x128]
  00214ac8  tbnz w8,#0x0,0x00314c38
  00214acc  add x8,sp,#0x29
  00214ad0  ldur q0,[x8, #0xff]
  00214ad4  ldr x8,[sp, #0x138]
  00214ad8  str q0,[x28]
  00214adc  str x8,[x28, #0x10]
  00214ae0  b 0x00314c48
  00214ae4  orr x8,x26,#0xf
  00214ae8  add x27,x8,#0x1
  00214aec  mov x0,x27
  00214af0  bl 0x0086ab34
  00214af4  orr x8,x27,#0x1
  00214af8  mov x22,x0
  00214afc  stp x26,x0,[x28, #0x8]
  00214b00  str x8,[x28]
  00214b04  mov x0,x22
  00214b08  mov x1,x24
  00214b0c  mov x2,x26
  00214b10  bl 0x008714b0
  00214b14  strb wzr,[x22, x26]
  00214b18  b 0x00314c48
  00214b1c  ldrb w24,[x28]
  00214b20  add x20,x19,x8
  00214b24  mov x0,x19
  00214b28  sub x8,x8,x26
  00214b2c  adds x2,x8,#0x1
  00214b30  b.cs 0x00314a74
  00214b34  mov w1,w24
  00214b38  bl 0x008715a0
  00214b3c  cbz x0,0x00314a74
  00214b40  mov x1,x28
  00214b44  mov x2,x26
  00214b48  mov x22,x0
  00214b4c  bl 0x00871500
  00214b50  cbz w0,0x00315158
  00214b54  add x0,x22,#0x1
  00214b58  sub x8,x20,x0
  00214b5c  cmp x8,x26
  00214b60  b.ge 0x00314b28
  00214b64  b 0x00314a74
  00214b68  orr x8,x24,#0xf
  00214b6c  add x27,x8,#0x1
  00214b70  mov x0,x27
  00214b74  bl 0x0086ab34
  00214b78  orr x8,x27,#0x1
  00214b7c  mov x22,x0
  00214b80  stp x24,x0,[x19, #0x158]
  00214b84  str x8,[x19, #0x150]
  00214b88  mov x0,x22
  00214b8c  mov x1,x26
  00214b90  mov x2,x24
  00214b94  bl 0x008714b0
  00214b98  strb wzr,[x22, x24]
  00214b9c  ldrb w8,[sp, #0xe8]
  00214ba0  ldr x10,[sp, #0xf8]
  00214ba4  ldrb w9,[x19, #0x150]
  00214ba8  add x21,sp,#0x40, LSL #12
  00214bac  ldr x14,[sp, #0x98]
  00214bb0  tst w8,#0x1
  00214bb4  ldp x11,x13,[x19, #0x158]
  00214bb8  lsr x12,x9,#0x1
  00214bbc  csel x19,x14,x10,eq
  00214bc0  ands w25,w9,#0x1
  00214bc4  ldr x9,[sp, #0x68]
  00214bc8  add x21,x21,#0x190
  00214bcc  csel x26,x12,x11,eq
  00214bd0  csel x28,x9,x13,eq
  00214bd4  cbz x26,0x003151f4
  00214bd8  lsr x9,x8,#0x1
  00214bdc  ldr x10,[sp, #0xf0]
  00214be0  tst w8,#0x1
  00214be4  csel x8,x9,x10,eq
  00214be8  cmp x8,x26
  00214bec  b.ge 0x00314d58
  00214bf0  adrp x8,0x942000
  00214bf4  add x8,x8,#0xea8
  00214bf8  ldarb w8,[x8]
  00214bfc  tbz w8,#0x0,0x003154fc
  00214c00  adrp x8,0x942000
  00214c04  ldr x26,[x8, #0xea0]
  00214c08  mov x0,x26
  00214c0c  bl 0x008714a0
  00214c10  cmn x0,#0x10
  00214c14  b.cs 0x00316784
  00214c18  mov x24,x0
  00214c1c  cmp x0,#0x17
  00214c20  b.cs 0x00314da4
  00214c24  lsl w8,w24,#0x1
  00214c28  ldr x22,[sp, #0x50]
  00214c2c  strb w8,[sp, #0x178]
  00214c30  cbnz x24,0x00314dc4
  00214c34  b 0x00314dd4
  00214c38  ldp x2,x1,[sp, #0x130]
  00214c3c  add x0,sp,#0x40, LSL #12
  00214c40  add x0,x0,#0x190
  00214c44  bl 0x002f188c
  00214c48  ldrb w8,[sp, #0xb0]
  00214c4c  tbz w8,#0x0,0x00314c58
  00214c50  ldr x0,[sp, #0xc0]
  00214c54  bl 0x0086ac1c
  00214c58  ldr q0,[x28]
  00214c5c  ldr x19,[x28, #0x10]
  00214c60  mov w1,#0xa
  00214c64  str q0,[sp, #0xb0]
  00214c68  ldrb w8,[sp, #0xb0]
  00214c6c  ldr x20,[sp, #0xb8]
  00214c70  str x19,[sp, #0xc0]
  00214c74  lsr x21,x8,#0x1
  00214c78  ands w25,w8,#0x1
  00214c7c  ldr x8,[sp, #0x88]
  00214c80  csel x22,x8,x19,eq
  00214c84  csel x24,x21,x20,eq
  00214c88  mov x0,x22
  00214c8c  mov x2,x24
  00214c90  add x26,x22,x24
  00214c94  bl 0x008715a0
  00214c98  cmp x0,#0x0
  00214c9c  csel x8,x26,x0,eq
  00214ca0  sub x9,x8,x22
  00214ca4  cmp x9,x24
  00214ca8  b.eq 0x00314cec
  00214cac  add x9,x8,#0x1
  00214cb0  cmp x9,x26
  00214cb4  b.eq 0x00314cec
  00214cb8  add x10,x24,x22
  00214cbc  mvn x11,x8
  00214cc0  ldr x26,[sp, #0xa8]
  00214cc4  add x10,x11,x10
  00214cc8  b 0x00314cd8
  00214ccc  subs x10,x10,#0x1
  00214cd0  add x9,x9,#0x1
  00214cd4  b.eq 0x00314cf4
  00214cd8  ldrb w11,[x9]
  00214cdc  cmp w11,#0xa
  00214ce0  b.eq 0x00314ccc
  00214ce4  strb w11,[x8], #0x1
  00214ce8  b 0x00314ccc
  00214cec  ldr x26,[sp, #0xa8]
  00214cf0  b 0x00314d04
  00214cf4  ldrb w9,[sp, #0xb0]
  00214cf8  ldp x20,x19,[sp, #0xb8]
  00214cfc  lsr x21,x9,#0x1
  00214d00  and w25,w9,#0x1
  00214d04  ldr x9,[sp, #0x88]
  00214d08  cmp w25,#0x0
  00214d0c  csel x10,x21,x20,eq
  00214d10  csel x9,x9,x19,eq
  00214d14  add x10,x9,x10
  00214d18  sub x1,x8,x9
  00214d1c  sub x2,x10,x8
  00214d20  add x0,sp,#0xb0
  00214d24  bl 0x00825f70
  00214d28  ldrb w8,[sp, #0x128]
  00214d2c  ldp x10,x9,[sp, #0x130]
  00214d30  lsr x11,x8,#0x1
  00214d34  tst w8,#0x1
  00214d38  csel x1,x23,x9,eq
  00214d3c  csel x2,x11,x10,eq
  00214d40  add x0,sp,#0x140
  00214d44  bl 0x0081b7f0
  00214d48  add x0,sp,#0x140
  00214d4c  mov w1,#0xa
  00214d50  bl 0x0081bba8
  00214d54  b 0x003153d4
  00214d58  ldrb w24,[x28]
  00214d5c  add x20,x19,x8
  00214d60  mov x0,x19
  00214d64  sub x8,x8,x26
  00214d68  adds x2,x8,#0x1
  00214d6c  b.cs 0x00314bf0
  00214d70  mov w1,w24
  00214d74  bl 0x008715a0
  00214d78  cbz x0,0x00314bf0
  00214d7c  mov x1,x28
  00214d80  mov x2,x26
  00214d84  mov x22,x0
  00214d88  bl 0x00871500
  00214d8c  cbz w0,0x003151e4
  00214d90  add x0,x22,#0x1
  00214d94  sub x8,x20,x0
  00214d98  cmp x8,x26
  00214d9c  b.ge 0x00314d64
  00214da0  b 0x00314bf0
  00214da4  orr x8,x24,#0xf
  00214da8  add x27,x8,#0x1
  00214dac  mov x0,x27
  00214db0  bl 0x0086ab34
  00214db4  orr x8,x27,#0x1
  00214db8  mov x22,x0
  00214dbc  stp x24,x0,[sp, #0x180]
  00214dc0  str x8,[sp, #0x178]
  00214dc4  mov x0,x22
  00214dc8  mov x1,x26
  00214dcc  mov x2,x24
  00214dd0  bl 0x008714b0
  00214dd4  strb wzr,[x22, x24]
  00214dd8  ldrb w8,[sp, #0xe8]
  00214ddc  ldr x10,[sp, #0xf8]
  00214de0  ldrb w9,[sp, #0x178]
  00214de4  ldr x14,[sp, #0x98]
  00214de8  tst w8,#0x1
  00214dec  ldp x11,x13,[sp, #0x180]
  00214df0  lsr x12,x9,#0x1
  00214df4  csel x19,x14,x10,eq
  00214df8  ands w25,w9,#0x1
  00214dfc  ldr x9,[sp, #0x50]
  00214e00  csel x26,x12,x11,eq
  00214e04  csel x28,x9,x13,eq
  00214e08  cbz x26,0x00315220
  00214e0c  lsr x9,x8,#0x1
  00214e10  ldr x10,[sp, #0xf0]
  00214e14  tst w8,#0x1
  00214e18  csel x8,x9,x10,eq
  00214e1c  cmp x8,x26
  00214e20  b.ge 0x00314e74
  00214e24  adrp x8,0x942000
  00214e28  add x8,x8,#0xec0
  00214e2c  ldarb w8,[x8]
  00214e30  tbz w8,#0x0,0x00315534
  00214e34  adrp x8,0x942000
  00214e38  ldr x26,[x8, #0xeb8]
  00214e3c  mov x0,x26
  00214e40  bl 0x008714a0
  00214e44  add x19,sp,#0x40, LSL #12
  00214e48  cmn x0,#0x10
  00214e4c  add x19,x19,#0x190
  00214e50  b.cs 0x00316a70
  00214e54  mov x24,x0
  00214e58  cmp x0,#0x17
  00214e5c  b.cs 0x00314ec0
  00214e60  lsl w8,w24,#0x1
  00214e64  ldr x22,[sp, #0x48]
  00214e68  strb w8,[x19, #0x1c0]
  00214e6c  cbnz x24,0x00314ee0
  00214e70  b 0x00314ef0
  00214e74  ldrb w24,[x28]
  00214e78  add x20,x19,x8
  00214e7c  mov x0,x19
  00214e80  sub x8,x8,x26
  00214e84  adds x2,x8,#0x1
  00214e88  b.cs 0x00314e24
  00214e8c  mov w1,w24
  00214e90  bl 0x008715a0
  00214e94  cbz x0,0x00314e24
  00214e98  mov x1,x28
  00214e9c  mov x2,x26
  00214ea0  mov x22,x0
  00214ea4  bl 0x00871500
  00214ea8  cbz w0,0x00315210
  00214eac  add x0,x22,#0x1
  00214eb0  sub x8,x20,x0
  00214eb4  cmp x8,x26
  00214eb8  b.ge 0x00314e80
  00214ebc  b 0x00314e24
  00214ec0  orr x8,x24,#0xf
  00214ec4  add x27,x8,#0x1
  00214ec8  mov x0,x27
  00214ecc  bl 0x0086ab34
  00214ed0  orr x8,x27,#0x1
  00214ed4  mov x22,x0
  00214ed8  stp x24,x0,[x19, #0x1c8]
  00214edc  str x8,[x19, #0x1c0]
  00214ee0  mov x0,x22
  00214ee4  mov x1,x26
  00214ee8  mov x2,x24
  00214eec  bl 0x008714b0
  00214ef0  strb wzr,[x22, x24]
  00214ef4  ldrb w8,[sp, #0xe8]
  00214ef8  ldr x9,[sp, #0xf8]
  00214efc  ldrb w25,[x19, #0x1c0]
  00214f00  ldr x12,[sp, #0x98]
  00214f04  tst w8,#0x1
  00214f08  ldp x10,x26,[x19, #0x1c8]
  00214f0c  lsr x11,x25,#0x1
  00214f10  csel x21,x12,x9,eq
  00214f14  ldr x9,[sp, #0x48]
  00214f18  tst w25,#0x1
  00214f1c  csel x28,x11,x10,eq
  00214f20  csel x24,x9,x26,eq
  00214f24  cbz x28,0x00315184
  00214f28  lsr x9,x8,#0x1
  00214f2c  ldr x10,[sp, #0xf0]
  00214f30  tst w8,#0x1
  00214f34  csel x8,x9,x10,eq
  00214f38  cmp x8,x28
  00214f3c  add x19,x21,x8
  00214f40  b.ge 0x0031519c
  00214f44  mov x27,x19
  00214f48  cmp x27,x19
  00214f4c  ccmp x27,x21,#0x0,ne
  00214f50  cset w21,eq
  00214f54  add x28,sp,#0x40, LSL #12
  00214f58  ldr w19,[sp, #0x80]
  00214f5c  add x28,x28,#0x190
  00214f60  tbz w25,#0x0,0x00314f6c
  00214f64  mov x0,x26
  00214f68  bl 0x0086ac1c
  00214f6c  ldrb w8,[sp, #0x178]
  00214f70  and w25,w8,#0x1
  00214f74  ldr x26,[sp, #0xa8]
  00214f78  cbz w25,0x00314f84
  00214f7c  ldr x0,[sp, #0x188]
  00214f80  bl 0x0086ac1c
  00214f84  ldrb w8,[x28, #0x150]
  00214f88  and w25,w8,#0x1
  00214f8c  cbz w25,0x00314f98
  00214f90  ldr x0,[x28, #0x160]
  00214f94  bl 0x0086ac1c
  00214f98  ldrb w8,[x28]
  00214f9c  and w25,w8,#0x1
  00214fa0  cbz w25,0x00314fac
  00214fa4  ldr x0,[x28, #0x10]
  00214fa8  bl 0x0086ac1c
  00214fac  eor w8,w21,#0x1
  00214fb0  ldr w9,[sp, #0x84]
  00214fb4  orr w8,w8,w19
  00214fb8  orr w9,w8,w9
  00214fbc  tbz w9,#0x0,0x00314fc8
  00214fc0  tbz w8,#0x0,0x0031537c
  00214fc4  b 0x003153b4
  00214fc8  ldrb w8,[sp, #0xe8]
  00214fcc  tbnz w8,#0x0,0x00314fe4
  00214fd0  ldur q0,[sp, #0xe8]
  00214fd4  ldr x8,[sp, #0xf8]
  00214fd8  str q0,[sp, #0xd0]
  00214fdc  str x8,[sp, #0xe0]
  00214fe0  b 0x00314ff0
  00214fe4  ldp x2,x1,[sp, #0xf0]
  00214fe8  add x0,sp,#0xd0
  00214fec  bl 0x002f188c
  00214ff0  ldrb w8,[sp, #0xd0]
  00214ff4  ldp x9,x11,[sp, #0xd8]
  00214ff8  lsr x10,x8,#0x1
  00214ffc  tst w8,#0x1
  00215000  csel x8,x10,x9,eq
  00215004  ldr x9,[sp, #0x70]
  00215008  csel x9,x9,x11,eq
  0021500c  cbz x8,0x00315264
  00215010  cmp x8,#0x8
  00215014  mov x11,x9
  00215018  b.cc 0x00315240
  0021501c  cmp x8,#0x20
  00215020  b.cs 0x0031502c
  00215024  mov x10,xzr
  00215028  b 0x003150f8
  0021502c  movi v21.4S,#0x1a
  00215030  movi v24.16B,#0x20
  00215034  and x10,x8,#-0x20
  00215038  ldp q19,q18,[sp, #0x20]
  0021503c  mvni v20.4S,#0x40
  00215040  ldp q23,q22,[sp]
  00215044  add x11,x9,#0x10
  00215048  mov x12,x10
  0021504c  ldp q0,q1,[x11, #-0x10]
  00215050  subs x12,x12,#0x20
  00215054  tbl v2.16B,{v0.16B},v22.16B
  00215058  tbl v3.16B,{v0.16B},v23.16B
  0021505c  tbl v4.16B,{v0.16B},v18.16B
  00215060  tbl v5.16B,{v0.16B},v19.16B
  00215064  tbl v6.16B,{v1.16B},v22.16B
  00215068  tbl v7.16B,{v1.16B},v23.16B
  0021506c  tbl v16.16B,{v1.16B},v18.16B
  00215070  tbl v17.16B,{v1.16B},v19.16B
  00215074  add v3.4S,v3.4S,v20.4S
  00215078  add v2.4S,v2.4S,v20.4S
  0021507c  add v4.4S,v4.4S,v20.4S
  00215080  add v5.4S,v5.4S,v20.4S
  00215084  add v6.4S,v6.4S,v20.4S
  00215088  add v7.4S,v7.4S,v20.4S
  0021508c  add v17.4S,v17.4S,v20.4S
  00215090  add v16.4S,v16.4S,v20.4S
  00215094  cmhi v2.4S,v21.4S,v2.4S
  00215098  cmhi v3.4S,v21.4S,v3.4S
  0021509c  cmhi v4.4S,v21.4S,v4.4S
  002150a0  cmhi v5.4S,v21.4S,v5.4S
  002150a4  cmhi v6.4S,v21.4S,v6.4S
  002150a8  cmhi v7.4S,v21.4S,v7.4S
  002150ac  cmhi v16.4S,v21.4S,v16.4S
  002150b0  cmhi v17.4S,v21.4S,v17.4S
  002150b4  uzp1 v2.8H,v3.8H,v2.8H
  002150b8  uzp1 v3.8H,v5.8H,v4.8H
  002150bc  uzp1 v4.8H,v7.8H,v6.8H
  002150c0  uzp1 v5.8H,v17.8H,v16.8H
  002150c4  uzp1 v2.16B,v3.16B,v2.16B
  002150c8  orr v3.16B,v0.16B,v24.16B
  002150cc  uzp1 v4.16B,v5.16B,v4.16B
  002150d0  orr v5.16B,v1.16B,v24.16B
  002150d4  bit v0.16B,v3.16B,v2.16B
  002150d8  bit v1.16B,v5.16B,v4.16B
  002150dc  stp q0,q1,[x11, #-0x10]
  002150e0  add x11,x11,#0x20
  002150e4  b.ne 0x0031504c
  002150e8  cmp x8,x10
  002150ec  b.eq 0x00315264
  002150f0  tst x8,#0x18
  002150f4  b.eq 0x0031523c
  002150f8  movi v6.4S,#0x1a
  002150fc  ldp q4,q3,[sp, #0x20]
  00215100  mvni v5.4S,#0x40
  00215104  and x12,x8,#-0x8
  00215108  add x13,x9,x10
  0021510c  add x11,x9,x12
  00215110  sub x10,x10,x12
  00215114  ldr d0,[x13]
  00215118  adds x10,x10,#0x8
  0021511c  tbl v1.16B,{v0.16B},v3.16B
  00215120  tbl v2.16B,{v0.16B},v4.16B
  00215124  add v2.4S,v2.4S,v5.4S
  00215128  add v1.4S,v1.4S,v5.4S
  0021512c  cmhi v1.4S,v6.4S,v1.4S
  00215130  cmhi v2.4S,v6.4S,v2.4S
  00215134  uzp1 v1.8H,v2.8H,v1.8H
  00215138  orr v2.8B,v0.8B,v8.8B
  0021513c  xtn v1.8B,v1.8H
  00215140  bit v0.8B,v2.8B,v1.8B
  00215144  str d0,[x13], #0x8
  00215148  b.ne 0x00315114
  0021514c  cmp x8,x12
  00215150  b.ne 0x00315240
  00215154  b 0x00315264
  00215158  cmp x22,x20
  0021515c  b.eq 0x00314a74
  00215160  cmp x22,x19
  00215164  b.ne 0x00314a74
  00215168  ldr x26,[sp, #0xa8]
  0021516c  add x28,sp,#0x40, LSL #12
  00215170  ldr w19,[sp, #0x80]
  00215174  mov w21,#0x1
  00215178  add x28,x28,#0x190
  0021517c  cbnz w25,0x00314fa4
  00215180  b 0x00314fac
  00215184  mov w21,#0x1
  00215188  add x28,sp,#0x40, LSL #12
  0021518c  ldr w19,[sp, #0x80]
  00215190  add x28,x28,#0x190
  00215194  tbnz w25,#0x0,0x00314f64
  00215198  b 0x00314f6c
  0021519c  ldrb w22,[x24]
  002151a0  mov x0,x21
  002151a4  sub x8,x8,x28
  002151a8  adds x2,x8,#0x1
  002151ac  b.cs 0x00314f44
  002151b0  mov w1,w22
  002151b4  bl 0x008715a0
  002151b8  cbz x0,0x00314f44
  002151bc  mov x1,x24
  002151c0  mov x2,x28
  002151c4  mov x27,x0
  002151c8  bl 0x00871500
  002151cc  cbz w0,0x00314f48
  002151d0  add x0,x27,#0x1
  002151d4  sub x8,x19,x0
  002151d8  cmp x8,x28
  002151dc  b.ge 0x003151a4
  002151e0  b 0x00314f44
  002151e4  cmp x22,x20
  002151e8  b.eq 0x00314bf0
  002151ec  cmp x22,x19
  002151f0  b.ne 0x00314bf0
  002151f4  ldr x26,[sp, #0xa8]
  002151f8  add x28,sp,#0x40, LSL #12
  002151fc  ldr w19,[sp, #0x80]
  00215200  mov w21,#0x1
  00215204  add x28,x28,#0x190
  00215208  cbnz w25,0x00314f90
  0021520c  b 0x00314f98
  00215210  cmp x22,x20
  00215214  b.eq 0x00314e24
  00215218  cmp x22,x19
  0021521c  b.ne 0x00314e24
  00215220  add x28,sp,#0x40, LSL #12
  00215224  ldr w19,[sp, #0x80]
  00215228  mov w21,#0x1
  0021522c  add x28,x28,#0x190
  00215230  ldr x26,[sp, #0xa8]
  00215234  cbnz w25,0x00314f7c
  00215238  b 0x00314f84
  0021523c  add x11,x9,x10
  00215240  add x8,x9,x8
  00215244  ldrb w9,[x11]
  00215248  sub w10,w9,#0x41
  0021524c  orr w12,w9,#0x20
  00215250  cmp w10,#0x1a
  00215254  csel w9,w12,w9,cc
  00215258  strb w9,[x11], #0x1
  0021525c  cmp x11,x8
  00215260  b.ne 0x00315244
  00215264  adrp x8,0x942000
  00215268  add x8,x8,#0xed8
  0021526c  ldarb w8,[x8]
  00215270  tbz w8,#0x0,0x003154bc
  00215274  adrp x8,0x942000
  00215278  ldr x26,[x8, #0xed0]
  0021527c  mov x0,x26
  00215280  bl 0x008714a0
  00215284  cmn x0,#0x10
  00215288  b.cs 0x00316704
  0021528c  mov x24,x0
  00215290  cmp x0,#0x17
  00215294  b.cs 0x003152ac
  00215298  lsl w8,w24,#0x1
  0021529c  ldr x22,[sp, #0x90]
  002152a0  strb w8,[x28]
  002152a4  cbnz x24,0x003152cc
  002152a8  b 0x003152dc
  002152ac  orr x8,x24,#0xf
  002152b0  add x27,x8,#0x1
  002152b4  mov x0,x27
  002152b8  bl 0x0086ab34
  002152bc  orr x8,x27,#0x1
  002152c0  mov x22,x0
  002152c4  stp x24,x0,[x28, #0x8]
  002152c8  str x8,[x28]
  002152cc  mov x0,x22
  002152d0  mov x1,x26
  002152d4  mov x2,x24
  002152d8  bl 0x008714b0
  002152dc  strb wzr,[x22, x24]
  002152e0  ldrb w21,[sp, #0xd0]
  002152e4  ldr x8,[sp, #0xe0]
  002152e8  ldrb w25,[x28]
  002152ec  ldr x11,[sp, #0x70]
  002152f0  tst w21,#0x1
  002152f4  ldp x9,x26,[x28, #0x8]
  002152f8  lsr x10,x25,#0x1
  002152fc  csel x20,x11,x8,eq
  00215300  ldr x8,[sp, #0x90]
  00215304  tst w25,#0x1
  00215308  csel x28,x10,x9,eq
  0021530c  csel x24,x8,x26,eq
  00215310  cbz x28,0x003153e8
  00215314  lsr x8,x21,#0x1
  00215318  ldr x9,[sp, #0xd8]
  0021531c  tst w21,#0x1
  00215320  csel x8,x8,x9,eq
  00215324  cmp x8,x28
  00215328  add x19,x20,x8
  0021532c  b.ge 0x003153fc
  00215330  mov x27,x19
  00215334  sub x8,x27,x20
  00215338  cmp x27,x19
  0021533c  ccmn x8,#0x1,#0x4,ne
  00215340  cset w19,ne
  00215344  add x28,sp,#0x40, LSL #12
  00215348  add x28,x28,#0x190
  0021534c  tbz w25,#0x0,0x0031535c
  00215350  mov x0,x26
  00215354  bl 0x0086ac1c
  00215358  ldrb w21,[sp, #0xd0]
  0021535c  tbnz w21,#0x0,0x0031536c
  00215360  ldr x26,[sp, #0xa8]
  00215364  cbnz w19,0x0031537c
  00215368  b 0x003153b4
  0021536c  ldr x0,[sp, #0xe0]
  00215370  bl 0x0086ac1c
  00215374  ldr x26,[sp, #0xa8]
  00215378  tbz w19,#0x0,0x003153b4
  0021537c  ldrb w8,[sp, #0x128]
  00215380  ldp x11,x10,[sp, #0x130]
  00215384  ldr w9,[x26, #0x154]
  00215388  lsr x12,x8,#0x1
  0021538c  tst w8,#0x1
  00215390  orr w9,w9,#0x1
  00215394  csel x1,x23,x10,eq
  00215398  str w9,[x26, #0x154]
  0021539c  csel x2,x12,x11,eq
  002153a0  add x0,sp,#0x140
  002153a4  bl 0x0081b7f0
  002153a8  add x0,sp,#0x140
  002153ac  mov w1,#0xa
  002153b0  bl 0x0081bba8
  002153b4  ldrb w8,[sp, #0xe8]
  002153b8  tbz w8,#0x0,0x003153c4
  002153bc  ldr x0,[sp, #0xf8]
  002153c0  bl 0x0086ac1c
  002153c4  ldrb w8,[sp, #0x100]
  002153c8  tbz w8,#0x0,0x003153d4
  002153cc  ldr x0,[sp, #0x110]
  002153d0  bl 0x0086ac1c
  002153d4  ldrb w8,[sp, #0x128]
  002153d8  tbz w8,#0x0,0x00314698
  002153dc  ldr x0,[sp, #0x138]
  002153e0  bl 0x0086ac1c
  002153e4  b 0x00314698
  002153e8  mov w19,#0x1
  002153ec  add x28,sp,#0x40, LSL #12
  002153f0  add x28,x28,#0x190
  002153f4  tbnz w25,#0x0,0x00315350
  002153f8  b 0x0031535c
  002153fc  ldrb w22,[x24]
  00215400  mov x0,x20
  00215404  sub x8,x8,x28
  00215408  adds x2,x8,#0x1
  0021540c  b.cs 0x00315330
  00215410  mov w1,w22
  00215414  bl 0x008715a0
  00215418  cbz x0,0x00315330
  0021541c  mov x1,x24
  00215420  mov x2,x28
  00215424  mov x27,x0
  00215428  bl 0x00871500
  0021542c  cbz w0,0x00315334
  00215430  add x0,x27,#0x1
  00215434  sub x8,x19,x0
  00215438  cmp x8,x28
  0021543c  b.ge 0x00315404
  00215440  b 0x00315330
  00215444  adrp x0,0x942000
  00215448  add x0,x0,#0xe78
  0021544c  bl 0x008508d4
  00215450  cbz w0,0x003149b0
  00215454  bl 0x00324f88
  00215458  adrp x0,0x943000
  0021545c  add x0,x0,#0x508
  00215460  bl 0x00325018
  00215464  adrp x8,0x942000
  00215468  add x8,x8,#0xe70
  0021546c  str x0,[x8], #0x8
  00215470  mov x0,x8
  00215474  bl 0x00850a04
  00215478  add x28,sp,#0x40, LSL #12
  0021547c  add x28,x28,#0x190
  00215480  b 0x003149b0
  00215484  adrp x0,0x942000
  00215488  add x0,x0,#0xe90
  0021548c  bl 0x008508d4
  00215490  cbz w0,0x00314a84
  00215494  bl 0x00325078
  00215498  adrp x0,0x943000
  0021549c  add x0,x0,#0x4b8
  002154a0  bl 0x00325108
  002154a4  adrp x8,0x942000
  002154a8  add x8,x8,#0xe88
  002154ac  str x0,[x8], #0x8
  002154b0  mov x0,x8
  002154b4  bl 0x00850a04
  002154b8  b 0x00314a84
  002154bc  adrp x0,0x942000
  002154c0  add x0,x0,#0xed8
  002154c4  bl 0x008508d4
  002154c8  cbz w0,0x00315274
  002154cc  bl 0x00325324
  002154d0  adrp x0,0x942000
  002154d4  add x0,x0,#0x8e8
  002154d8  bl 0x003253ac
  002154dc  adrp x8,0x942000
  002154e0  add x8,x8,#0xed0
  002154e4  str x0,[x8], #0x8
  002154e8  mov x0,x8
  002154ec  bl 0x00850a04
  002154f0  add x28,sp,#0x40, LSL #12
  002154f4  add x28,x28,#0x190
  002154f8  b 0x00315274
  002154fc  adrp x0,0x942000
  00215500  add x0,x0,#0xea8
  00215504  bl 0x008508d4
  00215508  cbz w0,0x00314c00
  0021550c  bl 0x0032515c
  00215510  adrp x0,0x943000
  00215514  add x0,x0,#0x458
  00215518  bl 0x003251e8
  0021551c  adrp x8,0x942000
  00215520  add x8,x8,#0xea0
  00215524  str x0,[x8], #0x8
  00215528  mov x0,x8
  0021552c  bl 0x00850a04
  00215530  b 0x00314c00
  00215534  adrp x0,0x942000
  00215538  add x0,x0,#0xec0
  0021553c  bl 0x008508d4
  00215540  cbz w0,0x00314e34
  00215544  bl 0x0032523c
  00215548  adrp x0,0x942000
  0021554c  add x0,x0,#0x910
  00215550  bl 0x003252cc
  00215554  adrp x8,0x942000
  00215558  add x8,x8,#0xeb8
  0021555c  str x0,[x8], #0x8
  00215560  mov x0,x8
  00215564  bl 0x00850a04
  00215568  b 0x00314e34
  0021556c  ldr x0,[sp, #0xa0]
  00215570  bl 0x008715b0
  00215574  ldrb w10,[sp, #0x140]
  00215578  ldr x8,[sp, #0x148]
  0021557c  lsr x9,x10,#0x1
  00215580  ands w10,w10,#0x1
  00215584  csel x11,x9,x8,eq
  00215588  cbnz x11,0x0031560c
  0021558c  adrp x8,0x942000
  00215590  add x8,x8,#0xef0
  00215594  ldarb w8,[x8]
  00215598  tbz w8,#0x0,0x00316df8
  0021559c  adrp x8,0x942000
  002155a0  ldr x21,[x8, #0xee8]
  002155a4  mov x0,x21
  002155a8  bl 0x008714a0
  002155ac  cmn x0,#0x10
  002155b0  b.cs 0x00316e3c
  002155b4  mov x20,x0
  002155b8  cmp x0,#0x17
  002155bc  b.cs 0x00315908
  002155c0  add x9,sp,#0x40, LSL #12
  002155c4  lsl w8,w20,#0x1
  002155c8  add x9,x9,#0x190
  002155cc  orr x22,x9,#0x1
  002155d0  strb w8,[x28]
  002155d4  cbnz x20,0x00315928
  002155d8  ldrb w8,[sp, #0x140]
  002155dc  strb wzr,[x22, x20]
  002155e0  tbz w8,#0x0,0x003155ec
  002155e4  ldr x0,[sp, #0x150]
  002155e8  bl 0x0086ac1c
  002155ec  ldr q0,[x28]
  002155f0  ldr x11,[x28, #0x10]
  002155f4  str q0,[sp, #0x140]
  002155f8  ldrb w10,[sp, #0x140]
  002155fc  ldr x8,[sp, #0x148]
  00215600  str x11,[sp, #0x150]
  00215604  lsr x9,x10,#0x1
  00215608  and w10,w10,#0x1
  0021560c  ldr x11,[sp, #0x150]
  00215610  add x12,sp,#0x140
  00215614  cmp w10,#0x0
  00215618  orr x12,x12,#0x1
  0021561c  csel x1,x9,x8,eq
  00215620  csel x0,x12,x11,eq
  00215624  add x2,x26,#0x128
  00215628  bl 0x0032e6b8
  0021562c  ldrb w8,[sp, #0xb0]
  00215630  ldr x9,[sp, #0xb8]
  00215634  ldrb w11,[sp, #0x140]
  00215638  lsr x10,x8,#0x1
  0021563c  tst w8,#0x1
  00215640  csel x19,x10,x9,eq
  00215644  tbnz w11,#0x0,0x00315728
  00215648  ldrb w8,[sp, #0x160]
  0021564c  tbnz w8,#0x0,0x00315738
  00215650  cbnz x19,0x00315744
  00215654  b 0x00315990
  00215658  adrp x8,0x942000
  0021565c  add x8,x8,#0xe48
  00215660  ldarb w8,[x8]
  00215664  tbz w8,#0x0,0x00316cd0
  00215668  adrp x8,0x942000
  0021566c  ldr x21,[x8, #0xe40]
  00215670  mov x0,x21
  00215674  bl 0x008714a0
  00215678  cmn x0,#0x10
  0021567c  b.cs 0x00316d14
  00215680  mov x20,x0
  00215684  cmp x0,#0x17
  00215688  b.cs 0x003158b8
  0021568c  lsl w8,w20,#0x1
  00215690  add x9,sp,#0x190
  00215694  orr x22,x9,#0x1
  00215698  strb w8,[sp, #0x190]
  0021569c  cbnz x20,0x003158d8
  002156a0  ldrb w8,[sp, #0xb0]
  002156a4  strb wzr,[x22, x20]
  002156a8  tbz w8,#0x0,0x003156b4
  002156ac  ldr x0,[sp, #0xc0]
  002156b0  bl 0x0086ac1c
  002156b4  ldr x8,[sp, #0x1a0]
  002156b8  ldr w9,[x26, #0x154]
  002156bc  ldr q0,[sp, #0x190]
  002156c0  str x8,[sp, #0xc0]
  002156c4  orr w8,w9,#0x2
  002156c8  str q0,[sp, #0xb0]
  002156cc  str w8,[x26, #0x154]
  002156d0  ldrb w8,[x26, #0x14c]
  002156d4  tbz w8,#0x2,0x0031574c
  002156d8  adrp x8,0x942000
  002156dc  add x8,x8,#0xf08
  002156e0  ldarb w8,[x8]
  002156e4  tbz w8,#0x0,0x00316afc
  002156e8  adrp x8,0x942000
  002156ec  ldr x21,[x8, #0xf00]
  002156f0  mov x0,x21
  002156f4  bl 0x008714a0
  002156f8  cmn x0,#0x10
  002156fc  b.cs 0x00316b40
  00215700  mov x20,x0
  00215704  cmp x0,#0x17
  00215708  b.cs 0x00315798
  0021570c  add x9,sp,#0x40, LSL #12
  00215710  lsl w8,w20,#0x1
  00215714  add x9,x9,#0x190
  00215718  orr x22,x9,#0x1
  0021571c  strb w8,[x28]
  00215720  cbnz x20,0x003157b8
  00215724  b 0x003157c8
  00215728  ldr x0,[sp, #0x150]
  0021572c  bl 0x0086ac1c
  00215730  ldrb w8,[sp, #0x160]
  00215734  tbz w8,#0x0,0x00315650
  00215738  ldr x0,[sp, #0x170]
  0021573c  bl 0x0086ac1c
  00215740  cbz x19,0x00315990
  00215744  ldrb w8,[x26, #0x14c]
  00215748  tbnz w8,#0x2,0x003156d8
  0021574c  adrp x8,0x942000
  00215750  add x8,x8,#0xf20
  00215754  ldarb w8,[x8]
  00215758  tbz w8,#0x0,0x00316b60
  0021575c  adrp x8,0x942000
  00215760  ldr x21,[x8, #0xf18]
  00215764  mov x0,x21
  00215768  bl 0x008714a0
  0021576c  cmn x0,#0x10
  00215770  b.cs 0x00316b9c
  00215774  mov x20,x0
  00215778  cmp x0,#0x17
  0021577c  b.cs 0x0031584c
  00215780  lsl w8,w20,#0x1
  00215784  add x9,sp,#0x190
  00215788  orr x22,x9,#0x1
  0021578c  strb w8,[sp, #0x190]
  00215790  cbnz x20,0x0031586c
  00215794  b 0x0031587c
  00215798  orr x8,x20,#0xf
  0021579c  add x23,x8,#0x1
  002157a0  mov x0,x23
  002157a4  bl 0x0086ab34
  002157a8  orr x8,x23,#0x1
  002157ac  mov x22,x0
  002157b0  stp x20,x0,[x28, #0x8]
  002157b4  str x8,[x28]
  002157b8  mov x0,x22
  002157bc  mov x1,x21
  002157c0  mov x2,x20
  002157c4  bl 0x008714b0
  002157c8  ldrb w8,[sp, #0xb0]
  002157cc  ldp x11,x10,[sp, #0xb8]
  002157d0  add x9,sp,#0xb0
  002157d4  strb wzr,[x22, x20]
  002157d8  lsr x12,x8,#0x1
  002157dc  orr x9,x9,#0x1
  002157e0  tst w8,#0x1
  002157e4  csel x1,x9,x10,eq
  002157e8  csel x2,x12,x11,eq
  002157ec  add x0,sp,#0x40, LSL #12
  002157f0  add x0,x0,#0x190
  002157f4  bl 0x0081b7f0
  002157f8  ldr x8,[x0, #0x10]
  002157fc  ldr q0,[x0]
  00215800  str x8,[sp, #0x1a0]
  00215804  str q0,[sp, #0x190]
  00215808  stp xzr,xzr,[x0, #0x8]
  0021580c  str xzr,[x0]
  00215810  ldrb w8,[sp, #0x190]
  00215814  ldr x2,[sp, #0x198]
  00215818  lsr x9,x8,#0x1
  0021581c  ands w8,w8,#0x1
  00215820  csel x9,x9,x2,eq
  00215824  cbz x9,0x00315968
  00215828  ldp x21,x9,[x26, #0x1a8]
  0021582c  cmp x21,x9
  00215830  b.cs 0x003158f8
  00215834  cbnz w8,0x00315948
  00215838  ldr x8,[sp, #0x1a0]
  0021583c  ldr q0,[sp, #0x190]
  00215840  str x8,[x21, #0x10]
  00215844  str q0,[x21]
  00215848  b 0x00315954
  0021584c  orr x8,x20,#0xf
  00215850  add x23,x8,#0x1
  00215854  mov x0,x23
  00215858  bl 0x0086ab34
  0021585c  orr x8,x23,#0x1
  00215860  mov x22,x0
  00215864  stp x20,x0,[sp, #0x198]
  00215868  str x8,[sp, #0x190]
  0021586c  mov x0,x22
  00215870  mov x1,x21
  00215874  mov x2,x20
  00215878  bl 0x008714b0
  0021587c  strb wzr,[x22, x20]
  00215880  add x9,sp,#0x190
  00215884  ldrb w8,[sp, #0x190]
  00215888  ldp x11,x10,[sp, #0x198]
  0021588c  orr x9,x9,#0x1
  00215890  lsr x12,x8,#0x1
  00215894  tst w8,#0x1
  00215898  csel x0,x9,x10,eq
  0021589c  csel x1,x12,x11,eq
  002158a0  add x2,x26,#0x128
  002158a4  bl 0x0032e6b8
  002158a8  ldrb w8,[sp, #0x190]
  002158ac  tbz w8,#0x0,0x00315990
  002158b0  ldr x0,[sp, #0x1a0]
  002158b4  b 0x0031598c
  002158b8  orr x8,x20,#0xf
  002158bc  add x23,x8,#0x1
  002158c0  mov x0,x23
  002158c4  bl 0x0086ab34
  002158c8  orr x8,x23,#0x1
  002158cc  mov x22,x0
  002158d0  stp x20,x0,[sp, #0x198]
  002158d4  str x8,[sp, #0x190]
  002158d8  mov x0,x22
  002158dc  mov x1,x21
  002158e0  mov x2,x20
  002158e4  bl 0x008714b0
  002158e8  ldrb w8,[sp, #0xb0]
  002158ec  strb wzr,[x22, x20]
  002158f0  tbnz w8,#0x0,0x003156ac
  002158f4  b 0x003156b4
  002158f8  add x0,x26,#0x1a0
  002158fc  add x1,sp,#0x190
  00215900  bl 0x0031d63c
  00215904  b 0x0031595c
  00215908  orr x8,x20,#0xf
  0021590c  add x23,x8,#0x1
  00215910  mov x0,x23
  00215914  bl 0x0086ab34
  00215918  orr x8,x23,#0x1
  0021591c  mov x22,x0
  00215920  stp x20,x0,[x28, #0x8]
  00215924  str x8,[x28]
  00215928  mov x0,x22
  0021592c  mov x1,x21
  00215930  mov x2,x20
  00215934  bl 0x008714b0
  00215938  ldrb w8,[sp, #0x140]
  0021593c  strb wzr,[x22, x20]
  00215940  tbnz w8,#0x0,0x003155e4
  00215944  b 0x003155ec
  00215948  ldr x1,[sp, #0x1a0]
  0021594c  mov x0,x21
  00215950  bl 0x002f188c
  00215954  add x0,x21,#0x18
  00215958  str x0,[x26, #0x1a8]
  0021595c  ldrb w8,[sp, #0x190]
  00215960  str x0,[x26, #0x1a8]
  00215964  and w8,w8,#0x1
  00215968  ldr w9,[x26, #0x150]
  0021596c  orr w9,w9,#0x100
  00215970  str w9,[x26, #0x150]
  00215974  cbz w8,0x00315980
  00215978  ldr x0,[sp, #0x1a0]
  0021597c  bl 0x0086ac1c
  00215980  ldrb w8,[x28]
  00215984  tbz w8,#0x0,0x00315990
  00215988  ldr x0,[x28, #0x10]
  0021598c  bl 0x0086ac1c
  00215990  adrp x8,0x942000
  00215994  add x8,x8,#0xf30
  00215998  ldarb w8,[x8]
  0021599c  tbz w8,#0x0,0x003165e8
  002159a0  mov w22,wzr
  002159a4  mov x23,xzr
  002159a8  mov w24,#0xbf000000
  002159ac  adrp x25,0x943000
  002159b0  add x25,x25,#0x8d0
  002159b4  mov w27,#0x18000000
  002159b8  mov w28,#0xd61f0000
  002159bc  b 0x003159cc
  002159c0  add x23,x23,#0x10
  002159c4  cmp x23,#0x70
  002159c8  b.eq 0x00315b8c
  002159cc  add x8,x25,x23
  002159d0  ldr x1,[x8, #0x3d8]
  002159d4  mov x0,xzr
  002159d8  bl 0x008716c0
  002159dc  mov x20,x0
  002159e0  cbz x0,0x003159c0
  002159e4  cmn x20,#0x5
  002159e8  b.hi 0x003159c0
  002159ec  mov x0,x20
  002159f0  mov w1,#0x4
  002159f4  bl 0x003262e8
  002159f8  tbz w0,#0x0,0x003159c0
  002159fc  mov x21,x20
  00215a00  ldr w19,[x21], #0x4
  00215a04  mov x0,x21
  00215a08  mov w1,#0x4
  00215a0c  bl 0x003262e8
  00215a10  tbz w0,#0x0,0x003159c0
  00215a14  orr w8,w19,#0x80000000
  00215a18  lsr w8,w8,#0x1a
  00215a1c  cmp w8,#0x25
  00215a20  b.ne 0x00315b30
  00215a24  lsl x8,x19,#0x26
  00215a28  add x21,x20,x8, ASR #0x24
  00215a2c  add x26,sp,#0x40, LSL #12
  00215a30  add x8,sp,#0x40, LSL #12
  00215a34  stp xzr,xzr,[sp, #0x190]
  00215a38  add x26,x26,#0x190
  00215a3c  str xzr,[sp, #0x1a0]
  00215a40  stp xzr,xzr,[x8, #0x190]!
  00215a44  str xzr,[x8, #0x10]
  00215a48  add x1,sp,#0x190
  00215a4c  mov x0,x20
  00215a50  bl 0x00326850
  00215a54  add x1,sp,#0x40, LSL #12
  00215a58  mov x0,x21
  00215a5c  add x1,x1,#0x190
  00215a60  bl 0x00326850
  00215a64  tbz w0,#0x0,0x00315af0
  00215a68  add x9,sp,#0x40, LSL #12
  00215a6c  add x26,sp,#0x40, LSL #12
  00215a70  add x9,x9,#0x190
  00215a74  add x26,x26,#0x190
  00215a78  ldrb w8,[x9]
  00215a7c  ldr x9,[x9, #0x8]
  00215a80  lsr x10,x8,#0x1
  00215a84  tst w8,#0x1
  00215a88  csel x8,x10,x9,eq
  00215a8c  cbz x8,0x00315af0
  00215a90  add x0,sp,#0x40, LSL #12
  00215a94  add x0,x0,#0x190
  00215a98  bl 0x003184d0
  00215a9c  tbnz w0,#0x0,0x00315af0
  00215aa0  add x0,sp,#0x40, LSL #12
  00215aa4  add x0,x0,#0x190
  00215aa8  bl 0x00326b08
  00215aac  tbz w0,#0x0,0x00315af0
  00215ab0  ldrb w8,[sp, #0x190]
  00215ab4  ldr x9,[sp, #0x198]
  00215ab8  lsr x10,x8,#0x1
  00215abc  tst w8,#0x1
  00215ac0  csel x8,x10,x9,eq
  00215ac4  cbz x8,0x00315b7c
  00215ac8  add x0,sp,#0x190
  00215acc  bl 0x00326b08
  00215ad0  tbz w0,#0x0,0x00315b7c
  00215ad4  add x0,sp,#0x40, LSL #12
  00215ad8  add x0,x0,#0x190
  00215adc  bl 0x00326b08
  00215ae0  eor w19,w0,#0x1
  00215ae4  ldrb w8,[x26]
  00215ae8  tbnz w8,#0x0,0x00315afc
  00215aec  b 0x00315b04
  00215af0  mov w19,#0x1
  00215af4  ldrb w8,[x26]
  00215af8  tbz w8,#0x0,0x00315b04
  00215afc  ldr x0,[x26, #0x10]
  00215b00  bl 0x0086ac1c
  00215b04  ldrb w8,[sp, #0x190]
  00215b08  tbnz w8,#0x0,0x00315b14
  00215b0c  tbz w19,#0x0,0x003159c0
  00215b10  b 0x00315b20
  00215b14  ldr x0,[sp, #0x1a0]
  00215b18  bl 0x0086ac1c
  00215b1c  tbz w19,#0x0,0x003159c0
  00215b20  add x8,x25,x23
  00215b24  ldr w8,[x8, #0x3e0]
  00215b28  orr w22,w8,w22
  00215b2c  b 0x003159c0
  00215b30  and w8,w19,w24
  00215b34  cmp w8,w27
  00215b38  b.ne 0x003159c0
  00215b3c  ldr w8,[x21]
  00215b40  mov w9,#0xfc1f
  00215b44  movk w9,#0xffdf, LSL #16
  00215b48  and w8,w8,w9
  00215b4c  cmp w8,w28
  00215b50  b.ne 0x003159c0
  00215b54  ubfx x8,x19,#0x5,#0x1b
  00215b58  lsl x8,x8,#0x2d
  00215b5c  add x21,x20,x8, ASR #0x2b
  00215b60  mov x0,x21
  00215b64  mov w1,#0x8
  00215b68  bl 0x003262e8
  00215b6c  tbz w0,#0x0,0x003159c0
  00215b70  ldr x21,[x21]
  00215b74  cbnz x21,0x00315a2c
  00215b78  b 0x003159c0
  00215b7c  mov w19,wzr
  00215b80  ldrb w8,[x26]
  00215b84  tbz w8,#0x0,0x00315b04
  00215b88  b 0x00315afc
  00215b8c  ldr x19,[sp, #0xa8]
  00215b90  str w22,[x19, #0x148]
  00215b94  cbz w22,0x00315ca8
  00215b98  ldr w8,[x19, #0x14c]
  00215b9c  orr w8,w8,#0x10
  00215ba0  str w8,[x19, #0x14c]
  00215ba4  adrp x8,0x943000
  00215ba8  add x8,x8,#0xe8
  00215bac  ldarb w8,[x8]
  00215bb0  tbz w8,#0x0,0x003167d8
  00215bb4  adrp x8,0x943000
  00215bb8  ldr x21,[x8, #0xe0]
  00215bbc  mov x0,x21
  00215bc0  bl 0x008714a0
  00215bc4  cmn x0,#0x10
  00215bc8  b.cs 0x00316814
  00215bcc  mov x20,x0
  00215bd0  cmp x0,#0x17
  00215bd4  b.cs 0x00315bf0
  00215bd8  lsl w8,w20,#0x1
  00215bdc  add x9,sp,#0x190
  00215be0  orr x22,x9,#0x1
  00215be4  strb w8,[sp, #0x190]
  00215be8  cbnz x20,0x00315c10
  00215bec  b 0x00315c20
  00215bf0  orr x8,x20,#0xf
  00215bf4  add x23,x8,#0x1
  00215bf8  mov x0,x23
  00215bfc  bl 0x0086ab34
  00215c00  orr x8,x23,#0x1
  00215c04  mov x22,x0
  00215c08  stp x20,x0,[sp, #0x198]
  00215c0c  str x8,[sp, #0x190]
  00215c10  mov x0,x22
  00215c14  mov x1,x21
  00215c18  mov x2,x20
  00215c1c  bl 0x008714b0
  00215c20  strb wzr,[x22, x20]
  00215c24  ldrb w8,[sp, #0x190]
  00215c28  ldr x2,[sp, #0x198]
  00215c2c  lsr x9,x8,#0x1
  00215c30  ands w8,w8,#0x1
  00215c34  csel x9,x9,x2,eq
  00215c38  cbz x9,0x00315c90
  00215c3c  ldp x21,x9,[x19, #0x1a8]
  00215c40  cmp x21,x9
  00215c44  b.cs 0x00315c60
  00215c48  cbnz w8,0x00315c70
  00215c4c  ldr x8,[sp, #0x1a0]
  00215c50  ldr q0,[sp, #0x190]
  00215c54  str x8,[x21, #0x10]
  00215c58  str q0,[x21]
  00215c5c  b 0x00315c7c
  00215c60  add x0,x19,#0x1a0
  00215c64  add x1,sp,#0x190
  00215c68  bl 0x0031d63c
  00215c6c  b 0x00315c84
  00215c70  ldr x1,[sp, #0x1a0]
  00215c74  mov x0,x21
  00215c78  bl 0x002f188c
  00215c7c  add x0,x21,#0x18
  00215c80  str x0,[x19, #0x1a8]
  00215c84  ldrb w8,[sp, #0x190]
  00215c88  str x0,[x19, #0x1a8]
  00215c8c  and w8,w8,#0x1
  00215c90  ldr w9,[x19, #0x150]
  00215c94  orr w9,w9,#0x200
  00215c98  str w9,[x19, #0x150]
  00215c9c  cbz w8,0x00315ca8
  00215ca0  ldr x0,[sp, #0x1a0]
  00215ca4  bl 0x0086ac1c
  00215ca8  ldp x8,x9,[x19, #0x1a0]
  00215cac  cmp x8,x9
  00215cb0  ldrb w8,[sp, #0xb0]
  00215cb4  cset w9,eq
  00215cb8  strb w9,[x19]
  00215cbc  tbz w8,#0x0,0x00315cc8
  00215cc0  ldr x0,[sp, #0xc0]
  00215cc4  bl 0x0086ac1c
  00215cc8  ldr x8,[sp, #0x60]
  00215ccc  ldr x8,[x8, #0x28]
  00215cd0  ldur x9,[x29, #-0x28]
  00215cd4  cmp x8,x9
  00215cd8  b.ne 0x00317ae0
  00215cdc  add sp,sp,#0x40, LSL #12
  00215ce0  add sp,sp,#0x380
  00215ce4  ldp x20,x19,[sp, #0x60]
  00215ce8  ldp x22,x21,[sp, #0x50]
  00215cec  ldp x24,x23,[sp, #0x40]
  00215cf0  ldp x26,x25,[sp, #0x30]
  00215cf4  ldp x28,x27,[sp, #0x20]
  00215cf8  ldp x29,x30,[sp, #0x10]
  00215cfc  ldr d8,[sp], #0x70
  00215d00  autiasp
  00215d04  ret
  00215d08  ldr x8,[x20]
  00215d0c  ldr x8,[x8, #0x720]
  00215d10  mov x0,x20
  00215d14  blr x8
  00215d18  tst w0,#0xff
  00215d1c  b.eq 0x0031609c
  00215d20  ldr x8,[x20]
  00215d24  ldr x8,[x8, #0x88]
  00215d28  mov x0,x20
  00215d2c  blr x8
  00215d30  b 0x0031609c
  00215d34  mov x0,x21
  00215d38  bl 0x0081e158
  00215d3c  b 0x00313434
  00215d40  ldr x8,[x20]
  00215d44  ldr x8,[x8, #0x720]
  00215d48  mov x0,x20
  00215d4c  blr x8
  00215d50  tst w0,#0xff
  00215d54  b.eq 0x00315dfc
  00215d58  ldr x8,[x20]
  00215d5c  ldr x8,[x8, #0x88]
  00215d60  mov x0,x20
  00215d64  blr x8
  00215d68  b 0x00315dfc
  00215d6c  mov x0,x21
  00215d70  bl 0x0081e158
  00215d74  b 0x00313434
  00215d78  mov x0,x21
  00215d7c  bl 0x0081e158
  00215d80  b 0x00313434
  00215d84  ldr x8,[x20]
  00215d88  ldr x8,[x8, #0x720]
  00215d8c  mov x0,x20
  00215d90  blr x8
  00215d94  tst w0,#0xff
  00215d98  b.eq 0x00315de8
  00215d9c  ldr x8,[x20]
  00215da0  ldr x8,[x8, #0x88]
  00215da4  mov x0,x20
  00215da8  blr x8
  00215dac  b 0x00315de8
  00215db0  ldr x8,[x8, #0x720]
  00215db4  mov x0,x20
  00215db8  blr x8
  00215dbc  tst w0,#0xff
  00215dc0  b.eq 0x00315dd4
  00215dc4  ldr x8,[x20]
  00215dc8  ldr x8,[x8, #0x88]
  00215dcc  mov x0,x20
  00215dd0  blr x8
  00215dd4  ldr x8,[x20]
  00215dd8  ldr x8,[x8, #0xb8]
  00215ddc  mov x0,x20
  00215de0  mov x1,x25
  00215de4  blr x8
  00215de8  ldr x8,[x20]
  00215dec  ldr x8,[x8, #0xb8]
  00215df0  mov x0,x20
  00215df4  mov x1,x24
  00215df8  blr x8
  00215dfc  mov x0,x20
  00215e00  mov x1,x21
  00215e04  mov x2,x23
  00215e08  bl 0x00301f4c
  00215e0c  ldr x8,[x20]
  00215e10  mov x23,x0
  00215e14  ldr x8,[x8, #0x720]
  00215e18  mov x0,x20
  00215e1c  blr x8
  00215e20  tst w0,#0xff
  00215e24  b.eq 0x00315e38
  00215e28  ldr x8,[x20]
  00215e2c  ldr x8,[x8, #0x88]
  00215e30  mov x0,x20
  00215e34  blr x8
  00215e38  cbz x23,0x0031609c
  00215e3c  ldr x9,[sp, #0xa8]
  00215e40  ldrb w8,[x9, #0x8]
  00215e44  ldr x9,[x9, #0x10]
  00215e48  lsr x10,x8,#0x1
  00215e4c  tst w8,#0x1
  00215e50  ldr x8,[x20]
  00215e54  csel x9,x10,x9,eq
  00215e58  cbz x9,0x0031608c
  00215e5c  ldr x8,[x8, #0xf8]
  00215e60  mov x0,x20
  00215e64  mov x1,x23
  00215e68  blr x8
  00215e6c  str x0,[sp, #0xa0]
  00215e70  adrp x8,0x942000
  00215e74  add x8,x8,#0xa40
  00215e78  adrp x19,0x942000
  00215e7c  add x19,x19,#0xa38
  00215e80  ldarb w8,[x8]
  00215e84  tbz w8,#0x0,0x00316fb4
  00215e88  ldr x25,[x19], #0x20
  00215e8c  ldarb w8,[x19]
  00215e90  tbz w8,#0x0,0x00316fe8
  00215e94  ldr x8,[x20]
  00215e98  adrp x9,0x942000
  00215e9c  ldr x3,[x9, #0xa50]
  00215ea0  ldr x8,[x8, #0x108]
  00215ea4  ldr x1,[sp, #0xa0]
  00215ea8  mov x0,x20
  00215eac  mov x2,x25
  00215eb0  blr x8
  00215eb4  mov x25,x0
  00215eb8  cbz x0,0x0031604c
  00215ebc  ldr x11,[sp, #0xa8]
  00215ec0  ldr x9,[x20]
  00215ec4  ldrb w8,[x11, #0x8]
  00215ec8  ldr x10,[x11, #0x18]
  00215ecc  add x11,x11,#0x9
  00215ed0  tst w8,#0x1
  00215ed4  ldr x8,[x9, #0x538]
  00215ed8  csel x1,x11,x10,eq
  00215edc  mov x0,x20
  00215ee0  blr x8
  00215ee4  mov x26,x0
  00215ee8  mov x0,x20
  00215eec  mov x1,x23
  00215ef0  mov x2,x25
  00215ef4  mov x3,x26
  00215ef8  mov w4,#0x8000000
  00215efc  bl 0x00301f4c
  00215f00  ldr x8,[x20]
  00215f04  mov x25,x0
  00215f08  ldr x8,[x8, #0x720]
  00215f0c  mov x0,x20
  00215f10  blr x8
  00215f14  tst w0,#0xff
  00215f18  b.eq 0x00315f2c
  00215f1c  ldr x8,[x20]
  00215f20  ldr x8,[x8, #0x88]
  00215f24  mov x0,x20
  00215f28  blr x8
  00215f2c  cbz x26,0x00315f44
  00215f30  ldr x8,[x20]
  00215f34  ldr x8,[x8, #0xb8]
  00215f38  mov x0,x20
  00215f3c  mov x1,x26
  00215f40  blr x8
  00215f44  ldr x8,[x20]
  00215f48  cbz x25,0x00316078
  00215f4c  ldr x8,[x8, #0xf8]
  00215f50  mov x0,x20
  00215f54  mov x1,x25
  00215f58  blr x8
  00215f5c  str x0,[sp, #0x98]
  00215f60  adrp x8,0x942000
  00215f64  add x8,x8,#0xa70
  00215f68  adrp x19,0x942000
  00215f6c  add x19,x19,#0xa68
  00215f70  ldarb w8,[x8]
  00215f74  tbz w8,#0x0,0x003170f0
  00215f78  ldr x26,[x19], #0x20
  00215f7c  ldarb w8,[x19]
  00215f80  tbz w8,#0x0,0x00317124
  00215f84  ldr x8,[x20]
  00215f88  adrp x9,0x942000
  00215f8c  ldr x3,[x9, #0xa80]
  00215f90  ldr x8,[x8, #0x2f0]
  00215f94  ldr x1,[sp, #0x98]
  00215f98  mov x0,x20
  00215f9c  mov x2,x26
  00215fa0  blr x8
  00215fa4  ldr x8,[x20]
  00215fa8  mov x2,x0
  00215fac  cbz x0,0x003160c8
  00215fb0  ldr x8,[x8, #0x2f8]
  00215fb4  mov x0,x20
  00215fb8  mov x1,x25
  00215fbc  blr x8
  00215fc0  mov x24,x0
  00215fc4  cbz x0,0x00316120
  00215fc8  ldr x8,[x20]
  00215fcc  ldr x8,[x8, #0xf8]
  00215fd0  mov x0,x20
  00215fd4  mov x1,x24
  00215fd8  blr x8
  00215fdc  mov x26,x0
  00215fe0  bl 0x0031ac5c
  00215fe4  mov x27,x0
  00215fe8  bl 0x0031acf8
  00215fec  ldr x8,[x20]
  00215ff0  mov x3,x0
  00215ff4  ldr x8,[x8, #0x108]
  00215ff8  mov x0,x20
  00215ffc  mov x1,x26
  00216000  mov x2,x27
  00216004  blr x8
  00216008  mov x2,x0
  0021600c  cbz x0,0x003160f0
  00216010  mov x0,x20
  00216014  mov x1,x24
  00216018  bl 0x00301f4c
  0021601c  ldr x8,[x20]
  00216020  mov x27,x0
  00216024  ldr x8,[x8, #0x720]
  00216028  mov x0,x20
  0021602c  blr x8
  00216030  tst w0,#0xff
  00216034  b.eq 0x003160f4
  00216038  ldr x8,[x20]
  0021603c  ldr x8,[x8, #0x88]
  00216040  mov x0,x20
  00216044  blr x8
  00216048  b 0x003160f4
  0021604c  ldr x8,[x20]
  00216050  ldr x8,[x8, #0x720]
  00216054  mov x0,x20
  00216058  blr x8
  0021605c  tst w0,#0xff
  00216060  b.eq 0x00316074
  00216064  ldr x8,[x20]
  00216068  ldr x8,[x8, #0x88]
  0021606c  mov x0,x20
  00216070  blr x8
  00216074  ldr x8,[x20]
  00216078  ldr x8,[x8, #0xb8]
  0021607c  ldr x1,[sp, #0xa0]
  00216080  mov x0,x20
  00216084  blr x8
  00216088  ldr x8,[x20]
  0021608c  ldr x8,[x8, #0xb8]
  00216090  mov x0,x20
  00216094  mov x1,x23
  00216098  blr x8
  0021609c  ldr x8,[x20]
  002160a0  ldr x8,[x8, #0xb8]
  002160a4  mov x0,x20
  002160a8  mov x1,x22
  002160ac  blr x8
  002160b0  ldr x8,[x20]
  002160b4  ldr x8,[x8, #0xb8]
  002160b8  mov x0,x20
  002160bc  mov x1,x21
  002160c0  blr x8
  002160c4  b 0x00312688
  002160c8  ldr x8,[x8, #0x720]
  002160cc  mov x0,x20
  002160d0  blr x8
  002160d4  tst w0,#0xff
  002160d8  b.eq 0x00316120
  002160dc  ldr x8,[x20]
  002160e0  ldr x8,[x8, #0x88]
  002160e4  mov x0,x20
  002160e8  blr x8
  002160ec  b 0x00316120
  002160f0  mov x27,xzr
  002160f4  ldr x8,[x20]
  002160f8  ldr x8,[x8, #0xb8]
  002160fc  mov x0,x20
  00216100  mov x1,x26
  00216104  blr x8
  00216108  ldr x8,[x20]
  0021610c  ldr x8,[x8, #0xb8]
  00216110  mov x0,x20
  00216114  mov x1,x24
  00216118  blr x8
  0021611c  cbnz x27,0x0031616c
  00216120  bl 0x0031ad94
  00216124  mov x26,x0
  00216128  bl 0x0031ae30
  0021612c  ldr x8,[x20]
  00216130  mov x3,x0
  00216134  ldr x8,[x8, #0x2f0]
  00216138  ldr x1,[sp, #0x98]
  0021613c  mov x0,x20
  00216140  mov x2,x26
  00216144  blr x8
  00216148  ldr x8,[x20]
  0021614c  mov x2,x0
  00216150  cbz x0,0x003162b8
  00216154  ldr x8,[x8, #0x2f8]
  00216158  mov x0,x20
  0021615c  mov x1,x25
  00216160  blr x8
  00216164  mov x27,x0
  00216168  cbz x0,0x003162dc
  0021616c  ldr x8,[x20]
  00216170  ldr x8,[x8, #0x558]
  00216174  mov x0,x20
  00216178  mov x1,x27
  0021617c  blr x8
  00216180  cmp w0,#0x1
  00216184  b.lt 0x003162b0
  00216188  ldr x8,[x20]
  0021618c  ldr x8,[x8, #0x568]
  00216190  mov x0,x20
  00216194  mov x1,x27
  00216198  mov w2,wzr
  0021619c  blr x8
  002161a0  mov x19,x0
  002161a4  cbz x19,0x003162b0
  002161a8  ldr x8,[x20]
  002161ac  mov x1,x19
  002161b0  ldr x8,[x8, #0xf8]
  002161b4  mov x0,x20
  002161b8  blr x8
  002161bc  str x0,[sp, #0x90]
  002161c0  bl 0x0031aecc
  002161c4  mov x26,x0
  002161c8  bl 0x0031af68
  002161cc  ldr x8,[x20]
  002161d0  mov x3,x0
  002161d4  ldr x8,[x8, #0x108]
  002161d8  ldr x1,[sp, #0x90]
  002161dc  mov x0,x20
  002161e0  mov x2,x26
  002161e4  blr x8
  002161e8  mov x2,x0
  002161ec  cbz x0,0x003162e4
  002161f0  mov x0,x20
  002161f4  mov x1,x19
  002161f8  bl 0x00301f4c
  002161fc  str x0,[sp, #0x88]
  00216200  ldr x8,[x20]
  00216204  ldr x8,[x8, #0x720]
  00216208  mov x0,x20
  0021620c  blr x8
  00216210  tst w0,#0xff
  00216214  b.eq 0x00316228
  00216218  ldr x8,[x20]
  0021621c  ldr x8,[x8, #0x88]
  00216220  mov x0,x20
  00216224  blr x8
  00216228  ldr x1,[sp, #0x88]
  0021622c  cbz x1,0x003162e4
  00216230  ldr x8,[x20]
  00216234  ldr x8,[x8, #0x558]
  00216238  mov x0,x20
  0021623c  blr x8
  00216240  mov w26,w0
  00216244  sxtw x1,w26
  00216248  add x0,sp,#0x190
  0021624c  bl 0x0031b004
  00216250  ldr x8,[x20]
  00216254  ldr x4,[sp, #0x190]
  00216258  ldr x8,[x8, #0x640]
  0021625c  ldr x1,[sp, #0x88]
  00216260  mov x0,x20
  00216264  mov w2,wzr
  00216268  mov w3,w26
  0021626c  ldr x24,[sp, #0xa8]
  00216270  blr x8
  00216274  ldp x0,x8,[sp, #0x190]
  00216278  sub x1,x8,x0
  0021627c  add x2,x24,#0x68
  00216280  bl 0x0032e6b8
  00216284  ldr x8,[x20]
  00216288  ldr x8,[x8, #0xb8]
  0021628c  ldr x1,[sp, #0x88]
  00216290  mov x0,x20
  00216294  blr x8
  00216298  ldr x0,[sp, #0x190]
  0021629c  cbz x0,0x003162a8
  002162a0  str x0,[sp, #0x198]
  002162a4  bl 0x0086ac1c
  002162a8  mov w24,#0x1
  002162ac  b 0x003162e8
  002162b0  mov w24,wzr
  002162b4  b 0x00316310
  002162b8  ldr x8,[x8, #0x720]
  002162bc  mov x0,x20
  002162c0  blr x8
  002162c4  tst w0,#0xff
  002162c8  b.eq 0x003162dc
  002162cc  ldr x8,[x20]
  002162d0  ldr x8,[x8, #0x88]
  002162d4  mov x0,x20
  002162d8  blr x8
  002162dc  mov w24,wzr
  002162e0  b 0x00316324
  002162e4  mov w24,wzr
  002162e8  ldr x8,[x20]
  002162ec  ldr x8,[x8, #0xb8]
  002162f0  ldr x1,[sp, #0x90]
  002162f4  mov x0,x20
  002162f8  blr x8
  002162fc  ldr x8,[x20]
  00216300  ldr x8,[x8, #0xb8]
  00216304  mov x0,x20
  00216308  mov x1,x19
  0021630c  blr x8
  00216310  ldr x8,[x20]
  00216314  ldr x8,[x8, #0xb8]
  00216318  mov x0,x20
  0021631c  mov x1,x27
  00216320  blr x8
  00216324  ldr x8,[x20]
  00216328  ldr x8,[x8, #0xb8]
  0021632c  ldr x1,[sp, #0x98]
  00216330  mov x0,x20
  00216334  blr x8
  00216338  ldr x8,[x20]
  0021633c  ldr x8,[x8, #0xb8]
  00216340  mov x0,x20
  00216344  mov x1,x25
  00216348  blr x8
  0021634c  ldr x8,[x20]
  00216350  ldr x8,[x8, #0xb8]
  00216354  ldr x1,[sp, #0xa0]
  00216358  mov x0,x20
  0021635c  blr x8
  00216360  ldr x8,[x20]
  00216364  ldr x8,[x8, #0xb8]
  00216368  mov x0,x20
  0021636c  mov x1,x23
  00216370  blr x8
  00216374  ldr x8,[x20]
  00216378  ldr x8,[x8, #0xb8]
  0021637c  mov x0,x20
  00216380  mov x1,x22
  00216384  blr x8
  00216388  ldr x8,[x20]
  0021638c  ldr x8,[x8, #0xb8]
  00216390  mov x0,x20
  00216394  mov x1,x21
  00216398  blr x8
  0021639c  tbz w24,#0x0,0x00312688
  002163a0  b 0x00312790
  002163a4  ldr x8,[sp, #0x60]
  002163a8  ldr x8,[x8, #0x28]
  002163ac  ldur x9,[x29, #-0x28]
  002163b0  cmp x8,x9
  002163b4  b.ne 0x00317ae0
  002163b8  add x0,sp,#0x128
  002163bc  bl 0x002e4b14
  002163c0  ldr x8,[sp, #0x60]
  002163c4  add x19,sp,#0x40, LSL #12
  002163c8  add x19,x19,#0x190
  002163cc  ldr x8,[x8, #0x28]
  002163d0  ldur x9,[x29, #-0x28]
  002163d4  cmp x8,x9
  002163d8  b.ne 0x00317ae0
  002163dc  add x0,sp,#0x40, LSL #12
  002163e0  add x0,x0,#0x190
  002163e4  bl 0x002e4b14
  002163e8  ldr x8,[sp, #0x60]
  002163ec  add x19,sp,#0x40, LSL #12
  002163f0  add x19,x19,#0x190
  002163f4  ldr x8,[x8, #0x28]
  002163f8  ldur x9,[x29, #-0x28]
  002163fc  cmp x8,x9
  00216400  b.ne 0x00317ae0
  00216404  add x0,sp,#0x40, LSL #12
  00216408  add x0,x0,#0x190
  0021640c  bl 0x002e4b14
  00216410  ldr x8,[sp, #0x60]
  00216414  ldr x8,[x8, #0x28]
  00216418  ldur x9,[x29, #-0x28]
  0021641c  cmp x8,x9
  00216420  b.ne 0x00317ae0
  00216424  add x0,sp,#0x40, LSL #12
  00216428  add x0,x0,#0x190
  0021642c  bl 0x002e4b14
  00216430  ldr x8,[sp, #0x60]
  00216434  ldr x8,[x8, #0x28]
  00216438  ldur x9,[x29, #-0x28]
  0021643c  cmp x8,x9
  00216440  b.ne 0x00317ae0
  00216444  add x0,sp,#0x40, LSL #12
  00216448  add x0,x0,#0x190
  0021644c  bl 0x002e4b14
  00216450  ldr x8,[sp, #0x60]
  00216454  add x21,sp,#0x40, LSL #12
  00216458  add x21,x21,#0x190
  0021645c  ldr x8,[x8, #0x28]
  00216460  ldur x9,[x29, #-0x28]
  00216464  cmp x8,x9
  00216468  b.ne 0x00317ae0
  0021646c  sub x0,x29,#0xb0
  00216470  bl 0x002e4b14
  00216474  ldr x8,[sp, #0x60]
  00216478  ldr x8,[x8, #0x28]
  0021647c  ldur x9,[x29, #-0x28]
  00216480  cmp x8,x9
  00216484  b.ne 0x00317ae0
  00216488  sub x0,x29,#0x40
  0021648c  bl 0x002e4a70
  00216490  adrp x0,0x942000
  00216494  add x0,x0,#0xc60
  00216498  bl 0x008508d4
  0021649c  cbz w0,0x003137c4
  002164a0  bl 0x00320ffc
  002164a4  adrp x0,0x943000
  002164a8  add x0,x0,#0x4c8
  002164ac  bl 0x0032108c
  002164b0  adrp x8,0x942000
  002164b4  add x8,x8,#0xc58
  002164b8  str x0,[x8], #0x8
  002164bc  mov x0,x8
  002164c0  bl 0x00850a04
  002164c4  ldr x26,[sp, #0xa8]
  002164c8  add x28,sp,#0x40, LSL #12
  002164cc  add x28,x28,#0x190
  002164d0  b 0x003137c4
  002164d4  adrp x0,0x942000
  002164d8  add x0,x0,#0xde8
  002164dc  bl 0x008508d4
  002164e0  cbz w0,0x00314424
  002164e4  bl 0x00324388
  002164e8  adrp x0,0x943000
  002164ec  add x0,x0,#0x4f8
  002164f0  bl 0x00324418
  002164f4  adrp x8,0x942000
  002164f8  add x8,x8,#0xde0
  002164fc  str x0,[x8], #0x8
  00216500  mov x0,x8
  00216504  bl 0x00850a04
  00216508  ldr x26,[sp, #0xa8]
  0021650c  add x28,sp,#0x40, LSL #12
  00216510  add x28,x28,#0x190
  00216514  b 0x00314424
  00216518  adrp x0,0x942000
  0021651c  add x0,x0,#0xe18
  00216520  bl 0x008508d4
  00216524  cbz w0,0x00314598
  00216528  bl 0x00324a14
  0021652c  adrp x0,0x943000
  00216530  add x0,x0,#0x580
  00216534  bl 0x00324aec
  00216538  mov x8,x19
  0021653c  str x0,[x8], #0x8
  00216540  mov x0,x8
  00216544  bl 0x00850a04
  00216548  ldr x26,[sp, #0xa8]
  0021654c  add x28,sp,#0x40, LSL #12
  00216550  add x28,x28,#0x190
  00216554  b 0x00314598
  00216558  adrp x8,0x942000
  0021655c  add x8,x8,#0xe30
  00216560  mov x19,x0
  00216564  mov x0,x8
  00216568  bl 0x008508d4
  0021656c  mov w8,w0
  00216570  mov x0,x19
  00216574  cbz w8,0x003145a4
  00216578  bl 0x00324bb0
  0021657c  adrp x8,0x942000
  00216580  ldrb w9,[x8, #0x8d7]
  00216584  adrp x8,0x942000
  00216588  add x8,x8,#0x8d4
  0021658c  cbz w9,0x003165c4
  00216590  ldrb w9,[x8]
  00216594  mov w10,#0x65
  00216598  ldrb w11,[x8, #0x1]
  0021659c  ldrb w13,[x8, #0x2]
  002165a0  mov w12,#0x2f
  002165a4  strb wzr,[x8, #0x3]
  002165a8  eor w9,w9,w10
  002165ac  mov w10,#0x37
  002165b0  eor w11,w11,w12
  002165b4  strb w9,[x8]
  002165b8  eor w9,w13,w10
  002165bc  strb w11,[x8, #0x1]
  002165c0  strb w9,[x8, #0x2]
  002165c4  add x9,x8,#0x554
  002165c8  add x0,x8,#0x55c
  002165cc  str x8,[x9]
  002165d0  bl 0x00850a04
  002165d4  ldr x26,[sp, #0xa8]
  002165d8  add x28,sp,#0x40, LSL #12
  002165dc  mov x0,x19
  002165e0  add x28,x28,#0x190
  002165e4  b 0x003145a4
  002165e8  adrp x0,0x942000
  002165ec  add x0,x0,#0xf30
  002165f0  bl 0x008508d4
  002165f4  cbz w0,0x003159a0
  002165f8  bl 0x003258ac
  002165fc  adrp x8,0x943000
  00216600  add x8,x8,#0xca8
  00216604  mov w9,#0x1
  00216608  str x0,[x8]
  0021660c  str w9,[x8, #0x8]
  00216610  bl 0x00325948
  00216614  adrp x8,0x943000
  00216618  add x8,x8,#0xcb8
  0021661c  mov w9,#0x2
  00216620  str x0,[x8]
  00216624  str w9,[x8, #0x8]
  00216628  bl 0x003259e4
  0021662c  adrp x8,0x943000
  00216630  add x8,x8,#0xcc8
  00216634  mov w9,#0x4
  00216638  str x0,[x8]
  0021663c  str w9,[x8, #0x8]
  00216640  bl 0x00325a80
  00216644  adrp x8,0x943000
  00216648  add x8,x8,#0xcd8
  0021664c  mov w9,#0x8
  00216650  str x0,[x8]
  00216654  str w9,[x8, #0x8]
  00216658  bl 0x00325b1c
  0021665c  adrp x8,0x943000
  00216660  add x8,x8,#0xce8
  00216664  mov w9,#0x10
  00216668  str x0,[x8]
  0021666c  str w9,[x8, #0x8]
  00216670  bl 0x00325bb8
  00216674  adrp x8,0x943000
  00216678  add x8,x8,#0xcf8
  0021667c  mov w9,#0x20
  00216680  str x0,[x8]
  00216684  str w9,[x8, #0x8]
  00216688  bl 0x00325c54
  0021668c  adrp x8,0x943000
  00216690  add x8,x8,#0xd08
  00216694  mov w9,#0x40
  00216698  str x0,[x8]
  0021669c  adrp x0,0x942000
  002166a0  add x0,x0,#0xf30
  002166a4  str w9,[x8, #0x8]
  002166a8  bl 0x00850a04
  002166ac  b 0x003159a0
  002166b0  adrp x0,0x942000
  002166b4  add x0,x0,#0xb30
  002166b8  bl 0x008508d4
  002166bc  cbz w0,0x00312698
  002166c0  bl 0x0031d8e0
  002166c4  adrp x20,0x943000
  002166c8  add x20,x20,#0x944
  002166cc  mov x0,x20
  002166d0  bl 0x0031dad8
  002166d4  adrp x0,0x942000
  002166d8  add x0,x0,#0xb28
  002166dc  str x20,[x0], #0x8
  002166e0  bl 0x00850a04
  002166e4  b 0x00312698
  002166e8  ldr x8,[sp, #0x60]
  002166ec  ldr x8,[x8, #0x28]
  002166f0  ldur x9,[x29, #-0x28]
  002166f4  cmp x8,x9
  002166f8  b.ne 0x00317ae0
  002166fc  add x0,sp,#0x190
  00216700  bl 0x002e4b14
  00216704  ldr x8,[sp, #0x60]
  00216708  ldr x8,[x8, #0x28]
  0021670c  ldur x9,[x29, #-0x28]
  00216710  cmp x8,x9
  00216714  b.ne 0x00317ae0
  00216718  add x0,sp,#0x40, LSL #12
  0021671c  add x0,x0,#0x190
  00216720  bl 0x002e4b14
  00216724  adrp x0,0x942000
  00216728  add x0,x0,#0xe00
  0021672c  bl 0x008508d4
  00216730  cbz w0,0x00314484
  00216734  bl 0x0032447c
  00216738  adrp x20,0x943000
  0021673c  add x20,x20,#0xa21
  00216740  mov x0,x20
  00216744  bl 0x00324678
  00216748  adrp x0,0x942000
  0021674c  add x0,x0,#0xdf8
  00216750  str x20,[x0], #0x8
  00216754  bl 0x00850a04
  00216758  ldr x26,[sp, #0xa8]
  0021675c  add x28,sp,#0x40, LSL #12
  00216760  add x28,x28,#0x190
  00216764  b 0x00314484
  00216768  ldr x8,[sp, #0x60]
  0021676c  ldr x8,[x8, #0x28]
  00216770  ldur x9,[x29, #-0x28]
  00216774  cmp x8,x9
  00216778  b.ne 0x00317ae0
  0021677c  add x0,sp,#0x190
  00216780  bl 0x002e4b14
  00216784  ldr x8,[sp, #0x60]
  00216788  ldr x8,[x8, #0x28]
  0021678c  ldur x9,[x29, #-0x28]
  00216790  cmp x8,x9
  00216794  b.ne 0x00317ae0
  00216798  add x0,sp,#0x178
  0021679c  bl 0x002e4b14
  002167a0  adrp x0,0x942000
  002167a4  add x0,x0,#0x938
  002167a8  bl 0x008508d4
  002167ac  cbz w0,0x003122c0
  002167b0  bl 0x0031b090
  002167b4  adrp x0,0x943000
  002167b8  add x0,x0,#0x85b
  002167bc  bl 0x0031b26c
  002167c0  adrp x0,0x942000
  002167c4  add x0,x0,#0x930
  002167c8  add x8,x0,#0xf2b
  002167cc  str x8,[x0], #0x8
  002167d0  bl 0x00850a04
  002167d4  b 0x003122c0
  002167d8  adrp x0,0x943000
  002167dc  add x0,x0,#0xe8
  002167e0  bl 0x008508d4
  002167e4  cbz w0,0x00315bb4
  002167e8  bl 0x00327df4
  002167ec  adrp x20,0x943000
  002167f0  add x20,x20,#0xe0
  002167f4  add x21,x20,#0x760
  002167f8  mov x0,x21
  002167fc  bl 0x00327fc8
  00216800  str x21,[x20], #0x8
  00216804  mov x0,x20
  00216808  bl 0x00850a04
  0021680c  ldr x19,[sp, #0xa8]
  00216810  b 0x00315bb4
  00216814  ldr x8,[sp, #0x60]
  00216818  ldr x8,[x8, #0x28]
  0021681c  ldur x9,[x29, #-0x28]
  00216820  cmp x8,x9
  00216824  b.ne 0x00317ae0
  00216828  add x0,sp,#0x190
  0021682c  bl 0x002e4b14
  00216830  adrp x0,0x942000
  00216834  add x0,x0,#0xb90
  00216838  bl 0x008508d4
  0021683c  cbz w0,0x00312920
  00216840  bl 0x0031dfec
  00216844  adrp x20,0x943000
  00216848  add x20,x20,#0x963
  0021684c  mov x0,x20
  00216850  bl 0x0031e1e4
  00216854  adrp x0,0x942000
  00216858  add x0,x0,#0xb88
  0021685c  str x20,[x0], #0x8
  00216860  bl 0x00850a04
  00216864  ldr x26,[sp, #0xa8]
  00216868  b 0x00312920
  0021686c  ldr x8,[sp, #0x60]
  00216870  ldr x8,[x8, #0x28]
  00216874  ldur x9,[x29, #-0x28]
  00216878  cmp x8,x9
  0021687c  b.ne 0x00317ae0
  00216880  add x0,sp,#0x190
  00216884  bl 0x002e4b14
  00216888  adrp x0,0x942000
  0021688c  add x0,x0,#0xc30
  00216890  bl 0x008508d4
  00216894  cbz w0,0x003135b0
  00216898  bl 0x00320c08
  0021689c  adrp x20,0x942000
  002168a0  add x20,x20,#0xc28
  002168a4  add x21,x20,#0xa64
  002168a8  mov x0,x21
  002168ac  bl 0x00320db0
  002168b0  str x21,[x20], #0x8
  002168b4  mov x0,x20
  002168b8  bl 0x00850a04
  002168bc  ldr x26,[sp, #0xa8]
  002168c0  add x28,sp,#0x40, LSL #12
  002168c4  add x28,x28,#0x190
  002168c8  b 0x003135b0
  002168cc  ldr x8,[sp, #0x60]
  002168d0  ldr x8,[x8, #0x28]
  002168d4  ldur x9,[x29, #-0x28]
  002168d8  cmp x8,x9
  002168dc  b.ne 0x00317ae0
  002168e0  add x0,sp,#0x190
  002168e4  bl 0x002e4b14
  002168e8  adrp x0,0x942000
  002168ec  add x0,x0,#0xc48
  002168f0  bl 0x008508d4
  002168f4  cbz w0,0x003136c0
  002168f8  bl 0x00320e04
  002168fc  adrp x20,0x942000
  00216900  add x20,x20,#0xc40
  00216904  add x21,x20,#0xa62
  00216908  mov x0,x21
  0021690c  bl 0x00320fac
  00216910  str x21,[x20], #0x8
  00216914  mov x0,x20
  00216918  bl 0x00850a04
  0021691c  ldr x26,[sp, #0xa8]
  00216920  add x28,sp,#0x40, LSL #12
  00216924  add x28,x28,#0x190
  00216928  b 0x003136c0
  0021692c  ldr x8,[sp, #0x60]
  00216930  ldr x8,[x8, #0x28]
  00216934  ldur x9,[x29, #-0x28]
  00216938  cmp x8,x9
  0021693c  b.ne 0x00317ae0
  00216940  add x0,sp,#0x190
  00216944  bl 0x002e4b14
  00216948  adrp x0,0x942000
  0021694c  add x0,x0,#0xdd0
  00216950  bl 0x008508d4
  00216954  cbz w0,0x00314320
  00216958  bl 0x00323b18
  0021695c  adrp x20,0x943000
  00216960  add x20,x20,#0xbf0
  00216964  mov x0,x20
  00216968  bl 0x00323d50
  0021696c  adrp x0,0x942000
  00216970  add x0,x0,#0xdc8
  00216974  str x20,[x0], #0x8
  00216978  bl 0x00850a04
  0021697c  ldr x26,[sp, #0xa8]
  00216980  add x28,sp,#0x40, LSL #12
  00216984  add x28,x28,#0x190
  00216988  b 0x00314320
  0021698c  ldr x8,[sp, #0x60]
  00216990  ldr x8,[x8, #0x28]
  00216994  ldur x9,[x29, #-0x28]
  00216998  cmp x8,x9
  0021699c  b.ne 0x00317ae0
  002169a0  add x0,sp,#0x190
  002169a4  bl 0x002e4b14
  002169a8  adrp x0,0x942000
  002169ac  add x0,x0,#0xc90
  002169b0  bl 0x008508d4
  002169b4  cbz w0,0x00313920
  002169b8  add x19,sp,#0x40, LSL #12
  002169bc  add x19,x19,#0x190
  002169c0  bl 0x00321338
  002169c4  adrp x20,0x942000
  002169c8  add x20,x20,#0xc88
  002169cc  add x21,x20,#0xc0b
  002169d0  mov x0,x21
  002169d4  bl 0x00321514
  002169d8  str x21,[x20], #0x8
  002169dc  mov x0,x20
  002169e0  bl 0x00850a04
  002169e4  ldr x26,[sp, #0xa8]
  002169e8  add x28,sp,#0x40, LSL #12
  002169ec  add x28,x28,#0x190
  002169f0  b 0x00313920
  002169f4  ldr x8,[sp, #0x60]
  002169f8  ldr x8,[x8, #0x28]
  002169fc  ldur x9,[x29, #-0x28]
  00216a00  cmp x8,x9
  00216a04  b.ne 0x00317ae0
  00216a08  add x0,sp,#0x190
  00216a0c  bl 0x002e4b14
  00216a10  adrp x0,0x942000
  00216a14  add x0,x0,#0xc18
  00216a18  bl 0x008508d4
  00216a1c  cbz w0,0x003134a0
  00216a20  bl 0x003209e0
  00216a24  adrp x20,0x942000
  00216a28  add x20,x20,#0xc10
  00216a2c  add x21,x20,#0xb38
  00216a30  mov x0,x21
  00216a34  bl 0x00320b98
  00216a38  str x21,[x20], #0x8
  00216a3c  mov x0,x20
  00216a40  bl 0x00850a04
  00216a44  ldr x26,[sp, #0xa8]
  00216a48  add x28,sp,#0x40, LSL #12
  00216a4c  add x28,x28,#0x190
  00216a50  b 0x003134a0
  00216a54  ldr x8,[sp, #0x60]
  00216a58  ldr x8,[x8, #0x28]
  00216a5c  ldur x9,[x29, #-0x28]
  00216a60  cmp x8,x9
  00216a64  b.ne 0x00317ae0
  00216a68  add x0,sp,#0x190
  00216a6c  bl 0x002e4b14
  00216a70  ldr x8,[sp, #0x60]
  00216a74  add x21,sp,#0x40, LSL #12
  00216a78  add x21,x21,#0x190
  00216a7c  ldr x8,[x8, #0x28]
  00216a80  ldur x9,[x29, #-0x28]
  00216a84  cmp x8,x9
  00216a88  b.ne 0x00317ae0
  00216a8c  sub x0,x29,#0x40
  00216a90  bl 0x002e4b14
  00216a94  adrp x0,0x942000
  00216a98  add x0,x0,#0x950
  00216a9c  bl 0x008508d4
  00216aa0  cbz w0,0x003122f8
  00216aa4  bl 0x0031b2d8
  00216aa8  add x21,x19,#0xcb4
  00216aac  mov x0,x21
  00216ab0  bl 0x0031b474
  00216ab4  mov x0,x19
  00216ab8  str x21,[x0], #0x8
  00216abc  bl 0x00850a04
  00216ac0  b 0x003122f8
  00216ac4  adrp x0,0x942000
  00216ac8  add x0,x0,#0x968
  00216acc  bl 0x008508d4
  00216ad0  cbz w0,0x00312304
  00216ad4  bl 0x0031b4cc
  00216ad8  adrp x23,0x943000
  00216adc  add x23,x23,#0x8d0
  00216ae0  mov x0,x23
  00216ae4  bl 0x0031b6b4
  00216ae8  adrp x0,0x942000
  00216aec  add x0,x0,#0x960
  00216af0  str x23,[x0], #0x8
  00216af4  bl 0x00850a04
  00216af8  b 0x00312304
  00216afc  adrp x0,0x942000
  00216b00  add x0,x0,#0xf08
  00216b04  bl 0x008508d4
  00216b08  cbz w0,0x003156e8
  00216b0c  bl 0x003254d4
  00216b10  adrp x20,0x942000
  00216b14  add x20,x20,#0xf00
  00216b18  add x21,x20,#0x90c
  00216b1c  mov x0,x21
  00216b20  bl 0x003256a0
  00216b24  str x21,[x20], #0x8
  00216b28  mov x0,x20
  00216b2c  bl 0x00850a04
  00216b30  ldr x26,[sp, #0xa8]
  00216b34  add x28,sp,#0x40, LSL #12
  00216b38  add x28,x28,#0x190
  00216b3c  b 0x003156e8
  00216b40  ldr x8,[sp, #0x60]
  00216b44  ldr x8,[x8, #0x28]
  00216b48  ldur x9,[x29, #-0x28]
  00216b4c  cmp x8,x9
  00216b50  b.ne 0x00317ae0
  00216b54  add x0,sp,#0x40, LSL #12
  00216b58  add x0,x0,#0x190
  00216b5c  bl 0x002e4b14
  00216b60  adrp x0,0x942000
  00216b64  add x0,x0,#0xf20
  00216b68  bl 0x008508d4
  00216b6c  cbz w0,0x0031575c
  00216b70  bl 0x003256ec
  00216b74  adrp x0,0x943000
  00216b78  add x0,x0,#0x5c5
  00216b7c  bl 0x003257cc
  00216b80  adrp x8,0x942000
  00216b84  add x8,x8,#0xf18
  00216b88  str x0,[x8], #0x8
  00216b8c  mov x0,x8
  00216b90  bl 0x00850a04
  00216b94  ldr x26,[sp, #0xa8]
  00216b98  b 0x0031575c
  00216b9c  ldr x8,[sp, #0x60]
  00216ba0  ldr x8,[x8, #0x28]
  00216ba4  ldur x9,[x29, #-0x28]
  00216ba8  cmp x8,x9
  00216bac  b.ne 0x00317ae0
  00216bb0  add x0,sp,#0x190
  00216bb4  bl 0x002e4b14
  00216bb8  adrp x0,0x942000
  00216bbc  add x0,x0,#0xb78
  00216bc0  bl 0x008508d4
  00216bc4  cbz w0,0x00312810
  00216bc8  bl 0x0031ddd4
  00216bcc  adrp x20,0x942000
  00216bd0  add x20,x20,#0xb70
  00216bd4  add x21,x20,#0xc82
  00216bd8  mov x0,x21
  00216bdc  bl 0x0031dfa0
  00216be0  str x21,[x20], #0x8
  00216be4  mov x0,x20
  00216be8  bl 0x00850a04
  00216bec  ldr x26,[sp, #0xa8]
  00216bf0  b 0x00312810
  00216bf4  ldr x8,[sp, #0x60]
  00216bf8  ldr x8,[x8, #0x28]
  00216bfc  ldur x9,[x29, #-0x28]
  00216c00  cmp x8,x9
  00216c04  b.ne 0x00317ae0
  00216c08  add x0,sp,#0x190
  00216c0c  bl 0x002e4b14
  00216c10  adrp x0,0x942000
  00216c14  add x0,x0,#0xba8
  00216c18  bl 0x008508d4
  00216c1c  cbz w0,0x00312b1c
  00216c20  bl 0x0031e25c
  00216c24  adrp x20,0x943000
  00216c28  add x20,x20,#0x8ed
  00216c2c  mov x0,x20
  00216c30  bl 0x0031e444
  00216c34  adrp x0,0x942000
  00216c38  add x0,x0,#0xba0
  00216c3c  str x20,[x0], #0x8
  00216c40  bl 0x00850a04
  00216c44  ldr x26,[sp, #0xa8]
  00216c48  add x28,sp,#0x40, LSL #12
  00216c4c  add x28,x28,#0x190
  00216c50  b 0x00312b1c
  00216c54  ldr x8,[sp, #0x60]
  00216c58  ldr x8,[x8, #0x28]
  00216c5c  ldur x9,[x29, #-0x28]
  00216c60  cmp x8,x9
  00216c64  b.ne 0x00317ae0
  00216c68  add x0,sp,#0x190
  00216c6c  bl 0x002e4b14
  00216c70  adrp x0,0x942000
  00216c74  add x0,x0,#0xc78
  00216c78  bl 0x008508d4
  00216c7c  cbz w0,0x0031396c
  00216c80  bl 0x003210f0
  00216c84  adrp x20,0x942000
  00216c88  add x20,x20,#0xc70
  00216c8c  add x21,x20,#0xc07
  00216c90  mov x0,x21
  00216c94  bl 0x003212cc
  00216c98  str x21,[x20], #0x8
  00216c9c  mov x0,x20
  00216ca0  bl 0x00850a04
  00216ca4  ldr x26,[sp, #0xa8]
  00216ca8  add x28,sp,#0x40, LSL #12
  00216cac  add x28,x28,#0x190
  00216cb0  b 0x0031396c
  00216cb4  ldr x8,[sp, #0x60]
  00216cb8  ldr x8,[x8, #0x28]
  00216cbc  ldur x9,[x29, #-0x28]
  00216cc0  cmp x8,x9
  00216cc4  b.ne 0x00317ae0
  00216cc8  add x0,sp,#0x190
  00216ccc  bl 0x002e4b14
  00216cd0  adrp x0,0x942000
  00216cd4  add x0,x0,#0xe48
  00216cd8  bl 0x008508d4
  00216cdc  cbz w0,0x00315668
  00216ce0  bl 0x00324c40
  00216ce4  adrp x0,0x943000
  00216ce8  add x0,x0,#0x5b3
  00216cec  bl 0x00324d20
  00216cf0  adrp x8,0x942000
  00216cf4  add x8,x8,#0xe40
  00216cf8  str x0,[x8], #0x8
  00216cfc  mov x0,x8
  00216d00  bl 0x00850a04
  00216d04  ldr x26,[sp, #0xa8]
  00216d08  add x28,sp,#0x40, LSL #12
  00216d0c  add x28,x28,#0x190
  00216d10  b 0x00315668
  00216d14  ldr x8,[sp, #0x60]
  00216d18  ldr x8,[x8, #0x28]
  00216d1c  ldur x9,[x29, #-0x28]
  00216d20  cmp x8,x9
  00216d24  b.ne 0x00317ae0
  00216d28  add x0,sp,#0x190
  00216d2c  bl 0x002e4b14
  00216d30  adrp x0,0x942000
  00216d34  add x0,x0,#0xbc0
  00216d38  bl 0x008508d4
  00216d3c  cbz w0,0x00312c50
  00216d40  bl 0x0031e61c
  00216d44  adrp x20,0x942000
  00216d48  add x20,x20,#0xbb8
  00216d4c  add x21,x20,#0xb43
  00216d50  mov x0,x21
  00216d54  bl 0x0031e7cc
  00216d58  str x21,[x20], #0x8
  00216d5c  mov x0,x20
  00216d60  bl 0x00850a04
  00216d64  ldr x24,[sp, #0xa8]
  00216d68  add x28,sp,#0x40, LSL #12
  00216d6c  add x28,x28,#0x190
  00216d70  b 0x00312c50
  00216d74  ldr x8,[sp, #0x60]
  00216d78  ldr x8,[x8, #0x28]
  00216d7c  ldur x9,[x29, #-0x28]
  00216d80  cmp x8,x9
  00216d84  b.ne 0x00317ae0
  00216d88  add x0,sp,#0x190
  00216d8c  bl 0x002e4b14
  00216d90  adrp x0,0x942000
  00216d94  add x0,x0,#0xca8
  00216d98  bl 0x008508d4
  00216d9c  cbz w0,0x00313ce4
  00216da0  add x19,sp,#0x40, LSL #12
  00216da4  add x19,x19,#0x190
  00216da8  bl 0x00321d38
  00216dac  adrp x20,0x943000
  00216db0  add x20,x20,#0xb11
  00216db4  mov x0,x20
  00216db8  bl 0x00321f5c
  00216dbc  adrp x0,0x942000
  00216dc0  add x0,x0,#0xca0
  00216dc4  str x20,[x0], #0x8
  00216dc8  bl 0x00850a04
  00216dcc  ldr x26,[sp, #0xa8]
  00216dd0  add x28,sp,#0x40, LSL #12
  00216dd4  add x28,x28,#0x190
  00216dd8  b 0x00313ce4
  00216ddc  ldr x8,[sp, #0x60]
  00216de0  ldr x8,[x8, #0x28]
  00216de4  ldur x9,[x29, #-0x28]
  00216de8  cmp x8,x9
  00216dec  b.ne 0x00317ae0
  00216df0  add x0,sp,#0x190
  00216df4  bl 0x002e4b14
  00216df8  adrp x0,0x942000
  00216dfc  add x0,x0,#0xef0
  00216e00  bl 0x008508d4
  00216e04  cbz w0,0x0031559c
  00216e08  bl 0x003253e8
  00216e0c  adrp x0,0x942000
  00216e10  add x0,x0,#0x918
  00216e14  bl 0x00325478
  00216e18  adrp x8,0x942000
  00216e1c  add x8,x8,#0xee8
  00216e20  str x0,[x8], #0x8
  00216e24  mov x0,x8
  00216e28  bl 0x00850a04
  00216e2c  ldr x26,[sp, #0xa8]
  00216e30  add x28,sp,#0x40, LSL #12
  00216e34  add x28,x28,#0x190
  00216e38  b 0x0031559c
  00216e3c  ldr x8,[sp, #0x60]
  00216e40  ldr x8,[x8, #0x28]
  00216e44  ldur x9,[x29, #-0x28]
  00216e48  cmp x8,x9
  00216e4c  b.ne 0x00317ae0
  00216e50  add x0,sp,#0x40, LSL #12
  00216e54  add x0,x0,#0x190
  00216e58  bl 0x002e4b14
  00216e5c  ldr x8,[sp, #0x60]
  00216e60  ldr x8,[x8, #0x28]
  00216e64  ldur x9,[x29, #-0x28]
  00216e68  cmp x8,x9
  00216e6c  b.ne 0x00317ae0
  00216e70  sub x0,x29,#0xb0
  00216e74  bl 0x002e4b14
  00216e78  adrp x0,0x942000
  00216e7c  add x0,x0,#0x980
  00216e80  bl 0x008508d4
  00216e84  cbz w0,0x003123b0
  00216e88  bl 0x0031b70c
  00216e8c  adrp x0,0x943000
  00216e90  add x0,x0,#0x540
  00216e94  bl 0x0031b788
  00216e98  mov x8,x19
  00216e9c  str x0,[x8], #0x8
  00216ea0  mov x0,x8
  00216ea4  bl 0x00850a04
  00216ea8  b 0x003123b0
  00216eac  adrp x0,0x942000
  00216eb0  add x0,x0,#0x998
  00216eb4  bl 0x008508d4
  00216eb8  cbz w0,0x003123bc
  00216ebc  bl 0x0031b80c
  00216ec0  adrp x24,0x942000
  00216ec4  add x24,x24,#0x990
  00216ec8  add x25,x24,#0xce6
  00216ecc  mov x0,x25
  00216ed0  bl 0x0031b9b4
  00216ed4  str x25,[x24], #0x8
  00216ed8  mov x0,x24
  00216edc  bl 0x00850a04
  00216ee0  b 0x003123bc
  00216ee4  adrp x0,0x942000
  00216ee8  add x0,x0,#0x9b0
  00216eec  bl 0x008508d4
  00216ef0  cbz w0,0x003123f8
  00216ef4  bl 0x0031ba04
  00216ef8  add x23,x19,#0xc68
  00216efc  mov x0,x23
  00216f00  bl 0x0031bba0
  00216f04  mov x0,x19
  00216f08  str x23,[x0], #0x8
  00216f0c  bl 0x00850a04
  00216f10  b 0x003123f8
  00216f14  adrp x0,0x942000
  00216f18  add x0,x0,#0x9c8
  00216f1c  bl 0x008508d4
  00216f20  cbz w0,0x00312404
  00216f24  bl 0x0031bbf8
  00216f28  adrp x25,0x943000
  00216f2c  add x25,x25,#0xc17
  00216f30  mov x0,x25
  00216f34  bl 0x0031be38
  00216f38  adrp x0,0x942000
  00216f3c  add x0,x0,#0x9c0
  00216f40  str x25,[x0], #0x8
  00216f44  bl 0x00850a04
  00216f48  b 0x00312404
  00216f4c  adrp x0,0x942000
  00216f50  add x0,x0,#0x9e0
  00216f54  bl 0x008508d4
  00216f58  cbz w0,0x00312440
  00216f5c  bl 0x0031beac
  00216f60  add x23,x19,#0xc11
  00216f64  mov x0,x23
  00216f68  bl 0x0031c03c
  00216f6c  mov x0,x19
  00216f70  str x23,[x0], #0x8
  00216f74  bl 0x00850a04
  00216f78  b 0x00312440
  00216f7c  adrp x0,0x942000
  00216f80  add x0,x0,#0x9f8
  00216f84  bl 0x008508d4
  00216f88  cbz w0,0x0031244c
  00216f8c  bl 0x0031c084
  00216f90  adrp x26,0x943000
  00216f94  add x26,x26,#0xbc9
  00216f98  mov x0,x26
  00216f9c  bl 0x0031c2bc
  00216fa0  adrp x0,0x942000
  00216fa4  add x0,x0,#0x9f0
  00216fa8  str x26,[x0], #0x8
  00216fac  bl 0x00850a04
  00216fb0  b 0x0031244c
  00216fb4  adrp x0,0x942000
  00216fb8  add x0,x0,#0xa40
  00216fbc  bl 0x008508d4
  00216fc0  cbz w0,0x00315e88
  00216fc4  bl 0x0031c5f4
  00216fc8  adrp x0,0x943000
  00216fcc  add x0,x0,#0x550
  00216fd0  bl 0x0031c670
  00216fd4  mov x8,x19
  00216fd8  str x0,[x8], #0x8
  00216fdc  mov x0,x8
  00216fe0  bl 0x00850a04
  00216fe4  b 0x00315e88
  00216fe8  adrp x0,0x942000
  00216fec  add x0,x0,#0xa58
  00216ff0  bl 0x008508d4
  00216ff4  cbz w0,0x00315e94
  00216ff8  bl 0x0031c6ec
  00216ffc  adrp x8,0x943000
  00217000  ldrb w9,[x8, #0xca6]
  00217004  adrp x8,0x943000
  00217008  add x8,x8,#0xc70
  0021700c  cbz w9,0x00317070
  00217010  ldr s0,[x8, #0x30]
  00217014  adrp x9,0x161000
  00217018  ldrb w10,[x8, #0x35]
  0021701c  ldr q1,[x9, #0xe80]
  00217020  adrp x9,0x168000
  00217024  mov w11,#0x27
  00217028  uxtl v0.8H,v0.8B
  0021702c  ldr d4,[x9, #0xc38]
  00217030  ldrb w9,[x8, #0x34]
  00217034  ldp q2,q3,[x8]
  00217038  eor w10,w10,w11
  0021703c  eor w9,w9,#0xf
  00217040  strb w10,[x8, #0x35]
  00217044  eor v0.8B,v0.8B,v4.8B
  00217048  ldr q4,[x8, #0x20]
  0021704c  strb w9,[x8, #0x34]
  00217050  eor v2.16B,v2.16B,v1.16B
  00217054  eor v3.16B,v3.16B,v1.16B
  00217058  strb wzr,[x8, #0x36]
  0021705c  eor v1.16B,v4.16B,v1.16B
  00217060  xtn v0.8B,v0.8H
  00217064  stp q2,q3,[x8]
  00217068  str q1,[x8, #0x20]
  0021706c  str s0,[x8, #0x30]
  00217070  adrp x0,0x942000
  00217074  add x0,x0,#0xa50
  00217078  str x8,[x0], #0x8
  0021707c  bl 0x00850a04
  00217080  b 0x00315e94
  00217084  adrp x0,0x942000
  00217088  add x0,x0,#0xa10
  0021708c  bl 0x008508d4
  00217090  cbz w0,0x00312550
  00217094  bl 0x0031c324
  00217098  adrp x0,0x943000
  0021709c  add x0,x0,#0x428
  002170a0  bl 0x0031c3b0
  002170a4  mov x8,x19
  002170a8  str x0,[x8], #0x8
  002170ac  mov x0,x8
  002170b0  bl 0x00850a04
  002170b4  b 0x00312550
  002170b8  adrp x0,0x942000
  002170bc  add x0,x0,#0xa28
  002170c0  bl 0x008508d4
  002170c4  cbz w0,0x0031255c
  002170c8  bl 0x0031c404
  002170cc  adrp x27,0x942000
  002170d0  add x27,x27,#0xa20
  002170d4  add x19,x27,#0xc04
  002170d8  mov x0,x19
  002170dc  bl 0x0031c5a0
  002170e0  str x19,[x27], #0x8
  002170e4  mov x0,x27
  002170e8  bl 0x00850a04
  002170ec  b 0x0031255c
  002170f0  adrp x0,0x942000
  002170f4  add x0,x0,#0xa70
  002170f8  bl 0x008508d4
  002170fc  cbz w0,0x00315f78
  00217100  bl 0x0031c9b0
  00217104  adrp x0,0x943000
  00217108  add x0,x0,#0x498
  0021710c  bl 0x0031ca40
  00217110  mov x8,x19
  00217114  str x0,[x8], #0x8
  00217118  mov x0,x8
  0021711c  bl 0x00850a04
  00217120  b 0x00315f78
  00217124  adrp x0,0x942000
  00217128  add x0,x0,#0xa88
  0021712c  bl 0x008508d4
  00217130  cbz w0,0x00315f84
  00217134  bl 0x0031ca94
  00217138  adrp x27,0x943000
  0021713c  add x27,x27,#0xa42
  00217140  mov x0,x27
  00217144  bl 0x0031cca4
  00217148  adrp x0,0x942000
  0021714c  add x0,x0,#0xa80
  00217150  str x27,[x0], #0x8
  00217154  bl 0x00850a04
  00217158  b 0x00315f84
  00217ae0  bl 0x008714c0
*/

/* ELF VA 0x00217ae4 | FUN_00317ae4 */

void FUN_00317ae4(ulong *param_1)

{
  ulong __n;
  byte bVar1;
  long lVar2;
  char *__filename;
  int iVar3;
  FILE *__stream;
  size_t sVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined1 *__dest;
  ulong local_178;
  ulong uStack_170;
  undefined1 *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_158 = 0;
  local_160 = 0;
  if (((DAT_00942b48 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00942b48), iVar3 != 0)) {
    FUN_0031db50();
    FUN_0031dcec(&DAT_00943638);
    DAT_00942b40 = &DAT_00943638;
    FUN_00850a04(&DAT_00942b48);
  }
  __filename = DAT_00942b40;
  if (((DAT_00942b60 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00942b60), iVar3 != 0)) {
    FUN_0031dd44();
    if (DAT_009428d3 != '\0') {
      DAT_009428d3 = '\0';
      DAT_009428d0 = DAT_009428d0 ^ 0x97;
      DAT_009428d1 = DAT_009428d1 ^ 0x19;
      DAT_009428d2 = DAT_009428d2 ^ 0xb1;
    }
    DAT_00942b58 = (char *)&DAT_009428d0;
    FUN_00850a04(&DAT_00942b60);
  }
  __stream = fopen(__filename,DAT_00942b58);
  if (__stream != (FILE *)0x0) {
    sVar4 = fread(&local_160,1,0xff,__stream);
    fclose(__stream);
    if (sVar4 != 0) {
      sVar4 = strnlen((char *)&local_160,0xff);
      if (0xffffffffffffffef < sVar4) {
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(param_1);
        }
        goto LAB_00317e2c;
      }
      if (sVar4 < 0x17) {
        pbVar6 = (byte *)((long)param_1 + 1);
        *(byte *)param_1 = (byte)((int)sVar4 << 1);
        if (sVar4 != 0) goto LAB_00317c08;
      }
      else {
        pbVar6 = (byte *)FUN_0086ab34((sVar4 | 0xf) + 1);
        param_1[1] = sVar4;
        param_1[2] = (ulong)pbVar6;
        *param_1 = (sVar4 | 0xf) + 2;
LAB_00317c08:
        memcpy(pbVar6,&local_160,sVar4);
      }
      pbVar6[sVar4] = 0;
      uVar5 = FUN_00825c04(param_1,0x3a,0);
      if (uVar5 != 0xffffffffffffffff) {
        __n = param_1[1];
        pbVar6 = (byte *)param_1[2];
        if (((byte)*param_1 & 1) == 0) {
          pbVar6 = (byte *)((long)param_1 + 1);
          __n = (ulong)(byte)((byte)*param_1 >> 1);
        }
        if (uVar5 <= __n) {
          __n = uVar5;
        }
        if (0xffffffffffffffef < __n) {
          if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_178);
          }
          goto LAB_00317e2c;
        }
        if (__n < 0x17) {
          __dest = (undefined1 *)((ulong)&local_178 | 1);
          local_178 = CONCAT71(local_178._1_7_,(char)((int)__n << 1));
          if (__n != 0) goto LAB_00317cec;
          bVar1 = (byte)*param_1;
          *__dest = 0;
        }
        else {
          uVar5 = (__n | 0xf) + 1;
          __dest = (undefined1 *)FUN_0086ab34(uVar5);
          local_178 = uVar5 | 1;
          uStack_170 = __n;
          local_168 = __dest;
LAB_00317cec:
          memmove(__dest,pbVar6,__n);
          bVar1 = (byte)*param_1;
          __dest[__n] = 0;
        }
        if ((bVar1 & 1) != 0) {
          free((void *)param_1[2]);
        }
        param_1[1] = uStack_170;
        *param_1 = local_178;
        param_1[2] = (ulong)local_168;
      }
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
      goto LAB_00317e2c;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
LAB_00317e2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00217e30 | FUN_00317e30 */

byte FUN_00317e30(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_1[1];
  uVar2 = *param_1;
  uVar6 = param_1[3];
  uVar5 = param_1[2];
  auVar1[1] = -((char)((ulong)uVar2 >> 8) != '\0' || (char)((ulong)uVar5 >> 8) != '\0');
  auVar1[0] = -((char)uVar2 != '\0' || (char)uVar5 != '\0');
  auVar1[2] = -((char)((ulong)uVar2 >> 0x10) != '\0' || (char)((ulong)uVar5 >> 0x10) != '\0');
  auVar1[3] = -((char)((ulong)uVar2 >> 0x18) != '\0' || (char)((ulong)uVar5 >> 0x18) != '\0');
  auVar1[4] = -((char)((ulong)uVar2 >> 0x20) != '\0' || (char)((ulong)uVar5 >> 0x20) != '\0');
  auVar1[5] = -((char)((ulong)uVar2 >> 0x28) != '\0' || (char)((ulong)uVar5 >> 0x28) != '\0');
  auVar1[6] = -((char)((ulong)uVar2 >> 0x30) != '\0' || (char)((ulong)uVar5 >> 0x30) != '\0');
  auVar1[7] = -((char)((ulong)uVar2 >> 0x38) != '\0' || (char)((ulong)uVar5 >> 0x38) != '\0');
  auVar1[8] = -((char)uVar3 != '\0' || (char)uVar6 != '\0');
  auVar1[9] = -((char)((ulong)uVar3 >> 8) != '\0' || (char)((ulong)uVar6 >> 8) != '\0');
  auVar1[10] = -((char)((ulong)uVar3 >> 0x10) != '\0' || (char)((ulong)uVar6 >> 0x10) != '\0');
  auVar1[0xb] = -((char)((ulong)uVar3 >> 0x18) != '\0' || (char)((ulong)uVar6 >> 0x18) != '\0');
  auVar1[0xc] = -((char)((ulong)uVar3 >> 0x20) != '\0' || (char)((ulong)uVar6 >> 0x20) != '\0');
  auVar1[0xd] = -((char)((ulong)uVar3 >> 0x28) != '\0' || (char)((ulong)uVar6 >> 0x28) != '\0');
  auVar1[0xe] = -((char)((ulong)uVar3 >> 0x30) != '\0' || (char)((ulong)uVar6 >> 0x30) != '\0');
  auVar1[0xf] = -((char)((ulong)uVar3 >> 0x38) != '\0' || (char)((ulong)uVar6 >> 0x38) != '\0');
  bVar4 = NEON_umaxv(auVar1,1);
  return (bVar4 ^ 0xff) & 1;
}


/* ELF VA 0x00217e54 | FUN_00317e54 */

uint FUN_00317e54(undefined8 param_1,long *param_2)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  char *__s;
  size_t __n;
  char *pcVar5;
  byte *pbVar6;
  char *local_1c0;
  char *pcStack_1b8;
  char *local_1b0;
  undefined **local_1a8;
  size_t local_1a0;
  undefined1 auStack_198 [16];
  int aiStack_188 [26];
  long local_120;
  undefined **appuStack_f0 [19];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pbVar1 = (byte *)*param_2;
  pbVar6 = (byte *)param_2[1];
  while (pbVar3 = pbVar6, pbVar3 != pbVar1) {
    pbVar6 = pbVar3 + -0x18;
    if ((*pbVar6 & 1) != 0) {
      free(*(void **)(pbVar3 + -8));
    }
  }
  param_2[1] = (long)pbVar1;
  FUN_0031e49c(&local_1a8,param_1,4);
  if (local_120 == 0) {
LAB_00317f74:
    __s = (char *)0x0;
    pcVar5 = (char *)0x0;
    local_1c0 = (char *)0x0;
    pcStack_1b8 = (char *)0x0;
    local_1b0 = (char *)0x0;
  }
  else {
    FUN_0082a758(&local_1a8,0,2);
    FUN_0082a54c(&local_1a8);
    if ((long)__n < 1) goto LAB_00317f74;
    FUN_0082a758(&local_1a8,0,0);
    __s = (char *)FUN_0086ab34(__n);
    memset(__s,0,__n);
    FUN_0082a454(&local_1a8,__s,__n);
    if ((*(int *)((long)aiStack_188 + (long)local_1a8[-3]) == 0) || (local_1a0 == __n)) {
      pcVar5 = __s + __n;
      local_1c0 = __s;
      pcStack_1b8 = pcVar5;
      local_1b0 = pcVar5;
    }
    else {
      local_1c0 = (char *)0x0;
      pcStack_1b8 = (char *)0x0;
      local_1b0 = (char *)0x0;
      free(__s);
      __s = (char *)0x0;
      pcVar5 = (char *)0x0;
    }
  }
  local_1a8 = &PTR_FUN_00879c00;
  appuStack_f0[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_198);
  FUN_00829bcc(&local_1a8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_f0);
  if ((ulong)((long)pcVar5 - (long)__s) < 0x10) {
    uVar4 = 0;
    if (__s == (char *)0x0) goto LAB_00318054;
  }
  else if ((((*__s == '\x7f') && (__s[1] == 'E')) && (__s[2] == 'L')) &&
          ((__s[3] == 'F' && (__s[5] == '\x01')))) {
    if (__s[4] == '\x01') {
      uVar4 = FUN_00321814(&local_1c0,param_2);
    }
    else {
      if (__s[4] != '\x02') goto LAB_00318048;
      uVar4 = FUN_00321580(&local_1c0,param_2);
    }
  }
  else {
LAB_00318048:
    uVar4 = 0;
  }
  free(__s);
LAB_00318054:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


/* ELF VA 0x002180f0 | FUN_003180f0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_003180f0(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 uStack_121;
  byte local_120 [16];
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0 [16];
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0 [16];
  void *local_b0;
  byte local_a8 [16];
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_00942cb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942cb8), iVar2 != 0)) {
    uVar4 = FUN_00321fb8();
    FUN_002c318c(local_120,uVar4);
    uVar4 = FUN_00322054();
    FUN_002c318c(local_108,uVar4);
    uVar4 = FUN_003220f0();
    FUN_002c318c(local_f0,uVar4);
    uVar4 = FUN_0032218c();
    FUN_002c318c(local_d8,uVar4);
    uVar4 = FUN_00322228();
    FUN_002c318c(local_c0,uVar4);
    uVar4 = FUN_003222c4();
    FUN_002c318c(local_a8,uVar4);
    uVar4 = FUN_00322360();
    FUN_002c318c(local_90,uVar4);
    uVar4 = FUN_003223fc();
    FUN_002c318c(local_78,uVar4);
    uVar4 = FUN_00322498();
    FUN_002c318c(local_60,uVar4);
    FUN_00322534(&DAT_00943760,local_120,9,&uStack_121);
    if ((local_60[0] & 1) != 0) {
      free(local_50);
    }
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_90[0] & 1) != 0) {
      free(local_80);
    }
    if ((local_a8[0] & 1) != 0) {
      free(local_98);
    }
    if ((local_c0[0] & 1) != 0) {
      free(local_b0);
    }
    if ((local_d8[0] & 1) != 0) {
      free(local_c8);
    }
    if ((local_f0[0] & 1) != 0) {
      free(local_e0);
    }
    if ((local_108[0] & 1) != 0) {
      free(local_f8);
    }
    if ((local_120[0] & 1) != 0) {
      free(local_110);
    }
    __cxa_atexit(FUN_003225b8,&DAT_00943760,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942cb8);
  }
  lVar3 = FUN_00323504(&DAT_00943760,param_1);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar3 != 0x943768);
  }
  return;
}


/* ELF VA 0x002184d0 | FUN_003184d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003184d0(ulong *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 auVar8 [16];
  byte *__ptr;
  uint uVar9;
  int iVar10;
  size_t sVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  undefined1 (*pauVar18) [16];
  undefined4 uVar19;
  undefined1 auVar20 [16];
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
  ulong local_c0;
  ulong uStack_b8;
  byte *local_b0;
  uint local_a8;
  undefined2 local_a4;
  undefined1 local_a2;
  uint local_a0;
  undefined2 local_9c;
  undefined1 local_9a;
  uint local_98;
  undefined2 local_94;
  undefined1 local_92;
  uint local_90;
  undefined2 local_8c;
  undefined8 local_88;
  undefined2 local_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_78 = 0x6b6361726362696c;
  local_8c = 0x61;
  local_90 = 0x64697266;
  local_80 = 0x65;
  local_88 = 0x7461727473627573;
  local_94 = 0x6465;
  local_98 = 0x736f7078;
  local_9c = 0x6b73;
  local_a0 = 0x6967797a;
  local_a4 = 0x646f;
  local_70 = 0x6f732e;
  local_92 = 0;
  local_9a = 0;
  local_a8 = 0x6d787774;
  local_a2 = 0;
  if ((*param_1 & 1) == 0) {
    uStack_b8 = param_1[1];
    local_c0 = *param_1;
    local_b0 = (byte *)param_1[2];
  }
  else {
    FUN_002f188c(&local_c0,param_1[2],param_1[1]);
  }
  __ptr = local_b0;
  auVar20 = _DAT_00160900;
  auVar8 = _DAT_0015f420;
  auVar7 = _DAT_0015cde0;
  uVar14 = (ulong)((byte)local_c0 >> 1);
  pbVar2 = (byte *)((ulong)&local_c0 | 1);
  uVar5 = uVar14;
  if ((local_c0 & 1) != 0) {
    pbVar2 = local_b0;
    uVar5 = uStack_b8;
  }
  if (uVar5 != 0) {
    pbVar13 = pbVar2;
    if (uVar5 < 8) {
LAB_00318740:
      do {
        bVar3 = *pbVar13;
        bVar1 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          bVar1 = bVar3;
        }
        pbVar12 = pbVar13 + 1;
        *pbVar13 = bVar1;
        pbVar13 = pbVar12;
      } while (pbVar12 != pbVar2 + uVar5);
    }
    else if (uVar5 < 0x20) {
      uVar16 = 0;
LAB_003186d4:
      auVar7 = _DAT_00161e90;
      auVar8 = _DAT_0015f420;
      uVar14 = uVar5 & 0xfffffffffffffff8;
      pbVar13 = pbVar2 + uVar14;
      lVar17 = uVar16 - uVar14;
      puVar15 = (ulong *)(pbVar2 + uVar16);
      do {
        uVar16 = *puVar15;
        lVar17 = lVar17 + 8;
        auVar20._12_4_ = 0xffffff07;
        auVar20._0_12_ = auVar7;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar16;
        auVar20 = a64_TBL(ZEXT816(0),auVar21,auVar20);
        auVar23._8_8_ = 0;
        auVar23._0_8_ = uVar16;
        auVar22 = a64_TBL(ZEXT816(0),auVar23,auVar8);
        *puVar15 = uVar16 ^ (uVar16 ^ (uVar16 | 0x2020202020202020)) &
                            CONCAT17(-(auVar20._12_4_ - 0x41U < 0x1a),
                                     CONCAT16(-(auVar20._8_4_ - 0x41U < 0x1a),
                                              CONCAT15(-(auVar20._4_4_ - 0x41U < 0x1a),
                                                       CONCAT14(-(auVar20._0_4_ - 0x41U < 0x1a),
                                                                CONCAT13(-(auVar22._12_4_ - 0x41U <
                                                                          0x1a),CONCAT12(-(auVar22.
                                                  _8_4_ - 0x41U < 0x1a),
                                                  CONCAT11(-(auVar22._4_4_ - 0x41U < 0x1a),
                                                           -(auVar22._0_4_ - 0x41U < 0x1a))))))));
        puVar15 = puVar15 + 1;
      } while (lVar17 != 0);
      if (uVar5 != uVar14) goto LAB_00318740;
    }
    else {
      uVar16 = uVar5 & 0xffffffffffffffe0;
      auVar6._12_4_ = _UNK_00161e9c;
      auVar6._0_12_ = _DAT_00161e90;
      auVar22._12_4_ = _UNK_00161e9c;
      auVar22._0_12_ = _DAT_00161e90;
      pauVar18 = (undefined1 (*) [16])(pbVar2 + 0x10);
      uVar14 = uVar16;
      do {
        auVar21 = pauVar18[-1];
        auVar23 = *pauVar18;
        uVar14 = uVar14 - 0x20;
        auVar24._12_4_ = 0xffffff0f;
        auVar24._0_12_ = auVar7;
        auVar24 = a64_TBL(ZEXT816(0),auVar21,auVar24);
        auVar26 = a64_TBL(ZEXT816(0),auVar21,auVar20);
        auVar27 = a64_TBL(ZEXT816(0),auVar21,auVar22);
        auVar28 = a64_TBL(ZEXT816(0),auVar21,auVar8);
        auVar29._12_4_ = 0xffffff0f;
        auVar29._0_12_ = auVar7;
        auVar29 = a64_TBL(ZEXT816(0),auVar23,auVar29);
        auVar30 = a64_TBL(ZEXT816(0),auVar23,auVar20);
        auVar31 = a64_TBL(ZEXT816(0),auVar23,auVar6);
        auVar32 = a64_TBL(ZEXT816(0),auVar23,auVar8);
        auVar25[1] = -(auVar28._4_4_ - 0x41U < 0x1a);
        auVar25[0] = -(auVar28._0_4_ - 0x41U < 0x1a);
        auVar25[2] = -(auVar28._8_4_ - 0x41U < 0x1a);
        auVar25[3] = -(auVar28._12_4_ - 0x41U < 0x1a);
        auVar25[4] = -(auVar27._0_4_ - 0x41U < 0x1a);
        auVar25[5] = -(auVar27._4_4_ - 0x41U < 0x1a);
        auVar25[6] = -(auVar27._8_4_ - 0x41U < 0x1a);
        auVar25[7] = -(auVar27._12_4_ - 0x41U < 0x1a);
        auVar25[8] = -(auVar26._0_4_ - 0x41U < 0x1a);
        auVar25[9] = -(auVar26._4_4_ - 0x41U < 0x1a);
        auVar25[10] = -(auVar26._8_4_ - 0x41U < 0x1a);
        auVar25[0xb] = -(auVar26._12_4_ - 0x41U < 0x1a);
        auVar25[0xc] = -(auVar24._0_4_ - 0x41U < 0x1a);
        auVar25[0xd] = -(auVar24._4_4_ - 0x41U < 0x1a);
        auVar25[0xe] = -(auVar24._8_4_ - 0x41U < 0x1a);
        auVar25[0xf] = -(auVar24._12_4_ - 0x41U < 0x1a);
        auVar26._0_8_ = auVar21._0_8_ | 0x2020202020202020;
        auVar26[8] = auVar21[8] | 0x20;
        auVar26[9] = auVar21[9] | 0x20;
        auVar26[10] = auVar21[10] | 0x20;
        auVar26[0xb] = auVar21[0xb] | 0x20;
        auVar26[0xc] = auVar21[0xc] | 0x20;
        auVar26[0xd] = auVar21[0xd] | 0x20;
        auVar26[0xe] = auVar21[0xe] | 0x20;
        auVar26[0xf] = auVar21[0xf] | 0x20;
        auVar27[1] = -(auVar32._4_4_ - 0x41U < 0x1a);
        auVar27[0] = -(auVar32._0_4_ - 0x41U < 0x1a);
        auVar27[2] = -(auVar32._8_4_ - 0x41U < 0x1a);
        auVar27[3] = -(auVar32._12_4_ - 0x41U < 0x1a);
        auVar27[4] = -(auVar31._0_4_ - 0x41U < 0x1a);
        auVar27[5] = -(auVar31._4_4_ - 0x41U < 0x1a);
        auVar27[6] = -(auVar31._8_4_ - 0x41U < 0x1a);
        auVar27[7] = -(auVar31._12_4_ - 0x41U < 0x1a);
        auVar27[8] = -(auVar30._0_4_ - 0x41U < 0x1a);
        auVar27[9] = -(auVar30._4_4_ - 0x41U < 0x1a);
        auVar27[10] = -(auVar30._8_4_ - 0x41U < 0x1a);
        auVar27[0xb] = -(auVar30._12_4_ - 0x41U < 0x1a);
        auVar27[0xc] = -(auVar29._0_4_ - 0x41U < 0x1a);
        auVar27[0xd] = -(auVar29._4_4_ - 0x41U < 0x1a);
        auVar27[0xe] = -(auVar29._8_4_ - 0x41U < 0x1a);
        auVar27[0xf] = -(auVar29._12_4_ - 0x41U < 0x1a);
        auVar28._0_8_ = auVar23._0_8_ | 0x2020202020202020;
        auVar28[8] = auVar23[8] | 0x20;
        auVar28[9] = auVar23[9] | 0x20;
        auVar28[10] = auVar23[10] | 0x20;
        auVar28[0xb] = auVar23[0xb] | 0x20;
        auVar28[0xc] = auVar23[0xc] | 0x20;
        auVar28[0xd] = auVar23[0xd] | 0x20;
        auVar28[0xe] = auVar23[0xe] | 0x20;
        auVar28[0xf] = auVar23[0xf] | 0x20;
        auVar21 = auVar21 ^ (auVar21 ^ auVar26) & auVar25;
        auVar23 = auVar23 ^ (auVar23 ^ auVar28) & auVar27;
        *(long *)(pauVar18[-1] + 8) = auVar21._8_8_;
        *(long *)pauVar18[-1] = auVar21._0_8_;
        *(long *)(*pauVar18 + 8) = auVar23._8_8_;
        *(long *)*pauVar18 = auVar23._0_8_;
        pauVar18 = pauVar18 + 2;
      } while (uVar14 != 0);
      if (uVar5 != uVar16) {
        if ((uVar5 & 0x18) == 0) {
          pbVar13 = pbVar2 + uVar16;
          goto LAB_00318740;
        }
        goto LAB_003186d4;
      }
    }
    uVar14 = (ulong)((byte)local_c0 >> 1);
  }
  uVar5 = local_c0 & 1;
  pbVar2 = (byte *)((ulong)&local_c0 | 1);
  if ((local_c0 & 1) != 0) {
    uVar14 = uStack_b8;
    pbVar2 = local_b0;
  }
  sVar11 = strlen((char *)&local_78);
  if (sVar11 != 0) {
    pbVar13 = pbVar2 + uVar14;
    if ((long)sVar11 <= (long)uVar14) {
      bVar1 = (byte)local_78;
      pbVar12 = pbVar2;
      uVar16 = uVar14;
      do {
        if ((0xfffffffffffffffe < uVar16 - sVar11) ||
           (pbVar12 = memchr(pbVar12,(uint)bVar1,(uVar16 - sVar11) + 1), pbVar12 == (byte *)0x0))
        break;
        iVar10 = memcmp(pbVar12,&local_78,sVar11);
        if (iVar10 == 0) {
          if ((pbVar12 != pbVar13) && ((long)pbVar12 - (long)pbVar2 != -1)) goto LAB_00318a6c;
          break;
        }
        pbVar12 = pbVar12 + 1;
        uVar16 = (long)pbVar13 - (long)pbVar12;
      } while ((long)sVar11 <= (long)uVar16);
    }
    sVar11 = strlen((char *)&local_90);
    uVar9 = local_90;
    uVar16 = uVar14;
    pbVar12 = pbVar2;
    if (sVar11 != 0) {
      while( true ) {
        if ((((long)uVar16 < (long)sVar11) || (0xfffffffffffffffe < uVar16 - sVar11)) ||
           (pbVar12 = memchr(pbVar12,uVar9 & 0xff,(uVar16 - sVar11) + 1), pbVar12 == (byte *)0x0))
        goto LAB_003187b4;
        iVar10 = memcmp(pbVar12,&local_90,sVar11);
        if (iVar10 == 0) break;
        uVar16 = (long)pbVar13 - (long)(pbVar12 + 1);
        pbVar12 = pbVar12 + 1;
      }
      if ((pbVar12 != pbVar13) && ((long)pbVar12 - (long)pbVar2 != -1)) goto LAB_00318a6c;
LAB_003187b4:
      sVar11 = strlen((char *)&local_88);
      if (sVar11 != 0) {
        if ((long)sVar11 <= (long)uVar14) {
          bVar1 = (byte)local_88;
          pbVar12 = pbVar2;
          uVar16 = uVar14;
          do {
            if ((0xfffffffffffffffe < uVar16 - sVar11) ||
               (pbVar12 = memchr(pbVar12,(uint)bVar1,(uVar16 - sVar11) + 1), pbVar12 == (byte *)0x0)
               ) break;
            iVar10 = memcmp(pbVar12,&local_88,sVar11);
            if (iVar10 == 0) {
              if ((pbVar12 != pbVar13) && ((long)pbVar12 - (long)pbVar2 != -1)) goto LAB_00318a6c;
              break;
            }
            pbVar12 = pbVar12 + 1;
            uVar16 = (long)pbVar13 - (long)pbVar12;
          } while ((long)sVar11 <= (long)uVar16);
        }
        sVar11 = strlen((char *)&local_98);
        uVar9 = local_98;
        uVar16 = uVar14;
        pbVar12 = pbVar2;
        if (sVar11 != 0) {
          while( true ) {
            if ((((long)uVar16 < (long)sVar11) || (0xfffffffffffffffe < uVar16 - sVar11)) ||
               (pbVar12 = memchr(pbVar12,uVar9 & 0xff,(uVar16 - sVar11) + 1), pbVar12 == (byte *)0x0
               )) goto LAB_003187e4;
            iVar10 = memcmp(pbVar12,&local_98,sVar11);
            if (iVar10 == 0) break;
            uVar16 = (long)pbVar13 - (long)(pbVar12 + 1);
            pbVar12 = pbVar12 + 1;
          }
          if ((pbVar12 != pbVar13) && ((long)pbVar12 - (long)pbVar2 != -1)) goto LAB_00318a6c;
LAB_003187e4:
          sVar11 = strlen((char *)&local_a0);
          uVar9 = local_a0;
          uVar16 = uVar14;
          pbVar12 = pbVar2;
          if (sVar11 != 0) {
            while( true ) {
              if ((((long)uVar16 < (long)sVar11) || (0xfffffffffffffffe < uVar16 - sVar11)) ||
                 (pbVar12 = memchr(pbVar12,uVar9 & 0xff,(uVar16 - sVar11) + 1),
                 pbVar12 == (byte *)0x0)) goto LAB_003187fc;
              iVar10 = memcmp(pbVar12,&local_a0,sVar11);
              if (iVar10 == 0) break;
              uVar16 = (long)pbVar13 - (long)(pbVar12 + 1);
              pbVar12 = pbVar12 + 1;
            }
            if ((pbVar12 != pbVar13) && ((long)pbVar12 - (long)pbVar2 != -1)) goto LAB_00318a6c;
LAB_003187fc:
            sVar11 = strlen((char *)&local_a8);
            uVar9 = local_a8;
            pbVar12 = pbVar2;
            if (sVar11 != 0) {
              while( true ) {
                if ((((long)uVar14 < (long)sVar11) || (0xfffffffffffffffe < uVar14 - sVar11)) ||
                   (pbVar12 = memchr(pbVar12,uVar9 & 0xff,(uVar14 - sVar11) + 1),
                   pbVar12 == (byte *)0x0)) goto LAB_00318814;
                iVar10 = memcmp(pbVar12,&local_a8,sVar11);
                if (iVar10 == 0) break;
                uVar14 = (long)pbVar13 - (long)(pbVar12 + 1);
                pbVar12 = pbVar12 + 1;
              }
              if ((pbVar12 != pbVar13) && ((long)pbVar12 - (long)pbVar2 != -1)) goto LAB_00318a6c;
LAB_00318814:
              uVar19 = 0;
              goto LAB_00318a70;
            }
          }
        }
      }
    }
  }
LAB_00318a6c:
  uVar19 = 1;
LAB_00318a70:
  if (uVar5 != 0) {
    free(__ptr);
  }
  local_a8 = 0;
  local_a4 = 0;
  local_a2 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_9a = 0;
  local_98 = 0;
  local_94 = 0;
  local_92 = 0;
  local_88 = 0;
  local_80 = 0;
  local_90 = 0;
  local_8c = 0;
  local_78 = 0;
  local_70 = 0;
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar19;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00218c54 | FUN_00318c54 */

void FUN_00318c54(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  undefined **local_178;
  undefined **local_170 [8];
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined **local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (*(long *)(param_2 + 0x1a0) == *(long *)(param_2 + 0x1a8)) {
    if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_00318f34;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_178 = &PTR_FUN_00879ac0;
    local_108[0] = &PTR_FUN_00879ae8;
    FUN_0082980c(local_108,local_170);
    local_178 = (undefined **)&DAT_00879a50;
    local_80 = 0;
    local_78 = 0xffffffff;
    local_108[0] = (undefined **)&DAT_00879a78;
    FUN_00829928(local_170);
    local_170[0] = &PTR_FUN_008798b8;
    pbVar7 = *(byte **)(param_2 + 0x1a0);
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (void *)0x0;
    local_110 = 0x10;
    if (*(byte **)(param_2 + 0x1a8) != pbVar7) {
      lVar8 = 0;
      uVar9 = 0;
      do {
        if (uVar9 != 0) {
          if (((DAT_00943100 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00943100), iVar5 != 0)) {
            FUN_00328024();
            if (DAT_009428e0._3_1_ != '\0') {
              DAT_009428e0._3_1_ = '\0';
              DAT_009428e0._0_1_ = (byte)DAT_009428e0 ^ 0x4f;
              DAT_009428e0._1_1_ = DAT_009428e0._1_1_ ^ 0x8f;
              DAT_009428e0._2_1_ = DAT_009428e0._2_1_ ^ 0x21;
            }
            DAT_009430f8 = (char *)&DAT_009428e0;
            FUN_00850a04(&DAT_00943100);
          }
          pcVar4 = DAT_009430f8;
          sVar6 = strlen(DAT_009430f8);
          FUN_0032c178(&local_178,pcVar4,sVar6);
          pbVar7 = (byte *)(*(long *)(param_2 + 0x1a0) + lVar8);
        }
        uVar1 = *(ulong *)(pbVar7 + 8);
        pbVar2 = *(byte **)(pbVar7 + 0x10);
        if ((*pbVar7 & 1) == 0) {
          pbVar2 = pbVar7 + 1;
          uVar1 = (ulong)(*pbVar7 >> 1);
        }
        FUN_0032c178(&local_178,pbVar2,uVar1);
        pbVar7 = *(byte **)(param_2 + 0x1a0);
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 0x18;
      } while (uVar9 < (ulong)((*(long *)(param_2 + 0x1a8) - (long)pbVar7 >> 3) *
                              -0x5555555555555555));
    }
    FUN_0082ac84(param_1,local_170);
    local_178 = (undefined **)&DAT_00879a50;
    local_108[0] = (undefined **)&DAT_00879a78;
    local_170[0] = &PTR_FUN_008798b8;
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
    FUN_008298e4(local_170);
    FUN_0082a868(&local_178,&DAT_00879a90);
    thunk_FUN_00829674(local_108);
    if (*(long *)(lVar3 + 0x28) != local_70) {
LAB_00318f34:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


/* ELF VA 0x00218f38 | FUN_00318f38 */

void FUN_00318f38(undefined8 *param_1)

{
  *param_1 = &DAT_00879a50;
  param_1[0xe] = &DAT_00879a78;
  param_1[1] = &PTR_FUN_008798b8;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    free((void *)param_1[0xb]);
  }
  FUN_008298e4(param_1 + 1);
  FUN_0082a868(param_1,&DAT_00879a90);
  thunk_FUN_00829674(param_1 + 0xe);
  return;
}


/* ELF VA 0x00218fbc | FUN_00318fbc */

void FUN_00318fbc(ulong *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined *puVar3;
  byte *pbVar4;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  undefined **ppuVar11;
  ulong *puVar12;
  void *pvVar13;
  size_t sVar14;
  ulong *puVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  ulong *puVar18;
  undefined1 *puVar19;
  void *pvVar20;
  long lVar21;
  ulong local_1e8;
  undefined **local_1e0;
  void *local_1d8;
  ulong local_1d0;
  undefined **ppuStack_1c8;
  undefined1 *local_1c0;
  byte local_1b0 [8];
  ulong local_1a8;
  void *local_1a0;
  ulong *local_198;
  ulong *local_190;
  ulong *local_188;
  undefined **local_180;
  undefined **ppuStack_178;
  undefined1 *local_170;
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined **local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  local_198 = (ulong *)0x0;
  local_190 = (ulong *)0x0;
  local_188 = (ulong *)0x0;
  if (((DAT_00943118 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00943118), iVar9 != 0)) {
    FUN_003280b4();
    DAT_00943110 = FUN_00328144(&DAT_00943528);
    FUN_00850a04(&DAT_00943118);
  }
  FUN_007a69d0(local_1b0,DAT_00943110);
  uVar10 = (ulong)(local_1b0[0] >> 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar10 = local_1a8;
  }
  if (uVar10 == 0) {
    if (((DAT_00943178 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00943178), iVar9 != 0)) {
      FUN_0032890c();
      FUN_00328ae8(&DAT_009438af);
      DAT_00943170 = &DAT_009438af;
      FUN_00850a04(&DAT_00943178);
    }
    pcVar8 = DAT_00943170;
    ppuVar11 = (undefined **)strlen(DAT_00943170);
    if ((undefined **)0xffffffffffffffef < ppuVar11) {
      if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_180);
      }
      goto LAB_00319aa0;
    }
    if (ppuVar11 < (undefined **)0x17) {
      puVar19 = (undefined1 *)((ulong)&local_180 | 1);
      local_180 = (undefined **)CONCAT71(local_180._1_7_,(char)((int)ppuVar11 << 1));
      if (ppuVar11 != (undefined **)0x0) goto LAB_00319420;
      *puVar19 = 0;
      if (local_190 < local_188) goto LAB_00319370;
    }
    else {
      uVar10 = ((ulong)ppuVar11 | 0xf) + 1;
      puVar19 = (undefined1 *)FUN_0086ab34(uVar10);
      local_180 = (undefined **)(uVar10 | 1);
      ppuStack_178 = ppuVar11;
      local_170 = puVar19;
LAB_00319420:
      memmove(puVar19,pcVar8,(size_t)ppuVar11);
      puVar19[(long)ppuVar11] = 0;
      if (local_190 < local_188) {
LAB_00319370:
        local_190[2] = (ulong)local_170;
        local_190[1] = (ulong)ppuStack_178;
        *local_190 = (ulong)local_180;
        local_190 = local_190 + 3;
        goto LAB_003197d8;
      }
    }
    local_190 = (ulong *)FUN_0032c508(&local_198,&local_180);
    if (((ulong)local_180 & 1) != 0) {
      free(local_170);
    }
    if (local_198 == local_190) goto LAB_003197e8;
LAB_00319470:
    puVar7 = local_190;
    puVar12 = local_198;
    local_180 = &PTR_FUN_00879ac0;
    local_110[0] = &PTR_FUN_00879ae8;
    FUN_0082980c(local_110,&ppuStack_178);
    local_180 = (undefined **)&DAT_00879a50;
    local_88 = 0;
    local_80 = 0xffffffff;
    local_110[0] = (undefined **)&DAT_00879a78;
    FUN_00829928(&ppuStack_178);
    ppuStack_178 = &PTR_FUN_008798b8;
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = (void *)0x0;
    local_118 = 0x10;
    if (local_190 != local_198) {
      lVar21 = 0;
      uVar10 = 0;
      do {
        puVar15 = local_198;
        if (uVar10 != 0) {
          if (((DAT_00943190 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00943190), iVar9 != 0)) {
            FUN_00328b54();
            if (DAT_009428e7 != '\0') {
              DAT_009428e7 = '\0';
              DAT_009428e4 = DAT_009428e4 ^ 0xa3;
              DAT_009428e5 = DAT_009428e5 ^ 5;
              DAT_009428e6 = DAT_009428e6 ^ 0x1b;
            }
            DAT_00943188 = (char *)&DAT_009428e4;
            FUN_00850a04(&DAT_00943190);
          }
          pcVar8 = DAT_00943188;
          sVar14 = strlen(DAT_00943188);
          FUN_0032c178(&local_180,pcVar8,sVar14);
          puVar15 = (ulong *)((long)local_198 + lVar21);
        }
        uVar2 = puVar15[1];
        pbVar4 = (byte *)puVar15[2];
        if (((byte)*puVar15 & 1) == 0) {
          pbVar4 = (byte *)((long)puVar15 + 1);
          uVar2 = (ulong)(byte)((byte)*puVar15 >> 1);
        }
        FUN_0032c178(&local_180,pbVar4,uVar2);
        uVar10 = uVar10 + 1;
        lVar21 = lVar21 + 0x18;
      } while (uVar10 < (ulong)(((long)local_190 - (long)local_198 >> 3) * -0x5555555555555555));
    }
    FUN_0082ac84(&local_1d0,&ppuStack_178);
    if ((*param_1 & 1) != 0) {
      free((void *)param_1[2]);
    }
    local_180 = (undefined **)&DAT_00879a50;
    param_1[1] = (ulong)ppuStack_1c8;
    *param_1 = local_1d0;
    param_1[2] = (ulong)local_1c0;
    local_110[0] = (undefined **)&DAT_00879a78;
    ppuStack_178 = &PTR_FUN_008798b8;
    if ((local_138 & 1) != 0) {
      free(local_128);
    }
    FUN_008298e4(&ppuStack_178);
    FUN_0082a868(&local_180,&DAT_00879a90);
    thunk_FUN_00829674(local_110);
  }
  else {
    local_180 = (undefined **)0x0;
    ppuStack_178 = (undefined **)0x0;
    local_170 = (undefined1 *)0x0;
    uVar10 = FUN_00317e54(local_1b0,&local_180);
    ppuVar16 = ppuStack_178;
    if ((uVar10 & 1) == 0) {
      if (((DAT_00943160 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00943160), iVar9 != 0)) {
        FUN_0032868c();
        FUN_003288b0(&DAT_00943b35);
        DAT_00943158 = &DAT_00943b35;
        FUN_00850a04(&DAT_00943160);
      }
      pcVar8 = DAT_00943158;
      ppuVar11 = (undefined **)strlen(DAT_00943158);
      if ((undefined **)0xffffffffffffffef < ppuVar11) {
        if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_1d0);
        }
        goto LAB_00319aa0;
      }
      if (ppuVar11 < (undefined **)0x17) {
        puVar19 = (undefined1 *)((ulong)&local_1d0 | 1);
        local_1d0 = CONCAT71(local_1d0._1_7_,(char)((int)ppuVar11 << 1));
        if (ppuVar11 != (undefined **)0x0) goto LAB_0031974c;
        *puVar19 = 0;
        if (local_188 <= local_190) goto LAB_0031976c;
      }
      else {
        uVar10 = ((ulong)ppuVar11 | 0xf) + 1;
        puVar19 = (undefined1 *)FUN_0086ab34(uVar10);
        local_1d0 = uVar10 | 1;
        ppuStack_1c8 = ppuVar11;
        local_1c0 = puVar19;
LAB_0031974c:
        memmove(puVar19,pcVar8,(size_t)ppuVar11);
        puVar19[(long)ppuVar11] = 0;
        if (local_188 <= local_190) {
LAB_0031976c:
          local_190 = (ulong *)FUN_0032c508(&local_198,&local_1d0);
          if ((local_1d0 & 1) != 0) {
            free(local_1c0);
          }
          goto LAB_00319790;
        }
      }
      local_190[2] = (ulong)local_1c0;
      local_190[1] = (ulong)ppuStack_1c8;
      *local_190 = local_1d0;
      local_190 = local_190 + 3;
    }
    else if (local_180 != ppuStack_178) {
      pvVar20 = (void *)((ulong)&local_1e8 | 1);
      ppuVar17 = local_180;
      do {
        uVar10 = FUN_003180f0(ppuVar17);
        if ((uVar10 & 1) == 0) {
          if (((DAT_00943130 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00943130), iVar9 != 0)) {
            FUN_003281a4();
            FUN_003283bc(&DAT_00943aee);
            DAT_00943128 = &DAT_00943aee;
            FUN_00850a04(&DAT_00943130);
          }
          pcVar8 = DAT_00943128;
          ppuVar11 = (undefined **)strlen(DAT_00943128);
          if ((undefined **)0xffffffffffffffef < ppuVar11) {
            if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_1e8);
            }
            goto LAB_00319aa0;
          }
          if (ppuVar11 < (undefined **)0x17) {
            local_1e8 = CONCAT71(local_1e8._1_7_,(char)((int)ppuVar11 << 1));
            pvVar13 = pvVar20;
            if (ppuVar11 != (undefined **)0x0) goto LAB_003190e8;
          }
          else {
            uVar10 = ((ulong)ppuVar11 | 0xf) + 1;
            pvVar13 = (void *)FUN_0086ab34(uVar10);
            local_1e8 = uVar10 | 1;
            local_1e0 = ppuVar11;
            local_1d8 = pvVar13;
LAB_003190e8:
            memmove(pvVar13,pcVar8,(size_t)ppuVar11);
          }
          *(undefined1 *)((long)pvVar13 + (long)ppuVar11) = 0;
          puVar1 = ppuVar17[1];
          puVar3 = ppuVar17[2];
          if ((*(byte *)ppuVar17 & 1) == 0) {
            puVar3 = (undefined *)((long)ppuVar17 + 1);
            puVar1 = (undefined *)(ulong)(*(byte *)ppuVar17 >> 1);
          }
          puVar12 = (ulong *)FUN_0081b7f0(&local_1e8,puVar3,puVar1);
          local_1c0 = (undefined1 *)puVar12[2];
          ppuStack_1c8 = (undefined **)puVar12[1];
          local_1d0 = *puVar12;
          puVar12[1] = 0;
          puVar12[2] = 0;
          *puVar12 = 0;
          if (local_190 < local_188) {
            local_190[2] = (ulong)local_1c0;
            local_190[1] = (ulong)ppuStack_1c8;
            *local_190 = local_1d0;
            ppuStack_1c8 = (undefined **)0x0;
            local_1c0 = (undefined1 *)0x0;
            local_1d0 = 0;
            local_190 = local_190 + 3;
          }
          else {
            local_190 = (ulong *)FUN_0032c508(&local_198,&local_1d0);
            if ((local_1d0 & 1) != 0) {
              free(local_1c0);
            }
          }
          if ((local_1e8 & 1) != 0) {
            free(local_1d8);
          }
        }
        uVar10 = FUN_003184d0(ppuVar17);
        if ((uVar10 & 1) != 0) {
          if (((DAT_00943148 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00943148), iVar9 != 0)) {
            FUN_00328404();
            FUN_00328604(&DAT_009439e0);
            DAT_00943140 = &DAT_009439e0;
            FUN_00850a04(&DAT_00943148);
          }
          pcVar8 = DAT_00943140;
          ppuVar11 = (undefined **)strlen(DAT_00943140);
          if ((undefined **)0xffffffffffffffef < ppuVar11) {
            if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_1e8);
            }
            goto LAB_00319aa0;
          }
          if (ppuVar11 < (undefined **)0x17) {
            local_1e8 = CONCAT71(local_1e8._1_7_,(char)((int)ppuVar11 << 1));
            pvVar13 = pvVar20;
            if (ppuVar11 != (undefined **)0x0) goto LAB_00319200;
          }
          else {
            uVar10 = ((ulong)ppuVar11 | 0xf) + 1;
            pvVar13 = (void *)FUN_0086ab34(uVar10);
            local_1e8 = uVar10 | 1;
            local_1e0 = ppuVar11;
            local_1d8 = pvVar13;
LAB_00319200:
            memmove(pvVar13,pcVar8,(size_t)ppuVar11);
          }
          *(undefined1 *)((long)pvVar13 + (long)ppuVar11) = 0;
          puVar1 = ppuVar17[1];
          puVar3 = ppuVar17[2];
          if ((*(byte *)ppuVar17 & 1) == 0) {
            puVar3 = (undefined *)((long)ppuVar17 + 1);
            puVar1 = (undefined *)(ulong)(*(byte *)ppuVar17 >> 1);
          }
          puVar12 = (ulong *)FUN_0081b7f0(&local_1e8,puVar3,puVar1);
          local_1c0 = (undefined1 *)puVar12[2];
          ppuStack_1c8 = (undefined **)puVar12[1];
          local_1d0 = *puVar12;
          puVar12[1] = 0;
          puVar12[2] = 0;
          *puVar12 = 0;
          if (local_190 < local_188) {
            local_190[2] = (ulong)local_1c0;
            local_190[1] = (ulong)ppuStack_1c8;
            *local_190 = local_1d0;
            ppuStack_1c8 = (undefined **)0x0;
            local_1c0 = (undefined1 *)0x0;
            local_1d0 = 0;
            local_190 = local_190 + 3;
          }
          else {
            local_190 = (ulong *)FUN_0032c508(&local_198,&local_1d0);
            if ((local_1d0 & 1) != 0) {
              free(local_1c0);
            }
          }
          if ((local_1e8 & 1) != 0) {
            free(local_1d8);
          }
        }
        ppuVar17 = ppuVar17 + 3;
      } while (ppuVar17 != ppuVar16);
    }
LAB_00319790:
    ppuVar11 = local_180;
    ppuVar16 = ppuStack_178;
    if (local_180 != (undefined **)0x0) {
      while (ppuVar17 = ppuVar16, ppuVar17 != ppuVar11) {
        ppuVar16 = ppuVar17 + -3;
        if (((ulong)*ppuVar16 & 1) != 0) {
          free(ppuVar17[-1]);
        }
      }
      ppuStack_178 = ppuVar11;
      free(local_180);
    }
LAB_003197d8:
    if (local_198 != local_190) goto LAB_00319470;
LAB_003197e8:
    puVar12 = local_198;
    puVar7 = local_190;
    if ((*param_1 & 1) == 0) {
      *(undefined2 *)param_1 = 0;
    }
    else {
      *(undefined1 *)param_1[2] = 0;
      param_1[1] = 0;
    }
  }
  if ((local_1b0[0] & 1) != 0) {
    free(local_1a0);
  }
  puVar15 = local_198;
  puVar18 = local_190;
  if (local_198 != (ulong *)0x0) {
    while (puVar6 = puVar18, puVar6 != puVar15) {
      puVar18 = puVar6 + -3;
      if ((*puVar18 & 1) != 0) {
        free((void *)puVar6[-1]);
      }
    }
    local_190 = puVar15;
    free(local_198);
  }
  ppuVar11 = (undefined **)(ulong)(puVar12 == puVar7);
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
LAB_00319aa0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(ppuVar11);
}


/* ELF VA 0x00219aa4 | FUN_00319aa4 */

undefined4 FUN_00319aa4(ulong *param_1)

{
  byte bVar1;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  char *__src;
  int iVar5;
  ulong uVar6;
  size_t __n;
  undefined4 uVar7;
  ulong *puVar8;
  void *__dest;
  ulong local_80;
  size_t sStack_78;
  void *local_70;
  ulong *local_60;
  ulong *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_60 = (ulong *)0x0;
  local_58 = (ulong *)0x0;
  local_50 = 0;
  uVar6 = FUN_007a863c(&local_60);
  if ((uVar6 & 1) == 0) {
    if (local_60 == local_58) {
      if (((DAT_009431a8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009431a8), iVar5 != 0)) {
        FUN_00328be4();
        FUN_00328e14(&DAT_00943b7d);
        DAT_009431a0 = &DAT_00943b7d;
        FUN_00850a04(&DAT_009431a8);
      }
      __src = DAT_009431a0;
      __n = strlen(DAT_009431a0);
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_00319d0c;
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_00319c60;
      }
      else {
        uVar6 = (__n | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(uVar6);
        local_80 = uVar6 | 1;
        sStack_78 = __n;
        local_70 = __dest;
LAB_00319c60:
        memmove(__dest,__src,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      bVar1 = (byte)*param_1;
    }
    else if ((*local_60 & 1) == 0) {
      local_70 = (void *)local_60[2];
      sStack_78 = local_60[1];
      local_80 = *local_60;
      bVar1 = (byte)*param_1;
    }
    else {
      FUN_002f188c(&local_80,local_60[2],local_60[1]);
      bVar1 = (byte)*param_1;
    }
    if ((bVar1 & 1) != 0) {
      free((void *)param_1[2]);
    }
    param_1[1] = sStack_78;
    *param_1 = local_80;
    param_1[2] = (ulong)local_70;
joined_r0x00319bc8:
    uVar7 = 0;
    puVar4 = local_60;
  }
  else {
    if (local_60 != local_58) {
      FUN_00826250(param_1,local_60);
      goto joined_r0x00319bc8;
    }
    uVar7 = 1;
    puVar4 = local_60;
  }
  local_60 = puVar4;
  puVar8 = local_58;
  if (puVar4 != (ulong *)0x0) {
    while (puVar3 = puVar8, puVar3 != puVar4) {
      puVar8 = puVar3 + -3;
      if ((*puVar8 & 1) != 0) {
        free((void *)puVar3[-1]);
      }
    }
    local_58 = puVar4;
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar7;
  }
LAB_00319d0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00219d10 | FUN_00319d10 */

void FUN_00319d10(undefined8 param_1,char *param_2)

{
  long lVar1;
  bool bVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  char *__src;
  int iVar6;
  ulong uVar7;
  size_t __n;
  ulong *puVar8;
  void *pvVar9;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong *local_60;
  ulong *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*param_2 == '\0') {
    FUN_00318c54(&local_60,param_2);
    FUN_0032cb04(&local_60);
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
    __n = 0;
  }
  else {
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = (void *)0x0;
    uVar7 = FUN_0031a018(param_1,param_2,&local_a0);
    if ((uVar7 & 1) == 0) {
LAB_00319e28:
      FUN_0032cb04(&local_a0);
      __n = 0;
    }
    else {
      local_60 = (ulong *)0x0;
      local_58 = (ulong *)0x0;
      local_50 = (void *)0x0;
      uVar7 = FUN_007a8a3c(&local_60);
      if ((uVar7 & 1) == 0) {
        if (local_60 == local_58) {
          if (((DAT_00943358 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00943358), iVar6 != 0)) {
            FUN_0032ba28();
            FUN_0032bc58(&DAT_00943ba3);
            DAT_00943350 = &DAT_00943ba3;
            FUN_00850a04(&DAT_00943358);
          }
          __src = DAT_00943350;
          __n = strlen(DAT_00943350);
          if (0xffffffffffffffef < __n) {
            if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_80);
            }
            goto LAB_0031a014;
          }
          if (__n < 0x17) {
            pvVar9 = (void *)((ulong)&local_80 | 1);
            local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
            if (__n != 0) goto LAB_00319f04;
          }
          else {
            uVar7 = (__n | 0xf) + 1;
            pvVar9 = (void *)FUN_0086ab34(uVar7);
            local_80 = uVar7 | 1;
            uStack_78 = __n;
            local_70 = pvVar9;
LAB_00319f04:
            memmove(pvVar9,__src,__n);
          }
          *(undefined1 *)((long)pvVar9 + __n) = 0;
        }
        else if ((*local_60 & 1) == 0) {
          local_70 = (void *)local_60[2];
          uStack_78 = local_60[1];
          local_80 = *local_60;
        }
        else {
          FUN_002f188c(&local_80,local_60[2],local_60[1]);
        }
        pvVar9 = local_70;
        uVar7 = local_80;
        uVar4 = uStack_78;
        if ((local_a0 & 1) != 0) {
          free(local_90);
          pvVar9 = local_70;
          uVar7 = local_80;
          uVar4 = uStack_78;
        }
joined_r0x00319f40:
        bVar2 = false;
        local_a0 = uVar7;
        uStack_98 = uVar4;
        local_90 = pvVar9;
        puVar5 = local_60;
      }
      else {
        if (local_60 != local_58) {
          FUN_00826250(&local_a0,local_60);
          pvVar9 = local_90;
          uVar7 = local_a0;
          uVar4 = uStack_98;
          goto joined_r0x00319f40;
        }
        bVar2 = true;
        puVar5 = local_60;
      }
      local_60 = puVar5;
      puVar8 = local_58;
      if (puVar5 != (ulong *)0x0) {
        while (puVar3 = puVar8, puVar3 != puVar5) {
          puVar8 = puVar3 + -3;
          if ((*puVar8 & 1) != 0) {
            free((void *)puVar3[-1]);
          }
        }
        local_58 = puVar5;
        free(local_60);
      }
      if (!bVar2) goto LAB_00319e28;
      FUN_0032c808();
      __n = 1;
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0031a014:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0021a018 | FUN_0031a018 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0031a018(char *param_1,long param_2,ulong *param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  size_t __n;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  ulong local_88;
  size_t sStack_80;
  undefined1 *local_78;
  ulong local_70;
  size_t sStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_1 == '\0') {
    bVar1 = param_1[0x120];
    uVar4 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar4 = *(ulong *)(param_1 + 0x128);
    }
    if (uVar4 != 0) {
      if ((bVar1 & 1) == 0) {
        sStack_68 = *(size_t *)(param_1 + 0x128);
        local_70 = *(ulong *)(param_1 + 0x120);
        local_60 = *(undefined1 **)(param_1 + 0x130);
      }
      else {
        FUN_002f188c(&local_70,*(undefined8 *)(param_1 + 0x130));
      }
LAB_0031a228:
      FUN_00826250(param_3,&local_70);
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
      __n = 0;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_0031a6c4;
    }
    if (((DAT_009431c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009431c0), iVar3 != 0)) {
      FUN_003295bc();
      FUN_00329760(&DAT_0094364c);
      DAT_009431b8 = &DAT_0094364c;
      FUN_00850a04(&DAT_009431c0);
    }
    pcVar6 = DAT_009431b8;
    __n = strlen(DAT_009431b8);
    if (__n < 0xfffffffffffffff0) {
      if (__n < 0x17) {
        puVar7 = (undefined1 *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_0031a214;
      }
      else {
        puVar7 = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
        local_70 = (__n | 0xf) + 2;
        sStack_68 = __n;
        local_60 = puVar7;
LAB_0031a214:
        memmove(puVar7,pcVar6,__n);
      }
      puVar7[__n] = 0;
      goto LAB_0031a228;
    }
LAB_0031a514:
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_0031a6c4;
  }
  if (param_1[3] == '\0') {
    if (param_1[8] == '\0') {
      pcVar6 = DAT_009431e8;
      if (((DAT_009431f0 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_009431f0), pcVar6 = DAT_009431e8, iVar3 != 0)) {
        FUN_00329a10();
        FUN_00329bb8(&DAT_009436b8);
        DAT_009431e8 = &DAT_009436b8;
        FUN_00850a04(&DAT_009431f0);
        pcVar6 = DAT_009431e8;
      }
      goto LAB_0031a06c;
    }
    if (param_1[9] == '\0') {
      pcVar6 = DAT_00943200;
      if (((DAT_00943208 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_00943208), pcVar6 = DAT_00943200, iVar3 != 0)) {
        FUN_00329c0c();
        FUN_00329e1c(&DAT_00943a64);
        DAT_00943200 = &DAT_00943a64;
        FUN_00850a04(&DAT_00943208);
        pcVar6 = DAT_00943200;
      }
      goto LAB_0031a06c;
    }
    if ((param_1[10] != '\0') || ((param_1[0xb] & 1U) == 0)) {
      pcVar6 = DAT_00943218;
      if (((DAT_00943220 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_00943220), pcVar6 = DAT_00943218, iVar3 != 0)) {
        FUN_00329e58();
        DAT_00943218 = (char *)FUN_00329f38(&DAT_009435d7);
        FUN_00850a04(&DAT_00943220);
        pcVar6 = DAT_00943218;
      }
      goto LAB_0031a06c;
    }
    if (param_1[0xc] != *(char *)(param_2 + 1)) {
      uVar5 = FUN_00328e6c();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    if ((*(int *)(param_1 + 0x14) != 0x78c389bd) || (*(int *)(param_2 + 4) != 0x78c389bd)) {
      uVar5 = FUN_00328f08();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    uVar4 = FUN_002cd65c(param_1 + 0x20,param_2 + 8);
    if ((uVar4 & 1) != 0) {
      uVar5 = FUN_00328fa4();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    if (((*(long *)(param_1 + 0x38) != *(long *)(param_2 + 0x68) ||
         *(long *)(param_1 + 0x40) != *(long *)(param_2 + 0x70)) ||
        *(long *)(param_1 + 0x48) != *(long *)(param_2 + 0x78)) ||
        *(long *)(param_1 + 0x50) != *(long *)(param_2 + 0x80)) {
      uVar5 = FUN_00329040();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    if (((*(long *)(param_1 + 0x58) != *(long *)(param_2 + 0x88) ||
         *(long *)(param_1 + 0x60) != *(long *)(param_2 + 0x90)) ||
        *(long *)(param_1 + 0x68) != *(long *)(param_2 + 0x98)) ||
        *(long *)(param_1 + 0x70) != *(long *)(param_2 + 0xa0)) {
      uVar5 = FUN_003290dc();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    if (((*(long *)(param_1 + 0x78) != *(long *)(param_2 + 0xa8) ||
         *(long *)(param_1 + 0x80) != *(long *)(param_2 + 0xb0)) ||
        *(long *)(param_1 + 0x88) != *(long *)(param_2 + 0xb8)) ||
        *(long *)(param_1 + 0x90) != *(long *)(param_2 + 0xc0)) {
      uVar5 = FUN_00329178();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    if (((*(long *)(param_1 + 0x98) != *(long *)(param_2 + 200) ||
         *(long *)(param_1 + 0xa0) != *(long *)(param_2 + 0xd0)) ||
        *(long *)(param_1 + 0xa8) != *(long *)(param_2 + 0xd8)) ||
        *(long *)(param_1 + 0xb0) != *(long *)(param_2 + 0xe0)) {
      uVar5 = FUN_00329214();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    if (*(long *)(param_1 + 0xd8) != *(long *)(param_2 + 0x88) ||
        *(long *)(param_1 + 0xe0) != *(long *)(param_2 + 0x90)) {
      uVar5 = FUN_003292b0();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    if (param_1[0xe8] == '\0') {
      uVar5 = FUN_0032934c();
      FUN_002c318c(&local_70,uVar5);
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
      goto joined_r0x0031a324;
    }
    sStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = (undefined1 *)0x0;
    uVar4 = FUN_002ff4a0(param_2,&local_70);
    if ((uVar4 & 1) == 0) {
      uVar5 = FUN_003293e8();
    }
    else {
      uVar4 = FUN_003000f4(param_1 + 0xb8,&local_70);
      if ((uVar4 & 1) == 0) {
        uVar5 = FUN_00329484();
      }
      else {
        if (0xfffff22a < *(int *)(param_1 + 0x18) - 0xe11U) {
          __n = 1;
          if (*(long *)(lVar2 + 0x28) == local_48) {
            return;
          }
          goto LAB_0031a6c4;
        }
        uVar5 = FUN_00329520();
      }
    }
    FUN_002c318c(&local_88,uVar5);
    if ((*param_3 & 1) != 0) {
      free((void *)param_3[2]);
    }
  }
  else {
    pcVar6 = DAT_009431d0;
    if (((DAT_009431d8 & 1) == 0) &&
       (iVar3 = FUN_008508d4(&DAT_009431d8), pcVar6 = DAT_009431d0, iVar3 != 0)) {
      FUN_003297a4();
      FUN_0032999c(&DAT_00943982);
      DAT_009431d0 = &DAT_00943982;
      FUN_00850a04(&DAT_009431d8);
      pcVar6 = DAT_009431d0;
    }
LAB_0031a06c:
    __n = strlen(pcVar6);
    if (0xffffffffffffffef < __n) goto LAB_0031a514;
    if (__n < 0x17) {
      puVar7 = (undefined1 *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0031a124;
      *puVar7 = 0;
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
    }
    else {
      puVar7 = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
      local_70 = (__n | 0xf) + 2;
      sStack_68 = __n;
      local_60 = puVar7;
LAB_0031a124:
      memmove(puVar7,pcVar6,__n);
      puVar7[__n] = 0;
      bVar1 = (byte)*param_3;
      local_88 = local_70;
      sStack_80 = sStack_68;
      local_78 = local_60;
    }
joined_r0x0031a324:
    local_70 = local_88;
    sStack_68 = sStack_80;
    local_60 = local_78;
    if ((bVar1 & 1) != 0) {
      free((void *)param_3[2]);
      local_78 = local_60;
      local_88 = local_70;
      sStack_80 = sStack_68;
    }
  }
  __n = 0;
  param_3[1] = sStack_80;
  *param_3 = local_88;
  param_3[2] = (ulong)local_78;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_0031a6c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0021a6c8 | FUN_0031a6c8 */

undefined8 FUN_0031a6c8(undefined8 param_1,char *param_2,byte *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*param_2 == '\0') {
    FUN_00318c54(&local_40,param_2);
    if ((*param_3 & 1) != 0) {
      free(*(void **)(param_3 + 0x10));
    }
    *(undefined8 *)(param_3 + 8) = uStack_38;
    *(undefined8 *)param_3 = local_40;
    *(undefined8 *)(param_3 + 0x10) = local_30;
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return 0;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_28) {
    uVar2 = FUN_0031a018();
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021a778 | FUN_0031a778 */

uint FUN_0031a778(char *param_1,ulong *param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  ulong *puVar4;
  char *pcVar5;
  ulong *puVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  ulong *puVar10;
  void *pvVar11;
  ulong local_80;
  size_t sStack_78;
  void *local_70;
  ulong *local_60;
  ulong *local_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (*param_1 == '\0') {
    FUN_00318c54(&local_60);
    FUN_0032cb04(&local_60);
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
    uVar7 = 0;
  }
  else {
    local_60 = (ulong *)0x0;
    local_58 = (ulong *)0x0;
    local_50 = (void *)0x0;
    uVar7 = FUN_007abe60(&local_60);
    if ((uVar7 & 1) == 0) {
      if (local_60 == local_58) {
        if (((DAT_00943370 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00943370), iVar8 != 0)) {
          FUN_0032bcb0();
          FUN_0032bed4(&DAT_00943b59);
          DAT_00943368 = &DAT_00943b59;
          FUN_00850a04(&DAT_00943370);
        }
        pcVar5 = DAT_00943368;
        sVar9 = strlen(DAT_00943368);
        if (0xffffffffffffffef < sVar9) {
          if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_80);
          }
          goto LAB_0031ab2c;
        }
        if (sVar9 < 0x17) {
          pvVar11 = (void *)((ulong)&local_80 | 1);
          local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar9 << 1));
          if (sVar9 != 0) goto LAB_0031a95c;
        }
        else {
          uVar1 = (sVar9 | 0xf) + 1;
          pvVar11 = (void *)FUN_0086ab34(uVar1);
          local_80 = uVar1 | 1;
          sStack_78 = sVar9;
          local_70 = pvVar11;
LAB_0031a95c:
          memmove(pvVar11,pcVar5,sVar9);
        }
        *(undefined1 *)((long)pvVar11 + sVar9) = 0;
      }
      else if ((*local_60 & 1) == 0) {
        local_70 = (void *)local_60[2];
        sStack_78 = local_60[1];
        local_80 = *local_60;
      }
      else {
        FUN_002f188c(&local_80,local_60[2],local_60[1]);
      }
      FUN_0032cb04(&local_80);
    }
    else {
      bVar2 = (byte)*param_2;
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = param_2[1];
      }
      if (uVar1 == 0) {
        if (((DAT_00943388 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00943388), iVar8 != 0)) {
          FUN_0032bf2c();
          FUN_0032c13c(&DAT_00943a86);
          DAT_00943380 = &DAT_00943a86;
          FUN_00850a04(&DAT_00943388);
        }
        pcVar5 = DAT_00943380;
        sVar9 = strlen(DAT_00943380);
        if (0xffffffffffffffef < sVar9) {
          if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_80);
          }
          goto LAB_0031ab2c;
        }
        if (sVar9 < 0x17) {
          pvVar11 = (void *)((ulong)&local_80 | 1);
          local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar9 << 1));
          if (sVar9 != 0) goto LAB_0031a91c;
        }
        else {
          uVar1 = (sVar9 | 0xf) + 1;
          pvVar11 = (void *)FUN_0086ab34(uVar1);
          local_80 = uVar1 | 1;
          sStack_78 = sVar9;
          local_70 = pvVar11;
LAB_0031a91c:
          memmove(pvVar11,pcVar5,sVar9);
        }
        *(undefined1 *)((long)pvVar11 + sVar9) = 0;
      }
      else if ((bVar2 & 1) == 0) {
        sStack_78 = param_2[1];
        local_80 = *param_2;
        local_70 = (void *)param_2[2];
      }
      else {
        FUN_002f188c(&local_80,param_2[2]);
      }
      FUN_0032c8f0(&local_80);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    puVar6 = local_60;
    puVar10 = local_58;
    if (local_60 != (ulong *)0x0) {
      while (puVar4 = puVar10, puVar4 != puVar6) {
        puVar10 = puVar4 + -3;
        if ((*puVar10 & 1) != 0) {
          free((void *)puVar4[-1]);
        }
      }
      local_58 = puVar6;
      free(local_60);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar7 & 1;
  }
LAB_0031ab2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021ab30 | FUN_0031ab30 */

void FUN_0031ab30(long *param_1,long *param_2,long param_3)

{
  char *__s;
  char *pcVar1;
  size_t __n;
  undefined1 *__dest;
  
  if ((param_2 == (long *)0x0) || (param_3 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  pcVar1 = (char *)(**(code **)(*param_2 + 0x548))(param_2,param_3,0);
  __s = "";
  if (pcVar1 != (char *)0x0) {
    __s = pcVar1;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) {
      *__dest = 0;
      goto joined_r0x0031ac00;
    }
  }
  else {
    __dest = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
    param_1[1] = __n;
    param_1[2] = (long)__dest;
    *param_1 = (__n | 0xf) + 2;
  }
  memmove(__dest,__s,__n);
  __dest[__n] = 0;
joined_r0x0031ac00:
  if (pcVar1 != (char *)0x0) {
    (**(code **)(*param_2 + 0x550))(param_2,param_3,pcVar1);
  }
  return;
}


/* ELF VA 0x0021ac5c | FUN_0031ac5c */

undefined * FUN_0031ac5c(void)

{
  int iVar1;
  
  if (((DAT_00942aa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942aa0), iVar1 != 0)) {
    FUN_0031cce0();
    FUN_0031ce90(&DAT_009436e4);
    DAT_00942a98 = &DAT_009436e4;
    FUN_00850a04(&DAT_00942aa0);
    return DAT_00942a98;
  }
  return DAT_00942a98;
}


/* ELF VA 0x0021acf8 | FUN_0031acf8 */

undefined * FUN_0031acf8(void)

{
  int iVar1;
  
  if (((DAT_00942ab8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ab8), iVar1 != 0)) {
    FUN_0031cef4();
    FUN_0031d10c(&DAT_00943aa8);
    DAT_00942ab0 = &DAT_00943aa8;
    FUN_00850a04(&DAT_00942ab8);
    return DAT_00942ab0;
  }
  return DAT_00942ab0;
}


/* ELF VA 0x0021ad94 | FUN_0031ad94 */

undefined8 FUN_0031ad94(void)

{
  int iVar1;
  
  if (((DAT_00942ad0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ad0), iVar1 != 0)) {
    FUN_0031d154();
    DAT_00942ac8 = FUN_0031d1dc(&DAT_00943478);
    FUN_00850a04(&DAT_00942ad0);
    return DAT_00942ac8;
  }
  return DAT_00942ac8;
}


/* ELF VA 0x0021ae30 | FUN_0031ae30 */

undefined * FUN_0031ae30(void)

{
  int iVar1;
  
  if (((DAT_00942ae8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ae8), iVar1 != 0)) {
    FUN_0031d244();
    FUN_0031d440(&DAT_00943a00);
    DAT_00942ae0 = &DAT_00943a00;
    FUN_00850a04(&DAT_00942ae8);
    return DAT_00942ae0;
  }
  return DAT_00942ae0;
}


/* ELF VA 0x0021aecc | FUN_0031aecc */

undefined8 FUN_0031aecc(void)

{
  int iVar1;
  
  if (((DAT_00942b00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942b00), iVar1 != 0)) {
    FUN_0031d46c();
    DAT_00942af8 = FUN_0031d4fc(&DAT_009434a8);
    FUN_00850a04(&DAT_00942b00);
    return DAT_00942af8;
  }
  return DAT_00942af8;
}


/* ELF VA 0x0021af68 | FUN_0031af68 */

undefined8 FUN_0031af68(void)

{
  int iVar1;
  
  if (((DAT_00942b18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942b18), iVar1 != 0)) {
    FUN_0031d550();
    DAT_00942b10 = FUN_0031d5d8(&DAT_009428f0);
    FUN_00850a04(&DAT_00942b18);
    return DAT_00942b10;
  }
  return DAT_00942b10;
}


/* ELF VA 0x0021b004 | FUN_0031b004 */

void FUN_0031b004(undefined8 *param_1,size_t param_2)

{
  void *__s;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if ((long)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1774(param_1);
    }
    __s = (void *)FUN_0086ab34(param_2);
    *param_1 = __s;
    param_1[2] = (long)__s + param_2;
    memset(__s,0,param_2);
    param_1[1] = (long)__s + param_2;
  }
  return;
}


/* ELF VA 0x0021b090 | FUN_0031b090 */

void FUN_0031b090(void)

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
  uStack_48 = 0x35b9ca;
  local_50 = 0xaaad88c4f921a7ca;
  uStack_3d = 0x45adcae0bb89fff2;
  uStack_45 = 0xecbd82eaa4;
  uStack_40 = 0x31a0dd;
  if (((DAT_00942940 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942940), iVar2 != 0)) {
    FUN_0031b170(&DAT_0094385b,&local_50);
    __cxa_atexit(FUN_0031b258,&DAT_0094385b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942940);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021b170 | FUN_0031b170 */

void FUN_0031b170(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x0021b258 | FUN_0031b258 */

void FUN_0031b258(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021b26c | FUN_0031b26c */

void FUN_0031b26c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xab;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xc9;
    param_1[1] = param_1[1] ^ 0x85c9e1ab8b45c9ab;
    *param_1 = *param_1 ^ 0x85c9e1ab8b45c9ab;
    param_1[2] = param_1[2] ^ 0x85c9e1ab8b45c9ab;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x45;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x0021b2d8 | FUN_0031b2d8 */

void FUN_0031b2d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x270cf06aa92f2b;
  local_40 = 0x582703f671b72a38;
  uStack_31 = 0xc5313470;
  if (((DAT_00942958 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942958), iVar2 != 0)) {
    FUN_0031b3bc(&DAT_009435fc,&local_40);
    __cxa_atexit(FUN_0031b464,&DAT_009435fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942958);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021b3bc | FUN_0031b3bc */

void FUN_0031b3bc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021b464 | FUN_0031b464 */

void FUN_0031b464(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0021b474 | FUN_0031b474 */

void FUN_0031b474(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x5f;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xc5;
    param_1[1] = param_1[1] ^ 0x19536d9303c55f5b;
    *param_1 = *param_1 ^ 0x19536d9303c55f5b;
  }
  return;
}


/* ELF VA 0x0021b4cc | FUN_0031b4cc */

void FUN_0031b4cc(void)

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
  uStack_48 = 0x429e6da4;
  local_50 = 0x5a4923b742fd20e5;
  uStack_3c = 0x238a67a25c4f26ba;
  uStack_44 = 0x741437a9;
  uStack_40 = 0x4add79bd;
  if (((DAT_00942970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942970), iVar2 != 0)) {
    FUN_0031b5b0(&DAT_009438d0,&local_50);
    __cxa_atexit(FUN_0031b6a0,&DAT_009438d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942970);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021b5b0 | FUN_0031b5b0 */

void FUN_0031b5b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021b6a0 | FUN_0031b6a0 */

void FUN_0031b6a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021b6b4 | FUN_0031b6b4 */

void FUN_0031b6b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x353b47d923b109cd;
    *param_1 = *param_1 ^ 0x353b47d923b109cd;
    param_1[2] = param_1[2] ^ 0x353b47d923b109cd;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x23b109cd;
  }
  return;
}


/* ELF VA 0x0021b70c | FUN_0031b70c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031b70c(void)

{
  int iVar1;
  
  if (((DAT_00942988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942988), iVar1 != 0)) {
    uRam0000000000943548 = 0x1bd14846e6d7eb2;
    _DAT_00943540 = 0x8ad612885f577eb2;
    __cxa_atexit(FUN_0031b7fc,&DAT_00943540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942988);
    return;
  }
  return;
}


/* ELF VA 0x0021b788 | FUN_0031b788 */

void FUN_0031b788(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe9;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x71;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xbd;
    *param_1 = *param_1 ^ 0xebbd71e90f231bd5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf231bd5;
  }
  return;
}


/* ELF VA 0x0021b7fc | FUN_0031b7fc */

void FUN_0031b7fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021b80c | FUN_0031b80c */

void FUN_0031b80c(void)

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
  uStack_38 = 0xe8dc272481;
  local_40 = 0xfcb439a6d1056cc5;
  uStack_33 = 0xa1a11c;
  uStack_30 = 0xc7802e2b84;
  if (((DAT_009429a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009429a0), iVar2 != 0)) {
    FUN_0031b8ec(&DAT_00943676,&local_40);
    __cxa_atexit(FUN_0031b9a4,&DAT_00943676,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009429a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021b8ec | FUN_0031b8ec */

void FUN_0031b8ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021b9a4 | FUN_0031b9a4 */

void FUN_0031b9a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0021b9b4 | FUN_0031b9b4 */

void FUN_0031b9b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 199;
    param_1[1] = param_1[1] ^ 0xd3d54fc7bb4945ed;
    *param_1 = *param_1 ^ 0xd3d54fc7bb4945ed;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xbb4945ed;
  }
  return;
}


/* ELF VA 0x0021ba04 | FUN_0031ba04 */

void FUN_0031ba04(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfe3fca6cc110ca;
  local_40 = 0xf6db21d544c114ce;
  uStack_31 = 0xb51ecff1;
  if (((DAT_009429b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009429b8), iVar2 != 0)) {
    FUN_0031bae8(&DAT_00943610,&local_40);
    __cxa_atexit(FUN_0031bb90,&DAT_00943610,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009429b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021bae8 | FUN_0031bae8 */

void FUN_0031bae8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021bb90 | FUN_0031bb90 */

void FUN_0031bb90(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0021bba0 | FUN_0031bba0 */

void FUN_0031bba0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x71;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xb5;
    param_1[1] = param_1[1] ^ 0x9fb751a505b571a9;
    *param_1 = *param_1 ^ 0x9fb751a505b571a9;
  }
  return;
}


/* ELF VA 0x0021bbf8 | FUN_0031bbf8 */

void FUN_0031bbf8(void)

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
  uStack_48 = 0x68930df23a848378;
  local_50 = 0x629507f338e7ce39;
  uStack_38 = 0x8e17fc3ac28b61;
  uStack_40 = 0x7da64cf02984937f;
  local_31 = 0x62;
  uStack_30 = 0xe758f23fc5ae7f;
  if (((DAT_009429d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009429d0), iVar2 != 0)) {
    FUN_0031bcdc(&DAT_00943c17,&local_50);
    __cxa_atexit(FUN_0031be24,&DAT_00943c17,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009429d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021bcdc | FUN_0031bcdc */

void FUN_0031bcdc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021be24 | FUN_0031be24 */

void FUN_0031be24(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021be38 | FUN_0031be38 */

void FUN_0031be38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 99;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x9d;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xe7;
    param_1[1] = param_1[1] ^ 0xde7639d59abe711;
    *param_1 = *param_1 ^ 0xde7639d59abe711;
    param_1[3] = param_1[3] ^ 0xde7639d59abe711;
    param_1[2] = param_1[2] ^ 0xde7639d59abe711;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x59abe711;
  }
  return;
}


/* ELF VA 0x0021beac | FUN_0031beac */

void FUN_0031beac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe2f2e2b930f0001e;
  local_40 = 0xe6fee0b601c9001e;
  local_30 = 0x650b;
  if (((DAT_009429e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009429e8), iVar2 != 0)) {
    FUN_0031bf8c(&DAT_009435e9,&local_40);
    __cxa_atexit(FUN_0031c02c,&DAT_009435e9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009429e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021bf8c | FUN_0031bf8c */

void FUN_0031bf8c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021c02c | FUN_0031c02c */

void FUN_0031c02c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0021c03c | FUN_0031c03c */

void FUN_0031c03c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x79;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x65;
    param_1[1] = param_1[1] ^ 0x879583d751bd6579;
    *param_1 = *param_1 ^ 0x879583d751bd6579;
  }
  return;
}


/* ELF VA 0x0021c084 | FUN_0031c084 */

void FUN_0031c084(void)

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
  uStack_48 = 0x1eedc5406432f79e;
  local_50 = 0x14ebcf416651badf;
  uStack_38 = 0xe64a607cf894;
  uStack_40 = 0x1ac984427732e799;
  local_32 = 0x15f8;
  uStack_30 = 0xab147578f496;
  if (((DAT_00942a00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942a00), iVar2 != 0)) {
    FUN_0031c168(&DAT_00943bc9,&local_50);
    __cxa_atexit(FUN_0031c2a8,&DAT_00943bc9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942a00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021c168 | FUN_0031c168 */

void FUN_0031c168(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021c2a8 | FUN_0031c2a8 */

void FUN_0031c2a8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021c2bc | FUN_0031c2bc */

void FUN_0031c2bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x2f;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xab;
    param_1[1] = param_1[1] ^ 0x7b99ab2f071d93f7;
    *param_1 = *param_1 ^ 0x7b99ab2f071d93f7;
    param_1[3] = param_1[3] ^ 0x7b99ab2f071d93f7;
    param_1[2] = param_1[2] ^ 0x7b99ab2f071d93f7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x71d93f7;
  }
  return;
}


/* ELF VA 0x0021c324 | FUN_0031c324 */

void FUN_0031c324(void)

{
  int iVar1;
  
  if (((DAT_00942a18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942a18), iVar1 != 0)) {
    DAT_00943432 = 1;
    DAT_00943428 = 0x6237cefe23345016;
    DAT_00943430 = 0x3f17;
    __cxa_atexit(FUN_0031c3f4,&DAT_00943428,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942a18);
    return;
  }
  return;
}


/* ELF VA 0x0021c3b0 | FUN_0031c3b0 */

void FUN_0031c3b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x65;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3f;
    *param_1 = *param_1 ^ 0xb73ab9d51413f65;
  }
  return;
}


/* ELF VA 0x0021c3f4 | FUN_0031c3f4 */

void FUN_0031c3f4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021c404 | FUN_0031c404 */

void FUN_0031c404(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe47dd354fc7a6f;
  local_40 = 0xd8e120c671b2774d;
  uStack_31 = 0xd32666d7;
  if (((DAT_00942a30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942a30), iVar2 != 0)) {
    FUN_0031c4e8(&DAT_00943624,&local_40);
    __cxa_atexit(FUN_0031c590,&DAT_00943624,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942a30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021c4e8 | FUN_0031c4e8 */

void FUN_0031c4e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021c590 | FUN_0031c590 */

void FUN_0031c590(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0021c5a0 | FUN_0031c5a0 */

void FUN_0031c5a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x1d;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0xb98d0fa707d31d01;
    *param_1 = *param_1 ^ 0xb98d0fa707d31d01;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x0021c5f4 | FUN_0031c5f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031c5f4(void)

{
  int iVar1;
  
  if (((DAT_00942a48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942a48), iVar1 != 0)) {
    uRam0000000000943558 = 0x1c7c8e9fd7aacb4;
    _DAT_00943550 = 0xb6acc4eec347acb4;
    __cxa_atexit(FUN_0031c6dc,&DAT_00943550,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942a48);
    return;
  }
  return;
}


/* ELF VA 0x0021c670 | FUN_0031c670 */

void FUN_0031c670(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa7;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 199;
    *param_1 = *param_1 ^ 0xd7c7a78f9333c9d3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9333c9d3;
  }
  return;
}


/* ELF VA 0x0021c6dc | FUN_0031c6dc */

void FUN_0031c6dc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021c6ec | FUN_0031c6ec */

void FUN_0031c6ec(void)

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
  uStack_58 = 0x8665535c88b2a722;
  local_60 = 0x83384679c6bf856b;
  uStack_48 = 0x8074086bcebabb27;
  uStack_50 = 0x81766b26eeeeae2d;
  uStack_38 = 0x4664c4b4996c;
  local_40 = 0x8267087bc9b0bd2d;
  uStack_32 = 0x8a70;
  uStack_30 = 0x2734c8b3a70a;
  if (((DAT_00942a60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942a60), iVar2 != 0)) {
    FUN_0031c7d8(&DAT_00943c70,&local_60);
    __cxa_atexit(FUN_0031c998,&DAT_00943c70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942a60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021c7d8 | FUN_0031c7d8 */

void FUN_0031c7d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021c998 | FUN_0031c998 */

void FUN_0031c998(undefined8 *param_1)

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


/* ELF VA 0x0021c9b0 | FUN_0031c9b0 */

void FUN_0031c9b0(void)

{
  int iVar1;
  
  if (((DAT_00942a78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942a78), iVar1 != 0)) {
    DAT_009434a4 = 1;
    DAT_00943498 = 0x2cf61534b79294cc;
    DAT_009434a0 = 0xd99a9bd1;
    __cxa_atexit(FUN_0031ca84,&DAT_00943498,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942a78);
    return;
  }
  return;
}


/* ELF VA 0x0021ca40 | FUN_0031ca40 */

void FUN_0031ca40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x65917b5dd9f5fdbf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd9f5fdbf;
  }
  return;
}


/* ELF VA 0x0021ca84 | FUN_0031ca84 */

void FUN_0031ca84(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021ca94 | FUN_0031ca94 */

void FUN_0031ca94(void)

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
  uStack_48 = 0x61d32ec33bc83818;
  local_50 = 0x71d424c531c93a7b;
  uStack_38 = 0x2ed22dd91cc0355e;
  uStack_40 = 0x7bda22e47aca2b18;
  local_30 = 0x37;
  if (((DAT_00942a90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942a90), iVar2 != 0)) {
    FUN_0031cb78(&DAT_00943a42,&local_50);
    __cxa_atexit(FUN_0031cc90,&DAT_00943a42,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942a90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021cb78 | FUN_0031cb78 */

void FUN_0031cb78(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021cc90 | FUN_0031cc90 */

void FUN_0031cc90(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021cca4 | FUN_0031cca4 */

void FUN_0031cca4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x37;
    param_1[1] = param_1[1] ^ 0x15bd4bb755a75b37;
    *param_1 = *param_1 ^ 0x15bd4bb755a75b37;
    param_1[3] = param_1[3] ^ 0x15bd4bb755a75b37;
    param_1[2] = param_1[2] ^ 0x15bd4bb755a75b37;
  }
  return;
}


/* ELF VA 0x0021cce0 | FUN_0031cce0 */

void FUN_0031cce0(void)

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
  uStack_38 = 0x4ec741cc49c7;
  local_40 = 0x7ef256c36edd58ce;
  uStack_32 = 0x78e2;
  uStack_30 = 0x3dc05dcc53ce;
  if (((DAT_00942aa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942aa8), iVar2 != 0)) {
    FUN_0031cdc0(&DAT_009436e4,&local_40);
    __cxa_atexit(FUN_0031ce80,&DAT_009436e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942aa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021cdc0 | FUN_0031cdc0 */

void FUN_0031cdc0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021ce80 | FUN_0031ce80 */

void FUN_0031ce80(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0021ce90 | FUN_0031ce90 */

void FUN_0031ce90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb3;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x3d;
    param_1[1] = param_1[1] ^ 0x11b13db32fa93da9;
    *param_1 = *param_1 ^ 0x11b13db32fa93da9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x2fa93da9;
  }
  return;
}


/* ELF VA 0x0021cef4 | FUN_0031cef4 */

void FUN_0031cef4(void)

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
  uStack_48 = 0xd399a6b626e79a0a;
  local_50 = 0xd593a7b445d8da4d;
  uStack_38 = 0xc285bca168ed940c;
  uStack_40 = 0xf4d8a4a526f79d00;
  local_30 = 0xf35e;
  if (((DAT_00942ac0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942ac0), iVar2 != 0)) {
    FUN_0031cfd8(&DAT_00943aa8,&local_50);
    __cxa_atexit(FUN_0031d0f8,&DAT_00943aa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942ac0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021cfd8 | FUN_0031cfd8 */

void FUN_0031cfd8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021d0f8 | FUN_0031d0f8 */

void FUN_0031d0f8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021d10c | FUN_0031d10c */

void FUN_0031d10c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x65;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xf3;
    param_1[1] = param_1[1] ^ 0xa7f7c9d50983f365;
    *param_1 = *param_1 ^ 0xa7f7c9d50983f365;
    param_1[3] = param_1[3] ^ 0xa7f7c9d50983f365;
    param_1[2] = param_1[2] ^ 0xa7f7c9d50983f365;
  }
  return;
}


/* ELF VA 0x0021d154 | FUN_0031d154 */

void FUN_0031d154(void)

{
  int iVar1;
  
  if (((DAT_00942ad8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ad8), iVar1 != 0)) {
    DAT_00943478 = 0x1ba134a0f16b038;
    DAT_00943480 = 0x171aa2e;
    __cxa_atexit(FUN_0031d234,&DAT_00943478,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942ad8);
    return;
  }
  return;
}


/* ELF VA 0x0021d1dc | FUN_0031d1dc */

void FUN_0031d1dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x71;
    *param_1 = *param_1 ^ 0x73cf672b6171d94b;
  }
  return;
}


/* ELF VA 0x0021d234 | FUN_0031d234 */

void FUN_0031d234(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021d244 | FUN_0031d244 */

void FUN_0031d244(void)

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
  uStack_48 = 0x8dbeaf5dd0e47657;
  local_50 = 0x8ab4a957d1e61568;
  uStack_38 = 0xe3e0be41caf3385d;
  uStack_40 = 0x84b2881cd2f77647;
  if (((DAT_00942af0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942af0), iVar2 != 0)) {
    FUN_0031d320(&DAT_00943a00,&local_50);
    __cxa_atexit(FUN_0031d430,&DAT_00943a00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942af0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021d320 | FUN_0031d320 */

void FUN_0031d320(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x0021d430 | FUN_0031d430 */

void FUN_0031d430(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021d440 | FUN_0031d440 */

void FUN_0031d440(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xe3dbdb33bf875933;
    *param_1 = *param_1 ^ 0xe3dbdb33bf875933;
    param_1[3] = param_1[3] ^ 0xe3dbdb33bf875933;
    param_1[2] = param_1[2] ^ 0xe3dbdb33bf875933;
  }
  return;
}


/* ELF VA 0x0021d46c | FUN_0031d46c */

void FUN_0031d46c(void)

{
  int iVar1;
  
  if (((DAT_00942b08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942b08), iVar1 != 0)) {
    DAT_009434b4 = 1;
    DAT_009434a8 = 0xd380749760e5de8d;
    DAT_009434b0 = 0x19ded08b;
    __cxa_atexit(FUN_0031d540,&DAT_009434a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942b08);
    return;
  }
  return;
}


/* ELF VA 0x0021d4fc | FUN_0031d4fc */

void FUN_0031d4fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xa1c111e319a7b1f9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x19a7b1f9;
  }
  return;
}


/* ELF VA 0x0021d540 | FUN_0031d540 */

void FUN_0031d540(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021d550 | FUN_0031d550 */

void FUN_0031d550(void)

{
  int iVar1;
  
  if (((DAT_00942b20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942b20), iVar1 != 0)) {
    DAT_009428f0 = 0x6d764001;
    DAT_009428f4 = 0x145;
    __cxa_atexit(FUN_0031d618,&DAT_009428f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942b20);
    return;
  }
  return;
}


/* ELF VA 0x0021d5d8 | FUN_0031d5d8 */

void FUN_0031d5d8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
    *param_1 = *param_1 ^ 0x2f2d6929;
  }
  return;
}


/* ELF VA 0x0021d618 | FUN_0031d618 */

void FUN_0031d618(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021d628 | FUN_0031d628 */

void FUN_0031d628(void)

{
  FUN_0086acac();
                    /* WARNING: Subroutine does not return */
  FUN_00850ba4();
}


/* ELF VA 0x0021d63c | FUN_0031d63c */

undefined8 * FUN_0031d63c(long *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 uVar14;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  pbVar12 = (byte *)*param_1;
  pbVar13 = (byte *)param_1[1];
  lVar7 = (long)pbVar13 - (long)pbVar12 >> 3;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
    if (*(long *)(lVar2 + 0x28) != lVar6) goto LAB_0031d868;
    FUN_002e6450(param_1);
LAB_0031d830:
    if (*(long *)(lVar2 + 0x28) == lVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    goto LAB_0031d868;
  }
  lVar10 = param_1[2] - (long)pbVar12 >> 3;
  uVar11 = lVar10 * 0x5555555555555556;
  if (uVar11 < uVar1 || uVar11 - uVar1 == 0) {
    uVar11 = uVar1;
  }
  if (0x555555555555554 < (ulong)(lVar10 * -0x5555555555555555)) {
    uVar11 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar11 == 0) {
    lVar10 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar11) goto LAB_0031d830;
    lVar10 = FUN_0086ab34(uVar11 * 0x18);
  }
  puVar4 = (undefined8 *)(lVar10 + lVar7 * 8);
  puVar5 = puVar4;
  if ((*param_2 & 1) == 0) {
    uVar14 = *(undefined8 *)param_2;
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    puVar4[1] = *(undefined8 *)(param_2 + 8);
    *puVar4 = uVar14;
    puVar4[2] = uVar8;
    pbVar9 = pbVar12;
    if (pbVar13 != pbVar12) {
LAB_0031d750:
      do {
        uVar14 = *(undefined8 *)(pbVar13 + -0x10);
        uVar8 = *(undefined8 *)(pbVar13 + -0x18);
        puVar5[-1] = *(undefined8 *)(pbVar13 + -8);
        pbVar9 = pbVar13 + -0x18;
        puVar5[-2] = uVar14;
        puVar5[-3] = uVar8;
        puVar5 = puVar5 + -3;
        pbVar13[-0x10] = 0;
        pbVar13[-0xf] = 0;
        pbVar13[-0xe] = 0;
        pbVar13[-0xd] = 0;
        pbVar13[-0xc] = 0;
        pbVar13[-0xb] = 0;
        pbVar13[-10] = 0;
        pbVar13[-9] = 0;
        pbVar13[-8] = 0;
        pbVar13[-7] = 0;
        pbVar13[-6] = 0;
        pbVar13[-5] = 0;
        pbVar13[-4] = 0;
        pbVar13[-3] = 0;
        pbVar13[-2] = 0;
        pbVar13[-1] = 0;
        pbVar13[-0x18] = 0;
        pbVar13[-0x17] = 0;
        pbVar13[-0x16] = 0;
        pbVar13[-0x15] = 0;
        pbVar13[-0x14] = 0;
        pbVar13[-0x13] = 0;
        pbVar13[-0x12] = 0;
        pbVar13[-0x11] = 0;
        pbVar13 = pbVar9;
      } while (pbVar9 != pbVar12);
      pbVar12 = (byte *)param_1[1];
      pbVar9 = (byte *)*param_1;
    }
  }
  else {
    FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    pbVar12 = (byte *)*param_1;
    pbVar13 = (byte *)param_1[1];
    pbVar9 = pbVar12;
    if (pbVar13 != pbVar12) goto LAB_0031d750;
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)(puVar4 + 3);
  param_1[2] = lVar10 + uVar11 * 0x18;
  pbVar13 = pbVar12;
  while (pbVar3 = pbVar12, pbVar3 != pbVar9) {
    pbVar12 = pbVar3 + -0x18;
    pbVar13 = pbVar9;
    if ((*pbVar12 & 1) != 0) {
      free(*(void **)(pbVar3 + -8));
    }
  }
  if (pbVar13 != (byte *)0x0) {
    free(pbVar13);
  }
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return puVar4 + 3;
  }
LAB_0031d868:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021d86c | FUN_0031d86c */

void FUN_0031d86c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar2 = lVar3, lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x18;
    lVar3 = lVar2 + -0x18;
    if ((*(byte *)(lVar2 + -0x18) & 1) != 0) {
      free(*(void **)(lVar2 + -8));
      lVar3 = param_1[2];
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0021d8e0 | FUN_0031d8e0 */

void FUN_0031d8e0(void)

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
  uStack_48 = 0xd1c299c22040;
  local_50 = 0xd1eec2c29cc62843;
  uStack_3a = 0xa5c69bc7285f98ea;
  uStack_42 = 0x83fe;
  uStack_40 = 0xd3c299d06956;
  if (((DAT_00942b38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942b38), iVar2 != 0)) {
    FUN_0031d9c4(&DAT_00943944,&local_50);
    __cxa_atexit(FUN_0031dac4,&DAT_00943944,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942b38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021d9c4 | FUN_0031d9c4 */

void FUN_0031d9c4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021dac4 | FUN_0031dac4 */

void FUN_0031dac4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021dad8 | FUN_0031dad8 */

void FUN_0031dad8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xf18ba5a3f7a54933;
    *param_1 = *param_1 ^ 0xf18ba5a3f7a54933;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xa3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xa5;
    param_1[2] = param_1[2] ^ 0xf18ba5a3f7a54933;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xf7a54933;
  }
  return;
}


/* ELF VA 0x0021db50 | FUN_0031db50 */

void FUN_0031db50(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6ff9528e9e7ffb;
  local_40 = 0x5470b25c82c369b8;
  uStack_31 = 0xb17cf958;
  if (((DAT_00942b50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942b50), iVar2 != 0)) {
    FUN_0031dc34(&DAT_00943638,&local_40);
    __cxa_atexit(FUN_0031dcdc,&DAT_00943638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942b50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021dc34 | FUN_0031dc34 */

void FUN_0031dc34(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021dcdc | FUN_0031dcdc */

void FUN_0031dcdc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0021dcec | FUN_0031dcec */

void FUN_0031dcec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x97;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x19;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xb1;
    param_1[1] = param_1[1] ^ 0x31039d3fedb11997;
    *param_1 = *param_1 ^ 0x31039d3fedb11997;
  }
  return;
}


/* ELF VA 0x0021dd44 | FUN_0031dd44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031dd44(void)

{
  int iVar1;
  
  if (((DAT_00942b68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942b68), iVar1 != 0)) {
    _DAT_009428d0 = 0x1b17be5;
    __cxa_atexit(FUN_0031ddc4,&DAT_009428d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942b68);
    return;
  }
  return;
}


/* ELF VA 0x0021ddc4 | FUN_0031ddc4 */

void FUN_0031ddc4(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021ddd4 | FUN_0031ddd4 */

void FUN_0031ddd4(void)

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
  uStack_48 = 0x31;
  local_50 = 0xdb6cac166acc1e2f;
  uStack_3f = 0x5f9e65a9166dc61e;
  uStack_47 = 0x9a67be5764c21e;
  uStack_40 = 0x29;
  if (((DAT_00942b80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942b80), iVar2 != 0)) {
    FUN_0031deb4(&DAT_009437f2,&local_50);
    __cxa_atexit(FUN_0031df8c,&DAT_009437f2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942b80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021deb4 | FUN_0031deb4 */

void FUN_0031deb4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021df8c | FUN_0031df8c */

void FUN_0031df8c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021dfa0 | FUN_0031dfa0 */

void FUN_0031dfa0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5f;
    param_1[1] = param_1[1] ^ 0xfb09cb7701af7f5f;
    *param_1 = *param_1 ^ 0xfb09cb7701af7f5f;
    param_1[2] = param_1[2] ^ 0xfb09cb7701af7f5f;
  }
  return;
}


/* ELF VA 0x0021dfec | FUN_0031dfec */

void FUN_0031dfec(void)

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
  uStack_48 = 0xd5155dcb08ca;
  local_50 = 0x23fad35c47de04da;
  uStack_3a = 0xbd5045db0cc56afc;
  uStack_42 = 0x70fc;
  uStack_40 = 0xcb5447cc4dc1;
  if (((DAT_00942b98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942b98), iVar2 != 0)) {
    FUN_0031e0d0(&DAT_00943963,&local_50);
    __cxa_atexit(FUN_0031e1d0,&DAT_00943963,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942b98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021e0d0 | FUN_0031e0d0 */

void FUN_0031e0d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021e1d0 | FUN_0031e1d0 */

void FUN_0031e1d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021e1e4 | FUN_0031e1e4 */

void FUN_0031e1e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x39dbd3529b96da9;
    *param_1 = *param_1 ^ 0x39dbd3529b96da9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x35;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xbd;
    param_1[2] = param_1[2] ^ 0x39dbd3529b96da9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x29b96da9;
  }
  return;
}


/* ELF VA 0x0021e25c | FUN_0031e25c */

void FUN_0031e25c(void)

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
  uStack_48 = 0x9da58c84;
  local_50 = 0x118c7632cdee9986;
  uStack_3c = 0xede0858502957020;
  uStack_44 = 0x43916d20;
  uStack_40 = 0x9be48792;
  if (((DAT_00942bb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942bb0), iVar2 != 0)) {
    FUN_0031e340(&DAT_009438ed,&local_50);
    __cxa_atexit(FUN_0031e430,&DAT_009438ed,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942bb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021e340 | FUN_0031e340 */

void FUN_0031e340(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021e430 | FUN_0031e430 */

void FUN_0031e430(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0021e444 | FUN_0031e444 */

void FUN_0031e444(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x63f91941ed85e9e7;
    *param_1 = *param_1 ^ 0x63f91941ed85e9e7;
    param_1[2] = param_1[2] ^ 0x63f91941ed85e9e7;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xed85e9e7;
  }
  return;
}


/* ELF VA 0x0021e49c | FUN_0031e49c */

void FUN_0031e49c(long *param_1,byte *param_2,uint param_3)

{
  long lVar1;
  byte *pbVar2;
  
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
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  lVar1 = FUN_0082b240(param_1 + 2,pbVar2,param_3 | 8);
  if (lVar1 == 0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | 4);
  }
  return;
}


/* ELF VA 0x0021e5c4 | FUN_0031e5c4 */

void FUN_0031e5c4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879c00;
  param_1[0x17] = &PTR_FUN_00879c28;
  FUN_0082b42c(param_1 + 2);
  FUN_00829bcc(param_1,&PTR_DAT_00879c40);
  thunk_FUN_00829674(param_1 + 0x17);
  return;
}


/* ELF VA 0x0021e61c | FUN_0031e61c */

void FUN_0031e61c(void)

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
  uStack_38 = 0x958019209930;
  local_40 = 0x226f9a83573ec922;
  uStack_32 = 0x2e7a;
  uStack_30 = 0xe3841b37d82f;
  if (((DAT_00942bc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942bc8), iVar2 != 0)) {
    FUN_0031e6fc(&DAT_009436fb,&local_40);
    __cxa_atexit(FUN_0031e7bc,&DAT_009436fb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942bc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

