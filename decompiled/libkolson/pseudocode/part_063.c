/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0054e130 | FUN_0064e130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e130(void)

{
  int iVar1;
  
  if (((DAT_009803a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009803a8), iVar1 != 0)) {
                    /* try { // try from 0064e18c to 0074e19b has its CatchHandler @ 0064e1c0 */
    DAT_00980076 = 1;
    _DAT_00980074 = 0x4f40;
                    /* try { // try from 0064e19c to 0074e1eb has its CatchHandler @ 0064e10c */
    __cxa_atexit(FUN_0064e1b4,&DAT_00980074,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009803a8);
    return;
  }
  return;
}


/* ELF VA 0x0054e1b4 | FUN_0064e1b4 */

void FUN_0064e1b4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e1c0 | FUN_0064e1c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e1c0(void)

{
  int iVar1;
  
  if (((DAT_009803c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009803c0), iVar1 != 0)) {
    DAT_0098007a = 1;
    _DAT_00980078 = 0x51a0;
    __cxa_atexit(FUN_0064e244,&DAT_00980078,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009803c0);
    return;
  }
  return;
}


/* ELF VA 0x0054e244 | FUN_0064e244 */

void FUN_0064e244(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e250 | FUN_0064e250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e250(void)

{
  int iVar1;
  
  if (((DAT_009803d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009803d8), iVar1 != 0)) {
    DAT_0098007e = 1;
    _DAT_0098007c = 0x7f5a;
    __cxa_atexit(FUN_0064e2d4,&DAT_0098007c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009803d8);
    return;
  }
  return;
}


/* ELF VA 0x0054e2d4 | FUN_0064e2d4 */

void FUN_0064e2d4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e2e0 | FUN_0064e2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e2e0(void)

{
  int iVar1;
  
  if (((DAT_009803f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009803f0), iVar1 != 0)) {
    DAT_00980082 = 1;
    _DAT_00980080 = 0xedf8;
    __cxa_atexit(FUN_0064e364,&DAT_00980080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009803f0);
    return;
  }
  return;
}


/* ELF VA 0x0054e364 | FUN_0064e364 */

void FUN_0064e364(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e370 | FUN_0064e370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e370(void)

{
  int iVar1;
  
  if (((DAT_00980408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980408), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0064e44c with catch @ 0064e3bc */
    DAT_00980086 = 1;
    _DAT_00980084 = 0x8d18;
    __cxa_atexit(FUN_0064e3f4,&DAT_00980084,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980408);
    return;
  }
  return;
}


/* ELF VA 0x0054e3f4 | FUN_0064e3f4 */

void FUN_0064e3f4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e400 | FUN_0064e400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e400(void)

{
  int iVar1;
  
                    /* try { // try from 0064e43c to 0074e44b has its CatchHandler @ 0064e470 */
  if (((DAT_00980420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980420), iVar1 != 0)) {
                    /* try { // try from 0064e44c to 0074e49b has its CatchHandler @ 0064e3bc */
    DAT_0098008a = 1;
    _DAT_00980088 = 0x935e;
    __cxa_atexit(FUN_0064e484,&DAT_00980088,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0064e43c with catch @ 0064e470 */
    FUN_00850a04(&DAT_00980420);
    return;
  }
  return;
}


/* ELF VA 0x0054e484 | FUN_0064e484 */

void FUN_0064e484(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e490 | FUN_0064e490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e490(void)

{
  int iVar1;
  
  if (((DAT_00980438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980438), iVar1 != 0)) {
    DAT_0098008e = 1;
    _DAT_0098008c = 0x2312;
    __cxa_atexit(FUN_0064e514,&DAT_0098008c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980438);
    return;
  }
  return;
}


/* ELF VA 0x0054e514 | FUN_0064e514 */

void FUN_0064e514(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e520 | FUN_0064e520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e520(void)

{
  int iVar1;
  
  if (((DAT_00980450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980450), iVar1 != 0)) {
    DAT_00980092 = 1;
    _DAT_00980090 = 0x8b15;
    __cxa_atexit(FUN_0064e5a4,&DAT_00980090,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980450);
    return;
  }
  return;
}


/* ELF VA 0x0054e5a4 | FUN_0064e5a4 */

void FUN_0064e5a4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e5b0 | FUN_0064e5b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e5b0(void)

{
  int iVar1;
  
  if (((DAT_00980468 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980468), iVar1 != 0)) {
    DAT_00980096 = 1;
    _DAT_00980094 = 0x211d;
    __cxa_atexit(FUN_0064e634,&DAT_00980094,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980468);
    return;
  }
  return;
}


/* ELF VA 0x0054e634 | FUN_0064e634 */

void FUN_0064e634(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e640 | FUN_0064e640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e640(void)

{
  int iVar1;
  
  if (((DAT_00980480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980480), iVar1 != 0)) {
    DAT_0098009a = 1;
    _DAT_00980098 = 0x4b3e;
    __cxa_atexit(FUN_0064e6c4,&DAT_00980098,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980480);
    return;
  }
  return;
}


/* ELF VA 0x0054e6c4 | FUN_0064e6c4 */

void FUN_0064e6c4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e6d0 | FUN_0064e6d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e6d0(void)

{
  int iVar1;
  
                    /* try { // try from 0064e6d4 to 0074e723 has its CatchHandler @ 0064e640 */
  if (((DAT_00980498 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980498), iVar1 != 0)) {
    DAT_0098009e = 1;
    _DAT_0098009c = 0xbfe8;
    __cxa_atexit(FUN_0064e754,&DAT_0098009c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980498);
    return;
  }
                    /* catch() { ... } // from try @ 0064e6c4 with catch @ 0064e6f8 */
  return;
}


/* ELF VA 0x0054e754 | FUN_0064e754 */

void FUN_0064e754(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e760 | FUN_0064e760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e760(void)

{
  int iVar1;
  
  if (((DAT_009804b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009804b0), iVar1 != 0)) {
    DAT_009800a2 = 1;
    _DAT_009800a0 = 0xd3fe;
    __cxa_atexit(FUN_0064e7e4,&DAT_009800a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009804b0);
    return;
  }
  return;
}


/* ELF VA 0x0054e7e4 | FUN_0064e7e4 */

void FUN_0064e7e4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e7f0 | FUN_0064e7f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e7f0(void)

{
  int iVar1;
  
  if (((DAT_009804c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009804c8), iVar1 != 0)) {
    DAT_009800a6 = 1;
    _DAT_009800a4 = 0x8b96;
    __cxa_atexit(FUN_0064e874,&DAT_009800a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009804c8);
    return;
  }
  return;
}


/* ELF VA 0x0054e874 | FUN_0064e874 */

void FUN_0064e874(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e880 | FUN_0064e880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e880(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0064e958 with catch @ 0064e8bc */
  if (((DAT_009804e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009804e0), iVar1 != 0)) {
    DAT_009800aa = 1;
    _DAT_009800a8 = 0x1569;
    __cxa_atexit(FUN_0064e904,&DAT_009800a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009804e0);
    return;
  }
  return;
}


/* ELF VA 0x0054e904 | FUN_0064e904 */

void FUN_0064e904(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e910 | FUN_0064e910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e910(void)

{
  int iVar1;
  
                    /* try { // try from 0064e948 to 0074e957 has its CatchHandler @ 0064e984 */
  if (((DAT_009804f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009804f8), iVar1 != 0)) {
                    /* try { // try from 0064e958 to 0074e9af has its CatchHandler @ 0064e8bc */
    DAT_009800ae = 1;
    _DAT_009800ac = 0xfb45;
    __cxa_atexit(FUN_0064e994,&DAT_009800ac,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0064e948 with catch @ 0064e984 */
    FUN_00850a04(&DAT_009804f8);
    return;
  }
  return;
}


/* ELF VA 0x0054e994 | FUN_0064e994 */

void FUN_0064e994(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e9a0 | FUN_0064e9a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e9a0(void)

{
  int iVar1;
  
  if (((DAT_00980510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980510), iVar1 != 0)) {
    DAT_009800b2 = 1;
    _DAT_009800b0 = 0xf5d9;
    __cxa_atexit(FUN_0064ea24,&DAT_009800b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980510);
    return;
  }
  return;
}


/* ELF VA 0x0054ea24 | FUN_0064ea24 */

void FUN_0064ea24(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054ea30 | FUN_0064ea30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ea30(void)

{
  int iVar1;
  
  if (((DAT_00980528 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980528), iVar1 != 0)) {
    DAT_009800b6 = 1;
    _DAT_009800b4 = 0x5b87;
    __cxa_atexit(FUN_0064eab4,&DAT_009800b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980528);
    return;
  }
  return;
}


/* ELF VA 0x0054eab4 | FUN_0064eab4 */

void FUN_0064eab4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054eac0 | FUN_0064eac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064eac0(void)

{
  int iVar1;
  
  if (((DAT_00980540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980540), iVar1 != 0)) {
    DAT_009800ba = 1;
    _DAT_009800b8 = 0xcb06;
    __cxa_atexit(FUN_0064eb44,&DAT_009800b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980540);
    return;
  }
  return;
}


/* ELF VA 0x0054eb44 | FUN_0064eb44 */

void FUN_0064eb44(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054eb50 | FUN_0064eb50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064eb50(void)

{
  int iVar1;
  
  if (((DAT_00980558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980558), iVar1 != 0)) {
    DAT_009800be = 1;
    _DAT_009800bc = 0xf758;
    __cxa_atexit(FUN_0064ebd4,&DAT_009800bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980558);
    return;
  }
  return;
}


/* ELF VA 0x0054ebd4 | FUN_0064ebd4 */

void FUN_0064ebd4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054ebe0 | FUN_0064ebe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ebe0(void)

{
  int iVar1;
  
  if (((DAT_00980570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980570), iVar1 != 0)) {
    DAT_009800c2 = 1;
    _DAT_009800c0 = 0xb719;
    __cxa_atexit(FUN_0064ec64,&DAT_009800c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980570);
    return;
  }
  return;
}


/* ELF VA 0x0054ec64 | FUN_0064ec64 */

void FUN_0064ec64(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054ec70 | FUN_0064ec70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ec70(void)

{
  int iVar1;
  
  if (((DAT_00980588 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980588), iVar1 != 0)) {
    DAT_009800c6 = 1;
    _DAT_009800c4 = 0x3577;
    __cxa_atexit(FUN_0064ecf4,&DAT_009800c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980588);
    return;
  }
                    /* catch() { ... } // from try @ 0064ed30 with catch @ 0064ec9c */
  return;
}


/* ELF VA 0x0054ecf4 | FUN_0064ecf4 */

void FUN_0064ecf4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054ed00 | FUN_0064ed00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ed00(void)

{
  int iVar1;
  
                    /* try { // try from 0064ed30 to 0074ed87 has its CatchHandler @ 0064ec9c */
  if (((DAT_009805a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009805a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0064ed20 with catch @ 0064ed5c */
    DAT_009800ca = 1;
    _DAT_009800c8 = 0xf3f5;
    __cxa_atexit(FUN_004958c0,&DAT_009800c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009805a0);
    return;
  }
                    /* try { // try from 0064ed20 to 0074ed2f has its CatchHandler @ 0064ed5c */
  return;
}


/* ELF VA 0x0054ed84 | FUN_0064ed84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ed84(void)

{
  int iVar1;
  
  if (((DAT_009805b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009805b8), iVar1 != 0)) {
    DAT_009800ce = 1;
    _DAT_009800cc = 0xd591;
    __cxa_atexit(FUN_0064ee08,&DAT_009800cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009805b8);
    return;
  }
  return;
}


/* ELF VA 0x0054ee08 | FUN_0064ee08 */

void FUN_0064ee08(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054ee14 | FUN_0064ee14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ee14(void)

{
  int iVar1;
  
  if (((DAT_009805d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009805d0), iVar1 != 0)) {
    DAT_009800d2 = 1;
    _DAT_009800d0 = 0xa33e;
    __cxa_atexit(FUN_0064ee98,&DAT_009800d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009805d0);
    return;
  }
  return;
}


/* ELF VA 0x0054ee98 | FUN_0064ee98 */

void FUN_0064ee98(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054eea4 | FUN_0064eea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064eea4(void)

{
  int iVar1;
  
  if (((DAT_009805e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009805e8), iVar1 != 0)) {
    DAT_009800d6 = 1;
    _DAT_009800d4 = 0x85ac;
    __cxa_atexit(FUN_0064ef28,&DAT_009800d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009805e8);
    return;
  }
  return;
}


/* ELF VA 0x0054ef28 | FUN_0064ef28 */

void FUN_0064ef28(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054ef34 | FUN_0064ef34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ef34(void)

{
  int iVar1;
  
  if (((DAT_00980600 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980600), iVar1 != 0)) {
    DAT_009800da = 1;
    _DAT_009800d8 = 0x4d7b;
    __cxa_atexit(FUN_0064efb8,&DAT_009800d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980600);
    return;
  }
  return;
}


/* ELF VA 0x0054efb8 | FUN_0064efb8 */

void FUN_0064efb8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054efc4 | FUN_0064efc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064efc4(void)

{
  int iVar1;
  
  if (((DAT_00980618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980618), iVar1 != 0)) {
    DAT_009800de = 1;
    _DAT_009800dc = 0xc1a9;
    __cxa_atexit(FUN_0064f048,&DAT_009800dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980618);
    return;
  }
  return;
}


/* ELF VA 0x0054f048 | FUN_0064f048 */

void FUN_0064f048(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f054 | FUN_0064f054 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f054(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0064f0ec with catch @ 0064f05c */
  if (((DAT_00980630 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980630), iVar1 != 0)) {
    DAT_009800e2 = 1;
    _DAT_009800e0 = 0xe5eb;
    __cxa_atexit(FUN_0064f0d8,&DAT_009800e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980630);
    return;
  }
  return;
}


/* ELF VA 0x0054f0d8 | FUN_0064f0d8 */

void FUN_0064f0d8(undefined2 *param_1)

{
                    /* try { // try from 0064f0dc to 0074f0eb has its CatchHandler @ 0064f110 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f0e4 | FUN_0064f0e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f0e4(void)

{
  int iVar1;
  
                    /* try { // try from 0064f0ec to 0074f13b has its CatchHandler @ 0064f05c */
  if (((DAT_00980648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980648), iVar1 != 0)) {
    DAT_009800e6 = 1;
    _DAT_009800e4 = 0x87f5;
    __cxa_atexit(FUN_0064f168,&DAT_009800e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980648);
    return;
  }
                    /* catch() { ... } // from try @ 0064f0dc with catch @ 0064f110 */
  return;
}


/* ELF VA 0x0054f168 | FUN_0064f168 */

void FUN_0064f168(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f174 | FUN_0064f174 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f174(void)

{
  int iVar1;
  
  if (((DAT_00980660 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980660), iVar1 != 0)) {
    DAT_009800ea = 1;
    _DAT_009800e8 = 0x59f;
    __cxa_atexit(FUN_0064f1f8,&DAT_009800e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980660);
    return;
  }
  return;
}


/* ELF VA 0x0054f1f8 | FUN_0064f1f8 */

void FUN_0064f1f8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f204 | FUN_0064f204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f204(void)

{
  int iVar1;
  
  if (((DAT_00980678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980678), iVar1 != 0)) {
    DAT_009800ee = 1;
    _DAT_009800ec = 0x770d;
    __cxa_atexit(FUN_0064f288,&DAT_009800ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980678);
    return;
  }
  return;
}


/* ELF VA 0x0054f288 | FUN_0064f288 */

void FUN_0064f288(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f294 | FUN_0064f294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f294(void)

{
  int iVar1;
  
  if (((DAT_00980690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980690), iVar1 != 0)) {
    DAT_009800f2 = 1;
    _DAT_009800f0 = 0xb7ec;
    __cxa_atexit(FUN_0064f318,&DAT_009800f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980690);
    return;
  }
  return;
}


/* ELF VA 0x0054f318 | FUN_0064f318 */

void FUN_0064f318(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f324 | FUN_0064f324 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f324(void)

{
  int iVar1;
  
  if (((DAT_009806a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009806a8), iVar1 != 0)) {
    DAT_009800f6 = 1;
    _DAT_009800f4 = 0x1b04;
    __cxa_atexit(FUN_0064f3a8,&DAT_009800f4,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0064f424 with catch @ 0064f394 */
    FUN_00850a04(&DAT_009806a8);
    return;
  }
  return;
}


/* ELF VA 0x0054f3a8 | FUN_0064f3a8 */

void FUN_0064f3a8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f3b4 | FUN_0064f3b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f3b4(void)

{
  int iVar1;
  
  if (((DAT_009806c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009806c0), iVar1 != 0)) {
                    /* try { // try from 0064f414 to 0074f423 has its CatchHandler @ 0064f448 */
    DAT_009800fa = 1;
    _DAT_009800f8 = 0xa72d;
    __cxa_atexit(FUN_0064f438,&DAT_009800f8,&PTR_LOOP_008764b0);
                    /* try { // try from 0064f424 to 0074f473 has its CatchHandler @ 0064f394 */
    FUN_00850a04(&DAT_009806c0);
    return;
  }
  return;
}


/* ELF VA 0x0054f438 | FUN_0064f438 */

void FUN_0064f438(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f444 | FUN_0064f444 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f444(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0064f414 with catch @ 0064f448 */
  if (((DAT_009806d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009806d8), iVar1 != 0)) {
    DAT_009800fe = 1;
    _DAT_009800fc = 0x4717;
    __cxa_atexit(FUN_0064f4c8,&DAT_009800fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009806d8);
    return;
  }
  return;
}


/* ELF VA 0x0054f4c8 | FUN_0064f4c8 */

void FUN_0064f4c8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f4d4 | FUN_0064f4d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f4d4(void)

{
  int iVar1;
  
  if (((DAT_009806f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009806f0), iVar1 != 0)) {
    DAT_00980102 = 1;
    _DAT_00980100 = 0xefc9;
    __cxa_atexit(FUN_0064f558,&DAT_00980100,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009806f0);
    return;
  }
  return;
}


/* ELF VA 0x0054f558 | FUN_0064f558 */

void FUN_0064f558(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f564 | FUN_0064f564 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f564(void)

{
  int iVar1;
  
  if (((DAT_00980708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980708), iVar1 != 0)) {
    DAT_00980106 = 1;
    _DAT_00980104 = 0xb113;
    __cxa_atexit(FUN_0064f5e8,&DAT_00980104,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980708);
    return;
  }
  return;
}


/* ELF VA 0x0054f5e8 | FUN_0064f5e8 */

void FUN_0064f5e8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f5f4 | FUN_0064f5f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f5f4(void)

{
  int iVar1;
  
  if (((DAT_00980720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980720), iVar1 != 0)) {
    DAT_0098010a = 1;
    _DAT_00980108 = 0x23fd;
    __cxa_atexit(FUN_0064f678,&DAT_00980108,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980720);
    return;
  }
  return;
}


/* ELF VA 0x0054f678 | FUN_0064f678 */

void FUN_0064f678(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f684 | FUN_0064f684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f684(void)

{
  int iVar1;
  
  if (((DAT_00980738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980738), iVar1 != 0)) {
    DAT_0098010e = 1;
    _DAT_0098010c = 0x973f;
    __cxa_atexit(FUN_0064f708,&DAT_0098010c,&PTR_LOOP_008764b0);
                    /* try { // try from 0064f6f8 to 0074f707 has its CatchHandler @ 0064f72c */
    FUN_00850a04(&DAT_00980738);
    return;
  }
  return;
}


/* ELF VA 0x0054f708 | FUN_0064f708 */

void FUN_0064f708(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f714 | FUN_0064f714 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f714(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0064f6f8 with catch @ 0064f72c */
  if (((DAT_00980750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980750), iVar1 != 0)) {
    DAT_00980112 = 1;
    _DAT_00980110 = 0x4f08;
    __cxa_atexit(FUN_0064f798,&DAT_00980110,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980750);
    return;
  }
  return;
}


/* ELF VA 0x0054f798 | FUN_0064f798 */

void FUN_0064f798(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f7a4 | FUN_0064f7a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f7a4(void)

{
  int iVar1;
  
  if (((DAT_00980768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980768), iVar1 != 0)) {
    DAT_00980116 = 1;
    _DAT_00980114 = 0x4f34;
    __cxa_atexit(FUN_0064f828,&DAT_00980114,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980768);
    return;
  }
  return;
}


/* ELF VA 0x0054f828 | FUN_0064f828 */

void FUN_0064f828(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f834 | FUN_0064f834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f834(void)

{
  int iVar1;
  
  if (((DAT_00980780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980780), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0064f91c with catch @ 0064f88c */
    DAT_0098011a = 1;
    _DAT_00980118 = 0xb134;
    __cxa_atexit(FUN_0064f8b8,&DAT_00980118,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980780);
    return;
  }
  return;
}


/* ELF VA 0x0054f8b8 | FUN_0064f8b8 */

void FUN_0064f8b8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f8c4 | FUN_0064f8c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f8c4(void)

{
  int iVar1;
  
  if (((DAT_00980798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980798), iVar1 != 0)) {
                    /* try { // try from 0064f90c to 0074f91b has its CatchHandler @ 0064f940 */
                    /* try { // try from 0064f91c to 0074f96b has its CatchHandler @ 0064f88c */
    DAT_0098011e = 1;
    _DAT_0098011c = 0x6b9c;
    __cxa_atexit(FUN_0064f948,&DAT_0098011c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0064f90c with catch @ 0064f940 */
    FUN_00850a04(&DAT_00980798);
    return;
  }
  return;
}


/* ELF VA 0x0054f948 | FUN_0064f948 */

void FUN_0064f948(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f954 | FUN_0064f954 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f954(void)

{
  int iVar1;
  
  if (((DAT_009807b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009807b0), iVar1 != 0)) {
    DAT_00980122 = 1;
    _DAT_00980120 = 0x4fe1;
    __cxa_atexit(FUN_0064f9d8,&DAT_00980120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009807b0);
    return;
  }
  return;
}


/* ELF VA 0x0054f9d8 | FUN_0064f9d8 */

void FUN_0064f9d8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054f9e4 | FUN_0064f9e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f9e4(void)

{
  int iVar1;
  
  if (((DAT_009807c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009807c8), iVar1 != 0)) {
    DAT_00980126 = 1;
                    /* catch() { ... } // from try @ 0064fae0 with catch @ 0064fa4c */
    _DAT_00980124 = 0xe52f;
    __cxa_atexit(FUN_0064fa68,&DAT_00980124,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009807c8);
    return;
  }
  return;
}


/* ELF VA 0x0054fa68 | FUN_0064fa68 */

void FUN_0064fa68(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fa74 | FUN_0064fa74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064fa74(void)

{
  int iVar1;
  
  if (((DAT_009807e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009807e0), iVar1 != 0)) {
                    /* try { // try from 0064fad0 to 0074fadf has its CatchHandler @ 0064fb04 */
    DAT_0098012a = 1;
    _DAT_00980128 = 0xd9aa;
                    /* try { // try from 0064fae0 to 0074fb2f has its CatchHandler @ 0064fa4c */
    __cxa_atexit(FUN_0064faf8,&DAT_00980128,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009807e0);
    return;
  }
  return;
}


/* ELF VA 0x0054faf8 | FUN_0064faf8 */

void FUN_0064faf8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fb04 | FUN_0064fb04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064fb04(void)

{
  int iVar1;
  
  if (((DAT_009807f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009807f8), iVar1 != 0)) {
    DAT_0098012e = 1;
    _DAT_0098012c = 0xd702;
    __cxa_atexit(FUN_0064fb88,&DAT_0098012c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009807f8);
    return;
  }
  return;
}


/* ELF VA 0x0054fb88 | FUN_0064fb88 */

void FUN_0064fb88(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fb94 | FUN_0064fb94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064fb94(void)

{
  int iVar1;
  
  if (((DAT_00980810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980810), iVar1 != 0)) {
    DAT_00980132 = 1;
    _DAT_00980130 = 0x934e;
    __cxa_atexit(FUN_0064fc18,&DAT_00980130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980810);
    return;
  }
  return;
}


/* ELF VA 0x0054fc18 | FUN_0064fc18 */

void FUN_0064fc18(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fc24 | FUN_0064fc24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064fc24(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0064fcc8 with catch @ 0064fc40 */
  if (((DAT_00980828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980828), iVar1 != 0)) {
    DAT_00980136 = 1;
    _DAT_00980134 = 0x9f70;
    __cxa_atexit(FUN_0064fca8,&DAT_00980134,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980828);
    return;
  }
  return;
}


/* ELF VA 0x0054fca8 | FUN_0064fca8 */

void FUN_0064fca8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fcb4 | FUN_0064fcb4 */

void FUN_0064fcb4(void)

{
  int iVar1;
  
                    /* try { // try from 0064fcb8 to 0074fcc7 has its CatchHandler @ 0064fcec */
                    /* try { // try from 0064fcc8 to 0074fd17 has its CatchHandler @ 0064fc40 */
                    /* catch() { ... } // from try @ 0064fcb8 with catch @ 0064fcec */
  if (((DAT_00980840 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980840), iVar1 != 0)) {
    DAT_0098013a = 1;
    DAT_00980138 = 0x4122;
    __cxa_atexit(FUN_0064fd38,&DAT_00980138,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980840);
    return;
  }
  return;
}


/* ELF VA 0x0054fd38 | FUN_0064fd38 */

void FUN_0064fd38(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fd44 | FUN_0064fd44 */

void FUN_0064fd44(void)

{
  int iVar1;
  
  if (((DAT_00980858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980858), iVar1 != 0)) {
    DAT_0098013e = 1;
    DAT_0098013c = 0xc156;
    __cxa_atexit(FUN_0064fdc8,&DAT_0098013c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980858);
    return;
  }
  return;
}


/* ELF VA 0x0054fdc8 | FUN_0064fdc8 */

void FUN_0064fdc8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fdd4 | FUN_0064fdd4 */

void FUN_0064fdd4(void)

{
  int iVar1;
  
  if (((DAT_00980870 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980870), iVar1 != 0)) {
    DAT_00980142 = 1;
    DAT_00980140 = 0xeb91;
    __cxa_atexit(FUN_0064fe58,&DAT_00980140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980870);
    return;
  }
  return;
}


/* ELF VA 0x0054fe58 | FUN_0064fe58 */

void FUN_0064fe58(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fe64 | FUN_0064fe64 */

void FUN_0064fe64(void)

{
  int iVar1;
  
  if (((DAT_00980888 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980888), iVar1 != 0)) {
    DAT_00980146 = 1;
    DAT_00980144 = 0xe75d;
    __cxa_atexit(FUN_0064fee8,&DAT_00980144,&PTR_LOOP_008764b0);
                    /* try { // try from 0064fee4 to 0074fef3 has its CatchHandler @ 0064ff18 */
    FUN_00850a04(&DAT_00980888);
    return;
  }
  return;
}


/* ELF VA 0x0054fee8 | FUN_0064fee8 */

void FUN_0064fee8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054fef4 | FUN_0064fef4 */

void FUN_0064fef4(void)

{
  int iVar1;
  
  if (((DAT_009808a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009808a0), iVar1 != 0)) {
    DAT_0098014a = 1;
    DAT_00980148 = 0xd7e6;
    __cxa_atexit(FUN_0064ff78,&DAT_00980148,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009808a0);
    return;
  }
                    /* catch() { ... } // from try @ 0064fee4 with catch @ 0064ff18 */
  return;
}


/* ELF VA 0x0054ff78 | FUN_0064ff78 */

void FUN_0064ff78(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054ff84 | FUN_0064ff84 */

void FUN_0064ff84(void)

{
  int iVar1;
  
  if (((DAT_009808b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009808b8), iVar1 != 0)) {
    DAT_0098014e = 1;
    DAT_0098014c = 0xefa4;
    __cxa_atexit(FUN_00650008,&DAT_0098014c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009808b8);
    return;
  }
  return;
}


/* ELF VA 0x00550008 | FUN_00650008 */

void FUN_00650008(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550014 | FUN_00650014 */

void FUN_00650014(void)

{
  int iVar1;
  
  if (((DAT_009808d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009808d0), iVar1 != 0)) {
    DAT_00980152 = 1;
    DAT_00980150 = 0x8dcd;
    __cxa_atexit(FUN_00650098,&DAT_00980150,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009808d0);
    return;
  }
  return;
}


/* ELF VA 0x00550098 | FUN_00650098 */

void FUN_00650098(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005500a4 | FUN_006500a4 */

void FUN_006500a4(void)

{
  int iVar1;
  
  if (((DAT_009808e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009808e8), iVar1 != 0)) {
    DAT_00980156 = 1;
    DAT_00980154 = 0x4b2d;
    __cxa_atexit(FUN_00650128,&DAT_00980154,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006501a8 with catch @ 00650118 */
    FUN_00850a04(&DAT_009808e8);
    return;
  }
  return;
}


/* ELF VA 0x00550128 | FUN_00650128 */

void FUN_00650128(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550134 | FUN_00650134 */

void FUN_00650134(void)

{
  int iVar1;
  
  if (((DAT_00980900 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980900), iVar1 != 0)) {
                    /* try { // try from 00650198 to 007501a7 has its CatchHandler @ 006501cc */
    DAT_0098015a = 1;
    DAT_00980158 = 0x5cc;
    __cxa_atexit(FUN_006501b8,&DAT_00980158,&PTR_LOOP_008764b0);
                    /* try { // try from 006501a8 to 007501f7 has its CatchHandler @ 00650118 */
    FUN_00850a04(&DAT_00980900);
    return;
  }
  return;
}


/* ELF VA 0x005501b8 | FUN_006501b8 */

void FUN_006501b8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005501c4 | FUN_006501c4 */

void FUN_006501c4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00650198 with catch @ 006501cc */
  if (((DAT_00980918 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980918), iVar1 != 0)) {
    DAT_0098015e = 1;
    DAT_0098015c = 31000;
    __cxa_atexit(FUN_00650248,&DAT_0098015c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980918);
    return;
  }
  return;
}


/* ELF VA 0x00550248 | FUN_00650248 */

void FUN_00650248(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550254 | FUN_00650254 */

void FUN_00650254(void)

{
  int iVar1;
  
  if (((DAT_00980930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980930), iVar1 != 0)) {
    DAT_00980162 = 1;
    DAT_00980160 = 0x5b97;
    __cxa_atexit(FUN_006502d8,&DAT_00980160,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980930);
    return;
  }
  return;
}


/* ELF VA 0x005502d8 | FUN_006502d8 */

void FUN_006502d8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005502e4 | FUN_006502e4 */

void FUN_006502e4(void)

{
  int iVar1;
  
  if (((DAT_00980948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980948), iVar1 != 0)) {
    DAT_00980166 = 1;
    DAT_00980164 = 0x81cd;
    __cxa_atexit(FUN_00650368,&DAT_00980164,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980948);
    return;
  }
  return;
}


/* ELF VA 0x00550368 | FUN_00650368 */

void FUN_00650368(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550374 | FUN_00650374 */

void FUN_00650374(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00650444 with catch @ 006503b0 */
  if (((DAT_00980960 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980960), iVar1 != 0)) {
    DAT_0098016a = 1;
    DAT_00980168 = 0x58a;
    __cxa_atexit(FUN_006503f8,&DAT_00980168,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980960);
    return;
  }
  return;
}


/* ELF VA 0x005503f8 | FUN_006503f8 */

void FUN_006503f8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550404 | FUN_00650404 */

void FUN_00650404(void)

{
  int iVar1;
  
                    /* try { // try from 00650434 to 00750443 has its CatchHandler @ 00650470 */
  if (((DAT_00980978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980978), iVar1 != 0)) {
                    /* try { // try from 00650444 to 0075049b has its CatchHandler @ 006503b0 */
    DAT_0098016e = 1;
    DAT_0098016c = 0x2952;
                    /* catch() { ... } // from try @ 00650434 with catch @ 00650470 */
    __cxa_atexit(FUN_00650488,&DAT_0098016c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980978);
    return;
  }
  return;
}


/* ELF VA 0x00550488 | FUN_00650488 */

void FUN_00650488(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550494 | FUN_00650494 */

void FUN_00650494(void)

{
  int iVar1;
  
  if (((DAT_00980990 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980990), iVar1 != 0)) {
    DAT_00980172 = 1;
    DAT_00980170 = 0x23c9;
    __cxa_atexit(FUN_00650518,&DAT_00980170,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980990);
    return;
  }
  return;
}


/* ELF VA 0x00550518 | FUN_00650518 */

void FUN_00650518(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550524 | FUN_00650524 */

void FUN_00650524(void)

{
  int iVar1;
  
  if (((DAT_009809a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009809a8), iVar1 != 0)) {
    DAT_00980176 = 1;
    DAT_00980174 = 0x6f11;
    __cxa_atexit(FUN_006505a8,&DAT_00980174,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009809a8);
    return;
  }
  return;
}


/* ELF VA 0x005505a8 | FUN_006505a8 */

void FUN_006505a8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005505b4 | FUN_006505b4 */

void FUN_006505b4(void)

{
  int iVar1;
  
  if (((DAT_009809c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009809c0), iVar1 != 0)) {
    DAT_0098017a = 1;
    DAT_00980178 = 0xdf5c;
    __cxa_atexit(FUN_00650638,&DAT_00980178,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009809c0);
    return;
  }
  return;
}


/* ELF VA 0x00550638 | FUN_00650638 */

void FUN_00650638(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550644 | FUN_00650644 */

void FUN_00650644(void)

{
  int iVar1;
  
  if (((DAT_009809d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009809d8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0065072c with catch @ 0065069c */
    DAT_0098017e = 1;
    DAT_0098017c = 0xc758;
    __cxa_atexit(FUN_006506c8,&DAT_0098017c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009809d8);
    return;
  }
  return;
}


/* ELF VA 0x005506c8 | FUN_006506c8 */

void FUN_006506c8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005506d4 | FUN_006506d4 */

void FUN_006506d4(void)

{
  int iVar1;
  
  if (((DAT_009809f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009809f0), iVar1 != 0)) {
                    /* try { // try from 0065071c to 0075072b has its CatchHandler @ 00650750 */
                    /* try { // try from 0065072c to 0075077b has its CatchHandler @ 0065069c */
    DAT_00980182 = 1;
    DAT_00980180 = 0x2ded;
    __cxa_atexit(FUN_00650758,&DAT_00980180,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0065071c with catch @ 00650750 */
    FUN_00850a04(&DAT_009809f0);
    return;
  }
  return;
}


/* ELF VA 0x00550758 | FUN_00650758 */

void FUN_00650758(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550764 | FUN_00650764 */

void FUN_00650764(void)

{
  int iVar1;
  
  if (((DAT_00980a08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980a08), iVar1 != 0)) {
    DAT_00980186 = 1;
    DAT_00980184 = 0xfdcb;
    __cxa_atexit(FUN_006507e8,&DAT_00980184,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980a08);
    return;
  }
  return;
}


/* ELF VA 0x005507e8 | FUN_006507e8 */

void FUN_006507e8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005507f4 | FUN_006507f4 */

void FUN_006507f4(void)

{
  int iVar1;
  
  if (((DAT_00980a20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980a20), iVar1 != 0)) {
    DAT_0098018a = 1;
    DAT_00980188 = 0x7f8d;
    __cxa_atexit(FUN_00650878,&DAT_00980188,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980a20);
    return;
  }
  return;
}


/* ELF VA 0x00550878 | FUN_00650878 */

void FUN_00650878(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550884 | FUN_00650884 */

void FUN_00650884(void)

{
  int iVar1;
  
  if (((DAT_00980a38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980a38), iVar1 != 0)) {
    DAT_0098018e = 1;
    DAT_0098018c = 0xb3bf;
    __cxa_atexit(FUN_00650908,&DAT_0098018c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00650988 with catch @ 006508f8 */
    FUN_00850a04(&DAT_00980a38);
    return;
  }
  return;
}


/* ELF VA 0x00550908 | FUN_00650908 */

void FUN_00650908(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550914 | FUN_00650914 */

void FUN_00650914(void)

{
  int iVar1;
  
  if (((DAT_00980a50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980a50), iVar1 != 0)) {
                    /* try { // try from 00650978 to 00750987 has its CatchHandler @ 006509ac */
    DAT_00980192 = 1;
    DAT_00980190 = 0x53b4;
    __cxa_atexit(FUN_00650998,&DAT_00980190,&PTR_LOOP_008764b0);
                    /* try { // try from 00650988 to 007509d7 has its CatchHandler @ 006508f8 */
    FUN_00850a04(&DAT_00980a50);
    return;
  }
  return;
}


/* ELF VA 0x00550998 | FUN_00650998 */

void FUN_00650998(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005509a4 | FUN_006509a4 */

void FUN_006509a4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00650978 with catch @ 006509ac */
  if (((DAT_00980a68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980a68), iVar1 != 0)) {
    DAT_00980196 = 1;
    DAT_00980194 = 0x61b2;
    __cxa_atexit(FUN_00650a28,&DAT_00980194,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980a68);
    return;
  }
  return;
}


/* ELF VA 0x00550a28 | FUN_00650a28 */

void FUN_00650a28(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550a34 | FUN_00650a34 */

void FUN_00650a34(void)

{
  int iVar1;
  
  if (((DAT_00980a80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980a80), iVar1 != 0)) {
    DAT_0098019a = 1;
    DAT_00980198 = 0x512d;
    __cxa_atexit(FUN_00650ab8,&DAT_00980198,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980a80);
    return;
  }
  return;
}


/* ELF VA 0x00550ab8 | FUN_00650ab8 */

void FUN_00650ab8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550ac4 | FUN_00650ac4 */

void FUN_00650ac4(void)

{
  int iVar1;
  
  if (((DAT_00980a98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980a98), iVar1 != 0)) {
    DAT_0098019e = 1;
    DAT_0098019c = 0xb79f;
    __cxa_atexit(FUN_00650b48,&DAT_0098019c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980a98);
    return;
  }
  return;
}


/* ELF VA 0x00550b48 | FUN_00650b48 */

void FUN_00650b48(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550b54 | FUN_00650b54 */

void FUN_00650b54(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00650be4 with catch @ 00650b5c */
  if (((DAT_00980ab0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980ab0), iVar1 != 0)) {
    DAT_009801a2 = 1;
    DAT_009801a0 = 0xcd84;
    __cxa_atexit(FUN_00650bd8,&DAT_009801a0,&PTR_LOOP_008764b0);
                    /* try { // try from 00650bd4 to 00750be3 has its CatchHandler @ 00650c08 */
    FUN_00850a04(&DAT_00980ab0);
    return;
  }
  return;
}


/* ELF VA 0x00550bd8 | FUN_00650bd8 */

void FUN_00650bd8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550be4 | FUN_00650be4 */

void FUN_00650be4(void)

{
  int iVar1;
  
  if (((DAT_00980ac8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980ac8), iVar1 != 0)) {
    DAT_009801a6 = 1;
    DAT_009801a4 = 0xe710;
    __cxa_atexit(FUN_00650c68,&DAT_009801a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980ac8);
    return;
  }
                    /* catch() { ... } // from try @ 00650bd4 with catch @ 00650c08 */
  return;
}


/* ELF VA 0x00550c68 | FUN_00650c68 */

void FUN_00650c68(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550c74 | FUN_00650c74 */

void FUN_00650c74(void)

{
  int iVar1;
  
  if (((DAT_00980ae0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980ae0), iVar1 != 0)) {
    DAT_009801aa = 1;
    DAT_009801a8 = 0x57ef;
    __cxa_atexit(FUN_00650cf8,&DAT_009801a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980ae0);
    return;
  }
  return;
}


/* ELF VA 0x00550cf8 | FUN_00650cf8 */

void FUN_00650cf8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550d04 | FUN_00650d04 */

void FUN_00650d04(void)

{
  int iVar1;
  
  if (((DAT_00980af8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980af8), iVar1 != 0)) {
    DAT_009801ae = 1;
    DAT_009801ac = 0x87c9;
    __cxa_atexit(FUN_00650d88,&DAT_009801ac,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00650de4 with catch @ 00650d80
                       catch() { ... } // from try @ 00650e64 with catch @ 00650d80 */
    FUN_00850a04(&DAT_00980af8);
    return;
  }
  return;
}


/* ELF VA 0x00550d88 | FUN_00650d88 */

void FUN_00650d88(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550d94 | FUN_00650d94 */

void FUN_00650d94(void)

{
  int iVar1;
  
  if (((DAT_00980b10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980b10), iVar1 != 0)) {
                    /* try { // try from 00650ddc to 00750de3 has its CatchHandler @ 00650e64 */
                    /* try { // try from 00650de4 to 00750df3 has its CatchHandler @ 00650d80 */
                    /* try { // try from 00650df4 to 00750e0f has its CatchHandler @ 00650e7c */
    DAT_009801b2 = 1;
    DAT_009801b0 = 0x5913;
    __cxa_atexit(FUN_00650e18,&DAT_009801b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980b10);
    return;
  }
  return;
}


/* ELF VA 0x00550e18 | FUN_00650e18 */

void FUN_00650e18(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550e24 | FUN_00650e24 */

void FUN_00650e24(void)

{
  int iVar1;
  
                    /* try { // try from 00650e5c to 00750e63 has its CatchHandler @ 00650e64 */
  if (((DAT_00980b28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980b28), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00650ddc with catch @ 00650e64
                       catch() { ... } // from try @ 00650e5c with catch @ 00650e64
                       try { // try from 00650e64 to 00750ea7 has its CatchHandler @ 00650d80 */
                    /* catch() { ... } // from try @ 00650df4 with catch @ 00650e7c */
    DAT_009801b6 = 1;
    DAT_009801b4 = 0x9fe7;
    __cxa_atexit(FUN_00650ea8,&DAT_009801b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980b28);
    return;
  }
  return;
}


/* ELF VA 0x00550ea8 | FUN_00650ea8 */

void FUN_00650ea8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550eb4 | FUN_00650eb4 */

void FUN_00650eb4(void)

{
  int iVar1;
  
  if (((DAT_00980b40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980b40), iVar1 != 0)) {
    DAT_009801ba = 1;
    DAT_009801b8 = 0x4d35;
    __cxa_atexit(FUN_00650f38,&DAT_009801b8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00650fbc with catch @ 00650f2c */
    FUN_00850a04(&DAT_00980b40);
    return;
  }
  return;
}


/* ELF VA 0x00550f38 | FUN_00650f38 */

void FUN_00650f38(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550f44 | FUN_00650f44 */

void FUN_00650f44(void)

{
  int iVar1;
  
  if (((DAT_00980b58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980b58), iVar1 != 0)) {
    DAT_009801be = 1;
                    /* try { // try from 00650fac to 00750fbb has its CatchHandler @ 00650fe0 */
    DAT_009801bc = 0xc327;
    __cxa_atexit(FUN_00650fc8,&DAT_009801bc,&PTR_LOOP_008764b0);
                    /* try { // try from 00650fbc to 0075100b has its CatchHandler @ 00650f2c */
    FUN_00850a04(&DAT_00980b58);
    return;
  }
  return;
}


/* ELF VA 0x00550fc8 | FUN_00650fc8 */

void FUN_00650fc8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00550fd4 | FUN_00650fd4 */

void FUN_00650fd4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00650fac with catch @ 00650fe0 */
  if (((DAT_00980b70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980b70), iVar1 != 0)) {
    DAT_009801c2 = 1;
    DAT_009801c0 = 0xed6a;
    __cxa_atexit(FUN_00651058,&DAT_009801c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980b70);
    return;
  }
  return;
}


/* ELF VA 0x00551058 | FUN_00651058 */

void FUN_00651058(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551064 | FUN_00651064 */

void FUN_00651064(void)

{
  int iVar1;
  
  if (((DAT_00980b88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980b88), iVar1 != 0)) {
    DAT_009801c6 = 1;
    DAT_009801c4 = 0xad22;
    __cxa_atexit(FUN_006510e8,&DAT_009801c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980b88);
    return;
  }
  return;
}


/* ELF VA 0x005510e8 | FUN_006510e8 */

void FUN_006510e8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005510f4 | FUN_006510f4 */

void FUN_006510f4(void)

{
  int iVar1;
  
  if (((DAT_00980ba0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980ba0), iVar1 != 0)) {
    DAT_009801ca = 1;
    DAT_009801c8 = 0xdfe4;
    __cxa_atexit(FUN_00651178,&DAT_009801c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980ba0);
    return;
  }
  return;
}


/* ELF VA 0x00551178 | FUN_00651178 */

void FUN_00651178(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551184 | FUN_00651184 */

void FUN_00651184(void)

{
  int iVar1;
  
  if (((DAT_00980bb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980bb8), iVar1 != 0)) {
    DAT_009801ce = 1;
    DAT_009801cc = 0x8928;
    __cxa_atexit(FUN_00651208,&DAT_009801cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980bb8);
    return;
  }
  return;
}


/* ELF VA 0x00551208 | FUN_00651208 */

void FUN_00651208(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551214 | FUN_00651214 */

void FUN_00651214(void)

{
  int iVar1;
  
  if (((DAT_00980bd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980bd0), iVar1 != 0)) {
    DAT_009801d2 = 1;
    DAT_009801d0 = 0xc592;
    __cxa_atexit(FUN_00651298,&DAT_009801d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980bd0);
    return;
  }
  return;
}


/* ELF VA 0x00551298 | FUN_00651298 */

void FUN_00651298(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005512a4 | FUN_006512a4 */

void FUN_006512a4(void)

{
  int iVar1;
  
  if (((DAT_00980be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980be8), iVar1 != 0)) {
    DAT_009801d6 = 1;
    DAT_009801d4 = 0xf1b2;
    __cxa_atexit(FUN_00651328,&DAT_009801d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980be8);
    return;
  }
  return;
}


/* ELF VA 0x00551328 | FUN_00651328 */

void FUN_00651328(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551334 | FUN_00651334 */

void FUN_00651334(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006513d0 with catch @ 00651340 */
  if (((DAT_00980c00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980c00), iVar1 != 0)) {
    DAT_009801da = 1;
    DAT_009801d8 = 0x436d;
    __cxa_atexit(FUN_006513b8,&DAT_009801d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980c00);
    return;
  }
  return;
}


/* ELF VA 0x005513b8 | FUN_006513b8 */

void FUN_006513b8(undefined2 *param_1)

{
  *param_1 = 0;
                    /* try { // try from 006513c0 to 007513cf has its CatchHandler @ 006513f4 */
  return;
}


/* ELF VA 0x005513c4 | FUN_006513c4 */

void FUN_006513c4(void)

{
  int iVar1;
  
                    /* try { // try from 006513d0 to 0075141f has its CatchHandler @ 00651340 */
                    /* catch() { ... } // from try @ 006513c0 with catch @ 006513f4 */
  if (((DAT_00980c18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980c18), iVar1 != 0)) {
    DAT_009801de = 1;
    DAT_009801dc = 0x3919;
    __cxa_atexit(FUN_00651448,&DAT_009801dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980c18);
    return;
  }
  return;
}


/* ELF VA 0x00551448 | FUN_00651448 */

void FUN_00651448(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551454 | FUN_00651454 */

void FUN_00651454(void)

{
  int iVar1;
  
  if (((DAT_00980c30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980c30), iVar1 != 0)) {
    DAT_009801e2 = 1;
    DAT_009801e0 = 0x6515;
    __cxa_atexit(FUN_006514d8,&DAT_009801e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980c30);
    return;
  }
  return;
}


/* ELF VA 0x005514d8 | FUN_006514d8 */

void FUN_006514d8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005514e4 | FUN_006514e4 */

void FUN_006514e4(void)

{
  int iVar1;
  
  if (((DAT_00980c48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980c48), iVar1 != 0)) {
    DAT_009801e6 = 1;
    DAT_009801e4 = 0x5999;
    __cxa_atexit(FUN_00651568,&DAT_009801e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980c48);
    return;
  }
  return;
}


/* ELF VA 0x00551568 | FUN_00651568 */

void FUN_00651568(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551574 | FUN_00651574 */

void FUN_00651574(void)

{
  int iVar1;
  
  if (((DAT_00980c60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980c60), iVar1 != 0)) {
    DAT_009801ea = 1;
    DAT_009801e8 = 0x935e;
    __cxa_atexit(FUN_006515f8,&DAT_009801e8,&PTR_LOOP_008764b0);
                    /* try { // try from 006515e8 to 007515f7 has its CatchHandler @ 0065161c */
    FUN_00850a04(&DAT_00980c60);
    return;
  }
  return;
}


/* ELF VA 0x005515f8 | FUN_006515f8 */

void FUN_006515f8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551604 | FUN_00651604 */

void FUN_00651604(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006515e8 with catch @ 0065161c */
  if (((DAT_00980c78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980c78), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006516e4 with catch @ 00651648 */
    DAT_009801ee = 1;
    DAT_009801ec = 0xf48;
    __cxa_atexit(FUN_00651688,&DAT_009801ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980c78);
    return;
  }
  return;
}


/* ELF VA 0x00551688 | FUN_00651688 */

void FUN_00651688(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551694 | FUN_00651694 */

void FUN_00651694(void)

{
  int iVar1;
  
  if (((DAT_00980c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980c90), iVar1 != 0)) {
                    /* try { // try from 006516d4 to 007516e3 has its CatchHandler @ 00651708 */
                    /* try { // try from 006516e4 to 00751733 has its CatchHandler @ 00651648 */
    DAT_009801f2 = 1;
    DAT_009801f0 = 0x33de;
    __cxa_atexit(FUN_00651718,&DAT_009801f0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006516d4 with catch @ 00651708 */
    FUN_00850a04(&DAT_00980c90);
    return;
  }
  return;
}


/* ELF VA 0x00551718 | FUN_00651718 */

void FUN_00651718(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551724 | FUN_00651724 */

void FUN_00651724(void)

{
  int iVar1;
  
  if (((DAT_00980ca8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980ca8), iVar1 != 0)) {
    DAT_009801f6 = 1;
    DAT_009801f4 = 0x5b22;
    __cxa_atexit(FUN_006517a8,&DAT_009801f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980ca8);
    return;
  }
  return;
}


/* ELF VA 0x005517a8 | FUN_006517a8 */

void FUN_006517a8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005517b4 | FUN_006517b4 */

void FUN_006517b4(void)

{
  int iVar1;
  
  if (((DAT_00980cc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980cc0), iVar1 != 0)) {
    DAT_009801fa = 1;
    DAT_009801f8 = 0x6b62;
    __cxa_atexit(FUN_00651838,&DAT_009801f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980cc0);
    return;
  }
  return;
}


/* ELF VA 0x00551838 | FUN_00651838 */

void FUN_00651838(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551844 | FUN_00651844 */

void FUN_00651844(void)

{
  int iVar1;
  
  if (((DAT_00980cd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980cd8), iVar1 != 0)) {
    DAT_009801fe = 1;
    DAT_009801fc = 0x5390;
    __cxa_atexit(FUN_006518c8,&DAT_009801fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980cd8);
    return;
  }
  return;
}


/* ELF VA 0x005518c8 | FUN_006518c8 */

void FUN_006518c8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005518d4 | FUN_006518d4 */

void FUN_006518d4(void)

{
  int iVar1;
  
  if (((DAT_00980cf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980cf0), iVar1 != 0)) {
    DAT_00980202 = 1;
    DAT_00980200 = 0x85ed;
    __cxa_atexit(FUN_00651958,&DAT_00980200,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980cf0);
    return;
  }
                    /* catch() { ... } // from try @ 00651988 with catch @ 006518f4 */
  return;
}


/* ELF VA 0x00551958 | FUN_00651958 */

void FUN_00651958(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551964 | FUN_00651964 */

void FUN_00651964(void)

{
  int iVar1;
  
                    /* try { // try from 00651978 to 00751987 has its CatchHandler @ 006519b4 */
  if (((DAT_00980d08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980d08), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00651978 with catch @ 006519b4 */
    DAT_00980206 = 1;
    DAT_00980204 = 0xab2d;
    __cxa_atexit(FUN_006519e8,&DAT_00980204,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980d08);
    return;
  }
                    /* try { // try from 00651988 to 007519df has its CatchHandler @ 006518f4 */
  return;
}


/* ELF VA 0x005519e8 | FUN_006519e8 */

void FUN_006519e8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005519f4 | FUN_006519f4 */

void FUN_006519f4(void)

{
  int iVar1;
  
  if (((DAT_00980d20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980d20), iVar1 != 0)) {
    DAT_0098020a = 1;
    DAT_00980208 = 0x2dfd;
    __cxa_atexit(FUN_00651a78,&DAT_00980208,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980d20);
    return;
  }
  return;
}


/* ELF VA 0x00551a78 | FUN_00651a78 */

void FUN_00651a78(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551a84 | FUN_00651a84 */

void FUN_00651a84(void)

{
  int iVar1;
  
  if (((DAT_00980d38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980d38), iVar1 != 0)) {
    DAT_0098020e = 1;
    DAT_0098020c = 0xcb8b;
    __cxa_atexit(FUN_00651b08,&DAT_0098020c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980d38);
    return;
  }
  return;
}


/* ELF VA 0x00551b08 | FUN_00651b08 */

void FUN_00651b08(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551b14 | FUN_00651b14 */

void FUN_00651b14(void)

{
  int iVar1;
  
  if (((DAT_00980d50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980d50), iVar1 != 0)) {
    DAT_00980212 = 1;
    DAT_00980210 = 0x9520;
    __cxa_atexit(FUN_00651b98,&DAT_00980210,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980d50);
    return;
  }
  return;
}


/* ELF VA 0x00551b98 | FUN_00651b98 */

void FUN_00651b98(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551ba4 | FUN_00651ba4 */

void FUN_00651ba4(void)

{
  int iVar1;
  
  if (((DAT_00980d68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980d68), iVar1 != 0)) {
    DAT_00980216 = 1;
    DAT_00980214 = 0xddf0;
    __cxa_atexit(FUN_00651c28,&DAT_00980214,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980d68);
    return;
  }
  return;
}


/* ELF VA 0x00551c28 | FUN_00651c28 */

void FUN_00651c28(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551c34 | FUN_00651c34 */

void FUN_00651c34(void)

{
  int iVar1;
  
  if (((DAT_00980d80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980d80), iVar1 != 0)) {
    DAT_0098021a = 1;
    DAT_00980218 = 0xe59a;
    __cxa_atexit(FUN_00651cb8,&DAT_00980218,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980d80);
    return;
  }
  return;
}


/* ELF VA 0x00551cb8 | FUN_00651cb8 */

void FUN_00651cb8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551cc4 | FUN_00651cc4 */

void FUN_00651cc4(void)

{
  int iVar1;
  
  if (((DAT_00980d98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980d98), iVar1 != 0)) {
    DAT_0098021e = 1;
    DAT_0098021c = 0x99bc;
    __cxa_atexit(FUN_00651d48,&DAT_0098021c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00651dd0 with catch @ 00651d40 */
    FUN_00850a04(&DAT_00980d98);
    return;
  }
  return;
}


/* ELF VA 0x00551d48 | FUN_00651d48 */

void FUN_00651d48(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551d54 | FUN_00651d54 */

void FUN_00651d54(void)

{
  int iVar1;
  
  if (((DAT_00980db0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980db0), iVar1 != 0)) {
    DAT_00980222 = 1;
    DAT_00980220 = 0xb60;
                    /* try { // try from 00651dc0 to 00751dcf has its CatchHandler @ 00651df4 */
    __cxa_atexit(FUN_00651dd8,&DAT_00980220,&PTR_LOOP_008764b0);
                    /* try { // try from 00651dd0 to 00751e1f has its CatchHandler @ 00651d40 */
    FUN_00850a04(&DAT_00980db0);
    return;
  }
  return;
}


/* ELF VA 0x00551dd8 | FUN_00651dd8 */

void FUN_00651dd8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551de4 | FUN_00651de4 */

void FUN_00651de4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00651dc0 with catch @ 00651df4 */
  if (((DAT_00980dc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980dc8), iVar1 != 0)) {
    DAT_00980226 = 1;
    DAT_00980224 = 0x8fbe;
    __cxa_atexit(FUN_00651e68,&DAT_00980224,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980dc8);
    return;
  }
  return;
}


/* ELF VA 0x00551e68 | FUN_00651e68 */

void FUN_00651e68(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551e74 | FUN_00651e74 */

void FUN_00651e74(void)

{
  int iVar1;
  
  if (((DAT_00980de0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980de0), iVar1 != 0)) {
    DAT_0098022a = 1;
    DAT_00980228 = 0x9ff3;
    __cxa_atexit(FUN_00651ef8,&DAT_00980228,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980de0);
    return;
  }
  return;
}


/* ELF VA 0x00551ef8 | FUN_00651ef8 */

void FUN_00651ef8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551f04 | FUN_00651f04 */

void FUN_00651f04(void)

{
  int iVar1;
  
  if (((DAT_00980df8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980df8), iVar1 != 0)) {
    DAT_0098022e = 1;
    DAT_0098022c = 0xbb4b;
    __cxa_atexit(FUN_00651f88,&DAT_0098022c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980df8);
    return;
  }
  return;
}


/* ELF VA 0x00551f88 | FUN_00651f88 */

void FUN_00651f88(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00551f94 | FUN_00651f94 */

void FUN_00651f94(void)

{
  int iVar1;
  
  if (((DAT_00980e10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980e10), iVar1 != 0)) {
    DAT_00980232 = 1;
    DAT_00980230 = 0xfd7c;
    __cxa_atexit(FUN_00652018,&DAT_00980230,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980e10);
    return;
  }
                    /* catch() { ... } // from try @ 00652054 with catch @ 00651fb8 */
  return;
}


/* ELF VA 0x00552018 | FUN_00652018 */

void FUN_00652018(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00552024 | FUN_00652024 */

void FUN_00652024(void)

{
  int iVar1;
  
                    /* try { // try from 00652054 to 007520ab has its CatchHandler @ 00651fb8 */
  if (((DAT_00980e28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980e28), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00652044 with catch @ 00652080 */
    DAT_00980236 = 1;
    DAT_00980234 = 0x2bb4;
    __cxa_atexit(FUN_006520a8,&DAT_00980234,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980e28);
    return;
  }
                    /* try { // try from 00652044 to 00752053 has its CatchHandler @ 00652080 */
  return;
}


/* ELF VA 0x005520a8 | FUN_006520a8 */

void FUN_006520a8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005520b4 | FUN_006520b4 */

void FUN_006520b4(void)

{
  int iVar1;
  
  if (((DAT_00980e40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980e40), iVar1 != 0)) {
    DAT_0098023a = 1;
    DAT_00980238 = 0xaf5e;
    __cxa_atexit(FUN_00652138,&DAT_00980238,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980e40);
    return;
  }
  return;
}


/* ELF VA 0x00552138 | FUN_00652138 */

void FUN_00652138(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00552144 | FUN_00652144 */

void FUN_00652144(void)

{
  int iVar1;
  
  if (((DAT_00980e58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980e58), iVar1 != 0)) {
    DAT_0098023e = 1;
    DAT_0098023c = 0x7f32;
    __cxa_atexit(FUN_006521c8,&DAT_0098023c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980e58);
    return;
  }
  return;
}


/* ELF VA 0x005521c8 | FUN_006521c8 */

void FUN_006521c8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005521d4 | FUN_006521d4 */

void FUN_006521d4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005521ec | FUN_006521ec */

void FUN_006521ec(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    if (__ptr[4] != 0) {
      FUN_00825464();
    }
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


/* ELF VA 0x00552264 | FUN_00652264 */

void FUN_00652264(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  long lVar2;
  long *plVar3;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    plVar3 = (long *)__ptr[4];
    pvVar1 = (void *)*__ptr;
    if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
    }
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


/* ELF VA 0x00552300 | FUN_00652300 */

byte FUN_00652300(void)

{
  return DAT_00980f50 & 1;
}


/* ELF VA 0x00552318 | FUN_00652318 */

undefined8 FUN_00652318(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_70;
  long *plStack_68;
  undefined8 local_60;
  long *plStack_58;
  undefined8 local_48;
  char local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_003502a8(&local_48);
  FUN_00828ec4(&DAT_00981218);
  plStack_58 = (long *)param_1[1];
  local_60 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  local_70 = *param_2;
  plVar1 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  plStack_68 = plVar1;
  uVar3 = FUN_00652478(&local_60,&local_70);
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_00825464(plVar1);
  }
  plVar1 = plStack_58;
  if ((plStack_58 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_58 + 1), lVar4 == 0)) {
                    /* catch() { ... } // from try @ 00652458 with catch @ 006523c4 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_00825464(plVar1);
  }
  FUN_00828ef0(&DAT_00981218);
  if (local_40 != '\0') {
    FUN_00828ef0(local_48);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00552478 | FUN_00652478 */

long FUN_00652478(long *param_1,undefined8 *param_2)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  undefined1 uStack_81;
  long *local_80;
  long *plStack_78;
  char local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 00652448 with catch @ 0065247c */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_0065309c();
  uVar3 = FUN_003501c4();
  if ((uVar3 & 1) == 0) {
LAB_00652520:
    lVar4 = *param_1;
  }
  else {
    FUN_00652c60(&local_80,&DAT_009810f0);
    plVar5 = plStack_78;
    plVar11 = local_80;
    plVar10 = (long *)param_1[1];
    local_80 = (long *)0x0;
    plStack_78 = (long *)0x0;
    param_1[1] = (long)plVar5;
    *param_1 = (long)plVar11;
    if ((plVar10 != (long *)0x0) &&
       (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar4 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_00825464(plVar10);
    }
    plVar11 = plStack_78;
    if ((plStack_78 == (long *)0x0) ||
       (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_78 + 1), lVar4 != 0)) goto LAB_00652520;
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_00825464(plVar11);
    lVar4 = *param_1;
  }
  if ((lVar4 != 0) && ((DAT_00980f50 & 1) == 0)) {
    uVar7 = FUN_0086ac5c(0x10);
    uVar8 = FUN_006538cc();
    FUN_008257ac(uVar7,uVar8);
                    /* catch() { ... } // from try @ 00652b3c with catch @ 00652aac */
    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar7,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_00652b2c;
  }
  plVar5 = (long *)FUN_0086ab34(0x90);
  *plVar5 = (long)&PTR_FUN_008781f0;
  plVar5[1] = 0;
  plVar5[2] = 0;
  plVar5[9] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  plVar11 = plVar5 + 3;
  plVar5[4] = 0;
  *plVar11 = 0;
  plVar5[4] = (long)(plVar5 + 5);
  plVar5[8] = 0;
  plVar5[7] = (long)(plVar5 + 8);
  lVar9 = *param_1;
  plVar5[0xb] = 0;
  plVar5[10] = 0;
  plVar5[0xd] = 0;
  plVar5[0xc] = 0;
  plVar5[0xf] = 0;
  plVar5[0xe] = 0;
  plVar5[0x11] = 0;
  plVar5[0x10] = 0;
  lVar4 = 0;
  if (lVar9 != 0) {
    lVar4 = *(long *)(lVar9 + 0x30);
  }
  lVar9 = 0;
  if (DAT_009810f0 != 0) {
    lVar9 = *(long *)(DAT_009810f0 + 0x30);
  }
  FUN_0065399c(plVar11,(lVar9 + lVar4) * 0x200 | 0x78);
  plVar10 = (long *)*param_1;
  if (plVar10 != (long *)0x0) {
    if (plVar11 != plVar10) {
      FUN_006544ec(plVar5 + 7,plVar10[4],plVar10 + 5);
    }
    FUN_006544ec(plVar5 + 4,plVar5[7],plVar5 + 8);
  }
  plVar10 = (long *)DAT_00981278;
  if (DAT_009810f0 != 0) {
    plVar10 = (long *)(DAT_009810f0 + 0x28);
    plVar13 = *(long **)(DAT_009810f0 + 0x20);
    while (plVar13 != plVar10) {
      local_80 = plVar13 + 4;
      lVar6 = FUN_00654b9c(plVar5 + 7,local_80,&DAT_0017b004,&local_80,&uStack_81);
                    /* catch() { ... } // from try @ 006526cc with catch @ 0065263c */
      lVar4 = plVar13[7];
      lVar9 = plVar13[8];
      if (lVar9 != 0) {
        FUN_0086d320(1,lVar9 + 8);
      }
      plVar12 = *(long **)(lVar6 + 0x40);
      *(long *)(lVar6 + 0x38) = lVar4;
      *(long *)(lVar6 + 0x40) = lVar9;
      if ((plVar12 == (long *)0x0) ||
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar4 != 0)) {
        plVar12 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) goto LAB_006526a8;
LAB_00652678:
        do {
          plVar13 = plVar12;
          plVar12 = (long *)*plVar13;
        } while ((long *)*plVar13 != (long *)0x0);
      }
      else {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_00825464(plVar12);
        plVar12 = (long *)plVar13[1];
        if ((long *)plVar13[1] != (long *)0x0) goto LAB_00652678;
LAB_006526a8:
        do {
          plVar12 = (long *)plVar13[2];
          bVar2 = (long *)*plVar12 != plVar13;
          plVar13 = plVar12;
        } while (bVar2);
      }
    }
    plVar10 = (long *)(DAT_009810f0 + 0x10);
    plVar13 = *(long **)(DAT_009810f0 + 8);
    lVar4 = DAT_009810f0;
                    /* try { // try from 006526cc to 0075271b has its CatchHandler @ 0065263c */
    while (DAT_009810f0 = lVar4, plVar13 != plVar10) {
      local_80 = plVar13 + 4;
                    /* catch() { ... } // from try @ 006526bc with catch @ 006526f0 */
      lVar6 = FUN_00654b9c(plVar5 + 4,local_80,&DAT_0017b004,&local_80,&uStack_81);
      lVar4 = plVar13[7];
      lVar9 = plVar13[8];
      if (lVar9 != 0) {
        FUN_0086d320(1,lVar9 + 8);
      }
      plVar12 = *(long **)(lVar6 + 0x40);
      *(long *)(lVar6 + 0x38) = lVar4;
      *(long *)(lVar6 + 0x40) = lVar9;
      if ((plVar12 == (long *)0x0) ||
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar4 != 0)) {
        plVar12 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) goto LAB_00652778;
LAB_00652748:
        do {
          plVar13 = plVar12;
          plVar12 = (long *)*plVar13;
          lVar4 = DAT_009810f0;
        } while ((long *)*plVar13 != (long *)0x0);
      }
      else {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_00825464(plVar12);
        plVar12 = (long *)plVar13[1];
        if ((long *)plVar13[1] != (long *)0x0) goto LAB_00652748;
LAB_00652778:
        do {
          plVar12 = (long *)plVar13[2];
          bVar2 = (long *)*plVar12 != plVar13;
          plVar13 = plVar12;
          lVar4 = DAT_009810f0;
        } while (bVar2);
      }
    }
    lVar9 = *(long *)(lVar4 + 0x38);
    plVar5[0xb] = *(long *)(lVar4 + 0x40);
    plVar5[10] = lVar9;
    lVar9 = *(long *)(lVar4 + 0x48);
    plVar5[0xd] = *(long *)(lVar4 + 0x50);
    plVar5[0xc] = lVar9;
    plVar5[0xe] = *(long *)(lVar4 + 0x58);
    FUN_00826250(plVar5 + 0xf,lVar4 + 0x60);
    plVar10 = (long *)DAT_00981278;
  }
  while (plVar10 != (long *)0x0) {
    while ((plVar10[4] != 0 && (*(long *)(plVar10[4] + 8) != -1))) {
      plVar10 = (long *)*plVar10;
      if (plVar10 == (long *)0x0) goto LAB_00652830;
    }
    plVar10 = (long *)*plVar10;
    FUN_00654d98(&local_80,&DAT_00981268);
    plVar13 = local_80;
    local_80 = (long *)0x0;
    if (plVar13 != (long *)0x0) {
      if ((local_70 != '\0') && (plVar13[4] != 0)) {
        FUN_00825464();
      }
      free(plVar13);
    }
  }
LAB_00652830:
  FUN_00653b78(param_1);
  local_80 = plVar11;
  plStack_78 = plVar5;
  if (plVar5 != (long *)0x0) {
    FUN_0086d320(1,plVar5 + 1);
  }
  FUN_00653b78(&local_80);
  if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_00825464(plVar5);
  }
  if ((DAT_009810f0 == 0) && (plVar10 = (long *)*param_2, plVar10 != (long *)0x0)) {
    if (plVar11 != plVar10) {
      FUN_006544ec(plVar5 + 4,plVar10[1],plVar10 + 2);
      plVar10 = (long *)*param_2;
    }
    if (plVar11 != plVar10) {
      FUN_006544ec(plVar5 + 7,plVar10[4],plVar10 + 5);
    }
  }
  plVar10 = DAT_00981118;
  if (plVar5[6] == 0) {
    DAT_00981110 = (long *)0x0;
    DAT_00981118 = (long *)0x0;
    plVar11 = DAT_00981110;
    plVar13 = DAT_00981118;
  }
  else {
    plVar13 = plVar5;
    if (plVar5 != (long *)0x0) {
      FUN_0086d320(1,plVar5 + 1);
      plVar10 = DAT_00981118;
    }
  }
  DAT_00981118 = plVar13;
  DAT_00981110 = plVar11;
  if ((plVar10 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar4 == 0)
     ) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_00825464(plVar10);
  }
  plVar10 = (long *)param_1[1];
  DAT_00981100 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  plVar11 = DAT_00981108;
  if ((DAT_00981108 != (long *)0x0) &&
     (plVar13 = DAT_00981108 + 1, DAT_00981108 = plVar10,
     lVar4 = FUN_0086d350(0xffffffffffffffff,plVar13), plVar10 = DAT_00981108, lVar4 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_00825464(plVar11);
    plVar10 = DAT_00981108;
  }
  DAT_00981108 = plVar10;
  DAT_00981390 = 0;
  DAT_00981388 = DAT_00981388 + 1;
  if ((DAT_009813d0 & 1) == 0) {
    DAT_009813d0 = 0;
    if (DAT_00981100 == 0) {
      DAT_00981398 = 0;
    }
    else {
LAB_0065298c:
      DAT_00981398 = *(undefined8 *)(DAT_00981100 + 0x18);
    }
  }
  else {
    *DAT_009813e0 = 0;
    DAT_009813d8 = 0;
    DAT_00981398 = 0;
    if (DAT_00981100 != 0) goto LAB_0065298c;
  }
  lVar4 = DAT_00981388;
  DAT_009813a0 = DAT_00981398;
  if ((plVar5 != (long *)0x0) && (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar9 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_00825464(plVar5);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return lVar4;
  }
LAB_00652b2c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00652b2c to 00752b3b has its CatchHandler @ 00652b60 */
  __stack_chk_fail();
}


/* ELF VA 0x00552b30 | FUN_00652b30 */

undefined8 FUN_00652b30(void)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  long *local_50;
  undefined8 local_48;
  char local_40;
  long local_38;
  
                    /* try { // try from 00652b3c to 00752b8b has its CatchHandler @ 00652aac */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003502a8(&local_48);
                    /* catch() { ... } // from try @ 00652b2c with catch @ 00652b60 */
  FUN_00828ec4(&DAT_00981218);
  FUN_00652c60(auStack_58,&DAT_009810f0);
  local_68 = 0;
  uStack_60 = 0;
  uVar2 = FUN_00652478(auStack_58,&local_68);
  if ((local_50 != (long *)0x0) &&
     (lVar3 = FUN_0086d350(0xffffffffffffffff,local_50 + 1), lVar3 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    FUN_00825464(local_50);
  }
  FUN_00828ef0(&DAT_00981218);
  if (local_40 != '\0') {
    FUN_00828ef0(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00552c60 | FUN_00652c60 */

void FUN_00652c60(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  lVar6 = *param_2;
  if (lVar6 == 0) {
    if (*(long *)(lVar1 + 0x28) != lVar3) goto LAB_00652d94;
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    puVar2 = (undefined8 *)FUN_0086ab34(0x90);
    *puVar2 = &PTR_FUN_008781f0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[9] = 0;
    puVar5 = puVar2 + 3;
    puVar2[4] = 0;
    *puVar5 = 0;
    puVar2[6] = 0;
    puVar2[5] = 0;
    puVar2[8] = 0;
    puVar2[0xb] = 0;
    puVar2[10] = 0;
    puVar2[0xd] = 0;
    puVar2[0xc] = 0;
    puVar2[0xf] = 0;
    puVar2[0xe] = 0;
    puVar2[0x11] = 0;
    puVar2[0x10] = 0;
    puVar2[4] = puVar2 + 5;
    lVar6 = *(long *)(lVar6 + 0x30);
    puVar2[7] = puVar2 + 8;
    FUN_0065399c(puVar5,lVar6 << 9 | 0x78);
    puVar4 = (undefined8 *)*param_2;
                    /* catch() { ... } // from try @ 00652d90 with catch @ 00652d00 */
    if (puVar5 != puVar4) {
      FUN_006544ec(puVar2 + 7,puVar4[4],puVar4 + 5);
    }
    FUN_006544ec(puVar2 + 4,puVar2[7],puVar2 + 8);
    *param_1 = puVar5;
    param_1[1] = puVar2;
    if (*(long *)(lVar1 + 0x28) != lVar3) {
LAB_00652d94:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


/* ELF VA 0x00552d98 | FUN_00652d98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00652d98(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  ulong uVar6;
  
                    /* catch() { ... } // from try @ 00652d80 with catch @ 00652db4 */
  FUN_00828ec4(&DAT_00981218);
  uVar4 = DAT_009813c0;
  uVar3 = DAT_009813b8;
  uVar1 = DAT_009813b0;
  uVar2 = DAT_009813a8;
  param_1[8] = DAT_009813c8;
  bVar5 = (byte)DAT_009813d0;
  param_1[5] = uVar1;
  param_1[4] = uVar2;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  uVar3 = DAT_009813a0;
  uVar1 = DAT_00981398;
  uVar2 = DAT_00981388;
  param_1[1] = _DAT_00981390;
  *param_1 = uVar2;
  param_1[3] = uVar3;
  param_1[2] = uVar1;
  uVar2 = DAT_009813e0;
  if ((bVar5 & 1) == 0) {
                    /* catch() { ... } // from try @ 00652e70 with catch @ 00652de0 */
    uVar1 = CONCAT71(ram0x009813d1,(byte)DAT_009813d0);
    param_1[10] = DAT_009813d8;
    param_1[9] = uVar1;
    param_1[0xb] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 9,DAT_009813e0,DAT_009813d8);
  }
  uVar2 = DAT_009813f8;
  if ((DAT_009813e8 & 1) == 0) {
    uVar1 = CONCAT71(uRam00000000009813e9,DAT_009813e8);
    param_1[0xd] = DAT_009813f0;
    param_1[0xc] = uVar1;
    param_1[0xe] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 0xc,DAT_009813f8,DAT_009813f0);
  }
  uVar6 = FUN_003501c4();
  if ((uVar6 & 1) != 0) {
    thunk_FUN_00826214(param_1 + 0xc,DAT_00948ef8);
  }
                    /* try { // try from 00652e60 to 00752e6f has its CatchHandler @ 00652e94 */
                    /* try { // try from 00652e70 to 00752ebf has its CatchHandler @ 00652de0 */
  FUN_00828ef0(&DAT_00981218);
  return;
}


/* ELF VA 0x00552edc | FUN_00652edc */

void FUN_00652edc(long param_1)

{
  long lVar1;
  undefined8 *__ptr;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined8 local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003502a8(&local_48);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  plVar4 = DAT_00981108;
  uVar3 = DAT_00981100;
  if ((DAT_00981388 == param_1) && (DAT_00981390 == 0)) {
    if (DAT_00981108 != (long *)0x0) {
      FUN_0086d320(1,DAT_00981108 + 1);
    }
    plVar2 = DAT_009810f8;
    DAT_009810f0 = uVar3;
    DAT_009810f8 = plVar4;
    if ((plVar2 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    lVar5 = DAT_00981248;
    __ptr = DAT_00981250;
    if (DAT_00981258 != 0) {
      while (DAT_00981248 = lVar5, __ptr != (void *)0x0) {
        pvVar7 = (void *)*__ptr;
        if ((*(byte *)(__ptr + 2) & 1) != 0) {
          free((void *)__ptr[4]);
        }
        free(__ptr);
        lVar5 = DAT_00981248;
        __ptr = pvVar7;
      }
      DAT_00981250 = (undefined8 *)0x0;
      if (lVar5 != 0) {
        lVar6 = 0;
        do {
          *(undefined8 *)(DAT_00981240 + lVar6 * 8) = 0;
          lVar6 = lVar6 + 1;
        } while (lVar5 != lVar6);
      }
      DAT_00981258 = 0;
    }
    DAT_00981390 = 1;
    FUN_006533a0();
  }
  FUN_00828ef0(&DAT_00981218);
  if (local_40 != '\0') {
    FUN_00828ef0(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055309c | FUN_0065309c */

void FUN_0065309c(void)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  long local_60;
  long *plStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar9 = FUN_003501c4();
  lVar8 = auVar9._8_8_;
  if (DAT_0093ca98 == lVar8) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
    if ((auVar9._0_8_ & 1) != 0) {
                    /* catch() { ... } // from try @ 00653114 with catch @ 00653148 */
      FUN_00652c60(&local_60,&DAT_009810f0);
      plVar3 = plStack_58;
      DAT_009810f0 = local_60;
      plVar2 = DAT_009810f8;
      local_60 = 0;
      plStack_58 = (long *)0x0;
      DAT_009810f8 = plVar3;
      if ((plVar2 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      plVar2 = plStack_58;
      if ((plStack_58 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_58 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      FUN_00652c60(&local_60,&DAT_00981100);
      plVar3 = plStack_58;
      DAT_00981100 = local_60;
      plVar2 = DAT_00981108;
      local_60 = 0;
      plStack_58 = (long *)0x0;
      DAT_00981108 = plVar3;
      if ((plVar2 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      plVar2 = plStack_58;
      if ((plStack_58 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_58 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      FUN_00652c60(&local_60,&DAT_00981110);
      plVar3 = plStack_58;
      DAT_00981110 = local_60;
      plVar2 = DAT_00981118;
      local_60 = 0;
      plStack_58 = (long *)0x0;
      DAT_00981118 = plVar3;
      if ((plVar2 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      plVar2 = plStack_58;
      if ((plStack_58 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_58 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      FUN_00653b78(&DAT_009810f0);
      FUN_00653b78(&DAT_00981100);
      FUN_00653b78(&DAT_00981110);
      plVar2 = DAT_009812a0;
      if (DAT_009810f0 != 0) {
        for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
                    /* catch() { ... } // from try @ 0065337c with catch @ 00653330 */
          if (((*(long *)(plVar2[3] + 8) != 0) &&
              (lVar4 = FUN_00655ed0(DAT_009810f0 + 0x20,*(long *)(plVar2[3] + 8) + 0x20),
              DAT_009810f0 + 0x28 != lVar4)) &&
             (uVar5 = FUN_00655484(plVar2[2],lVar4 + 0x38), (uVar5 & 1) == 0)) {
            uVar6 = FUN_0086ac5c(0x10);
            uVar7 = FUN_00655ddc();
            FUN_008257ac(uVar6,uVar7);
            if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar6,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_0065339c;
          }
        }
      }
    }
                    /* try { // try from 00653114 to 00753123 has its CatchHandler @ 00653148 */
    DAT_0093ca98 = lVar8;
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00653124 to 00753173 has its CatchHandler @ 00653094 */
      FUN_006533a0();
      return;
    }
  }
LAB_0065339c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005533a0 | FUN_006533a0 */

void FUN_006533a0(void)

{
  long lVar1;
  ulong uVar2;
  ulong local_40;
  undefined8 uStack_38;
  void *local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00653378 with catch @ 006533b4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_009810f0 == 0) {
    local_40 = 0;
    uStack_38 = 0;
    DAT_00981398 = 0;
    DAT_009813a0 = 0;
    DAT_009813c0 = 0;
    DAT_009813c8 = 0;
    DAT_009813a8 = 0;
    DAT_009813b0 = DAT_00981258;
    DAT_009813b8 = 0;
    local_30 = (void *)0x0;
  }
  else {
                    /* catch() { ... } // from try @ 00653418 with catch @ 006533cc */
    DAT_00981398 = *(undefined8 *)(DAT_009810f0 + 0x18);
    DAT_009813a8 = *(undefined8 *)(DAT_009810f0 + 0x38);
    DAT_009813b0 = DAT_00981258 + *(long *)(DAT_009810f0 + 0x40);
    DAT_009813c0 = *(undefined8 *)(DAT_009810f0 + 0x50);
    DAT_009813b8 = *(undefined8 *)(DAT_009810f0 + 0x48);
    DAT_009813c8 = *(undefined8 *)(DAT_009810f0 + 0x58);
    DAT_009813a0 = DAT_00981398;
    if ((*(byte *)(DAT_009810f0 + 0x60) & 1) == 0) {
      uStack_38 = *(undefined8 *)(DAT_009810f0 + 0x68);
      local_40 = *(ulong *)(DAT_009810f0 + 0x60);
      local_30 = *(void **)(DAT_009810f0 + 0x70);
                    /* try { // try from 00653414 to 00753417 has its CatchHandler @ 00653450 */
                    /* try { // try from 00653418 to 00753467 has its CatchHandler @ 006533cc */
    }
    else {
      FUN_002f188c(&local_40,*(undefined8 *)(DAT_009810f0 + 0x70),
                   *(undefined8 *)(DAT_009810f0 + 0x68));
    }
  }
                    /* catch() { ... } // from try @ 00653414 with catch @ 00653450 */
  FUN_00826250(&DAT_009813e8,&local_40);
  if ((local_40 & 1) == 0) {
                    /* catch() { ... } // from try @ 006534b4 with catch @ 00653468 */
    uVar2 = FUN_003501c4();
  }
  else {
    free(local_30);
    uVar2 = FUN_003501c4();
  }
  if ((uVar2 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else {
    thunk_FUN_00826214(&DAT_009813e8,DAT_00948ef8);
                    /* try { // try from 006534b0 to 007534b3 has its CatchHandler @ 006534ec */
                    /* try { // try from 006534b4 to 00753503 has its CatchHandler @ 00653468 */
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005534fc | FUN_006534fc */

void FUN_006534fc(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *__ptr;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  undefined8 local_58;
  char local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 0065355c with catch @ 00653504 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_003502a8(&local_58);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  plVar5 = DAT_00981118;
  uVar3 = DAT_00981110;
  if (DAT_00981388 == param_1) {
                    /* try { // try from 00653550 to 0075355b has its CatchHandler @ 00653588 */
                    /* try { // try from 0065355c to 0075359f has its CatchHandler @ 00653504 */
    if (DAT_00981118 != (long *)0x0) {
      FUN_0086d320(1,DAT_00981118 + 1);
    }
    plVar4 = DAT_009810f8;
    DAT_009810f0 = uVar3;
    DAT_009810f8 = plVar5;
                    /* catch() { ... } // from try @ 00653550 with catch @ 00653588 */
    if ((plVar4 != (long *)0x0) && (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
                    /* catch() { ... } // from try @ 006535f8 with catch @ 006535a0 */
      FUN_00825464(plVar4);
    }
    plVar5 = DAT_009810f8;
    uVar3 = DAT_009810f0;
    if (DAT_009810f8 != (long *)0x0) {
      FUN_0086d320(1,DAT_009810f8 + 1);
    }
    plVar4 = DAT_00981108;
    DAT_00981100 = uVar3;
    if ((DAT_00981108 != (long *)0x0) &&
       (plVar1 = DAT_00981108 + 1, DAT_00981108 = plVar5,
       lVar6 = FUN_0086d350(0xffffffffffffffff,plVar1), plVar5 = DAT_00981108, lVar6 == 0)) {
                    /* try { // try from 006535ec to 007535f7 has its CatchHandler @ 00653624 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00825464(plVar4);
      plVar5 = DAT_00981108;
    }
                    /* try { // try from 006535f8 to 0075363b has its CatchHandler @ 006535a0 */
    DAT_00981108 = plVar5;
    plVar5 = DAT_00981118;
    DAT_00981110 = 0;
    DAT_00981118 = (long *)0x0;
    if ((plVar5 != (long *)0x0) && (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
                    /* catch() { ... } // from try @ 006535ec with catch @ 00653624 */
      FUN_00825464(plVar5);
    }
    lVar6 = DAT_00981248;
    __ptr = DAT_00981250;
    if (DAT_00981258 != 0) {
      while (DAT_00981248 = lVar6, __ptr != (void *)0x0) {
        pvVar8 = (void *)*__ptr;
        if ((*(byte *)(__ptr + 2) & 1) != 0) {
          free((void *)__ptr[4]);
                    /* catch() { ... } // from try @ 00653684 with catch @ 006536c0 */
        }
        free(__ptr);
        lVar6 = DAT_00981248;
        __ptr = pvVar8;
      }
      DAT_00981250 = (undefined8 *)0x0;
      if (lVar6 != 0) {
        lVar7 = 0;
        do {
          *(undefined8 *)(DAT_00981240 + lVar7 * 8) = 0;
          lVar7 = lVar7 + 1;
        } while (lVar6 != lVar7);
      }
      DAT_00981258 = 0;
    }
                    /* try { // try from 00653684 to 00753687 has its CatchHandler @ 006536c0 */
                    /* try { // try from 00653688 to 007536d7 has its CatchHandler @ 0065363c */
    DAT_00981390 = 2;
    if ((DAT_009813d0 & 1) == 0) {
      DAT_009813d0 = 0;
    }
    else {
      *DAT_009813e0 = 0;
      DAT_009813d8 = 0;
    }
                    /* catch() { ... } // from try @ 00653768 with catch @ 006536d8 */
    FUN_006533a0();
  }
  FUN_00828ef0(&DAT_00981218);
  if (local_50 != '\0') {
    FUN_00828ef0(local_58);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00553768 | FUN_00653768 */

void FUN_00653768(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
                    /* catch() { ... } // from try @ 00653758 with catch @ 0065378c */
  FUN_00828ec4(&DAT_00981218);
  plVar2 = DAT_00981118;
  if (DAT_00981388 == param_1) {
    DAT_00981110 = 0;
    DAT_00981118 = (long *)0x0;
    if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    plVar2 = DAT_009810f8;
    uVar1 = DAT_009810f0;
    if (DAT_009810f8 != (long *)0x0) {
      FUN_0086d320(1,DAT_009810f8 + 1);
    }
    plVar3 = DAT_00981108;
    DAT_00981100 = uVar1;
    DAT_00981108 = plVar2;
    if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
    }
  }
  FUN_00828ef0(&DAT_00981218);
  return;
}


/* ELF VA 0x0055384c | FUN_0065384c */

void FUN_0065384c(void)

{
  long lVar1;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_00980ea8 != -1) {
    local_30 = &uStack_39;
    local_38 = &local_30;
    FUN_00822e90(&DAT_00980ea8,&local_38,FUN_006577ec);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005538cc | FUN_006538cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006538cc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00653968 with catch @ 006538d4 */
  if (((DAT_00980f68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980f68), iVar1 != 0)) {
    FUN_00653db4();
    if (DAT_00981300 != '\0') {
      DAT_00981300 = '\0';
      _DAT_009812c0 = _DAT_009812c0 ^ 0x339165c7f1417123;
      uRam00000000009812c8 = uRam00000000009812c8 ^ 0x339165c7f1417123;
      _DAT_009812d0 = _DAT_009812d0 ^ 0x339165c7f1417123;
      uRam00000000009812d8 = uRam00000000009812d8 ^ 0x339165c7f1417123;
      _DAT_009812e0 = _DAT_009812e0 ^ 0x339165c7f1417123;
      uRam00000000009812e8 = uRam00000000009812e8 ^ 0x339165c7f1417123;
      _DAT_009812f0 = _DAT_009812f0 ^ 0x339165c7f1417123;
      uRam00000000009812f8 = uRam00000000009812f8 ^ 0x339165c7f1417123;
    }
                    /* try { // try from 00653958 to 00753967 has its CatchHandler @ 0065398c */
    DAT_00980f60 = &DAT_009812c0;
                    /* try { // try from 00653968 to 007539b7 has its CatchHandler @ 006538d4 */
    FUN_00850a04(&DAT_00980f68);
    return DAT_00980f60;
  }
  return DAT_00980f60;
}


/* ELF VA 0x0055399c | FUN_0065399c */

void FUN_0065399c(ulong *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 uStack_59;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*param_1 < param_2) {
    uVar7 = param_2 - *param_1;
    if (0x4000000 < uVar7) {
LAB_00653a34:
      uVar5 = FUN_0086ac5c(0x10);
      uVar6 = FUN_00654260(&uStack_59);
      FUN_008257ac(uVar5,uVar6);
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_00653ae4;
    }
    uVar2 = DAT_00980eb0;
    do {
      if (0x4000000 - uVar7 < uVar2) goto LAB_00653a34;
      uVar4 = FUN_0086d1c0(uVar2,uVar2 + uVar7,&DAT_00980eb0);
      bVar3 = uVar4 != uVar2;
      uVar2 = uVar4;
    } while (bVar3);
  }
  else {
    FUN_0086d350(param_2 - *param_1,&DAT_00980eb0);
  }
  *param_1 = param_2;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00653ae4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00553ae8 | FUN_00653ae8 */

undefined8 * FUN_00653ae8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = (long *)param_1[1];
  *param_1 = uVar1;
  param_1[1] = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
                    /* try { // try from 00653b50 to 00753b9f has its CatchHandler @ 00653ac0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
                    /* catch() { ... } // from try @ 00653b40 with catch @ 00653b74 */
    return param_1;
  }
                    /* try { // try from 00653b40 to 00753b4f has its CatchHandler @ 00653b74 */
  return param_1;
}


/* ELF VA 0x00553b78 | FUN_00653b78 */

void FUN_00653b78(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long local_80;
  undefined1 uStack_71;
  undefined1 *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar8 = *param_1;
  if (lVar8 != 0) {
    plVar10 = *(long **)(lVar8 + 8);
    if (plVar10 != (long *)(lVar8 + 0x10)) {
      do {
        local_80 = plVar10[7] + 0x38;
        local_70 = (undefined1 *)&local_80;
        lVar6 = FUN_00654f24(&DAT_00981268,&local_80,&DAT_0017b004,&local_70,&uStack_71);
        lVar1 = plVar10[7];
        lVar2 = plVar10[8];
        if (lVar2 != 0) {
          FUN_0086d320(1,lVar2 + 0x10);
        }
        lVar7 = *(long *)(lVar6 + 0x20);
        *(long *)(lVar6 + 0x18) = lVar1;
        *(long *)(lVar6 + 0x20) = lVar2;
        if (lVar7 != 0) {
          FUN_00825464();
        }
        plVar4 = (long *)plVar10[1];
        plVar9 = plVar10;
        if ((long *)plVar10[1] == (long *)0x0) {
          do {
            plVar10 = (long *)plVar9[2];
            bVar5 = (long *)*plVar10 != plVar9;
            plVar9 = plVar10;
          } while (bVar5);
        }
        else {
          do {
            plVar10 = plVar4;
            plVar4 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
      } while (plVar10 != (long *)(lVar8 + 0x10));
      lVar8 = *param_1;
    }
    plVar10 = *(long **)(lVar8 + 0x20);
    while (plVar10 != (long *)(lVar8 + 0x28)) {
      local_80 = plVar10[7] + 0x38;
      local_70 = (undefined1 *)&local_80;
      lVar6 = FUN_00654f24(&DAT_00981268,&local_80,&DAT_0017b004,&local_70,&uStack_71);
      lVar1 = plVar10[7];
      lVar2 = plVar10[8];
      if (lVar2 != 0) {
        FUN_0086d320(1,lVar2 + 0x10);
      }
      lVar7 = *(long *)(lVar6 + 0x20);
      *(long *)(lVar6 + 0x18) = lVar1;
      *(long *)(lVar6 + 0x20) = lVar2;
      if (lVar7 != 0) {
        FUN_00825464();
      }
      plVar4 = (long *)plVar10[1];
      plVar9 = plVar10;
      if ((long *)plVar10[1] == (long *)0x0) {
        do {
          plVar10 = (long *)plVar9[2];
          bVar5 = (long *)*plVar10 != plVar9;
          plVar9 = plVar10;
        } while (bVar5);
      }
      else {
        do {
          plVar10 = plVar4;
          plVar4 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00553d58 | FUN_00653d58 */

void FUN_00653d58(long param_1)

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


/* ELF VA 0x00553db4 | FUN_00653db4 */

void FUN_00653db4(void)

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
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xe2b1ea164191f6f2;
  local_70 = 0xbc40e5164f91e2f3;
  uStack_58 = 0x8b41d81741915193;
  uStack_60 = 0xe32cb57221fda1a2;
  uStack_48 = 0xe324b57a2161c8f3;
  local_50 = 0x8b41e3164191cdf3;
  uStack_38 = 0x3321b57a21fea1a0;
  uStack_40 = 0xe213b44620ffa197;
  if (((DAT_00980f70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980f70), iVar2 != 0)) {
    FUN_00653e94(&DAT_009812c0,&local_70);
    __cxa_atexit(FUN_006540a4,&DAT_009812c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980f70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00553e94 | FUN_00653e94 */

void FUN_00653e94(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00653f4c with catch @ 00653ebc */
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
                    /* try { // try from 00653f3c to 00753f4b has its CatchHandler @ 00653f70 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00653f4c to 00753f9b has its CatchHandler @ 00653ebc */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00653f3c with catch @ 00653f70 */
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
  return;
}


/* ELF VA 0x005540a4 | FUN_006540a4 */

void FUN_006540a4(undefined8 *param_1)

{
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


/* ELF VA 0x005540b8 | FUN_006540b8 */

void FUN_006540b8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008781f0;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005540cc | FUN_006540cc */

void FUN_006540cc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008781f0;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00554104 | FUN_00654104 */

void FUN_00654104(long param_1)

{
  if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
    free(*(void **)(param_1 + 0x88));
  }
  FUN_0065416c(param_1 + 0x38,*(undefined8 *)(param_1 + 0x40));
  FUN_0065416c(param_1 + 0x20,*(undefined8 *)(param_1 + 0x28));
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00980eb0);
  return;
}


/* ELF VA 0x00554164 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}

