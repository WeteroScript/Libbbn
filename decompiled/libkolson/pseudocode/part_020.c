/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x002bb264 | FUN_003bb264 */

void FUN_003bb264(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb274 | FUN_003bb274 */

void FUN_003bb274(void)

{
  int iVar1;
  
  if (((DAT_0094e5f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e5f0), iVar1 != 0)) {
    DAT_0094f680 = 0xcc00be481b2cfa1c;
    DAT_0094f688 = 0x149d219;
    __cxa_atexit(FUN_00390180,&DAT_0094f680,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e5f0);
    return;
  }
  return;
}


/* ELF VA 0x002bb2f4 | FUN_003bb2f4 */

void FUN_003bb2f4(void)

{
  int iVar1;
  
  if (((DAT_0094e608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e608), iVar1 != 0)) {
    DAT_0094dcd0 = 0x7011a860;
    DAT_0094dcd4 = 0x127;
    __cxa_atexit(FUN_003bb3bc,&DAT_0094dcd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e608);
    return;
  }
  return;
}


/* ELF VA 0x002bb37c | FUN_003bb37c */

void FUN_003bb37c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x27;
    *param_1 = *param_1 ^ 0x57fcd0d;
  }
  return;
}


/* ELF VA 0x002bb3bc | FUN_003bb3bc */

void FUN_003bb3bc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb3cc | FUN_003bb3cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003bb3cc(void)

{
  int iVar1;
  
  if (((DAT_0094e620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e620), iVar1 != 0)) {
    uRam000000000094f948 = 0x1f7f12b1c641f0e;
    _DAT_0094f940 = 0x1498f9301d682601;
    __cxa_atexit(FUN_003bb4b0,&DAT_0094f940,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e620);
    return;
  }
  return;
}


/* ELF VA 0x002bb440 | FUN_003bb440 */

void FUN_003bb440(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x45;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa9;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xf7;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x730d6b67;
  }
  return;
}


/* ELF VA 0x002bb4b0 | FUN_003bb4b0 */

void FUN_003bb4b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb4c0 | FUN_003bb4c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003bb4c0(void)

{
  int iVar1;
  
  if (((DAT_0094e638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e638), iVar1 != 0)) {
    uRam000000000094f958 = 0x1bf74fbca22590a;
    _DAT_0094f950 = 0x94d07de0cb2e6005;
    __cxa_atexit(FUN_003bb5a4,&DAT_0094f950,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e638);
    return;
  }
  return;
}


/* ELF VA 0x002bb534 | FUN_003bb534 */

void FUN_003bb534(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x95;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x2d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xbf;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa54b2d63;
  }
  return;
}


/* ELF VA 0x002bb5a4 | FUN_003bb5a4 */

void FUN_003bb5a4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb5b4 | FUN_003bb5b4 */

void FUN_003bb5b4(void)

{
  int iVar1;
  
  if (((DAT_0094e650 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e650), iVar1 != 0)) {
    DAT_0094dcd8 = 0x9fd281a3;
    DAT_0094dcdc = 0x1d9;
    __cxa_atexit(FUN_003bb67c,&DAT_0094dcd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e650);
    return;
  }
  return;
}


/* ELF VA 0x002bb63c | FUN_003bb63c */

void FUN_003bb63c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *param_1 = *param_1 ^ 0xefbff58d;
  }
  return;
}


/* ELF VA 0x002bb67c | FUN_003bb67c */

void FUN_003bb67c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb68c | FUN_003bb68c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003bb68c(void)

{
  int iVar1;
  
  if (((DAT_0094e668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e668), iVar1 != 0)) {
    _DAT_0094dbf0 = 0x15bfdc4;
    __cxa_atexit(FUN_003bb70c,&DAT_0094dbf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e668);
    return;
  }
  return;
}


/* ELF VA 0x002bb70c | FUN_003bb70c */

void FUN_003bb70c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb71c | FUN_003bb71c */

void FUN_003bb71c(void)

{
  int iVar1;
  
  if (((DAT_0094e688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e688), iVar1 != 0)) {
    DAT_0094e680 = 0x1a3133488cadefb;
    __cxa_atexit(FUN_003bb7fc,&DAT_0094e680,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e688);
    return;
  }
  return;
}


/* ELF VA 0x002bb79c | FUN_003bb79c */

void FUN_003bb79c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x19;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xa3;
    *param_1 = *param_1 ^ 0xfbef85f1;
  }
  return;
}


/* ELF VA 0x002bb7fc | FUN_003bb7fc */

void FUN_003bb7fc(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb80c | FUN_003bb80c */

void FUN_003bb80c(void)

{
  int iVar1;
  
  if (((DAT_0094e6a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e6a0), iVar1 != 0)) {
    DAT_0094dda6 = 1;
    DAT_0094dda0 = 0xa69ca0aa;
    DAT_0094dda4 = 0x1963;
    __cxa_atexit(FUN_003bb8ec,&DAT_0094dda0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e6a0);
    return;
  }
  return;
}


/* ELF VA 0x002bb89c | FUN_003bb89c */

void FUN_003bb89c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x19;
    *param_1 = *param_1 ^ 0xfbef85f1;
  }
  return;
}


/* ELF VA 0x002bb8ec | FUN_003bb8ec */

void FUN_003bb8ec(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb8fc | FUN_003bb8fc */

void FUN_003bb8fc(void)

{
  int iVar1;
  
  if (((DAT_0094e6b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e6b8), iVar1 != 0)) {
    DAT_0094dc14 = 1;
    DAT_0094dc10 = 0x9d6710e8;
    __cxa_atexit(FUN_003bb9b4,&DAT_0094dc10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e6b8);
    return;
  }
  return;
}


/* ELF VA 0x002bb984 | FUN_003bb984 */

void FUN_003bb984(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9d6d63cd;
  }
  return;
}


/* ELF VA 0x002bb9b4 | FUN_003bb9b4 */

void FUN_003bb9b4(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb9c0 | FUN_003bb9c0 */

void FUN_003bb9c0(void)

{
  int iVar1;
  
  if (((DAT_0094e6d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e6d0), iVar1 != 0)) {
    DAT_0094f480 = 0xd57090eb7041a4fe;
    DAT_0094f488 = 0x1db;
    __cxa_atexit(FUN_003bba74,&DAT_0094f480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e6d0);
    return;
  }
  return;
}


/* ELF VA 0x002bba3c | FUN_003bba3c */

void FUN_003bba3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *param_1 = *param_1 ^ 0xdf03b5cb4d61d7db;
  }
  return;
}


/* ELF VA 0x002bba74 | FUN_003bba74 */

void FUN_003bba74(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bba84 | FUN_003bba84 */

void FUN_003bba84(void)

{
  int iVar1;
  
  if (((DAT_0094e6e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e6e8), iVar1 != 0)) {
    DAT_0094dce0 = 0x30e62e96;
    DAT_0094dce4 = 0x199;
    __cxa_atexit(FUN_003bbb48,&DAT_0094dce0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e6e8);
    return;
  }
  return;
}


/* ELF VA 0x002bbb0c | FUN_003bbb0c */

void FUN_003bbb0c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
    *param_1 = *param_1 ^ 0x558b4ff1;
  }
  return;
}


/* ELF VA 0x002bbb48 | FUN_003bbb48 */

void FUN_003bbb48(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bbb58 | FUN_003bbb58 */

void FUN_003bbb58(void)

{
  int iVar1;
  
  if (((DAT_0094e700 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e700), iVar1 != 0)) {
    DAT_0094f490 = 0x4d7456f639e40498;
    DAT_0094f498 = 0x1f1;
    __cxa_atexit(FUN_003617dc,&DAT_0094f490,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e700);
    return;
  }
  return;
}


/* ELF VA 0x002bbbd4 | FUN_003bbbd4 */

void FUN_003bbbd4(void)

{
  int iVar1;
  
  if (((DAT_0094e718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e718), iVar1 != 0)) {
    DAT_0094dce8 = 0xaaa03650;
    DAT_0094dcec = 0x115;
    __cxa_atexit(FUN_003bbc9c,&DAT_0094dce8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e718);
    return;
  }
  return;
}


/* ELF VA 0x002bbc5c | FUN_003bbc5c */

void FUN_003bbc5c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x15;
    *param_1 = *param_1 ^ 0xcfcd5737;
  }
  return;
}


/* ELF VA 0x002bbc9c | FUN_003bbc9c */

void FUN_003bbc9c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bbcac | FUN_003bbcac */

void FUN_003bbcac(void)

{
  int iVar1;
  
  if (((DAT_0094e730 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e730), iVar1 != 0)) {
    DAT_0094f74c = 1;
    DAT_0094f740 = 0xcfd3da7cbba3165e;
    DAT_0094f748 = 0xcfab3645;
    __cxa_atexit(FUN_003bbd78,&DAT_0094f740,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e730);
    return;
  }
  return;
}


/* ELF VA 0x002bbd34 | FUN_003bbd34 */

void FUN_003bbd34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xbbbb8915cfcd5737;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcfcd5737;
  }
  return;
}


/* ELF VA 0x002bbd78 | FUN_003bbd78 */

void FUN_003bbd78(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bbd88 | FUN_003bbd88 */

void FUN_003bbd88(void)

{
  int iVar1;
  
  if (((DAT_0094e748 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e748), iVar1 != 0)) {
    DAT_0094dcf0 = 0x38b43084;
    DAT_0094dcf4 = 0x189;
    __cxa_atexit(FUN_003bbe50,&DAT_0094dcf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e748);
    return;
  }
  return;
}


/* ELF VA 0x002bbe10 | FUN_003bbe10 */

void FUN_003bbe10(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x89;
    *param_1 = *param_1 ^ 0x5dd951e3;
  }
  return;
}


/* ELF VA 0x002bbe50 | FUN_003bbe50 */

void FUN_003bbe50(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bbe60 | FUN_003bbe60 */

void FUN_003bbe60(void)

{
  int iVar1;
  
  if (((DAT_0094e760 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e760), iVar1 != 0)) {
    DAT_0094f75c = 1;
    DAT_0094f750 = 0x515f4fd2eb8178a;
    DAT_0094f758 = 0x5dad3f8a;
    __cxa_atexit(FUN_003bbf2c,&DAT_0094f750,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e760);
    return;
  }
  return;
}


/* ELF VA 0x002bbee8 | FUN_003bbee8 */

void FUN_003bbee8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x7765a7895dd951e3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5dd951e3;
  }
  return;
}


/* ELF VA 0x002bbf2c | FUN_003bbf2c */

void FUN_003bbf2c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bbf3c | FUN_003bbf3c */

void FUN_003bbf3c(void)

{
  int iVar1;
  
  if (((DAT_0094e778 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e778), iVar1 != 0)) {
    DAT_0094dcf8 = 0xa4946a;
    DAT_0094dcfc = 0x1b7;
    __cxa_atexit(FUN_003bc004,&DAT_0094dcf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e778);
    return;
  }
  return;
}


/* ELF VA 0x002bbfc4 | FUN_003bbfc4 */

void FUN_003bbfc4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb7;
    *param_1 = *param_1 ^ 0x65c9f50d;
  }
  return;
}


/* ELF VA 0x002bc004 | FUN_003bc004 */

void FUN_003bc004(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc014 | FUN_003bc014 */

void FUN_003bc014(void)

{
  int iVar1;
  
  if (((DAT_0094e790 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e790), iVar1 != 0)) {
    DAT_0094f5ba = 1;
    DAT_0094f5b0 = 0xe18adc50aa1a664;
    DAT_0094f5b8 = 0xf549;
    __cxa_atexit(FUN_003bc0e0,&DAT_0094f5b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e790);
    return;
  }
  return;
}


/* ELF VA 0x002bc098 | FUN_003bc098 */

void FUN_003bc098(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf5;
    *param_1 = *param_1 ^ 0x435bd9b765c9f50d;
  }
  return;
}


/* ELF VA 0x002bc0e0 | FUN_003bc0e0 */

void FUN_003bc0e0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc0f0 | FUN_003bc0f0 */

void FUN_003bc0f0(void)

{
  int iVar1;
  
  if (((DAT_0094e7a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e7a8), iVar1 != 0)) {
    DAT_0094dd00 = 0x68a8d440;
    DAT_0094dd04 = 0x11f;
    __cxa_atexit(FUN_003bc1b4,&DAT_0094dd00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e7a8);
    return;
  }
  return;
}


/* ELF VA 0x002bc178 | FUN_003bc178 */

void FUN_003bc178(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *param_1 = *param_1 ^ 0xdc5b527;
  }
  return;
}


/* ELF VA 0x002bc1b4 | FUN_003bc1b4 */

void FUN_003bc1b4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc1c4 | FUN_003bc1c4 */

void FUN_003bc1c4(void)

{
  int iVar1;
  
  if (((DAT_0094e7c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e7c0), iVar1 != 0)) {
    DAT_0094f398 = 1;
    DAT_0094f390 = 0xd7c53c5d79acfd4e;
    __cxa_atexit(FUN_003bc268,&DAT_0094f390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e7c0);
    return;
  }
  return;
}


/* ELF VA 0x002bc240 | FUN_003bc240 */

void FUN_003bc240(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xd7bd531f0dc5b527;
  }
  return;
}


/* ELF VA 0x002bc268 | FUN_003bc268 */

void FUN_003bc268(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc274 | FUN_003bc274 */

void FUN_003bc274(void)

{
  int iVar1;
  
  if (((DAT_0094e7d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e7d8), iVar1 != 0)) {
    DAT_0094dd08 = 0xd88a4eb8;
    DAT_0094dd0c = 0x197;
    __cxa_atexit(FUN_00307bac,&DAT_0094dd08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e7d8);
    return;
  }
  return;
}


/* ELF VA 0x002bc2fc | FUN_003bc2fc */

void FUN_003bc2fc(void)

{
  int iVar1;
  
  if (((DAT_0094e7f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e7f0), iVar1 != 0)) {
    DAT_0094f4a0 = 0xb02829e3dc8f6cb6;
    DAT_0094f4a8 = 0x1df;
    __cxa_atexit(FUN_003bc3ac,&DAT_0094f4a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e7f0);
    return;
  }
  return;
}


/* ELF VA 0x002bc378 | FUN_003bc378 */

void FUN_003bc378(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdf;
    *param_1 = *param_1 ^ 0xc3477997bde72fdf;
  }
  return;
}


/* ELF VA 0x002bc3ac | FUN_003bc3ac */

void FUN_003bc3ac(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc3bc | FUN_003bc3bc */

void FUN_003bc3bc(void)

{
  int iVar1;
  
  if (((DAT_0094e808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e808), iVar1 != 0)) {
    DAT_0094dd10 = 0xe65ede60;
    DAT_0094dd14 = 0x187;
    __cxa_atexit(FUN_003bc480,&DAT_0094dd10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e808);
    return;
  }
  return;
}


/* ELF VA 0x002bc444 | FUN_003bc444 */

void FUN_003bc444(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x87;
    *param_1 = *param_1 ^ 0x8333bf07;
  }
  return;
}


/* ELF VA 0x002bc480 | FUN_003bc480 */

void FUN_003bc480(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc490 | FUN_003bc490 */

void FUN_003bc490(void)

{
  int iVar1;
  
  if (((DAT_0094e820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e820), iVar1 != 0)) {
    DAT_0094f5ca = 1;
    DAT_0094f5c0 = 0x4390acf3e25bfc6e;
    DAT_0094f5c8 = 0xbf62;
    __cxa_atexit(FUN_003bc554,&DAT_0094f5c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e820);
    return;
  }
  return;
}


/* ELF VA 0x002bc514 | FUN_003bc514 */

void FUN_003bc514(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbf;
    *param_1 = *param_1 ^ 0x39f9ff878333bf07;
  }
  return;
}


/* ELF VA 0x002bc554 | FUN_003bc554 */

void FUN_003bc554(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc564 | FUN_003bc564 */

void FUN_003bc564(void)

{
  int iVar1;
  
  if (((DAT_0094e838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e838), iVar1 != 0)) {
    DAT_0094dd18 = 0x301eea14;
    DAT_0094dd1c = 0x1f9;
    __cxa_atexit(FUN_003bc628,&DAT_0094dd18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e838);
    return;
  }
  return;
}


/* ELF VA 0x002bc5ec | FUN_003bc5ec */

void FUN_003bc5ec(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf9;
    *param_1 = *param_1 ^ 0x55738b73;
  }
  return;
}


/* ELF VA 0x002bc628 | FUN_003bc628 */

void FUN_003bc628(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc638 | FUN_003bc638 */

void FUN_003bc638(void)

{
  int iVar1;
  
  if (((DAT_0094e850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e850), iVar1 != 0)) {
    DAT_0094f690 = 0xf42c858d3a03d81a;
    DAT_0094f698 = 0x173ff1b;
    __cxa_atexit(FUN_003bc70c,&DAT_0094f690,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e850);
    return;
  }
  return;
}


/* ELF VA 0x002bc6b8 | FUN_003bc6b8 */

void FUN_003bc6b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x73;
    *param_1 = *param_1 ^ 0x9345e9f955738b73;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x002bc70c | FUN_003bc70c */

void FUN_003bc70c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc71c | FUN_003bc71c */

void FUN_003bc71c(void)

{
  int iVar1;
  
  if (((DAT_0094e868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e868), iVar1 != 0)) {
    DAT_0094dd20 = 0x34aa3284;
    DAT_0094dd24 = 0x119;
    __cxa_atexit(FUN_003bc7e4,&DAT_0094dd20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e868);
    return;
  }
  return;
}


/* ELF VA 0x002bc7a4 | FUN_003bc7a4 */

void FUN_003bc7a4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *param_1 = *param_1 ^ 0x51c753e3;
  }
  return;
}


/* ELF VA 0x002bc7e4 | FUN_003bc7e4 */

void FUN_003bc7e4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc7f4 | FUN_003bc7f4 */

void FUN_003bc7f4(void)

{
  int iVar1;
  
  if (((DAT_0094e880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e880), iVar1 != 0)) {
    DAT_0094f3a8 = 1;
    DAT_0094f3a0 = 0x7b3c07a30b5078a;
    __cxa_atexit(FUN_00307e40,&DAT_0094f3a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e880);
    return;
  }
  return;
}


/* ELF VA 0x002bc870 | FUN_003bc870 */

void FUN_003bc870(void)

{
  int iVar1;
  
  if (((DAT_0094e898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e898), iVar1 != 0)) {
    DAT_0094dd28 = 0xc6c86c1e;
    DAT_0094dd2c = 0x171;
    __cxa_atexit(FUN_003bc938,&DAT_0094dd28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e898);
    return;
  }
  return;
}


/* ELF VA 0x002bc8f8 | FUN_003bc8f8 */

void FUN_003bc8f8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *param_1 = *param_1 ^ 0xa3a50d79;
  }
  return;
}


/* ELF VA 0x002bc938 | FUN_003bc938 */

void FUN_003bc938(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bc948 | FUN_003bc948 */

void FUN_003bc948(void)

{
  int iVar1;
  
  if (((DAT_0094e8b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e8b0), iVar1 != 0)) {
    DAT_0094f4b0 = 0x429b4e1fcdc44f10;
    DAT_0094f4b8 = 0x179;
    __cxa_atexit(FUN_003bc9fc,&DAT_0094f4b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e8b0);
    return;
  }
  return;
}


/* ELF VA 0x002bc9c4 | FUN_003bc9c4 */

void FUN_003bc9c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x79;
    *param_1 = *param_1 ^ 0x31e92b71a3a50d79;
  }
  return;
}


/* ELF VA 0x002bc9fc | FUN_003bc9fc */

void FUN_003bc9fc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bca0c | FUN_003bca0c */

void FUN_003bca0c(void)

{
  int iVar1;
  
  if (((DAT_0094e8c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e8c8), iVar1 != 0)) {
    DAT_0094dd30 = 0xa0c65c3c;
    DAT_0094dd34 = 0x1c7;
    __cxa_atexit(FUN_003bcad0,&DAT_0094dd30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e8c8);
    return;
  }
  return;
}


/* ELF VA 0x002bca94 | FUN_003bca94 */

void FUN_003bca94(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *param_1 = *param_1 ^ 0xc5ab3d5b;
  }
  return;
}


/* ELF VA 0x002bcad0 | FUN_003bcad0 */

void FUN_003bcad0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bcae0 | FUN_003bcae0 */

void FUN_003bcae0(void)

{
  int iVar1;
  
  if (((DAT_0094e8e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e8e0), iVar1 != 0)) {
    DAT_0094f76c = 1;
    DAT_0094f760 = 0x4b63e4a2a1c26b32;
    DAT_0094f768 = 0xc5d9583e;
    __cxa_atexit(FUN_003bcbac,&DAT_0094f760,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e8e0);
    return;
  }
  return;
}


/* ELF VA 0x002bcb68 | FUN_003bcb68 */

void FUN_003bcb68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x27338bc7c5ab3d5b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc5ab3d5b;
  }
  return;
}


/* ELF VA 0x002bcbac | FUN_003bcbac */

void FUN_003bcbac(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bcbbc | FUN_003bcbbc */

void FUN_003bcbbc(void)

{
  int iVar1;
  
  if (((DAT_0094e8f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e8f8), iVar1 != 0)) {
    DAT_0094dd38 = 0x34e8261a;
    DAT_0094dd3c = 0x1af;
    __cxa_atexit(FUN_003bcc84,&DAT_0094dd38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e8f8);
    return;
  }
  return;
}


/* ELF VA 0x002bcc44 | FUN_003bcc44 */

void FUN_003bcc44(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xaf;
    *param_1 = *param_1 ^ 0x5185477d;
  }
  return;
}


/* ELF VA 0x002bcc84 | FUN_003bcc84 */

void FUN_003bcc84(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bcc94 | FUN_003bcc94 */

void FUN_003bcc94(void)

{
  int iVar1;
  
  if (((DAT_0094e910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e910), iVar1 != 0)) {
    DAT_0094f4c0 = 0x7e0cf8ca34f70114;
    DAT_0094f4c8 = 0x17d;
    __cxa_atexit(FUN_003bcd48,&DAT_0094f4c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e910);
    return;
  }
  return;
}


/* ELF VA 0x002bcd10 | FUN_003bcd10 */

void FUN_003bcd10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *param_1 = *param_1 ^ 0x136dbbaf5185477d;
  }
  return;
}


/* ELF VA 0x002bcd48 | FUN_003bcd48 */

void FUN_003bcd48(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bcd58 | FUN_003bcd58 */

void FUN_003bcd58(void)

{
  int iVar1;
  
  if (((DAT_0094e928 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e928), iVar1 != 0)) {
    DAT_0094dd40 = 0x8e00162e;
    DAT_0094dd44 = 0x1b5;
    __cxa_atexit(FUN_003bce20,&DAT_0094dd40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e928);
    return;
  }
  return;
}


/* ELF VA 0x002bcde0 | FUN_003bcde0 */

void FUN_003bcde0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *param_1 = *param_1 ^ 0xeb6d7749;
  }
  return;
}


/* ELF VA 0x002bce20 | FUN_003bce20 */

void FUN_003bce20(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bce30 | FUN_003bce30 */

void FUN_003bce30(void)

{
  int iVar1;
  
  if (((DAT_0094e940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e940), iVar1 != 0)) {
    DAT_0094f5da = 1;
    DAT_0094f5d0 = 0x34eb48de88183320;
    DAT_0094f5d8 = 0x7724;
    __cxa_atexit(FUN_003bcef8,&DAT_0094f5d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e940);
    return;
  }
  return;
}


/* ELF VA 0x002bceb4 | FUN_003bceb4 */

void FUN_003bceb4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x49;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x77;
    *param_1 = *param_1 ^ 0x5d8509b5eb6d7749;
  }
  return;
}


/* ELF VA 0x002bcef8 | FUN_003bcef8 */

void FUN_003bcef8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bcf08 | FUN_003bcf08 */

void FUN_003bcf08(void)

{
  int iVar1;
  
  if (((DAT_0094e958 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e958), iVar1 != 0)) {
    DAT_0094dd48 = 0xb4ce501a;
    DAT_0094dd4c = 0x121;
    __cxa_atexit(FUN_003bcfd0,&DAT_0094dd48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e958);
    return;
  }
  return;
}


/* ELF VA 0x002bcf90 | FUN_003bcf90 */

void FUN_003bcf90(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *param_1 = *param_1 ^ 0xd1a3317d;
  }
  return;
}


/* ELF VA 0x002bcfd0 | FUN_003bcfd0 */

void FUN_003bcfd0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bcfe0 | FUN_003bcfe0 */

void FUN_003bcfe0(void)

{
  int iVar1;
  
  if (((DAT_0094e970 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e970), iVar1 != 0)) {
    DAT_0094f4d0 = 0x19c83f53b4f04214;
    DAT_0094f4d8 = 0x17d;
    __cxa_atexit(FUN_003bd094,&DAT_0094f4d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e970);
    return;
  }
  return;
}


/* ELF VA 0x002bd05c | FUN_003bd05c */

void FUN_003bd05c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *param_1 = *param_1 ^ 0x6bad4921d1a3317d;
  }
  return;
}


/* ELF VA 0x002bd094 | FUN_003bd094 */

void FUN_003bd094(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd0a4 | FUN_003bd0a4 */

void FUN_003bd0a4(void)

{
  int iVar1;
  
  if (((DAT_0094e988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e988), iVar1 != 0)) {
    DAT_0094dd50 = 0xe272ca2c;
    DAT_0094dd54 = 0x14d;
    __cxa_atexit(FUN_003bd16c,&DAT_0094dd50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e988);
    return;
  }
  return;
}


/* ELF VA 0x002bd12c | FUN_003bd12c */

void FUN_003bd12c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *param_1 = *param_1 ^ 0x871fab4b;
  }
  return;
}


/* ELF VA 0x002bd16c | FUN_003bd16c */

void FUN_003bd16c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd17c | FUN_003bd17c */

void FUN_003bd17c(void)

{
  int iVar1;
  
  if (((DAT_0094e9a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e9a0), iVar1 != 0)) {
    DAT_0094f800 = 0x597bc28f76cea22;
    DAT_0094f808 = 0xe876df2a;
    DAT_0094f80c = 0x14d;
    __cxa_atexit(FUN_003bd258,&DAT_0094f800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e9a0);
    return;
  }
  return;
}


/* ELF VA 0x002bd204 | FUN_003bd204 */

void FUN_003bd204(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x4d;
    *param_1 = *param_1 ^ 0x57e3df4d871fab4b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x871fab4b;
  }
  return;
}


/* ELF VA 0x002bd258 | FUN_003bd258 */

void FUN_003bd258(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd268 | FUN_003bd268 */

void FUN_003bd268(void)

{
  int iVar1;
  
  if (((DAT_0094e9b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e9b8), iVar1 != 0)) {
    DAT_0094dd58 = 0x3c761e94;
    DAT_0094dd5c = 0x171;
    __cxa_atexit(FUN_003bd330,&DAT_0094dd58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e9b8);
    return;
  }
  return;
}


/* ELF VA 0x002bd2f0 | FUN_003bd2f0 */

void FUN_003bd2f0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *param_1 = *param_1 ^ 0x591b7ff3;
  }
  return;
}


/* ELF VA 0x002bd330 | FUN_003bd330 */

void FUN_003bd330(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd340 | FUN_003bd340 */

void FUN_003bd340(void)

{
  int iVar1;
  
  if (((DAT_0094e9d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e9d0), iVar1 != 0)) {
    DAT_0094f810 = 0x3777f01429683e95;
    DAT_0094f818 = 0x36720b92;
    DAT_0094f81c = 0x171;
    __cxa_atexit(FUN_003bd41c,&DAT_0094f810,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e9d0);
    return;
  }
  return;
}


/* ELF VA 0x002bd3c8 | FUN_003bd3c8 */

void FUN_003bd3c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x71;
    *param_1 = *param_1 ^ 0x65039371591b7ff3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x591b7ff3;
  }
  return;
}


/* ELF VA 0x002bd41c | FUN_003bd41c */

void FUN_003bd41c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd42c | FUN_003bd42c */

void FUN_003bd42c(void)

{
  int iVar1;
  
  if (((DAT_0094e9e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e9e8), iVar1 != 0)) {
    DAT_0094f3b8 = 1;
    DAT_0094f3b0 = 0x918fbf4c171f8da;
    __cxa_atexit(FUN_003bd4d0,&DAT_0094f3b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e9e8);
    return;
  }
  return;
}


/* ELF VA 0x002bd4a8 | FUN_003bd4a8 */

void FUN_003bd4a8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9799397b50199b9;
  }
  return;
}


/* ELF VA 0x002bd4d0 | FUN_003bd4d0 */

void FUN_003bd4d0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd4dc | FUN_003bd4dc */

void FUN_003bd4dc(void)

{
  int iVar1;
  
  if (((DAT_0094ea00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ea00), iVar1 != 0)) {
    DAT_0094f820 = 0x660bc3f8c174d8d0;
    DAT_0094f828 = 0xc672fcda;
    DAT_0094f82c = 0x197;
    __cxa_atexit(FUN_003bd5b8,&DAT_0094f820,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ea00);
    return;
  }
  return;
}


/* ELF VA 0x002bd564 | FUN_003bd564 */

void FUN_003bd564(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
    *param_1 = *param_1 ^ 0x9799397b50199b9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb50199b9;
  }
  return;
}


/* ELF VA 0x002bd5b8 | FUN_003bd5b8 */

void FUN_003bd5b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd5c8 | FUN_003bd5c8 */

void FUN_003bd5c8(void)

{
  int iVar1;
  
  if (((DAT_0094ea18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ea18), iVar1 != 0)) {
    DAT_0094f3c8 = 1;
    DAT_0094f3c0 = 0x2b7407e2c1f1dca2;
    __cxa_atexit(FUN_003bd66c,&DAT_0094f3c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ea18);
    return;
  }
  return;
}


/* ELF VA 0x002bd644 | FUN_003bd644 */

void FUN_003bd644(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x2b156f81b581bdc1;
  }
  return;
}


/* ELF VA 0x002bd66c | FUN_003bd66c */

void FUN_003bd66c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd678 | FUN_003bd678 */

void FUN_003bd678(void)

{
  int iVar1;
  
  if (((DAT_0094ea30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ea30), iVar1 != 0)) {
    DAT_0094f830 = 0x5b742ceec1f4fca8;
    DAT_0094f838 = 0xd4e9deb5;
    DAT_0094f83c = 0x181;
    __cxa_atexit(FUN_003bd750,&DAT_0094f830,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ea30);
    return;
  }
  return;
}


/* ELF VA 0x002bd700 | FUN_003bd700 */

void FUN_003bd700(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x81;
    *param_1 = *param_1 ^ 0x2b156f81b581bdc1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb581bdc1;
  }
  return;
}


/* ELF VA 0x002bd750 | FUN_003bd750 */

void FUN_003bd750(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd760 | FUN_003bd760 */

void FUN_003bd760(void)

{
  int iVar1;
  
  if (((DAT_0094ea48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ea48), iVar1 != 0)) {
    DAT_0094f3d8 = 1;
    DAT_0094f3d0 = 0xadf415266f87d218;
    __cxa_atexit(FUN_003bd804,&DAT_0094f3d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ea48);
    return;
  }
  return;
}


/* ELF VA 0x002bd7dc | FUN_003bd7dc */

void FUN_003bd7dc(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xad957d451bf7b37b;
  }
  return;
}


/* ELF VA 0x002bd804 | FUN_003bd804 */

void FUN_003bd804(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bd810 | FUN_003bd810 */

void FUN_003bd810(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xccf918016884d618;
  local_40 = 0xc2e72d2a6f82f212;
  local_30 = 0xb302;
  if (((DAT_0094ea60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ea60), iVar2 != 0)) {
    FUN_003bd8f4(&DAT_0094fbba,&local_40);
    __cxa_atexit(FUN_003bd994,&DAT_0094fbba,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ea60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bd8f4 | FUN_003bd8f4 */

void FUN_003bd8f4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002bd994 | FUN_003bd994 */

void FUN_003bd994(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002bd9a4 | FUN_003bd9a4 */

void FUN_003bd9a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x7b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xb3;
    param_1[1] = param_1[1] ^ 0xad957d451bf7b37b;
    *param_1 = *param_1 ^ 0xad957d451bf7b37b;
  }
  return;
}


/* ELF VA 0x002bd9ec | FUN_003bd9ec */

void FUN_003bd9ec(void)

{
  int iVar1;
  
  if (((DAT_0094ea78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ea78), iVar1 != 0)) {
    DAT_0094dd60 = 0x964b1896;
    DAT_0094dd64 = 0x1eb;
    __cxa_atexit(FUN_003bdab4,&DAT_0094dd60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ea78);
    return;
  }
  return;
}


/* ELF VA 0x002bda74 | FUN_003bda74 */

void FUN_003bda74(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *param_1 = *param_1 ^ 0xe3257dfb;
  }
  return;
}


/* ELF VA 0x002bdab4 | FUN_003bdab4 */

void FUN_003bdab4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bdac4 | FUN_003bdac4 */

void FUN_003bdac4(void)

{
  int iVar1;
  
  if (((DAT_0094ea90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ea90), iVar1 != 0)) {
    DAT_0094f5ea = 1;
    DAT_0094f5e0 = 0xb82c708586680788;
    DAT_0094f5e8 = 0x7dbf;
    __cxa_atexit(FUN_003bdb8c,&DAT_0094f5e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ea90);
    return;
  }
  return;
}


/* ELF VA 0x002bdb48 | FUN_003bdb48 */

void FUN_003bdb48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7d;
    *param_1 = *param_1 ^ 0xf56f05ebe3257dfb;
  }
  return;
}


/* ELF VA 0x002bdb8c | FUN_003bdb8c */

void FUN_003bdb8c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bdb9c | FUN_003bdb9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003bdb9c(void)

{
  int iVar1;
  
  if (((DAT_0094eaa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eaa8), iVar1 != 0)) {
    _DAT_0094dbf4 = 0x195401c;
    __cxa_atexit(FUN_003bdc1c,&DAT_0094dbf4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eaa8);
    return;
  }
  return;
}


/* ELF VA 0x002bdc1c | FUN_003bdc1c */

void FUN_003bdc1c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bdc2c | FUN_003bdc2c */

void FUN_003bdc2c(void)

{
  int iVar1;
  
  if (((DAT_0094eac0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eac0), iVar1 != 0)) {
    DAT_0094f4e0 = 0xcebbb4e813ec6b56;
    DAT_0094f4e8 = 0x13f;
    __cxa_atexit(FUN_0038a2e4,&DAT_0094f4e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eac0);
    return;
  }
  return;
}


/* ELF VA 0x002bdca8 | FUN_003bdca8 */

void FUN_003bdca8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x95512f9c16efbcc6;
  local_40 = 0xde5838890af496ca;
  if (((DAT_0094ead8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ead8), iVar2 != 0)) {
    FUN_003b8708(&DAT_0094fa37,&local_40);
    __cxa_atexit(FUN_003b8798,&DAT_0094fa37,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ead8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bdd84 | FUN_003bdd84 */

void FUN_003bdd84(void)

{
  int iVar1;
  
  if (((DAT_0094eaf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eaf0), iVar1 != 0)) {
    DAT_0094f3e8 = 1;
    DAT_0094f3e0 = 0x29032ae50a905a28;
    __cxa_atexit(FUN_003b8848,&DAT_0094f3e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eaf0);
    return;
  }
  return;
}


/* ELF VA 0x002bde00 | FUN_003bde00 */

void FUN_003bde00(void)

{
  int iVar1;
  
  if (((DAT_0094eb08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eb08), iVar1 != 0)) {
    DAT_0094f6a0 = 0x1ec56ebe142d8ad4;
    DAT_0094f6a8 = 0x15fbbd4;
    __cxa_atexit(FUN_003b892c,&DAT_0094f6a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eb08);
    return;
  }
  return;
}


/* ELF VA 0x002bde80 | FUN_003bde80 */

void FUN_003bde80(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x75c4da62f429582;
  local_40 = 0x66514eb42863a482;
  if (((DAT_0094eb20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb20), iVar2 != 0)) {
    FUN_003b8a40(&DAT_0094fa48,&local_40);
    __cxa_atexit(FUN_003b8ad0,&DAT_0094fa48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eb20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bdf5c | FUN_003bdf5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003bdf5c(void)

{
  int iVar1;
  
  if (((DAT_0094eb38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eb38), iVar1 != 0)) {
    uRam000000000094f968 = 0x107907b14e88778;
    _DAT_0094f960 = 0xe06f867212c9b677;
    __cxa_atexit(FUN_003b8c94,&DAT_0094f960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eb38);
    return;
  }
  return;
}


/* ELF VA 0x002bdfd0 | FUN_003bdfd0 */

void FUN_003bdfd0(void)

{
  int iVar1;
  
  if (((DAT_0094eb50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eb50), iVar1 != 0)) {
    DAT_0094f8de = 1;
    DAT_0094f8d0 = 0x6e130ec2d2e164a1;
    DAT_0094f8d8 = 0xdcd455ae;
    DAT_0094f8dc = 0x7dc1;
    __cxa_atexit(FUN_0038b224,&DAT_0094f8d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eb50);
    return;
  }
  return;
}


/* ELF VA 0x002be060 | FUN_003be060 */

void FUN_003be060(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe7bc3618d3fd5dbe;
  local_40 = 0xe8bf2602d4db6cb1;
  local_30 = 0xbbda5cb2;
  if (((DAT_0094eb68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb68), iVar2 != 0)) {
    FUN_0038b61c(&DAT_0094fcb6,&local_40);
    __cxa_atexit(FUN_0038b6cc,&DAT_0094fcb6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eb68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002be148 | FUN_003be148 */

void FUN_003be148(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x19f46f0bbacccda2;
  local_40 = 0x16f5700ca0f1fcad;
  local_30 = 0xbfae;
  if (((DAT_0094eb80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eb80), iVar2 != 0)) {
    FUN_0038b8d0(&DAT_0094fbcd,&local_40);
    __cxa_atexit(FUN_0038b970,&DAT_0094fbcd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eb80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002be22c | FUN_003be22c */

void FUN_003be22c(void)

{
  int iVar1;
  
  if (((DAT_0094eb98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eb98), iVar1 != 0)) {
    DAT_0094f8ee = 1;
    DAT_0094f8e0 = 0x1cd53a3af283d257;
    DAT_0094f8e8 = 0xf2b5e358;
    DAT_0094f8ec = 0x493d;
    __cxa_atexit(FUN_003b8ff0,&DAT_0094f8e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eb98);
    return;
  }
  return;
}


/* ELF VA 0x002be2bc | FUN_003be2bc */

void FUN_003be2bc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7f2eaf041949ee;
  local_40 = 0xaa633ca8043978e1;
  uStack_31 = 0x4b55e8a2;
  if (((DAT_0094ebb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ebb0), iVar2 != 0)) {
    FUN_003b90e8(&DAT_0094fc79,&local_40);
    __cxa_atexit(FUN_003b9190,&DAT_0094fc79,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ebb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002be3a4 | FUN_003be3a4 */

void FUN_003be3a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xed7446d75d043972;
  local_40 = 0xf87946c25439087d;
  local_30 = 0x4b43;
  if (((DAT_0094ebc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ebc8), iVar2 != 0)) {
    FUN_003b92d8(&DAT_0094fbe0,&local_40);
    __cxa_atexit(FUN_003b9378,&DAT_0094fbe0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ebc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002be488 | FUN_003be488 */

void FUN_003be488(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5dd60083e9ae1b6a;
  local_40 = 0x48db0096e0932a65;
  local_30 = 0x695a;
  if (((DAT_0094ebe0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ebe0), iVar2 != 0)) {
    FUN_003b94b4(&DAT_0094fbf3,&local_40);
    __cxa_atexit(FUN_003b9554,&DAT_0094fbf3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ebe0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002be56c | FUN_003be56c */

void FUN_003be56c(void)

{
  int iVar1;
  
  if (((DAT_0094ec00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ec00), iVar1 != 0)) {
    DAT_0094f4f8 = 0x1d1;
    DAT_0094f4f0 = 0x99fc35859e1408b8;
    __cxa_atexit(FUN_003b965c,&DAT_0094f4f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ec00);
    return;
  }
  return;
}


/* ELF VA 0x002be5f0 | FUN_003be5f0 */

void FUN_003be5f0(void)

{
  int iVar1;
  
  if (((DAT_0094ec18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ec18), iVar1 != 0)) {
    DAT_0094f8fe = 1;
    DAT_0094f8f0 = 0xea35c52ec8a65f18;
    DAT_0094f8f8 = 0xcfac6c1f;
    DAT_0094f8fc = 0xad3e;
    __cxa_atexit(FUN_003b9760,&DAT_0094f8f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ec18);
    return;
  }
  return;
}


/* ELF VA 0x002be688 | FUN_003be688 */

void FUN_003be688(void)

{
  int iVar1;
  
  if (((DAT_0094ec30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ec30), iVar1 != 0)) {
    DAT_0094f5fa = 1;
    DAT_0094f5f0 = 0x6d366632ab28a85e;
    DAT_0094f5f8 = 0xfb52;
    __cxa_atexit(FUN_003b9838,&DAT_0094f5f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ec30);
    return;
  }
  return;
}


/* ELF VA 0x002be714 | FUN_003be714 */

void FUN_003be714(void)

{
  int iVar1;
  
  if (((DAT_0094ec50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ec50), iVar1 != 0)) {
    DAT_0094ec48 = 0x18f590e131a6e4a;
    __cxa_atexit(FUN_003b9920,&DAT_0094ec48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ec50);
    return;
  }
  return;
}


/* ELF VA 0x002be794 | FUN_003be794 */

void FUN_003be794(void)

{
  int iVar1;
  
  if (((DAT_0094ec70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ec70), iVar1 != 0)) {
    DAT_0094ec68 = 0x129fe3c654a38a2;
    __cxa_atexit(FUN_0035789c,&DAT_0094ec68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ec70);
    return;
  }
  return;
}


/* ELF VA 0x002be814 | FUN_003be814 */

void FUN_003be814(void)

{
  int iVar1;
  
  if (((DAT_0094ec88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ec88), iVar1 != 0)) {
    DAT_0094f77c = 1;
    DAT_0094f770 = 0xa6267ec0dbc6ec24;
    DAT_0094f778 = 0xb5cbcb22;
    __cxa_atexit(FUN_003b9a7c,&DAT_0094f770,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ec88);
    return;
  }
  return;
}


/* ELF VA 0x002be8a4 | FUN_003be8a4 */

void FUN_003be8a4(void)

{
  int iVar1;
  
  if (((DAT_0094eca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eca0), iVar1 != 0)) {
    DAT_0094f6b0 = 0x6c30a89875406ce4;
    DAT_0094f6b8 = 0x12553e8;
    __cxa_atexit(FUN_003b9b60,&DAT_0094f6b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eca0);
    return;
  }
  return;
}


/* ELF VA 0x002be92c | FUN_003be92c */

void FUN_003be92c(void)

{
  int iVar1;
  
  if (((DAT_0094ecb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ecb8), iVar1 != 0)) {
    DAT_0094f508 = 0x161;
    DAT_0094f500 = 0x62026ae471e8c008;
    __cxa_atexit(FUN_003b9c24,&DAT_0094f500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ecb8);
    return;
  }
  return;
}


/* ELF VA 0x002be9b0 | FUN_003be9b0 */

void FUN_003be9b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4d934ddce3845445;
  local_40 = 0x24a057c0fc846554;
  if (((DAT_0094ecd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ecd0), iVar2 != 0)) {
    FUN_003b9d38(&DAT_0094fa59,&local_40);
    __cxa_atexit(FUN_003b9dc8,&DAT_0094fa59,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ecd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bea88 | FUN_003bea88 */

void FUN_003bea88(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf9ee3590e980decd;
  local_40 = 0x90c82f8cf680efdc;
  if (((DAT_0094ece8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ece8), iVar2 != 0)) {
    FUN_003b9ed8(&DAT_0094fa6a,&local_40);
    __cxa_atexit(FUN_003b9f68,&DAT_0094fa6a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ece8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002beb60 | FUN_003beb60 */

void FUN_003beb60(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x856f97b2b5b0acf1;
  local_40 = 0xec4c8daeaab09de0;
  if (((DAT_0094ed00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed00), iVar2 != 0)) {
    FUN_0038e39c(&DAT_0094fa7b,&local_40);
    __cxa_atexit(FUN_0038e42c,&DAT_0094fa7b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ed00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bec38 | FUN_003bec38 */

void FUN_003bec38(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1f644354d90e0099;
  local_40 = 0x76445948c60e3188;
  if (((DAT_0094ed18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed18), iVar2 != 0)) {
    FUN_003ba154(&DAT_0094fa8c,&local_40);
    __cxa_atexit(FUN_003ba1e4,&DAT_0094fa8c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ed18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bed10 | FUN_003bed10 */

void FUN_003bed10(void)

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
  uStack_38 = 0xc3e095670e801d;
  local_40 = 0x22cce18a6014bd0c;
  uStack_31 = 0x2e;
  uStack_30 = 0xaddb8b7c17a02c;
  if (((DAT_0094ed30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed30), iVar2 != 0)) {
    FUN_003ba2d4(&DAT_0094fd58,&local_40);
    __cxa_atexit(FUN_003ba39c,&DAT_0094fd58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ed30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bedf4 | FUN_003bedf4 */

void FUN_003bedf4(void)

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
  uStack_38 = 0x1986cb6bd0744d;
  local_40 = 0xf21687d46cca495c;
  uStack_31 = 0xfe;
  uStack_30 = 0x77a8d570c9547c;
  if (((DAT_0094ed48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed48), iVar2 != 0)) {
    FUN_003ba500(&DAT_0094fd70,&local_40);
    __cxa_atexit(FUN_003ba5c8,&DAT_0094fd70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ed48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002beed8 | FUN_003beed8 */

void FUN_003beed8(void)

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
  uStack_38 = 0x53a6d9c1a6da09;
  local_40 = 0x425ca7c6c6bce718;
  uStack_31 = 0x4e;
  uStack_30 = 0x3d8dc7dabffa38;
  if (((DAT_0094ed60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed60), iVar2 != 0)) {
    FUN_003ba728(&DAT_0094fd88,&local_40);
    __cxa_atexit(FUN_003ba7f0,&DAT_0094fd88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ed60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002befbc | FUN_003befbc */

void FUN_003befbc(void)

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
  uStack_38 = 0xe3d08d4df21e91;
  local_40 = 0xf8ecd1924ae82380;
  uStack_31 = 0xf4;
  uStack_30 = 0x8df89356eb3ea0;
  if (((DAT_0094ed78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ed78), iVar2 != 0)) {
    FUN_003ba954(&DAT_0094fda0,&local_40);
    __cxa_atexit(FUN_003baa1c,&DAT_0094fda0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ed78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bf0a0 | FUN_003bf0a0 */

void FUN_003bf0a0(void)

{
  int iVar1;
  
  if (((DAT_0094ed90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ed90), iVar1 != 0)) {
    DAT_0094f840 = 0x30bd8a15512c9f98;
    DAT_0094f848 = 0x4029b488;
    DAT_0094f84c = 0x157;
    __cxa_atexit(FUN_003b65e0,&DAT_0094f840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ed90);
    return;
  }
  return;
}


/* ELF VA 0x002bf130 | FUN_003bf130 */

void FUN_003bf130(void)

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
  uStack_38 = 0xa41bd21dd28f8a;
  local_40 = 0x55b312f52bc8b38a;
  uStack_31 = 0x6f;
  uStack_30 = 0xcb16d430d5a886;
  if (((DAT_0094eda8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eda8), iVar2 != 0)) {
    FUN_003b66d4(&DAT_0094fdb8,&local_40);
    __cxa_atexit(FUN_003b679c,&DAT_0094fdb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eda8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bf214 | FUN_003bf214 */

void FUN_003bf214(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xaf049ffe2ce8d27f;
  local_40 = 0x881398ef33e2f562;
  local_30 = 0xbd78;
  if (((DAT_0094edc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094edc0), iVar2 != 0)) {
    FUN_003b6904(&DAT_0094fc06,&local_40);
    __cxa_atexit(FUN_003b69a4,&DAT_0094fc06,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094edc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bf2f8 | FUN_003bf2f8 */

void FUN_003bf2f8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1cd60a37ec64c1e;
  local_40 = 0x4cc16e8949dc771e;
  if (((DAT_0094edd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094edd8), iVar2 != 0)) {
    FUN_003b6b00(&DAT_0094fa9d,&local_40);
    __cxa_atexit(FUN_003b6b90,&DAT_0094fa9d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094edd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bf3d0 | FUN_003bf3d0 */

void FUN_003bf3d0(void)

{
  int iVar1;
  
  if (((DAT_0094edf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094edf0), iVar1 != 0)) {
    DAT_0094f6c0 = 0xcc00be481b2cfa1c;
    DAT_0094f6c8 = 0x149d219;
    __cxa_atexit(FUN_00390180,&DAT_0094f6c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094edf0);
    return;
  }
  return;
}


/* ELF VA 0x002bf458 | FUN_003bf458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003bf458(void)

{
  int iVar1;
  
  if (((DAT_0094ee08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee08), iVar1 != 0)) {
    uRam000000000094f978 = 0x1f7f12b1c641f0e;
    _DAT_0094f970 = 0x1498f9301d682601;
    __cxa_atexit(FUN_003bb4b0,&DAT_0094f970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ee08);
    return;
  }
  return;
}


/* ELF VA 0x002bf4d4 | FUN_003bf4d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003bf4d4(void)

{
  int iVar1;
  
  if (((DAT_0094ee20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee20), iVar1 != 0)) {
    uRam000000000094f988 = 0x1bf74fbca22590a;
    _DAT_0094f980 = 0x94d07de0cb2e6005;
    __cxa_atexit(FUN_003bb5a4,&DAT_0094f980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ee20);
    return;
  }
  return;
}


/* ELF VA 0x002bf550 | FUN_003bf550 */

void FUN_003bf550(void)

{
  int iVar1;
  
  if (((DAT_0094ee38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee38), iVar1 != 0)) {
    DAT_0094f60a = 1;
    DAT_0094f600 = 0x660cbf849f2c9aba;
    DAT_0094f608 = 0xdbbf;
    __cxa_atexit(FUN_003bac40,&DAT_0094f600,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ee38);
    return;
  }
  return;
}


/* ELF VA 0x002bf5dc | FUN_003bf5dc */

void FUN_003bf5dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe411a09dce935c61;
  local_40 = 0xe00089bbda9c736c;
  local_30 = 5;
  if (((DAT_0094ee50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ee50), iVar2 != 0)) {
    FUN_003bad6c(&DAT_0094fb37,&local_40);
    __cxa_atexit(FUN_003bae04,&DAT_0094fb37,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ee50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bf6bc | FUN_003bf6bc */

void FUN_003bf6bc(void)

{
  int iVar1;
  
  if (((DAT_0094ee68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee68), iVar1 != 0)) {
    DAT_0094f850 = 0x6aab1b4da8951dc;
    DAT_0094f858 = 0xd8957ec5;
    DAT_0094f85c = 0x1d1;
    __cxa_atexit(FUN_003baef0,&DAT_0094f850,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ee68);
    return;
  }
  return;
}


/* ELF VA 0x002bf74c | FUN_003bf74c */

void FUN_003bf74c(void)

{
  int iVar1;
  
  if (((DAT_0094ee80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee80), iVar1 != 0)) {
    DAT_0094f61a = 1;
    DAT_0094f610 = 0xbeec812c70949f95;
    DAT_0094f618 = 0xdb96;
    __cxa_atexit(FUN_003bb0a0,&DAT_0094f610,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ee80);
    return;
  }
  return;
}


/* ELF VA 0x002bf7d8 | FUN_003bf7d8 */

void FUN_003bf7d8(void)

{
  int iVar1;
  
  if (((DAT_0094ee98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ee98), iVar1 != 0)) {
    DAT_0094f860 = 0xb88c203afc4529b9;
    DAT_0094f868 = 0xe14c0aaf;
    DAT_0094f86c = 0x179;
    __cxa_atexit(FUN_003bb18c,&DAT_0094f860,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ee98);
    return;
  }
  return;
}


/* ELF VA 0x002bf868 | FUN_003bf868 */

void FUN_003bf868(undefined8 *param_1,undefined8 param_2,int *param_3,int param_4,int param_5,
                 int param_6)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *__nptr;
  int *piVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = *param_1;
  if (((DAT_0094eea8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094eea8), iVar3 != 0)) {
    FUN_003bfa68();
    DAT_0094eea0 = FUN_003bfae4(&DAT_0094dd68);
    FUN_00850a04(&DAT_0094eea8);
  }
  puVar7 = (undefined1 *)param_1[1];
  __nptr = (byte *)FUN_0080dae8(uVar5,DAT_0094eea0,param_2);
  if (__nptr != (byte *)0x0) {
    local_60 = (byte *)0x0;
    piVar4 = (int *)__errno();
    *piVar4 = 0;
    dVar8 = strtod((char *)__nptr,(char **)&local_60);
    if (local_60 != (byte *)0x0) {
      bVar1 = *local_60;
      pbVar6 = local_60;
      if (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0) {
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        } while (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0);
      }
      if ((((pbVar6 != __nptr) && (bVar1 == 0)) && (*piVar4 != 0x22)) &&
         (((ABS(dVar8) != INFINITY && (!NAN(ABS(dVar8)))) && ((double)(long)dVar8 == dVar8)))) {
        dVar9 = (double)param_6;
        if (dVar8 <= (double)param_6) {
          dVar9 = dVar8;
        }
        dVar10 = (double)param_5;
        if ((double)param_5 <= dVar8) {
          dVar10 = dVar9;
        }
        if (dVar10 != dVar8) {
          *puVar7 = 1;
        }
        param_4 = (int)dVar10;
        goto LAB_003bf9b0;
      }
    }
  }
  *puVar7 = 1;
LAB_003bf9b0:
  *param_3 = param_4;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bfa68 | FUN_003bfa68 */

void FUN_003bfa68(void)

{
  int iVar1;
  
  if (((DAT_0094eeb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eeb0), iVar1 != 0)) {
    DAT_0094dd68 = 0x8cd4f020;
    DAT_0094dd6c = 0x1c9;
    __cxa_atexit(FUN_003bfb24,&DAT_0094dd68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eeb0);
    return;
  }
  return;
}


/* ELF VA 0x002bfae4 | FUN_003bfae4 */

void FUN_003bfae4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc9;
    *param_1 = *param_1 ^ 0xe9b99147;
  }
  return;
}


/* ELF VA 0x002bfb24 | FUN_003bfb24 */

void FUN_003bfb24(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bfb34 | FUN_003bfb34 */

void FUN_003bfb34(void)

{
  int iVar1;
  
  if (((DAT_0094eec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094eec8), iVar1 != 0)) {
    DAT_0094f870 = 0x30bd8a15512c9f98;
    DAT_0094f878 = 0x4029b488;
    DAT_0094f87c = 0x157;
    __cxa_atexit(FUN_003b65e0,&DAT_0094f870,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eec8);
    return;
  }
  return;
}


/* ELF VA 0x002bfbc4 | FUN_003bfbc4 */

void FUN_003bfbc4(void)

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
  uStack_38 = 0xa41bd21dd28f8a;
  local_40 = 0x55b312f52bc8b38a;
  uStack_31 = 0x6f;
  uStack_30 = 0xcb16d430d5a886;
  if (((DAT_0094eee0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eee0), iVar2 != 0)) {
    FUN_003b66d4(&DAT_0094fdd0,&local_40);
    __cxa_atexit(FUN_003b679c,&DAT_0094fdd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bfca8 | FUN_003bfca8 */

void FUN_003bfca8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xaf049ffe2ce8d27f;
  local_40 = 0x881398ef33e2f562;
  local_30 = 0xbd78;
  if (((DAT_0094eef8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094eef8), iVar2 != 0)) {
    FUN_003b6904(&DAT_0094fc19,&local_40);
    __cxa_atexit(FUN_003b69a4,&DAT_0094fc19,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094eef8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bfd8c | FUN_003bfd8c */

void FUN_003bfd8c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1cd60a37ec64c1e;
  local_40 = 0x4cc16e8949dc771e;
  if (((DAT_0094ef10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ef10), iVar2 != 0)) {
    FUN_003b6b00(&DAT_0094faae,&local_40);
    __cxa_atexit(FUN_003b6b90,&DAT_0094faae,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ef10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bfe64 | FUN_003bfe64 */

void FUN_003bfe64(undefined8 *param_1,undefined8 param_2,int *param_3,int param_4,int param_5,
                 int param_6)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *__nptr;
  int *piVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = *param_1;
  if (((DAT_0094ef20 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094ef20), iVar3 != 0)) {
    FUN_003c0270();
    DAT_0094ef18 = FUN_003c02ec(&DAT_0094dd70);
    FUN_00850a04(&DAT_0094ef20);
  }
  puVar7 = (undefined1 *)param_1[1];
  __nptr = (byte *)FUN_0080dae8(uVar5,DAT_0094ef18,param_2);
  if (__nptr != (byte *)0x0) {
    local_60 = (byte *)0x0;
    piVar4 = (int *)__errno();
    *piVar4 = 0;
    dVar8 = strtod((char *)__nptr,(char **)&local_60);
    if (local_60 != (byte *)0x0) {
      bVar1 = *local_60;
      pbVar6 = local_60;
      if (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0) {
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        } while (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0);
      }
      if ((((pbVar6 != __nptr) && (bVar1 == 0)) && (*piVar4 != 0x22)) &&
         (((ABS(dVar8) != INFINITY && (!NAN(ABS(dVar8)))) && ((double)(long)dVar8 == dVar8)))) {
        dVar9 = (double)param_6;
        if (dVar8 <= (double)param_6) {
          dVar9 = dVar8;
        }
        dVar10 = (double)param_5;
        if ((double)param_5 <= dVar8) {
          dVar10 = dVar9;
        }
        if (dVar10 != dVar8) {
          *puVar7 = 1;
        }
        param_4 = (int)dVar10;
        goto LAB_003bffac;
      }
    }
  }
  *puVar7 = 1;
LAB_003bffac:
  *param_3 = param_4;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c0064 | FUN_003c0064 */

void FUN_003c0064(float param_1,float param_2,float param_3,undefined8 *param_4,undefined8 param_5,
                 float *param_6)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *__nptr;
  int *piVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = *param_4;
  if (((DAT_0094efb0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094efb0), iVar3 != 0)) {
    FUN_003c067c();
    DAT_0094efa8 = FUN_003c02ec(&DAT_0094dd78);
    FUN_00850a04(&DAT_0094efb0);
  }
  puVar7 = (undefined1 *)param_4[1];
  __nptr = (byte *)FUN_0080dae8(uVar5,DAT_0094efa8,param_5);
  if (__nptr != (byte *)0x0) {
    local_60 = (byte *)0x0;
    piVar4 = (int *)__errno();
    *piVar4 = 0;
    dVar8 = strtod((char *)__nptr,(char **)&local_60);
    if (local_60 != (byte *)0x0) {
      bVar1 = *local_60;
      pbVar6 = local_60;
      if (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0) {
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        } while (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0);
      }
      if ((((pbVar6 != __nptr) && (bVar1 == 0)) && (*piVar4 != 0x22)) &&
         ((ABS(dVar8) < INFINITY || (ABS(dVar8) != INFINITY)))) {
        dVar9 = (double)param_3;
        if (dVar8 <= (double)param_3) {
          dVar9 = dVar8;
        }
        dVar10 = (double)param_2;
        if ((double)param_2 <= dVar8) {
          dVar10 = dVar9;
        }
        if (dVar10 != dVar8) {
          *puVar7 = 1;
        }
        *param_6 = (float)dVar10;
        if (*(long *)(lVar2 + 0x28) == local_58) {
          return;
        }
        goto LAB_003c01ec;
      }
    }
  }
  *puVar7 = 1;
  *param_6 = param_1;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_003c01ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c0270 | FUN_003c0270 */

void FUN_003c0270(void)

{
  int iVar1;
  
  if (((DAT_0094ef28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ef28), iVar1 != 0)) {
    DAT_0094dd70 = 0x9e5cfecc;
    DAT_0094dd74 = 0x17b;
    __cxa_atexit(FUN_003c032c,&DAT_0094dd70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ef28);
    return;
  }
  return;
}


/* ELF VA 0x002c02ec | FUN_003c02ec */

void FUN_003c02ec(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *param_1 = *param_1 ^ 0xfb319fab;
  }
  return;
}


/* ELF VA 0x002c032c | FUN_003c032c */

void FUN_003c032c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002c033c | FUN_003c033c */

void FUN_003c033c(void)

{
  int iVar1;
  
  if (((DAT_0094ef40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ef40), iVar1 != 0)) {
    DAT_0094f518 = 0x13f;
    DAT_0094f510 = 0xcebbb4e813ec6b56;
    __cxa_atexit(FUN_0038a2e4,&DAT_0094f510,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ef40);
    return;
  }
  return;
}


/* ELF VA 0x002c03c0 | FUN_003c03c0 */

void FUN_003c03c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x95512f9c16efbcc6;
  local_40 = 0xde5838890af496ca;
  if (((DAT_0094ef58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ef58), iVar2 != 0)) {
    FUN_003b8708(&DAT_0094fabf,&local_40);
    __cxa_atexit(FUN_003b8798,&DAT_0094fabf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ef58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c0498 | FUN_003c0498 */

void FUN_003c0498(void)

{
  int iVar1;
  
  if (((DAT_0094ef70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ef70), iVar1 != 0)) {
    DAT_0094f3f8 = 1;
    DAT_0094f3f0 = 0x29032ae50a905a28;
    __cxa_atexit(FUN_003b8848,&DAT_0094f3f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ef70);
    return;
  }
  return;
}


/* ELF VA 0x002c051c | FUN_003c051c */

void FUN_003c051c(void)

{
  int iVar1;
  
  if (((DAT_0094ef88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ef88), iVar1 != 0)) {
    DAT_0094f6d0 = 0x1ec56ebe142d8ad4;
    DAT_0094f6d8 = 0x15fbbd4;
    __cxa_atexit(FUN_003b892c,&DAT_0094f6d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ef88);
    return;
  }
  return;
}


/* ELF VA 0x002c05a4 | FUN_003c05a4 */

void FUN_003c05a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x75c4da62f429582;
  local_40 = 0x66514eb42863a482;
  if (((DAT_0094efa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094efa0), iVar2 != 0)) {
    FUN_003b8a40(&DAT_0094fad0,&local_40);
    __cxa_atexit(FUN_003b8ad0,&DAT_0094fad0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094efa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c067c | FUN_003c067c */

void FUN_003c067c(void)

{
  int iVar1;
  
  if (((DAT_0094efb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094efb8), iVar1 != 0)) {
    DAT_0094dd78 = 0x9e5cfecc;
    DAT_0094dd7c = 0x17b;
    __cxa_atexit(FUN_003c032c,&DAT_0094dd78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094efb8);
    return;
  }
  return;
}


/* ELF VA 0x002c06f8 | FUN_003c06f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c06f8(void)

{
  int iVar1;
  
  if (((DAT_0094efd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094efd0), iVar1 != 0)) {
    uRam000000000094f998 = 0x107907b14e88778;
    _DAT_0094f990 = 0xe06f867212c9b677;
    __cxa_atexit(FUN_003b8c94,&DAT_0094f990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094efd0);
    return;
  }
  return;
}


/* ELF VA 0x002c0774 | FUN_003c0774 */

void FUN_003c0774(void)

{
  int iVar1;
  
  if (((DAT_0094efe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094efe8), iVar1 != 0)) {
    DAT_0094f90e = 1;
    DAT_0094f900 = 0x6e130ec2d2e164a1;
    DAT_0094f908 = 0xdcd455ae;
    DAT_0094f90c = 0x7dc1;
    __cxa_atexit(FUN_0038b224,&DAT_0094f900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094efe8);
    return;
  }
  return;
}


/* ELF VA 0x002c080c | FUN_003c080c */

void FUN_003c080c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe7bc3618d3fd5dbe;
  local_40 = 0xe8bf2602d4db6cb1;
  local_30 = 0xbbda5cb2;
  if (((DAT_0094f000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f000), iVar2 != 0)) {
    FUN_0038b61c(&DAT_0094fccb,&local_40);
    __cxa_atexit(FUN_0038b6cc,&DAT_0094fccb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f000);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c08f4 | FUN_003c08f4 */

void FUN_003c08f4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x19f46f0bbacccda2;
  local_40 = 0x16f5700ca0f1fcad;
  local_30 = 0xbfae;
  if (((DAT_0094f018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f018), iVar2 != 0)) {
    FUN_0038b8d0(&DAT_0094fc2c,&local_40);
    __cxa_atexit(FUN_0038b970,&DAT_0094fc2c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c09d8 | FUN_003c09d8 */

void FUN_003c09d8(void)

{
  int iVar1;
  
  if (((DAT_0094f030 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f030), iVar1 != 0)) {
    DAT_0094f91e = 1;
    DAT_0094f910 = 0x1cd53a3af283d257;
    DAT_0094f918 = 0xf2b5e358;
    DAT_0094f91c = 0x493d;
    __cxa_atexit(FUN_003b8ff0,&DAT_0094f910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f030);
    return;
  }
  return;
}


/* ELF VA 0x002c0a70 | FUN_003c0a70 */

void FUN_003c0a70(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7f2eaf041949ee;
  local_40 = 0xaa633ca8043978e1;
  uStack_31 = 0x4b55e8a2;
  if (((DAT_0094f048 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f048), iVar2 != 0)) {
    FUN_003b90e8(&DAT_0094fc8d,&local_40);
    __cxa_atexit(FUN_003b9190,&DAT_0094fc8d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f048);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c0b58 | FUN_003c0b58 */

void FUN_003c0b58(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xed7446d75d043972;
  local_40 = 0xf87946c25439087d;
  local_30 = 0x4b43;
  if (((DAT_0094f060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f060), iVar2 != 0)) {
    FUN_003b92d8(&DAT_0094fc3f,&local_40);
    __cxa_atexit(FUN_003b9378,&DAT_0094fc3f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c0c3c | FUN_003c0c3c */

void FUN_003c0c3c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5dd60083e9ae1b6a;
  local_40 = 0x48db0096e0932a65;
  local_30 = 0x695a;
  if (((DAT_0094f078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f078), iVar2 != 0)) {
    FUN_003b94b4(&DAT_0094fc52,&local_40);
    __cxa_atexit(FUN_003b9554,&DAT_0094fc52,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f078);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c0d20 | FUN_003c0d20 */

void FUN_003c0d20(void)

{
  int iVar1;
  
  if (((DAT_0094f090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f090), iVar1 != 0)) {
    DAT_0094f528 = 0x1d1;
    DAT_0094f520 = 0x99fc35859e1408b8;
    __cxa_atexit(FUN_003b965c,&DAT_0094f520,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f090);
    return;
  }
  return;
}


/* ELF VA 0x002c0da4 | FUN_003c0da4 */

void FUN_003c0da4(void)

{
  int iVar1;
  
  if (((DAT_0094f0a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f0a8), iVar1 != 0)) {
    DAT_0094f92e = 1;
    DAT_0094f920 = 0xea35c52ec8a65f18;
    DAT_0094f928 = 0xcfac6c1f;
    DAT_0094f92c = 0xad3e;
    __cxa_atexit(FUN_003b9760,&DAT_0094f920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f0a8);
    return;
  }
  return;
}


/* ELF VA 0x002c0e3c | FUN_003c0e3c */

void FUN_003c0e3c(void)

{
  int iVar1;
  
  if (((DAT_0094f0c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f0c0), iVar1 != 0)) {
    DAT_0094f62a = 1;
    DAT_0094f620 = 0x6d366632ab28a85e;
    DAT_0094f628 = 0xfb52;
    __cxa_atexit(FUN_003b9838,&DAT_0094f620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f0c0);
    return;
  }
  return;
}


/* ELF VA 0x002c0ec8 | FUN_003c0ec8 */

void FUN_003c0ec8(void)

{
  int iVar1;
  
  if (((DAT_0094f0e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f0e0), iVar1 != 0)) {
    DAT_0094f0d8 = 0x18f590e131a6e4a;
    __cxa_atexit(FUN_003b9920,&DAT_0094f0d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f0e0);
    return;
  }
  return;
}


/* ELF VA 0x002c0f48 | FUN_003c0f48 */

void FUN_003c0f48(void)

{
  int iVar1;
  
  if (((DAT_0094f100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f100), iVar1 != 0)) {
    DAT_0094f0f8 = 0x129fe3c654a38a2;
    __cxa_atexit(FUN_0035789c,&DAT_0094f0f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f100);
    return;
  }
  return;
}


/* ELF VA 0x002c0fc8 | FUN_003c0fc8 */

void FUN_003c0fc8(void)

{
  int iVar1;
  
  if (((DAT_0094f118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f118), iVar1 != 0)) {
    DAT_0094f78c = 1;
    DAT_0094f780 = 0xa6267ec0dbc6ec24;
    DAT_0094f788 = 0xb5cbcb22;
    __cxa_atexit(FUN_003b9a7c,&DAT_0094f780,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f118);
    return;
  }
  return;
}


/* ELF VA 0x002c1058 | FUN_003c1058 */

void FUN_003c1058(void)

{
  int iVar1;
  
  if (((DAT_0094f130 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f130), iVar1 != 0)) {
    DAT_0094f6e0 = 0x6c30a89875406ce4;
    DAT_0094f6e8 = 0x12553e8;
    __cxa_atexit(FUN_003b9b60,&DAT_0094f6e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f130);
    return;
  }
  return;
}


/* ELF VA 0x002c10e0 | FUN_003c10e0 */

void FUN_003c10e0(void)

{
  int iVar1;
  
  if (((DAT_0094f148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f148), iVar1 != 0)) {
    DAT_0094f538 = 0x161;
    DAT_0094f530 = 0x62026ae471e8c008;
    __cxa_atexit(FUN_003b9c24,&DAT_0094f530,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f148);
    return;
  }
  return;
}


/* ELF VA 0x002c1164 | FUN_003c1164 */

void FUN_003c1164(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4d934ddce3845445;
  local_40 = 0x24a057c0fc846554;
  if (((DAT_0094f160 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f160), iVar2 != 0)) {
    FUN_003b9d38(&DAT_0094fae1,&local_40);
    __cxa_atexit(FUN_003b9dc8,&DAT_0094fae1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f160);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c123c | FUN_003c123c */

void FUN_003c123c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf9ee3590e980decd;
  local_40 = 0x90c82f8cf680efdc;
  if (((DAT_0094f178 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f178), iVar2 != 0)) {
    FUN_003b9ed8(&DAT_0094faf2,&local_40);
    __cxa_atexit(FUN_003b9f68,&DAT_0094faf2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f178);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c1314 | FUN_003c1314 */

void FUN_003c1314(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x856f97b2b5b0acf1;
  local_40 = 0xec4c8daeaab09de0;
  if (((DAT_0094f190 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f190), iVar2 != 0)) {
    FUN_0038e39c(&DAT_0094fb03,&local_40);
    __cxa_atexit(FUN_0038e42c,&DAT_0094fb03,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f190);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c13ec | FUN_003c13ec */

void FUN_003c13ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1f644354d90e0099;
  local_40 = 0x76445948c60e3188;
  if (((DAT_0094f1a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f1a8), iVar2 != 0)) {
    FUN_003ba154(&DAT_0094fb14,&local_40);
    __cxa_atexit(FUN_003ba1e4,&DAT_0094fb14,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f1a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c14c4 | FUN_003c14c4 */

void FUN_003c14c4(void)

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
  uStack_38 = 0xc3e095670e801d;
  local_40 = 0x22cce18a6014bd0c;
  uStack_31 = 0x2e;
  uStack_30 = 0xaddb8b7c17a02c;
  if (((DAT_0094f1c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f1c0), iVar2 != 0)) {
    FUN_003ba2d4(&DAT_0094fde8,&local_40);
    __cxa_atexit(FUN_003ba39c,&DAT_0094fde8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f1c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c15a8 | FUN_003c15a8 */

void FUN_003c15a8(void)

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
  uStack_38 = 0x1986cb6bd0744d;
  local_40 = 0xf21687d46cca495c;
  uStack_31 = 0xfe;
  uStack_30 = 0x77a8d570c9547c;
  if (((DAT_0094f1d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f1d8), iVar2 != 0)) {
    FUN_003ba500(&DAT_0094fe00,&local_40);
    __cxa_atexit(FUN_003ba5c8,&DAT_0094fe00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f1d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c168c | FUN_003c168c */

void FUN_003c168c(void)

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
  uStack_38 = 0x53a6d9c1a6da09;
  local_40 = 0x425ca7c6c6bce718;
  uStack_31 = 0x4e;
  uStack_30 = 0x3d8dc7dabffa38;
  if (((DAT_0094f1f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f1f0), iVar2 != 0)) {
    FUN_003ba728(&DAT_0094fe18,&local_40);
    __cxa_atexit(FUN_003ba7f0,&DAT_0094fe18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f1f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c1770 | FUN_003c1770 */

void FUN_003c1770(void)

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
  uStack_38 = 0xe3d08d4df21e91;
  local_40 = 0xf8ecd1924ae82380;
  uStack_31 = 0xf4;
  uStack_30 = 0x8df89356eb3ea0;
  if (((DAT_0094f208 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f208), iVar2 != 0)) {
    FUN_003ba954(&DAT_0094fe30,&local_40);
    __cxa_atexit(FUN_003baa1c,&DAT_0094fe30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f208);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c1854 | FUN_003c1854 */

void FUN_003c1854(undefined8 *param_1,undefined8 param_2,int *param_3)

{
  byte bVar1;
  long lVar2;
  byte *__nptr;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = *param_1;
  if (((DAT_0094f218 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0094f218), iVar4 != 0)) {
    FUN_003c1c48();
    DAT_0094f210 = FUN_003c1cc4(&DAT_0094dd80);
    FUN_00850a04(&DAT_0094f218);
  }
  puVar7 = (undefined1 *)param_1[1];
  __nptr = (byte *)FUN_0080dae8(uVar5,DAT_0094f210,param_2);
  if (__nptr != (byte *)0x0) {
    local_50 = (byte *)0x0;
    piVar3 = (int *)__errno();
    *piVar3 = 0;
    dVar8 = strtod((char *)__nptr,(char **)&local_50);
    if (local_50 != (byte *)0x0) {
      bVar1 = *local_50;
      pbVar6 = local_50;
      if (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0) {
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        } while (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0);
      }
      if ((((pbVar6 != __nptr) && (bVar1 == 0)) && (*piVar3 != 0x22)) &&
         (((ABS(dVar8) != INFINITY && (!NAN(ABS(dVar8)))) && ((double)(long)dVar8 == dVar8)))) {
        dVar9 = 1.0;
        if (dVar8 <= 1.0) {
          dVar9 = dVar8;
        }
        dVar10 = 0.0;
        if (0.0 <= dVar8) {
          dVar10 = dVar9;
        }
        if (dVar10 != dVar8) {
          *puVar7 = 1;
        }
        iVar4 = (int)dVar10;
        goto LAB_003c1990;
      }
    }
  }
  iVar4 = 0;
  *puVar7 = 1;
LAB_003c1990:
  *param_3 = iVar4;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c1a44 | FUN_003c1a44 */

void FUN_003c1a44(float param_1,float param_2,undefined8 *param_3,undefined8 param_4,float *param_5)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *__nptr;
  int *piVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = *param_3;
  if (((DAT_0094f278 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094f278), iVar3 != 0)) {
    FUN_003c1f0c();
    DAT_0094f270 = FUN_003c1cc4(&DAT_0094dd88);
    FUN_00850a04(&DAT_0094f278);
  }
  puVar7 = (undefined1 *)param_3[1];
  __nptr = (byte *)FUN_0080dae8(uVar5,DAT_0094f270,param_4);
  if (__nptr != (byte *)0x0) {
    local_60 = (byte *)0x0;
    piVar4 = (int *)__errno();
    *piVar4 = 0;
    dVar8 = strtod((char *)__nptr,(char **)&local_60);
    if (local_60 != (byte *)0x0) {
      bVar1 = *local_60;
      pbVar6 = local_60;
      if (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0) {
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        } while (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0);
      }
      if ((((pbVar6 != __nptr) && (bVar1 == 0)) && (*piVar4 != 0x22)) &&
         ((ABS(dVar8) < INFINITY || (ABS(dVar8) != INFINITY)))) {
        dVar9 = (double)param_2;
        if (dVar8 <= (double)param_2) {
          dVar9 = dVar8;
        }
        dVar10 = 0.10000000149011612;
        if (0.10000000149011612 <= dVar8) {
          dVar10 = dVar9;
        }
        if (dVar10 != dVar8) {
          *puVar7 = 1;
        }
        *param_5 = (float)dVar10;
        if (*(long *)(lVar2 + 0x28) == local_58) {
          return;
        }
        goto LAB_003c1bc4;
      }
    }
  }
  *puVar7 = 1;
  *param_5 = param_1;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_003c1bc4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c1c48 | FUN_003c1c48 */

void FUN_003c1c48(void)

{
  int iVar1;
  
  if (((DAT_0094f220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f220), iVar1 != 0)) {
    DAT_0094dd80 = 0x880c8a56;
    DAT_0094dd84 = 0x107;
    __cxa_atexit(FUN_003c1d00,&DAT_0094dd80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f220);
    return;
  }
  return;
}


/* ELF VA 0x002c1cc4 | FUN_003c1cc4 */

void FUN_003c1cc4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 7;
    *param_1 = *param_1 ^ 0xed61eb31;
  }
  return;
}


/* ELF VA 0x002c1d00 | FUN_003c1d00 */

void FUN_003c1d00(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002c1d10 | FUN_003c1d10 */

void FUN_003c1d10(void)

{
  int iVar1;
  
  if (((DAT_0094f238 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f238), iVar1 != 0)) {
    DAT_0094f63a = 1;
    DAT_0094f630 = 0x660cbf849f2c9aba;
    DAT_0094f638 = 0xdbbf;
    __cxa_atexit(FUN_003bac40,&DAT_0094f630,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f238);
    return;
  }
  return;
}


/* ELF VA 0x002c1d9c | FUN_003c1d9c */

void FUN_003c1d9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe411a09dce935c61;
  local_40 = 0xe00089bbda9c736c;
  local_30 = 5;
  if (((DAT_0094f250 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094f250), iVar2 != 0)) {
    FUN_003bad6c(&DAT_0094fb49,&local_40);
    __cxa_atexit(FUN_003bae04,&DAT_0094fb49,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f250);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c1e7c | FUN_003c1e7c */

void FUN_003c1e7c(void)

{
  int iVar1;
  
  if (((DAT_0094f268 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f268), iVar1 != 0)) {
    DAT_0094f880 = 0x6aab1b4da8951dc;
    DAT_0094f888 = 0xd8957ec5;
    DAT_0094f88c = 0x1d1;
    __cxa_atexit(FUN_003baef0,&DAT_0094f880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f268);
    return;
  }
  return;
}


/* ELF VA 0x002c1f0c | FUN_003c1f0c */

void FUN_003c1f0c(void)

{
  int iVar1;
  
  if (((DAT_0094f280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f280), iVar1 != 0)) {
    DAT_0094dd88 = 0x880c8a56;
    DAT_0094dd8c = 0x107;
    __cxa_atexit(FUN_003c1d00,&DAT_0094dd88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f280);
    return;
  }
  return;
}


/* ELF VA 0x002c1f88 | FUN_003c1f88 */

void FUN_003c1f88(void)

{
  int iVar1;
  
  if (((DAT_0094f298 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f298), iVar1 != 0)) {
    DAT_0094f64a = 1;
    DAT_0094f640 = 0xbeec812c70949f95;
    DAT_0094f648 = 0xdb96;
    __cxa_atexit(FUN_003bb0a0,&DAT_0094f640,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f298);
    return;
  }
  return;
}


/* ELF VA 0x002c2014 | FUN_003c2014 */

void FUN_003c2014(void)

{
  int iVar1;
  
  if (((DAT_0094f2b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f2b0), iVar1 != 0)) {
    DAT_0094f890 = 0xb88c203afc4529b9;
    DAT_0094f898 = 0xe14c0aaf;
    DAT_0094f89c = 0x179;
    __cxa_atexit(FUN_003bb18c,&DAT_0094f890,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f2b0);
    return;
  }
  return;
}


/* ELF VA 0x002c20a4 | FUN_003c20a4 */

void FUN_003c20a4(undefined8 *param_1,undefined8 param_2,float *param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *__nptr;
  int *piVar4;
  undefined8 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  byte *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = *param_1;
  if (((DAT_0094f2f0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0094f2f0), iVar3 != 0)) {
    FUN_003c23e8();
    DAT_0094f2e8 = FUN_003c2314(&DAT_0094dd98);
    FUN_00850a04(&DAT_0094f2f0);
  }
  puVar7 = (undefined1 *)param_1[1];
  __nptr = (byte *)FUN_0080dae8(uVar5,DAT_0094f2e8,param_2);
  if (__nptr != (byte *)0x0) {
    local_50 = (byte *)0x0;
    piVar4 = (int *)__errno();
    *piVar4 = 0;
    dVar8 = strtod((char *)__nptr,(char **)&local_50);
    if (local_50 != (byte *)0x0) {
      bVar1 = *local_50;
      pbVar6 = local_50;
      if (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0) {
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        } while (bVar1 < 0x21 && (1L << ((ulong)bVar1 & 0x3f) & 0x100002200U) != 0);
      }
      if ((((pbVar6 != __nptr) && (bVar1 == 0)) && (*piVar4 != 0x22)) &&
         ((ABS(dVar8) < INFINITY || (ABS(dVar8) != INFINITY)))) {
        dVar9 = 1.0;
        if (dVar8 <= 1.0) {
          dVar9 = dVar8;
        }
        dVar10 = 0.0;
        if (0.0 <= dVar8) {
          dVar10 = dVar9;
        }
        if (dVar10 != dVar8) {
          *puVar7 = 1;
        }
        *param_3 = (float)dVar10;
        if (*(long *)(lVar2 + 0x28) == local_48) {
          return;
        }
        goto LAB_003c2214;
      }
    }
  }
  *puVar7 = 1;
  *param_3 = 0.5;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_003c2214:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c2298 | FUN_003c2298 */

void FUN_003c2298(void)

{
  int iVar1;
  
  if (((DAT_0094f2c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f2c8), iVar1 != 0)) {
    DAT_0094dd90 = 0x2ac19062;
    DAT_0094dd94 = 0x19f;
    __cxa_atexit(FUN_003c2350,&DAT_0094dd90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f2c8);
    return;
  }
  return;
}


/* ELF VA 0x002c2314 | FUN_003c2314 */

void FUN_003c2314(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *param_1 = *param_1 ^ 0x5faff50f;
  }
  return;
}


/* ELF VA 0x002c2350 | FUN_003c2350 */

void FUN_003c2350(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002c2360 | FUN_003c2360 */

void FUN_003c2360(void)

{
  int iVar1;
  
  if (((DAT_0094f2e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f2e0), iVar1 != 0)) {
    DAT_0094f6f0 = 0xcc00be481b2cfa1c;
    DAT_0094f6f8 = 0x149d219;
    __cxa_atexit(FUN_00390180,&DAT_0094f6f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f2e0);
    return;
  }
  return;
}


/* ELF VA 0x002c23e8 | FUN_003c23e8 */

void FUN_003c23e8(void)

{
  int iVar1;
  
  if (((DAT_0094f2f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f2f8), iVar1 != 0)) {
    DAT_0094dd98 = 0x2ac19062;
    DAT_0094dd9c = 0x19f;
    __cxa_atexit(FUN_003c2350,&DAT_0094dd98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f2f8);
    return;
  }
  return;
}


/* ELF VA 0x002c2464 | FUN_003c2464 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c2464(void)

{
  int iVar1;
  
  if (((DAT_0094f310 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f310), iVar1 != 0)) {
    uRam000000000094f9a8 = 0x1f7f12b1c641f0e;
    _DAT_0094f9a0 = 0x1498f9301d682601;
    __cxa_atexit(FUN_003bb4b0,&DAT_0094f9a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f310);
    return;
  }
  return;
}


/* ELF VA 0x002c24e0 | FUN_003c24e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c24e0(void)

{
  int iVar1;
  
  if (((DAT_0094f328 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094f328), iVar1 != 0)) {
    uRam000000000094f9b8 = 0x1bf74fbca22590a;
    _DAT_0094f9b0 = 0x94d07de0cb2e6005;
    __cxa_atexit(FUN_003bb5a4,&DAT_0094f9b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094f328);
    return;
  }
  return;
}


/* ELF VA 0x002c255c | _INIT_18 */

void _INIT_18(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_0094fe48,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002c257c | FUN_003c257c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_003c257c(void)

{
  undefined1 auVar1 [16];
  
  FUN_00828d90(&DAT_0094fe98);
  auVar1 = _DAT_0094fe78;
  FUN_00828dbc(&DAT_0094fe98);
  return auVar1;
}


/* ELF VA 0x002c25c8 | FUN_003c25c8 */

long FUN_003c25c8(void)

{
  long lVar1;
  
  FUN_00828d90(&DAT_0094fe98);
  lVar1 = DAT_0094fe80 + 1;
  DAT_0094fe78 = 1;
  DAT_0094fe80 = lVar1;
  FUN_00828dbc(&DAT_0094fe98);
  return lVar1;
}


/* ELF VA 0x002c2618 | FUN_003c2618 */

void FUN_003c2618(long param_1,uint param_2,uint param_3)

{
  FUN_00828d90(&DAT_0094fe98);
  if (DAT_0094fe80 == param_1) {
    DAT_0094fe78 = 2;
    if ((param_3 & 1) == 0) {
      DAT_0094fe78 = 3;
    }
    if ((param_2 & 1) == 0) {
      DAT_0094fe78 = 4;
    }
  }
  FUN_00828dbc(&DAT_0094fe98);
  return;
}


/* ELF VA 0x002c2690 | FUN_003c2690 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_003c2690(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 *****pppppuVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  undefined ***pppuVar10;
  ulong uVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 ******ppppppuVar15;
  long lVar16;
  undefined8 *******pppppppuVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  undefined8 *******pppppppuVar21;
  undefined8 *******pppppppuVar22;
  char *local_150;
  long local_148;
  undefined8 local_140;
  undefined8 local_138;
  char *local_130;
  long *local_128;
  long local_120;
  long local_118;
  undefined8 *******local_110;
  undefined8 *******local_108;
  long local_100;
  char local_f8 [8];
  long local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  char local_cc [4];
  undefined8 *****local_c8;
  long local_c0 [4];
  long *local_a0;
  undefined **local_90;
  void **ppvStack_88;
  char *local_80;
  undefined ***local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  uVar9 = 0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_1 == 0) || (param_2 - 0x100001U < 0xfffffffffff00000)) goto LAB_003c2ad8;
  ppvStack_88 = &local_e8;
  local_90 = &PTR_FUN_00876848;
  local_80 = local_cc;
  local_cc[0] = '\0';
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  local_70 = &local_90;
  FUN_003c2c88(local_f8,param_1,param_1 + param_2,&local_90,1,0);
  if (local_70 == &local_90) {
    lVar16 = 4;
    pppuVar10 = &local_90;
LAB_003c2738:
    (*(code *)(*pppuVar10)[lVar16])();
  }
  else if (local_70 != (undefined ***)0x0) {
    lVar16 = 5;
    pppuVar10 = local_70;
    goto LAB_003c2738;
  }
  if (((DAT_0094fe70 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0094fe70), iVar8 != 0)) {
    local_a0 = (long *)0x0;
    FUN_003c2f1c(&DAT_0094fe88,
                 "{\"weapons\":[{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"unarmed\",\"canMoveWhileAimOrAttack\":true,\"damage\":4.5,\"fireType\":\"MELEE\",\"id\":0,\"image\":\"img_fist.png\",\"isMeleeAttackCanHitVictimInVehicle\":false,\"meleeHitPedVfxTypeId\":\"weak_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"meleeMaxAttackAngle\":30,\"modelId\":-1,\"name\":\"\\u041a\\u0443\\u043b\\u0430\\u043a\",\"radarIconName\":\"fist\",\"radius\":1.6,\"range\":5,\"sfxType\":\"FISTS\",\"uniqueName\":\"UNARMED\",\"weaponCategory\":0,\"weaponSlot\":\"unarmed\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"unarmed\",\"canMoveWhileAimOrAttack\":true,\"damage\":4.5,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":1,\"image\":\"img_331.png\",\"isMeleeAttackCanHitVictimInVehicle\":false,\"meleeHitPedVfxTypeId\":\"weak_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":331,\"name\":\"\\u041a\\u0430\\u0441\\u0442\\u0435\\u0442\",\"radarIconName\":\"brassknuckle\",\"radius\":1.6,\"range\":5,\"sfxType\":\"FISTS\",\"uniqueName\":\"BRASSKNUCKLE\",\"weaponCategory\":1,\"weaponSlot\":\"melee\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"baseball\",\"canMoveWhileAimOrAttack\":true,\"damage\":8,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":2,\"image\":\"img_333.png\",\"isMeleeAttackCanHitVictimInVehicle\":true,\"meleeHitPedVfxTypeId\":\"heavy_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":333,\"name\":\"\\u041a\\u043b\\u044e\\u0448\\u043a\\u0430 \\u0434\\u043b\\u044f \\u0433\\u043e\\u043b\\u044c\\u0444\\u0430\",\"radarIconName\":\"invalid\",\"radius\":1.6,\"range\":5,\"sfxType\":\"STICK\",\"uniqueName\":\"GOLFCLUB\",\"weaponCategory\":1,\"weaponSlot\":\"melee\"},{\"aimAndMeleeButton\":\"fist\",\"allowCrouchShotCancel\":true,\"animGrpName\":\"baseball\",\"canMoveWhileAimOrAttack\":true,\"damage\":8,\"fireOffset\":[0,0.7,0],\"fireType\":\"MELEE\",\"id\":3,\"image\":\"img_334.png\",\"isMeleeAttackCanHitVictimInVehicle\":true,\"meleeHitPedVfxTypeId\":\"heavy_hit\",\"meleeHitVehicleVfxTypeId\":\"none\",\"modelId\":334,\"name\":\"\\u0414\\u0443\\u0431\\u0438\\u043d\\u043a\\u0430\",\"radarIconName\":\"baton\",\"radius\":1.6,\"range\":5,\"sfxType\":\"STICK\",\"uniqueName\":\"NIGHTSTICK\",\"weaponCategory\":1..." /* TRUNCATED STRING LITERAL */
                 ,local_c0,1,0);
    if (local_a0 == local_c0) {
      lVar16 = 4;
      plVar20 = local_c0;
LAB_003c2b80:
      (**(code **)(*plVar20 + lVar16 * 8))();
    }
    else if (local_a0 != (long *)0x0) {
      lVar16 = 5;
      plVar20 = local_a0;
      goto LAB_003c2b80;
    }
    __cxa_atexit(FUN_0036383c,&DAT_0094fe88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094fe70);
  }
  uVar9 = 0;
  if ((local_cc[0] == '\0') && (local_f8[0] == '\x01')) {
    plVar18 = (long *)(local_f0 + 8);
    plVar20 = (long *)*plVar18;
    plVar19 = plVar18;
    if (plVar20 != (long *)0x0) {
      do {
        uVar11 = FUN_008260e8(plVar20 + 4,"weapons");
        plVar1 = plVar20;
        if ((uVar11 & 0x80000000) != 0) {
          plVar1 = plVar19;
          plVar20 = plVar20 + 1;
        }
        plVar20 = (long *)*plVar20;
        plVar19 = plVar1;
      } while (plVar20 != (long *)0x0);
      if ((plVar1 != plVar18) && (iVar8 = FUN_008260e8(plVar1 + 4,"weapons"), iVar8 < 1)) {
        plVar18 = plVar1;
      }
    }
    if ((plVar18 == (long *)(local_f0 + 8)) ||
       (pcVar12 = (char *)FUN_0039d60c(local_f8,"weapons"), *pcVar12 != '\x02')) {
      uVar9 = 0;
    }
    else {
      local_108 = (undefined8 *******)0x0;
      local_100 = 0;
      local_110 = &local_108;
      local_150 = (char *)FUN_0039d60c(local_f8,"weapons");
      local_128 = (long *)0x0;
      local_120 = 0;
      cVar2 = *local_150;
      local_118 = -0x8000000000000000;
      if (cVar2 == '\0') {
        local_118 = 1;
      }
      else if (cVar2 == '\x02') {
        local_120 = **(long **)(local_150 + 8);
      }
      else if (cVar2 == '\x01') {
        local_128 = (long *)**(long **)(local_150 + 8);
      }
      else {
        local_118 = 0;
      }
      local_148 = 0;
      local_140 = 0;
      local_138 = 0x8000000000000000;
      local_130 = local_150;
      if (*local_150 == '\x02') {
        local_140 = *(undefined8 *)(*(long *)(local_150 + 8) + 8);
      }
      else if (*local_150 == '\x01') {
        local_148 = *(long *)(local_150 + 8) + 8;
      }
      else {
        local_138 = 1;
      }
      while (uVar11 = FUN_003939d4(&local_130,&local_150), (uVar11 & 1) == 0) {
        pcVar12 = (char *)FUN_00393d04(&local_130);
        if (*pcVar12 != '\x01') {
LAB_003c2a7c:
          uVar9 = 0;
          goto LAB_003c2a80;
        }
        plVar18 = (long *)(*(long *)(pcVar12 + 8) + 8);
        plVar20 = (long *)*plVar18;
        plVar19 = plVar18;
        if (plVar20 != (long *)0x0) {
          do {
            uVar11 = FUN_008260e8(plVar20 + 4,&DAT_001727aa);
            plVar1 = plVar20;
            if ((uVar11 & 0x80000000) != 0) {
              plVar1 = plVar19;
              plVar20 = plVar20 + 1;
            }
            plVar20 = (long *)*plVar20;
            plVar19 = plVar1;
          } while (plVar20 != (long *)0x0);
          if ((plVar1 != plVar18) && (iVar8 = FUN_008260e8(plVar1 + 4,&DAT_001727aa), iVar8 < 1)) {
            plVar18 = plVar1;
          }
        }
        if ((plVar18 == (long *)(*(long *)(pcVar12 + 8) + 8)) ||
           (pbVar13 = (byte *)FUN_0039d60c(pcVar12,&DAT_001727aa), 1 < *pbVar13 - 5))
        goto LAB_003c2a7c;
        uVar14 = FUN_0039d60c(pcVar12,&DAT_001727aa);
        local_c8 = (undefined8 *****)0x0;
        FUN_0039ff40(uVar14,&local_c8);
        pppppuVar6 = local_c8;
        pppppppuVar21 = &local_108;
        pppppppuVar17 = local_108;
        while (pppppppuVar22 = pppppppuVar21, pppppppuVar17 != (undefined8 *******)0x0) {
          while (pppppppuVar21 = pppppppuVar17, (long)pppppppuVar21[4] <= (long)local_c8) {
            if ((long)local_c8 <= (long)pppppppuVar21[4]) goto LAB_003c2a7c;
            pppppppuVar17 = (undefined8 *******)pppppppuVar21[1];
            if ((undefined8 *******)pppppppuVar21[1] == (undefined8 *******)0x0) {
              pppppppuVar22 = pppppppuVar21 + 1;
              goto LAB_003c29c8;
            }
          }
          pppppppuVar17 = (undefined8 *******)*pppppppuVar21;
        }
LAB_003c29c8:
        ppppppuVar15 = (undefined8 ******)FUN_0086ab34(0x28);
        *ppppppuVar15 = (undefined8 *****)0x0;
        ppppppuVar15[1] = (undefined8 *****)0x0;
        ppppppuVar15[2] = pppppppuVar21;
        *pppppppuVar22 = ppppppuVar15;
        ppppppuVar15[4] = pppppuVar6;
        if ((undefined8 *******)*local_110 != (undefined8 *******)0x0) {
          ppppppuVar15 = *pppppppuVar22;
          local_110 = (undefined8 *******)*local_110;
        }
        FUN_003232f4(local_108,ppppppuVar15);
        local_100 = local_100 + 1;
        if (*local_130 == '\x02') {
          local_120 = local_120 + 0x10;
        }
        else if (*local_130 == '\x01') {
          plVar20 = local_128;
          plVar18 = (long *)local_128[1];
          if ((long *)local_128[1] == (long *)0x0) {
            do {
              local_128 = (long *)plVar20[2];
              bVar7 = (long *)*local_128 != plVar20;
              plVar20 = local_128;
            } while (bVar7);
          }
          else {
            do {
              local_128 = plVar18;
              plVar18 = (long *)*local_128;
            } while ((long *)*local_128 != (long *)0x0);
          }
        }
        else {
          local_118 = local_118 + 1;
        }
      }
      uVar9 = FUN_003c31b4(local_f8,&DAT_0094fe88);
LAB_003c2a80:
      FUN_003c86d0(&local_110,local_108);
    }
  }
  FUN_00366678(&local_f0,local_f8[0]);
  pvVar5 = local_e8;
  pvVar4 = local_e0;
  if (local_e8 != (void *)0x0) {
    while (pvVar4 != pvVar5) {
      FUN_003234a8((void *)((long)pvVar4 + -0x18),*(undefined8 *)((long)pvVar4 + -0x10));
      pvVar4 = (void *)((long)pvVar4 + -0x18);
    }
    local_e0 = pvVar5;
    free(local_e8);
  }
LAB_003c2ad8:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9 & 1;
}


/* ELF VA 0x002c2c88 | FUN_003c2c88 */

void FUN_003c2c88(undefined1 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 uint param_5,uint param_6)

{
  long lVar1;
  long *plVar2;
  long **pplVar3;
  long lVar4;
  undefined8 local_1a0;
  undefined8 uStack_198;
  long local_190 [4];
  long *local_170 [2];
  long local_160 [4];
  long *local_140;
  void *local_f0;
  void *local_e8;
  byte local_d8;
  void *local_c8;
  long local_90 [4];
  long *local_70 [3];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_4[4];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  local_1a0 = param_2;
  uStack_198 = param_3;
  if (plVar2 == (long *)0x0) {
    local_170[0] = (long *)0x0;
LAB_003c2d04:
    pplVar3 = local_70;
LAB_003c2d4c:
    *pplVar3 = (long *)0x0;
  }
  else {
    if (plVar2 == param_4) {
      local_170[0] = local_190;
      (**(code **)(*param_4 + 0x18))(param_4,local_190);
    }
    else {
      local_170[0] = (long *)(**(code **)(*plVar2 + 0x10))();
    }
    if (local_170[0] == (long *)0x0) goto LAB_003c2d04;
    if (local_170[0] != local_190) {
      pplVar3 = local_170;
      local_70[0] = local_170[0];
      goto LAB_003c2d4c;
    }
    local_70[0] = local_90;
    (**(code **)(local_190[0] + 0x18))(local_190,local_90);
  }
  FUN_003c3dd8(local_160,&local_1a0,local_90,param_5 & 1,param_6 & 1);
  if (local_70[0] == local_90) {
    lVar4 = 4;
    plVar2 = local_90;
LAB_003c2d8c:
    (**(code **)(*plVar2 + lVar4 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar4 = 5;
    plVar2 = local_70[0];
    goto LAB_003c2d8c;
  }
  FUN_003c3670(local_160,1,param_1);
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (local_140 == local_160) {
    lVar4 = 4;
    local_140 = local_160;
LAB_003c2dec:
    (**(code **)(*local_140 + lVar4 * 8))();
  }
  else if (local_140 != (long *)0x0) {
    lVar4 = 5;
    goto LAB_003c2dec;
  }
                    /* catch() { ... } // from try @ 003c2e94 with catch @ 003c2e00
                       catch() { ... } // from try @ 003c2f38 with catch @ 003c2e00
                       catch() { ... } // from try @ 003c3078 with catch @ 003c2e00 */
  if (local_170[0] == local_190) {
    lVar4 = 4;
    plVar2 = local_190;
  }
  else {
    if (local_170[0] == (long *)0x0) goto LAB_003c2e28;
    lVar4 = 5;
    plVar2 = local_170[0];
  }
  (**(code **)(*plVar2 + lVar4 * 8))();
LAB_003c2e28:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c2f1c | FUN_003c2f1c */

void FUN_003c2f1c(undefined1 *param_1,long param_2,long *param_3,uint param_4,uint param_5)

{
  long lVar1;
  long *plVar2;
  long **pplVar3;
  long lVar4;
  long local_1a0;
  long lStack_198;
  long local_190 [4];
  long *local_170 [2];
  long local_160 [4];
  long *local_140;
  void *local_f0;
  void *local_e8;
  byte local_d8;
  void *local_c8;
  long local_90 [4];
  long *local_70 [3];
  long local_58;
  
                    /* try { // try from 003c2f30 to 004c2f37 has its CatchHandler @ 003c3134 */
                    /* try { // try from 003c2f38 to 004c2f5b has its CatchHandler @ 003c2e00 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003c2f5c to 004c2f6f has its CatchHandler @ 003c3104 */
  plVar2 = (long *)param_3[4];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  local_1a0 = param_2;
  lStack_198 = param_2 + 0x96ba;
  if (plVar2 == (long *)0x0) {
    local_170[0] = (long *)0x0;
LAB_003c2f9c:
    pplVar3 = local_70;
LAB_003c2fe4:
    *pplVar3 = (long *)0x0;
  }
  else {
    if (plVar2 == param_3) {
      local_170[0] = local_190;
      (**(code **)(*param_3 + 0x18))(param_3,local_190);
    }
    else {
      local_170[0] = (long *)(**(code **)(*plVar2 + 0x10))();
                    /* try { // try from 003c2f8c to 004c2f93 has its CatchHandler @ 003c30a4 */
    }
    if (local_170[0] == (long *)0x0) goto LAB_003c2f9c;
    if (local_170[0] != local_190) {
      pplVar3 = local_170;
      local_70[0] = local_170[0];
      goto LAB_003c2fe4;
    }
    local_70[0] = local_90;
                    /* catch() { ... } // from try @ 003c2f5c with catch @ 003c3104 */
    (**(code **)(local_190[0] + 0x18))(local_190,local_90);
  }
  FUN_003c3dd8(local_160,&local_1a0,local_90,param_4 & 1,param_5 & 1);
  if (local_70[0] == local_90) {
    lVar4 = 4;
                    /* try { // try from 003c3020 to 004c3027 has its CatchHandler @ 003c3164 */
    plVar2 = local_90;
LAB_003c3024:
    (**(code **)(*plVar2 + lVar4 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar4 = 5;
    plVar2 = local_70[0];
    goto LAB_003c3024;
  }
                    /* try { // try from 003c3038 to 004c3047 has its CatchHandler @ 003c3078 */
  FUN_003c3670(local_160,1,param_1);
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (local_140 == local_160) {
    lVar4 = 4;
    local_140 = local_160;
LAB_003c3084:
    (**(code **)(*local_140 + lVar4 * 8))();
  }
  else {
                    /* try { // try from 003c3070 to 004c3077 has its CatchHandler @ 003c3134 */
    if (local_140 != (long *)0x0) {
      lVar4 = 5;
                    /* catch() { ... } // from try @ 003c3038 with catch @ 003c3078
                       try { // try from 003c3078 to 004c318b has its CatchHandler @ 003c2e00 */
      goto LAB_003c3084;
    }
  }
  if (local_170[0] == local_190) {
    lVar4 = 4;
    plVar2 = local_190;
  }
  else {
    if (local_170[0] == (long *)0x0) goto LAB_003c30c0;
                    /* catch() { ... } // from try @ 003c2f8c with catch @ 003c30a4 */
    lVar4 = 5;
    plVar2 = local_170[0];
  }
  (**(code **)(*plVar2 + lVar4 * 8))();
LAB_003c30c0:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002c31b4 | FUN_003c31b4 */

bool FUN_003c31b4(byte *param_1,byte *param_2)

{
  size_t sVar1;
  long lVar2;
  byte bVar3;
  long *plVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  char *__s2;
  size_t sVar8;
  byte *pbVar9;
  ulong uVar10;
  char *pcVar11;
  long *plVar12;
  byte *pbVar13;
  byte *__s2_00;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  double dVar20;
  double dVar21;
  
  bVar5 = *param_1;
  bVar3 = *param_2;
  if (bVar5 == bVar3) {
    if (3 < bVar5) {
      if (bVar5 < 6) {
        if (bVar5 != 4) {
          if (bVar5 != 5) {
            return false;
          }
          goto LAB_003c3564;
        }
        bVar5 = param_1[8];
        bVar3 = param_2[8];
      }
      else {
        if (bVar5 == 6) {
LAB_003c3564:
          return *(long *)(param_1 + 8) == *(long *)(param_2 + 8);
        }
        if (bVar5 == 7) {
          return *(double *)(param_1 + 8) == *(double *)(param_2 + 8);
        }
        if (bVar5 != 8) {
          return false;
        }
        puVar14 = *(undefined8 **)(param_1 + 8);
        puVar16 = *(undefined8 **)(param_2 + 8);
        sVar8 = puVar14[1] - (long)*puVar14;
        if (sVar8 != puVar16[1] - (long)*puVar16) {
          return false;
        }
        iVar7 = memcmp((void *)*puVar14,(void *)*puVar16,sVar8);
        if (iVar7 != 0) {
          return false;
        }
        if (puVar14[3] != puVar16[3]) {
          return false;
        }
        bVar5 = *(byte *)(puVar14 + 4);
        bVar3 = *(byte *)(puVar16 + 4);
      }
                    /* try { // try from 003c3570 to 004c362b has its CatchHandler @ 003c3318 */
      return bVar5 == bVar3;
    }
    if (bVar5 < 2) {
      if (bVar5 == 0) {
        return true;
      }
      if (bVar5 == 1) {
        puVar14 = *(undefined8 **)(param_1 + 8);
        if (puVar14[2] == (*(undefined8 **)(param_2 + 8))[2]) {
          plVar17 = (long *)*puVar14;
          if (plVar17 == puVar14 + 1) {
            return true;
          }
          plVar19 = (long *)**(undefined8 **)(param_2 + 8);
          do {
            bVar5 = *(byte *)(plVar17 + 4);
            bVar3 = *(byte *)(plVar19 + 4);
            uVar10 = (ulong)(bVar5 >> 1);
            sVar8 = uVar10;
            if ((bVar5 & 1) != 0) {
              sVar8 = plVar17[5];
            }
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar19[5];
            }
            if (sVar8 != sVar1) {
              return false;
            }
            __s2 = (char *)((long)plVar19 + 0x21);
            if ((bVar3 & 1) != 0) {
              __s2 = (char *)plVar19[6];
            }
            if ((bVar5 & 1) == 0) {
              if (1 < bVar5) {
                pcVar11 = (char *)((long)plVar17 + 0x21);
                do {
                  if (*pcVar11 != *__s2) {
                    return false;
                  }
                  uVar10 = uVar10 - 1;
                  pcVar11 = pcVar11 + 1;
                  __s2 = __s2 + 1;
                } while (uVar10 != 0);
              }
            }
            else {
              iVar7 = memcmp((void *)plVar17[6],__s2,plVar17[5]);
              if (iVar7 != 0) {
                return false;
              }
            }
            uVar10 = FUN_003c31b4(plVar17 + 7,plVar19 + 7);
            if ((uVar10 & 1) == 0) {
              return false;
            }
            plVar4 = (long *)plVar17[1];
            plVar12 = plVar17;
            if ((long *)plVar17[1] == (long *)0x0) {
              do {
                plVar17 = (long *)plVar12[2];
                bVar6 = (long *)*plVar17 != plVar12;
                plVar12 = plVar17;
              } while (bVar6);
            }
            else {
              do {
                plVar17 = plVar4;
                plVar4 = (long *)*plVar17;
              } while ((long *)*plVar17 != (long *)0x0);
            }
            plVar4 = (long *)plVar19[1];
            plVar12 = plVar19;
            if ((long *)plVar19[1] == (long *)0x0) {
              do {
                plVar19 = (long *)plVar12[2];
                bVar6 = (long *)*plVar19 != plVar12;
                plVar12 = plVar19;
              } while (bVar6);
            }
            else {
              do {
                plVar19 = plVar4;
                plVar4 = (long *)*plVar19;
              } while ((long *)*plVar19 != (long *)0x0);
            }
            bVar5 = 1;
          } while (plVar17 != puVar14 + 1);
          goto LAB_003c3288;
        }
      }
      return false;
    }
    if (bVar5 == 2) {
      lVar15 = **(long **)(param_1 + 8);
      lVar2 = (*(long **)(param_1 + 8))[1];
      lVar18 = **(long **)(param_2 + 8);
      if (lVar2 - lVar15 != (*(long **)(param_2 + 8))[1] - lVar18) {
        return false;
      }
      if (lVar15 == lVar2) {
        return true;
      }
      do {
        bVar5 = FUN_003c31b4(lVar15,lVar18);
        if ((bVar5 & 1) == 0) break;
        lVar15 = lVar15 + 0x10;
        lVar18 = lVar18 + 0x10;
      } while (lVar15 != lVar2);
    }
    else {
      if (bVar5 != 3) {
        return false;
      }
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar13 = *(byte **)(param_2 + 8);
      bVar5 = *pbVar9;
                    /* try { // try from 003c3318 to 004c3553 has its CatchHandler @ 003c3318
                       catch() { ... } // from try @ 003c3318 with catch @ 003c3318
                       catch() { ... } // from try @ 003c3570 with catch @ 003c3318
                       catch() { ... } // from try @ 003c36d0 with catch @ 003c3318
                       catch() { ... } // from try @ 003c37e0 with catch @ 003c3318
                       catch() { ... } // from try @ 003c38f0 with catch @ 003c3318
                       catch() { ... } // from try @ 003c3a00 with catch @ 003c3318
                       catch() { ... } // from try @ 003c3af0 with catch @ 003c3318
                       catch() { ... } // from try @ 003c3bbc with catch @ 003c3318
                       catch() { ... } // from try @ 003c3f60 with catch @ 003c3318
                       catch() { ... } // from try @ 003c4050 with catch @ 003c3318
                       catch() { ... } // from try @ 003c4160 with catch @ 003c3318
                       catch() { ... } // from try @ 003c4250 with catch @ 003c3318
                       catch() { ... } // from try @ 003c431c with catch @ 003c3318
                       catch() { ... } // from try @ 003c4598 with catch @ 003c3318
                       catch() { ... } // from try @ 003c4664 with catch @ 003c3318
                       catch() { ... } // from try @ 003c4944 with catch @ 003c3318
                       catch() { ... } // from try @ 003c49cc with catch @ 003c3318
                       catch() { ... } // from try @ 003c4c5c with catch @ 003c3318
                       catch() { ... } // from try @ 003c4eac with catch @ 003c3318
                       catch() { ... } // from try @ 003c4f44 with catch @ 003c3318 */
      bVar3 = *pbVar13;
      uVar10 = (ulong)(bVar5 >> 1);
      sVar8 = uVar10;
      if ((bVar5 & 1) != 0) {
        sVar8 = *(size_t *)(pbVar9 + 8);
      }
      sVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar13 + 8);
      }
      if (sVar8 != sVar1) {
        return false;
      }
      __s2_00 = *(byte **)(pbVar13 + 0x10);
      if ((bVar3 & 1) == 0) {
        __s2_00 = pbVar13 + 1;
      }
      if ((bVar5 & 1) != 0) {
        iVar7 = memcmp(*(void **)(pbVar9 + 0x10),__s2_00,*(size_t *)(pbVar9 + 8));
        return iVar7 == 0;
      }
      if (bVar5 < 2) {
        return true;
      }
      do {
        uVar10 = uVar10 - 1;
        pbVar9 = pbVar9 + 1;
        bVar5 = *pbVar9 == *__s2_00;
        if (!(bool)bVar5) break;
        __s2_00 = __s2_00 + 1;
      } while (uVar10 != 0);
    }
    goto LAB_003c3288;
  }
  if ((bVar5 == 5) && (bVar3 == 7)) {
    dVar20 = (double)*(long *)(param_1 + 8);
LAB_003c325c:
    dVar21 = *(double *)(param_2 + 8);
  }
  else if ((bVar5 == 7) && (bVar3 == 5)) {
    dVar21 = *(double *)(param_1 + 8);
    dVar20 = (double)*(long *)(param_2 + 8);
  }
  else {
    if ((bVar5 == 6) && (bVar3 == 7)) {
      dVar20 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 8));
      goto LAB_003c325c;
    }
    if ((bVar5 != 7) || (bVar3 != 6)) {
                    /* try { // try from 003c3554 to 004c356f has its CatchHandler @ 003c5860 */
      if (((bVar5 != 6) || (bVar3 != 5)) && ((bVar5 != 5 || (bVar3 != 6)))) {
        FUN_003c8720(param_1,param_2,0);
        return false;
      }
      goto LAB_003c3564;
    }
    dVar21 = *(double *)(param_1 + 8);
    dVar20 = (double)NEON_ucvtf(*(undefined8 *)(param_2 + 8));
  }
  bVar5 = dVar21 == dVar20;
LAB_003c3288:
  return (bool)(bVar5 & 1);
}

