/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x002e7964 | FUN_003e7964 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e7964(void)

{
  int iVar1;
  
  _DAT_00952201 = 0;
  DAT_00952228 = 0;
  DAT_00952208 = 0;
  DAT_009520c0 = 0;
  if (((DAT_00952570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952570), iVar1 != 0)) {
    FUN_003ef10c();
    if (DAT_00952a24 != '\0') {
                    /* try { // try from 003e79dc to 004e79eb has its CatchHandler @ 003e7a18 */
                    /* try { // try from 003e79ec to 004e7a43 has its CatchHandler @ 003e795c */
      DAT_00952a24 = '\0';
      DAT_00952a20 = DAT_00952a20 ^ 0x73;
      DAT_009529f8 = DAT_009529f8 ^ 0x4b4def7517296573;
      DAT_00952a00 = DAT_00952a00 ^ 0x4b4def7517296573;
      DAT_00952a21 = DAT_00952a21 ^ 0x65;
                    /* catch() { ... } // from try @ 003e79dc with catch @ 003e7a18 */
      DAT_00952a08 = DAT_00952a08 ^ 0x4b4def7517296573;
      DAT_00952a10 = DAT_00952a10 ^ 0x4b4def7517296573;
      DAT_00952a18 = DAT_00952a18 ^ 0x4b4def7517296573;
      DAT_00952a22 = DAT_00952a22 ^ 0x29;
      DAT_00952a23 = DAT_00952a23 ^ 0x17;
    }
    DAT_00952568 = &DAT_009529f8;
    FUN_00850a04(&DAT_00952570);
    FUN_003f7670(DAT_00952568);
    return;
  }
  FUN_003f7670(DAT_00952568);
  return;
}


/* ELF VA 0x002e7a9c | FUN_003e7a9c */

void FUN_003e7a9c(void)

{
  DAT_00952208 = 1;
  return;
}


/* ELF VA 0x002e7ab4 | FUN_003e7ab4 */

void FUN_003e7ab4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  
  if (DAT_00952203 == '\x01') {
    DAT_00952203 = '\0';
    lVar3 = FUN_004a9ec4();
    uVar2 = DAT_00952218;
    uVar1 = DAT_00952214;
    if (lVar3 != 0) {
      *(undefined8 *)(lVar3 + 0x38) = DAT_0095220c;
      *(undefined4 *)(lVar3 + 0x40) = uVar1;
      FUN_007a454c(uVar2);
      FUN_007a50b4(lVar3 + 8);
      return;
    }
  }
  return;
}


/* ELF VA 0x002e7b24 | FUN_003e7b24 */

void FUN_003e7b24(undefined1 param_1 [16],float param_2,float param_3)

{
  float *pfVar1;
  float *__ptr;
  float *pfVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  float fVar10;
  undefined8 uVar11;
  
  if (DAT_00952200 == '\x01') {
    uVar4 = FUN_003092bc();
    if ((uVar4 & 1) == 0) {
      DAT_00952200 = 0;
      if (((DAT_00952438 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00952438), iVar3 != 0)) {
        FUN_003ec7e0();
        if (DAT_009531f2 != '\0') {
          DAT_00953198 = DAT_00953198 ^ 0xbb277d118187c1a1;
          DAT_009531a0 = DAT_009531a0 ^ 0xbb277d118187c1a1;
          DAT_009531a8 = DAT_009531a8 ^ 0xbb277d118187c1a1;
          DAT_009531b0 = DAT_009531b0 ^ 0xbb277d118187c1a1;
          DAT_009531f0 = DAT_009531f0 ^ 0xa1;
          DAT_009531c0 = DAT_009531c0 ^ 0xbb277d118187c1a1;
          DAT_009531f1 = DAT_009531f1 ^ 0xc1;
          DAT_009531b8 = DAT_009531b8 ^ 0xbb277d118187c1a1;
          DAT_009531d0 = DAT_009531d0 ^ 0xbb277d118187c1a1;
          DAT_009531c8 = DAT_009531c8 ^ 0xbb277d118187c1a1;
          DAT_009531f2 = '\0';
          DAT_009531d8 = DAT_009531d8 ^ 0xbb277d118187c1a1;
          DAT_009531e0 = DAT_009531e0 ^ 0xbb277d118187c1a1;
          DAT_009531e8 = DAT_009531e8 ^ 0xbb277d118187c1a1;
        }
        DAT_00952430 = &DAT_00953198;
        FUN_00850a04(&DAT_00952438);
      }
      FUN_003f7670(DAT_00952430);
      return;
    }
    lVar5 = FUN_004a9ec4();
    if ((lVar5 != 0) &&
       ((fVar10 = (float)FUN_007a5040(lVar5 + 8), pfVar9 = DAT_00952950, pfVar2 = DAT_00952948,
        DAT_00952948 == DAT_00952950 ||
        (0.64 < (param_2 - DAT_00952950[-3]) * (param_2 - DAT_00952950[-3]) +
                (fVar10 - DAT_00952950[-4]) * (fVar10 - DAT_00952950[-4]) +
                (param_3 - DAT_00952950[-2]) * (param_3 - DAT_00952950[-2]))))) {
      if (DAT_00952950 < DAT_00952958) {
        *DAT_00952950 = fVar10;
        DAT_00952950[1] = param_2;
        DAT_00952950[2] = param_3;
                    /* catch() { ... } // from try @ 003e7c5c with catch @ 003e7bd0 */
        DAT_00952950[3] = 0.0;
        DAT_00952950 = DAT_00952950 + 4;
      }
      else {
        lVar5 = (long)DAT_00952950 - (long)DAT_00952948 >> 4;
        uVar4 = lVar5 + 1;
        if (uVar4 >> 0x3c != 0) {
          FUN_003f4338(&DAT_00952948);
LAB_003e7dcc:
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        uVar8 = (long)DAT_00952958 - (long)DAT_00952948 >> 3;
        if (uVar8 <= uVar4) {
          uVar8 = uVar4;
        }
        if (0x7fffffffffffffef < (ulong)((long)DAT_00952958 - (long)DAT_00952948)) {
          uVar8 = 0xfffffffffffffff;
        }
                    /* try { // try from 003e7c4c to 004e7c5b has its CatchHandler @ 003e7c88 */
        if (uVar8 == 0) {
          lVar6 = 0;
        }
        else {
          if (uVar8 >> 0x3c != 0) goto LAB_003e7dcc;
                    /* try { // try from 003e7c5c to 004e7cb3 has its CatchHandler @ 003e7bd0 */
          lVar6 = FUN_0086ab34(uVar8 << 4);
        }
        pfVar7 = (float *)(lVar6 + lVar5 * 0x10);
        DAT_00952958 = (float *)(lVar6 + uVar8 * 0x10);
        pfVar1 = pfVar7 + 4;
        *pfVar7 = fVar10;
        pfVar7[1] = param_2;
        pfVar7[2] = param_3;
        pfVar7[3] = 0.0;
        __ptr = pfVar2;
                    /* catch() { ... } // from try @ 003e7c4c with catch @ 003e7c88 */
        for (; pfVar2 != pfVar9; pfVar9 = pfVar9 + -4) {
          uVar11 = *(undefined8 *)(pfVar9 + -4);
          *(undefined8 *)(pfVar7 + -2) = *(undefined8 *)(pfVar9 + -2);
          *(undefined8 *)(pfVar7 + -4) = uVar11;
          pfVar7 = pfVar7 + -4;
          __ptr = DAT_00952948;
        }
        DAT_00952948 = pfVar7;
        DAT_00952950 = pfVar1;
        if (__ptr != (float *)0x0) {
          free(__ptr);
          DAT_00952950 = pfVar1;
        }
      }
    }
  }
  return;
}


/* ELF VA 0x002e7de8 | FUN_003e7de8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e7de8(undefined4 param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = FUN_003092bc();
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 003e7e74 to 004e7ecb has its CatchHandler @ 003e7de8 */
    if (((DAT_00952450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952450), iVar1 != 0)) {
      FUN_003ecbcc();
      if (DAT_00953332 != '\0') {
        DAT_00953332 = '\0';
        _DAT_009532d0 = _DAT_009532d0 ^ 0xd53b918f67e17d33;
        uRam00000000009532d8 = uRam00000000009532d8 ^ 0xd53b918f67e17d33;
        _DAT_009532e0 = _DAT_009532e0 ^ 0xd53b918f67e17d33;
        uRam00000000009532e8 = uRam00000000009532e8 ^ 0xd53b918f67e17d33;
        DAT_00953330 = DAT_00953330 ^ 0x33;
        DAT_00953331 = DAT_00953331 ^ 0x7d;
        _DAT_009532f0 = _DAT_009532f0 ^ 0xd53b918f67e17d33;
        uRam00000000009532f8 = uRam00000000009532f8 ^ 0xd53b918f67e17d33;
        _DAT_00953300 = _DAT_00953300 ^ 0xd53b918f67e17d33;
        uRam0000000000953308 = uRam0000000000953308 ^ 0xd53b918f67e17d33;
        _DAT_00953310 = _DAT_00953310 ^ 0xd53b918f67e17d33;
        uRam0000000000953318 = uRam0000000000953318 ^ 0xd53b918f67e17d33;
        _DAT_00953320 = _DAT_00953320 ^ 0xd53b918f67e17d33;
        uRam0000000000953328 = uRam0000000000953328 ^ 0xd53b918f67e17d33;
      }
      DAT_00952448 = &DAT_009532d0;
      FUN_00850a04(&DAT_00952450);
      FUN_003f7670(DAT_00952448);
      return;
    }
    FUN_003f7670(DAT_00952448);
    return;
  }
  if ((DAT_00952200 == '\x01') && (DAT_00952948 != DAT_00952950)) {
    *(undefined4 *)(DAT_00952950 + -4) = param_1;
    if (((DAT_00952468 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952468), iVar1 != 0)) {
      FUN_003ed000();
      if (DAT_00952be5 != '\0') {
        DAT_00952be5 = '\0';
        DAT_00952ba8 = DAT_00952ba8 ^ 0x5dc79f677d45f9c1;
        DAT_00952bb0 = DAT_00952bb0 ^ 0x5dc79f677d45f9c1;
        DAT_00952be0 = DAT_00952be0 ^ 0xc1;
        DAT_00952bb8 = DAT_00952bb8 ^ 0x5dc79f677d45f9c1;
        DAT_00952bc0 = DAT_00952bc0 ^ 0x5dc79f677d45f9c1;
        DAT_00952be1 = DAT_00952be1 ^ 0xf9;
        DAT_00952be2 = DAT_00952be2 ^ 0x45;
        DAT_00952bc8 = DAT_00952bc8 ^ 0x5dc79f677d45f9c1;
        DAT_00952bd0 = DAT_00952bd0 ^ 0x5dc79f677d45f9c1;
        DAT_00952bd8 = DAT_00952bd8 ^ 0x5dc79f677d45f9c1;
        DAT_00952be3 = DAT_00952be3 ^ 0x7d;
        DAT_00952be4 = DAT_00952be4 ^ 0x67;
      }
                    /* catch() { ... } // from try @ 003e80a8 with catch @ 003e801c */
      DAT_00952460 = &DAT_00952ba8;
      FUN_00850a04(&DAT_00952468);
    }
                    /* try { // try from 003e7e64 to 004e7e73 has its CatchHandler @ 003e7ea0 */
    FUN_003f7670(DAT_00952460,(int)((ulong)(DAT_00952950 - DAT_00952948) >> 4) + -1);
    return;
  }
                    /* catch() { ... } // from try @ 003e7e64 with catch @ 003e7ea0 */
  return;
}


/* ELF VA 0x002e8058 | FUN_003e8058 */

void FUN_003e8058(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  
                    /* try { // try from 003e8098 to 004e80a7 has its CatchHandler @ 003e80d4 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003e80a8 to 004e80ff has its CatchHandler @ 003e801c */
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
                    /* catch() { ... } // from try @ 003e8098 with catch @ 003e80d4 */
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


/* ELF VA 0x002e8104 | FUN_003e8104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e8104(void)

{
  int iVar1;
  
  if (((DAT_00952540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952540), iVar1 != 0)) {
    FUN_003eedc0();
    if (DAT_00953730 != '\0') {
      DAT_00953730 = '\0';
      _DAT_009536c0 = _DAT_009536c0 ^ 0x2b37ed2bf1dfe1c7;
      uRam00000000009536c8 = uRam00000000009536c8 ^ 0x2b37ed2bf1dfe1c7;
      _DAT_009536d0 = _DAT_009536d0 ^ 0x2b37ed2bf1dfe1c7;
      uRam00000000009536d8 = uRam00000000009536d8 ^ 0x2b37ed2bf1dfe1c7;
      _DAT_009536e0 = _DAT_009536e0 ^ 0x2b37ed2bf1dfe1c7;
      uRam00000000009536e8 = uRam00000000009536e8 ^ 0x2b37ed2bf1dfe1c7;
      _DAT_009536f0 = _DAT_009536f0 ^ 0x2b37ed2bf1dfe1c7;
      uRam00000000009536f8 = uRam00000000009536f8 ^ 0x2b37ed2bf1dfe1c7;
      _DAT_00953700 = _DAT_00953700 ^ 0x2b37ed2bf1dfe1c7;
      uRam0000000000953708 = uRam0000000000953708 ^ 0x2b37ed2bf1dfe1c7;
      _DAT_00953710 = _DAT_00953710 ^ 0x2b37ed2bf1dfe1c7;
      uRam0000000000953718 = uRam0000000000953718 ^ 0x2b37ed2bf1dfe1c7;
      _DAT_00953720 = _DAT_00953720 ^ 0x2b37ed2bf1dfe1c7;
      uRam0000000000953728 = uRam0000000000953728 ^ 0x2b37ed2bf1dfe1c7;
    }
    DAT_00952538 = &DAT_009536c0;
    FUN_00850a04(&DAT_00952540);
    return DAT_00952538;
  }
  return DAT_00952538;
}


/* ELF VA 0x002e81c8 | FUN_003e81c8 */

undefined8 * FUN_003e81c8(undefined8 *param_1,undefined8 *param_2)

{
  void *__ptr;
  undefined8 uVar1;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  return param_1;
}


/* ELF VA 0x002e822c | FUN_003e822c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e822c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003e82f8 with catch @ 003e8268 */
  if (((DAT_00952558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952558), iVar1 != 0)) {
    FUN_003eee74();
    if (DAT_00952a61 != '\0') {
      DAT_00952a61 = '\0';
      _DAT_00952a30 = _DAT_00952a30 ^ 0xd12f9d0d11e55db1;
      uRam0000000000952a38 = uRam0000000000952a38 ^ 0xd12f9d0d11e55db1;
      _DAT_00952a40 = _DAT_00952a40 ^ 0xd12f9d0d11e55db1;
      uRam0000000000952a48 = uRam0000000000952a48 ^ 0xd12f9d0d11e55db1;
      _DAT_00952a50 = _DAT_00952a50 ^ 0xd12f9d0d11e55db1;
      uRam0000000000952a58 = uRam0000000000952a58 ^ 0xd12f9d0d11e55db1;
      DAT_00952a60 = DAT_00952a60 ^ 0xb1;
    }
    DAT_00952550 = &DAT_00952a30;
    FUN_00850a04(&DAT_00952558);
                    /* try { // try from 003e82e8 to 004e82f7 has its CatchHandler @ 003e8324 */
    return DAT_00952550;
  }
  return DAT_00952550;
}


/* ELF VA 0x002e8308 | FUN_003e8308 */

undefined1 FUN_003e8308(void)

{
  return DAT_00952204;
}


/* ELF VA 0x002e8318 | FUN_003e8318 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e8318(void)

{
  int iVar1;
  ulong uVar2;
  
                    /* catch() { ... } // from try @ 003e82e8 with catch @ 003e8324 */
  uVar2 = FUN_003092bc();
  if ((uVar2 & 1) == 0) {
    if (((DAT_00952588 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952588), iVar1 != 0)) {
      FUN_003ef370();
                    /* catch() { ... } // from try @ 003e84e8 with catch @ 003e845c */
      if (DAT_00953412 != '\0') {
        DAT_00953412 = '\0';
        _DAT_009533b0 = _DAT_009533b0 ^ 0xc3d5e373ed396915;
        uRam00000000009533b8 = uRam00000000009533b8 ^ 0xc3d5e373ed396915;
        _DAT_009533c0 = _DAT_009533c0 ^ 0xc3d5e373ed396915;
        uRam00000000009533c8 = uRam00000000009533c8 ^ 0xc3d5e373ed396915;
        DAT_00953410 = DAT_00953410 ^ 0x15;
        DAT_00953411 = DAT_00953411 ^ 0x69;
        _DAT_009533d0 = _DAT_009533d0 ^ 0xc3d5e373ed396915;
        uRam00000000009533d8 = uRam00000000009533d8 ^ 0xc3d5e373ed396915;
        _DAT_009533e0 = _DAT_009533e0 ^ 0xc3d5e373ed396915;
        uRam00000000009533e8 = uRam00000000009533e8 ^ 0xc3d5e373ed396915;
        _DAT_009533f0 = _DAT_009533f0 ^ 0xc3d5e373ed396915;
        uRam00000000009533f8 = uRam00000000009533f8 ^ 0xc3d5e373ed396915;
        _DAT_00953400 = _DAT_00953400 ^ 0xc3d5e373ed396915;
        uRam0000000000953408 = uRam0000000000953408 ^ 0xc3d5e373ed396915;
      }
                    /* try { // try from 003e84d8 to 004e84e7 has its CatchHandler @ 003e8514 */
      DAT_00952580 = &DAT_009533b0;
      FUN_00850a04(&DAT_00952588);
                    /* try { // try from 003e84e8 to 004e853f has its CatchHandler @ 003e845c */
      FUN_003f7670(DAT_00952580);
      return;
    }
    FUN_003f7670(DAT_00952580);
    return;
  }
  if ((DAT_00952204 == '\x01') && ((char)DAT_00952201 == '\x01')) {
    DAT_00952201 = 0;
    DAT_00952228 = 0;
    DAT_00952208 = 0;
    DAT_00952230 = DAT_00952230 + 1;
    uVar2 = DAT_00952970 - DAT_00952968 >> 4;
    if ((uVar2 <= DAT_00952230) &&
       (DAT_00952230 = (ulong)DAT_00952980, uVar2 <= DAT_00952230 || 0x7fffffff < DAT_00952980)) {
      DAT_00952230 = 0;
    }
    if (uVar2 <= DAT_00952230) {
      if (DAT_00952968 == DAT_00952970) {
        DAT_00952201 = 0;
        DAT_00952204 = 0;
        DAT_00952208 = 0;
        DAT_00952228 = 0;
        return;
      }
      DAT_00952230 = (ulong)DAT_00952980;
      if (-1 < (int)DAT_00952980) {
        if (uVar2 <= DAT_00952230) {
          DAT_00952230 = 0;
        }
        return;
      }
      DAT_00952230 = 0;
    }
    return;
  }
  return;
}


/* ELF VA 0x002e8514 | FUN_003e8514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e8514(char *param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined4 local_68 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_009525a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009525a0), iVar2 != 0)) {
    FUN_003ef7a4();
    DAT_00952598 = (char *)FUN_003ef834(&DAT_00952818);
    FUN_00850a04(&DAT_009525a0);
  }
  pcVar3 = strstr(param_1,DAT_00952598);
  if (pcVar3 == (char *)0x0) {
    if (((DAT_009525e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009525e8), iVar2 != 0)) {
      FUN_003f0090();
      DAT_009525e0 = (char *)FUN_003f0128(&DAT_00952838);
      FUN_00850a04(&DAT_009525e8);
    }
    pcVar3 = strstr(param_1,DAT_009525e0);
    if (pcVar3 == (char *)0x0) {
      if (((DAT_00952660 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952660), iVar2 != 0)) {
        FUN_003f0ec4();
        DAT_00952658 = (char *)FUN_003f0f54(&DAT_009527f8);
        FUN_00850a04(&DAT_00952660);
      }
      pcVar3 = strstr(param_1,DAT_00952658);
      if (pcVar3 == (char *)0x0) {
        if (((DAT_009526d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009526d8), iVar2 != 0)) {
          FUN_003f1cf0();
          DAT_009526d0 = (char *)FUN_003f1d80(&DAT_00952808);
          FUN_00850a04(&DAT_009526d8);
        }
        pcVar3 = strstr(param_1,DAT_009526d0);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = (char *)FUN_003e9384();
          pcVar3 = strstr(param_1,pcVar3);
          if (pcVar3 == (char *)0x0) {
            pcVar3 = (char *)FUN_003e9630();
            pcVar3 = strstr(param_1,pcVar3);
            uVar6 = 0;
            if (pcVar3 == (char *)0x0) goto LAB_003e881c;
            uVar4 = FUN_0032f08c();
            if ((uVar4 & 1) == 0) {
              uVar4 = FUN_003092bc();
              if ((uVar4 & 1) != 0) {
                FUN_003e8318();
                goto LAB_003e85d4;
              }
              puVar5 = (undefined *)FUN_003e97d4();
            }
            else {
              puVar5 = (undefined *)FUN_003e96cc();
            }
          }
          else {
            uVar4 = FUN_0032f08c();
            if ((uVar4 & 1) == 0) {
              uVar4 = FUN_003092bc();
              if ((uVar4 & 1) != 0) {
                FUN_003e7964();
                goto LAB_003e85d4;
              }
              puVar5 = (undefined *)FUN_003e9528();
            }
            else {
              puVar5 = (undefined *)FUN_003e9420();
            }
          }
        }
        else {
          uVar4 = FUN_0032f08c();
          if ((uVar4 & 1) == 0) {
            uVar4 = FUN_003092bc();
            if ((uVar4 & 1) != 0) {
              pcVar3 = (char *)FUN_003e920c();
              iVar2 = sscanf(param_1,pcVar3,local_68);
              if (iVar2 == 1) {
                FUN_003e66b8(local_68);
              }
              else {
                FUN_003e92a8();
                FUN_003f7670();
              }
              goto LAB_003e85d4;
            }
            puVar5 = (undefined *)FUN_003e9104();
          }
          else {
            puVar5 = (undefined *)FUN_003e8ffc();
          }
        }
      }
      else {
        uVar4 = FUN_0032f08c();
        if ((uVar4 & 1) == 0) {
          uVar4 = FUN_003092bc();
          if ((uVar4 & 1) != 0) {
            if (((DAT_009526a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009526a8), iVar2 != 0)) {
              FUN_003f17a0();
              DAT_009526a0 = (char *)FUN_003f1880(&DAT_0095287d);
              FUN_00850a04(&DAT_009526a8);
            }
            iVar2 = sscanf(param_1,DAT_009526a0,local_68);
            if (iVar2 == 1) {
              FUN_003e70f0(local_68);
            }
            else {
              FUN_003e8f20();
              FUN_003f7670();
            }
            goto LAB_003e85d4;
          }
          puVar5 = DAT_00952688;
          if (((DAT_00952690 & 1) == 0) &&
             (iVar2 = FUN_008508d4(&DAT_00952690), puVar5 = DAT_00952688, iVar2 != 0)) {
            FUN_003f136c();
            if (DAT_00953562 != '\0') {
                    /* try { // try from 003e8dbc to 004e8dcb has its CatchHandler @ 003e8df8 */
              DAT_00953562 = '\0';
                    /* try { // try from 003e8dcc to 004e8e23 has its CatchHandler @ 003e8d40 */
              _DAT_00953500 = _DAT_00953500 ^ 0xf9d549cb273bf70f;
              uRam0000000000953508 = uRam0000000000953508 ^ 0xf9d549cb273bf70f;
              _DAT_00953510 = _DAT_00953510 ^ 0xf9d549cb273bf70f;
              uRam0000000000953518 = uRam0000000000953518 ^ 0xf9d549cb273bf70f;
              DAT_00953560 = DAT_00953560 ^ 0xf;
              DAT_00953561 = DAT_00953561 ^ 0xf7;
              _DAT_00953520 = _DAT_00953520 ^ 0xf9d549cb273bf70f;
              _DAT_00953528 = _DAT_00953528 ^ 0xf9d549cb273bf70f;
                    /* catch() { ... } // from try @ 003e8dbc with catch @ 003e8df8 */
              _DAT_00953530 = _DAT_00953530 ^ 0xf9d549cb273bf70f;
              uRam0000000000953538 = uRam0000000000953538 ^ 0xf9d549cb273bf70f;
              _DAT_00953540 = _DAT_00953540 ^ 0xf9d549cb273bf70f;
              _DAT_00953548 = _DAT_00953548 ^ 0xf9d549cb273bf70f;
              _DAT_00953550 = _DAT_00953550 ^ 0xf9d549cb273bf70f;
              uRam0000000000953558 = uRam0000000000953558 ^ 0xf9d549cb273bf70f;
            }
            DAT_00952688 = &DAT_00953500;
            FUN_00850a04(&DAT_00952690);
            puVar5 = DAT_00952688;
          }
        }
        else {
          puVar5 = DAT_00952670;
          if (((DAT_00952678 & 1) == 0) &&
             (iVar2 = FUN_008508d4(&DAT_00952678), puVar5 = DAT_00952670, iVar2 != 0)) {
            FUN_003f0fa8();
            if (DAT_00953075 != '\0') {
              DAT_00953075 = '\0';
              _DAT_00953020 = _DAT_00953020 ^ 0x57972181e5d32b2d;
              uRam0000000000953028 = uRam0000000000953028 ^ 0x57972181e5d32b2d;
              _DAT_00953030 = _DAT_00953030 ^ 0x57972181e5d32b2d;
              uRam0000000000953038 = uRam0000000000953038 ^ 0x57972181e5d32b2d;
              _DAT_00953040 = _DAT_00953040 ^ 0x57972181e5d32b2d;
              uRam0000000000953048 = uRam0000000000953048 ^ 0x57972181e5d32b2d;
              _DAT_00953050 = _DAT_00953050 ^ 0x57972181e5d32b2d;
              uRam0000000000953058 = uRam0000000000953058 ^ 0x57972181e5d32b2d;
              DAT_00953074 = DAT_00953074 ^ 0x81;
              _DAT_00953060 = _DAT_00953060 ^ 0x57972181e5d32b2d;
              uRam0000000000953068 = uRam0000000000953068 ^ 0x57972181e5d32b2d;
              DAT_00953070 = DAT_00953070 ^ 0xe5d32b2d;
            }
            DAT_00952670 = &DAT_00953020;
            FUN_00850a04(&DAT_00952678);
            puVar5 = DAT_00952670;
          }
        }
      }
    }
    else {
      uVar4 = FUN_0032f08c();
      if ((uVar4 & 1) == 0) {
        uVar4 = FUN_003092bc();
        if ((uVar4 & 1) != 0) {
          local_68[0] = 0;
                    /* catch() { ... } // from try @ 003e8b68 with catch @ 003e8adc */
          if (((DAT_00952630 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952630), iVar2 != 0)) {
            FUN_003f0994();
            DAT_00952628 = (char *)FUN_003f0a74(&DAT_0095286b);
            FUN_00850a04(&DAT_00952630);
          }
          iVar2 = sscanf(param_1,DAT_00952628,local_68);
          if (iVar2 == 1) {
            FUN_003e7de8(local_68[0]);
          }
          else {
            if (((DAT_00952648 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952648), iVar2 != 0)) {
              FUN_003f0b54();
              if (DAT_00952e44 != '\0') {
                DAT_00952df8 = DAT_00952df8 ^ 0x7dc713dd1b330d3f;
                DAT_00952e00 = DAT_00952e00 ^ 0x7dc713dd1b330d3f;
                DAT_00952e20 = DAT_00952e20 ^ 0x7dc713dd1b330d3f;
                DAT_00952e40 = DAT_00952e40 ^ 0x3f;
                DAT_00952e08 = DAT_00952e08 ^ 0x7dc713dd1b330d3f;
                DAT_00952e10 = DAT_00952e10 ^ 0x7dc713dd1b330d3f;
                DAT_00952e18 = DAT_00952e18 ^ 0x7dc713dd1b330d3f;
                DAT_00952e41 = DAT_00952e41 ^ 0xd;
                DAT_00952e42 = DAT_00952e42 ^ 0x33;
                DAT_00952e28 = DAT_00952e28 ^ 0x7dc713dd1b330d3f;
                DAT_00952e30 = DAT_00952e30 ^ 0x7dc713dd1b330d3f;
                DAT_00952e38 = DAT_00952e38 ^ 0x7dc713dd1b330d3f;
                DAT_00952e44 = '\0';
                DAT_00952e43 = DAT_00952e43 ^ 0x1b;
              }
                    /* catch() { ... } // from try @ 003e8dcc with catch @ 003e8d40 */
              DAT_00952640 = &DAT_00952df8;
              FUN_00850a04(&DAT_00952648);
            }
            FUN_003f7670(DAT_00952640);
          }
          goto LAB_003e85d4;
        }
        puVar5 = DAT_00952610;
        if (((DAT_00952618 & 1) == 0) &&
           (iVar2 = FUN_008508d4(&DAT_00952618), puVar5 = DAT_00952610, iVar2 != 0)) {
          FUN_003f0560();
          if (DAT_009534f2 != '\0') {
            DAT_009534f2 = '\0';
                    /* try { // try from 003e8b58 to 004e8b67 has its CatchHandler @ 003e8b94 */
            _DAT_00953490 = _DAT_00953490 ^ 0x8b514f5dcd6349b3;
            uRam0000000000953498 = uRam0000000000953498 ^ 0x8b514f5dcd6349b3;
            _DAT_009534a0 = _DAT_009534a0 ^ 0x8b514f5dcd6349b3;
            uRam00000000009534a8 = uRam00000000009534a8 ^ 0x8b514f5dcd6349b3;
                    /* try { // try from 003e8b68 to 004e8bbf has its CatchHandler @ 003e8adc */
            DAT_009534f0 = DAT_009534f0 ^ 0xb3;
            DAT_009534f1 = DAT_009534f1 ^ 0x49;
            _DAT_009534b0 = _DAT_009534b0 ^ 0x8b514f5dcd6349b3;
            uRam00000000009534b8 = uRam00000000009534b8 ^ 0x8b514f5dcd6349b3;
            _DAT_009534c0 = _DAT_009534c0 ^ 0x8b514f5dcd6349b3;
            uRam00000000009534c8 = uRam00000000009534c8 ^ 0x8b514f5dcd6349b3;
            _DAT_009534d0 = _DAT_009534d0 ^ 0x8b514f5dcd6349b3;
            uRam00000000009534d8 = uRam00000000009534d8 ^ 0x8b514f5dcd6349b3;
            _DAT_009534e0 = _DAT_009534e0 ^ 0x8b514f5dcd6349b3;
            uRam00000000009534e8 = uRam00000000009534e8 ^ 0x8b514f5dcd6349b3;
                    /* catch() { ... } // from try @ 003e8b58 with catch @ 003e8b94 */
          }
          DAT_00952610 = &DAT_00953490;
          FUN_00850a04(&DAT_00952618);
          puVar5 = DAT_00952610;
        }
      }
      else {
        puVar5 = DAT_009525f8;
        if (((DAT_00952600 & 1) == 0) &&
           (iVar2 = FUN_008508d4(&DAT_00952600), puVar5 = DAT_009525f8, iVar2 != 0)) {
          FUN_003f019c();
          if (DAT_00953015 != '\0') {
            DAT_00953015 = '\0';
            _DAT_00952fc0 = _DAT_00952fc0 ^ 0xefa1b54f3137c193;
            uRam0000000000952fc8 = uRam0000000000952fc8 ^ 0xefa1b54f3137c193;
            _DAT_00952fd0 = _DAT_00952fd0 ^ 0xefa1b54f3137c193;
            uRam0000000000952fd8 = uRam0000000000952fd8 ^ 0xefa1b54f3137c193;
            _DAT_00952fe0 = _DAT_00952fe0 ^ 0xefa1b54f3137c193;
            uRam0000000000952fe8 = uRam0000000000952fe8 ^ 0xefa1b54f3137c193;
            _DAT_00952ff0 = _DAT_00952ff0 ^ 0xefa1b54f3137c193;
            uRam0000000000952ff8 = uRam0000000000952ff8 ^ 0xefa1b54f3137c193;
            DAT_00953014 = DAT_00953014 ^ 0x4f;
            _DAT_00953000 = _DAT_00953000 ^ 0xefa1b54f3137c193;
            uRam0000000000953008 = uRam0000000000953008 ^ 0xefa1b54f3137c193;
            DAT_00953010 = DAT_00953010 ^ 0x3137c193;
          }
          DAT_009525f8 = &DAT_00952fc0;
          FUN_00850a04(&DAT_00952600);
          puVar5 = DAT_009525f8;
        }
      }
    }
LAB_003e8814:
    FUN_003f7670(puVar5);
  }
  else {
    uVar4 = FUN_0032f08c();
    if ((uVar4 & 1) != 0) {
      puVar5 = DAT_009525b0;
      if (((DAT_009525b8 & 1) == 0) &&
         (iVar2 = FUN_008508d4(&DAT_009525b8), puVar5 = DAT_009525b0, iVar2 != 0)) {
        FUN_003ef898();
        if (DAT_00952fb5 != '\0') {
                    /* catch() { ... } // from try @ 003e8968 with catch @ 003e88dc */
          DAT_00952fb5 = '\0';
          _DAT_00952f60 = _DAT_00952f60 ^ 0x8f07911b9d312be1;
          uRam0000000000952f68 = uRam0000000000952f68 ^ 0x8f07911b9d312be1;
          _DAT_00952f70 = _DAT_00952f70 ^ 0x8f07911b9d312be1;
          uRam0000000000952f78 = uRam0000000000952f78 ^ 0x8f07911b9d312be1;
          _DAT_00952f80 = _DAT_00952f80 ^ 0x8f07911b9d312be1;
          uRam0000000000952f88 = uRam0000000000952f88 ^ 0x8f07911b9d312be1;
          _DAT_00952f90 = _DAT_00952f90 ^ 0x8f07911b9d312be1;
          uRam0000000000952f98 = uRam0000000000952f98 ^ 0x8f07911b9d312be1;
          DAT_00952fb4 = DAT_00952fb4 ^ 0x1b;
          _DAT_00952fa0 = _DAT_00952fa0 ^ 0x8f07911b9d312be1;
          uRam0000000000952fa8 = uRam0000000000952fa8 ^ 0x8f07911b9d312be1;
          DAT_00952fb0 = DAT_00952fb0 ^ 0x9d312be1;
        }
        DAT_009525b0 = &DAT_00952f60;
        FUN_00850a04(&DAT_009525b8);
        puVar5 = DAT_009525b0;
      }
      goto LAB_003e8814;
    }
    uVar4 = FUN_003092bc();
    if ((uVar4 & 1) == 0) {
      puVar5 = DAT_009525c8;
                    /* try { // try from 003e8958 to 004e8967 has its CatchHandler @ 003e8994 */
      if (((DAT_009525d0 & 1) == 0) &&
         (iVar2 = FUN_008508d4(&DAT_009525d0), puVar5 = DAT_009525c8, iVar2 != 0)) {
        FUN_003efc5c();
                    /* try { // try from 003e8968 to 004e89bf has its CatchHandler @ 003e88dc */
        if (DAT_00953482 != '\0') {
          DAT_00953482 = '\0';
                    /* catch() { ... } // from try @ 003e8958 with catch @ 003e8994 */
          _DAT_00953420 = _DAT_00953420 ^ 0x636db10bc745edbd;
          uRam0000000000953428 = uRam0000000000953428 ^ 0x636db10bc745edbd;
          _DAT_00953430 = _DAT_00953430 ^ 0x636db10bc745edbd;
          uRam0000000000953438 = uRam0000000000953438 ^ 0x636db10bc745edbd;
          DAT_00953480 = DAT_00953480 ^ 0xbd;
          DAT_00953481 = DAT_00953481 ^ 0xed;
          _DAT_00953440 = _DAT_00953440 ^ 0x636db10bc745edbd;
          uRam0000000000953448 = uRam0000000000953448 ^ 0x636db10bc745edbd;
          _DAT_00953450 = _DAT_00953450 ^ 0x636db10bc745edbd;
          uRam0000000000953458 = uRam0000000000953458 ^ 0x636db10bc745edbd;
          _DAT_00953460 = _DAT_00953460 ^ 0x636db10bc745edbd;
          uRam0000000000953468 = uRam0000000000953468 ^ 0x636db10bc745edbd;
          _DAT_00953470 = _DAT_00953470 ^ 0x636db10bc745edbd;
          uRam0000000000953478 = uRam0000000000953478 ^ 0x636db10bc745edbd;
        }
        DAT_009525c8 = &DAT_00953420;
        FUN_00850a04(&DAT_009525d0);
        puVar5 = DAT_009525c8;
      }
      goto LAB_003e8814;
    }
    FUN_003e6e18();
LAB_003e85d4:
    FUN_003fb32c();
  }
  uVar6 = 1;
LAB_003e881c:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


/* ELF VA 0x002e8f20 | FUN_003e8f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e8f20(void)

{
  int iVar1;
  
  if (((DAT_009526c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009526c0), iVar1 != 0)) {
    FUN_003f1960();
    if (DAT_00952ef0 != '\0') {
      DAT_00952ef0 = '\0';
      _DAT_00952ea0 = _DAT_00952ea0 ^ 0xe953ad413bb911e3;
      uRam0000000000952ea8 = uRam0000000000952ea8 ^ 0xe953ad413bb911e3;
      _DAT_00952eb0 = _DAT_00952eb0 ^ 0xe953ad413bb911e3;
      uRam0000000000952eb8 = uRam0000000000952eb8 ^ 0xe953ad413bb911e3;
      _DAT_00952ec0 = _DAT_00952ec0 ^ 0xe953ad413bb911e3;
      uRam0000000000952ec8 = uRam0000000000952ec8 ^ 0xe953ad413bb911e3;
                    /* catch() { ... } // from try @ 003e9030 with catch @ 003e8fa4 */
      _DAT_00952ed0 = _DAT_00952ed0 ^ 0xe953ad413bb911e3;
      uRam0000000000952ed8 = uRam0000000000952ed8 ^ 0xe953ad413bb911e3;
      _DAT_00952ee0 = _DAT_00952ee0 ^ 0xe953ad413bb911e3;
      uRam0000000000952ee8 = uRam0000000000952ee8 ^ 0xe953ad413bb911e3;
    }
    DAT_009526b8 = &DAT_00952ea0;
    FUN_00850a04(&DAT_009526c0);
    return DAT_009526b8;
  }
  return DAT_009526b8;
}


/* ELF VA 0x002e8ffc | FUN_003e8ffc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e8ffc(void)

{
  int iVar1;
  
  if (((DAT_009526f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009526f0), iVar1 != 0)) {
    FUN_003f1dd4();
    if (DAT_009530d5 != '\0') {
                    /* catch() { ... } // from try @ 003e9020 with catch @ 003e905c */
      DAT_009530d5 = '\0';
      _DAT_00953080 = _DAT_00953080 ^ 0xcd91d5eb43d9f5eb;
      uRam0000000000953088 = uRam0000000000953088 ^ 0xcd91d5eb43d9f5eb;
      _DAT_00953090 = _DAT_00953090 ^ 0xcd91d5eb43d9f5eb;
      uRam0000000000953098 = uRam0000000000953098 ^ 0xcd91d5eb43d9f5eb;
      _DAT_009530a0 = _DAT_009530a0 ^ 0xcd91d5eb43d9f5eb;
      uRam00000000009530a8 = uRam00000000009530a8 ^ 0xcd91d5eb43d9f5eb;
      _DAT_009530b0 = _DAT_009530b0 ^ 0xcd91d5eb43d9f5eb;
      uRam00000000009530b8 = uRam00000000009530b8 ^ 0xcd91d5eb43d9f5eb;
      DAT_009530d4 = DAT_009530d4 ^ 0xeb;
      _DAT_009530c0 = _DAT_009530c0 ^ 0xcd91d5eb43d9f5eb;
      uRam00000000009530c8 = uRam00000000009530c8 ^ 0xcd91d5eb43d9f5eb;
      DAT_009530d0 = DAT_009530d0 ^ 0x43d9f5eb;
    }
    DAT_009526e8 = &DAT_00953080;
    FUN_00850a04(&DAT_009526f0);
    return DAT_009526e8;
  }
                    /* try { // try from 003e9020 to 004e902f has its CatchHandler @ 003e905c */
                    /* try { // try from 003e9030 to 004e9087 has its CatchHandler @ 003e8fa4 */
  return DAT_009526e8;
}


/* ELF VA 0x002e9104 | FUN_003e9104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e9104(void)

{
  int iVar1;
  
  if (((DAT_00952708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952708), iVar1 != 0)) {
    FUN_003f2198();
    if (DAT_009535d2 != '\0') {
      DAT_009535d2 = '\0';
      _DAT_00953570 = _DAT_00953570 ^ 0x170121eb0157a355;
      uRam0000000000953578 = uRam0000000000953578 ^ 0x170121eb0157a355;
      _DAT_00953580 = _DAT_00953580 ^ 0x170121eb0157a355;
      _DAT_00953588 = _DAT_00953588 ^ 0x170121eb0157a355;
      DAT_009535d0 = DAT_009535d0 ^ 0x55;
      DAT_009535d1 = DAT_009535d1 ^ 0xa3;
      _DAT_00953590 = _DAT_00953590 ^ 0x170121eb0157a355;
      uRam0000000000953598 = uRam0000000000953598 ^ 0x170121eb0157a355;
      _DAT_009535a0 = _DAT_009535a0 ^ 0x170121eb0157a355;
      uRam00000000009535a8 = uRam00000000009535a8 ^ 0x170121eb0157a355;
      _DAT_009535b0 = _DAT_009535b0 ^ 0x170121eb0157a355;
      uRam00000000009535b8 = uRam00000000009535b8 ^ 0x170121eb0157a355;
      _DAT_009535c0 = _DAT_009535c0 ^ 0x170121eb0157a355;
      uRam00000000009535c8 = uRam00000000009535c8 ^ 0x170121eb0157a355;
    }
                    /* catch() { ... } // from try @ 003e9258 with catch @ 003e91cc */
    DAT_00952700 = &DAT_00953570;
    FUN_00850a04(&DAT_00952708);
    return DAT_00952700;
  }
  return DAT_00952700;
}


/* ELF VA 0x002e920c | FUN_003e920c */

undefined8 FUN_003e920c(void)

{
  int iVar1;
  
                    /* try { // try from 003e9248 to 004e9257 has its CatchHandler @ 003e9284 */
  if (((DAT_00952720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952720), iVar1 != 0)) {
    FUN_003f25cc();
                    /* try { // try from 003e9258 to 004e92af has its CatchHandler @ 003e91cc */
    DAT_00952718 = FUN_003f26ac(&DAT_0095288f);
    FUN_00850a04(&DAT_00952720);
                    /* catch() { ... } // from try @ 003e9248 with catch @ 003e9284 */
    return DAT_00952718;
  }
  return DAT_00952718;
}


/* ELF VA 0x002e92a8 | FUN_003e92a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e92a8(void)

{
  int iVar1;
  
  if (((DAT_00952738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952738), iVar1 != 0)) {
    FUN_003f2788();
    if (DAT_00952f50 != '\0') {
      DAT_00952f50 = '\0';
      _DAT_00952f00 = _DAT_00952f00 ^ 0x69b18b71e3df4923;
      uRam0000000000952f08 = uRam0000000000952f08 ^ 0x69b18b71e3df4923;
      _DAT_00952f10 = _DAT_00952f10 ^ 0x69b18b71e3df4923;
      uRam0000000000952f18 = uRam0000000000952f18 ^ 0x69b18b71e3df4923;
      _DAT_00952f20 = _DAT_00952f20 ^ 0x69b18b71e3df4923;
      uRam0000000000952f28 = uRam0000000000952f28 ^ 0x69b18b71e3df4923;
      _DAT_00952f30 = _DAT_00952f30 ^ 0x69b18b71e3df4923;
      uRam0000000000952f38 = uRam0000000000952f38 ^ 0x69b18b71e3df4923;
      _DAT_00952f40 = _DAT_00952f40 ^ 0x69b18b71e3df4923;
      uRam0000000000952f48 = uRam0000000000952f48 ^ 0x69b18b71e3df4923;
    }
    DAT_00952730 = &DAT_00952f00;
    FUN_00850a04(&DAT_00952738);
    return DAT_00952730;
  }
  return DAT_00952730;
}


/* ELF VA 0x002e9384 | FUN_003e9384 */

undefined8 FUN_003e9384(void)

{
  int iVar1;
  
  if (((DAT_00952750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952750), iVar1 != 0)) {
    FUN_003f2b18();
    DAT_00952748 = FUN_003f2ba0(&DAT_009527d8);
    FUN_00850a04(&DAT_00952750);
    return DAT_00952748;
  }
  return DAT_00952748;
}


/* ELF VA 0x002e9420 | FUN_003e9420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e9420(void)

{
  int iVar1;
  
  if (((DAT_00952768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952768), iVar1 != 0)) {
    FUN_003f2c08();
    if (DAT_00953135 != '\0') {
                    /* try { // try from 003e9490 to 004e949f has its CatchHandler @ 003e94cc */
                    /* try { // try from 003e94a0 to 004e94f7 has its CatchHandler @ 003e9414 */
      DAT_00953135 = '\0';
      _DAT_009530e0 = _DAT_009530e0 ^ 0x4f95afa147332d2b;
      uRam00000000009530e8 = uRam00000000009530e8 ^ 0x4f95afa147332d2b;
      _DAT_009530f0 = _DAT_009530f0 ^ 0x4f95afa147332d2b;
      uRam00000000009530f8 = uRam00000000009530f8 ^ 0x4f95afa147332d2b;
      _DAT_00953100 = _DAT_00953100 ^ 0x4f95afa147332d2b;
      uRam0000000000953108 = uRam0000000000953108 ^ 0x4f95afa147332d2b;
      _DAT_00953110 = _DAT_00953110 ^ 0x4f95afa147332d2b;
      uRam0000000000953118 = uRam0000000000953118 ^ 0x4f95afa147332d2b;
      DAT_00953134 = DAT_00953134 ^ 0xa1;
      _DAT_00953120 = _DAT_00953120 ^ 0x4f95afa147332d2b;
      uRam0000000000953128 = uRam0000000000953128 ^ 0x4f95afa147332d2b;
                    /* catch() { ... } // from try @ 003e9490 with catch @ 003e94cc */
      DAT_00953130 = DAT_00953130 ^ 0x47332d2b;
    }
    DAT_00952760 = &DAT_009530e0;
    FUN_00850a04(&DAT_00952768);
    return DAT_00952760;
  }
  return DAT_00952760;
}


/* ELF VA 0x002e9528 | FUN_003e9528 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e9528(void)

{
  int iVar1;
  
  if (((DAT_00952780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952780), iVar1 != 0)) {
    FUN_003f2fcc();
    if (DAT_00953642 != '\0') {
      DAT_00953642 = '\0';
      _DAT_009535e0 = _DAT_009535e0 ^ 0x77738da9754169b5;
      uRam00000000009535e8 = uRam00000000009535e8 ^ 0x77738da9754169b5;
      _DAT_009535f0 = _DAT_009535f0 ^ 0x77738da9754169b5;
      uRam00000000009535f8 = uRam00000000009535f8 ^ 0x77738da9754169b5;
      DAT_00953640 = DAT_00953640 ^ 0xb5;
      DAT_00953641 = DAT_00953641 ^ 0x69;
      _DAT_00953600 = _DAT_00953600 ^ 0x77738da9754169b5;
      uRam0000000000953608 = uRam0000000000953608 ^ 0x77738da9754169b5;
      _DAT_00953610 = _DAT_00953610 ^ 0x77738da9754169b5;
      uRam0000000000953618 = uRam0000000000953618 ^ 0x77738da9754169b5;
      _DAT_00953620 = _DAT_00953620 ^ 0x77738da9754169b5;
      uRam0000000000953628 = uRam0000000000953628 ^ 0x77738da9754169b5;
      _DAT_00953630 = _DAT_00953630 ^ 0x77738da9754169b5;
      uRam0000000000953638 = uRam0000000000953638 ^ 0x77738da9754169b5;
    }
    DAT_00952778 = &DAT_009535e0;
    FUN_00850a04(&DAT_00952780);
    return DAT_00952778;
  }
  return DAT_00952778;
}


/* ELF VA 0x002e9630 | FUN_003e9630 */

undefined8 FUN_003e9630(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003e96f8 with catch @ 003e966c */
  if (((DAT_00952798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952798), iVar1 != 0)) {
    FUN_003f3400();
    DAT_00952790 = FUN_003f3490(&DAT_00952828);
    FUN_00850a04(&DAT_00952798);
    return DAT_00952790;
  }
  return DAT_00952790;
}


/* ELF VA 0x002e96cc | FUN_003e96cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e96cc(void)

{
  int iVar1;
  
                    /* try { // try from 003e96e8 to 004e96f7 has its CatchHandler @ 003e9724 */
  if (((DAT_009527b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009527b0), iVar1 != 0)) {
    FUN_003f34f4();
    if (DAT_00953195 != '\0') {
                    /* catch() { ... } // from try @ 003e96e8 with catch @ 003e9724 */
      DAT_00953195 = '\0';
      _DAT_00953140 = _DAT_00953140 ^ 0x8faf5d373f53491f;
      _DAT_00953148 = _DAT_00953148 ^ 0x8faf5d373f53491f;
      _DAT_00953150 = _DAT_00953150 ^ 0x8faf5d373f53491f;
      uRam0000000000953158 = uRam0000000000953158 ^ 0x8faf5d373f53491f;
      _DAT_00953160 = _DAT_00953160 ^ 0x8faf5d373f53491f;
      uRam0000000000953168 = uRam0000000000953168 ^ 0x8faf5d373f53491f;
      _DAT_00953170 = _DAT_00953170 ^ 0x8faf5d373f53491f;
      uRam0000000000953178 = uRam0000000000953178 ^ 0x8faf5d373f53491f;
      DAT_00953194 = DAT_00953194 ^ 0x37;
      _DAT_00953180 = _DAT_00953180 ^ 0x8faf5d373f53491f;
      uRam0000000000953188 = uRam0000000000953188 ^ 0x8faf5d373f53491f;
      DAT_00953190 = DAT_00953190 ^ 0x3f53491f;
    }
    DAT_009527a8 = &DAT_00953140;
    FUN_00850a04(&DAT_009527b0);
    return DAT_009527a8;
  }
                    /* try { // try from 003e96f8 to 004e974f has its CatchHandler @ 003e966c */
  return DAT_009527a8;
}


/* ELF VA 0x002e97d4 | FUN_003e97d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003e97d4(void)

{
  int iVar1;
  
  if (((DAT_009527c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009527c8), iVar1 != 0)) {
    FUN_003f38b8();
    if (DAT_009536b2 != '\0') {
      DAT_009536b2 = '\0';
      _DAT_00953650 = _DAT_00953650 ^ 0x2b13558b1dbd3165;
      uRam0000000000953658 = uRam0000000000953658 ^ 0x2b13558b1dbd3165;
      _DAT_00953660 = _DAT_00953660 ^ 0x2b13558b1dbd3165;
      uRam0000000000953668 = uRam0000000000953668 ^ 0x2b13558b1dbd3165;
      DAT_009536b0 = DAT_009536b0 ^ 0x65;
      DAT_009536b1 = DAT_009536b1 ^ 0x31;
                    /* catch() { ... } // from try @ 003e98f8 with catch @ 003e986c */
      _DAT_00953670 = _DAT_00953670 ^ 0x2b13558b1dbd3165;
      uRam0000000000953678 = uRam0000000000953678 ^ 0x2b13558b1dbd3165;
      _DAT_00953680 = _DAT_00953680 ^ 0x2b13558b1dbd3165;
      uRam0000000000953688 = uRam0000000000953688 ^ 0x2b13558b1dbd3165;
      _DAT_00953690 = _DAT_00953690 ^ 0x2b13558b1dbd3165;
      uRam0000000000953698 = uRam0000000000953698 ^ 0x2b13558b1dbd3165;
      _DAT_009536a0 = _DAT_009536a0 ^ 0x2b13558b1dbd3165;
      uRam00000000009536a8 = uRam00000000009536a8 ^ 0x2b13558b1dbd3165;
    }
    DAT_009527c0 = &DAT_00953650;
    FUN_00850a04(&DAT_009527c8);
    return DAT_009527c0;
  }
  return DAT_009527c0;
}


/* ELF VA 0x002e98dc | FUN_003e98dc */

void FUN_003e98dc(void)

{
  int iVar1;
  
                    /* try { // try from 003e98e8 to 004e98f7 has its CatchHandler @ 003e9924 */
                    /* try { // try from 003e98f8 to 004e994f has its CatchHandler @ 003e986c */
  if (((DAT_00952248 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952248), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003e98e8 with catch @ 003e9924 */
    DAT_00952222 = 1;
    DAT_0095221c = 0xe03033e3;
    DAT_00952220 = 0x790f;
    __cxa_atexit(FUN_00378870,&DAT_0095221c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952248);
    return;
  }
  return;
}


/* ELF VA 0x002e996c | FUN_003e996c */

void FUN_003e996c(void)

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
  uStack_68 = 0x64b9a273109eb0de;
  local_70 = 0x64aaa26d0a87a6de;
  uStack_58 = 0x60b9a27b4a97bc9e;
  uStack_60 = 0x73a9ad5e4ac3fa95;
  uStack_48 = 0x85;
  local_50 = 0x2fbfa131089cb6de;
  uStack_3f = 0xf12ebeb77007dcb8;
  uStack_47 = 0x75beb65c4a83ba;
  uStack_40 = 0x9e;
  if (((DAT_00952260 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952260), iVar2 != 0)) {
    FUN_003e9a54(&DAT_00952ae8,&local_70);
    __cxa_atexit(FUN_003e9c2c,&DAT_00952ae8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952260);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e9a54 | FUN_003e9a54 */

void FUN_003e9a54(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003e9b50 with catch @ 003e9ac4 */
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
                    /* try { // try from 003e9b40 to 004e9b4f has its CatchHandler @ 003e9b7c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 003e9b50 to 004e9ba7 has its CatchHandler @ 003e9ac4 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 003e9b40 with catch @ 003e9b7c */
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
  return;
}


/* ELF VA 0x002e9c2c | FUN_003e9c2c */

void FUN_003e9c2c(undefined8 *param_1)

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


/* ELF VA 0x002e9c44 | FUN_003e9c44 */

void FUN_003e9c44(void)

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
  uStack_48 = 0xe6c1dba2b72ddd32;
  local_50 = 0xe6c1e8a3842ccf33;
  uStack_38 = 0x539388f0de7d8c6b;
  uStack_40 = 0x829188c3df418dc3;
  if (((DAT_00952278 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952278), iVar2 != 0)) {
    FUN_003e9d1c(&DAT_00952988,&local_50);
    __cxa_atexit(FUN_003e9e2c,&DAT_00952988,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952278);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e9d1c | FUN_003e9d1c */

void FUN_003e9d1c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 003e9d9c to 004e9dab has its CatchHandler @ 003e9dd8 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 003e9dac to 004e9e03 has its CatchHandler @ 003e9d1c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 003e9d9c with catch @ 003e9dd8 */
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


/* ELF VA 0x002e9e2c | FUN_003e9e2c */

void FUN_003e9e2c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002e9e3c | FUN_003e9e3c */

void FUN_003e9e3c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x531159730ffd5de3;
    *param_1 = *param_1 ^ 0x531159730ffd5de3;
    param_1[3] = param_1[3] ^ 0x531159730ffd5de3;
    param_1[2] = param_1[2] ^ 0x531159730ffd5de3;
  }
  return;
}


/* ELF VA 0x002e9e68 | FUN_003e9e68 */

void FUN_003e9e68(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xed751dcad2a8f1aa;
  local_40 = 0xb5841fcae1a9edab;
  local_30 = 0x3de54f9980c7a1ca;
  if (((DAT_00952290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952290), iVar2 != 0)) {
    FUN_003e9f48(&DAT_009528b4,&local_40);
    __cxa_atexit(FUN_003ea018,&DAT_009528b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e9f48 | FUN_003e9f48 */

void FUN_003e9f48(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 003ea014 with catch @ 003e9f90 */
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
                    /* try { // try from 003ea004 to 004ea013 has its CatchHandler @ 003ea040 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 003ea014 to 004ea06b has its CatchHandler @ 003e9f90 */
  return;
}


/* ELF VA 0x002ea018 | FUN_003ea018 */

void FUN_003ea018(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002ea028 | FUN_003ea028 */

void FUN_003ea028(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
                    /* catch() { ... } // from try @ 003ea004 with catch @ 003ea040 */
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x3d559f1b5179717b;
    *param_1 = *param_1 ^ 0x3d559f1b5179717b;
    param_1[2] = param_1[2] ^ 0x3d559f1b5179717b;
  }
  return;
}


/* ELF VA 0x002ea064 | FUN_003ea064 */

void FUN_003ea064(void)

{
  int iVar1;
  
  if (((DAT_009522a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009522a8), iVar1 != 0)) {
    DAT_009527f4 = 1;
    DAT_009527e8 = 0x260354e94c8bda58;
    DAT_009527f0 = 0x238c8d0e;
    __cxa_atexit(FUN_003ea138,&DAT_009527e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009522a8);
    return;
  }
  return;
}


/* ELF VA 0x002ea0f4 | FUN_003ea0f4 */

void FUN_003ea0f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x4971799d23e9f97b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x23e9f97b;
  }
  return;
}


/* ELF VA 0x002ea138 | FUN_003ea138 */

void FUN_003ea138(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002ea148 | FUN_003ea148 */

void FUN_003ea148(void)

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
  uStack_58 = 0x68bffcc9ca51bc59;
  local_60 = 0x6983fd6c559e3ea3;
  uStack_48 = 0xd839;
  uStack_50 = 0x4ef0dcaca53bc6a;
  uStack_3e = 0x6d626882fdf4cb65;
  local_46 = 0x698ffdfccbf1;
  uStack_40 = 0xbd50;
  if (((DAT_009522c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009522c0), iVar2 != 0)) {
    FUN_003ea228(&DAT_009529cc,&local_60);
    __cxa_atexit(FUN_003ea388,&DAT_009529cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009522c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ea228 | FUN_003ea228 */

void FUN_003ea228(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ea388 | FUN_003ea388 */

void FUN_003ea388(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002ea39c | FUN_003ea39c */

void FUN_003ea39c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* catch() { ... } // from try @ 003ea430 with catch @ 003ea3a8 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xe9;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x6d;
    param_1[1] = param_1[1] ^ 0xb93f2d411bd16de9;
    *param_1 = *param_1 ^ 0xb93f2d411bd16de9;
    param_1[3] = param_1[3] ^ 0xb93f2d411bd16de9;
    param_1[2] = param_1[2] ^ 0xb93f2d411bd16de9;
    param_1[4] = param_1[4] ^ 0xb93f2d411bd16de9;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x002ea3fc | FUN_003ea3fc */

void FUN_003ea3fc(void)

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
  uStack_48 = 0x53704d255b55;
                    /* try { // try from 003ea420 to 004ea42f has its CatchHandler @ 003ea454 */
                    /* try { // try from 003ea430 to 004ea47f has its CatchHandler @ 003ea3a8 */
  local_50 = 0xd9d96c7144257755;
  uStack_3a = 0xd11b254b3904b6b1;
  uStack_42 = 0xebd8;
  uStack_40 = 0x11e257438a5;
  if (((DAT_009522d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009522d8), iVar2 != 0)) {
    FUN_003ea4dc(&DAT_00952903,&local_50);
    __cxa_atexit(FUN_003ea5dc,&DAT_00952903,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009522d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003ea420 with catch @ 003ea454 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ea4dc | FUN_003ea4dc */

void FUN_003ea4dc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003ea5d4 with catch @ 003ea544 */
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
                    /* try { // try from 003ea5c4 to 004ea5d3 has its CatchHandler @ 003ea5f8 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 003ea5d4 to 004ea623 has its CatchHandler @ 003ea544 */
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x002ea5dc | FUN_003ea5dc */

void FUN_003ea5dc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002ea5f0 | FUN_003ea5f0 */

void FUN_003ea5f0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 003ea5c4 with catch @ 003ea5f8 */
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x6709d1a1f5f5e985;
    *param_1 = *param_1 ^ 0x6709d1a1f5f5e985;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xa1;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd1;
    param_1[2] = param_1[2] ^ 0x6709d1a1f5f5e985;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xf5f5e985;
  }
  return;
}


/* ELF VA 0x002ea668 | FUN_003ea668 */

void FUN_003ea668(void)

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
  uStack_48 = 0x43e8dbd1cfe64400;
  local_50 = 0x42e8dcd1fde75201;
  uStack_38 = 0x10bab2819cbf1451;
  uStack_40 = 0x1089b3bd9d174900;
  local_30 = 0xc553;
  if (((DAT_009522f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009522f0), iVar2 != 0)) {
    FUN_003ea748(&DAT_009529a9,&local_50);
    __cxa_atexit(FUN_003ea868,&DAT_009529a9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009522f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ea748 | FUN_003ea748 */

void FUN_003ea748(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003ea850 with catch @ 003ea7bc */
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
                    /* try { // try from 003ea840 to 004ea84f has its CatchHandler @ 003ea874 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 003ea850 to 004ea89f has its CatchHandler @ 003ea7bc */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x002ea868 | FUN_003ea868 */

void FUN_003ea868(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
                    /* catch() { ... } // from try @ 003ea840 with catch @ 003ea874 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002ea87c | FUN_003ea87c */

void FUN_003ea87c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xd1;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xc5;
    param_1[1] = param_1[1] ^ 0xc13963014d37c5d1;
    *param_1 = *param_1 ^ 0xc13963014d37c5d1;
    param_1[3] = param_1[3] ^ 0xc13963014d37c5d1;
    param_1[2] = param_1[2] ^ 0xc13963014d37c5d1;
  }
  return;
}


/* ELF VA 0x002ea8c8 | FUN_003ea8c8 */

void FUN_003ea8c8(void)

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
  uStack_68 = 0xf6878c0fcc0ae117;
  local_70 = 0x3e670d9e069d35bc;
  uStack_58 = 0x92d7ec6f9767a3e7;
  uStack_60 = 0xf687bf0eff0bf316;
  uStack_48 = 0x77b20efc0bc717;
  local_50 = 0x63d5ec5c965ba24f;
  uStack_39 = 0x57136f9761a34692;
  uStack_41 = 0x93;
  uStack_40 = 0xd4ec60976ba370;
  if (((DAT_00952308 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952308), iVar2 != 0)) {
    FUN_003ea9b0(&DAT_00952c28,&local_70);
    __cxa_atexit(FUN_003eabb8,&DAT_00952c28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952308);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ea9b0 | FUN_003ea9b0 */

void FUN_003ea9b0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 003eaa34 to 004eaa43 has its CatchHandler @ 003eaa68 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 003eaa44 to 004eaa93 has its CatchHandler @ 003ea9b0 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 003eaa34 with catch @ 003eaa68 */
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
                    /* catch() { ... } // from try @ 003eac34 with catch @ 003eaba4 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  return;
}


/* ELF VA 0x002eabb8 | FUN_003eabb8 */

void FUN_003eabb8(undefined8 *param_1)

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


/* ELF VA 0x002eabd0 | FUN_003eabd0 */

void FUN_003eabd0(void)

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
  uStack_48 = 0x6de74baae688;
  local_50 = 0x8db1021777abf089;
  uStack_3a = 0xbd7717f9b6dae4e1;
  uStack_42 = 0xe5dd;
  uStack_40 = 0x6c4f16fbb6e9;
  if (((DAT_00952320 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952320), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003eac24 with catch @ 003eac58 */
    FUN_003eacb0(&DAT_00952922,&local_50);
    __cxa_atexit(FUN_003eadb0,&DAT_00952922,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952320);
  }
                    /* try { // try from 003eac24 to 004eac33 has its CatchHandler @ 003eac58 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003eac34 to 004eac83 has its CatchHandler @ 003eaba4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eacb0 | FUN_003eacb0 */

void FUN_003eacb0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002eadb0 | FUN_003eadb0 */

void FUN_003eadb0(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 003eae40 with catch @ 003eadb4 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002eadc4 | FUN_003eadc4 */

void FUN_003eadc4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x3561bdc7c77b6759;
    *param_1 = *param_1 ^ 0x3561bdc7c77b6759;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xbd;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 199;
    param_1[2] = param_1[2] ^ 0x3561bdc7c77b6759;
                    /* try { // try from 003eae30 to 004eae3f has its CatchHandler @ 003eae6c */
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xc77b6759;
  }
  return;
}


/* ELF VA 0x002eae38 | FUN_003eae38 */

void FUN_003eae38(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 003eae40 to 004eae97 has its CatchHandler @ 003eadb4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcbae33468f63e135;
  local_40 = 0xca356c2ee303a961;
                    /* catch() { ... } // from try @ 003eae30 with catch @ 003eae6c */
  local_30 = 0x3101;
  if (((DAT_00952338 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952338), iVar2 != 0)) {
    FUN_003eaf18(&DAT_009528a1,&local_40);
    __cxa_atexit(FUN_003eafb8,&DAT_009528a1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952338);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eaf18 | FUN_003eaf18 */

void FUN_003eaf18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002eafb8 | FUN_003eafb8 */

void FUN_003eafb8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002eafc8 | FUN_003eafc8 */

void FUN_003eafc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x31;
    param_1[1] = param_1[1] ^ 0x1b15e3ff5fd331b1;
    *param_1 = *param_1 ^ 0x1b15e3ff5fd331b1;
  }
  return;
}


/* ELF VA 0x002eb010 | FUN_003eb010 */

void FUN_003eb010(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003eb0c4 with catch @ 003eb038 */
  uStack_38 = 0xca38ceab82fc0dc8;
  local_40 = 0xc02782b1c0fb5a9e;
  local_30 = 0xbd;
  if (((DAT_00952350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952350), iVar2 != 0)) {
    FUN_003eb128(&DAT_00952847,&local_40);
                    /* try { // try from 003eb0b4 to 004eb0c3 has its CatchHandler @ 003eb0f0 */
    __cxa_atexit(FUN_003eb1c0,&DAT_00952847,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952350);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eb0f0 | FUN_003eb0f0 */

void FUN_003eb0f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xbd;
    param_1[1] = param_1[1] ^ 0xaf55afc5af9979bd;
    *param_1 = *param_1 ^ 0xaf55afc5af9979bd;
  }
  return;
}


/* ELF VA 0x002eb128 | FUN_003eb128 */

void FUN_003eb128(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002eb1c0 | FUN_003eb1c0 */

void FUN_003eb1c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002eb1d0 | FUN_003eb1d0 */

void FUN_003eb1d0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4692cdba10e7e0;
  local_40 = 0xa59ded7f817b0b6;
  local_30 = 0x95;
  if (((DAT_00952368 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952368), iVar2 != 0)) {
    FUN_003eb2e8(&DAT_00952859,&local_40);
    __cxa_atexit(FUN_003eb380,&DAT_00952859,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952368);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eb2b0 | FUN_003eb2b0 */

void FUN_003eb2b0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 003eb344 with catch @ 003eb2b8 */
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x95;
    param_1[1] = param_1[1] ^ 0x652bf3a397759395;
    *param_1 = *param_1 ^ 0x652bf3a397759395;
  }
  return;
}


/* ELF VA 0x002eb2e8 | FUN_003eb2e8 */

void FUN_003eb2e8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 003eb334 to 004eb343 has its CatchHandler @ 003eb370 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 003eb344 to 004eb39b has its CatchHandler @ 003eb2b8 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 003eb334 with catch @ 003eb370 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x002eb380 | FUN_003eb380 */

void FUN_003eb380(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002eb390 | FUN_003eb390 */

void FUN_003eb390(void)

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
  uStack_48 = 0xa176;
  local_50 = 0x1f1934fe032dbe77;
  uStack_3e = 0x232b7e4862976342;
  uStack_46 = 0x7f7e630f3f2c;
  uStack_40 = 0xf317;
  if (((DAT_00952380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952380), iVar2 != 0)) {
    FUN_003eb470(&DAT_009528cd,&local_50);
    __cxa_atexit(FUN_003eb550,&DAT_009528cd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eb470 | FUN_003eb470 */

void FUN_003eb470(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002eb550 | FUN_003eb550 */

void FUN_003eb550(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002eb564 | FUN_003eb564 */

void FUN_003eb564(ulong *param_1)

{
                    /* catch() { ... } // from try @ 003eb5f4 with catch @ 003eb568 */
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xa7;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x23;
    param_1[1] = param_1[1] ^ 0xafc9b32fb3fd23a7;
    *param_1 = *param_1 ^ 0xafc9b32fb3fd23a7;
    param_1[2] = param_1[2] ^ 0xafc9b32fb3fd23a7;
  }
  return;
}


/* ELF VA 0x002eb5c0 | FUN_003eb5c0 */

void FUN_003eb5c0(void)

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
                    /* try { // try from 003eb5e4 to 004eb5f3 has its CatchHandler @ 003eb620 */
                    /* try { // try from 003eb5f4 to 004eb64b has its CatchHandler @ 003eb568 */
  uStack_58 = 0xfb381d07542f55f3;
  local_60 = 0xf9382006572f44f3;
  uStack_48 = 0xc43915076b2e64f2;
  uStack_50 = 0xc739856f39df69f2;
  uStack_38 = 0xa959756039df69f2;
  local_40 = 0xfb381d075b2f5bf3;
  local_30 = 0x796574563847359c;
  if (((DAT_00952398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952398), iVar2 != 0)) {
    FUN_003eb6a8(&DAT_00952aa8,&local_60);
    __cxa_atexit(FUN_003eb878,&DAT_00952aa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003eb5e4 with catch @ 003eb620 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eb6a8 | FUN_003eb6a8 */

void FUN_003eb6a8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003eb864 with catch @ 003eb7d8 */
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
                    /* try { // try from 003eb854 to 004eb863 has its CatchHandler @ 003eb890 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 003eb864 to 004eb8bb has its CatchHandler @ 003eb7d8 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  return;
}


/* ELF VA 0x002eb878 | FUN_003eb878 */

void FUN_003eb878(undefined8 *param_1)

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


/* ELF VA 0x002eb890 | FUN_003eb890 */

void FUN_003eb890(void)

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
  uStack_68 = 0xabef60bda72b2753;
  local_70 = 0x620fe52c54bdf3f8;
  uStack_58 = 0x9beef5e2c447653b;
  uStack_60 = 0xcf1f60bd972a0d53;
  uStack_48 = 0x4765a3;
  local_50 = 0xafef6ebdac2b0553;
  uStack_3d = 0xfb9b33cfbd04eec4;
  uStack_45 = 0xcebf04ddc5;
  uStack_40 = 0x7b640b;
  if (((DAT_009523b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009523b0), iVar2 != 0)) {
    FUN_003eb978(&DAT_00952b28,&local_70);
    __cxa_atexit(FUN_003ebb60,&DAT_00952b28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009523b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eb978 | FUN_003eb978 */

void FUN_003eb978(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003ebabc with catch @ 003eba30 */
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
                    /* try { // try from 003ebaac to 004ebabb has its CatchHandler @ 003ebae8 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 003ebabc to 004ebb13 has its CatchHandler @ 003eba30 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 003ebaac with catch @ 003ebae8 */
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


/* ELF VA 0x002ebb60 | FUN_003ebb60 */

void FUN_003ebb60(undefined8 *param_1)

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


/* ELF VA 0x002ebb78 | FUN_003ebb78 */

void FUN_003ebb78(void)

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
  uStack_58 = 0xaed771293f2a5d0a;
  local_60 = 0x1b1ef1bbd5295d02;
  uStack_48 = 10;
  uStack_50 = 0x1b18f12968e2e4d2;
  uStack_3f = 0xbfe518f1bcd5255d;
  local_47 = 0x1b27f0b3d5275d;
  uStack_40 = 7;
  uStack_78 = 0x4374a1d8b547116f;
  local_80 = 0xb695114844d1cbc4;
  uStack_68 = 0x1b15f18bd4165c01;
  uStack_70 = 0x1b85a3d886460d6e;
  if (((DAT_009523e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009523e0), iVar2 != 0)) {
    FUN_003ebc60(&DAT_00952da8,&local_80);
    __cxa_atexit(FUN_003ebeb8,&DAT_00952da8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009523e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ebc60 | FUN_003ebc60 */

void FUN_003ebc60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x49] = 1;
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
                    /* try { // try from 003ebcc8 to 004ebcd7 has its CatchHandler @ 003ebd04 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 003ebcd8 to 004ebd2f has its CatchHandler @ 003ebc4c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 003ebcc8 with catch @ 003ebd04 */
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
                    /* catch() { ... } // from try @ 003ebf28 with catch @ 003ebe98 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  return;
}


/* ELF VA 0x002ebeb8 | FUN_003ebeb8 */

void FUN_003ebeb8(undefined8 *param_1)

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


/* ELF VA 0x002ebed0 | FUN_003ebed0 */

void FUN_003ebed0(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xcd1ed5d2e0a500e4;
  local_70 = 0xcc1fd5e5e1075ab4;
  uStack_58 = 0xa371bf81bdf66ab5;
  uStack_60 = 0xa371878011ac00d8;
  uStack_48 = 0x3dcc70385c42a335;
  local_50 = 0x3d2ed4eae1930145;
  uStack_38 = 0xa571bf81b0f669b5;
  uStack_40 = 0xa271b1818ff76eb5;
  local_30 = 0xd144;
  uStack_88 = 0xcd8187808ff740b5;
  local_90 = 0x609135107061971e;
                    /* try { // try from 003ebf18 to 004ebf27 has its CatchHandler @ 003ebf54 */
  uStack_78 = 0x9f708680b1f659b4;
  uStack_80 = 0x9d70b5818df7f1dd;
                    /* try { // try from 003ebf28 to 004ebf7f has its CatchHandler @ 003ebe98 */
                    /* catch() { ... } // from try @ 003ebf18 with catch @ 003ebf54 */
  if (((DAT_009523f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009523f8), iVar2 != 0)) {
    FUN_003ebfc8(&DAT_00953260,&local_90);
    __cxa_atexit(FUN_003ec2e8,&DAT_00953260,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009523f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ebfc8 | FUN_003ebfc8 */

void FUN_003ebfc8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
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
                    /* catch() { ... } // from try @ 003ec1a0 with catch @ 003ec114 */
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
                    /* try { // try from 003ec190 to 004ec19f has its CatchHandler @ 003ec1cc */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 003ec1a0 to 004ec1f7 has its CatchHandler @ 003ec114 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 003ec190 with catch @ 003ec1cc */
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
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002ec2e8 | FUN_003ec2e8 */

void FUN_003ec2e8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002ec304 | FUN_003ec304 */

void FUN_003ec304(void)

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
  uStack_48 = 0xbbf9;
  local_50 = 0xb413a1016bad6352;
  uStack_3e = 0x2518f967c4679d3b;
  uStack_46 = 0x78855f97a53a;
  uStack_40 = 0x9ff9;
  if (((DAT_00952410 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952410), iVar2 != 0)) {
    FUN_003ec3e4(&DAT_009528e8,&local_50);
    __cxa_atexit(FUN_003ec4c4,&DAT_009528e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952410);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ec3e4 | FUN_003ec3e4 */

void FUN_003ec3e4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ec4c4 | FUN_003ec4c4 */

void FUN_003ec4c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002ec4d8 | FUN_003ec4d8 */

void FUN_003ec4d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
                    /* catch() { ... } // from try @ 003ec5a0 with catch @ 003ec518 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x29;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x25;
    param_1[1] = param_1[1] ^ 0xc955e7472deb2529;
    *param_1 = *param_1 ^ 0xc955e7472deb2529;
    param_1[2] = param_1[2] ^ 0xc955e7472deb2529;
  }
  return;
}


/* ELF VA 0x002ec534 | FUN_003ec534 */

void FUN_003ec534(void)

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
  uStack_58 = 0x5b875e0fbbd76c49;
  local_60 = 0x9e11a7994d41bde2;
  uStack_48 = 0x32d73057da872a29;
  uStack_50 = 0x33eb31ff87d67a48;
  uStack_38 = 0x86510f8cd64b49;
  local_40 = 0x5e87c16fdb852a1a;
  uStack_31 = 0x74b4961;
  if (((DAT_00952428 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952428), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003ec590 with catch @ 003ec5c4 */
    FUN_003ec620(&DAT_00952a70,&local_60);
    __cxa_atexit(FUN_003ec7c8,&DAT_00952a70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952428);
  }
                    /* try { // try from 003ec590 to 004ec59f has its CatchHandler @ 003ec5c4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003ec5a0 to 004ec5ef has its CatchHandler @ 003ec518 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ec620 | FUN_003ec620 */

void FUN_003ec620(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ec7c8 | FUN_003ec7c8 */

void FUN_003ec7c8(undefined8 *param_1)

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


/* ELF VA 0x002ec7e0 | FUN_003ec7e0 */

void FUN_003ec7e0(void)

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
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x6f7cdc103564070;
  local_70 = 0x5f75da151051022;
  uStack_58 = 0xc9775d2b31577c71;
  uStack_60 = 0xef7c6c133577f71;
  uStack_48 = 0x7471;
  local_50 = 0x6f75d7cf4eeacc4;
  uStack_3e = 0xc18f06f7c8c13357;
  uStack_46 = 0x39f6c7c13157;
  uStack_40 = 0x7971;
  uStack_88 = 0x3f7c2c131575671;
  local_90 = 0xc6174d50c0c187da;
  uStack_78 = 0x6aa7ac9950071011;
  uStack_80 = 0x6b9bad310d564070;
  if (((DAT_00952440 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952440), iVar2 != 0)) {
    FUN_003ec8d0(&DAT_00953198,&local_90);
    __cxa_atexit(FUN_003ecbb0,&DAT_00953198,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952440);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ec8d0 | FUN_003ec8d0 */

void FUN_003ec8d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5a] = 1;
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
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  return;
}


/* ELF VA 0x002ecbb0 | FUN_003ecbb0 */

void FUN_003ecbb0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)((long)param_1 + 0x4a) = 0;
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


/* ELF VA 0x002ecbcc | FUN_003ecbcc */

void FUN_003ecbcc(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x584410cb663acb2;
  local_70 = 0x485413bb7c1f6e2;
  uStack_58 = 0x6beb2b5feb30c6e3;
  uStack_60 = 0x6beb135e476aac8e;
  uStack_48 = 0xf556e4e60a840f63;
  local_50 = 0xf5b44034b755ad13;
  uStack_38 = 0x6deb2b5fe630c5e3;
  uStack_40 = 0x6aeb255fd931c2e3;
  local_30 = 0x7d12;
  uStack_88 = 0x51b135ed931ece3;
  local_90 = 0xa80ba1ce26a73b48;
  uStack_78 = 0x57ea125ee730f5e2;
  uStack_80 = 0x55ea215fdb315d8b;
  if (((DAT_00952458 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952458), iVar2 != 0)) {
    FUN_003eccc4(&DAT_009532d0,&local_90);
    __cxa_atexit(FUN_003ecfe4,&DAT_009532d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952458);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eccc4 | FUN_003eccc4 */

void FUN_003eccc4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
                    /* catch() { ... } // from try @ 003ecd68 with catch @ 003eccd4 */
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
                    /* try { // try from 003ecd58 to 004ecd67 has its CatchHandler @ 003ecd8c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 003ecd68 to 004ecdb7 has its CatchHandler @ 003eccd4 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 003ecd58 with catch @ 003ecd8c */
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
                    /* catch() { ... } // from try @ 003ecf5c with catch @ 003ecec8 */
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
                    /* try { // try from 003ecf4c to 004ecf5b has its CatchHandler @ 003ecf80 */
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
                    /* try { // try from 003ecf5c to 004ecfab has its CatchHandler @ 003ecec8 */
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
                    /* catch() { ... } // from try @ 003ecf4c with catch @ 003ecf80 */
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
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002ecfe4 | FUN_003ecfe4 */

void FUN_003ecfe4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002ed000 | FUN_003ed000 */

void FUN_003ed000(void)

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
  uStack_68 = 0xdc1626b7c8956d11;
  local_70 = 0x2081d9213b03bfba;
  uStack_58 = 0x8d764fd9adf129e1;
  uStack_60 = 0xe81727b7cf957b10;
  uStack_48 = 0xb75dfb297c;
  local_50 = 0x8d724fdcadf72971;
  uStack_3b = 0x671960d9748d7d4f;
  uStack_43 = 0x8ce725;
  uStack_40 = 0xe0acfb2943;
  if (((DAT_00952470 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952470), iVar2 != 0)) {
    FUN_003ed0e8(&DAT_00952ba8,&local_70);
    __cxa_atexit(FUN_003ed2e0,&DAT_00952ba8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952470);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ed0e8 | FUN_003ed0e8 */

void FUN_003ed0e8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3d] = 1;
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
                    /* catch() { ... } // from try @ 003ed2d4 with catch @ 003ed248 */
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
                    /* try { // try from 003ed2c4 to 004ed2d3 has its CatchHandler @ 003ed300 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 003ed2d4 to 004ed32b has its CatchHandler @ 003ed248 */
  param_1[0x3c] = param_2[0x3c];
  return;
}


/* ELF VA 0x002ed2e0 | FUN_003ed2e0 */

void FUN_003ed2e0(undefined8 *param_1)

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


/* ELF VA 0x002ed2f8 | FUN_003ed2f8 */

void FUN_003ed2f8(void)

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
  
                    /* catch() { ... } // from try @ 003ed2c4 with catch @ 003ed300 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xb235f2a546a29c26;
  local_70 = 0xb226f2bb5cbb8a26;
  uStack_58 = 0xb635f2ad1cab9066;
  uStack_60 = 0xa525fd881cffd66d;
  uStack_48 = 0xa332e68a1cbf967d;
  local_50 = 0xf933f1e75ea09a26;
  uStack_38 = 0xd72ffcba59e18a2c;
  uStack_40 = 0xf832e7a651e09466;
  if (((DAT_00952488 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952488), iVar2 != 0)) {
    FUN_003ed3d8(&DAT_00952c70,&local_70);
    __cxa_atexit(FUN_003ed5e8,&DAT_00952c70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952488);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ed3d8 | FUN_003ed3d8 */

void FUN_003ed3d8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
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
                    /* catch() { ... } // from try @ 003ed4d8 with catch @ 003ed448 */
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
                    /* try { // try from 003ed4c8 to 004ed4d7 has its CatchHandler @ 003ed4fc */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 003ed4d8 to 004ed527 has its CatchHandler @ 003ed448 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 003ed4c8 with catch @ 003ed4fc */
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


/* ELF VA 0x002ed5e8 | FUN_003ed5e8 */

void FUN_003ed5e8(undefined8 *param_1)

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


/* ELF VA 0x002ed5fc | FUN_003ed5fc */

void FUN_003ed5fc(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x736ab5ce8fb5e925;
  local_70 = 0x86fd73597923338e;
  uStack_58 = 0x2b3be49aeedba574;
  uStack_60 = 0x2a9bb7cebcb4f524;
  local_30 = 0x759b;
  uStack_48 = 0x456bb7ce1f0150d5;
  local_50 = 0xc106e58eeed8a545;
  uStack_38 = 0x94c85f314c4055cb;
  uStack_40 = 0xd69b8fcf8ab5f224;
  if (((DAT_009524a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009524a0), iVar2 != 0)) {
    FUN_003ed6e8(&DAT_00952d60,&local_70);
    __cxa_atexit(FUN_003ed908,&DAT_00952d60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009524a0);
  }
                    /* catch() { ... } // from try @ 003ed6e0 with catch @ 003ed654 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ed6e8 | FUN_003ed6e8 */

void FUN_003ed6e8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x42] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 003ed6d0 with catch @ 003ed70c */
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
                    /* catch() { ... } // from try @ 003ed944 with catch @ 003ed8b8 */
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
  return;
}


/* ELF VA 0x002ed908 | FUN_003ed908 */

void FUN_003ed908(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 8) = 0;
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


/* ELF VA 0x002ed920 | FUN_003ed920 */

void FUN_003ed920(void)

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
  
                    /* try { // try from 003ed934 to 004ed943 has its CatchHandler @ 003ed970 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003ed944 to 004ed99b has its CatchHandler @ 003ed8b8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xfe33e745bd3a6fcb;
  local_70 = 0x32a519d373adb760;
  uStack_58 = 0x9f538f15e46e20a5;
  uStack_60 = 0x9f628eb5853b4bcb;
  uStack_48 = 0x3bd194;
  local_50 = 0x9e5b8f28e55e21a6;
  uStack_3d = 0xeb41cbcd32dc44b5;
  uStack_45 = 0xcf32ef4589;
  uStack_40 = 0x3a79ca;
  if (((DAT_009524b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009524b8), iVar2 != 0)) {
    FUN_003eda08(&DAT_00952b68,&local_70);
    __cxa_atexit(FUN_003edbf0,&DAT_00952b68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009524b8);
  }
                    /* catch() { ... } // from try @ 003ed934 with catch @ 003ed970 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eda08 | FUN_003eda08 */

void FUN_003eda08(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003edb88 with catch @ 003edaf8 */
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
                    /* try { // try from 003edb78 to 004edb87 has its CatchHandler @ 003edbb4 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 003edb88 to 004edbdf has its CatchHandler @ 003edaf8 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 003edb78 with catch @ 003edbb4 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  return;
}


/* ELF VA 0x002edbf0 | FUN_003edbf0 */

void FUN_003edbf0(undefined8 *param_1)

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


/* ELF VA 0x002edc08 | FUN_003edc08 */

void FUN_003edc08(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xb2c119224e9e218;
  local_70 = 0xa2d11a5254bb848;
  uStack_58 = 0x65437bc179ba8849;
  uStack_60 = 0x654343c0d5e0e224;
  uStack_48 = 0xfbfeb478980e41c9;
  local_50 = 0xfb1c10aa25dfe3b9;
  uStack_38 = 0x63437bc174ba8b49;
  uStack_40 = 0x644375c14bbb8c49;
  local_30 = 0x33b8;
  uStack_88 = 0xbb343c04bbba249;
  local_90 = 0xa6a3f150b42d75e2;
  uStack_78 = 0x594242c075babb48;
  uStack_80 = 0x5b4271c149bb1321;
  if (((DAT_009524d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009524d0), iVar2 != 0)) {
    FUN_003edd00(&DAT_00953340,&local_90);
    __cxa_atexit(FUN_003ee020,&DAT_00953340,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009524d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002edd00 | FUN_003edd00 */

void FUN_003edd00(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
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
                    /* catch() { ... } // from try @ 003eddfc with catch @ 003edd6c */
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
                    /* try { // try from 003eddec to 004eddfb has its CatchHandler @ 003ede28 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 003eddfc to 004ede53 has its CatchHandler @ 003edd6c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 003eddec with catch @ 003ede28 */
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
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002ee020 | FUN_003ee020 */

void FUN_003ee020(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002ee03c | FUN_003ee03c */

void FUN_003ee03c(void)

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
  uStack_68 = 0xec3b1c799e08ba58;
  local_70 = 0xec281c678411ac58;
  uStack_58 = 0xe83b1c71c401b618;
  uStack_60 = 0xfb2b1354c455f013;
  uStack_48 = 0xfd3c0856c415b003;
  local_50 = 0xa73d1f3b860abc58;
  uStack_38 = 0x89211266814bac52;
  uStack_40 = 0xa63c097a894ab218;
  if (((DAT_009524e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009524e8), iVar2 != 0)) {
    FUN_003ee11c(&DAT_00952cc0,&local_70);
                    /* catch() { ... } // from try @ 003ee15c with catch @ 003ee0d0 */
    __cxa_atexit(FUN_003ee32c,&DAT_00952cc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009524e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ee11c | FUN_003ee11c */

void FUN_003ee11c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 003ee14c to 004ee15b has its CatchHandler @ 003ee188 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 003ee15c to 004ee1b3 has its CatchHandler @ 003ee0d0 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 003ee14c with catch @ 003ee188 */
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
  return;
}


/* ELF VA 0x002ee32c | FUN_003ee32c */

void FUN_003ee32c(undefined8 *param_1)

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


/* ELF VA 0x002ee340 | FUN_003ee340 */

void FUN_003ee340(void)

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
  uStack_68 = 0x631ad6310a456cf9;
  local_70 = 0xcedf4157f9d3b752;
  uStack_58 = 0x349b0c19f1920a8;
  uStack_60 = 0x6227d7aa6f25219d;
  uStack_48 = 0x8bc03d4449f9;
  local_50 = 0x44984c03f4442f9;
  uStack_3a = 0x7936e1620a96211;
  uStack_42 = 0x63b9;
  uStack_40 = 0xd6916e252195;
  if (((DAT_00952500 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952500), iVar2 != 0)) {
    FUN_003ee428(&DAT_00952be8,&local_70);
    __cxa_atexit(FUN_003ee628,&DAT_00952be8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952500);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ee428 | FUN_003ee428 */

void FUN_003ee428(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003ee53c with catch @ 003ee4ac */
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
                    /* try { // try from 003ee52c to 004ee53b has its CatchHandler @ 003ee560 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 003ee53c to 004ee58b has its CatchHandler @ 003ee4ac */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 003ee52c with catch @ 003ee560 */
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


/* ELF VA 0x002ee628 | FUN_003ee628 */

void FUN_003ee628(undefined8 *param_1)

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


/* ELF VA 0x002ee640 | FUN_003ee640 */

void FUN_003ee640(void)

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
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xd1507f3767701144;
  local_60 = 0xb93b28c668702845;
  uStack_48 = 0x587fa93b1c4319;
  uStack_50 = 0xd0507fa73b1b432b;
                    /* catch() { ... } // from try @ 003ee700 with catch @ 003ee67c */
  uStack_39 = 0xeb1fc751712d4581;
  local_41 = 0xd1;
  uStack_40 = 0x3a1cc75371b32b;
  uStack_78 = 0xd1687e375e710e45;
  local_80 = 0x7cade951ade7d5ee;
  uStack_68 = 0xbf3b10c7cb2d4214;
  uStack_70 = 0xd0557fac3b114321;
  if (((DAT_00952518 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952518), iVar2 != 0)) {
    FUN_003ee728(&DAT_00952e48,&local_80);
    __cxa_atexit(FUN_003ee9b0,&DAT_00952e48,&PTR_LOOP_008764b0);
                    /* try { // try from 003ee6f0 to 004ee6ff has its CatchHandler @ 003ee72c */
    FUN_00850a04(&DAT_00952518);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ee728 | FUN_003ee728 */

void FUN_003ee728(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 003ee6f0 with catch @ 003ee72c */
  param_1[0x4f] = 1;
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
                    /* catch() { ... } // from try @ 003ee930 with catch @ 003ee8a4 */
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
                    /* try { // try from 003ee920 to 004ee92f has its CatchHandler @ 003ee95c */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 003ee930 to 004ee987 has its CatchHandler @ 003ee8a4 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* catch() { ... } // from try @ 003ee920 with catch @ 003ee95c */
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
  return;
}


/* ELF VA 0x002ee9b0 | FUN_003ee9b0 */

void FUN_003ee9b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x47) = 0;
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


/* ELF VA 0x002ee9c8 | FUN_003ee9c8 */

void FUN_003ee9c8(void)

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
  uStack_68 = 0x83120e6b51aba81b;
  local_70 = 0xdc446f053cf9f5ea;
  uStack_58 = 0xd0445f0409f8f9ea;
  uStack_60 = 0xe3456305a199a981;
  uStack_48 = 0x9ba985;
  local_50 = 0x832a0ff531f9fbea;
  uStack_3d = 0x29578b83280f6051;
  uStack_45 = 0x83200f5550;
  uStack_40 = 0x9da98d;
  uStack_88 = 0xe245670509f8e7eb;
  local_90 = 0x2ea5efe5b16f3f40;
  uStack_78 = 0xe8456f0506f8c9eb;
  uStack_80 = 0xee45ffef31f9c3eb;
  if (((DAT_00952530 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952530), iVar2 != 0)) {
    FUN_003eeabc(&DAT_00953200,&local_90);
    __cxa_atexit(FUN_003eeda4,&DAT_00953200,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952530);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eeabc | FUN_003eeabc */

void FUN_003eeabc(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 003eeb50 with catch @ 003eeac0 */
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
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 003eeb40 to 004eeb4f has its CatchHandler @ 003eeb74 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 003eeb50 to 004eeb9f has its CatchHandler @ 003eeac0 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 003eeb40 with catch @ 003eeb74 */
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
                    /* catch() { ... } // from try @ 003eee08 with catch @ 003eed7c */
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  return;
}


/* ELF VA 0x002eeda4 | FUN_003eeda4 */

void FUN_003eeda4(undefined8 *param_1)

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


/* ELF VA 0x002eedc0 | FUN_003eedc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003eedc0(void)

{
  int iVar1;
  
  if (((DAT_00952548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952548), iVar1 != 0)) {
                    /* try { // try from 003eedf8 to 004eee07 has its CatchHandler @ 003eee34 */
                    /* try { // try from 003eee08 to 004eee5f has its CatchHandler @ 003eed7c */
    uRam0000000000953708 = 0xfb8f3d9621503079;
    _DAT_00953700 = 0xfbb53caa205e3077;
    uRam0000000000953718 = 0x9be751fbd9ff5d17;
    _DAT_00953710 = 0xb51dc05d4ffdb72;
    uRam0000000000953728 = 0x2b19c49721ff87f6;
    _DAT_00953720 = 0x512cd05700e5b17;
    DAT_00953730 = 1;
                    /* catch() { ... } // from try @ 003eedf8 with catch @ 003eee34 */
    uRam00000000009536c8 = 0x95e759fb4f0f7e17;
    _DAT_009536c0 = 0x5607dd6ab099a7bc;
    uRam00000000009536d8 = 0x96e7cd9121ff5417;
    _DAT_009536d0 = 0xa9e655fb450f5817;
    uRam00000000009536e8 = 0xfa873d9721ff6216;
    _DAT_009536e0 = 0x90e75dfb760e5117;
    uRam00000000009536f8 = 0xfb973d0bdf6f3145;
    _DAT_009536f0 = 0xfab43cab20573047;
    __cxa_atexit(FUN_003eee58,&DAT_009536c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952548);
    return;
  }
  return;
}


/* ELF VA 0x002eee58 | FUN_003eee58 */

void FUN_003eee58(undefined8 *param_1)

{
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


/* ELF VA 0x002eee74 | FUN_003eee74 */

void FUN_003eee74(void)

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
  uStack_58 = 0x59fe1ddca135c161;
  local_60 = 0xac69db4b57a31bca;
  uStack_48 = 0x9f4d8ac0558d0c;
  uStack_50 = 0x10f1fdc9234dd60;
  uStack_38 = 0x6bff28dd9634e361;
  local_40 = 0x53febd6934c56733;
  local_30 = 0xb1;
  if (((DAT_00952560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952560), iVar2 != 0)) {
    FUN_003eef5c(&DAT_00952a30,&local_60);
    __cxa_atexit(FUN_003ef0f4,&DAT_00952a30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952560);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002eef5c | FUN_003eef5c */

void FUN_003eef5c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002ef0f4 | FUN_003ef0f4 */

void FUN_003ef0f4(undefined8 *param_1)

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


/* ELF VA 0x002ef10c | FUN_003ef10c */

void FUN_003ef10c(void)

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
  uStack_58 = 0xc39c6fa4a7f9f9a3;
  local_60 = 0x360ba933516f2308;
  uStack_48 = 0xc6a8b4cd;
  uStack_50 = 0x9b6d6da494f8e5a2;
  uStack_3c = 0x1794b5c69bf63fc7;
  local_44 = 0x9bfd3ff7;
  uStack_40 = 0xc797b5ce;
  if (((DAT_00952578 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952578), iVar2 != 0)) {
    FUN_003ef1ec(&DAT_009529f8,&local_60);
    __cxa_atexit(FUN_003ef35c,&DAT_009529f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952578);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003ef1fc with catch @ 003ef170 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ef1ec | FUN_003ef1ec */

void FUN_003ef1ec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
                    /* try { // try from 003ef1fc to 004ef253 has its CatchHandler @ 003ef170 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 003ef1ec with catch @ 003ef228 */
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
  return;
}


/* ELF VA 0x002ef35c | FUN_003ef35c */

void FUN_003ef35c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002ef370 | FUN_003ef370 */

void FUN_003ef370(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x136a33f03cbbb894;
  local_70 = 0x126b33c73d19e2c4;
  uStack_58 = 0x7d0559a361e8d2c5;
  uStack_60 = 0x7d0561a2cdb2b8a8;
  uStack_48 = 0xe3b8961a805c1b45;
  local_50 = 0xe35a32c83d8db935;
  uStack_38 = 0x7b0559a36ce8d1c5;
  uStack_40 = 0x7c0557a353e9d6c5;
  local_30 = 0x6934;
  uStack_88 = 0x13f561a253e9f8c5;
  local_90 = 0xbee5d332ac7f2f6e;
  uStack_78 = 0x410460a26de8e1c4;
  uStack_80 = 0x430453a351e949ad;
  if (((DAT_00952590 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952590), iVar2 != 0)) {
    FUN_003ef468(&DAT_009533b0,&local_90);
    __cxa_atexit(FUN_003ef788,&DAT_009533b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952590);
  }
                    /* catch() { ... } // from try @ 003ef460 with catch @ 003ef3d4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ef468 | FUN_003ef468 */

void FUN_003ef468(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 003ef450 with catch @ 003ef48c */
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
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002ef788 | FUN_003ef788 */

void FUN_003ef788(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002ef7a4 | FUN_003ef7a4 */

void FUN_003ef7a4(void)

{
  int iVar1;
  
  if (((DAT_009525a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009525a8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003ef898 with catch @ 003ef80c */
    DAT_00952818 = 0x7fd5f978ee60c74c;
    DAT_00952820 = 0xe871c00c;
    DAT_00952824 = 0x117;
    __cxa_atexit(FUN_003ef888,&DAT_00952818,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009525a8);
    return;
  }
  return;
}


/* ELF VA 0x002ef834 | FUN_003ef834 */

void FUN_003ef834(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x17;
    *param_1 = *param_1 ^ 0xdb18b178d05b563;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8d05b563;
  }
  return;
}


/* ELF VA 0x002ef888 | FUN_003ef888 */

void FUN_003ef888(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002ef898 | FUN_003ef898 */

void FUN_003ef898(void)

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
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003ef888 with catch @ 003ef8c4 */
  uStack_58 = 0x32d724cb1ae09331;
  local_60 = 0x32d721cb1de09831;
  uStack_48 = 0x32d72ccb2de19f31;
  uStack_50 = 0xafb741a64d119b31;
  uStack_38 = 0xa94db1fa54;
  local_40 = 0x5f86403b21e19531;
  uStack_33 = 0x5eb241;
  uStack_30 = 0x1bb384fb61;
  uStack_78 = 0x5f2721cb1fe08631;
  local_80 = 0xf237a12bad776d9a;
  uStack_68 = 0x31d7b1ab4d85fb5c;
  uStack_70 = 0x5fb741a74d8ffb5b;
  if (((DAT_009525c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009525c0), iVar2 != 0)) {
    FUN_003ef988(&DAT_00952f60,&local_80);
    __cxa_atexit(FUN_003efc40,&DAT_00952f60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009525c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ef988 | FUN_003ef988 */

void FUN_003ef988(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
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
                    /* catch() { ... } // from try @ 003efaec with catch @ 003efa60 */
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
                    /* try { // try from 003efadc to 004efaeb has its CatchHandler @ 003efb18 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 003efaec to 004efb43 has its CatchHandler @ 003efa60 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* catch() { ... } // from try @ 003efadc with catch @ 003efb18 */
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
  return;
}


/* ELF VA 0x002efc40 | FUN_003efc40 */

void FUN_003efc40(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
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


/* ELF VA 0x002efc5c | FUN_003efc5c */

void FUN_003efc5c(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xb3d2618816c73c3c;
  local_70 = 0xb2d361bf1765666c;
  uStack_58 = 0xddbd0bdb4b94566d;
  uStack_60 = 0xddbd33dae7ce3c00;
  uStack_48 = 0x4300c462aa209fed;
  local_50 = 0x43e260b017f13d9d;
  uStack_38 = 0xdbbd0bdb4694556d;
  uStack_40 = 0xdcbd05db7995526d;
  local_30 = 0xed9c;
  uStack_88 = 0xb34d33da79957c6d;
  local_90 = 0x1e5d814a8603abc6;
  uStack_78 = 0xe1bc32da4794656c;
  uStack_80 = 0xe3bc01db7b95cd05;
  if (((DAT_009525d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009525d8), iVar2 != 0)) {
    FUN_003efd54(&DAT_00953420,&local_90);
    __cxa_atexit(FUN_003f0074,&DAT_00953420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009525d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002efd54 | FUN_003efd54 */

void FUN_003efd54(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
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
                    /* catch() { ... } // from try @ 003eff58 with catch @ 003efecc */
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
                    /* try { // try from 003eff48 to 004eff57 has its CatchHandler @ 003eff84 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 003eff58 to 004effaf has its CatchHandler @ 003efecc */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* catch() { ... } // from try @ 003eff48 with catch @ 003eff84 */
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
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002f0074 | FUN_003f0074 */

void FUN_003f0074(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002f0090 | FUN_003f0090 */

void FUN_003f0090(void)

{
  int iVar1;
  
  if (((DAT_009525f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009525f0), iVar1 != 0)) {
    DAT_00952846 = 1;
    DAT_00952838 = 0x483c10c9c2e8790;
    DAT_00952840 = 0x902281dc;
    DAT_00952844 = 0xb30d;
    __cxa_atexit(FUN_003f018c,&DAT_00952838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009525f0);
    return;
  }
  return;
}


/* ELF VA 0x002f0128 | FUN_003f0128 */

void FUN_003f0128(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 99;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb3;
    *param_1 = *param_1 ^ 0x65e7b363ff4bf5bf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xff4bf5bf;
  }
  return;
}


/* ELF VA 0x002f018c | FUN_003f018c */

void FUN_003f018c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f019c | FUN_003f019c */

void FUN_003f019c(void)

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
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5271009fb6e67943;
  local_60 = 0x5271059fb1e67243;
  uStack_48 = 0x5271089f81e77543;
  uStack_50 = 0xcf1165f2e1177143;
  uStack_38 = 0xfde1b71026;
  local_40 = 0x3f20646f8de77f43;
  uStack_33 = 0x3e1465;
  uStack_30 = 0x4f1f821113;
  uStack_78 = 0x3f81059fb3e66c43;
  local_80 = 0x9291857f017187e8;
  uStack_68 = 0x517195ffe183112e;
  uStack_70 = 0x3f1165f3e1891129;
  if (((DAT_00952608 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952608), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003f02c4 with catch @ 003f0238 */
    FUN_003f028c(&DAT_00952fc0,&local_80);
    __cxa_atexit(FUN_003f0544,&DAT_00952fc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952608);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f028c | FUN_003f028c */

void FUN_003f028c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 003f02b4 to 004f02c3 has its CatchHandler @ 003f02f0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 003f02c4 to 004f031b has its CatchHandler @ 003f0238 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 003f02b4 with catch @ 003f02f0 */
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
  return;
}


/* ELF VA 0x002f0544 | FUN_003f0544 */

void FUN_003f0544(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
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


/* ELF VA 0x002f0560 | FUN_003f0560 */

void FUN_003f0560(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x5bee9fde1ce19832;
  local_70 = 0x5aef9fe91d43c262;
  uStack_58 = 0x3581f58d41b2f263;
  uStack_60 = 0x3581cd8cede8980e;
  uStack_48 = 0xab3c3a34a0063be3;
  local_50 = 0xabde9ee61dd79993;
  uStack_38 = 0x3381f58d4cb2f163;
  uStack_40 = 0x3481fb8d73b3f663;
  local_30 = 0x4992;
  uStack_88 = 0x5b71cd8c73b3d863;
  local_90 = 0xf6617f1c8c250fc8;
  uStack_78 = 0x980cc8c4db2c162;
  uStack_80 = 0xb80ff8d71b3690b;
  if (((DAT_00952620 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952620), iVar2 != 0)) {
    FUN_003f0658(&DAT_00953490,&local_90);
    __cxa_atexit(FUN_003f0978,&DAT_00953490,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952620);
                    /* catch() { ... } // from try @ 003f06b4 with catch @ 003f0628 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f0658 | FUN_003f0658 */

void FUN_003f0658(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 003f06a4 to 004f06b3 has its CatchHandler @ 003f06e0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 003f06b4 to 004f070b has its CatchHandler @ 003f0628 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 003f06a4 with catch @ 003f06e0 */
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
                    /* catch() { ... } // from try @ 003f08d0 with catch @ 003f0840 */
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
                    /* try { // try from 003f08c0 to 004f08cf has its CatchHandler @ 003f08fc */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
                    /* try { // try from 003f08d0 to 004f0927 has its CatchHandler @ 003f0840 */
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
                    /* catch() { ... } // from try @ 003f08c0 with catch @ 003f08fc */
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
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002f0978 | FUN_003f0978 */

void FUN_003f0978(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002f0994 | FUN_003f0994 */

void FUN_003f0994(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4d1e45dd7872bf02;
  local_40 = 0x485f17dc747eb94e;
  local_30 = 0x61;
  if (((DAT_00952638 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952638), iVar2 != 0)) {
    FUN_003f0aac(&DAT_0095286b,&local_40);
    __cxa_atexit(FUN_003f0b44,&DAT_0095286b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952638);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f0a74 | FUN_003f0a74 */

void FUN_003f0a74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x61;
    param_1[1] = param_1[1] ^ 0x293b65b3171bcb61;
    *param_1 = *param_1 ^ 0x293b65b3171bcb61;
  }
  return;
}


/* ELF VA 0x002f0aac | FUN_003f0aac */

void FUN_003f0aac(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 003f0b40 with catch @ 003f0ab4 */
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
                    /* try { // try from 003f0b30 to 004f0b3f has its CatchHandler @ 003f0b6c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 003f0b40 to 004f0b97 has its CatchHandler @ 003f0ab4 */
  return;
}


/* ELF VA 0x002f0b44 | FUN_003f0b44 */

void FUN_003f0b44(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002f0b54 | FUN_003f0b54 */

void FUN_003f0b54(void)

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
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 003f0b30 with catch @ 003f0b6c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xad9c33b3745a795c;
  local_60 = 0x1ca361b278567f10;
  uStack_48 = 0xafe32dbf;
  uStack_50 = 0xac72c361cb8ddd82;
  uStack_3c = 0x1b6e82eec517a10d;
  local_44 = 0xc417a60d;
  uStack_40 = 0x99e28cee;
  uStack_78 = 0xc317ac0d9ae295ef;
  local_80 = 0x81559b5d754b44;
  uStack_68 = 0x5dfda60d99e2b4ef;
  uStack_70 = 0xfe16a40d97e2b6ef;
  if (((DAT_00952650 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952650), iVar2 != 0)) {
    FUN_003f0c3c(&DAT_00952df8,&local_80);
    __cxa_atexit(FUN_003f0eac,&DAT_00952df8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952650);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f0c3c | FUN_003f0c3c */

void FUN_003f0c3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4c] = 1;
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
  return;
}


/* ELF VA 0x002f0eac | FUN_003f0eac */

void FUN_003f0eac(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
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


/* ELF VA 0x002f0ec4 | FUN_003f0ec4 */

void FUN_003f0ec4(void)

{
  int iVar1;
  
  if (((DAT_00952668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952668), iVar1 != 0)) {
    DAT_00952804 = 1;
    DAT_009527f8 = 0x76823599b4cbb4ba;
    DAT_00952800 = 0xdbdbb5fa;
    __cxa_atexit(FUN_003f0f98,&DAT_009527f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952668);
    return;
  }
  return;
}


/* ELF VA 0x002f0f54 | FUN_003f0f54 */

void FUN_003f0f54(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x15e747e9dbbfc795;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdbbfc795;
  }
  return;
}


/* ELF VA 0x002f0f98 | FUN_003f0f98 */

void FUN_003f0f98(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f0fa8 | FUN_003f0fa8 */

void FUN_003f0fa8(void)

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
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xea479451620293fd;
  local_60 = 0xea479151650298fd;
  uStack_48 = 0xea479c5155039ffd;
  uStack_50 = 0x7727f13c35f39bfd;
  uStack_38 = 0x333553fa98;
  local_40 = 0x8716f0a1590395fd;
  uStack_33 = 0x8622f1;
  uStack_30 = 0x81cb66fbad;
  uStack_78 = 0x87b79151670286fd;
  local_80 = 0x2aa711b1d5956d56;
  uStack_68 = 0xe94701313567fb90;
  uStack_70 = 0x8727f13d356dfb97;
                    /* catch() { ... } // from try @ 003f10ac with catch @ 003f1024 */
  if (((DAT_00952680 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952680), iVar2 != 0)) {
    FUN_003f1098(&DAT_00953020,&local_80);
    __cxa_atexit(FUN_003f1350,&DAT_00953020,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952680);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f1098 | FUN_003f1098 */

void FUN_003f1098(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 003f109c to 004f10ab has its CatchHandler @ 003f10d0 */
  param_1[0x55] = 1;
  *param_1 = *param_2;
                    /* try { // try from 003f10ac to 004f10fb has its CatchHandler @ 003f1024 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 003f109c with catch @ 003f10d0 */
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
                    /* catch() { ... } // from try @ 003f1248 with catch @ 003f11c0 */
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
                    /* try { // try from 003f1238 to 004f1247 has its CatchHandler @ 003f126c */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 003f1248 to 004f1297 has its CatchHandler @ 003f11c0 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 003f1238 with catch @ 003f126c */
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
  return;
}


/* ELF VA 0x002f1350 | FUN_003f1350 */

void FUN_003f1350(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
                    /* catch() { ... } // from try @ 003f13f0 with catch @ 003f135c */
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


/* ELF VA 0x002f136c | FUN_003f136c */

void FUN_003f136c(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x296a9948f6b9268e;
  local_70 = 0x286b997ff71b7cde;
  uStack_58 = 0x4705f31babea4cdf;
  uStack_60 = 0x4705cb1a07b026b2;
  uStack_48 = 0xd9b83ca24a5e855f;
  local_50 = 0xd95a9870f78f272f;
  uStack_38 = 0x4105f31ba6ea4fdf;
  uStack_40 = 0x4605fd1b99eb48df;
  local_30 = 0xf72e;
  uStack_88 = 0x29f5cb1a99eb66df;
  local_90 = 0x84e5798a667db174;
  uStack_78 = 0x7b04ca1aa7ea7fde;
  uStack_80 = 0x7904f91b9bebd7b7;
                    /* try { // try from 003f13f0 to 004f143f has its CatchHandler @ 003f135c */
  if (((DAT_00952698 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952698), iVar2 != 0)) {
    FUN_003f1464(&DAT_00953500,&local_90);
                    /* catch() { ... } // from try @ 003f13e0 with catch @ 003f1414 */
    __cxa_atexit(FUN_003f1784,&DAT_00953500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952698);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003f13e0 to 004f13ef has its CatchHandler @ 003f1414 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f1464 | FUN_003f1464 */

void FUN_003f1464(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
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
                    /* catch() { ... } // from try @ 003f16b8 with catch @ 003f162c */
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
                    /* try { // try from 003f16a8 to 004f16b7 has its CatchHandler @ 003f16e4 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* try { // try from 003f16b8 to 004f170f has its CatchHandler @ 003f162c */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
                    /* catch() { ... } // from try @ 003f16a8 with catch @ 003f16e4 */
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
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002f1784 | FUN_003f1784 */

void FUN_003f1784(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002f17a0 | FUN_003f17a0 */

void FUN_003f17a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xba30691ae959d526;
  local_40 = 0xaa662d4fa649d466;
  local_30 = 0x49;
  if (((DAT_009526b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009526b0), iVar2 != 0)) {
    FUN_003f18b8(&DAT_0095287d,&local_40);
    __cxa_atexit(FUN_003f1950,&DAT_0095287d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009526b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f1880 | FUN_003f1880 */

void FUN_003f1880(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x49;
    param_1[1] = param_1[1] ^ 0xc9035f3fc93da749;
    *param_1 = *param_1 ^ 0xc9035f3fc93da749;
  }
  return;
}


/* ELF VA 0x002f18b8 | FUN_003f18b8 */

void FUN_003f18b8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002f1950 | FUN_003f1950 */

void FUN_003f1950(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002f1960 | FUN_003f1960 */

void FUN_003f1960(void)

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
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x39ee7d1a1bdd638c;
  local_60 = 0x8a36df3154cd62cc;
  uStack_48 = 0x55838df4eb01c15e;
  uStack_50 = 0x39e37df3eb0ec153;
  uStack_38 = 0xe90e1d91b9689232;
  local_40 = 0x69822590bb68a133;
  uStack_78 = 0x57831291ba688933;
  local_80 = 0x9415eb077dff5798;
  uStack_68 = 0xc9691891b968a833;
  uStack_70 = 0x6a821a91b768aa33;
  if (((DAT_009526c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009526c8), iVar2 != 0)) {
    FUN_003f1a48(&DAT_00952ea0,&local_80);
    __cxa_atexit(FUN_003f1cd8,&DAT_00952ea0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009526c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f1a48 | FUN_003f1a48 */

void FUN_003f1a48(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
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
                    /* catch() { ... } // from try @ 003f1c50 with catch @ 003f1bec */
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
                    /* try { // try from 003f1c3c to 004f1c4f has its CatchHandler @ 003f1c64 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 003f1c50 to 004f1c7b has its CatchHandler @ 003f1bec */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
                    /* catch() { ... } // from try @ 003f1c3c with catch @ 003f1c64 */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* try { // try from 003f1c7c to 004f1d47 has its CatchHandler @ 003f1c7c
                       catch() { ... } // from try @ 003f1c7c with catch @ 003f1c7c
                       catch() { ... } // from try @ 003f1dd8 with catch @ 003f1c7c */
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
  return;
}


/* ELF VA 0x002f1cd8 | FUN_003f1cd8 */

void FUN_003f1cd8(undefined8 *param_1)

{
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


/* ELF VA 0x002f1cf0 | FUN_003f1cf0 */

void FUN_003f1cf0(void)

{
  int iVar1;
  
  if (((DAT_009526e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009526e0), iVar1 != 0)) {
                    /* try { // try from 003f1d48 to 004f1d53 has its CatchHandler @ 003f1e04 */
    DAT_00952814 = 1;
    DAT_00952808 = 0x76b1e1ab8ed13628;
    DAT_00952810 = 0xefc03172;
    __cxa_atexit(FUN_003f1dc4,&DAT_00952808,&PTR_LOOP_008764b0);
                    /* try { // try from 003f1d6c to 004f1d73 has its CatchHandler @ 003f1e1c */
    FUN_00850a04(&DAT_009526e0);
    return;
  }
  return;
}


/* ELF VA 0x002f1d80 | FUN_003f1d80 */

void FUN_003f1d80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x19c395d9efa54507;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xefa54507;
  }
  return;
}


/* ELF VA 0x002f1dc4 | FUN_003f1dc4 */

void FUN_003f1dc4(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 003f1dcc to 004f1dd7 has its CatchHandler @ 003f1df0 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f1dd4 | FUN_003f1dd4 */

void FUN_003f1dd4(void)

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
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 003f1dd8 to 004f1e43 has its CatchHandler @ 003f1c7c */
                    /* catch() { ... } // from try @ 003f1dcc with catch @ 003f1df0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003f1d48 with catch @ 003f1e04 */
  uStack_58 = 0x7041603bc4084d3b;
  local_60 = 0x7041653bc308463b;
  uStack_48 = 0x7041683bf309413b;
  uStack_50 = 0xed21055693f9453b;
  uStack_38 = 0x599359245e;
  local_40 = 0x1d1004cbff094b3b;
  uStack_33 = 0x1c2405;
  uStack_30 = 0xeb6d6c256b;
                    /* catch() { ... } // from try @ 003f1d6c with catch @ 003f1e1c */
  uStack_78 = 0x1db1653bc108583b;
  local_80 = 0xb0a1e5db739fb390;
  uStack_68 = 0x7341f55b936d2556;
  uStack_70 = 0x1d21055793672551;
  if (((DAT_009526f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009526f8), iVar2 != 0)) {
    FUN_003f1ec4(&DAT_00953080,&local_80);
    __cxa_atexit(FUN_003f217c,&DAT_00953080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009526f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003f1e44 to 004f1eff has its CatchHandler @ 003f1e44
                       catch() { ... } // from try @ 003f1e44 with catch @ 003f1e44
                       catch() { ... } // from try @ 003f1ffc with catch @ 003f1e44 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f1ec4 | FUN_003f1ec4 */

void FUN_003f1ec4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 003f1f00 to 004f1f53 has its CatchHandler @ 003f2004 */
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
                    /* try { // try from 003f1f5c to 004f1f63 has its CatchHandler @ 003f2000 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 003f1f94 to 004f1fa3 has its CatchHandler @ 003f1ffc */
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
                    /* try { // try from 003f1ff4 to 004f1ffb has its CatchHandler @ 003f2004 */
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 003f1f94 with catch @ 003f1ffc
                       try { // try from 003f1ffc to 004f2033 has its CatchHandler @ 003f1e44 */
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 003f1f5c with catch @ 003f2000 */
                    /* catch() { ... } // from try @ 003f1f00 with catch @ 003f2004
                       catch() { ... } // from try @ 003f1ff4 with catch @ 003f2004 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 003f2138 with catch @ 003f2034 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 003f2078 to 004f2137 has its CatchHandler @ 003f2174 */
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
                    /* try { // try from 003f2138 to 004f21a7 has its CatchHandler @ 003f2034 */
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
                    /* catch() { ... } // from try @ 003f2078 with catch @ 003f2174 */
  param_1[0x54] = param_2[0x54];
  return;
}


/* ELF VA 0x002f217c | FUN_003f217c */

void FUN_003f217c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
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


/* ELF VA 0x002f2198 | FUN_003f2198 */

void FUN_003f2198(void)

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
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 003f2360 with catch @ 003f21a8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xc7bef168d0d572d4;
  local_70 = 0xc6bff15fd1772884;
  uStack_58 = 0xa9d19b3b8d861885;
  uStack_60 = 0xa9d1a33a21dc72e8;
  uStack_48 = 0x376c54826c32d105;
  local_50 = 0x378ef050d1e37375;
  uStack_38 = 0xafd19b3b80861b85;
  uStack_40 = 0xa8d1953bbf871c85;
  local_30 = 0xa374;
  uStack_88 = 0xc721a33abf873285;
  local_90 = 0x6a3111aa4011e52e;
  uStack_78 = 0x95d0a23a81862b84;
  uStack_80 = 0x97d0913bbd8783ed;
  if (((DAT_00952710 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952710), iVar2 != 0)) {
    FUN_003f2290(&DAT_00953570,&local_90);
    __cxa_atexit(FUN_003f25b0,&DAT_00953570,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952710);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003f2208 to 004f235f has its CatchHandler @ 003f2360 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f2290 | FUN_003f2290 */

void FUN_003f2290(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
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
                    /* catch() { ... } // from try @ 003f2208 with catch @ 003f2360
                       try { // try from 003f2360 to 004f2393 has its CatchHandler @ 003f21a8 */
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
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002f25b0 | FUN_003f25b0 */

void FUN_003f25b0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002f25cc | FUN_003f25cc */

void FUN_003f25cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9e0483c087d203ea;
  local_40 = 0x8245c197c6c304b0;
  local_30 = 0x9f;
                    /* catch() { ... } // from try @ 003f2744 with catch @ 003f2608
                       catch() { ... } // from try @ 003f27cc with catch @ 003f2608
                       catch() { ... } // from try @ 003f2854 with catch @ 003f2608
                       catch() { ... } // from try @ 003f28e0 with catch @ 003f2608
                       catch() { ... } // from try @ 003f296c with catch @ 003f2608
                       catch() { ... } // from try @ 003f29f8 with catch @ 003f2608
                       catch() { ... } // from try @ 003f2a84 with catch @ 003f2608
                       catch() { ... } // from try @ 003f2b10 with catch @ 003f2608
                       catch() { ... } // from try @ 003f2b9c with catch @ 003f2608
                       catch() { ... } // from try @ 003f2c28 with catch @ 003f2608
                       catch() { ... } // from try @ 003f2cb4 with catch @ 003f2608
                       catch() { ... } // from try @ 003f2d40 with catch @ 003f2608
                       catch() { ... } // from try @ 003f2dcc with catch @ 003f2608
                       catch() { ... } // from try @ 003f311c with catch @ 003f2608
                       catch() { ... } // from try @ 003f3214 with catch @ 003f2608
                       catch() { ... } // from try @ 003f32d4 with catch @ 003f2608
                       catch() { ... } // from try @ 003f3630 with catch @ 003f2608
                       catch() { ... } // from try @ 003f36b0 with catch @ 003f2608
                       catch() { ... } // from try @ 003f3730 with catch @ 003f2608
                       catch() { ... } // from try @ 003f37b0 with catch @ 003f2608
                       catch() { ... } // from try @ 003f3830 with catch @ 003f2608
                       catch() { ... } // from try @ 003f392c with catch @ 003f2608
                       catch() { ... } // from try @ 003f3cdc with catch @ 003f2608
                       catch() { ... } // from try @ 003f3d1c with catch @ 003f2608
                       catch() { ... } // from try @ 003f40bc with catch @ 003f2608
                       catch() { ... } // from try @ 003f40fc with catch @ 003f2608
                       catch() { ... } // from try @ 003f41cc with catch @ 003f2608
                       catch() { ... } // from try @ 003f4288 with catch @ 003f2608
                       catch() { ... } // from try @ 003f4534 with catch @ 003f2608
                       catch() { ... } // from try @ 003f45d0 with catch @ 003f2608
                       catch() { ... } // from try @ 003f466c with catch @ 003f2608
                       catch() { ... } // from try @ 003f46ec with catch @ 003f2608
                       catch() { ... } // from try @ 003f47f4 with catch @ 003f2608
                       catch() { ... } // from try @ 003f49f8 with catch @ 003f2608
                       catch() { ... } // from try @ 003f4bb0 with catch @ 003f2608
                       catch() { ... } // from try @ 003f4c78 with catch @ 003f2608
                       catch() { ... } // from try @ 003f5dec with catch @ 003f2608 */
                    /* try { // try from 003f263c to 004f2647 has its CatchHandler @ 003f6680 */
  if (((DAT_00952728 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952728), iVar2 != 0)) {
    FUN_003f26e0(&DAT_0095288f,&local_40);
    __cxa_atexit(FUN_003f2778,&DAT_0095288f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952728);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f26ac | FUN_003f26ac */

void FUN_003f26ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x9f;
    param_1[1] = param_1[1] ^ 0xed37b5e5a7b7779f;
    *param_1 = *param_1 ^ 0xed37b5e5a7b7779f;
  }
  return;
}


/* ELF VA 0x002f26e0 | FUN_003f26e0 */

void FUN_003f26e0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 003f273c to 004f2743 has its CatchHandler @ 003f679c */
  param_1[10] = param_2[10];
                    /* try { // try from 003f2744 to 004f27c3 has its CatchHandler @ 003f2608 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x002f2778 | FUN_003f2778 */

void FUN_003f2778(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002f2788 | FUN_003f2788 */

void FUN_003f2788(void)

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
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb90c5b2ac3ba3d56;
  local_60 = 0x6c3ff0382ab3a0c;
  uStack_48 = 0xd561abc43367999e;
  uStack_50 = 0xb9015bc333689993;
                    /* try { // try from 003f27c4 to 004f27cb has its CatchHandler @ 003f66b8 */
  uStack_38 = 0x69ec3ba1610ecaf2;
  local_40 = 0xe96003a0630ef9f3;
  uStack_78 = 0xd76134a1620ed1f3;
  local_80 = 0x14f7cd37a5990f58;
                    /* try { // try from 003f27cc to 004f284b has its CatchHandler @ 003f2608 */
  uStack_68 = 0x498b3ea1610ef0f3;
  uStack_70 = 0xea603ca16f0ef2f3;
  if (((DAT_00952740 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952740), iVar2 != 0)) {
    FUN_003f2870(&DAT_00952f00,&local_80);
    __cxa_atexit(FUN_003f2b00,&DAT_00952f00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952740);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f2870 | FUN_003f2870 */

void FUN_003f2870(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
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
                    /* try { // try from 003f28d8 to 004f28df has its CatchHandler @ 003f66b0 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 003f28e0 to 004f2963 has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f2964 to 004f296b has its CatchHandler @ 003f66ac */
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 003f296c to 004f29ef has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f29f0 to 004f29f7 has its CatchHandler @ 003f66a8 */
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 003f29f8 to 004f2a7b has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f2a7c to 004f2a83 has its CatchHandler @ 003f66a4 */
  param_1[0x40] = param_2[0x40];
                    /* try { // try from 003f2a84 to 004f2b07 has its CatchHandler @ 003f2608 */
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
  return;
}


/* ELF VA 0x002f2b00 | FUN_003f2b00 */

void FUN_003f2b00(undefined8 *param_1)

{
                    /* try { // try from 003f2b08 to 004f2b0f has its CatchHandler @ 003f66a0 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
                    /* try { // try from 003f2b10 to 004f2b93 has its CatchHandler @ 003f2608 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f2b18 | FUN_003f2b18 */

void FUN_003f2b18(void)

{
  int iVar1;
  
  if (((DAT_00952758 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952758), iVar1 != 0)) {
    DAT_009527d8 = 0xbc8a35b344d53e38;
    DAT_009527e0 = 0x1a12863;
    __cxa_atexit(FUN_003f2bf8,&DAT_009527d8,&PTR_LOOP_008764b0);
                    /* try { // try from 003f2b94 to 004f2b9b has its CatchHandler @ 003f669c */
                    /* try { // try from 003f2b9c to 004f2c1f has its CatchHandler @ 003f2608 */
    FUN_00850a04(&DAT_00952758);
    return;
  }
  return;
}


/* ELF VA 0x002f2ba0 | FUN_003f2ba0 */

void FUN_003f2ba0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x17;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4d;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xa1;
    *param_1 = *param_1 ^ 0xc9e547c32ba14d17;
  }
  return;
}


/* ELF VA 0x002f2bf8 | FUN_003f2bf8 */

void FUN_003f2bf8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f2c08 | FUN_003f2c08 */

void FUN_003f2c08(void)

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
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 003f2c20 to 004f2c27 has its CatchHandler @ 003f6698 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003f2c28 to 004f2cab has its CatchHandler @ 003f2608 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xf2451a71c0e295fb;
  local_60 = 0xf2451f71c7e29efb;
  uStack_48 = 0xf2451271f7e399fb;
  uStack_50 = 0x6f257f1c97139dfb;
  uStack_38 = 0x1397b3fc9e;
  local_40 = 0x9f147e81fbe393fb;
  uStack_33 = 0x9e207f;
  uStack_30 = 0xa16986fdab;
  uStack_78 = 0x9fb51f71c5e280fb;
  local_80 = 0x32a59f9177756b50;
  uStack_68 = 0xf1458f119787fd96;
  uStack_70 = 0x9f257f1d978dfd91;
  if (((DAT_00952770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952770), iVar2 != 0)) {
    FUN_003f2cf8(&DAT_009530e0,&local_80);
                    /* try { // try from 003f2cac to 004f2cb3 has its CatchHandler @ 003f6694 */
                    /* try { // try from 003f2cb4 to 004f2d37 has its CatchHandler @ 003f2608 */
    __cxa_atexit(FUN_003f2fb0,&DAT_009530e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f2cf8 | FUN_003f2cf8 */

void FUN_003f2cf8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 003f2d38 to 004f2d3f has its CatchHandler @ 003f6690 */
  param_1[6] = param_2[6];
                    /* try { // try from 003f2d40 to 004f2dc3 has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f2dc4 to 004f2dcb has its CatchHandler @ 003f668c */
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 003f2dcc to 004f30c3 has its CatchHandler @ 003f2608 */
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
  return;
}


/* ELF VA 0x002f2fb0 | FUN_003f2fb0 */

void FUN_003f2fb0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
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


/* ELF VA 0x002f2fcc | FUN_003f2fcc */

void FUN_003f2fcc(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xa7cc5d2aa4c3b834;
  local_70 = 0xa6cd5d1da561e264;
  uStack_58 = 0xc9a33779f990d265;
  uStack_60 = 0xc9a30f7855cab808;
  uStack_48 = 0x571ef8c018241be5;
  local_50 = 0x57fc5c12a5f5b995;
  uStack_38 = 0xcfa33779f490d165;
  uStack_40 = 0xc8a33979cb91d665;
  local_30 = 0x6994;
  uStack_88 = 0xa7530f78cb91f865;
  local_90 = 0xa43bde834072fce;
  uStack_78 = 0xf5a20e78f590e164;
  uStack_80 = 0xf7a23d79c991490d;
  if (((DAT_00952788 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952788), iVar2 != 0)) {
    FUN_003f30c4(&DAT_009535e0,&local_90);
    __cxa_atexit(FUN_003f33e4,&DAT_009535e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952788);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f30c4 | FUN_003f30c4 */

void FUN_003f30c4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 003f3114 to 004f311b has its CatchHandler @ 003f6320 */
  param_1[8] = param_2[8];
                    /* try { // try from 003f311c to 004f320b has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f320c to 004f3213 has its CatchHandler @ 003f6400 */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 003f3214 to 004f32cb has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f32cc to 004f32d3 has its CatchHandler @ 003f6324 */
  param_1[0x3f] = param_2[0x3f];
                    /* try { // try from 003f32d4 to 004f330f has its CatchHandler @ 003f2608 */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* try { // try from 003f3310 to 004f331b has its CatchHandler @ 003f6364 */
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
                    /* try { // try from 003f33cc to 004f33d7 has its CatchHandler @ 003f5e68 */
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002f33e4 | FUN_003f33e4 */

void FUN_003f33e4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002f3400 | FUN_003f3400 */

void FUN_003f3400(void)

{
  int iVar1;
  
  if (((DAT_009527a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009527a0), iVar1 != 0)) {
    DAT_00952828 = 0x255ee01e745617a2;
    DAT_00952830 = 0x624710e2;
    DAT_00952834 = 0x16b;
    __cxa_atexit(FUN_003f34e4,&DAT_00952828,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009527a0);
    return;
  }
  return;
}


/* ELF VA 0x002f3490 | FUN_003f3490 */

void FUN_003f3490(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6b;
    *param_1 = *param_1 ^ 0x573b8d6b0733658d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x733658d;
  }
  return;
}


/* ELF VA 0x002f34e4 | FUN_003f34e4 */

void FUN_003f34e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f34f4 | FUN_003f34f4 */

void FUN_003f34f4(void)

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
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x327fe8e7b882f1cf;
  local_60 = 0x327fede7bf82facf;
  uStack_48 = 0x327fe0e78f83fdcf;
  uStack_50 = 0xaf1f8d8aef73f9cf;
  uStack_38 = 0x85efd398aa;
  local_40 = 0x5f2e8c178383f7cf;
  uStack_33 = 0x5e1a8d;
  uStack_30 = 0x3711e6999f;
  uStack_78 = 0x5f8fede7bd82e4cf;
  local_80 = 0xf29f6d070f150f64;
  uStack_68 = 0x317f7d87efe799a2;
  uStack_70 = 0x5f1f8d8befed99a5;
                    /* try { // try from 003f3578 to 004f362f has its CatchHandler @ 003f679c */
  if (((DAT_009527b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009527b8), iVar2 != 0)) {
    FUN_003f35e4(&DAT_00953140,&local_80);
    __cxa_atexit(FUN_003f389c,&DAT_00953140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009527b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f35e4 | FUN_003f35e4 */

void FUN_003f35e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 003f3630 to 004f36a7 has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f36a8 to 004f36af has its CatchHandler @ 003f6654 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 003f36b0 to 004f3727 has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f3728 to 004f372f has its CatchHandler @ 003f6644 */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 003f3730 to 004f37a7 has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f37a8 to 004f37af has its CatchHandler @ 003f6634 */
  param_1[0x37] = param_2[0x37];
                    /* try { // try from 003f37b0 to 004f3827 has its CatchHandler @ 003f2608 */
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
                    /* try { // try from 003f3828 to 004f382f has its CatchHandler @ 003f6624 */
  param_1[0x47] = param_2[0x47];
                    /* try { // try from 003f3830 to 004f3923 has its CatchHandler @ 003f2608 */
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
  return;
}


/* ELF VA 0x002f389c | FUN_003f389c */

void FUN_003f389c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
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


/* ELF VA 0x002f38b8 | FUN_003f38b8 */

void FUN_003f38b8(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xfbac8508cc3fe0e4;
  local_70 = 0xfaad853fcd9dbab4;
  uStack_58 = 0x95c3ef5b916c8ab5;
  uStack_60 = 0x95c3d75a3d36e0d8;
  uStack_48 = 0xb7e20e270d84335;
  local_50 = 0xb9c8430cd09e145;
  uStack_38 = 0x93c3ef5b9c6c89b5;
  uStack_40 = 0x94c3e15ba36d8eb5;
  local_30 = 0x3144;
  uStack_88 = 0xfb33d75aa36da0b5;
  local_90 = 0x562365ca5cfb771e;
  uStack_78 = 0xa9c2d65a9d6cb9b4;
  uStack_80 = 0xabc2e55ba16d11dd;
  if (((DAT_009527d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009527d0), iVar2 != 0)) {
    FUN_003f39b0(&DAT_00953650,&local_90);
    __cxa_atexit(FUN_003f3cd0,&DAT_00953650,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009527d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003f3924 to 004f392b has its CatchHandler @ 003f66e8 */
                    /* try { // try from 003f392c to 004f3cd3 has its CatchHandler @ 003f2608 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f39b0 | FUN_003f39b0 */

void FUN_003f39b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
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
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x002f3cd0 | FUN_003f3cd0 */

void FUN_003f3cd0(undefined8 *param_1)

{
                    /* try { // try from 003f3cd4 to 004f3cdb has its CatchHandler @ 003f66f8 */
  *(undefined2 *)(param_1 + 0xc) = 0;
                    /* try { // try from 003f3cdc to 004f3d13 has its CatchHandler @ 003f2608 */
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


/* ELF VA 0x002f3cec | FUN_003f3cec */

void FUN_003f3cec(undefined8 param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003f3d14 to 004f3d1b has its CatchHandler @ 003f66f8 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003f3d1c to 004f40b3 has its CatchHandler @ 003f2608 */
  if (((DAT_00952178 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952178), iVar2 != 0)) {
    DAT_00952100 = 0;
    DAT_00952108 = 0;
    DAT_00952110 = 0;
    local_4c = 1;
    FUN_003f3f14(&DAT_00952118,&local_4c,"start_dialog");
    local_50 = 2;
    FUN_003f3f14(&DAT_00952130,&local_50,"wait_captcha");
    local_54 = 3;
    FUN_003f3f68(&DAT_00952148,&local_54,"wait_time");
    local_58 = 4;
    FUN_003f3f68(&DAT_00952160,&local_58,"wait_chat");
    __cxa_atexit(FUN_003f3fe4,0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00952178);
  }
  uVar3 = FUN_003c31b4(&DAT_00952108,param_1);
  puVar4 = &DAT_00952100;
  if ((uVar3 & 1) == 0) {
    uVar3 = FUN_003c31b4(&DAT_00952120,param_1);
    puVar4 = &DAT_00952118;
    if ((uVar3 & 1) == 0) {
      uVar3 = FUN_003c31b4(&DAT_00952138,param_1);
      puVar4 = &DAT_00952130;
      if ((uVar3 & 1) == 0) {
        uVar3 = FUN_003c31b4(&DAT_00952150,param_1);
        puVar4 = &DAT_00952148;
        if ((uVar3 & 1) == 0) {
          uVar3 = FUN_003c31b4(&DAT_00952168,param_1);
          puVar4 = &DAT_00952160;
          if ((uVar3 & 1) == 0) {
            puVar4 = &DAT_00952100;
          }
        }
      }
    }
  }
  *param_2 = *puVar4;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002f3f14 | FUN_003f3f14 */

void FUN_003f3f14(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = uVar1;
  FUN_003f4180(param_1 + 2,param_3);
  return;
}


/* ELF VA 0x002f3f68 | FUN_003f3f68 */

void FUN_003f3f68(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = uVar1;
  FUN_003f425c(param_1 + 2,param_3);
  return;
}


/* ELF VA 0x002f3fbc | FUN_003f3fbc */

void FUN_003f3fbc(long param_1)

{
  FUN_00366678(param_1 + 0x10,*(undefined1 *)(param_1 + 8));
  return;
}


/* ELF VA 0x002f3fe4 | FUN_003f3fe4 */

void FUN_003f3fe4(void)

{
  FUN_00366678(&DAT_00952170,DAT_00952168);
  FUN_00366678(&DAT_00952158,DAT_00952150);
  FUN_00366678(&DAT_00952140,DAT_00952138);
  FUN_00366678(&DAT_00952128,DAT_00952120);
  FUN_00366678(&DAT_00952110,DAT_00952108);
  return;
}


/* ELF VA 0x002f4050 | FUN_003f4050 */

void FUN_003f4050(void)

{
  FUN_00366678(&DAT_009521f0,DAT_009521e8);
  FUN_00366678(&DAT_009521d8,DAT_009521d0);
  FUN_00366678(&DAT_009521c0,DAT_009521b8);
  FUN_00366678(&DAT_009521a8,DAT_009521a0);
  FUN_00366678(&DAT_00952190,DAT_00952188);
                    /* try { // try from 003f40b4 to 004f40bb has its CatchHandler @ 003f66f8 */
  return;
}


/* ELF VA 0x002f40bc | _INIT_22 */

void _INIT_22(void)

{
                    /* try { // try from 003f40f4 to 004f40fb has its CatchHandler @ 003f66f8 */
                    /* try { // try from 003f40fc to 004f41c3 has its CatchHandler @ 003f2608 */
  DAT_00952958 = 0;
  DAT_00952950 = 0;
  DAT_00952948 = 0;
  __cxa_atexit(FUN_003e4720,&DAT_00952948,&PTR_LOOP_008764b0);
  DAT_009520d0 = 0;
  DAT_009520d8 = 0;
  DAT_009520c8 = 0;
  __cxa_atexit(FUN_002e61bc,&DAT_009520c8,&PTR_LOOP_008764b0);
  DAT_009520e8 = 0;
  DAT_009520f0 = 0;
  DAT_009520e0 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_009520e0,&PTR_LOOP_008764b0);
  DAT_00952968 = 0;
  DAT_00952978 = 0;
  DAT_00952970 = 0;
  __cxa_atexit(FUN_003e4720,&DAT_00952968,&PTR_LOOP_008764b0);
  DAT_00952214 = 0;
  DAT_0095220c = 0;
  return;
}


/* ELF VA 0x002f4180 | FUN_003f4180 */

void FUN_003f4180(undefined1 *param_1,char *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  size_t __n;
  undefined1 *__dest;
  
  FUN_00366678(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar2 = (ulong *)FUN_0086ab34(0x18);
                    /* try { // try from 003f41c4 to 004f41cb has its CatchHandler @ 003f66f8 */
  __n = strlen(param_2);
                    /* try { // try from 003f41cc to 004f427f has its CatchHandler @ 003f2608 */
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar2);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_003f4220;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_003f4220:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x002f425c | FUN_003f425c */

void FUN_003f425c(undefined1 *param_1,char *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  size_t __n;
  undefined1 *__dest;
  
                    /* try { // try from 003f4280 to 004f4287 has its CatchHandler @ 003f6524 */
  FUN_00366678(param_1 + 8,*param_1);
                    /* try { // try from 003f4288 to 004f42df has its CatchHandler @ 003f2608 */
  *param_1 = 3;
  puVar2 = (ulong *)FUN_0086ab34(0x18);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar2);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_003f42fc;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
                    /* try { // try from 003f42e0 to 004f42f3 has its CatchHandler @ 003f630c */
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_003f42fc:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x002f4338 | FUN_003f4338 */

void FUN_003f4338(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002f4350 | FUN_003f4350 */

void FUN_003f4350(byte *param_1,uint *param_2)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  if (bVar1 < 6) {
    if (bVar1 == 4) {
      uVar4 = (uint)param_1[8];
    }
    else {
      if (bVar1 != 5) {
LAB_003f43a8:
        uVar3 = FUN_0086ac5c(0x20);
                    /* try { // try from 003f43c4 to 004f4533 has its CatchHandler @ 003f679c */
        local_58 = FUN_00365b9c(param_1);
        FUN_00365b08(auStack_50,"type must be number, but is ",&local_58);
        FUN_00365918(uVar3,0x12e,auStack_50,param_1);
        if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
        }
        goto LAB_003f44b0;
      }
LAB_003f4390:
      uVar4 = *(uint *)(param_1 + 8);
    }
  }
  else {
    if (bVar1 != 7) {
      if (bVar1 != 6) goto LAB_003f43a8;
      goto LAB_003f4390;
    }
    uVar4 = (uint)*(double *)(param_1 + 8);
  }
  *param_2 = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_003f44b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f44b4 | FUN_003f44b4 */

void FUN_003f44b4(undefined1 *param_1,int *param_2)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (((DAT_009521f8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009521f8), iVar3 != 0)) {
                    /* try { // try from 003f45d0 to 004f461f has its CatchHandler @ 003f2608 */
    DAT_00952180 = 0;
    DAT_00952188 = 0;
    DAT_00952190 = 0;
    local_3c = 1;
    FUN_003f3f14(&LAB_00952198,&local_3c,"start_dialog");
    local_40 = 2;
    FUN_003f3f14(&DAT_009521b0,&local_40,"wait_captcha");
    local_44 = 3;
                    /* try { // try from 003f4620 to 004f466b has its CatchHandler @ 003f65cc */
    FUN_003f3f68(&DAT_009521c8,&local_44,"wait_time");
    local_48 = 4;
    FUN_003f3f68(&DAT_009521e0,&local_48,"wait_chat");
                    /* try { // try from 003f466c to 004f46e3 has its CatchHandler @ 003f2608 */
    __cxa_atexit(FUN_003f4050,0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009521f8);
  }
  iVar3 = *param_2;
  puVar5 = &DAT_00952180;
                    /* try { // try from 003f4534 to 004f4583 has its CatchHandler @ 003f2608 */
  if ((((DAT_00952180 != iVar3) && (puVar5 = &LAB_00952198, LAB_00952198 != iVar3)) &&
      (puVar5 = &DAT_009521b0, DAT_009521b0 != iVar3)) &&
     ((puVar5 = &DAT_009521c8, DAT_009521c8 != iVar3 &&
      (puVar5 = &DAT_009521e0, DAT_009521e0 != iVar3)))) {
    puVar5 = &DAT_00952180;
  }
  FUN_0036dc54(local_58,puVar5 + 2);
  uVar1 = *param_1;
  *param_1 = local_58[0];
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_50;
                    /* try { // try from 003f4584 to 004f45cf has its CatchHandler @ 003f65ec */
  local_58[0] = uVar1;
  local_50 = uVar4;
  FUN_00366678(&local_50);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002f470c | FUN_003f470c */

void FUN_003f470c(undefined8 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)param_1[2];
  if (puVar8 == puVar7) {
    param_1[5] = 0;
    uVar5 = 0;
    puVar8 = puVar7;
  }
  else {
    uVar6 = param_1[4];
    uVar5 = param_1[5] + uVar6;
    puVar9 = puVar7 + (uVar6 >> 7);
    pbVar2 = (byte *)*puVar9;
    pbVar10 = pbVar2 + (uVar6 & 0x7f) * 0x20;
    pbVar1 = (byte *)(*(long *)((long)puVar7 + (uVar5 >> 4 & 0xffffffffffffff8)) +
                     (uVar5 & 0x7f) * 0x20);
    if (pbVar10 != pbVar1) {
      do {
        if ((*pbVar10 & 1) == 0) {
          lVar3 = (long)(pbVar10 + 0x20) - (long)pbVar2;
        }
        else {
          free(*(void **)(pbVar10 + 0x10));
          pbVar2 = (byte *)*puVar9;
          lVar3 = (long)(pbVar10 + 0x20) - (long)pbVar2;
        }
        pbVar10 = pbVar10 + 0x20;
        if (lVar3 == 0x1000) {
          puVar9 = puVar9 + 1;
          pbVar2 = (byte *)*puVar9;
          pbVar10 = pbVar2;
        }
      } while (pbVar10 != pbVar1);
      puVar7 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar3 = (long)puVar8 - (long)puVar7;
    while (uVar5 = lVar3 >> 3, 2 < uVar5) {
      free((void *)*puVar7);
      puVar8 = (undefined8 *)param_1[2];
                    /* try { // try from 003f47ec to 004f47f3 has its CatchHandler @ 003f6590 */
      puVar7 = (undefined8 *)(param_1[1] + 8);
                    /* try { // try from 003f47f4 to 004f4977 has its CatchHandler @ 003f2608 */
      param_1[1] = puVar7;
      lVar3 = (long)puVar8 - (long)puVar7;
    }
  }
  if (uVar5 == 1) {
    uVar4 = 0x40;
  }
  else {
    if (uVar5 != 2) goto LAB_003f4844;
    uVar4 = 0x80;
  }
  param_1[4] = uVar4;
LAB_003f4844:
  if (puVar7 != puVar8) {
    do {
      puVar9 = puVar7 + 1;
      free((void *)*puVar7);
      puVar7 = puVar9;
    } while (puVar9 != puVar8);
    lVar3 = param_1[2];
    if (lVar3 != param_1[1]) {
      param_1[2] = lVar3 + ((param_1[1] - lVar3) + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x002f48bc | FUN_003f48bc */

bool FUN_003f48bc(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00953798;
  if (DAT_00953798 != 0) {
    iVar2 = FUN_004a4ab4();
    return (uint)(iVar2 - iVar1) < 0xfa;
  }
  return false;
}


/* ELF VA 0x002f4910 | FUN_003f4910 */

void FUN_003f4910(void)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined **local_198 [2];
  undefined1 auStack_188 [16];
  byte abStack_178 [152];
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_00953790 == 0) {
    if (((DAT_00953830 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00953830), iVar3 != 0)) {
      FUN_003f7f30();
      if (DAT_00953bea != '\0') {
        DAT_00953ba0 = DAT_00953ba0 ^ 0x1ff1a10b71ffd95b;
        DAT_00953ba8 = DAT_00953ba8 ^ 0x1ff1a10b71ffd95b;
        DAT_00953be8 = DAT_00953be8 ^ 0x5b;
        DAT_00953bb0 = DAT_00953bb0 ^ 0x1ff1a10b71ffd95b;
        DAT_00953bb8 = DAT_00953bb8 ^ 0x1ff1a10b71ffd95b;
        DAT_00953bc8 = DAT_00953bc8 ^ 0x1ff1a10b71ffd95b;
        DAT_00953bc0 = DAT_00953bc0 ^ 0x1ff1a10b71ffd95b;
        DAT_00953be9 = DAT_00953be9 ^ 0xd9;
        DAT_00953bd0 = DAT_00953bd0 ^ 0x1ff1a10b71ffd95b;
        DAT_00953bd8 = DAT_00953bd8 ^ 0x1ff1a10b71ffd95b;
        DAT_00953be0 = DAT_00953be0 ^ 0x1ff1a10b71ffd95b;
        DAT_00953bea = '\0';
      }
      DAT_00953828 = &DAT_00953ba0;
      FUN_00850a04(&DAT_00953830);
    }
    puVar2 = DAT_00953828;
    FUN_00362f74(local_198,DAT_00953828,4);
                    /* try { // try from 003f4978 to 004f49f7 has its CatchHandler @ 003f679c */
    if ((abStack_178[(long)local_198[0][-3]] & 5) == 0) {
      lVar4 = FUN_007bb6e4();
      uVar6 = *(undefined8 *)(lVar4 + 0x30);
      fVar7 = *(float *)(lVar4 + 0xc);
      uVar5 = FUN_007ea1cc(uVar6);
      DAT_00953790 = FUN_007dd170((fVar7 * 30.0) / 1080.0,uVar6,puVar2,0,uVar5);
    }
    else {
                    /* try { // try from 003f4b20 to 004f4b27 has its CatchHandler @ 003f6708 */
      if (((DAT_00953848 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00953848), iVar3 != 0)) {
        FUN_003f8290();
        FUN_003f84cc(&DAT_00953b03);
        DAT_00953840 = &DAT_00953b03;
        FUN_00850a04(&DAT_00953848);
      }
      FUN_007b14c0(DAT_00953840,puVar2);
    }
                    /* try { // try from 003f49f8 to 004f4b1f has its CatchHandler @ 003f2608 */
    local_198[0] = &PTR_FUN_00879c00;
    appuStack_e0[0] = &PTR_FUN_00879c28;
    FUN_0082b42c(auStack_188);
    FUN_00829bcc(local_198,&PTR_DAT_00879c40);
    thunk_FUN_00829674(appuStack_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f4ba4 | FUN_003f4ba4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f4ba4(void *param_1,ulong param_2,undefined4 param_3)

{
  uint uVar1;
  ulong uVar2;
  size_t __n;
  undefined1 *puVar3;
  long lVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  void *__s;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  undefined8 uVar17;
  byte bVar24;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  undefined8 uVar25;
  byte bVar32;
  ulong local_78;
  ulong local_70;
  byte *local_68;
  undefined7 local_60;
  undefined1 uStack_59;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined8 local_50;
  long local_48;
  
                    /* try { // try from 003f4ba8 to 004f4baf has its CatchHandler @ 003f651c */
                    /* try { // try from 003f4bb0 to 004f4bf3 has its CatchHandler @ 003f2608 */
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((param_1 == (void *)0x0) || (param_2 - 0x2001 < 0xffffffffffffe000)) goto LAB_003f51ec;
  if (param_2 < 0x17) {
                    /* try { // try from 003f4bf4 to 004f4bff has its CatchHandler @ 003f657c */
    pbVar16 = (byte *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)param_2 << 1));
  }
  else {
    pbVar16 = (byte *)FUN_0086ab34((param_2 | 0xf) + 1);
    local_78 = (param_2 | 0xf) + 2;
    local_70 = param_2;
    local_68 = pbVar16;
  }
  memcpy(pbVar16,param_1,param_2);
  pbVar16[param_2] = 0;
  uVar9 = (ulong)((byte)local_78 >> 1);
  bVar18 = (byte)local_78 & 1;
  uVar11 = uVar9;
  if ((local_78 & 1) != 0) {
    uVar11 = local_70;
  }
  if (uVar11 != 0) {
    uVar12 = 0;
    pbVar16 = (byte *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      pbVar16 = local_68;
    }
    do {
      bVar19 = pbVar16[uVar12];
      uVar2 = uVar12 + 1;
      if ((char)bVar19 < 0) {
        uVar1 = (int)(char)bVar19 + 0x3e;
        uVar8 = (uint)(char)bVar19;
        if (uVar1 < 0x1e) {
          bVar5 = false;
          lVar14 = 1;
LAB_003f4ce4:
          if ((((uVar2 + lVar14 <= uVar11) &&
               ((bVar19 = pbVar16[uVar2], uVar8 != 0xffffffe0 || (0x9f < bVar19)))) &&
              ((uVar8 != 0xffffffed || (bVar19 < 0xa0)))) &&
             (((uVar8 != 0xfffffff0 || (0x8f < bVar19)) &&
              ((uVar8 != 0xfffffff4 || (bVar19 < 0x90)))))) {
            bVar7 = (pbVar16[uVar2] & 0xc0) == 0x80;
            if ((0x1d < (uVar1 & 0xff)) &&
               (bVar7 = (pbVar16[uVar12 + 2] & 0xc0) == 0x80 && (pbVar16[uVar2] & 0xc0) == 0x80,
               !bVar5)) {
              bVar7 = (pbVar16[uVar12 + 3] & 0xc0) == 0x80 && bVar7;
            }
                    /* try { // try from 003f4c78 to 004f4cd3 has its CatchHandler @ 003f2608 */
            if (bVar7) {
              uVar2 = uVar12 + ((int)lVar14 - 1) + 2;
              goto LAB_003f4c88;
            }
          }
        }
        else {
          if ((uVar8 & 0xfffffff0) == 0xffffffe0) {
            lVar14 = 2;
            bVar5 = true;
            goto LAB_003f4ce4;
          }
                    /* try { // try from 003f4cd4 to 004f4cdb has its CatchHandler @ 003f6548 */
          if (uVar8 + 0x10 < 5) {
            bVar5 = false;
            lVar14 = 3;
            goto LAB_003f4ce4;
          }
        }
        __s = (void *)0x0;
        local_60 = 0;
        uStack_59 = 0;
        uStack_58 = 0;
        uStack_51 = 0;
        local_50 = 0;
        __n = uVar11 * 3 + 1;
        if (uVar11 * 3 != -1) {
          if ((long)__n < 0) {
            if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
              FUN_003697b0(&local_60);
            }
            goto LAB_003f52e4;
          }
          __s = (void *)FUN_0086ab34(__n);
          memset(__s,0,__n);
        }
        FUN_007ac5e4(__s,pbVar16,uVar11 & 0xffffffff);
        thunk_FUN_00826214(&local_78,__s);
        if (__s != (void *)0x0) {
          free(__s);
        }
        uVar9 = (ulong)((byte)local_78 >> 1);
        bVar18 = (byte)local_78 & 1;
        break;
      }
LAB_003f4c88:
      uVar12 = uVar2;
    } while (uVar12 < uVar11);
  }
  pbVar15 = (byte *)((ulong)&local_78 | 1);
  pbVar16 = pbVar15;
  if (bVar18 != 0) {
    pbVar16 = local_68;
    uVar9 = local_70;
  }
  if (uVar9 != 0) {
    pbVar10 = pbVar16;
                    /* try { // try from 003f4e0c to 004f4e1b has its CatchHandler @ 003f62f8 */
    if (7 < uVar9) {
      if (uVar9 < 0x10) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar9 & 0xfffffffffffffff0;
        pbVar10 = pbVar16 + 7;
        uVar11 = uVar12;
        do {
          uVar25 = *(undefined8 *)(pbVar10 + 1);
          uVar17 = *(undefined8 *)(pbVar10 + -7);
          bVar18 = (byte)((ulong)uVar17 >> 8);
          bVar19 = (byte)((ulong)uVar17 >> 0x10);
          bVar20 = (byte)((ulong)uVar17 >> 0x18);
          bVar21 = (byte)((ulong)uVar17 >> 0x20);
          bVar22 = (byte)((ulong)uVar17 >> 0x28);
          bVar23 = (byte)((ulong)uVar17 >> 0x30);
          bVar24 = (byte)((ulong)uVar17 >> 0x38);
          bVar26 = (byte)((ulong)uVar25 >> 8);
          bVar27 = (byte)((ulong)uVar25 >> 0x10);
          bVar28 = (byte)((ulong)uVar25 >> 0x18);
          bVar29 = (byte)((ulong)uVar25 >> 0x20);
          bVar30 = (byte)((ulong)uVar25 >> 0x28);
          bVar31 = (byte)((ulong)uVar25 >> 0x30);
          bVar32 = (byte)((ulong)uVar25 >> 0x38);
          if ((bool)((byte)uVar17 < 0x20 & ~((byte)uVar17 == 10))) {
            pbVar10[-7] = 0x20;
          }
          if ((bool)(bVar18 < 0x20 & ~(bVar18 == 10))) {
            pbVar10[-6] = 0x20;
          }
          if ((bool)(bVar19 < 0x20 & ~(bVar19 == 10))) {
            pbVar10[-5] = 0x20;
          }
          if ((bool)(bVar20 < 0x20 & ~(bVar20 == 10))) {
            pbVar10[-4] = 0x20;
          }
          if ((bool)(bVar21 < 0x20 & ~(bVar21 == 10))) {
            pbVar10[-3] = 0x20;
          }
          if ((bool)(bVar22 < 0x20 & ~(bVar22 == 10))) {
            pbVar10[-2] = 0x20;
          }
          if ((bool)(bVar23 < 0x20 & ~(bVar23 == 10))) {
            pbVar10[-1] = 0x20;
          }
          if ((bool)(bVar24 < 0x20 & ~(bVar24 == 10))) {
            *pbVar10 = 0x20;
          }
          if ((bool)((byte)uVar25 < 0x20 & ~((byte)uVar25 == 10))) {
            pbVar10[1] = 0x20;
          }
          if ((bool)(bVar26 < 0x20 & ~(bVar26 == 10))) {
            pbVar10[2] = 0x20;
          }
          if ((bool)(bVar27 < 0x20 & ~(bVar27 == 10))) {
                    /* try { // try from 003f503c to 004f5043 has its CatchHandler @ 003f67a4 */
            pbVar10[3] = 0x20;
          }
          if ((bool)(bVar28 < 0x20 & ~(bVar28 == 10))) {
            pbVar10[4] = 0x20;
          }
          if ((bool)(bVar29 < 0x20 & ~(bVar29 == 10))) {
            pbVar10[5] = 0x20;
                    /* try { // try from 003f5058 to 004f505f has its CatchHandler @ 003f6710 */
          }
          if ((bool)(bVar30 < 0x20 & ~(bVar30 == 10))) {
            pbVar10[6] = 0x20;
          }
          if ((bool)(bVar31 < 0x20 & ~(bVar31 == 10))) {
            pbVar10[7] = 0x20;
          }
                    /* try { // try from 003f5074 to 004f507b has its CatchHandler @ 003f67a4 */
          if ((bool)(bVar32 < 0x20 & ~(bVar32 == 10))) {
            pbVar10[8] = 0x20;
          }
          uVar11 = uVar11 - 0x10;
          pbVar10 = pbVar10 + 0x10;
        } while (uVar11 != 0);
        if (uVar9 == uVar12) goto LAB_003f5088;
        if (((uint)uVar9 >> 3 & 1) == 0) {
          pbVar10 = pbVar16 + uVar12;
          goto LAB_003f5220;
        }
      }
      uVar11 = uVar9 & 0xfffffffffffffff8;
      pbVar10 = pbVar16 + uVar11;
      lVar14 = uVar12 - uVar11;
      pbVar13 = pbVar16 + uVar12 + 3;
      do {
        uVar17 = *(undefined8 *)(pbVar13 + -3);
        bVar18 = (byte)((ulong)uVar17 >> 8);
        bVar19 = (byte)((ulong)uVar17 >> 0x10);
        bVar20 = (byte)((ulong)uVar17 >> 0x18);
        bVar21 = (byte)((ulong)uVar17 >> 0x20);
        bVar22 = (byte)((ulong)uVar17 >> 0x28);
        bVar23 = (byte)((ulong)uVar17 >> 0x30);
        bVar24 = (byte)((ulong)uVar17 >> 0x38);
        if ((bool)((byte)uVar17 < 0x20 & ~((byte)uVar17 == 10))) {
          pbVar13[-3] = 0x20;
        }
        if ((bool)(bVar18 < 0x20 & ~(bVar18 == 10))) {
          pbVar13[-2] = 0x20;
        }
        if ((bool)(bVar19 < 0x20 & ~(bVar19 == 10))) {
          pbVar13[-1] = 0x20;
        }
        if ((bool)(bVar20 < 0x20 & ~(bVar20 == 10))) {
          *pbVar13 = 0x20;
                    /* try { // try from 003f4ecc to 004f4f6f has its CatchHandler @ 003f679c */
        }
        if ((bool)(bVar21 < 0x20 & ~(bVar21 == 10))) {
          pbVar13[1] = 0x20;
        }
        if ((bool)(bVar22 < 0x20 & ~(bVar22 == 10))) {
          pbVar13[2] = 0x20;
        }
        if ((bool)(bVar23 < 0x20 & ~(bVar23 == 10))) {
          pbVar13[3] = 0x20;
        }
        if ((bool)(bVar24 < 0x20 & ~(bVar24 == 10))) {
          pbVar13[4] = 0x20;
        }
        lVar14 = lVar14 + 8;
                    /* try { // try from 003f4e44 to 004f4e4f has its CatchHandler @ 003f62dc */
        pbVar13 = pbVar13 + 8;
      } while (lVar14 != 0);
      if (uVar9 == uVar11) goto LAB_003f5088;
    }
LAB_003f5220:
    do {
                    /* try { // try from 003f5244 to 004f5253 has its CatchHandler @ 003f62b4 */
      if ((*pbVar10 < 0x20) && (*pbVar10 != 10)) {
        *pbVar10 = 0x20;
      }
                    /* try { // try from 003f522c to 004f5233 has its CatchHandler @ 003f66ac */
      pbVar10 = pbVar10 + 1;
    } while (pbVar10 != pbVar16 + uVar9);
  }
LAB_003f5088:
  FUN_0044047c(&local_78);
                    /* try { // try from 003f5098 to 004f509f has its CatchHandler @ 003f6720 */
  FUN_00828d90(&DAT_00953734);
  pbVar16 = local_68;
  uVar6 = (byte)local_78;
                    /* try { // try from 003f50b4 to 004f50bf has its CatchHandler @ 003f61dc */
  local_60 = (undefined7)*(undefined8 *)pbVar15;
  uStack_59 = (undefined1)*(undefined8 *)(pbVar15 + 7);
  uStack_58 = (undefined7)((ulong)*(undefined8 *)(pbVar15 + 7) >> 8);
  local_78 = 0;
  local_70 = 0;
  local_68 = (byte *)0x0;
  uVar11 = DAT_00953788 + DAT_00953780;
  uVar9 = 0;
  if (_DAT_00953770 != DAT_00953768) {
    uVar9 = ((long)_DAT_00953770 - (long)DAT_00953768) * 0x10 - 1;
  }
  if (uVar9 == uVar11) {
                    /* try { // try from 003f50f4 to 004f5103 has its CatchHandler @ 003f62c8 */
    FUN_003f958c(&DAT_00953760);
    uVar11 = DAT_00953788 + DAT_00953780;
  }
  puVar3 = (undefined1 *)
           (*(long *)((long)DAT_00953768 + (uVar11 >> 4 & 0xffffffffffffff8)) +
           (uVar11 & 0x7f) * 0x20);
  *puVar3 = uVar6;
  *(ulong *)(puVar3 + 1) = CONCAT17(uStack_59,local_60);
                    /* try { // try from 003f5130 to 004f5137 has its CatchHandler @ 003f66b8 */
  *(undefined4 *)(puVar3 + 0x18) = param_3;
  *(ulong *)(puVar3 + 8) = CONCAT71(uStack_58,uStack_59);
  *(byte **)(puVar3 + 0x10) = pbVar16;
  uVar11 = DAT_00953788 + 1;
                    /* try { // try from 003f514c to 004f5157 has its CatchHandler @ 003f61c8 */
  if (0x6c < uVar11) {
    pbVar16 = (byte *)(*(long *)((long)DAT_00953768 + (DAT_00953780 >> 4 & 0xffffffffffffff8)) +
                      (DAT_00953780 & 0x7f) * 0x20);
    if ((*pbVar16 & 1) != 0) {
      DAT_00953788 = uVar11;
      free(*(void **)(pbVar16 + 0x10));
                    /* try { // try from 003f5184 to 004f518b has its CatchHandler @ 003f66b4 */
      DAT_00953788 = DAT_00953788 - 1;
    }
    DAT_00953780 = DAT_00953780 + 1;
    uVar11 = DAT_00953788;
    if (0xff < DAT_00953780) {
                    /* try { // try from 003f51a0 to 004f51ab has its CatchHandler @ 003f61b4 */
      free((void *)*DAT_00953768);
      DAT_00953768 = DAT_00953768 + 1;
      DAT_00953780 = DAT_00953780 - 0x80;
      uVar11 = DAT_00953788;
    }
  }
  DAT_00953788 = uVar11;
  DAT_008833e0 = DAT_008833e0 + 1;
                    /* try { // try from 003f51d8 to 004f51df has its CatchHandler @ 003f66b0 */
  FUN_00828dbc(&DAT_00953734);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
LAB_003f51ec:
                    /* try { // try from 003f51f4 to 004f51ff has its CatchHandler @ 003f61a0 */
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_003f52e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f52e8 | FUN_003f52e8 */

void FUN_003f52e8(char *param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  
                    /* try { // try from 003f52f0 to 004f52fb has its CatchHandler @ 003f6178 */
  iVar1 = FUN_005b8438();
  if ((param_1 != (char *)0x0) && (iVar1 == 1)) {
    sVar2 = strnlen(param_1,0x2001);
                    /* try { // try from 003f5328 to 004f532f has its CatchHandler @ 003f66a0 */
    FUN_003f4ba4(param_1,sVar2,param_2);
  }
                    /* try { // try from 003f5340 to 004f5343 has its CatchHandler @ 003f6164 */
                    /* WARNING: Could not recover jumptable at 0x003f5348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_009537e8)(param_1,param_2);
  return;
}


/* ELF VA 0x002f534c | FUN_003f534c */

void FUN_003f534c(undefined8 param_1,undefined8 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  
                    /* try { // try from 003f537c to 004f5383 has its CatchHandler @ 003f669c */
  if (((param_2 != (undefined8 *)0x0) && (param_3 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_005b8438(), iVar1 != 1)) {
                    /* try { // try from 003f5394 to 004f5397 has its CatchHandler @ 003f6150 */
    if ((char)*(byte *)((long)param_2 + 0x17) < '\0') {
      puVar2 = (undefined8 *)*param_2;
      lVar3 = param_2[1];
    }
    else {
      lVar3 = 0x17 - (ulong)*(byte *)((long)param_2 + 0x17);
      puVar2 = param_2;
    }
    FUN_003f4ba4(puVar2,lVar3,*param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x003f53e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_009537f0)(param_1,param_2,param_3);
  return;
}


/* ELF VA 0x002f53e8 | FUN_003f53e8 */

void FUN_003f53e8(void)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  
                    /* try { // try from 003f53ec to 004f53f7 has its CatchHandler @ 003f613c */
  lVar3 = DAT_0095fff0;
                    /* try { // try from 003f5694 to 004f56a3 has its CatchHandler @ 003f624c */
  if (((DAT_00953860 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00953860), iVar7 != 0)) {
    FUN_003f8540();
                    /* try { // try from 003f56a4 to 004f56b7 has its CatchHandler @ 003f5ff4 */
    DAT_00953858 = FUN_003f85cc(&DAT_00953a18);
    FUN_00850a04(&DAT_00953860);
  }
                    /* try { // try from 003f5424 to 004f542b has its CatchHandler @ 003f6694 */
  lVar10 = FUN_007a715c(DAT_00953858);
  bVar6 = (*(code *)(lVar10 + lVar3))();
  uVar11 = FUN_005b859c();
                    /* try { // try from 003f543c to 004f543f has its CatchHandler @ 003f6128 */
  if ((uVar11 & 1) == 0) {
    DAT_0095379c = 0;
  }
  uVar11 = FUN_005b859c();
                    /* try { // try from 003f5478 to 004f547f has its CatchHandler @ 003f6690 */
  if (((((uVar11 & 1) == 0) || (DAT_0095379c != 1)) ||
      (iVar7 = FUN_0086d230(0,&DAT_0095379c), lVar3 = DAT_0095fff0, (bVar6 & 1) == 0)) ||
     (iVar7 != 1)) {
    bVar2 = false;
    lVar3 = DAT_0095fff0;
  }
  else {
    if (((DAT_00953878 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00953878), iVar7 != 0)) {
      FUN_003f8624();
      DAT_00953870 = FUN_003f86b0(&DAT_00953a28);
      FUN_00850a04(&DAT_00953878);
    }
                    /* try { // try from 003f5490 to 004f5493 has its CatchHandler @ 003f6114 */
    lVar10 = FUN_007a715c(DAT_00953870);
    (*(code *)(lVar10 + lVar3))();
    bVar2 = true;
    lVar3 = DAT_0095fff0;
  }
  DAT_0095fff0 = lVar3;
                    /* try { // try from 003f5604 to 004f5613 has its CatchHandler @ 003f6264 */
  if (((DAT_00953890 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00953890), iVar7 != 0)) {
    FUN_003f8708();
    DAT_00953888 = FUN_003f8794(&DAT_00953a38);
                    /* try { // try from 003f561c to 004f562b has its CatchHandler @ 003f6260 */
    FUN_00850a04(&DAT_00953890);
  }
  lVar10 = FUN_007a715c(DAT_00953888);
                    /* try { // try from 003f54e4 to 004f54eb has its CatchHandler @ 003f6100 */
  bVar1 = *(byte *)(lVar10 + lVar3);
  FUN_00828d90(&DAT_00953734);
  DAT_009537b8 = 1;
  DAT_009537a4 = bVar6 & 1;
  DAT_009537b0 = FUN_004a4ab4();
  DAT_009537d4 = bVar1;
  FUN_00828dbc(&DAT_00953734);
  uVar8 = FUN_004a4ab4();
  uVar4 = DAT_00953814;
  uVar11 = FUN_005b839c(1000);
  iVar7 = DAT_00953798;
  if ((uVar11 & 1) == 0) {
    uVar5 = 0;
    bVar1 = 0;
  }
  else {
    if (!bVar2) {
                    /* try { // try from 003f5634 to 004f5643 has its CatchHandler @ 003f625c */
      if ((bVar1 == 0) || (uVar4 != 0)) {
        if (uVar4 == 0) goto LAB_003f5578;
        if (bVar1 == 0) {
                    /* try { // try from 003f567c to 004f568b has its CatchHandler @ 003f6250 */
          uVar5 = 0;
          bVar1 = 0;
          if ((uVar8 - uVar4 < 0x5dc) && (bVar1 = 0, (DAT_00953810 & 1) == 0)) goto LAB_003f5578;
        }
        else {
          uVar5 = DAT_00953814;
          bVar1 = 1;
                    /* try { // try from 003f5664 to 004f5673 has its CatchHandler @ 003f6254 */
        }
        goto LAB_003f556c;
      }
                    /* try { // try from 003f564c to 004f565b has its CatchHandler @ 003f6258 */
      if ((DAT_00953798 == 0) || (iVar9 = FUN_004a4ab4(), 0xf9 < (uint)(iVar9 - iVar7)))
      goto LAB_003f5578;
    }
    uVar5 = uVar8;
    if (uVar8 < 2) {
      uVar5 = 1;
    }
  }
LAB_003f556c:
  DAT_00953810 = bVar1;
  DAT_00953814 = uVar5;
LAB_003f5578:
  iVar7 = DAT_00953798;
                    /* try { // try from 003f55a4 to 004f55b7 has its CatchHandler @ 003f62a0 */
  if (((DAT_00953798 != 0) && (iVar9 = FUN_004a4ab4(), (uint)(iVar9 - iVar7) < 0xfa)) &&
     ((uVar11 = FUN_005b8328(), (uVar11 & 1) != 0 ||
      ((DAT_00953814 != 0 && (uVar11 = FUN_005b839c(1000), (uVar11 & 1) != 0)))))) {
                    /* try { // try from 003f55bc to 004f55cb has its CatchHandler @ 003f6270 */
    return;
  }
                    /* try { // try from 003f55d4 to 004f55e3 has its CatchHandler @ 003f626c */
                    /* WARNING: Could not recover jumptable at 0x003f55e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_009537f8)();
  return;
}


/* ELF VA 0x002f5760 | FUN_003f5760 */

void FUN_003f5760(undefined8 param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 local_3c [4];
  long local_38;
  
                    /* try { // try from 003f576c to 004f577b has its CatchHandler @ 003f6208 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003f5784 to 004f5793 has its CatchHandler @ 003f6204 */
  if (param_2 == (char *)0x0) goto LAB_003f5830;
                    /* try { // try from 003f579c to 004f57ab has its CatchHandler @ 003f6200 */
  FUN_00828d90(&DAT_00953734);
  DAT_009537a8 = *param_2;
                    /* try { // try from 003f57b4 to 004f57c3 has its CatchHandler @ 003f61fc */
  DAT_009537ac = 1;
  FUN_00828dbc(&DAT_00953734);
  iVar2 = DAT_00953798;
                    /* try { // try from 003f57cc to 004f57db has its CatchHandler @ 003f61f8 */
  if (DAT_00953798 == 0) {
LAB_003f580c:
                    /* try { // try from 003f580c to 004f581f has its CatchHandler @ 003f5f30 */
    local_3c[0] = *param_2 != '\0';
  }
  else {
    iVar3 = FUN_004a4ab4();
                    /* try { // try from 003f57e4 to 004f57f3 has its CatchHandler @ 003f61f4 */
                    /* try { // try from 003f57fc to 004f580b has its CatchHandler @ 003f61f0 */
    if ((0xf9 < (uint)(iVar3 - iVar2)) ||
       ((uVar4 = FUN_005b8328(), (uVar4 & 1) == 0 &&
        ((DAT_00953814 == 0 || (uVar4 = FUN_005b839c(1000), (uVar4 & 1) == 0))))))
    goto LAB_003f580c;
    local_3c[0] = false;
  }
  (*DAT_00953800)(param_1,local_3c);
LAB_003f5830:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f585c | FUN_003f585c */

void FUN_003f585c(long param_1,uint param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  byte local_6c [4];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00692384();
                    /* try { // try from 003f58a0 to 004f58a3 has its CatchHandler @ 003f5f1c */
  if ((DAT_009537a0 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Could not recover jumptable at 0x003f58e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 003f58e8 to 004f58f3 has its CatchHandler @ 003f5ef4 */
      (*DAT_00953808)(param_1,param_2 & 1);
      return;
    }
    goto LAB_003f5c84;
  }
  iVar10 = FUN_005b8438();
  FUN_00828d90(&DAT_00953734);
  if (DAT_009537ac == '\0') {
    DAT_009537a8 = *(char *)(param_1 + 0x59);
    DAT_009537ac = '\x01';
  }
  FUN_00828dbc(&DAT_00953734);
                    /* try { // try from 003f592c to 004f5937 has its CatchHandler @ 003f5ed8 */
  uVar13 = FUN_005b859c();
  if ((uVar13 & 1) == 0) {
    DAT_0095379c = 0;
  }
  uVar13 = FUN_005b859c();
  if (((uVar13 & 1) == 0) || (DAT_0095379c != 2)) {
    bVar6 = false;
  }
  else {
    iVar11 = FUN_0086d230(0,&DAT_0095379c);
    lVar4 = DAT_0095fff0;
                    /* try { // try from 003f5964 to 004f596b has its CatchHandler @ 003f6654 */
    bVar6 = false;
    if ((iVar10 != 1) && (iVar11 == 2)) {
                    /* try { // try from 003f5980 to 004f598b has its CatchHandler @ 003f5ebc */
                    /* try { // try from 003f5bf8 to 004f5c03 has its CatchHandler @ 003f5dec */
      if (((DAT_009538a8 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009538a8), iVar11 != 0)) {
        FUN_003f87e8();
        DAT_009538a0 = FUN_003f8874(&DAT_00953a48);
        FUN_00850a04(&DAT_009538a8);
      }
      lVar14 = FUN_007a715c(DAT_009538a0);
      (*(code *)(lVar14 + lVar4))(param_1);
      bVar6 = true;
    }
  }
                    /* try { // try from 003f59b8 to 004f59bf has its CatchHandler @ 003f6644 */
  (*DAT_00953808)(param_1,param_2 & 1);
                    /* try { // try from 003f59d4 to 004f59df has its CatchHandler @ 003f5ea0 */
  FUN_00828d90(&DAT_00953734);
  lVar4 = DAT_0095fff0;
  if (iVar10 == 1) {
    bVar6 = DAT_009537a8 != '\0';
    FUN_00828dbc(&DAT_00953734);
    local_6c[0] = bVar6;
  }
  else {
                    /* try { // try from 003f5a0c to 004f5a13 has its CatchHandler @ 003f6634 */
    DAT_009537b8 = 2;
    if (*(char *)(param_1 + 0x5d) == '\0') {
                    /* try { // try from 003f5a28 to 004f5a33 has its CatchHandler @ 003f5e84 */
                    /* try { // try from 003f5bc0 to 004f5be3 has its CatchHandler @ 003f6620 */
      if (((DAT_009538c0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009538c0), iVar10 != 0)) {
        FUN_003f88cc();
        DAT_009538b8 = FUN_003f8958(&DAT_00953a58);
        FUN_00850a04(&DAT_009538c0);
      }
      lVar14 = FUN_007a715c(DAT_009538b8);
      bVar7 = *(char *)(lVar14 + lVar4) != '\0';
    }
    else {
      bVar7 = true;
    }
    DAT_009537d4 = bVar7;
    DAT_009537b4 = FUN_004a4ab4();
    cVar2 = DAT_009537a8;
                    /* try { // try from 003f5a60 to 004f5a67 has its CatchHandler @ 003f6624 */
    bVar8 = DAT_009537a8 != '\0';
                    /* try { // try from 003f5a78 to 004f5a7b has its CatchHandler @ 003f5e54 */
    FUN_00828dbc(&DAT_00953734);
    uVar12 = FUN_004a4ab4();
    uVar3 = DAT_00953814;
    uVar13 = FUN_005b839c(1000);
    iVar10 = DAT_00953798;
    if ((uVar13 & 1) == 0) {
      uVar5 = 0;
      bVar7 = false;
      goto LAB_003f5ac4;
    }
    if (bVar6) {
LAB_003f5aac:
      uVar5 = uVar12;
      if (uVar12 < 2) {
        uVar5 = 1;
      }
LAB_003f5ac4:
      DAT_00953810 = bVar7;
      DAT_00953814 = uVar5;
    }
    else if ((bVar7) && (uVar3 == 0)) {
      if ((DAT_00953798 != 0) && (iVar11 = FUN_004a4ab4(), (uint)(iVar11 - iVar10) < 0xfa))
      goto LAB_003f5aac;
    }
    else if (uVar3 != 0) {
      if (bVar7) {
        uVar5 = DAT_00953814;
        bVar7 = true;
      }
      else {
        uVar5 = 0;
        bVar7 = false;
        if ((uVar12 - uVar3 < 0x5dc) && (bVar7 = false, (DAT_00953810 & 1) == 0)) goto LAB_003f5ad0;
      }
      goto LAB_003f5ac4;
    }
LAB_003f5ad0:
    iVar10 = DAT_00953798;
    local_6c[0] = bVar8;
    if ((DAT_00953798 != 0) && (iVar11 = FUN_004a4ab4(), (uint)(iVar11 - iVar10) < 0xfa)) {
      uVar13 = FUN_005b8328();
      if ((uVar13 & 1) == 0) {
        if (DAT_00953814 != 0) {
                    /* try { // try from 003f5b30 to 004f5b3b has its CatchHandler @ 003f5e00 */
          bVar9 = FUN_005b839c(1000);
          local_6c[0] = cVar2 != '\0' & (bVar9 ^ 1);
        }
      }
      else {
                    /* try { // try from 003f5af0 to 004f5af3 has its CatchHandler @ 003f5e1c */
        local_6c[0] = false;
      }
    }
  }
  (*DAT_00953800)(param_1,local_6c);
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003f5b68 to 004f5b6f has its CatchHandler @ 003f6600 */
                    /* try { // try from 003f5b80 to 004f5b8f has its CatchHandler @ 003f5f08 */
    return;
  }
LAB_003f5c84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f5c88 | FUN_003f5c88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f5c88(void)

{
  float *pfVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  char cVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  undefined8 uVar24;
  byte *pbVar25;
  int iVar26;
  byte *pbVar27;
  long lVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  float local_b8;
  long local_b0;
  
  lVar13 = tpidr_el0;
  local_b0 = *(long *)(lVar13 + 0x28);
  if (((DAT_00953790 == 0) || ((DAT_009537a0 & 1) == 0)) ||
     ((uVar22 = FUN_005b8328(), (uVar22 & 1) == 0 &&
      ((DAT_00953814 == 0 || (uVar22 = FUN_005b839c(1000), (uVar22 & 1) == 0)))))) {
    DAT_00953798 = 0;
    DAT_0095379c = 0;
    FUN_00828d90(&DAT_00953734);
    if (-1 < (int)DAT_008833e8) {
      DAT_009537c4 = DAT_009537c4 | 1 << (ulong)(DAT_008833e8 & 0x1f);
    }
    DAT_008833e8 = 0xffffffff;
    DAT_009537d0 = 1;
    DAT_0095379c = 0;
    if (*(long *)(lVar13 + 0x28) == local_b0) {
                    /* try { // try from 003f5d64 to 004f5d6b has its CatchHandler @ 003f6528 */
                    /* try { // try from 003f5d84 to 004f5d87 has its CatchHandler @ 003f679c */
                    /* try { // try from 003f5d98 to 004f5db7 has its CatchHandler @ 003f6410 */
      FUN_00828dbc(&DAT_00953734);
      return;
    }
    goto LAB_003f65cc;
  }
  lVar23 = FUN_007bb6e4();
                    /* try { // try from 003f5dcc to 004f5dd3 has its CatchHandler @ 003f6344 */
  if ((0.0 < *(float *)(lVar23 + 8)) && (0.0 < *(float *)(lVar23 + 0xc))) {
                    /* try { // try from 003f5de4 to 004f5deb has its CatchHandler @ 003f6320 */
                    /* catch() { ... } // from try @ 003f5bf8 with catch @ 003f5dec
                       try { // try from 003f5dec to 004f688f has its CatchHandler @ 003f2608 */
    fVar37 = *(float *)(lVar23 + 8) / 1920.0;
                    /* catch() { ... } // from try @ 003f5b30 with catch @ 003f5e00 */
    fVar35 = *(float *)(lVar23 + 0xc) / 1080.0;
    fVar33 = fVar35 * 30.0;
    FUN_007a493c(auStack_c0);
                    /* catch() { ... } // from try @ 003f5af0 with catch @ 003f5e1c */
    uVar22 = FUN_005c79b4(auStack_c0);
    if ((uVar22 & 1) == 0) {
                    /* catch() { ... } // from try @ 003f5ab4 with catch @ 003f5e38 */
      if ((DAT_00953814 == 0) || (uVar22 = FUN_005b839c(1000), (uVar22 & 1) == 0)) {
                    /* catch() { ... } // from try @ 003f33cc with catch @ 003f5e68 */
        DAT_008833f0 = -1.0;
      }
    }
    else {
      DAT_008833f0 = local_b8;
    }
                    /* catch() { ... } // from try @ 003f5a28 with catch @ 003f5e84 */
    fVar29 = fVar37 * 40.0 + *(float *)(lVar23 + 8) * DAT_008833f0;
    if (DAT_008833f0 <= 0.0) {
      fVar29 = fVar37 * 325.0;
    }
                    /* catch() { ... } // from try @ 003f59d4 with catch @ 003f5ea0 */
    fVar30 = (*(float *)(lVar23 + 8) - fVar29) + fVar37 * -20.0;
                    /* catch() { ... } // from try @ 003f5980 with catch @ 003f5ebc */
    if (fVar37 * 1150.0 <= fVar30) {
      fVar30 = fVar37 * 1150.0;
    }
    if (fVar30 <= fVar33 * 4.0) {
      fVar30 = fVar33 * 4.0;
    }
                    /* catch() { ... } // from try @ 003f5d64 with catch @ 003f6528 */
    if (((DAT_00953820 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00953820), iVar21 != 0)) {
                    /* catch() { ... } // from try @ 003f4cd4 with catch @ 003f6548 */
      DAT_00953b98 = '\0';
      DAT_00953b80 = 0;
      _DAT_00953b78 = 0;
      _DAT_00953b90 = 0;
      DAT_00953b88 = 0;
      DAT_00953b70 = 0;
      DAT_00953b68 = 0;
      __cxa_atexit(FUN_003f65d0,&DAT_00953b68,&PTR_LOOP_008764b0);
      FUN_00850a04(&DAT_00953820);
    }
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
                    /* catch() { ... } // from try @ 003f592c with catch @ 003f5ed8 */
    uStack_e8 = 0;
    local_f0 = 0;
    FUN_00828d90(&DAT_00953734);
    iVar21 = DAT_009537b8;
    cVar14 = DAT_009537a8;
    cVar9 = DAT_009537a4;
                    /* catch() { ... } // from try @ 003f58e8 with catch @ 003f5ef4 */
    iVar20 = FUN_004a4ab4();
    lVar28 = DAT_008833e0;
                    /* catch() { ... } // from try @ 003f5b80 with catch @ 003f5f08 */
    if (iVar21 != 1) {
      cVar9 = cVar14;
    }
    if (cVar9 == '\0') {
LAB_003f6314:
      DAT_00953798 = 0;
                    /* catch() { ... } // from try @ 003f3114 with catch @ 003f6320
                       catch() { ... } // from try @ 003f5de4 with catch @ 003f6320 */
                    /* catch() { ... } // from try @ 003f32cc with catch @ 003f6324 */
      if (-1 < (int)DAT_008833e8) {
                    /* catch() { ... } // from try @ 003f30c4 with catch @ 003f6334 */
        DAT_009537c4 = DAT_009537c4 | 1 << (ulong)(DAT_008833e8 & 0x1f);
      }
                    /* catch() { ... } // from try @ 003f5dcc with catch @ 003f6344 */
      DAT_008833e8 = 0xffffffff;
                    /* catch() { ... } // from try @ 003f3310 with catch @ 003f6364 */
      DAT_009537d0 = 1;
      DAT_0095379c = 0;
      FUN_00828dbc(&DAT_00953734);
    }
    else {
                    /* catch() { ... } // from try @ 003f58a0 with catch @ 003f5f1c */
      piVar6 = &DAT_009537b0;
      if (DAT_009537b8 != 1) {
        piVar6 = &DAT_009537b4;
      }
                    /* catch() { ... } // from try @ 003f580c with catch @ 003f5f30 */
      if (0xf9 < (uint)(iVar20 - *piVar6)) goto LAB_003f6314;
      bVar17 = DAT_00953b80 != DAT_008833e0;
      bVar18 = DAT_00953b88 != DAT_00953790;
      bVar19 = DAT_00953b98 == '\0';
      bVar16 = DAT_00953b90 != fVar33;
      bVar15 = DAT_00953b94 != fVar30;
      if (bVar15 || (bVar16 || ((bVar17 || bVar18) || bVar19))) {
        FUN_003f669c(&local_f0,&DAT_00953760);
      }
      cVar9 = DAT_009537d4;
      iVar21 = DAT_009537bc;
      FUN_00828dbc(&DAT_00953734);
      if (bVar15 || (bVar16 || ((bVar17 || bVar18) || bVar19))) {
        FUN_003f6768(fVar33,fVar30,&DAT_00953b68,&local_f0,lVar28,DAT_00953790);
      }
      iVar26 = (int)((ulong)(DAT_00953b70 - DAT_00953b68) >> 5);
      iVar12 = iVar26 + -8;
      iVar20 = iVar12;
      if (iVar12 == 0 || iVar26 < 8) {
        iVar20 = 0;
      }
                    /* catch() { ... } // from try @ 003f56a4 with catch @ 003f5ff4 */
      iVar3 = iVar20;
      if (iVar21 <= iVar20) {
        iVar3 = iVar21;
      }
      iVar4 = 0;
      if (-1 < iVar21) {
        iVar4 = iVar3;
      }
      uVar11 = iVar26 - iVar4;
      uVar5 = uVar11;
      if ((int)uVar11 < 9) {
        uVar5 = 8;
      }
      uVar24 = FUN_007bb924();
      fVar31 = fVar35 * 25.0;
      fVar32 = fVar31 + fVar33 * 8.0;
      local_f8 = fVar29 + -3.0;
      fStack_f4 = fVar31 + -3.0;
      local_100 = fVar29 + fVar30 + 3.0;
      fStack_fc = fVar32 + 3.0;
      FUN_007d7d60(uVar24,&local_f8,&local_100,1);
      if ((int)(uVar5 - 8) < (int)uVar11) {
        lVar28 = (ulong)uVar5 - 8;
        if (fVar35 <= 1.0) {
          fVar35 = 1.0;
        }
        fVar41 = fVar31 + (float)(int)(uVar5 - uVar11) * fVar33;
        do {
          plVar2 = (long *)(DAT_00953b68 + lVar28 * 0x20);
          pbVar27 = (byte *)*plVar2;
          pbVar8 = (byte *)plVar2[1];
          if (pbVar27 != pbVar8) {
            fVar40 = fVar41 - fVar35;
            fVar38 = fVar35 + fVar41;
            fVar39 = fVar41 + fVar35 * 0.0;
            fVar36 = fVar29;
            do {
              fVar34 = fVar36 - fVar35;
              bVar10 = pbVar27[0x1b];
                    /* catch() { ... } // from try @ 003f54e4 with catch @ 003f6100 */
              pbVar25 = *(byte **)(pbVar27 + 0x10);
              if ((*pbVar27 & 1) == 0) {
                pbVar25 = pbVar27 + 1;
              }
                    /* catch() { ... } // from try @ 003f5490 with catch @ 003f6114 */
              local_f8 = fVar34;
              fStack_f4 = fVar40;
                    /* catch() { ... } // from try @ 003f543c with catch @ 003f6128 */
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,(ulong)bVar10 << 0x18,pbVar25,0,0)
              ;
              pbVar25 = pbVar27 + 1;
                    /* catch() { ... } // from try @ 003f53ec with catch @ 003f613c */
              pbVar7 = pbVar25;
              if ((*pbVar27 & 1) != 0) {
                pbVar7 = *(byte **)(pbVar27 + 0x10);
              }
                    /* catch() { ... } // from try @ 003f5394 with catch @ 003f6150 */
              local_f8 = fVar34;
              fStack_f4 = fVar39;
                    /* catch() { ... } // from try @ 003f5340 with catch @ 003f6164 */
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,(ulong)bVar10 << 0x18,pbVar7,0,0);
                    /* catch() { ... } // from try @ 003f52f0 with catch @ 003f6178 */
              pbVar7 = pbVar25;
              if ((*pbVar27 & 1) != 0) {
                pbVar7 = *(byte **)(pbVar27 + 0x10);
              }
                    /* catch() { ... } // from try @ 003f5298 with catch @ 003f618c */
              local_f8 = fVar34;
              fStack_f4 = fVar38;
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,(ulong)bVar10 << 0x18,pbVar7,0,0);
                    /* catch() { ... } // from try @ 003f51f4 with catch @ 003f61a0 */
              fVar34 = fVar36 + fVar35 * 0.0;
                    /* catch() { ... } // from try @ 003f51a0 with catch @ 003f61b4 */
              pbVar7 = pbVar25;
              if ((*pbVar27 & 1) != 0) {
                pbVar7 = *(byte **)(pbVar27 + 0x10);
              }
                    /* catch() { ... } // from try @ 003f514c with catch @ 003f61c8 */
              local_f8 = fVar34;
              fStack_f4 = fVar40;
                    /* catch() { ... } // from try @ 003f50b4 with catch @ 003f61dc */
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,(ulong)bVar10 << 0x18,pbVar7,0,0);
                    /* catch() { ... } // from try @ 003f57fc with catch @ 003f61f0 */
              pbVar7 = pbVar25;
                    /* catch() { ... } // from try @ 003f57e4 with catch @ 003f61f4 */
              if ((*pbVar27 & 1) != 0) {
                pbVar7 = *(byte **)(pbVar27 + 0x10);
              }
                    /* catch() { ... } // from try @ 003f57cc with catch @ 003f61f8 */
                    /* catch() { ... } // from try @ 003f57b4 with catch @ 003f61fc */
                    /* catch() { ... } // from try @ 003f579c with catch @ 003f6200 */
                    /* catch() { ... } // from try @ 003f5784 with catch @ 003f6204 */
                    /* catch() { ... } // from try @ 003f576c with catch @ 003f6208 */
              local_f8 = fVar34;
              fStack_f4 = fVar38;
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,(ulong)bVar10 << 0x18,pbVar7,0,0);
              fVar34 = fVar35 + fVar36;
              pbVar7 = pbVar25;
              if ((*pbVar27 & 1) != 0) {
                pbVar7 = *(byte **)(pbVar27 + 0x10);
              }
                    /* catch() { ... } // from try @ 003f5754 with catch @ 003f6238 */
              local_f8 = fVar34;
              fStack_f4 = fVar40;
                    /* catch() { ... } // from try @ 003f5694 with catch @ 003f624c */
                    /* catch() { ... } // from try @ 003f567c with catch @ 003f6250 */
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,(ulong)bVar10 << 0x18,pbVar7,0,0);
                    /* catch() { ... } // from try @ 003f5664 with catch @ 003f6254 */
                    /* catch() { ... } // from try @ 003f564c with catch @ 003f6258 */
                    /* catch() { ... } // from try @ 003f5634 with catch @ 003f625c */
                    /* catch() { ... } // from try @ 003f561c with catch @ 003f6260 */
                    /* catch() { ... } // from try @ 003f5604 with catch @ 003f6264 */
              pbVar7 = pbVar25;
                    /* catch() { ... } // from try @ 003f55ec with catch @ 003f6268 */
              if ((*pbVar27 & 1) != 0) {
                pbVar7 = *(byte **)(pbVar27 + 0x10);
              }
                    /* catch() { ... } // from try @ 003f55d4 with catch @ 003f626c */
                    /* catch() { ... } // from try @ 003f55bc with catch @ 003f6270 */
              local_f8 = fVar34;
              fStack_f4 = fVar39;
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,(ulong)bVar10 << 0x18,pbVar7,0,0);
              pbVar7 = pbVar25;
                    /* catch() { ... } // from try @ 003f55a4 with catch @ 003f62a0 */
              if ((*pbVar27 & 1) != 0) {
                pbVar7 = *(byte **)(pbVar27 + 0x10);
              }
                    /* catch() { ... } // from try @ 003f5244 with catch @ 003f62b4 */
              local_f8 = fVar34;
              fStack_f4 = fVar38;
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,(ulong)bVar10 << 0x18,pbVar7,0,0);
                    /* catch() { ... } // from try @ 003f50f4 with catch @ 003f62c8 */
                    /* catch() { ... } // from try @ 003f4e44 with catch @ 003f62dc */
              if ((*pbVar27 & 1) != 0) {
                pbVar25 = *(byte **)(pbVar27 + 0x10);
              }
              local_f8 = fVar36;
              fStack_f4 = fVar41;
                    /* catch() { ... } // from try @ 003f4e0c with catch @ 003f62f8 */
              FUN_007dac98(fVar33,0,uVar24,DAT_00953790,&local_f8,*(undefined4 *)(pbVar27 + 0x18),
                           pbVar25,0,0);
              pfVar1 = (float *)(pbVar27 + 0x1c);
              pbVar27 = pbVar27 + 0x20;
              fVar36 = fVar36 + *pfVar1;
                    /* catch() { ... } // from try @ 003f42e0 with catch @ 003f630c */
            } while (pbVar27 != pbVar8);
          }
          fVar41 = fVar33 + fVar41;
          lVar28 = lVar28 + 1;
        } while (lVar28 < (int)uVar11);
      }
      FUN_007d7f90(uVar24);
      if ((8 < iVar26) && (cVar9 != '\0' || iVar4 != 0)) {
        fVar36 = fVar33 * 8.0;
        fVar41 = fVar29 + fVar37 * -8.0;
        fVar35 = fVar29 + fVar37 * -4.0;
        fStack_fc = fVar31 + fVar36;
        local_100 = fVar35;
        local_f8 = fVar41;
        fStack_f4 = fVar31;
        FUN_007da43c(0,uVar24,&local_f8,&local_100,0x78000000,0);
        fStack_fc = (fVar36 * 8.0) / (float)iVar26;
                    /* catch() { ... } // from try @ 003f320c with catch @ 003f6400 */
        if (fStack_fc <= fVar33) {
          fStack_fc = fVar33;
        }
                    /* catch() { ... } // from try @ 003f5d98 with catch @ 003f6410 */
        fStack_f4 = fVar31 + (fVar36 - fStack_fc) * (1.0 - (float)iVar4 / (float)iVar12);
        fStack_fc = fStack_fc + fStack_f4;
        local_100 = fVar35;
        local_f8 = fVar41;
        FUN_007da43c(0,uVar24,&local_f8,&local_100,0xdcdcdcdc,0);
      }
      FUN_00828d90(&DAT_00953734);
      fVar35 = *(float *)(lVar23 + 0xc);
      DAT_009537d8 = fVar29 / *(float *)(lVar23 + 8);
      DAT_009537dc = fVar31 / fVar35;
      DAT_009537e0 = (fVar29 + fVar30) / *(float *)(lVar23 + 8);
      DAT_009537e4 = fVar32 / fVar35;
      DAT_008833ec = fVar33 / fVar35;
      if (DAT_009537bc <= iVar20) {
        iVar20 = DAT_009537bc;
      }
      bVar16 = -1 < DAT_009537bc;
      DAT_009537bc = 0;
      if (bVar16) {
        DAT_009537bc = iVar20;
      }
      DAT_009537c0 = iVar26;
      FUN_00828dbc(&DAT_00953734);
      DAT_00953798 = FUN_004a4ab4();
    }
    FUN_003f470c(&local_f0);
  }
  if (*(long *)(lVar13 + 0x28) == local_b0) {
                    /* catch() { ... } // from try @ 003f26a4 with catch @ 003f64f4 */
                    /* catch() { ... } // from try @ 003f4c70 with catch @ 003f650c */
                    /* catch() { ... } // from try @ 003f4ba8 with catch @ 003f651c */
                    /* catch() { ... } // from try @ 003f4280 with catch @ 003f6524 */
    return;
  }
LAB_003f65cc:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003f4620 with catch @ 003f65cc */
  __stack_chk_fail();
}


/* ELF VA 0x002f65d0 | FUN_003f65d0 */

void FUN_003f65d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  puVar3 = (undefined8 *)*param_1;
                    /* catch() { ... } // from try @ 003f4584 with catch @ 003f65ec */
  if (puVar3 == (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 003f2dc4 with catch @ 003f668c
                       catch() { ... } // from try @ 003f54cc with catch @ 003f668c */
                    /* catch() { ... } // from try @ 003f2d38 with catch @ 003f6690
                       catch() { ... } // from try @ 003f5478 with catch @ 003f6690 */
                    /* catch() { ... } // from try @ 003f2cac with catch @ 003f6694
                       catch() { ... } // from try @ 003f5424 with catch @ 003f6694 */
                    /* catch() { ... } // from try @ 003f2c20 with catch @ 003f6698
                       catch() { ... } // from try @ 003f53d0 with catch @ 003f6698 */
    return;
  }
  puVar4 = (undefined8 *)param_1[1];
  puVar1 = puVar3;
                    /* catch() { ... } // from try @ 003f46e4 with catch @ 003f6600
                       catch() { ... } // from try @ 003f5b68 with catch @ 003f6600 */
  if (puVar4 != puVar3) {
    do {
      puVar1 = puVar4 + -4;
                    /* catch() { ... } // from try @ 003f3828 with catch @ 003f6624
                       catch() { ... } // from try @ 003f5a60 with catch @ 003f6624 */
      pbVar5 = (byte *)*puVar1;
      if (pbVar5 != (byte *)0x0) {
        pbVar2 = (byte *)puVar4[-3];
                    /* catch() { ... } // from try @ 003f37a8 with catch @ 003f6634
                       catch() { ... } // from try @ 003f5a0c with catch @ 003f6634 */
        pbVar6 = pbVar5;
        if (pbVar2 != pbVar5) {
          do {
            pbVar6 = pbVar2 + -0x20;
                    /* catch() { ... } // from try @ 003f36a8 with catch @ 003f6654
                       catch() { ... } // from try @ 003f5964 with catch @ 003f6654 */
            if ((*pbVar6 & 1) != 0) {
              free(*(void **)(pbVar2 + -0x10));
            }
                    /* catch() { ... } // from try @ 003f3728 with catch @ 003f6644
                       catch() { ... } // from try @ 003f59b8 with catch @ 003f6644 */
            pbVar2 = pbVar6;
          } while (pbVar6 != pbVar5);
          pbVar6 = (byte *)*puVar1;
        }
        puVar4[-3] = pbVar5;
        free(pbVar6);
      }
      puVar4 = puVar1;
                    /* catch() { ... } // from try @ 003f5bc0 with catch @ 003f6620 */
    } while (puVar1 != puVar3);
                    /* catch() { ... } // from try @ 003f4fb4 with catch @ 003f6664 */
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = puVar3;
                    /* catch() { ... } // from try @ 003f4f80 with catch @ 003f6678 */
                    /* catch() { ... } // from try @ 003f263c with catch @ 003f6680 */
  free(puVar1);
  return;
}


/* ELF VA 0x002f669c | FUN_003f669c */

long FUN_003f669c(long param_1,long param_2)

{
                    /* catch() { ... } // from try @ 003f2b08 with catch @ 003f66a0
                       catch() { ... } // from try @ 003f5328 with catch @ 003f66a0 */
                    /* catch() { ... } // from try @ 003f2a7c with catch @ 003f66a4
                       catch() { ... } // from try @ 003f52d4 with catch @ 003f66a4 */
  if (param_1 != param_2) {
                    /* catch() { ... } // from try @ 003f29f0 with catch @ 003f66a8
                       catch() { ... } // from try @ 003f5280 with catch @ 003f66a8 */
                    /* catch() { ... } // from try @ 003f2964 with catch @ 003f66ac
                       catch() { ... } // from try @ 003f522c with catch @ 003f66ac */
                    /* catch() { ... } // from try @ 003f28d8 with catch @ 003f66b0
                       catch() { ... } // from try @ 003f51d8 with catch @ 003f66b0 */
                    /* catch() { ... } // from try @ 003f284c with catch @ 003f66b4
                       catch() { ... } // from try @ 003f5184 with catch @ 003f66b4 */
                    /* catch() { ... } // from try @ 003f27c4 with catch @ 003f66b8
                       catch() { ... } // from try @ 003f5130 with catch @ 003f66b8 */
    FUN_003f9eac();
  }
  return param_1;
}


/* ELF VA 0x002f6768 | FUN_003f6768 */

void FUN_003f6768(undefined4 param_1,float param_2,long *param_3,long param_4,byte *param_5,
                 byte *param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  ulong extraout_x1;
  byte *pbVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined8 uVar24;
  long *plVar25;
  byte *pbVar26;
  long lVar27;
  byte *pbVar28;
  ulong uVar29;
  undefined8 *puVar30;
  byte *pbVar31;
  byte bVar32;
  byte *pbVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  byte *pbVar36;
  undefined4 uVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  uint local_74;
  
                    /* catch() { ... } // from try @ 003f273c with catch @ 003f679c
                       catch() { ... } // from try @ 003f3578 with catch @ 003f679c
                       catch() { ... } // from try @ 003f43c4 with catch @ 003f679c
                       catch() { ... } // from try @ 003f4978 with catch @ 003f679c
                       catch() { ... } // from try @ 003f4ecc with catch @ 003f679c
                       catch() { ... } // from try @ 003f5d84 with catch @ 003f679c */
  puVar34 = (undefined8 *)*param_3;
  puVar35 = (undefined8 *)param_3[1];
  pbVar12 = param_6;
  pbVar28 = param_5;
                    /* catch() { ... } // from try @ 003f503c with catch @ 003f67a4
                       catch() { ... } // from try @ 003f5074 with catch @ 003f67a4 */
  while (puVar30 = puVar35, puVar30 != puVar34) {
    puVar35 = puVar30 + -4;
    pbVar33 = (byte *)*puVar35;
    if (pbVar33 != (byte *)0x0) {
      pbVar13 = (byte *)puVar30[-3];
      pbVar26 = pbVar33;
      if (pbVar13 != pbVar33) {
        do {
          pbVar26 = pbVar13 + -0x20;
          if ((*pbVar26 & 1) != 0) {
            free(*(void **)(pbVar13 + -0x10));
          }
          pbVar13 = pbVar26;
        } while (pbVar26 != pbVar33);
        pbVar26 = (byte *)*puVar35;
      }
      puVar30[-3] = pbVar33;
      free(pbVar26);
    }
  }
  lVar14 = *(long *)(param_4 + 8);
  lVar27 = *(long *)(param_4 + 0x10);
  param_3[1] = (long)puVar34;
  if (lVar27 != lVar14) {
    uVar11 = *(ulong *)(param_4 + 0x20);
    uVar29 = *(long *)(param_4 + 0x28) + uVar11;
    plVar25 = (long *)(lVar14 + (uVar11 >> 7) * 8);
    lVar14 = *(long *)(lVar14 + (uVar29 >> 4 & 0xffffffffffffff8));
    pbVar33 = (byte *)(*plVar25 + (uVar11 & 0x7f) * 0x20);
    while (pbVar33 != (byte *)(lVar14 + (uVar29 & 0x7f) * 0x20)) {
      puVar34 = (undefined8 *)param_3[1];
      if (puVar34 < (undefined8 *)param_3[2]) {
        puVar35 = puVar34 + 4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f68e8 with catch @ 003f6890
                        */
        puVar34[1] = 0;
        *puVar34 = 0;
        puVar34[3] = 0;
        puVar34[2] = 0;
      }
      else {
        puVar35 = (undefined8 *)FUN_003fb10c(param_3);
      }
      param_3[1] = (long)puVar35;
      bVar6 = (*pbVar33 & 1) == 0;
      uVar11 = (ulong)(*pbVar33 >> 1);
      if (!bVar6) {
        uVar11 = *(ulong *)(pbVar33 + 8);
      }
      if (uVar11 != 0) {
        local_74 = *(uint *)(pbVar33 + 0x18);
        pbVar13 = (byte *)0x0;
        pbVar26 = pbVar33 + 1;
                    /* try { // try from 003f68d0 to 004f68e7 has its CatchHandler @ 003f690c */
        do {
          pbVar36 = pbVar26;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003f68d0 with catch @ 003f690c
                        */
          if (!bVar6) {
            pbVar36 = *(byte **)(pbVar33 + 0x10);
          }
          if (pbVar36[(long)pbVar13] == 0x7b) {
            pbVar28 = pbVar13 + 1;
            pbVar9 = (byte *)FUN_00825c04(pbVar33,0x7d);
            uVar22 = 0;
            pbVar36 = (byte *)0x0;
            if (pbVar9 != (byte *)0xffffffffffffffff) {
              pbVar36 = pbVar9 + ~(ulong)pbVar13;
            }
            uVar21 = (uint)(pbVar36 == (byte *)0x6 || pbVar36 == (byte *)0x8);
            if ((pbVar36 == (byte *)0x6 || pbVar36 == (byte *)0x8) && pbVar13 + 1 < pbVar9) {
              pbVar17 = pbVar26;
              if ((*pbVar33 & 1) != 0) {
                pbVar17 = *(byte **)(pbVar33 + 0x10);
              }
              pbVar31 = pbVar13;
              uVar18 = uVar22;
              do {
                bVar7 = (pbVar17 + 1)[(long)pbVar31];
                uVar22 = (uint)bVar7;
                uVar2 = uVar22 - 0x37;
                if (5 < bVar7 - 0x41) {
                  uVar2 = 0xffffffff;
                }
                if (bVar7 - 0x61 < 6) {
                  uVar2 = uVar22 - 0x57;
                }
                if (uVar22 - 0x30 < 10) {
                  uVar2 = uVar22 - 0x30;
                }
                uVar21 = ~uVar2 >> 0x1f;
                uVar22 = uVar2 | uVar18 << 4;
                if ((int)uVar2 < 0) {
                  uVar22 = uVar18;
                }
              } while ((-1 < (int)uVar2) &&
                      (pbVar16 = pbVar31 + 2, pbVar31 = pbVar31 + 1, uVar18 = uVar22,
                      pbVar16 < pbVar9));
            }
            if (uVar21 == 0) goto LAB_003f6a40;
            uVar21 = uVar22 & 0xff000000;
            pbVar13 = pbVar9 + 1;
            if (pbVar36 != (byte *)0x8) {
              uVar21 = 0xff000000;
            }
            local_74 = uVar22 & 0xff00 | (uVar22 & 0xff) << 0x10 | uVar21 | uVar22 >> 0x10 & 0xff;
            if (pbVar13 == (byte *)0x8) {
              bVar7 = *pbVar33;
              uVar11 = (ulong)(bVar7 >> 1);
              if ((bVar7 & 1) != 0) {
                uVar11 = *(ulong *)(pbVar33 + 8);
              }
              if (uVar11 < 9) {
                pbVar13 = (byte *)0x8;
              }
              else {
                    /* catch() { ... } // from try @ 003f6aac with catch @ 003f6a24 */
                pbVar36 = pbVar26;
                if ((bVar7 & 1) != 0) {
                  pbVar36 = *(byte **)(pbVar33 + 0x10);
                }
                pbVar13 = (byte *)0x8;
                if (pbVar36[8] == 0x7c) {
                  pbVar13 = (byte *)0x9;
                }
              }
            }
          }
          else {
LAB_003f6a40:
            pbVar9 = *(byte **)(pbVar33 + 0x10);
            pbVar36 = pbVar26;
            if ((*pbVar33 & 1) != 0) {
              pbVar36 = pbVar9;
            }
            if (pbVar36[(long)pbVar13] != 10) {
              bVar7 = *pbVar33;
              pbVar28 = pbVar13 + 1;
              pbVar12 = pbVar26;
              if ((bVar7 & 1) != 0) {
                pbVar12 = pbVar9;
              }
              pbVar36 = pbVar28;
                    /* catch() { ... } // from try @ 003f6a9c with catch @ 003f6ad0 */
              if (pbVar12[(long)pbVar13] != 0x20) {
                pbVar12 = pbVar26;
                if ((bVar7 & 1) != 0) {
                  pbVar12 = pbVar9;
                }
                if (pbVar12[(long)pbVar13] != 0x7b) {
                  pbVar12 = (byte *)(ulong)(bVar7 >> 1);
                  if ((bVar7 & 1) != 0) {
                    pbVar12 = *(byte **)(pbVar33 + 8);
                  }
                  if (pbVar28 < pbVar12) {
                    pbVar17 = pbVar26;
                    if ((bVar7 & 1) != 0) {
                      pbVar17 = pbVar9;
                    }
                    do {
                      pbVar36 = pbVar28;
                      if (((pbVar17[(long)pbVar28] == 0x20) || (pbVar17[(long)pbVar28] == 0x7b)) ||
                         (pbVar17[(long)pbVar28] == 10)) break;
                      pbVar28 = pbVar28 + 1;
                      pbVar36 = pbVar12;
                    } while (pbVar12 != pbVar28);
                  }
                }
              }
              pbVar17 = pbVar26;
              if ((bVar7 & 1) != 0) {
                pbVar17 = pbVar9;
              }
              pbVar28 = pbVar17 + (long)pbVar36;
              pbVar12 = (byte *)0x0;
              fVar38 = (float)FUN_007eaa04(param_1,0x7f7fffff,0,param_6,pbVar17 + (long)pbVar13);
              puVar34 = (undefined8 *)param_3[1];
              fVar38 = fVar38 + *(float *)(puVar34 + -1);
              bVar6 = false;
              bVar4 = true;
              bVar5 = false;
              if (*(float *)(puVar34 + -1) != 0.0) {
                bVar6 = false;
                bVar4 = false;
                bVar5 = true;
                if (!NAN(fVar38) && !NAN(param_2)) {
                  bVar6 = fVar38 < param_2;
                  bVar4 = fVar38 == param_2;
                  bVar5 = false;
                }
              }
              pbVar9 = pbVar13;
              if (!bVar4 && bVar6 == bVar5) {
                if (puVar34 < (undefined8 *)param_3[2]) {
                  puVar35 = puVar34 + 4;
                  puVar34[1] = 0;
                  *puVar34 = 0;
                  puVar34[3] = 0;
                  puVar34[2] = 0;
                }
                else {
                  puVar35 = (undefined8 *)FUN_003fb10c(param_3);
                }
                param_3[1] = (long)puVar35;
              }
joined_r0x003f6bac:
              pbVar13 = pbVar9;
              if (pbVar13 < pbVar36) {
                pbVar28 = pbVar13 + 1;
                pbVar12 = pbVar36;
                if (pbVar36 <= pbVar28) {
                  pbVar12 = pbVar13 + 1;
                }
                do {
                  pbVar9 = pbVar28;
                  if (pbVar12 == pbVar9) {
                    pbVar17 = *(byte **)(pbVar33 + 0x10);
                    pbVar9 = pbVar12;
                    break;
                  }
                  pbVar17 = *(byte **)(pbVar33 + 0x10);
                  pbVar31 = pbVar26;
                  if ((*pbVar33 & 1) != 0) {
                    pbVar31 = pbVar17;
                  }
                  pbVar28 = pbVar9 + 1;
                } while ((pbVar31[(long)pbVar9] & 0xc0) == 0x80);
                pbVar12 = (byte *)0x0;
                pbVar31 = pbVar26;
                if ((*pbVar33 & 1) != 0) {
                  pbVar31 = pbVar17;
                }
                pbVar28 = pbVar31 + (long)pbVar9;
                fVar38 = (float)FUN_007eaa04(param_1,0x7f7fffff,0,param_6,pbVar31 + (long)pbVar13);
                puVar34 = (undefined8 *)param_3[1];
                fVar40 = *(float *)(puVar34 + -1);
                if ((fVar40 != 0.0) && (param_2 < fVar38 + fVar40)) {
                  if (puVar34 < (undefined8 *)param_3[2]) {
                    puVar34[1] = 0;
                    *puVar34 = 0;
                    puVar34[3] = 0;
                    puVar34[2] = 0;
                    puVar30 = puVar34 + 4;
                  }
                  else {
                    puVar35 = (undefined8 *)*param_3;
                    lVar27 = (long)puVar34 - (long)puVar35 >> 5;
                    uVar11 = lVar27 + 1;
                    if (uVar11 >> 0x3b != 0) goto LAB_003f70cc;
                    uVar15 = param_3[2] - (long)puVar35;
                    uVar19 = (long)uVar15 >> 4;
                    if (uVar19 <= uVar11) {
                      uVar19 = uVar11;
                    }
                    if (0x7fffffffffffffdf < uVar15) {
                      uVar19 = 0x7ffffffffffffff;
                    }
                    if (uVar19 == 0) {
                      lVar10 = 0;
                    }
                    else {
                      if (uVar19 >> 0x3b != 0) goto LAB_003f70c8;
                      lVar10 = FUN_0086ab34(uVar19 << 5);
                    }
                    puVar1 = (undefined8 *)(lVar10 + lVar27 * 0x20);
                    lVar10 = lVar10 + uVar19 * 0x20;
                    puVar30 = puVar1 + 4;
                    puVar1[1] = 0;
                    *puVar1 = 0;
                    puVar1[3] = 0;
                    puVar1[2] = 0;
                    if (puVar34 == puVar35) {
                      *param_3 = (long)puVar1;
                      param_3[1] = (long)puVar30;
                      param_3[2] = lVar10;
                    }
                    else {
                      lVar27 = 0;
                      do {
                        lVar20 = lVar27 + -0x20;
                        *(undefined8 *)((long)puVar1 + lVar27 + -0x18) = 0;
                        *(undefined8 *)((long)puVar1 + lVar27 + -0x10) = 0;
                        uVar24 = *(undefined8 *)((long)puVar34 + lVar27 + -0x20);
                        *(undefined8 *)((long)puVar1 + lVar27 + -0x18) =
                             *(undefined8 *)((long)puVar34 + lVar27 + -0x18);
                        *(undefined8 *)((long)puVar1 + lVar27 + -0x20) = uVar24;
                        uVar37 = *(undefined4 *)((long)puVar34 + lVar27 + -8);
                        *(undefined8 *)((long)puVar1 + lVar27 + -0x10) =
                             *(undefined8 *)((long)puVar34 + lVar27 + -0x10);
                        *(undefined8 *)((long)puVar34 + lVar27 + -0x20) = 0;
                        *(undefined8 *)((long)puVar34 + lVar27 + -0x18) = 0;
                        *(undefined8 *)((long)puVar34 + lVar27 + -0x10) = 0;
                        *(undefined4 *)((long)puVar1 + lVar27 + -8) = uVar37;
                        lVar27 = lVar20;
                      } while ((undefined8 *)((long)puVar34 + lVar20) != puVar35);
                      puVar34 = (undefined8 *)*param_3;
                      puVar35 = (undefined8 *)param_3[1];
                      param_3[2] = lVar10;
                      *param_3 = (long)puVar1 + lVar20;
                      param_3[1] = (long)puVar30;
                      while (puVar1 = puVar35, puVar1 != puVar34) {
                        puVar35 = puVar1 + -4;
                        pbVar17 = (byte *)*puVar35;
                        if (pbVar17 != (byte *)0x0) {
                          pbVar16 = (byte *)puVar1[-3];
                          pbVar31 = pbVar17;
                          if (pbVar16 != pbVar17) {
                            do {
                              pbVar31 = pbVar16 + -0x20;
                              if ((*pbVar31 & 1) != 0) {
                                free(*(void **)(pbVar16 + -0x10));
                              }
                              pbVar16 = pbVar31;
                            } while (pbVar31 != pbVar17);
                            pbVar31 = (byte *)*puVar35;
                          }
                          puVar1[-3] = pbVar17;
                          free(pbVar31);
                        }
                      }
                      if (puVar34 == (undefined8 *)0x0) goto LAB_003f6e04;
                    }
                    free(puVar34);
                  }
LAB_003f6e04:
                  puVar34 = puVar30;
                  fVar40 = *(float *)(puVar34 + -1);
                  param_3[1] = (long)puVar34;
                }
                if (fVar40 == 0.0) goto code_r0x003f6e18;
                goto LAB_003f6e34;
              }
              goto LAB_003f68e8;
            }
            puVar35 = (undefined8 *)param_3[1];
            if (puVar35 < (undefined8 *)param_3[2]) {
              puVar30 = puVar35 + 4;
              puVar35[1] = 0;
              *puVar35 = 0;
              puVar35[3] = 0;
              puVar35[2] = 0;
            }
            else {
              puVar34 = (undefined8 *)*param_3;
              lVar27 = (long)puVar35 - (long)puVar34 >> 5;
              uVar11 = lVar27 + 1;
              if (uVar11 >> 0x3b != 0) {
LAB_003f70cc:
                    /* catch() { ... } // from try @ 003f709c with catch @ 003f70d0 */
                FUN_003fb29c(param_3);
LAB_003f70d4:
                bVar7 = FUN_003fb2b4(puVar34 + -4);
                if ((pbVar28 == (byte *)0x0) || (pbVar12 == (byte *)0x0)) {
                  return;
                }
                uVar29 = extraout_x1 & 0xffffffff;
                uVar22 = (uint)extraout_x1;
                if (bVar7 == 5) {
                  bVar32 = 0;
joined_r0x003f7238:
                  uVar21 = 0;
                  if ((uVar22 < 10) && (uVar21 = 0, bVar32 == 0)) {
                    uVar21 = FUN_005c604c(*(undefined4 *)(pbVar28 + uVar29 * 4),
                                          *(undefined4 *)(pbVar12 + uVar29 * 4));
                  }
                  FUN_00828d90(&DAT_00953734);
                  if (bVar7 == 0) {
                    if ((-1 < (int)DAT_008833e8) || (DAT_009537c4 != 0)) {
                      DAT_008833e8 = 0xffffffff;
                      DAT_009537d0 = '\x01';
                      DAT_0095379c = 0;
                    }
                    DAT_009537c4 = 0;
                  }
                  if ((9 < uVar22) && (bVar32 < 2)) goto LAB_003f7630;
                  bVar5 = 9 < uVar22;
                  bVar4 = bVar32 == 1;
                  bVar6 = true;
                  if (bVar32 == 0) {
                    bVar6 = false;
                    DAT_009537c4 = DAT_009537c4 & (1 << (ulong)(uVar22 & 0x1f) ^ 0xffffffffU);
                    goto joined_r0x003f73a8;
                  }
                  if ((DAT_009537c4 & 1) != 0) goto LAB_003f7158;
LAB_003f7324:
                  if ((DAT_009537c4 >> 1 & 1) != 0) goto LAB_003f7170;
LAB_003f7328:
                  uVar18 = DAT_009537c4;
                  if ((DAT_009537c4 >> 2 & 1) != 0) goto LAB_003f7180;
LAB_003f732c:
                  if ((uVar18 >> 3 & 1) != 0) goto LAB_003f7190;
LAB_003f7330:
                  if ((uVar18 >> 4 & 1) != 0) goto LAB_003f71a0;
LAB_003f7334:
                  if ((uVar18 >> 5 & 1) != 0) goto LAB_003f71b0;
LAB_003f7338:
                  if ((uVar18 >> 6 & 1) != 0) goto LAB_003f71c0;
LAB_003f733c:
                  if ((uVar18 >> 7 & 1) != 0) goto LAB_003f71d0;
LAB_003f7340:
                  if ((uVar18 >> 8 & 1) != 0) goto LAB_003f71e0;
LAB_003f7344:
                  if ((uVar18 >> 9 & 1) != 0) goto LAB_003f71f0;
LAB_003f7348:
                  iVar23 = DAT_00953798;
                  if (bVar4) goto LAB_003f734c;
                }
                else {
                  if (bVar7 != 6) {
                    bVar32 = 2;
                    if (bVar7 != 7) {
                      bVar32 = bVar7;
                    }
                    goto joined_r0x003f7238;
                  }
                  FUN_00828d90(&DAT_00953734);
                  if (9 < uVar22) goto LAB_003f7630;
                  uVar21 = 0;
                  bVar5 = false;
                  bVar32 = 1;
                  bVar6 = true;
                  bVar4 = true;
joined_r0x003f73a8:
                  if ((DAT_009537c4 & 1) == 0) goto LAB_003f7324;
LAB_003f7158:
                  pbVar12[0] = 0xf0;
                  pbVar12[1] = 0xd8;
                  pbVar12[2] = 0xff;
                  pbVar12[3] = 0xff;
                  pbVar28[0] = 0xf0;
                  pbVar28[1] = 0xd8;
                  pbVar28[2] = 0xff;
                  pbVar28[3] = 0xff;
                  if ((DAT_009537c4 >> 1 & 1) == 0) goto LAB_003f7328;
LAB_003f7170:
                  uVar18 = DAT_009537c4;
                  pbVar12[4] = 0xf0;
                  pbVar12[5] = 0xd8;
                  pbVar12[6] = 0xff;
                  pbVar12[7] = 0xff;
                  pbVar28[4] = 0xf0;
                  pbVar28[5] = 0xd8;
                  pbVar28[6] = 0xff;
                  pbVar28[7] = 0xff;
                  if ((uVar18 >> 2 & 1) == 0) goto LAB_003f732c;
LAB_003f7180:
                  pbVar12[8] = 0xf0;
                  pbVar12[9] = 0xd8;
                  pbVar12[10] = 0xff;
                  pbVar12[0xb] = 0xff;
                  pbVar28[8] = 0xf0;
                  pbVar28[9] = 0xd8;
                  pbVar28[10] = 0xff;
                  pbVar28[0xb] = 0xff;
                  if ((uVar18 >> 3 & 1) == 0) goto LAB_003f7330;
LAB_003f7190:
                  pbVar12[0xc] = 0xf0;
                  pbVar12[0xd] = 0xd8;
                  pbVar12[0xe] = 0xff;
                  pbVar12[0xf] = 0xff;
                  pbVar28[0xc] = 0xf0;
                  pbVar28[0xd] = 0xd8;
                  pbVar28[0xe] = 0xff;
                  pbVar28[0xf] = 0xff;
                  if ((uVar18 >> 4 & 1) == 0) goto LAB_003f7334;
LAB_003f71a0:
                  pbVar12[0x10] = 0xf0;
                  pbVar12[0x11] = 0xd8;
                  pbVar12[0x12] = 0xff;
                  pbVar12[0x13] = 0xff;
                  pbVar28[0x10] = 0xf0;
                  pbVar28[0x11] = 0xd8;
                  pbVar28[0x12] = 0xff;
                  pbVar28[0x13] = 0xff;
                  if ((uVar18 >> 5 & 1) == 0) goto LAB_003f7338;
LAB_003f71b0:
                  pbVar12[0x14] = 0xf0;
                  pbVar12[0x15] = 0xd8;
                  pbVar12[0x16] = 0xff;
                  pbVar12[0x17] = 0xff;
                  pbVar28[0x14] = 0xf0;
                  pbVar28[0x15] = 0xd8;
                  pbVar28[0x16] = 0xff;
                  pbVar28[0x17] = 0xff;
                  if ((uVar18 >> 6 & 1) == 0) goto LAB_003f733c;
LAB_003f71c0:
                  pbVar12[0x18] = 0xf0;
                  pbVar12[0x19] = 0xd8;
                  pbVar12[0x1a] = 0xff;
                  pbVar12[0x1b] = 0xff;
                  pbVar28[0x18] = 0xf0;
                  pbVar28[0x19] = 0xd8;
                  pbVar28[0x1a] = 0xff;
                  pbVar28[0x1b] = 0xff;
                  if ((uVar18 >> 7 & 1) == 0) goto LAB_003f7340;
LAB_003f71d0:
                  pbVar12[0x1c] = 0xf0;
                  pbVar12[0x1d] = 0xd8;
                  pbVar12[0x1e] = 0xff;
                  pbVar12[0x1f] = 0xff;
                  pbVar28[0x1c] = 0xf0;
                  pbVar28[0x1d] = 0xd8;
                  pbVar28[0x1e] = 0xff;
                  pbVar28[0x1f] = 0xff;
                  if ((uVar18 >> 8 & 1) == 0) goto LAB_003f7344;
LAB_003f71e0:
                  pbVar12[0x20] = 0xf0;
                  pbVar12[0x21] = 0xd8;
                  pbVar12[0x22] = 0xff;
                  pbVar12[0x23] = 0xff;
                  pbVar28[0x20] = 0xf0;
                  pbVar28[0x21] = 0xd8;
                  pbVar28[0x22] = 0xff;
                  pbVar28[0x23] = 0xff;
                  if ((uVar18 >> 9 & 1) == 0) goto LAB_003f7348;
LAB_003f71f0:
                  pbVar12[0x24] = 0xf0;
                  pbVar12[0x25] = 0xd8;
                  pbVar12[0x26] = 0xff;
                  pbVar12[0x27] = 0xff;
                  pbVar28[0x24] = 0xf0;
                  pbVar28[0x25] = 0xd8;
                  pbVar28[0x26] = 0xff;
                  pbVar28[0x27] = 0xff;
                  iVar23 = DAT_00953798;
                  if (bVar4) {
LAB_003f734c:
                    DAT_009537c4 = uVar18 & (1 << (ulong)(uVar22 & 0x1f) ^ 0xffffffffU);
                    iVar23 = DAT_00953798;
                  }
                }
                DAT_00953798 = iVar23;
                if (bVar32 != 3) {
                  if ((iVar23 == 0) || (iVar8 = FUN_004a4ab4(), 0xf9 < (uint)(iVar8 - iVar23))) {
LAB_003f73cc:
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = FUN_005b8328();
                    if ((uVar11 & 1) == 0) {
                      if (DAT_00953814 == 0) goto LAB_003f73cc;
                      uVar11 = FUN_005b839c(1000);
                    }
                    else {
                      uVar11 = 1;
                    }
                  }
                  if ((((uVar11 & 1) != 0) && (0 < DAT_00960020)) && (0 < DAT_00960024)) {
                    if (!bVar5) {
                      if (DAT_008833e8 != 0xffffffff) {
                        bVar6 = true;
                      }
                      if (DAT_009537d4 != '\0') {
                        bVar6 = true;
                      }
                      if ((uVar21 & 1) == 0 && !bVar6) {
                        if ((((float)*(int *)(pbVar28 + uVar29 * 4) / (float)DAT_00960020 <
                              DAT_009537d8) ||
                            (DAT_009537e0 <
                             (float)*(int *)(pbVar28 + uVar29 * 4) / (float)DAT_00960020)) ||
                           ((fVar38 = (float)*(int *)(pbVar12 + uVar29 * 4) / (float)DAT_00960024,
                            fVar38 < DAT_009537dc || (DAT_009537e4 < fVar38)))) goto LAB_003f7630;
                        DAT_009537d0 = '\0';
                        DAT_008833e8 = uVar22;
                        DAT_009537c8 = fVar38;
                        DAT_009537cc = fVar38;
                      }
                      if (-1 < (int)DAT_008833e8) {
                        uVar29 = (ulong)DAT_008833e8;
                        if (bVar32 == 2) {
                          if (DAT_008833ec * 0.4 <
                              ABS((float)*(int *)(pbVar12 + (ulong)DAT_008833e8 * 4) /
                                  (float)DAT_00960024 - DAT_009537c8)) {
                            DAT_009537d0 = '\x01';
                          }
                          iVar23 = (int)(((float)*(int *)(pbVar12 + (ulong)DAT_008833e8 * 4) /
                                          (float)DAT_00960024 - DAT_009537cc) / DAT_008833ec);
                          if (iVar23 != 0) {
                            iVar3 = DAT_009537c0 + -8;
                            iVar8 = DAT_009537bc + iVar23;
                            if (iVar3 == 0 || DAT_009537c0 < 8) {
                              iVar3 = 0;
                            }
                            DAT_009537cc = DAT_009537cc + DAT_008833ec * (float)iVar23;
                            if (iVar8 <= iVar3) {
                              iVar3 = iVar8;
                            }
                            DAT_009537bc = 0;
                            if (-1 < iVar8) {
                              DAT_009537bc = iVar3;
                            }
                          }
                        }
                        bVar4 = (bool)(bVar4 ^ 1);
                        if (DAT_008833e8 != uVar22) {
                          bVar4 = true;
                        }
                        if (!bVar4) {
                          if (DAT_009537d0 == '\0') {
                            DAT_0095379c = DAT_009537b8;
                          }
                          DAT_008833e8 = 0xffffffff;
                        }
                        pbVar12 = pbVar12 + uVar29 * 4;
                        pbVar12[0] = 0xf0;
                        pbVar12[1] = 0xd8;
                        pbVar12[2] = 0xff;
                        pbVar12[3] = 0xff;
                        pbVar28 = pbVar28 + uVar29 * 4;
                        pbVar28[0] = 0xf0;
                        pbVar28[1] = 0xd8;
                        pbVar28[2] = 0xff;
                        pbVar28[3] = 0xff;
                      }
                    }
                    goto LAB_003f7630;
                  }
                }
                if (-1 < (int)DAT_008833e8) {
                  pbVar12 = pbVar12 + (ulong)DAT_008833e8 * 4;
                  pbVar12[0] = 0xf0;
                  pbVar12[1] = 0xd8;
                  pbVar12[2] = 0xff;
                  pbVar12[3] = 0xff;
                  pbVar28 = pbVar28 + (long)(int)DAT_008833e8 * 4;
                  pbVar28[0] = 0xf0;
                  pbVar28[1] = 0xd8;
                  pbVar28[2] = 0xff;
                  pbVar28[3] = 0xff;
                  if (-1 < (int)DAT_008833e8) {
                    DAT_009537c4 = DAT_009537c4 | 1 << (ulong)(DAT_008833e8 & 0x1f);
                  }
                }
                DAT_008833e8 = 0xffffffff;
                DAT_009537d0 = '\x01';
                DAT_0095379c = 0;
                if (bVar32 == 3) {
                  DAT_009537c4 = 0;
                }
                else if (bVar4) {
                  DAT_009537c4 = DAT_009537c4 & (1 << (ulong)(uVar22 & 0x1f) ^ 0xffffffffU);
                }
LAB_003f7630:
                FUN_00828dbc(&DAT_00953734);
                return;
              }
              uVar15 = param_3[2] - (long)puVar34;
              uVar19 = (long)uVar15 >> 4;
              if (uVar19 <= uVar11) {
                uVar19 = uVar11;
              }
                    /* try { // try from 003f6a9c to 004f6aab has its CatchHandler @ 003f6ad0 */
              if (0x7fffffffffffffdf < uVar15) {
                uVar19 = 0x7ffffffffffffff;
              }
              if (uVar19 == 0) {
                lVar10 = 0;
              }
              else {
                if (uVar19 >> 0x3b != 0) {
LAB_003f70c8:
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                    /* try { // try from 003f6aac to 004f6afb has its CatchHandler @ 003f6a24 */
                lVar10 = FUN_0086ab34(uVar19 << 5);
              }
              puVar1 = (undefined8 *)(lVar10 + lVar27 * 0x20);
              lVar10 = lVar10 + uVar19 * 0x20;
              puVar30 = puVar1 + 4;
              puVar1[1] = 0;
              *puVar1 = 0;
              puVar1[3] = 0;
              puVar1[2] = 0;
              if (puVar35 == puVar34) {
                *param_3 = (long)puVar1;
                param_3[1] = (long)puVar30;
                param_3[2] = lVar10;
              }
              else {
                lVar27 = 0;
                do {
                  lVar20 = lVar27 + -0x20;
                  *(undefined8 *)((long)puVar1 + lVar27 + -0x18) = 0;
                  *(undefined8 *)((long)puVar1 + lVar27 + -0x10) = 0;
                  uVar24 = *(undefined8 *)((long)puVar35 + lVar27 + -0x20);
                  *(undefined8 *)((long)puVar1 + lVar27 + -0x18) =
                       *(undefined8 *)((long)puVar35 + lVar27 + -0x18);
                  *(undefined8 *)((long)puVar1 + lVar27 + -0x20) = uVar24;
                  uVar37 = *(undefined4 *)((long)puVar35 + lVar27 + -8);
                  *(undefined8 *)((long)puVar1 + lVar27 + -0x10) =
                       *(undefined8 *)((long)puVar35 + lVar27 + -0x10);
                  *(undefined8 *)((long)puVar35 + lVar27 + -0x20) = 0;
                  *(undefined8 *)((long)puVar35 + lVar27 + -0x18) = 0;
                  *(undefined8 *)((long)puVar35 + lVar27 + -0x10) = 0;
                  *(undefined4 *)((long)puVar1 + lVar27 + -8) = uVar37;
                  lVar27 = lVar20;
                } while ((undefined8 *)((long)puVar35 + lVar20) != puVar34);
                puVar35 = (undefined8 *)*param_3;
                puVar34 = (undefined8 *)param_3[1];
                *param_3 = (long)puVar1 + lVar20;
                param_3[1] = (long)puVar30;
                param_3[2] = lVar10;
                while (puVar1 = puVar34, puVar1 != puVar35) {
                  puVar34 = puVar1 + -4;
                  pbVar36 = (byte *)*puVar34;
                  if (pbVar36 != (byte *)0x0) {
                    pbVar17 = (byte *)puVar1[-3];
                    pbVar9 = pbVar36;
                    /* catch() { ... } // from try @ 003f70ac with catch @ 003f7018 */
                    if (pbVar17 != pbVar36) {
                      do {
                        pbVar9 = pbVar17 + -0x20;
                        if ((*pbVar9 & 1) != 0) {
                          free(*(void **)(pbVar17 + -0x10));
                        }
                        pbVar17 = pbVar9;
                      } while (pbVar9 != pbVar36);
                      pbVar9 = (byte *)*puVar34;
                    }
                    puVar1[-3] = pbVar36;
                    free(pbVar9);
                  }
                }
              }
              if (puVar35 != (undefined8 *)0x0) {
                free(puVar35);
              }
            }
            pbVar13 = pbVar13 + 1;
            param_3[1] = (long)puVar30;
          }
LAB_003f68e8:
                    /* try { // try from 003f68e8 to 004f6927 has its CatchHandler @ 003f6890 */
          bVar6 = (*pbVar33 & 1) == 0;
          pbVar36 = (byte *)(ulong)(*pbVar33 >> 1);
          if (!bVar6) {
            pbVar36 = *(byte **)(pbVar33 + 8);
          }
        } while (pbVar13 < pbVar36);
      }
      pbVar33 = pbVar33 + 0x20;
      if ((long)pbVar33 - *plVar25 == 0x1000) {
        plVar25 = plVar25 + 1;
        pbVar33 = (byte *)*plVar25;
      }
    }
  }
  *(undefined4 *)(param_3 + 5) = param_1;
  *(float *)((long)param_3 + 0x2c) = param_2;
  param_3[3] = (long)param_5;
  param_3[4] = (long)param_6;
  *(undefined1 *)(param_3 + 6) = 1;
                    /* try { // try from 003f709c to 004f70ab has its CatchHandler @ 003f70d0 */
                    /* try { // try from 003f70ac to 004f70fb has its CatchHandler @ 003f7018 */
  return;
code_r0x003f6e18:
  pbVar17 = pbVar26;
  if ((*pbVar33 & 1) != 0) {
    pbVar17 = *(byte **)(pbVar33 + 0x10);
  }
  if (pbVar17[(long)pbVar13] != 0x20) {
LAB_003f6e34:
    puVar30 = (undefined8 *)puVar34[-4];
    puVar35 = (undefined8 *)puVar34[-3];
    if ((puVar30 == puVar35) || (*(uint *)(puVar35 + -1) != local_74)) {
      if (puVar35 < (undefined8 *)puVar34[-2]) {
        *puVar35 = 0;
        puVar35[1] = 0;
        puVar35[2] = 0;
        *(uint *)(puVar35 + 3) = local_74;
        *(undefined4 *)((long)puVar35 + 0x1c) = 0;
        puVar35 = puVar35 + 4;
      }
      else {
        lVar27 = (long)puVar35 - (long)puVar30 >> 5;
        uVar11 = lVar27 + 1;
        if (uVar11 >> 0x3b != 0) goto LAB_003f70d4;
        uVar15 = (long)puVar34[-2] - (long)puVar30;
        uVar19 = (long)uVar15 >> 4;
                    /* catch() { ... } // from try @ 003f6f04 with catch @ 003f6e7c */
        if (uVar19 <= uVar11) {
          uVar19 = uVar11;
        }
        if (0x7fffffffffffffdf < uVar15) {
          uVar19 = 0x7ffffffffffffff;
        }
        if (uVar19 >> 0x3b != 0) goto LAB_003f70c8;
        lVar10 = FUN_0086ab34(uVar19 * 0x20);
        lVar27 = lVar10 + lVar27 * 0x20;
        puVar30 = (undefined8 *)(lVar10 + ((long)puVar35 - (long)puVar30));
        puVar30[1] = 0;
        puVar30[2] = 0;
        *puVar30 = 0;
        *(uint *)(lVar27 + 0x18) = local_74;
        *(undefined4 *)(lVar27 + 0x1c) = 0;
        lVar10 = lVar10 + uVar19 * 0x20;
        puVar35 = puVar30 + 4;
        pbVar28 = (byte *)puVar34[-4];
        pbVar12 = (byte *)puVar34[-3];
        if (pbVar12 == pbVar28) {
          puVar34[-4] = puVar30;
          puVar34[-3] = puVar35;
          puVar34[-2] = lVar10;
        }
        else {
          lVar27 = 0;
          do {
            lVar20 = lVar27 + -0x20;
            uVar39 = *(undefined8 *)(pbVar12 + lVar27 + -0x18);
            uVar24 = *(undefined8 *)(pbVar12 + lVar27 + -0x20);
                    /* try { // try from 003f6ef4 to 004f6f03 has its CatchHandler @ 003f6f28 */
            *(undefined8 *)((long)puVar30 + lVar27 + -0x10) =
                 *(undefined8 *)(pbVar12 + lVar27 + -0x10);
            *(undefined8 *)((long)puVar30 + lVar27 + -0x18) = uVar39;
            *(undefined8 *)((long)puVar30 + lVar27 + -0x20) = uVar24;
            uVar24 = *(undefined8 *)(pbVar12 + lVar27 + -8);
            pbVar17 = pbVar12 + lVar27 + -0x18;
            pbVar17[0] = 0;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            pbVar17[4] = 0;
            pbVar17[5] = 0;
            pbVar17[6] = 0;
            pbVar17[7] = 0;
            pbVar17 = pbVar12 + lVar27 + -0x10;
            pbVar17[0] = 0;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            pbVar17[4] = 0;
            pbVar17[5] = 0;
            pbVar17[6] = 0;
            pbVar17[7] = 0;
                    /* try { // try from 003f6f04 to 004f6f53 has its CatchHandler @ 003f6e7c */
            pbVar17 = pbVar12 + lVar27 + -0x20;
            pbVar17[0] = 0;
            pbVar17[1] = 0;
            pbVar17[2] = 0;
            pbVar17[3] = 0;
            pbVar17[4] = 0;
            pbVar17[5] = 0;
            pbVar17[6] = 0;
            pbVar17[7] = 0;
            *(undefined8 *)((long)puVar30 + lVar27 + -8) = uVar24;
            lVar27 = lVar20;
          } while (pbVar12 + lVar20 != pbVar28);
          pbVar12 = (byte *)puVar34[-4];
          pbVar28 = (byte *)puVar34[-3];
          puVar34[-4] = (long)puVar30 + lVar20;
          puVar34[-3] = puVar35;
          puVar34[-2] = lVar10;
          while (pbVar17 = pbVar28, pbVar17 != pbVar12) {
            pbVar28 = pbVar17 + -0x20;
            if ((*pbVar28 & 1) != 0) {
              free(*(void **)(pbVar17 + -0x10));
            }
          }
        }
        if (pbVar12 != (byte *)0x0) {
          free(pbVar12);
        }
      }
      puVar34[-3] = puVar35;
    }
    pbVar12 = pbVar9 + -(long)pbVar13;
    FUN_00826098(puVar35 + -4,pbVar33);
    fVar40 = *(float *)(puVar34 + -1);
    *(float *)((long)puVar35 + -4) = fVar38 + *(float *)((long)puVar35 + -4);
    *(float *)(puVar34 + -1) = fVar38 + fVar40;
    pbVar28 = pbVar13;
  }
  goto joined_r0x003f6bac;
}


/* ELF VA 0x002f70dc | FUN_003f70dc */

void FUN_003f70dc(byte param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  float fVar11;
  
  if ((param_3 == (undefined4 *)0x0) || (param_4 == (undefined4 *)0x0)) {
    return;
  }
  if (param_1 == 5) {
    bVar10 = 0;
joined_r0x003f7238:
    uVar5 = 0;
    if ((param_2 < 10) && (uVar5 = 0, bVar10 == 0)) {
      uVar5 = FUN_005c604c(param_3[param_2],param_4[param_2]);
    }
    FUN_00828d90(&DAT_00953734);
    if (param_1 == 0) {
      if ((-1 < (int)DAT_008833e8) || (DAT_009537c4 != 0)) {
        DAT_008833e8 = 0xffffffff;
        DAT_009537d0 = '\x01';
        DAT_0095379c = 0;
      }
      DAT_009537c4 = 0;
                    /* catch() { ... } // from try @ 003f7380 with catch @ 003f72f0 */
    }
    if ((9 < param_2) && (bVar10 < 2)) goto LAB_003f7630;
    bVar4 = 9 < param_2;
    bVar3 = bVar10 == 1;
    bVar1 = true;
    if (bVar10 == 0) {
      bVar1 = false;
      DAT_009537c4 = DAT_009537c4 & (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
                    /* catch() { ... } // from try @ 003f7370 with catch @ 003f73a4 */
      goto joined_r0x003f73a8;
    }
    if ((DAT_009537c4 & 1) != 0) goto LAB_003f7158;
LAB_003f7324:
    if ((DAT_009537c4 >> 1 & 1) != 0) goto LAB_003f7170;
LAB_003f7328:
    uVar8 = DAT_009537c4;
    if ((DAT_009537c4 >> 2 & 1) != 0) goto LAB_003f7180;
LAB_003f732c:
    if ((uVar8 >> 3 & 1) != 0) goto LAB_003f7190;
LAB_003f7330:
    if ((uVar8 >> 4 & 1) != 0) goto LAB_003f71a0;
LAB_003f7334:
    if ((uVar8 >> 5 & 1) != 0) goto LAB_003f71b0;
LAB_003f7338:
    if ((uVar8 >> 6 & 1) != 0) goto LAB_003f71c0;
LAB_003f733c:
    if ((uVar8 >> 7 & 1) != 0) goto LAB_003f71d0;
LAB_003f7340:
    if ((uVar8 >> 8 & 1) != 0) goto LAB_003f71e0;
LAB_003f7344:
    if ((uVar8 >> 9 & 1) != 0) goto LAB_003f71f0;
LAB_003f7348:
    iVar9 = DAT_00953798;
    if (bVar3) goto LAB_003f734c;
  }
  else {
    if (param_1 != 6) {
      bVar10 = 2;
      if (param_1 != 7) {
        bVar10 = param_1;
      }
      goto joined_r0x003f7238;
    }
    FUN_00828d90(&DAT_00953734);
    if (9 < param_2) goto LAB_003f7630;
    uVar5 = 0;
    bVar4 = false;
    bVar10 = 1;
    bVar1 = true;
    bVar3 = true;
joined_r0x003f73a8:
    if ((DAT_009537c4 & 1) == 0) goto LAB_003f7324;
LAB_003f7158:
    *param_4 = 0xffffd8f0;
    *param_3 = 0xffffd8f0;
    if ((DAT_009537c4 >> 1 & 1) == 0) goto LAB_003f7328;
LAB_003f7170:
    uVar8 = DAT_009537c4;
    param_4[1] = 0xffffd8f0;
    param_3[1] = 0xffffd8f0;
    if ((uVar8 >> 2 & 1) == 0) goto LAB_003f732c;
LAB_003f7180:
    param_4[2] = 0xffffd8f0;
    param_3[2] = 0xffffd8f0;
    if ((uVar8 >> 3 & 1) == 0) goto LAB_003f7330;
LAB_003f7190:
    param_4[3] = 0xffffd8f0;
    param_3[3] = 0xffffd8f0;
    if ((uVar8 >> 4 & 1) == 0) goto LAB_003f7334;
LAB_003f71a0:
    param_4[4] = 0xffffd8f0;
    param_3[4] = 0xffffd8f0;
    if ((uVar8 >> 5 & 1) == 0) goto LAB_003f7338;
LAB_003f71b0:
    param_4[5] = 0xffffd8f0;
    param_3[5] = 0xffffd8f0;
    if ((uVar8 >> 6 & 1) == 0) goto LAB_003f733c;
LAB_003f71c0:
    param_4[6] = 0xffffd8f0;
    param_3[6] = 0xffffd8f0;
    if ((uVar8 >> 7 & 1) == 0) goto LAB_003f7340;
LAB_003f71d0:
    param_4[7] = 0xffffd8f0;
    param_3[7] = 0xffffd8f0;
    if ((uVar8 >> 8 & 1) == 0) goto LAB_003f7344;
LAB_003f71e0:
    param_4[8] = 0xffffd8f0;
    param_3[8] = 0xffffd8f0;
    if ((uVar8 >> 9 & 1) == 0) goto LAB_003f7348;
LAB_003f71f0:
    param_4[9] = 0xffffd8f0;
    param_3[9] = 0xffffd8f0;
    iVar9 = DAT_00953798;
    if (bVar3) {
LAB_003f734c:
      DAT_009537c4 = uVar8 & (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
      iVar9 = DAT_00953798;
    }
  }
  DAT_00953798 = iVar9;
  if (bVar10 != 3) {
                    /* try { // try from 003f7370 to 004f737f has its CatchHandler @ 003f73a4 */
                    /* try { // try from 003f7380 to 004f73cf has its CatchHandler @ 003f72f0 */
    if ((iVar9 == 0) || (iVar6 = FUN_004a4ab4(), 0xf9 < (uint)(iVar6 - iVar9))) {
LAB_003f73cc:
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_005b8328();
      if ((uVar7 & 1) == 0) {
        if (DAT_00953814 == 0) goto LAB_003f73cc;
        uVar7 = FUN_005b839c(1000);
      }
      else {
        uVar7 = 1;
      }
    }
    if ((((uVar7 & 1) != 0) && (0 < DAT_00960020)) && (0 < DAT_00960024)) {
      if (!bVar4) {
        if (DAT_008833e8 != 0xffffffff) {
          bVar1 = true;
        }
        if (DAT_009537d4 != '\0') {
          bVar1 = true;
        }
        if ((uVar5 & 1) == 0 && !bVar1) {
          if ((((float)(int)param_3[param_2] / (float)DAT_00960020 < DAT_009537d8) ||
              (DAT_009537e0 < (float)(int)param_3[param_2] / (float)DAT_00960020)) ||
             ((fVar11 = (float)(int)param_4[param_2] / (float)DAT_00960024, fVar11 < DAT_009537dc ||
              (DAT_009537e4 < fVar11)))) goto LAB_003f7630;
          DAT_009537d0 = '\0';
          DAT_008833e8 = param_2;
          DAT_009537c8 = fVar11;
          DAT_009537cc = fVar11;
        }
        if (-1 < (int)DAT_008833e8) {
          uVar7 = (ulong)DAT_008833e8;
          if (bVar10 == 2) {
                    /* catch() { ... } // from try @ 003f7580 with catch @ 003f74ec */
            if (DAT_008833ec * 0.4 <
                ABS((float)(int)param_4[DAT_008833e8] / (float)DAT_00960024 - DAT_009537c8)) {
              DAT_009537d0 = '\x01';
            }
            iVar9 = (int)(((float)(int)param_4[DAT_008833e8] / (float)DAT_00960024 - DAT_009537cc) /
                         DAT_008833ec);
            if (iVar9 != 0) {
              iVar2 = DAT_009537c0 + -8;
              iVar6 = DAT_009537bc + iVar9;
              if (iVar2 == 0 || DAT_009537c0 < 8) {
                iVar2 = 0;
              }
              DAT_009537cc = DAT_009537cc + DAT_008833ec * (float)iVar9;
              if (iVar6 <= iVar2) {
                iVar2 = iVar6;
              }
              DAT_009537bc = 0;
              if (-1 < iVar6) {
                DAT_009537bc = iVar2;
              }
            }
          }
          bVar3 = (bool)(bVar3 ^ 1);
          if (DAT_008833e8 != param_2) {
            bVar3 = true;
          }
          if (!bVar3) {
                    /* try { // try from 003f7570 to 004f757f has its CatchHandler @ 003f75a4 */
            if (DAT_009537d0 == '\0') {
                    /* try { // try from 003f7580 to 004f75cf has its CatchHandler @ 003f74ec */
              DAT_0095379c = DAT_009537b8;
            }
            DAT_008833e8 = 0xffffffff;
          }
          param_4[uVar7] = 0xffffd8f0;
          param_3[uVar7] = 0xffffd8f0;
        }
      }
      goto LAB_003f7630;
    }
  }
                    /* catch() { ... } // from try @ 003f7570 with catch @ 003f75a4 */
  if (-1 < (int)DAT_008833e8) {
    param_4[DAT_008833e8] = 0xffffd8f0;
    param_3[(int)DAT_008833e8] = 0xffffd8f0;
    if (-1 < (int)DAT_008833e8) {
      DAT_009537c4 = DAT_009537c4 | 1 << (ulong)(DAT_008833e8 & 0x1f);
    }
  }
  DAT_008833e8 = 0xffffffff;
  DAT_009537d0 = '\x01';
  DAT_0095379c = 0;
  if (bVar10 == 3) {
    DAT_009537c4 = 0;
  }
  else if (bVar3) {
    DAT_009537c4 = DAT_009537c4 & (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
  }
LAB_003f7630:
  FUN_00828dbc(&DAT_00953734);
  return;
}


/* ELF VA 0x002f7670 | FUN_003f7670 */

void FUN_003f7670(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  undefined1 auStack_2c0 [8];
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined1 *local_260;
  undefined1 *puStack_258;
  undefined1 *puStack_250;
  undefined8 uStack_248;
  byte local_240 [520];
  long local_38;
  
  puStack_250 = auStack_2c0;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_240[8] = 0;
  local_240[9] = 0;
  local_240[10] = 0;
  local_240[0xb] = 0;
  local_240[0xc] = 0;
  local_240[0xd] = 0;
  local_240[0xe] = 0;
  local_240[0xf] = 0;
  local_240[0] = 0;
  local_240[1] = 0;
  local_240[2] = 0;
  local_240[3] = 0;
  local_240[4] = 0;
  local_240[5] = 0;
  local_240[6] = 0;
  local_240[7] = 0;
  local_240[0x18] = 0;
  local_240[0x19] = 0;
  local_240[0x1a] = 0;
  local_240[0x1b] = 0;
  local_240[0x1c] = 0;
  local_240[0x1d] = 0;
  local_240[0x1e] = 0;
  local_240[0x1f] = 0;
  local_240[0x10] = 0;
  local_240[0x11] = 0;
  local_240[0x12] = 0;
  local_240[0x13] = 0;
  local_240[0x14] = 0;
  local_240[0x15] = 0;
  local_240[0x16] = 0;
  local_240[0x17] = 0;
  puStack_258 = &stack0xfffffffffffffd80;
  local_240[0x28] = 0;
  local_240[0x29] = 0;
  local_240[0x2a] = 0;
  local_240[0x2b] = 0;
  local_240[0x2c] = 0;
  local_240[0x2d] = 0;
  local_240[0x2e] = 0;
  local_240[0x2f] = 0;
  local_240[0x20] = 0;
  local_240[0x21] = 0;
  local_240[0x22] = 0;
  local_240[0x23] = 0;
  local_240[0x24] = 0;
  local_240[0x25] = 0;
  local_240[0x26] = 0;
  local_240[0x27] = 0;
  local_240[0x38] = 0;
  local_240[0x39] = 0;
  local_240[0x3a] = 0;
  local_240[0x3b] = 0;
  local_240[0x3c] = 0;
  local_240[0x3d] = 0;
  local_240[0x3e] = 0;
  local_240[0x3f] = 0;
  local_240[0x30] = 0;
  local_240[0x31] = 0;
  local_240[0x32] = 0;
  local_240[0x33] = 0;
  local_240[0x34] = 0;
  local_240[0x35] = 0;
  local_240[0x36] = 0;
  local_240[0x37] = 0;
  local_240[0x48] = 0;
  local_240[0x49] = 0;
  local_240[0x4a] = 0;
  local_240[0x4b] = 0;
  local_240[0x4c] = 0;
  local_240[0x4d] = 0;
  local_240[0x4e] = 0;
  local_240[0x4f] = 0;
  local_240[0x40] = 0;
  local_240[0x41] = 0;
  local_240[0x42] = 0;
  local_240[0x43] = 0;
  local_240[0x44] = 0;
  local_240[0x45] = 0;
  local_240[0x46] = 0;
  local_240[0x47] = 0;
  local_240[0x58] = 0;
  local_240[0x59] = 0;
  local_240[0x5a] = 0;
  local_240[0x5b] = 0;
  local_240[0x5c] = 0;
  local_240[0x5d] = 0;
  local_240[0x5e] = 0;
  local_240[0x5f] = 0;
  local_240[0x50] = 0;
  local_240[0x51] = 0;
  local_240[0x52] = 0;
  local_240[0x53] = 0;
  local_240[0x54] = 0;
  local_240[0x55] = 0;
  local_240[0x56] = 0;
  local_240[0x57] = 0;
  local_240[0x68] = 0;
  local_240[0x69] = 0;
  local_240[0x6a] = 0;
  local_240[0x6b] = 0;
  local_240[0x6c] = 0;
  local_240[0x6d] = 0;
  local_240[0x6e] = 0;
  local_240[0x6f] = 0;
  local_240[0x60] = 0;
  local_240[0x61] = 0;
  local_240[0x62] = 0;
  local_240[99] = 0;
  local_240[100] = 0;
  local_240[0x65] = 0;
  local_240[0x66] = 0;
  local_240[0x67] = 0;
  local_240[0x78] = 0;
  local_240[0x79] = 0;
  local_240[0x7a] = 0;
  local_240[0x7b] = 0;
  local_240[0x7c] = 0;
  local_240[0x7d] = 0;
  local_240[0x7e] = 0;
  local_240[0x7f] = 0;
  local_240[0x70] = 0;
  local_240[0x71] = 0;
  local_240[0x72] = 0;
  local_240[0x73] = 0;
  local_240[0x74] = 0;
  local_240[0x75] = 0;
  local_240[0x76] = 0;
  local_240[0x77] = 0;
  local_240[0x88] = 0;
  local_240[0x89] = 0;
  local_240[0x8a] = 0;
  local_240[0x8b] = 0;
  local_240[0x8c] = 0;
  local_240[0x8d] = 0;
  local_240[0x8e] = 0;
  local_240[0x8f] = 0;
  local_240[0x80] = 0;
  local_240[0x81] = 0;
  local_240[0x82] = 0;
  local_240[0x83] = 0;
  local_240[0x84] = 0;
  local_240[0x85] = 0;
  local_240[0x86] = 0;
  local_240[0x87] = 0;
  local_240[0x98] = 0;
  local_240[0x99] = 0;
  local_240[0x9a] = 0;
  local_240[0x9b] = 0;
  local_240[0x9c] = 0;
  local_240[0x9d] = 0;
  local_240[0x9e] = 0;
  local_240[0x9f] = 0;
  local_240[0x90] = 0;
  local_240[0x91] = 0;
  local_240[0x92] = 0;
  local_240[0x93] = 0;
  local_240[0x94] = 0;
  local_240[0x95] = 0;
  local_240[0x96] = 0;
  local_240[0x97] = 0;
  local_240[0xa8] = 0;
  local_240[0xa9] = 0;
  local_240[0xaa] = 0;
  local_240[0xab] = 0;
  local_240[0xac] = 0;
  local_240[0xad] = 0;
  local_240[0xae] = 0;
  local_240[0xaf] = 0;
  local_240[0xa0] = 0;
  local_240[0xa1] = 0;
  local_240[0xa2] = 0;
  local_240[0xa3] = 0;
  local_240[0xa4] = 0;
  local_240[0xa5] = 0;
  local_240[0xa6] = 0;
  local_240[0xa7] = 0;
  local_240[0xb8] = 0;
  local_240[0xb9] = 0;
  local_240[0xba] = 0;
  local_240[0xbb] = 0;
  local_240[0xbc] = 0;
  local_240[0xbd] = 0;
  local_240[0xbe] = 0;
  local_240[0xbf] = 0;
  local_240[0xb0] = 0;
  local_240[0xb1] = 0;
  local_240[0xb2] = 0;
  local_240[0xb3] = 0;
  local_240[0xb4] = 0;
  local_240[0xb5] = 0;
  local_240[0xb6] = 0;
  local_240[0xb7] = 0;
  local_240[200] = 0;
  local_240[0xc9] = 0;
  local_240[0xca] = 0;
  local_240[0xcb] = 0;
  local_240[0xcc] = 0;
  local_240[0xcd] = 0;
  local_240[0xce] = 0;
  local_240[0xcf] = 0;
  local_240[0xc0] = 0;
  local_240[0xc1] = 0;
  local_240[0xc2] = 0;
  local_240[0xc3] = 0;
  local_240[0xc4] = 0;
  local_240[0xc5] = 0;
  local_240[0xc6] = 0;
  local_240[199] = 0;
  local_240[0xd8] = 0;
  local_240[0xd9] = 0;
  local_240[0xda] = 0;
  local_240[0xdb] = 0;
  local_240[0xdc] = 0;
  local_240[0xdd] = 0;
  local_240[0xde] = 0;
  local_240[0xdf] = 0;
  local_240[0xd0] = 0;
  local_240[0xd1] = 0;
  local_240[0xd2] = 0;
  local_240[0xd3] = 0;
  local_240[0xd4] = 0;
  local_240[0xd5] = 0;
  local_240[0xd6] = 0;
  local_240[0xd7] = 0;
  local_240[0xe8] = 0;
  local_240[0xe9] = 0;
  local_240[0xea] = 0;
  local_240[0xeb] = 0;
  local_240[0xec] = 0;
  local_240[0xed] = 0;
  local_240[0xee] = 0;
  local_240[0xef] = 0;
  local_240[0xe0] = 0;
  local_240[0xe1] = 0;
  local_240[0xe2] = 0;
  local_240[0xe3] = 0;
  local_240[0xe4] = 0;
  local_240[0xe5] = 0;
  local_240[0xe6] = 0;
  local_240[0xe7] = 0;
  local_240[0xf8] = 0;
  local_240[0xf9] = 0;
  local_240[0xfa] = 0;
  local_240[0xfb] = 0;
  local_240[0xfc] = 0;
  local_240[0xfd] = 0;
  local_240[0xfe] = 0;
  local_240[0xff] = 0;
  local_240[0xf0] = 0;
  local_240[0xf1] = 0;
  local_240[0xf2] = 0;
  local_240[0xf3] = 0;
  local_240[0xf4] = 0;
  local_240[0xf5] = 0;
  local_240[0xf6] = 0;
  local_240[0xf7] = 0;
  local_240[0x108] = 0;
  local_240[0x109] = 0;
  local_240[0x10a] = 0;
  local_240[0x10b] = 0;
  local_240[0x10c] = 0;
  local_240[0x10d] = 0;
  local_240[0x10e] = 0;
  local_240[0x10f] = 0;
  local_240[0x100] = 0;
  local_240[0x101] = 0;
  local_240[0x102] = 0;
  local_240[0x103] = 0;
  local_240[0x104] = 0;
  local_240[0x105] = 0;
  local_240[0x106] = 0;
  local_240[0x107] = 0;
  local_240[0x118] = 0;
  local_240[0x119] = 0;
  local_240[0x11a] = 0;
  local_240[0x11b] = 0;
  local_240[0x11c] = 0;
  local_240[0x11d] = 0;
  local_240[0x11e] = 0;
  local_240[0x11f] = 0;
  local_240[0x110] = 0;
  local_240[0x111] = 0;
  local_240[0x112] = 0;
  local_240[0x113] = 0;
  local_240[0x114] = 0;
  local_240[0x115] = 0;
  local_240[0x116] = 0;
  local_240[0x117] = 0;
  local_240[0x128] = 0;
  local_240[0x129] = 0;
  local_240[0x12a] = 0;
  local_240[299] = 0;
  local_240[300] = 0;
  local_240[0x12d] = 0;
  local_240[0x12e] = 0;
  local_240[0x12f] = 0;
  local_240[0x120] = 0;
  local_240[0x121] = 0;
  local_240[0x122] = 0;
  local_240[0x123] = 0;
  local_240[0x124] = 0;
  local_240[0x125] = 0;
  local_240[0x126] = 0;
  local_240[0x127] = 0;
  local_240[0x138] = 0;
  local_240[0x139] = 0;
  local_240[0x13a] = 0;
  local_240[0x13b] = 0;
  local_240[0x13c] = 0;
  local_240[0x13d] = 0;
  local_240[0x13e] = 0;
  local_240[0x13f] = 0;
  local_240[0x130] = 0;
  local_240[0x131] = 0;
  local_240[0x132] = 0;
  local_240[0x133] = 0;
  local_240[0x134] = 0;
  local_240[0x135] = 0;
  local_240[0x136] = 0;
  local_240[0x137] = 0;
  local_240[0x148] = 0;
  local_240[0x149] = 0;
  local_240[0x14a] = 0;
  local_240[0x14b] = 0;
  local_240[0x14c] = 0;
  local_240[0x14d] = 0;
  local_240[0x14e] = 0;
  local_240[0x14f] = 0;
  local_240[0x140] = 0;
  local_240[0x141] = 0;
  local_240[0x142] = 0;
  local_240[0x143] = 0;
  local_240[0x144] = 0;
  local_240[0x145] = 0;
  local_240[0x146] = 0;
  local_240[0x147] = 0;
  local_240[0x158] = 0;
  local_240[0x159] = 0;
  local_240[0x15a] = 0;
  local_240[0x15b] = 0;
  local_240[0x15c] = 0;
  local_240[0x15d] = 0;
  local_240[0x15e] = 0;
  local_240[0x15f] = 0;
  local_240[0x150] = 0;
  local_240[0x151] = 0;
  local_240[0x152] = 0;
  local_240[0x153] = 0;
  local_240[0x154] = 0;
  local_240[0x155] = 0;
  local_240[0x156] = 0;
  local_240[0x157] = 0;
  local_240[0x168] = 0;
  local_240[0x169] = 0;
  local_240[0x16a] = 0;
  local_240[0x16b] = 0;
  local_240[0x16c] = 0;
  local_240[0x16d] = 0;
  local_240[0x16e] = 0;
  local_240[0x16f] = 0;
  local_240[0x160] = 0;
  local_240[0x161] = 0;
  local_240[0x162] = 0;
  local_240[0x163] = 0;
  local_240[0x164] = 0;
  local_240[0x165] = 0;
  local_240[0x166] = 0;
  local_240[0x167] = 0;
  local_240[0x178] = 0;
  local_240[0x179] = 0;
  local_240[0x17a] = 0;
  local_240[0x17b] = 0;
  local_240[0x17c] = 0;
  local_240[0x17d] = 0;
  local_240[0x17e] = 0;
  local_240[0x17f] = 0;
  local_240[0x170] = 0;
  local_240[0x171] = 0;
  local_240[0x172] = 0;
  local_240[0x173] = 0;
  local_240[0x174] = 0;
  local_240[0x175] = 0;
  local_240[0x176] = 0;
  local_240[0x177] = 0;
  local_240[0x188] = 0;
  local_240[0x189] = 0;
  local_240[0x18a] = 0;
  local_240[0x18b] = 0;
  local_240[0x18c] = 0;
  local_240[0x18d] = 0;
  local_240[0x18e] = 0;
  local_240[399] = 0;
  local_240[0x180] = 0;
  local_240[0x181] = 0;
  local_240[0x182] = 0;
  local_240[0x183] = 0;
  local_240[0x184] = 0;
  local_240[0x185] = 0;
  local_240[0x186] = 0;
  local_240[0x187] = 0;
  local_240[0x198] = 0;
  local_240[0x199] = 0;
  local_240[0x19a] = 0;
  local_240[0x19b] = 0;
  local_240[0x19c] = 0;
  local_240[0x19d] = 0;
  local_240[0x19e] = 0;
  local_240[0x19f] = 0;
  local_240[400] = 0;
  local_240[0x191] = 0;
  local_240[0x192] = 0;
  local_240[0x193] = 0;
  local_240[0x194] = 0;
  local_240[0x195] = 0;
  local_240[0x196] = 0;
  local_240[0x197] = 0;
  local_240[0x1a8] = 0;
  local_240[0x1a9] = 0;
  local_240[0x1aa] = 0;
  local_240[0x1ab] = 0;
  local_240[0x1ac] = 0;
  local_240[0x1ad] = 0;
  local_240[0x1ae] = 0;
  local_240[0x1af] = 0;
  local_240[0x1a0] = 0;
  local_240[0x1a1] = 0;
  local_240[0x1a2] = 0;
  local_240[0x1a3] = 0;
  local_240[0x1a4] = 0;
  local_240[0x1a5] = 0;
  local_240[0x1a6] = 0;
  local_240[0x1a7] = 0;
  local_240[0x1b8] = 0;
  local_240[0x1b9] = 0;
  local_240[0x1ba] = 0;
  local_240[0x1bb] = 0;
  local_240[0x1bc] = 0;
  local_240[0x1bd] = 0;
  local_240[0x1be] = 0;
  local_240[0x1bf] = 0;
  local_240[0x1b0] = 0;
  local_240[0x1b1] = 0;
  local_240[0x1b2] = 0;
  local_240[0x1b3] = 0;
  local_240[0x1b4] = 0;
  local_240[0x1b5] = 0;
  local_240[0x1b6] = 0;
  local_240[0x1b7] = 0;
  local_240[0x1c8] = 0;
  local_240[0x1c9] = 0;
  local_240[0x1ca] = 0;
  local_240[0x1cb] = 0;
  local_240[0x1cc] = 0;
  local_240[0x1cd] = 0;
  local_240[0x1ce] = 0;
  local_240[0x1cf] = 0;
  local_240[0x1c0] = 0;
  local_240[0x1c1] = 0;
  local_240[0x1c2] = 0;
  local_240[0x1c3] = 0;
  local_240[0x1c4] = 0;
  local_240[0x1c5] = 0;
  local_240[0x1c6] = 0;
  local_240[0x1c7] = 0;
  local_240[0x1d8] = 0;
  local_240[0x1d9] = 0;
  local_240[0x1da] = 0;
  local_240[0x1db] = 0;
  local_240[0x1dc] = 0;
  local_240[0x1dd] = 0;
  local_240[0x1de] = 0;
  local_240[0x1df] = 0;
  local_240[0x1d0] = 0;
  local_240[0x1d1] = 0;
  local_240[0x1d2] = 0;
  local_240[0x1d3] = 0;
  local_240[0x1d4] = 0;
  local_240[0x1d5] = 0;
  local_240[0x1d6] = 0;
  local_240[0x1d7] = 0;
  local_240[0x1e8] = 0;
  local_240[0x1e9] = 0;
  local_240[0x1ea] = 0;
  local_240[0x1eb] = 0;
  local_240[0x1ec] = 0;
  local_240[0x1ed] = 0;
  local_240[0x1ee] = 0;
  local_240[0x1ef] = 0;
  local_240[0x1e0] = 0;
  local_240[0x1e1] = 0;
  local_240[0x1e2] = 0;
  local_240[0x1e3] = 0;
  local_240[0x1e4] = 0;
  local_240[0x1e5] = 0;
  local_240[0x1e6] = 0;
  local_240[0x1e7] = 0;
  local_240[0x1f8] = 0;
  local_240[0x1f9] = 0;
  local_240[0x1fa] = 0;
  local_240[0x1fb] = 0;
  local_240[0x1fc] = 0;
  local_240[0x1fd] = 0;
  local_240[0x1fe] = 0;
  local_240[0x1ff] = 0;
  local_240[0x1f0] = 0;
  local_240[0x1f1] = 0;
  local_240[0x1f2] = 0;
  local_240[499] = 0;
  local_240[500] = 0;
  local_240[0x1f5] = 0;
  local_240[0x1f6] = 0;
  local_240[0x1f7] = 0;
  uStack_248 = 0xffffff80ffffffc8;
  local_2b8 = param_2;
  uStack_2b0 = param_3;
  local_2a8 = param_4;
  uStack_2a0 = param_5;
  local_298 = param_6;
  uStack_290 = param_7;
  local_288 = param_8;
  local_260 = (undefined1 *)register0x00000008;
  vsnprintf((char *)local_240,0x200,param_1,&local_260);
  if (local_240[0] != 0) {
    pbVar6 = (byte *)((ulong)local_240 | 1);
    bVar1 = local_240[0];
    do {
      if (bVar1 < 0x20) {
        pbVar6[-1] = 0x20;
      }
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (bVar1 != 0);
  }
  lVar3 = DAT_0095fff0;
  if (((DAT_009538d8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009538d8), iVar4 != 0)) {
    FUN_003f89b0();
    DAT_009538d0 = FUN_003f8a34(&DAT_00953a08);
    FUN_00850a04(&DAT_009538d8);
  }
  lVar5 = FUN_007a715c(DAT_009538d0);
  if ((DAT_009538f0 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_009538f0);
    if (iVar4 != 0) {
      FUN_003f8a7c();
      if (DAT_0095381b != '\0') {
        DAT_0095381b = '\0';
                    /* try { // try from 003f7860 to 004f786f has its CatchHandler @ 003f7894 */
        DAT_00953818 = DAT_00953818 ^ 0x85;
        DAT_00953819 = DAT_00953819 ^ 0x99;
        DAT_0095381a = DAT_0095381a ^ 0xc1;
                    /* try { // try from 003f7870 to 004f78bf has its CatchHandler @ 003f77dc */
      }
      DAT_009538e8 = &DAT_00953818;
      FUN_00850a04(&DAT_009538f0);
    }
  }
  (*(code *)(lVar5 + lVar3))(DAT_009538e8,local_240);
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 003f7870 with catch @ 003f77dc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f78b8 | FUN_003f78b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f78b8(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  uVar6 = FUN_006424dc();
  lVar1 = DAT_0095fff0;
  if ((uVar6 & 1) != 0) {
    if (((DAT_00953908 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00953908), iVar5 != 0)) {
      FUN_003f8b10();
      DAT_00953900 = FUN_003f8b9c(&DAT_00953a68);
      FUN_00850a04(&DAT_00953908);
    }
    lVar7 = FUN_007a715c(DAT_00953900);
    lVar12 = DAT_0095fff0;
    if (((DAT_00953920 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00953920), iVar5 != 0)) {
      FUN_003f8bf4();
      DAT_00953918 = FUN_003f8b9c(&DAT_00953a78);
      FUN_00850a04(&DAT_00953920);
    }
    lVar8 = FUN_007a715c(DAT_00953918);
    lVar2 = DAT_0095fff0;
    if (((DAT_00953938 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00953938), iVar5 != 0)) {
      FUN_003f8c80();
      DAT_00953930 = FUN_003f8d0c(&DAT_00953a88);
      FUN_00850a04(&DAT_00953938);
    }
    lVar9 = FUN_007a715c(DAT_00953930);
    lVar3 = DAT_0095fff0;
    if (((DAT_00953950 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00953950), iVar5 != 0)) {
      FUN_003f8d60();
      DAT_00953948 = FUN_003f8d0c(&DAT_00953a98);
      FUN_00850a04(&DAT_00953950);
    }
    lVar10 = FUN_007a715c(DAT_00953948);
    lVar4 = DAT_0095fff0;
    if (((DAT_00953968 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00953968), iVar5 != 0)) {
      FUN_003f8dec();
                    /* catch() { ... } // from try @ 003f7cd0 with catch @ 003f7c78 */
      DAT_00953960 = FUN_003f8d0c(&DAT_00953aa8);
      FUN_00850a04(&DAT_00953968);
    }
    lVar11 = FUN_007a715c(DAT_00953960);
    uVar6 = FUN_006425ac(lVar7 + lVar1,8);
                    /* catch() { ... } // from try @ 003f7a60 with catch @ 003f79cc */
    if (((((uVar6 & 1) == 0) || (uVar6 = FUN_006425ac(lVar8 + lVar12,8), (uVar6 & 1) == 0)) ||
        (uVar6 = FUN_006425ac(lVar9 + lVar2,8), (uVar6 & 1) == 0)) ||
       ((uVar6 = FUN_006425ac(lVar10 + lVar3,8), (uVar6 & 1) == 0 ||
        (uVar6 = FUN_006425ac(lVar11 + lVar4,8), lVar1 = DAT_0095fff0, (uVar6 & 1) == 0)))) {
      if (((DAT_00953980 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00953980), iVar5 != 0)) {
        FUN_003f8e78();
        if (DAT_00953b64 != '\0') {
                    /* try { // try from 003f7cc4 to 004f7ccf has its CatchHandler @ 003f7cfc */
                    /* try { // try from 003f7cd0 to 004f7d13 has its CatchHandler @ 003f7c78 */
          DAT_00953b64 = '\0';
          _DAT_00953b30 = _DAT_00953b30 ^ 0x9b5fe38f4be5f9f3;
          uRam0000000000953b38 = uRam0000000000953b38 ^ 0x9b5fe38f4be5f9f3;
          _DAT_00953b40 = _DAT_00953b40 ^ 0x9b5fe38f4be5f9f3;
          uRam0000000000953b48 = uRam0000000000953b48 ^ 0x9b5fe38f4be5f9f3;
          _DAT_00953b50 = _DAT_00953b50 ^ 0x9b5fe38f4be5f9f3;
          uRam0000000000953b58 = uRam0000000000953b58 ^ 0x9b5fe38f4be5f9f3;
                    /* catch() { ... } // from try @ 003f7cc4 with catch @ 003f7cfc */
          DAT_00953b60 = DAT_00953b60 ^ 0x4be5f9f3;
        }
                    /* catch() { ... } // from try @ 003f7da4 with catch @ 003f7d14 */
        DAT_00953978 = &DAT_00953b30;
        FUN_00850a04(&DAT_00953980);
      }
      FUN_007b14c0(DAT_00953978);
      return;
    }
    if (((DAT_00953998 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00953998), iVar5 != 0)) {
      FUN_003f912c();
      DAT_00953990 = FUN_003f91b8(&DAT_00953ab8);
      FUN_00850a04(&DAT_00953998);
    }
    lVar12 = FUN_007a715c(DAT_00953990);
    FUN_00484a10(lVar12 + lVar1,FUN_003f52e8,&DAT_009537e8);
    lVar1 = DAT_0095fff0;
    if (((DAT_009539b0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009539b0), iVar5 != 0)) {
      FUN_003f9208();
      DAT_009539a8 = FUN_003f9294(&DAT_00953ac8);
      FUN_00850a04(&DAT_009539b0);
    }
    lVar12 = FUN_007a715c(DAT_009539a8);
                    /* try { // try from 003f7a50 to 004f7a5f has its CatchHandler @ 003f7a84 */
    FUN_00484a10(lVar12 + lVar1,FUN_003f53e8,&DAT_009537f8);
    lVar1 = DAT_0095fff0;
                    /* try { // try from 003f7a60 to 004f7aaf has its CatchHandler @ 003f79cc */
                    /* try { // try from 003f7d94 to 004f7da3 has its CatchHandler @ 003f7dc8 */
    if (((DAT_009539c8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009539c8), iVar5 != 0)) {
      FUN_003f92e4();
                    /* try { // try from 003f7da4 to 004f7df3 has its CatchHandler @ 003f7d14 */
      DAT_009539c0 = FUN_003f9370(&DAT_00953ad8);
      FUN_00850a04(&DAT_009539c8);
    }
    lVar12 = FUN_007a715c(DAT_009539c0);
                    /* catch() { ... } // from try @ 003f7a50 with catch @ 003f7a84 */
    FUN_00484a10(lVar12 + lVar1,FUN_003f534c,&DAT_009537f0);
    lVar1 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 003f7d94 with catch @ 003f7dc8 */
    if (((DAT_009539e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009539e0), iVar5 != 0)) {
      FUN_003f93c4();
      DAT_009539d8 = FUN_003f9450(&DAT_00953ae8);
      FUN_00850a04(&DAT_009539e0);
    }
    lVar12 = FUN_007a715c(DAT_009539d8);
    FUN_00484a10(lVar12 + lVar1,FUN_003f585c,&DAT_00953808);
    lVar1 = DAT_0095fff0;
    if (((DAT_009539f8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009539f8), iVar5 != 0)) {
      FUN_003f94a8();
      DAT_009539f0 = FUN_003f9534(&DAT_00953af8);
      FUN_00850a04(&DAT_009539f8);
    }
    lVar12 = FUN_007a715c(DAT_009539f0);
    FUN_00484a10(lVar12 + lVar1,FUN_003f5760,&DAT_00953800);
    DAT_009537a0 = 0;
    if ((((DAT_009537e8 != 0) && (DAT_009537f8 != 0)) && (DAT_009537f0 != 0)) && (DAT_00953808 != 0)
       ) {
      DAT_009537a0 = DAT_00953800 != 0;
    }
  }
  return;
}


/* ELF VA 0x002f7f30 | FUN_003f7f30 */

void FUN_003f7f30(void)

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
  uStack_58 = 0x7a9dc86d5e8fb62f;
  local_60 = 0x3183c3251c90ba74;
  uStack_48 = 0xf609;
  uStack_50 = 0x56abfb4234b1f628;
  uStack_3e = 0xd93d6b858f671096;
  local_46 = 0x3095d44330ac;
  uStack_40 = 0xab1a;
  uStack_78 = 0x7a85c0670492bc74;
  local_80 = 0x7a96c0791e8baa74;
  uStack_68 = 0x7e85c06f5e9bb034;
  uStack_70 = 0x6d95cf4a5ecff63f;
  if (((DAT_00953838 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00953838), iVar2 != 0)) {
    FUN_003f8018(&DAT_00953ba0,&local_80);
    __cxa_atexit(FUN_003f8278,&DAT_00953ba0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953838);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f8018 | FUN_003f8018 */

void FUN_003f8018(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002f8278 | FUN_003f8278 */

void FUN_003f8278(undefined8 *param_1)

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


/* ELF VA 0x002f8290 | FUN_003f8290 */

void FUN_003f8290(void)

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
  uStack_48 = 0x7f8cef40363eea3c;
  local_50 = 0x7fd1f5482d0ec202;
  uStack_38 = 0x84f55a652aed38;
  uStack_40 = 0x2f8ee4426576f074;
  local_31 = 0x3c;
  uStack_30 = 0xebf5482d2ea33a;
  if (((DAT_00953850 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00953850), iVar2 != 0)) {
    FUN_003f8370(&DAT_00953b03,&local_50);
    __cxa_atexit(FUN_003f84b8,&DAT_00953b03,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953850);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f8370 | FUN_003f8370 */

void FUN_003f8370(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002f84b8 | FUN_003f84b8 */

void FUN_003f84b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002f84cc | FUN_003f84cc */

void FUN_003f84cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x29;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x81;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xeb;
                    /* catch() { ... } // from try @ 003f857c with catch @ 003f8530 */
    param_1[1] = param_1[1] ^ 0x5feb8129454d8351;
    *param_1 = *param_1 ^ 0x5feb8129454d8351;
    param_1[3] = param_1[3] ^ 0x5feb8129454d8351;
    param_1[2] = param_1[2] ^ 0x5feb8129454d8351;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x454d8351;
  }
  return;
}


/* ELF VA 0x002f8540 | FUN_003f8540 */

void FUN_003f8540(void)

{
  int iVar1;
  
                    /* try { // try from 003f8578 to 004f857b has its CatchHandler @ 003f85b4 */
                    /* try { // try from 003f857c to 004f85cb has its CatchHandler @ 003f8530 */
  if (((DAT_00953868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953868), iVar1 != 0)) {
    DAT_00953a22 = 1;
    DAT_00953a18 = 0x8f4dba8b33be2393;
    DAT_00953a20 = 0x5b93;
                    /* catch() { ... } // from try @ 003f8578 with catch @ 003f85b4 */
    __cxa_atexit(FUN_003f8614,&DAT_00953a18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953868);
    return;
  }
  return;
}


/* ELF VA 0x002f85cc | FUN_003f85cc */

void FUN_003f85cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5b;
    *param_1 = *param_1 ^ 0xcb7d8bc9058f5ba3;
  }
  return;
}


/* ELF VA 0x002f8614 | FUN_003f8614 */

void FUN_003f8614(undefined8 *param_1)

{
                    /* try { // try from 003f8618 to 004f8667 has its CatchHandler @ 003f85cc */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f8624 | FUN_003f8624 */

void FUN_003f8624(void)

{
  int iVar1;
  
  if (((DAT_00953880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953880), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003f86b4 with catch @ 003f8668 */
    DAT_00953a32 = 1;
    DAT_00953a28 = 0x49d8e094dfce9d13;
    DAT_00953a30 = 0xe560;
    __cxa_atexit(FUN_003f86f8,&DAT_00953a28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953880);
    return;
  }
                    /* catch() { ... } // from try @ 003f8614 with catch @ 003f8650 */
  return;
}


/* ELF VA 0x002f86b0 | FUN_003f86b0 */

void FUN_003f86b0(ulong *param_1)

{
                    /* try { // try from 003f86b4 to 004f8703 has its CatchHandler @ 003f8668 */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x23;
                    /* catch() { ... } // from try @ 003f86b0 with catch @ 003f86ec */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe5;
    *param_1 = *param_1 ^ 0x79e9a5d7e9ffe523;
  }
  return;
}


/* ELF VA 0x002f86f8 | FUN_003f86f8 */

void FUN_003f86f8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 003f8750 with catch @ 003f8704 */
  return;
}


/* ELF VA 0x002f8708 | FUN_003f8708 */

void FUN_003f8708(void)

{
  int iVar1;
  
  if (((DAT_00953898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953898), iVar1 != 0)) {
                    /* try { // try from 003f874c to 004f874f has its CatchHandler @ 003f8788 */
                    /* try { // try from 003f8750 to 004f879f has its CatchHandler @ 003f8704 */
    DAT_00953a42 = 1;
    DAT_00953a38 = 0xa4bd49106cd0e90f;
    DAT_00953a40 = 0x910b;
    __cxa_atexit(FUN_003f87d8,&DAT_00953a38,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 003f874c with catch @ 003f8788 */
    FUN_00850a04(&DAT_00953898);
    return;
  }
  return;
}


/* ELF VA 0x002f8794 | FUN_003f8794 */

void FUN_003f8794(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 003f87ec with catch @ 003f87a0 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x91;
    *param_1 = *param_1 ^ 0xe58d7b2159e3913f;
  }
  return;
}


/* ELF VA 0x002f87d8 | FUN_003f87d8 */

void FUN_003f87d8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f87e8 | FUN_003f87e8 */

void FUN_003f87e8(void)

{
  int iVar1;
  
                    /* try { // try from 003f87ec to 004f883b has its CatchHandler @ 003f87a0 */
                    /* catch() { ... } // from try @ 003f87e8 with catch @ 003f8824 */
  if (((DAT_009538b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009538b0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003f8894 with catch @ 003f883c */
    DAT_00953a52 = 1;
    DAT_00953a48 = 0xc698c63fdd509301;
    DAT_00953a50 = 0xeb01;
    __cxa_atexit(FUN_003f88bc,&DAT_00953a48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009538b0);
    return;
  }
  return;
}

