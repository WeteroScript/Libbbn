/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x004656f0 | FUN_005656f0 */

void FUN_005656f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004657c0 | FUN_005657c0 */

void FUN_005657c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004657d0 | FUN_005657d0 */

void FUN_005657d0(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x8bbdb3af1b4949a3;
    *param_1 = *param_1 ^ 0x8bbdb3af1b4949a3;
    param_1[2] = param_1[2] ^ 0x8bbdb3af1b4949a3;
  }
  return;
}


/* ELF VA 0x0046580c | FUN_0056580c */

void FUN_0056580c(void)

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
  uStack_48 = 0x6a386f29fb;
  local_50 = 0xb342d46b3a6f0afb;
  uStack_3b = 0xbb036e15fab242d5;
  uStack_43 = 0x8343eb;
  uStack_40 = 0x6b326f10fa;
  if (((DAT_0096f2e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f2e8), iVar2 != 0)) {
    FUN_005658ec(&DAT_0096f32f,&local_50);
    __cxa_atexit(FUN_005659e4,&DAT_0096f32f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f2e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004658ec | FUN_005658ec */

void FUN_005658ec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
                    /* catch() { ... } // from try @ 00565984 with catch @ 005658f8 */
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
                    /* try { // try from 00565974 to 00665983 has its CatchHandler @ 005659b0 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00565984 to 006659db has its CatchHandler @ 005658f8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 00565974 with catch @ 005659b0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x004659e4 | FUN_005659e4 */

void FUN_005659e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004659f8 | FUN_005659f8 */

void FUN_005659f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x33936bbb8fbf972b;
    *param_1 = *param_1 ^ 0x33936bbb8fbf972b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xbb;
    param_1[2] = param_1[2] ^ 0x33936bbb8fbf972b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x8fbf972b;
  }
  return;
}


/* ELF VA 0x00465a5c | FUN_00565a5c */

void FUN_00565a5c(void)

{
  int iVar1;
  
  if (((DAT_0096f300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f300), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00565b38 with catch @ 00565aa0 */
    DAT_0096f308 = 0xa563f368b913d81d;
    DAT_0096f310 = 0xb913f91d;
    DAT_0096f314 = 0x1b9;
    __cxa_atexit(FUN_00565b40,&DAT_0096f308,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f300);
    return;
  }
  return;
}


/* ELF VA 0x00465aec | FUN_00565aec */

void FUN_00565aec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* try { // try from 00565b28 to 00665b37 has its CatchHandler @ 00565b64 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb9;
    *param_1 = *param_1 ^ 0x1bb371b907c34bcd;
                    /* try { // try from 00565b38 to 00665b8f has its CatchHandler @ 00565aa0 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7c34bcd;
  }
  return;
}


/* ELF VA 0x00465b40 | FUN_00565b40 */

void FUN_00565b40(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00465b50 | FUN_00565b50 */

void FUN_00565b50(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  
                    /* catch() { ... } // from try @ 00565b28 with catch @ 00565b64 */
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != __ptr) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x20) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar2 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar2 + -0x10));
        bVar1 = *(byte *)((long)pvVar2 + -0x38);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x28));
      }
      pvVar2 = (void *)((long)pvVar2 + -0x38);
    } while (pvVar2 != __ptr);
    param_1[1] = __ptr;
    free((void *)*param_1);
    return;
  }
  param_1[1] = __ptr;
  free(__ptr);
  return;
}


/* ELF VA 0x00465c04 | FUN_00565c04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00565c04(void)

{
  byte *pbVar1;
  bool bVar2;
  long lVar3;
  byte bVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  undefined ***pppuVar15;
  long lVar16;
  long lVar17;
  byte *pbVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  undefined **local_100 [4];
  undefined ***local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  FUN_005665e0();
  bVar8 = DAT_0096ea94 != '\0';
  bVar9 = DAT_0096ea9c == 0xd;
  if (!bVar8 || !bVar9) {
    DAT_0093c748 = 0xffffffff;
  }
  if (((DAT_0096f568 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096f568), iVar10 != 0)) {
    FUN_00568290();
    if (DAT_0096fce7 != '\0') {
      _DAT_0096fc20 = _DAT_0096fc20 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fc28 = uRam000000000096fc28 ^ 0xc94b2db3b5a3bf4d;
      _DAT_0096fc30 = _DAT_0096fc30 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fc38 = uRam000000000096fc38 ^ 0xc94b2db3b5a3bf4d;
      DAT_0096fce7 = '\0';
      _DAT_0096fc40 = _DAT_0096fc40 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fc48 = uRam000000000096fc48 ^ 0xc94b2db3b5a3bf4d;
      _DAT_0096fc50 = _DAT_0096fc50 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fc58 = uRam000000000096fc58 ^ 0xc94b2db3b5a3bf4d;
      _DAT_0096fc60 = _DAT_0096fc60 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fc68 = uRam000000000096fc68 ^ 0xc94b2db3b5a3bf4d;
      _DAT_0096fc70 = _DAT_0096fc70 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fc78 = uRam000000000096fc78 ^ 0xc94b2db3b5a3bf4d;
      _DAT_0096fc80 = _DAT_0096fc80 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fc88 = uRam000000000096fc88 ^ 0xc94b2db3b5a3bf4d;
      _DAT_0096fc90 = _DAT_0096fc90 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fc98 = uRam000000000096fc98 ^ 0xc94b2db3b5a3bf4d;
      DAT_0096fcdf._5_1_ = DAT_0096fcdf._5_1_ ^ 0xb3;
      _DAT_0096fca0 = _DAT_0096fca0 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fca8 = uRam000000000096fca8 ^ 0xc94b2db3b5a3bf4d;
      _DAT_0096fcb0 = _DAT_0096fcb0 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fcb8 = uRam000000000096fcb8 ^ 0xc94b2db3b5a3bf4d;
      DAT_0096fcdf._6_1_ = DAT_0096fcdf._6_1_ ^ 0x2d;
      DAT_0096fcdf._1_4_ = DAT_0096fcdf._1_4_ ^ 0xb5a3bf4d;
      DAT_0096fcdf._7_1_ = DAT_0096fcdf._7_1_ ^ 0x4b;
      _DAT_0096fcc0 = _DAT_0096fcc0 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fcc8 = uRam000000000096fcc8 ^ 0xc94b2db3b5a3bf4d;
      _DAT_0096fcd0 = _DAT_0096fcd0 ^ 0xc94b2db3b5a3bf4d;
      uRam000000000096fcd8 = uRam000000000096fcd8 ^ 0xc94b2db3b5a3bf4d;
    }
    DAT_0096f560 = &DAT_0096fc20;
    FUN_00850a04(&DAT_0096f568);
  }
  FUN_005a58f4(DAT_0096f560,0);
  plVar11 = (long *)FUN_0037cbac();
                    /* catch() { ... } // from try @ 00565d28 with catch @ 00565c94 */
  plVar12 = (long *)FUN_00566fa8();
  lVar17 = *plVar12;
  if (0 < (int)((ulong)(plVar12[1] - lVar17) >> 3)) {
    uVar20 = 0;
    do {
      thunk_FUN_005af19c(*(undefined8 *)(lVar17 + uVar20 * 8),&DAT_00172883);
                    /* try { // try from 00565d18 to 00665d27 has its CatchHandler @ 00565d54 */
      FUN_007cbd9c(uVar20 & 0xffffffff);
      if (((DAT_0096f580 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096f580), iVar10 != 0)) {
        FUN_00569a48();
        DAT_0096f578 = FUN_003ba12c(&DAT_0096f7e7);
                    /* catch() { ... } // from try @ 00565f3c with catch @ 00565f78 */
        FUN_00850a04(&DAT_0096f580);
      }
                    /* try { // try from 00565d28 to 00665d7f has its CatchHandler @ 00565c94 */
      uVar13 = FUN_005a5484(DAT_0096f578);
      if ((uVar13 & 1) != 0) {
        lVar17 = *plVar11;
        lVar16 = plVar11[1];
        if (0 < (int)((ulong)(lVar16 - lVar17) >> 3) * -0x55555555) {
          lVar19 = 0;
          uVar13 = 0;
                    /* catch() { ... } // from try @ 00565d18 with catch @ 00565d54 */
          lVar21 = 0x10;
          do {
            if (uVar20 == *(uint *)(lVar17 + lVar21)) {
              thunk_FUN_007f4888();
              FUN_007cbd9c(uVar13 & 0xffffffff);
              pbVar1 = (byte *)(DAT_0096f858 + lVar19);
              pbVar18 = *(byte **)(pbVar1 + 0x10);
              bVar2 = uVar13 == DAT_0093c748 && (bVar8 && bVar9);
              if ((*pbVar1 & 1) == 0) {
                pbVar18 = pbVar1 + 1;
              }
              FUN_005a543c();
              lVar17 = DAT_0096f858 + lVar19;
              lVar16 = lVar17 + 0x19;
              if ((*(byte *)(lVar17 + 0x18) & 1) != 0) {
                lVar16 = *(long *)(lVar17 + 0x28);
              }
              uVar14 = FUN_005a5f10(pbVar18,&DAT_00172883,0,0,0,bVar2,lVar16);
              if ((uVar14 & 1) != 0) {
                if (DAT_0095ffc8 != 0) {
                  FUN_0064bb30();
                }
                if (bVar2) {
                  FUN_0055e498();
                }
                else {
                  if (DAT_0096ea94 != '\0') {
                    FUN_0055e498();
                  }
                  DAT_0093c748 = (uint)uVar13;
                  if (((DAT_0096f598 & 1) == 0) &&
                     (iVar10 = FUN_008508d4(&DAT_0096f598), iVar10 != 0)) {
                    FUN_00569b20();
                    if (DAT_0096f51f != '\0') {
                      DAT_0096f51f = '\0';
                      DAT_0096f51c = DAT_0096f51c ^ 0x87;
                      DAT_0096f51d = DAT_0096f51d ^ 0xcd;
                      DAT_0096f51e = DAT_0096f51e ^ 0xdf;
                    /* try { // try from 00565f3c to 00665f4b has its CatchHandler @ 00565f78 */
                    }
                    /* try { // try from 00565f4c to 00665fa3 has its CatchHandler @ 00565eb4 */
                    DAT_0096f590 = &DAT_0096f51c;
                    FUN_00850a04(&DAT_0096f598);
                  }
                  pbVar1 = (byte *)(DAT_0096f858 + lVar19);
                  pbVar18 = *(byte **)(pbVar1 + 0x10);
                  if ((*pbVar1 & 1) == 0) {
                    pbVar18 = pbVar1 + 1;
                  }
                  FUN_005670fc(&DAT_0096f888,0x19,0x19,DAT_0096f590,pbVar18);
                  local_d0 = 0;
                  uStack_c8 = 0;
                  local_c0 = (void *)0x0;
                  FUN_00828d90(&DAT_0096f91c);
                  FUN_00826250(&DAT_0096f870,&local_d0);
                  DAT_0096f514 = 0;
                    /* catch() { ... } // from try @ 00565f4c with catch @ 00565eb4 */
                  FUN_00828dbc(&DAT_0096f91c);
                  if ((local_d0 & 1) != 0) {
                    free(local_c0);
                  }
                  DAT_0096ea9c = 0xd;
                  DAT_0096ea94 = '\x01';
                }
              }
              FUN_007cc130();
              lVar17 = *plVar11;
              lVar16 = plVar11[1];
            }
            uVar13 = uVar13 + 1;
            lVar19 = lVar19 + 0x38;
            lVar21 = lVar21 + 0x18;
          } while ((long)uVar13 < (long)((int)((ulong)(lVar16 - lVar17) >> 3) * -0x55555555));
        }
        thunk_FUN_007f2878();
      }
      FUN_007cc130();
      lVar17 = *plVar12;
      uVar20 = uVar20 + 1;
    } while ((long)uVar20 < (long)(int)((ulong)(plVar12[1] - lVar17) >> 3));
  }
  if (CONCAT44(DAT_0096f528._4_4_,(undefined4)DAT_0096f528) == 0) {
    DAT_0096f510 = 0;
  }
  else {
    if (((DAT_0096f5b0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096f5b0), iVar10 != 0)) {
      FUN_00569bb4();
      DAT_0096f5a8 = FUN_00569c3c(&DAT_0096f7b8);
      FUN_00850a04(&DAT_0096f5b0);
    }
    thunk_FUN_005af19c(DAT_0096f5a8,&DAT_001735ee);
    if (((DAT_0096f5c8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096f5c8), iVar10 != 0)) {
      FUN_00569ca4();
      if (DAT_0096f9cc != '\0') {
        DAT_0096f9cc = '\0';
        DAT_0096f9a0 = DAT_0096f9a0 ^ 0x75eb2f5947b10f6b;
        DAT_0096f9a8 = DAT_0096f9a8 ^ 0x75eb2f5947b10f6b;
        DAT_0096f9c8 = DAT_0096f9c8 ^ 0x6b;
        DAT_0096f9c9 = DAT_0096f9c9 ^ 0xf;
        DAT_0096f9b0 = DAT_0096f9b0 ^ 0x75eb2f5947b10f6b;
        DAT_0096f9b8 = DAT_0096f9b8 ^ 0x75eb2f5947b10f6b;
        DAT_0096f9c0 = DAT_0096f9c0 ^ 0x75eb2f5947b10f6b;
        DAT_0096f9ca = DAT_0096f9ca ^ 0xb1;
        DAT_0096f9cb = DAT_0096f9cb ^ 0x47;
      }
      DAT_0096f5c0 = &DAT_0096f9a0;
      FUN_00850a04(&DAT_0096f5c8);
    }
    FUN_005670fc(&local_d0,0x60,0x60,DAT_0096f5c0,(undefined4)DAT_0096f528);
    FUN_005a58f4(&local_d0,0);
    if (((DAT_0096f5e0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096f5e0), iVar10 != 0)) {
      FUN_00569f08();
      FUN_0054f828(&DAT_0096f840);
      DAT_0096f5d8 = &DAT_0096f840;
      FUN_00850a04(&DAT_0096f5e0);
    }
    uVar20 = FUN_005a5484(DAT_0096f5d8);
    if ((uVar20 & 1) != 0) {
      thunk_FUN_007f4888();
      bVar4 = DAT_0096f510;
      if ((DAT_0096f510 & 1) == 0) {
        if (((DAT_0096f5f8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096f5f8), iVar10 != 0)) {
          FUN_00569fe8();
          if (DAT_0096f9fd != '\0') {
            DAT_0096f9f8 = DAT_0096f9f8 ^ 0xa9;
            DAT_0096f9d0 = DAT_0096f9d0 ^ 0x7fcb4991c961f7a9;
            DAT_0096f9f9 = DAT_0096f9f9 ^ 0xf7;
            DAT_0096f9d8 = DAT_0096f9d8 ^ 0x7fcb4991c961f7a9;
            DAT_0096f9fa = DAT_0096f9fa ^ 0x61;
            DAT_0096f9e0 = DAT_0096f9e0 ^ 0x7fcb4991c961f7a9;
            DAT_0096f9e8 = DAT_0096f9e8 ^ 0x7fcb4991c961f7a9;
            DAT_0096f9fd = '\0';
            DAT_0096f9f0 = DAT_0096f9f0 ^ 0x7fcb4991c961f7a9;
            DAT_0096f9fb = DAT_0096f9fb ^ 0xc9;
            DAT_0096f9fc = DAT_0096f9fc ^ 0x91;
          }
          DAT_0096f5f0 = &DAT_0096f9d0;
          FUN_00850a04(&DAT_0096f5f8);
        }
        puVar5 = DAT_0096f5f0;
        FUN_005a543c();
        uVar20 = FUN_0055e638(puVar5,0,0,&DAT_001735ee);
      }
      else {
        if (((DAT_0096f610 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096f610), iVar10 != 0)) {
          FUN_0056a254();
          FUN_0056a4a0(&DAT_0096f944);
          DAT_0096f608 = &DAT_0096f944;
          FUN_00850a04(&DAT_0096f610);
        }
        puVar6 = DAT_0096f608;
        FUN_005a543c();
        uVar20 = FUN_0055e638(puVar6,0,0,&DAT_0016ccc3);
        if ((uVar20 & 1) != 0) {
          DAT_0096f510 = 0;
          if (DAT_0095ffc8 != 0) {
            FUN_0064bb30();
          }
          local_100[0] = &PTR_FUN_00877560;
          local_e0 = local_100;
          FUN_0040c0d4(local_100);
          if (local_e0 == local_100) {
            lVar17 = 4;
            pppuVar15 = local_100;
          }
          else {
            if (local_e0 == (undefined ***)0x0) goto LAB_00566160;
                    /* catch() { ... } // from try @ 0056613c with catch @ 005660a8 */
            lVar17 = 5;
            pppuVar15 = local_e0;
          }
          (*(code *)(*pppuVar15)[lVar17])();
        }
LAB_00566160:
        thunk_FUN_007f4888();
                    /* catch() { ... } // from try @ 0056612c with catch @ 00566168 */
        if (((DAT_0096f628 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096f628), iVar10 != 0)) {
          FUN_0056a4f0();
          DAT_0096f620 = FUN_0056a580(&DAT_0096f7c8);
          FUN_00850a04(&DAT_0096f628);
        }
        uVar7 = DAT_0096f620;
        FUN_005a543c();
        uVar20 = FUN_0055e638(uVar7,0,0,&DAT_0017144f);
      }
      if ((uVar20 & 1) != 0) {
        DAT_0096f510 = bVar4 ^ 1;
      }
      thunk_FUN_007f2878();
      if (*(long *)(lVar3 + 0x28) == local_70) {
        return;
      }
      goto LAB_005665dc;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 0056612c to 0066613b has its CatchHandler @ 00566168 */
                    /* try { // try from 0056613c to 00666193 has its CatchHandler @ 005660a8 */
    return;
  }
LAB_005665dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004665e0 | FUN_005665e0 */

void FUN_005665e0(void)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  ulong *puVar6;
  size_t sVar7;
  undefined8 *puVar8;
  void *pvVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  char *pcVar16;
  ulong uVar17;
  ulong *puVar18;
  long lVar19;
  ulong local_d0;
  size_t local_c8;
  void *local_c0;
  undefined1 auStack_b8 [8];
  undefined8 local_b0;
  undefined8 local_a8;
  ulong local_a0;
  size_t sStack_98;
  void *local_90;
  ulong uStack_88;
  ulong local_80;
  void *local_78;
  undefined1 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  iVar4 = FUN_00379ff8();
                    /* try { // try from 00566624 to 00666633 has its CatchHandler @ 00566660 */
                    /* try { // try from 00566634 to 0066668b has its CatchHandler @ 005665a0 */
  if ((iVar4 != DAT_0093c74c) || (DAT_0096f858 == DAT_0096f860)) {
    DAT_0093c74c = iVar4;
    FUN_00379f78(auStack_b8);
    plVar5 = (long *)FUN_0037cbac();
    puVar6 = DAT_0096f858;
                    /* catch() { ... } // from try @ 00566624 with catch @ 00566660 */
    lVar10 = plVar5[1] - *plVar5 >> 3;
    uVar15 = lVar10 * -0x5555555555555555;
    local_70 = 0;
    uStack_88 = 0;
    local_90 = (void *)0x0;
    local_78 = (void *)0x0;
    local_80 = 0;
    sStack_98 = 0;
    local_a0 = 0;
    if ((ulong)(((long)DAT_0096f868 - (long)DAT_0096f858 >> 3) * 0x6db6db6db6db6db7) < uVar15) {
      puVar18 = DAT_0096f860;
      if (DAT_0096f858 != (ulong *)0x0) {
        for (; puVar18 != puVar6; puVar18 = puVar18 + -7) {
          if ((puVar18[-4] & 1) == 0) {
            bVar1 = (byte)puVar18[-7];
          }
          else {
            free((void *)puVar18[-2]);
            bVar1 = (byte)puVar18[-7];
          }
          if ((bVar1 & 1) != 0) {
            free((void *)puVar18[-5]);
          }
        }
        DAT_0096f860 = puVar6;
        free(DAT_0096f858);
                    /* try { // try from 0056682c to 0066683b has its CatchHandler @ 00566868 */
        DAT_0096f858 = (ulong *)0x0;
        DAT_0096f860 = (ulong *)0x0;
        DAT_0096f868 = (ulong *)0x0;
      }
                    /* try { // try from 0056683c to 00666893 has its CatchHandler @ 005667a8 */
      if (uVar15 < 0x492492492492493) {
        uVar12 = ((long)DAT_0096f868 >> 3) * -0x2492492492492492;
                    /* catch() { ... } // from try @ 0056682c with catch @ 00566868 */
        if (uVar12 < uVar15 || uVar12 + lVar10 * 0x5555555555555555 == 0) {
          uVar12 = uVar15;
        }
        if (0x249249249249248 < (ulong)(((long)DAT_0096f868 >> 3) * 0x6db6db6db6db6db7)) {
          uVar12 = 0x492492492492492;
        }
        if (uVar12 < 0x492492492492493) {
          puVar6 = (ulong *)FUN_0086ab34(uVar12 * 0x38);
          DAT_0096f868 = puVar6 + uVar12 * 7;
          lVar14 = lVar10 * 0x5555555555555568;
          puVar18 = puVar6 + lVar10 * 0xaaaaaaaaaaaaaad;
          DAT_0096f858 = puVar6;
          DAT_0096f860 = puVar6;
          do {
            if ((local_a0 & 1) == 0) {
              puVar6[1] = sStack_98;
              *puVar6 = local_a0;
              puVar6[2] = (ulong)local_90;
            }
            else {
              FUN_002f188c(puVar6,local_90,sStack_98);
            }
            if ((uStack_88 & 1) == 0) {
              puVar6[4] = local_80;
              puVar6[3] = uStack_88;
              puVar6[5] = (ulong)local_78;
            }
            else {
              FUN_002f188c(puVar6 + 3,local_78,local_80);
            }
            lVar14 = lVar14 + -0x38;
            *(undefined1 *)(puVar6 + 6) = local_70;
            puVar6 = puVar6 + 7;
          } while (lVar14 != 0);
          goto LAB_00566914;
        }
      }
      if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00566fa4;
      FUN_005680dc();
LAB_00566e54:
      iVar4 = FUN_008508d4(&DAT_0096f550);
                    /* try { // try from 00566e60 to 00666e6f has its CatchHandler @ 00566e9c */
      if (iVar4 != 0) {
        FUN_005681fc();
                    /* try { // try from 00566e70 to 00666ec7 has its CatchHandler @ 00566ddc */
        if (DAT_0096f51b != '\0') {
          DAT_0096f51b = '\0';
          DAT_0096f518 = DAT_0096f518 ^ 0xa7;
                    /* catch() { ... } // from try @ 00566e60 with catch @ 00566e9c */
          DAT_0096f519 = DAT_0096f519 ^ 0xe9;
          DAT_0096f51a = DAT_0096f51a ^ 0xd5;
        }
        DAT_0096f548 = &DAT_0096f518;
        FUN_00850a04(&DAT_0096f550);
      }
LAB_00566d50:
      puVar6 = DAT_0096f858 + (long)(int)plVar5[0xe9] * 7;
      pbVar13 = (byte *)puVar6[2];
      if ((*puVar6 & 1) == 0) {
        pbVar13 = (byte *)((long)puVar6 + 1);
      }
      FUN_005670fc(&DAT_0096f888,0x19,0x19,DAT_0096f548,pbVar13);
    }
    else {
      lVar14 = (long)DAT_0096f860 - (long)DAT_0096f858 >> 3;
      uVar17 = lVar14 * 0x6db6db6db6db6db7;
      uVar12 = uVar17;
      puVar18 = DAT_0096f858;
      puVar6 = DAT_0096f860;
      if (uVar15 <= uVar17) {
        uVar12 = uVar15;
      }
      for (; DAT_0096f860 = puVar6, uVar12 != 0; uVar12 = uVar12 - 1) {
        FUN_00826250(puVar18,&local_a0);
        FUN_00826250(puVar18 + 3,&uStack_88);
        *(undefined1 *)(puVar18 + 6) = local_70;
        puVar18 = puVar18 + 7;
        puVar6 = DAT_0096f860;
      }
      lVar19 = uVar15 + lVar14 * -0x6db6db6db6db6db7;
      if (uVar15 < uVar17 || lVar19 == 0) {
        puVar18 = DAT_0096f858 + lVar10 * 0xaaaaaaaaaaaaaad;
        for (; puVar6 != puVar18; puVar6 = puVar6 + -7) {
          if ((puVar6[-4] & 1) != 0) {
            free((void *)puVar6[-2]);
          }
          if ((puVar6[-7] & 1) != 0) {
            free((void *)puVar6[-5]);
          }
        }
      }
      else {
        puVar18 = puVar6 + lVar19 * 7;
        lVar10 = lVar14 * -8 + lVar10 * 0x5555555555555568;
        do {
          if ((local_a0 & 1) == 0) {
            puVar6[2] = (ulong)local_90;
                    /* catch() { ... } // from try @ 0056683c with catch @ 005667a8 */
            puVar6[1] = sStack_98;
            *puVar6 = local_a0;
          }
          else {
            FUN_002f188c(puVar6,local_90,sStack_98);
          }
          if ((uStack_88 & 1) == 0) {
            puVar6[5] = (ulong)local_78;
            puVar6[4] = local_80;
            puVar6[3] = uStack_88;
          }
          else {
            FUN_002f188c(puVar6 + 3,local_78,local_80);
          }
          lVar10 = lVar10 + -0x38;
          *(undefined1 *)(puVar6 + 6) = local_70;
          puVar6 = puVar6 + 7;
        } while (lVar10 != 0);
      }
LAB_00566914:
      DAT_0096f860 = puVar18;
      if ((uStack_88 & 1) == 0) {
        if ((local_a0 & 1) == 0) goto LAB_00566928;
LAB_00566954:
        free(local_90);
        DAT_0096f528 = local_a8;
        lVar10 = *plVar5;
        if (plVar5[1] != lVar10) goto LAB_00566974;
      }
      else {
        free(local_78);
        if ((local_a0 & 1) != 0) goto LAB_00566954;
LAB_00566928:
        DAT_0096f528 = local_a8;
        lVar10 = *plVar5;
        if (plVar5[1] != lVar10) {
LAB_00566974:
          pvVar11 = (void *)((ulong)&local_a0 | 1);
          lVar19 = 0;
          lVar14 = 0;
          uVar15 = 0;
          do {
            pcVar16 = *(char **)(lVar10 + lVar14);
            sVar7 = strlen(pcVar16);
            if (0xffffffffffffffef < sVar7) {
                    /* catch() { ... } // from try @ 00566e70 with catch @ 00566ddc */
              if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_a0);
              }
              goto LAB_00566fa4;
            }
            if (sVar7 < 0x17) {
              local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar7 << 1));
              pvVar9 = pvVar11;
              if (sVar7 != 0) goto LAB_00566a2c;
            }
            else {
              uVar12 = (sVar7 | 0xf) + 1;
              pvVar9 = (void *)FUN_0086ab34(uVar12);
              local_a0 = uVar12 | 1;
              sStack_98 = sVar7;
              local_90 = pvVar9;
LAB_00566a2c:
              memmove(pvVar9,pcVar16,sVar7);
            }
            *(undefined1 *)((long)pvVar9 + sVar7) = 0;
            puVar8 = (undefined8 *)FUN_0037ca84(auStack_b8,&local_a0);
            if ((local_a0 & 1) != 0) {
              free(local_90);
            }
                    /* try { // try from 00566a60 to 00666a6f has its CatchHandler @ 00566a9c */
                    /* try { // try from 00566a70 to 00666ac7 has its CatchHandler @ 005669cc */
            *(bool *)((long)DAT_0096f858 + lVar19 + 0x30) = &local_b0 != puVar8;
            if (&local_b0 == puVar8) {
                    /* catch() { ... } // from try @ 00566a60 with catch @ 00566a9c */
              pcVar16 = *(char **)(*plVar5 + lVar14);
              sVar7 = strlen(pcVar16);
              if (0xffffffffffffffef < sVar7) {
                if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_a0);
                }
                goto LAB_00566fa4;
              }
              if (sVar7 < 0x17) {
                local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar7 << 1));
                pvVar9 = pvVar11;
                if (sVar7 != 0) goto LAB_00566b04;
              }
              else {
                uVar12 = (sVar7 | 0xf) + 1;
                pvVar9 = (void *)FUN_0086ab34(uVar12);
                local_a0 = uVar12 | 1;
                sStack_98 = sVar7;
                local_90 = pvVar9;
LAB_00566b04:
                memmove(pvVar9,pcVar16,sVar7);
              }
              *(undefined1 *)((long)pvVar9 + sVar7) = 0;
            }
            else if ((puVar8[7] & 1) == 0) {
              sStack_98 = puVar8[8];
              local_a0 = puVar8[7];
              local_90 = (void *)puVar8[9];
            }
            else {
              FUN_002f188c(&local_a0,puVar8[9],puVar8[8]);
            }
            FUN_00826250((long)DAT_0096f858 + lVar19,&local_a0);
            if ((local_a0 & 1) != 0) {
              free(local_90);
            }
            cVar2 = *(char *)((long)DAT_0096f858 + lVar19 + 0x30);
            if (cVar2 == '\0') {
              pcVar16 = *(char **)(*plVar5 + lVar14 + 8);
              sVar7 = strlen(pcVar16);
              if (0xffffffffffffffef < sVar7) {
                if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_a0);
                }
                goto LAB_00566fa4;
              }
              if (sVar7 < 0x17) {
                local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar7 << 1));
                pvVar9 = pvVar11;
                if (sVar7 != 0) goto LAB_00566c8c;
              }
              else {
                uVar12 = (sVar7 | 0xf) + 1;
                pvVar9 = (void *)FUN_0086ab34(uVar12);
                local_a0 = uVar12 | 1;
                sStack_98 = sVar7;
                local_90 = pvVar9;
LAB_00566c8c:
                memmove(pvVar9,pcVar16,sVar7);
              }
              *(undefined1 *)((long)pvVar9 + sVar7) = 0;
              lVar10 = (long)DAT_0096f858 + lVar19;
              puVar6 = (ulong *)(lVar10 + 0x18);
              bVar1 = *(byte *)puVar6;
            }
            else {
              if (((DAT_0096f538 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096f538), iVar4 != 0)) {
                FUN_005680f4();
                DAT_0096f530 = (char *)FUN_0056818c(&DAT_0096f7d8);
                FUN_00850a04(&DAT_0096f538);
              }
              pcVar16 = DAT_0096f530;
              sVar7 = strlen(DAT_0096f530);
              if (0xffffffffffffffef < sVar7) {
                if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_d0);
                }
                goto LAB_00566fa4;
              }
              if (sVar7 < 0x17) {
                local_d0 = CONCAT71(local_d0._1_7_,(char)((int)sVar7 << 1));
                pvVar9 = (void *)((ulong)&local_d0 | 1);
                if (sVar7 != 0) goto LAB_00566bec;
              }
              else {
                uVar12 = (sVar7 | 0xf) + 1;
                pvVar9 = (void *)FUN_0086ab34(uVar12);
                local_d0 = uVar12 | 1;
                local_c8 = sVar7;
                local_c0 = pvVar9;
LAB_00566bec:
                memmove(pvVar9,pcVar16,sVar7);
              }
              *(undefined1 *)((long)pvVar9 + sVar7) = 0;
              puVar6 = (ulong *)FUN_00826470(&local_d0,*(undefined8 *)(*plVar5 + lVar14));
              local_90 = (void *)puVar6[2];
              sStack_98 = puVar6[1];
              local_a0 = *puVar6;
              puVar6[1] = 0;
              puVar6[2] = 0;
              *puVar6 = 0;
              lVar10 = (long)DAT_0096f858 + lVar19;
              puVar6 = (ulong *)(lVar10 + 0x18);
              bVar1 = *(byte *)puVar6;
            }
            if ((bVar1 & 1) != 0) {
              free(*(void **)(lVar10 + 0x28));
            }
            puVar6[2] = (ulong)local_90;
            puVar6[1] = sStack_98;
            *puVar6 = local_a0;
            if ((cVar2 != '\0') && ((local_d0 & 1) != 0)) {
              free(local_c0);
            }
            lVar10 = *plVar5;
            uVar15 = uVar15 + 1;
            lVar14 = lVar14 + 0x18;
            lVar19 = lVar19 + 0x38;
                    /* catch() { ... } // from try @ 00566a70 with catch @ 005669cc */
          } while (uVar15 < (ulong)((plVar5[1] - lVar10 >> 3) * -0x5555555555555555));
        }
      }
      plVar5 = (long *)0x93c000;
      if (((-1 < DAT_0093c748) &&
          (DAT_0093c748 < (int)((ulong)((long)DAT_0096f860 - (long)DAT_0096f858) >> 3) * -0x49249249
          )) && ((DAT_0095ffc8 == (char *)0x0 || (*DAT_0095ffc8 == '\0')))) {
        if ((DAT_0096f550 & 1) == 0) goto LAB_00566e54;
        goto LAB_00566d50;
      }
    }
    FUN_00392eb8(auStack_b8,local_b0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00566fa4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00466fa8 | FUN_00566fa8 */

undefined * FUN_00566fa8(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096f368 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f368), iVar2 != 0)) {
    local_68 = FUN_0056838c(&uStack_69);
    local_60 = FUN_00568450(&uStack_6a);
    local_58 = FUN_00568514(&uStack_6b);
    local_50 = FUN_005685dc(&uStack_6c);
    local_48 = FUN_005686a0(&uStack_6d);
    local_40 = FUN_00568764(&uStack_6e);
    local_38 = FUN_00568828(&uStack_6f);
    local_30 = FUN_005688ec(&uStack_70);
    FUN_005689b4(&DAT_0096f350,&local_68,8);
    __cxa_atexit(FUN_00568a48,&DAT_0096f350,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f368);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096f350;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004670fc | FUN_005670fc */

void FUN_005670fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


/* ELF VA 0x004671a8 | FUN_005671a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005671a8(void)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  size_t sVar8;
  char *__s;
  void *pvVar9;
  undefined8 *puVar10;
  char *pcVar11;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_005665e0();
  plVar6 = (long *)FUN_0037cbac();
  uVar3 = DAT_0093c748;
                    /* catch() { ... } // from try @ 0056728c with catch @ 005671f8 */
  if (((int)DAT_0093c748 < 0) ||
     (lVar1 = *plVar6, (int)((ulong)(plVar6[1] - lVar1) >> 3) * -0x55555555 <= (int)DAT_0093c748)) {
    if (((DAT_0096f640 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f640), iVar5 != 0)) {
      FUN_0056a5e4();
      if (DAT_0096fa31 != '\0') {
                    /* catch() { ... } // from try @ 0056784c with catch @ 005677b8 */
        DAT_0096fa31 = '\0';
        _DAT_0096fa00 = _DAT_0096fa00 ^ 0xe1f511d51961f783;
        uRam000000000096fa08 = uRam000000000096fa08 ^ 0xe1f511d51961f783;
        _DAT_0096fa10 = _DAT_0096fa10 ^ 0xe1f511d51961f783;
        uRam000000000096fa18 = uRam000000000096fa18 ^ 0xe1f511d51961f783;
        _DAT_0096fa20 = _DAT_0096fa20 ^ 0xe1f511d51961f783;
        uRam000000000096fa28 = uRam000000000096fa28 ^ 0xe1f511d51961f783;
        DAT_0096fa30 = DAT_0096fa30 ^ 0x83;
      }
      DAT_0096f638 = &DAT_0096fa00;
      FUN_00850a04(&DAT_0096f640);
    }
                    /* try { // try from 0056727c to 0066728b has its CatchHandler @ 005672b8 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0056728c to 006672e3 has its CatchHandler @ 005671f8 */
      FUN_005a58f4(DAT_0096f638,0);
      return;
    }
    goto LAB_00567e54;
  }
  pcVar11 = (char *)(DAT_0096f858 + (ulong)DAT_0093c748 * 0x38 + 0x30);
  if (*pcVar11 == '\0') {
    puVar10 = &DAT_0096f668;
                    /* catch() { ... } // from try @ 0056727c with catch @ 005672b8 */
    if (((DAT_0096f670 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
      FUN_0056aa18();
      FUN_0056ac0c(&DAT_0096f8d3);
      DAT_0096f668 = &DAT_0096f8d3;
      puVar10 = &DAT_0096f668;
      goto LAB_00567ca0;
    }
  }
  else {
    puVar10 = &DAT_0096f650;
    if (((DAT_0096f658 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
      FUN_0056a87c();
      DAT_0096f650 = FUN_0056a954(&DAT_0096f7f8);
LAB_00567ca0:
      FUN_00850a04(puVar10 + 1);
    }
  }
  FUN_00564778(*puVar10,*pcVar11);
  if (((DAT_0096f688 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f688), iVar5 != 0)) {
    FUN_0056ac84();
    FUN_0056ae28(&DAT_0096f82b);
    DAT_0096f680 = &DAT_0096f82b;
    FUN_00850a04(&DAT_0096f688);
  }
  FUN_005a5954(DAT_0096f680,&DAT_0017571c);
  FUN_007f65b8(*(undefined8 *)(lVar1 + (ulong)uVar3 * 0x18 + 8),0);
                    /* try { // try from 0056783c to 0066784b has its CatchHandler @ 00567878 */
  if (((DAT_0096f6a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f6a0), iVar5 != 0)) {
    FUN_0056ae6c();
                    /* try { // try from 0056784c to 006678a3 has its CatchHandler @ 005677b8 */
    FUN_0056b0a0(&DAT_0096f8f2);
    DAT_0096f698 = &DAT_0096f8f2;
    FUN_00850a04(&DAT_0096f6a0);
  }
  puVar10 = (undefined8 *)(lVar1 + (ulong)uVar3 * 0x18);
  FUN_005a5954(DAT_0096f698,&DAT_00172883);
  FUN_007f65b8(*puVar10,0);
  if (((DAT_0096f6b8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f6b8), iVar5 != 0)) {
    FUN_0056b104();
                    /* catch() { ... } // from try @ 0056783c with catch @ 00567878 */
    FUN_0056b2c4(&DAT_0096f8a1);
    DAT_0096f6b0 = &DAT_0096f8a1;
    FUN_00850a04(&DAT_0096f6b8);
  }
  FUN_005a5954(DAT_0096f6b0,&DAT_00173bc1);
  lVar1 = DAT_0095ffc8;
  if (DAT_0095ffc8 == 0) {
    if (((DAT_0096f6e8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f6e8), iVar5 != 0)) {
      FUN_0056b3d8();
      DAT_0096f6e0 = FUN_0056b4b0(&DAT_0096f81a);
      FUN_00850a04(&DAT_0096f6e8);
    }
    FUN_00804fa4(DAT_0096f6e0,&DAT_0096f888,0x19,0,0,0);
  }
  else {
    if (((DAT_0096f6d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f6d0), iVar5 != 0)) {
      FUN_0056b300();
      DAT_0096f6c8 = FUN_002fc2dc(&DAT_0096f809);
      FUN_00850a04(&DAT_0096f6d0);
    }
    FUN_0064bb88(lVar1,DAT_0096f6c8,&DAT_0096f888,0x19,0);
  }
  if (((DAT_0096f700 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f700), iVar5 != 0)) {
    FUN_0056b574();
    if (DAT_0096fc16 != '\0') {
      DAT_0096fb88 = DAT_0096fb88 ^ 0x36d5f5901777103;
      DAT_0096fb90 = DAT_0096fb90 ^ 0x36d5f5901777103;
      DAT_0096fc10 = DAT_0096fc10 ^ 3;
      DAT_0096fb98 = DAT_0096fb98 ^ 0x36d5f5901777103;
      DAT_0096fba0 = DAT_0096fba0 ^ 0x36d5f5901777103;
      DAT_0096fbb0 = DAT_0096fbb0 ^ 0x36d5f5901777103;
      DAT_0096fc16 = '\0';
      DAT_0096fba8 = DAT_0096fba8 ^ 0x36d5f5901777103;
      DAT_0096fc11 = DAT_0096fc11 ^ 0x71;
      DAT_0096fbc0 = DAT_0096fbc0 ^ 0x36d5f5901777103;
      DAT_0096fbb8 = DAT_0096fbb8 ^ 0x36d5f5901777103;
      DAT_0096fc13 = DAT_0096fc13 ^ 1;
      DAT_0096fc12 = DAT_0096fc12 ^ 0x77;
      DAT_0096fbc8 = DAT_0096fbc8 ^ 0x36d5f5901777103;
      DAT_0096fbd0 = DAT_0096fbd0 ^ 0x36d5f5901777103;
      DAT_0096fbd8 = DAT_0096fbd8 ^ 0x36d5f5901777103;
      DAT_0096fbe0 = DAT_0096fbe0 ^ 0x36d5f5901777103;
      DAT_0096fc14 = DAT_0096fc14 ^ 0x59;
      DAT_0096fbe8 = DAT_0096fbe8 ^ 0x36d5f5901777103;
      DAT_0096fbf0 = DAT_0096fbf0 ^ 0x36d5f5901777103;
      DAT_0096fc15 = DAT_0096fc15 ^ 0x5f;
      DAT_0096fbf8 = DAT_0096fbf8 ^ 0x36d5f5901777103;
      DAT_0096fc00 = DAT_0096fc00 ^ 0x36d5f5901777103;
      DAT_0096fc08 = DAT_0096fc08 ^ 0x36d5f5901777103;
    }
    DAT_0096f6f8 = &DAT_0096fb88;
    FUN_00850a04(&DAT_0096f700);
  }
  FUN_005a58f4(DAT_0096f6f8,0);
  FUN_007f85f4();
  if (((DAT_0096f718 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f718), iVar5 != 0)) {
    FUN_0056b650();
    FUN_0056b810(&DAT_0096f8ba);
    DAT_0096f710 = &DAT_0096f8ba;
    FUN_00850a04(&DAT_0096f718);
  }
  uVar7 = FUN_0056402c(0xbf800000,0,DAT_0096f710,1);
  if ((uVar7 & 1) != 0) {
    if (DAT_0095ffc8 != 0) {
      FUN_0064bb30();
    }
    __s = (char *)*puVar10;
    sVar8 = strlen(__s);
    if (sVar8 < 0xfffffffffffffff0) {
      if (sVar8 < 0x17) {
        pvVar9 = (void *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_00567494;
      }
      else {
        pvVar9 = (void *)FUN_0086ab34((sVar8 | 0xf) + 1);
        local_70 = (sVar8 | 0xf) + 2;
        local_68 = sVar8;
        local_60 = pvVar9;
LAB_00567494:
        memmove(pvVar9,__s,sVar8);
      }
      *(undefined1 *)((long)pvVar9 + sVar8) = 0;
      sVar8 = strlen(&DAT_0096f888);
      if (0xffffffffffffffef < sVar8) {
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_88);
        }
        goto LAB_00567e54;
      }
      if (sVar8 < 0x17) {
        pvVar9 = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_00567500;
      }
      else {
        uVar7 = (sVar8 | 0xf) + 1;
        pvVar9 = (void *)FUN_0086ab34(uVar7);
        local_88 = uVar7 | 1;
        local_80 = sVar8;
        local_78 = pvVar9;
LAB_00567500:
        memcpy(pvVar9,&DAT_0096f888,sVar8);
      }
      *(undefined1 *)((long)pvVar9 + sVar8) = 0;
      FUN_00567e58(&local_70,&local_88);
      if ((local_88 & 1) != 0) {
        free(local_78);
      }
      if ((local_70 & 1) != 0) {
                    /* catch() { ... } // from try @ 005675c8 with catch @ 0056753c */
        free(local_60);
      }
      goto LAB_00567544;
    }
LAB_005679fc:
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_00567e54;
  }
LAB_00567544:
  FUN_007cae1c(*pcVar11 == '\0');
  if (((DAT_0096f760 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f760), iVar5 != 0)) {
    FUN_0056c748();
    if (DAT_0096f99b != '\0') {
      DAT_0096f998 = DAT_0096f998 ^ 0xbd;
      DAT_0096f970 = DAT_0096f970 ^ 0xf1b981fdadc343bd;
      DAT_0096f978 = DAT_0096f978 ^ 0xf1b981fdadc343bd;
      DAT_0096f980 = DAT_0096f980 ^ 0xf1b981fdadc343bd;
      DAT_0096f988 = DAT_0096f988 ^ 0xf1b981fdadc343bd;
      DAT_0096f990 = DAT_0096f990 ^ 0xf1b981fdadc343bd;
      DAT_0096f999 = DAT_0096f999 ^ 0x43;
      DAT_0096f99b = '\0';
      DAT_0096f99a = DAT_0096f99a ^ 0xc3;
    }
    DAT_0096f758 = &DAT_0096f970;
    FUN_00850a04(&DAT_0096f760);
  }
  uVar7 = FUN_0056402c(0xbf800000,0,DAT_0096f758,0);
  if ((uVar7 & 1) != 0) {
    if (DAT_0095ffc8 != 0) {
      FUN_0064bb30();
    }
    if (((DAT_0096f778 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f778), iVar5 != 0)) {
      FUN_0056c9a4();
                    /* try { // try from 00567c2c to 00667c3b has its CatchHandler @ 00567c68 */
      if (DAT_0096f523 != '\0') {
                    /* try { // try from 00567c3c to 00667c93 has its CatchHandler @ 00567ba8 */
        DAT_0096f523 = '\0';
        DAT_0096f520 = DAT_0096f520 ^ 1;
        DAT_0096f521 = DAT_0096f521 ^ 0xfb;
        DAT_0096f522 = DAT_0096f522 ^ 0x83;
      }
      DAT_0096f770 = &DAT_0096f520;
      FUN_00850a04(&DAT_0096f778);
    }
                    /* try { // try from 005675b8 to 006675c7 has its CatchHandler @ 005675f4 */
    FUN_005670fc(&DAT_0096f888,0x19,0x19,DAT_0096f770,*puVar10);
    pcVar11 = (char *)*puVar10;
    sVar8 = strlen(pcVar11);
                    /* try { // try from 005675c8 to 0066761f has its CatchHandler @ 0056753c */
    if (0xffffffffffffffef < sVar8) goto LAB_005679fc;
    if (sVar8 < 0x17) {
      pvVar9 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar8 << 1));
      if (sVar8 != 0) goto LAB_00567610;
    }
    else {
                    /* catch() { ... } // from try @ 005675b8 with catch @ 005675f4 */
      pvVar9 = (void *)FUN_0086ab34((sVar8 | 0xf) + 1);
      local_70 = (sVar8 | 0xf) + 2;
      local_68 = sVar8;
      local_60 = pvVar9;
LAB_00567610:
      memmove(pvVar9,pcVar11,sVar8);
    }
    *(undefined1 *)((long)pvVar9 + sVar8) = 0;
    pcVar11 = (char *)*puVar10;
    sVar8 = strlen(pcVar11);
    if (0xffffffffffffffef < sVar8) {
                    /* catch() { ... } // from try @ 00567c2c with catch @ 00567c68 */
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_88);
      }
      goto LAB_00567e54;
    }
    if (sVar8 < 0x17) {
      pvVar9 = (void *)((ulong)&local_88 | 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar8 << 1));
      if (sVar8 != 0) goto LAB_0056767c;
    }
    else {
      uVar7 = (sVar8 | 0xf) + 1;
      pvVar9 = (void *)FUN_0086ab34(uVar7);
      local_88 = uVar7 | 1;
      local_80 = sVar8;
      local_78 = pvVar9;
LAB_0056767c:
      memmove(pvVar9,pcVar11,sVar8);
    }
    *(undefined1 *)((long)pvVar9 + sVar8) = 0;
    FUN_00567e58(&local_70,&local_88);
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  FUN_007caee8();
  local_70 = 0;
  local_68 = 0;
  local_60 = (void *)0x0;
  FUN_00828d90(&DAT_0096f91c);
  FUN_00826250(&local_70,&DAT_0096f870);
  cVar4 = DAT_0096f514;
  FUN_00828dbc(&DAT_0096f91c);
  sVar8 = local_70 >> 1 & 0x7f;
  if ((local_70 & 1) != 0) {
    sVar8 = local_68;
  }
  if (sVar8 != 0) {
    pvVar9 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pvVar9 = local_60;
    }
    FUN_005a58f4(pvVar9,cVar4 != '\0');
  }
  if (((DAT_0096f790 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f790), iVar5 != 0)) {
    FUN_0056ca34();
    if (DAT_0096fb83 != '\0') {
      DAT_0096faf8 = DAT_0096faf8 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb00 = DAT_0096fb00 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb80 = DAT_0096fb80 ^ 0x7f;
      DAT_0096fb08 = DAT_0096fb08 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb10 = DAT_0096fb10 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb20 = DAT_0096fb20 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb83 = '\0';
      DAT_0096fb18 = DAT_0096fb18 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb81 = DAT_0096fb81 ^ 0xd5;
      DAT_0096fb30 = DAT_0096fb30 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb28 = DAT_0096fb28 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb82 = DAT_0096fb82 ^ 0x49;
      DAT_0096fb38 = DAT_0096fb38 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb40 = DAT_0096fb40 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb48 = DAT_0096fb48 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb50 = DAT_0096fb50 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb58 = DAT_0096fb58 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb60 = DAT_0096fb60 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb68 = DAT_0096fb68 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb70 = DAT_0096fb70 ^ 0x69bd2b5b5949d57f;
      DAT_0096fb78 = DAT_0096fb78 ^ 0x69bd2b5b5949d57f;
    }
                    /* catch() { ... } // from try @ 00567c3c with catch @ 00567ba8 */
    DAT_0096f788 = &DAT_0096faf8;
    FUN_00850a04(&DAT_0096f790);
  }
  FUN_005a58f4(DAT_0096f788,0);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00567e54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00467e58 | FUN_00567e58 */

void FUN_00567e58(ulong *param_1,ulong *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_88;
  ulong uStack_80;
  void *local_78;
  long local_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 & 1) == 0) {
    uStack_98 = param_1[1];
    local_a0 = *param_1;
    local_90 = (void *)param_1[2];
    if ((*param_2 & 1) == 0) goto LAB_00567ecc;
LAB_00567ea4:
    FUN_002f188c(&local_88,param_2[2],param_2[1]);
  }
  else {
    FUN_002f188c(&local_a0,param_1[2],param_1[1]);
    if ((*param_2 & 1) != 0) goto LAB_00567ea4;
LAB_00567ecc:
    uStack_80 = param_2[1];
    local_88 = *param_2;
    local_78 = (void *)param_2[2];
  }
  local_50 = (long *)0x0;
  plVar2 = (long *)FUN_0086ab34(0x38);
                    /* catch() { ... } // from try @ 00567f8c with catch @ 00567ef4 */
  *plVar2 = (long)&PTR_FUN_008774e0;
  if ((local_a0 & 1) == 0) {
    plVar2[2] = uStack_98;
    plVar2[1] = local_a0;
    plVar2[3] = (long)local_90;
  }
  else {
    FUN_002f188c(plVar2 + 1,local_90,uStack_98);
  }
  if ((local_88 & 1) == 0) {
    plVar2[5] = uStack_80;
    plVar2[4] = local_88;
    plVar2[6] = (long)local_78;
  }
  else {
    FUN_002f188c(plVar2 + 4,local_78,uStack_80);
  }
  local_50 = plVar2;
  FUN_0040c0d4(local_70);
  if (local_50 == local_70) {
    lVar3 = 4;
    plVar2 = local_70;
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00567f88;
    lVar3 = 5;
    plVar2 = local_50;
  }
                    /* try { // try from 00567f7c to 00667f8b has its CatchHandler @ 00567fb8 */
  (**(code **)(*plVar2 + lVar3 * 8))();
LAB_00567f88:
                    /* try { // try from 00567f8c to 00667fe3 has its CatchHandler @ 00567ef4 */
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
                    /* catch() { ... } // from try @ 00567f7c with catch @ 00567fb8 */
  if ((local_a0 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    free(local_90);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046808c | FUN_0056808c */

void FUN_0056808c(byte *param_1)

{
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x004680dc | FUN_005680dc */

void FUN_005680dc(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x004680f4 | FUN_005680f4 */

void FUN_005680f4(void)

{
  int iVar1;
  
  if (((DAT_0096f540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f540), iVar1 != 0)) {
    DAT_0096f7e6 = 1;
    DAT_0096f7d8 = 0x54c61ea721ada135;
    DAT_0096f7e0 = 0x23ad9134;
    DAT_0096f7e4 = 0xab57;
    __cxa_atexit(FUN_005681ec,&DAT_0096f7d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f540);
    return;
  }
  return;
}


/* ELF VA 0x0046818c | FUN_0056818c */

void FUN_0056818c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xab;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x77;
    *param_1 = *param_1 ^ 0xd517ab779d7d13e5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9d7d13e5;
  }
  return;
}


/* ELF VA 0x004681ec | FUN_005681ec */

void FUN_005681ec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004681fc | FUN_005681fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005681fc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00568298 with catch @ 00568200 */
  if (((DAT_0096f558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f558), iVar1 != 0)) {
    _DAT_0096f518 = 0x1d59a82;
    __cxa_atexit(FUN_00568280,&DAT_0096f518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f558);
    return;
  }
  return;
}


/* ELF VA 0x00468280 | FUN_00568280 */

void FUN_00568280(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 00568288 to 00668297 has its CatchHandler @ 005682c4 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00468290 | FUN_00568290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00568290(void)

{
  int iVar1;
  
                    /* try { // try from 00568298 to 006682ef has its CatchHandler @ 00568200 */
                    /* catch() { ... } // from try @ 00568288 with catch @ 005682c4 */
  if (((DAT_0096f570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f570), iVar1 != 0)) {
    uRam000000000096fcd8 = 0xc9fc0d65126ffd;
    _DAT_0096fcd0 = 0x19cbfc9337722e9c;
    uRam000000000096fcb8 = 0x19f8fd0d65216ec0;
    _DAT_0096fcb0 = 0x186b98630e733e9c;
    uRam000000000096fcc8 = 0x799baf6234720a9d;
    _DAT_0096fcc0 = 0x499a98630a739ff3;
    DAT_0096fce7 = 1;
    uRam000000000096fc78 = 0xe66bad620073039d;
    _DAT_0096fc70 = 0x719bad620a730f9d;
    uRam000000000096fc88 = 0x689b0d9dd7cb906d;
    _DAT_0096fc80 = 0xf76b55dcd7d7d625;
    uRam000000000096fc98 = 0x749baf6235720f9d;
    _DAT_0096fc90 = 0x7d9b906305733d9c;
    uRam000000000096fca8 = 0x779b9263952c6ef1;
    _DAT_0096fca0 = 0x19f3fd930073019d;
    uRam000000000096fc38 = 0x7d9b90630573039d;
    _DAT_0096fc30 = 0x779b976395136ff0;
    uRam000000000096fc48 = 0x196ba6620473019d;
    _DAT_0096fc40 = 0x4b9aaa62958f3c9c;
    uRam000000000096fc28 = 0x196b98633772079d;
    _DAT_0096fc20 = 0x759b9b630573229d;
    uRam000000000096fc58 = 0x19cafc930c730a9d;
    _DAT_0096fc50 = 0xe9c7fc3164136ff9;
    uRam000000000096fc68 = 0x549b0d9d3a72039d;
    _DAT_0096fc60 = 0x719b0d22641d6fff;
    DAT_0096fcdf._0_1_ = 0x19;
    DAT_0096fcdf._1_7_ = 0x4b033f64216efd;
    __cxa_atexit(FUN_00568364,&DAT_0096fc20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f570);
    return;
  }
  return;
}


/* ELF VA 0x00468364 | FUN_00568364 */

void FUN_00568364(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xbf) = 0;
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
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  return;
}


/* ELF VA 0x0046838c | FUN_0056838c */

void FUN_0056838c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096f378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f378), iVar2 != 0)) {
    uVar3 = FUN_00568a64(&uStack_39);
    FUN_00568c28();
    DAT_0096f370 = uVar3;
    FUN_00850a04(&DAT_0096f378);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096f370);
}


/* ELF VA 0x00468450 | FUN_00568450 */

void FUN_00568450(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096f3a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f3a8), iVar2 != 0)) {
    uVar3 = FUN_00568c9c(&uStack_39);
    FUN_00568ee4();
    DAT_0096f3a0 = uVar3;
    FUN_00850a04(&DAT_0096f3a8);
  }
                    /* catch() { ... } // from try @ 0056851c with catch @ 00568488 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096f3a0);
}


/* ELF VA 0x00468514 | FUN_00568514 */

void FUN_00568514(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
                    /* try { // try from 0056851c to 00668573 has its CatchHandler @ 00568488 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096f3e8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096f3e8);
    if (iVar2 != 0) {
      FUN_00568f5c(&uStack_29);
      DAT_0096f3e0 = FUN_00568fe4();
      FUN_00850a04(&DAT_0096f3e8);
    }
  }
                    /* catch() { ... } // from try @ 0056850c with catch @ 00568548 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096f3e0);
}


/* ELF VA 0x004685dc | FUN_005685dc */

void FUN_005685dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096f408 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f408), iVar2 != 0)) {
    uVar3 = FUN_00569054(&uStack_39);
    FUN_005691f0();
    DAT_0096f400 = uVar3;
    FUN_00850a04(&DAT_0096f408);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096f400);
}


/* ELF VA 0x004686a0 | FUN_005686a0 */

void FUN_005686a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096f438 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f438), iVar2 != 0)) {
    uVar3 = FUN_00569234(&uStack_39);
    FUN_00569424();
    DAT_0096f430 = uVar3;
    FUN_00850a04(&DAT_0096f438);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096f430);
}


/* ELF VA 0x00468764 | FUN_00568764 */

void FUN_00568764(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00568880 with catch @ 005687d0
                       catch() { ... } // from try @ 00568944 with catch @ 005687d0
                       catch() { ... } // from try @ 00568e90 with catch @ 005687d0 */
  if (((DAT_0096f470 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f470), iVar2 != 0)) {
    uVar3 = FUN_0056947c(&uStack_39);
    FUN_005696b0();
    DAT_0096f468 = uVar3;
    FUN_00850a04(&DAT_0096f470);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096f468);
}


/* ELF VA 0x00468828 | FUN_00568828 */

void FUN_00568828(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096f4b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f4b0), iVar2 != 0)) {
    uVar3 = FUN_005696f8(&uStack_39);
    FUN_005698e0();
    DAT_0096f4a8 = uVar3;
    FUN_00850a04(&DAT_0096f4b0);
  }
                    /* try { // try from 00568868 to 0066887f has its CatchHandler @ 00568f80 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 00568880 to 00668927 has its CatchHandler @ 005687d0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096f4a8);
}


/* ELF VA 0x004688ec | FUN_005688ec */

void FUN_005688ec(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096f4e8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096f4e8);
    if (iVar2 != 0) {
      FUN_00569948(&uStack_29);
      DAT_0096f4e0 = FUN_005699e4();
      FUN_00850a04(&DAT_0096f4e8);
    }
  }
                    /* try { // try from 00568928 to 00668943 has its CatchHandler @ 00568f7c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00568944 to 00668d8f has its CatchHandler @ 005687d0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096f4e0);
}


/* ELF VA 0x004689b4 | FUN_005689b4 */

void FUN_005689b4(undefined8 *param_1,void *param_2,ulong param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (param_3 >> 0x3d != 0) {
      uVar2 = FUN_002fa5e8(param_1);
      pvVar1 = (void *)*param_1;
      if (pvVar1 != (void *)0x0) {
        param_1[1] = pvVar1;
        free(pvVar1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar2);
    }
    __n = param_3 * 8;
    pvVar1 = (void *)FUN_0086ab34(__n);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + __n);
    memmove(pvVar1,param_2,__n);
    param_1[1] = (void *)((long)pvVar1 + __n);
  }
  return;
}


/* ELF VA 0x00468a48 | FUN_00568a48 */

void FUN_00568a48(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00468a64 | FUN_00568a64 */

undefined * FUN_00568a64(void)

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
  uStack_38 = 0xc9f109b7afc78f;
  local_40 = 0x4739c108b5af7be7;
  uStack_31 = 0x2b;
  uStack_30 = 0x19f1098dae52e7;
  if (((DAT_0096f398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f398), iVar2 != 0)) {
    FUN_00568b50(&DAT_0096f380,&local_40);
    __cxa_atexit(FUN_00568c18,&DAT_0096f380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096f380;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00468b50 | FUN_00568b50 */

void FUN_00568b50(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00468c18 | FUN_00568c18 */

void FUN_00568c18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00468c28 | FUN_00568c28 */

void FUN_00568c28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xd9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x41;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x19;
    param_1[1] = param_1[1] ^ 0x971941d90d7fe737;
    *param_1 = *param_1 ^ 0x971941d90d7fe737;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xd7fe737;
  }
  return;
}


/* ELF VA 0x00468c9c | FUN_00568c9c */

undefined * FUN_00568c9c(void)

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
  uStack_48 = 0x21c9f109b0af59e7;
  local_50 = 0x16c8c108b8af78e7;
  uStack_38 = 0xc9c008b0af57e7;
  uStack_40 = 0x17c8c3082dc73717;
  local_31 = 0x28;
  uStack_30 = 0x19c3088dae59e7;
  if (((DAT_0096f3d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f3d8), iVar2 != 0)) {
    FUN_00568d88(&DAT_0096f3b0,&local_50);
    __cxa_atexit(FUN_00568ed0,&DAT_0096f3b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f3d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096f3b0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00468d88 | FUN_00568d88 */

void FUN_00568d88(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00568d90 to 00668d97 has its CatchHandler @ 00568f6c */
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
                    /* try { // try from 00568e84 to 00668e8f has its CatchHandler @ 00568f68 */
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00568e90 to 00668fb3 has its CatchHandler @ 005687d0 */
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


/* ELF VA 0x00468ed0 | FUN_00568ed0 */

void FUN_00568ed0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00468ee4 | FUN_00568ee4 */

void FUN_00568ee4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd9;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x41;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x19;
    param_1[1] = param_1[1] ^ 0x971941d90d7fe737;
    *param_1 = *param_1 ^ 0x971941d90d7fe737;
    param_1[3] = param_1[3] ^ 0x971941d90d7fe737;
    param_1[2] = param_1[2] ^ 0x971941d90d7fe737;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xd7fe737;
  }
  return;
}


/* ELF VA 0x00468f5c | FUN_00568f5c */

undefined8 * FUN_00568f5c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00568e84 with catch @ 00568f68 */
                    /* catch() { ... } // from try @ 00568d90 with catch @ 00568f6c */
  if (((DAT_0096f3f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f3f8), iVar1 != 0)) {
                    /* try { // try from 00568fb4 to 006690ff has its CatchHandler @ 00568fb4
                       catch() { ... } // from try @ 00568fb4 with catch @ 00568fb4
                       catch() { ... } // from try @ 00569108 with catch @ 00568fb4
                       catch() { ... } // from try @ 005691a8 with catch @ 00568fb4 */
    DAT_0096f3f0 = 0x119f809b3af76e7;
    __cxa_atexit(FUN_00569044,&DAT_0096f3f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f3f8);
    return &DAT_0096f3f0;
  }
                    /* catch() { ... } // from try @ 00568928 with catch @ 00568f7c */
                    /* catch() { ... } // from try @ 00568868 with catch @ 00568f80 */
                    /* catch() { ... } // from try @ 00568818 with catch @ 00568f84 */
  return &DAT_0096f3f0;
}


/* ELF VA 0x00468fe4 | FUN_00568fe4 */

void FUN_00568fe4(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x41;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x19;
    *param_1 = *param_1 ^ 0xd7fe737;
  }
  return;
}


/* ELF VA 0x00469044 | FUN_00569044 */

void FUN_00569044(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00469054 | FUN_00569054 */

undefined * FUN_00569054(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8f5fc7f3d17dc648;
  local_40 = 0x79afccf3d57dd849;
  local_30 = 0x47c9;
  if (((DAT_0096f428 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f428), iVar2 != 0)) {
    FUN_00569140(&DAT_0096f410,&local_40);
                    /* try { // try from 00569100 to 00669107 has its CatchHandler @ 005691a8 */
    __cxa_atexit(FUN_005691e0,&DAT_0096f410,&PTR_LOOP_008764b0);
                    /* try { // try from 00569108 to 0066914f has its CatchHandler @ 00568fb4 */
    FUN_00850a04(&DAT_0096f428);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096f410;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00469140 | FUN_00569140 */

void FUN_00569140(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
                    /* try { // try from 00569150 to 00669163 has its CatchHandler @ 005691e4 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00569168 to 006691a7 has its CatchHandler @ 005691c0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00569100 with catch @ 005691a8
                       try { // try from 005691a8 to 0066920b has its CatchHandler @ 00568fb4 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00569168 with catch @ 005691c0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x004691e0 | FUN_005691e0 */

void FUN_005691e0(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00569150 with catch @ 005691e4 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004691f0 | FUN_005691f0 */

void FUN_005691f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 0056920c to 00669357 has its CatchHandler @ 0056920c
                       catch() { ... } // from try @ 0056920c with catch @ 0056920c
                       catch() { ... } // from try @ 00569360 with catch @ 0056920c
                       catch() { ... } // from try @ 00569400 with catch @ 0056920c */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x99;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x47;
    param_1[1] = param_1[1] ^ 0xc77f77236bad4799;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
  }
  return;
}


/* ELF VA 0x00469234 | FUN_00569234 */

undefined * FUN_00569234(void)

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
  uStack_48 = 0xd77dc748;
  local_50 = 0x79aff3f2d67ddf49;
  uStack_3c = 0x6b1d972417c1a7a3;
  uStack_44 = 0x47aec2f3;
  uStack_40 = 0xba2e96b9;
  if (((DAT_0096f460 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f460), iVar2 != 0)) {
    FUN_00569320(&DAT_0096f440,&local_50);
    __cxa_atexit(FUN_00569410,&DAT_0096f440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f460);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096f440;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00469320 | FUN_00569320 */

void FUN_00569320(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00569358 to 0066935f has its CatchHandler @ 00569400 */
  param_1[5] = param_2[5];
                    /* try { // try from 00569360 to 006693a7 has its CatchHandler @ 0056920c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 005693a8 to 006693bb has its CatchHandler @ 0056943c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 005693c0 to 006693ff has its CatchHandler @ 00569418 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00569358 with catch @ 00569400
                       try { // try from 00569400 to 00669463 has its CatchHandler @ 0056920c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x00469410 | FUN_00569410 */

void FUN_00569410(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* catch() { ... } // from try @ 005693c0 with catch @ 00569418 */
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00469424 | FUN_00569424 */

void FUN_00569424(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* catch() { ... } // from try @ 005693a8 with catch @ 0056943c */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 00569464 to 006695ef has its CatchHandler @ 00569464
                       catch() { ... } // from try @ 00569464 with catch @ 00569464
                       catch() { ... } // from try @ 00569648 with catch @ 00569464 */
    param_1[1] = param_1[1] ^ 0xc77f77236bad4799;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
    param_1[2] = param_1[2] ^ 0xc77f77236bad4799;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x6bad4799;
  }
  return;
}


/* ELF VA 0x0046947c | FUN_0056947c */

undefined * FUN_0056947c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x75afc9f3eb7cff49;
  local_50 = 0x7aafc2f3eb7ce549;
  uStack_38 = 0x17caa7a5ba159719;
  uStack_40 = 0x16c0a703db7dfd49;
  local_30 = 0x6b1d9722;
  if (((DAT_0096f4a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f4a0), iVar2 != 0)) {
    FUN_0056956c(&DAT_0096f478,&local_50);
    __cxa_atexit(FUN_0056969c,&DAT_0096f478,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f4a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096f478;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046956c | FUN_0056956c */

void FUN_0056956c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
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
                    /* try { // try from 005695f0 to 00669603 has its CatchHandler @ 0056966c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 00569608 to 00669647 has its CatchHandler @ 00569648 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00569608 with catch @ 00569648
                       try { // try from 00569648 to 00669693 has its CatchHandler @ 00569464 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 005695f0 with catch @ 0056966c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 00569694 to 0066981f has its CatchHandler @ 00569694
                       catch() { ... } // from try @ 00569694 with catch @ 00569694
                       catch() { ... } // from try @ 00569878 with catch @ 00569694 */
  param_1[0x23] = param_2[0x23];
  return;
}


/* ELF VA 0x0046969c | FUN_0056969c */

void FUN_0056969c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004696b0 | FUN_005696b0 */

void FUN_005696b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xc77f77236bad4799;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
    param_1[3] = param_1[3] ^ 0xc77f77236bad4799;
    param_1[2] = param_1[2] ^ 0xc77f77236bad4799;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x6bad4799;
  }
  return;
}


/* ELF VA 0x004696f8 | FUN_005696f8 */

undefined * FUN_005696f8(void)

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
  uStack_48 = 0x411b3f;
  local_50 = 0x195799944741aa57;
  uStack_3d = 0x91b0564ba6989479;
  uStack_45 = 0x49a6ab9545;
  uStack_40 = 0x40b356;
  if (((DAT_0096f4d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f4d8), iVar2 != 0)) {
    FUN_005697e4(&DAT_0096f4b8,&local_50);
    __cxa_atexit(FUN_005698cc,&DAT_0096f4b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f4d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096f4b8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004697e4 | FUN_005697e4 */

void FUN_005697e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00569820 to 00669833 has its CatchHandler @ 0056989c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00569838 to 00669877 has its CatchHandler @ 00569878 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00569838 with catch @ 00569878
                       try { // try from 00569878 to 006698c3 has its CatchHandler @ 00569694 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00569820 with catch @ 0056989c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x004698cc | FUN_005698cc */

void FUN_005698cc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004698e0 | FUN_005698e0 */

void FUN_005698e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x87;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x3b;
    param_1[1] = param_1[1] ^ 0xc9771b45f9913b87;
    *param_1 = *param_1 ^ 0xc9771b45f9913b87;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x91;
    param_1[2] = param_1[2] ^ 0xc9771b45f9913b87;
  }
  return;
}


/* ELF VA 0x00469948 | FUN_00569948 */

undefined8 * FUN_00569948(void)

{
  int iVar1;
  
  if (((DAT_0096f500 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f500), iVar1 != 0)) {
    DAT_0096f4f0 = 0x4ea6a5957940a457;
    DAT_0096f4f8 = 0x4c418e57;
    DAT_0096f4fc = 0x145;
    __cxa_atexit(FUN_00569a38,&DAT_0096f4f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f500);
    return &DAT_0096f4f0;
  }
  return &DAT_0096f4f0;
}


/* ELF VA 0x004699e4 | FUN_005699e4 */

void FUN_005699e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x45;
    *param_1 = *param_1 ^ 0xc9771b45f9913b87;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf9913b87;
  }
  return;
}


/* ELF VA 0x00469a38 | FUN_00569a38 */

void FUN_00569a38(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00469a48 | FUN_00569a48 */

void FUN_00569a48(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1f565448d4082f8a;
  local_40 = 0x32415f5ad80c2c88;
  if (((DAT_0096f588 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f588), iVar2 != 0)) {
    FUN_003ba154(&DAT_0096f7e7,&local_40);
    __cxa_atexit(FUN_003ba1e4,&DAT_0096f7e7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f588);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00469b20 | FUN_00569b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00569b20(void)

{
  int iVar1;
  
  if (((DAT_0096f5a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f5a0), iVar1 != 0)) {
    _DAT_0096f51c = 0x1dfbea2;
    __cxa_atexit(FUN_00569ba4,&DAT_0096f51c,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00569bf0 with catch @ 00569ba0
                       catch(type#1 @ 00000000) { ... } // from try @ 00569c7c with catch @ 00569ba0
                       catch(type#1 @ 00000000) { ... } // from try @ 0056a038 with catch @ 00569ba0
                       catch(type#1 @ 00000000) { ... } // from try @ 0056a104 with catch @ 00569ba0
                       catch(type#1 @ 00000000) { ... } // from try @ 0056a30c with catch @ 00569ba0
                       catch(type#1 @ 00000000) { ... } // from try @ 0056a4f4 with catch @ 00569ba0
                        */
    FUN_00850a04(&DAT_0096f5a0);
    return;
  }
  return;
}


/* ELF VA 0x00469ba4 | FUN_00569ba4 */

void FUN_00569ba4(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00469bb4 | FUN_00569bb4 */

void FUN_00569bb4(void)

{
  int iVar1;
  
                    /* try { // try from 00569bf0 to 00669c5f has its CatchHandler @ 00569ba0 */
  if (((DAT_0096f5b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f5b8), iVar1 != 0)) {
    DAT_0096f7b8 = 0x65bb777cf65b1cdb;
    DAT_0096f7c0 = 0x18b3cda;
    __cxa_atexit(FUN_00569c94,&DAT_0096f7b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f5b8);
    return;
  }
                    /* try { // try from 00569bdc to 00669bef has its CatchHandler @ 0056a52c */
  return;
}


/* ELF VA 0x00469c3c | FUN_00569c3c */

void FUN_00569c3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 00569c60 to 00669c7b has its CatchHandler @ 0056a528 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb;
                    /* try { // try from 00569c7c to 0066a02f has its CatchHandler @ 00569ba0 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbd;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x8b;
    *param_1 = *param_1 ^ 0xdb6bf7ad478bbd0b;
  }
  return;
}


/* ELF VA 0x00469c94 | FUN_00569c94 */

void FUN_00569c94(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00469ca4 | FUN_00569ca4 */

void FUN_00569ca4(void)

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
  uStack_58 = 0xc83b9a89fb61b7bb;
  local_60 = 0xc03baf88f26190bb;
  uStack_48 = 0x9791b1bb;
  uStack_50 = 0xc83b9f89f561b1bb;
  uStack_3c = 0x47d52a4b4f5fffe4;
  local_44 = 0xa555ffe3;
  uStack_40 = 0x9701dfd7;
  if (((DAT_0096f5d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f5d0), iVar2 != 0)) {
    FUN_00569d84(&DAT_0096f9a0,&local_60);
    __cxa_atexit(FUN_00569ef4,&DAT_0096f9a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f5d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00469d84 | FUN_00569d84 */

void FUN_00569d84(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00469ef4 | FUN_00569ef4 */

void FUN_00569ef4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00469f08 | FUN_00569f08 */

void FUN_00569f08(void)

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
  uStack_38 = 0x16d6200e254a;
  local_40 = 0x70371dc42c0a2648;
  uStack_32 = 0x7020;
  uStack_30 = 0x73d124142c59;
  if (((DAT_0096f5e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f5e8), iVar2 != 0)) {
    FUN_0054f758(&DAT_0096f840,&local_40);
    __cxa_atexit(FUN_0054f818,&DAT_0096f840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f5e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00469fe8 | FUN_00569fe8 */

void FUN_00569fe8(void)

{
  long lVar1;
  int iVar2;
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
  uStack_58 = 0xafebc5404bb07478;
  local_60 = 0xc21bc9407cb16579;
  uStack_48 = 0x4179b17578;
  uStack_50 = 0xfe1a692419e0261b;
  uStack_3b = 0x917cb17c78c21bcb;
  local_43 = 0xcb1bf4;
  uStack_40 = 0x4049b04779;
  if (((DAT_0096f600 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f600), iVar2 != 0)) {
    FUN_0056a0c8(&DAT_0096f9d0,&local_60);
    __cxa_atexit(FUN_0056a240,&DAT_0096f9d0,&PTR_LOOP_008764b0);
                    /* try { // try from 0056a094 to 0066a0ab has its CatchHandler @ 0056a524 */
    FUN_00850a04(&DAT_0096f600);
  }
                    /* try { // try from 0056a030 to 0066a037 has its CatchHandler @ 0056a508 */
                    /* try { // try from 0056a038 to 0066a093 has its CatchHandler @ 00569ba0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046a0c8 | FUN_0056a0c8 */

void FUN_0056a0c8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0056a0ec to 0066a103 has its CatchHandler @ 0056a520 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0056a104 to 0066a293 has its CatchHandler @ 00569ba0 */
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
  return;
}


/* ELF VA 0x0046a240 | FUN_0056a240 */

void FUN_0056a240(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0046a254 | FUN_0056a254 */

void FUN_0056a254(void)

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
  uStack_58 = 0x600601435f26f647;
  local_60 = 0x60069fbf6f27d347;
  uStack_48 = 0x25;
  uStack_50 = 0x31f733425d26ff47;
  uStack_3f = 0x97510702436a27fb;
  local_47 = 0x59079f260f7696;
  uStack_40 = 0x47;
                    /* try { // try from 0056a294 to 0066a29b has its CatchHandler @ 0056a4f4 */
  if (((DAT_0096f618 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f618), iVar2 != 0)) {
    FUN_0056a334(&DAT_0096f944,&local_60);
                    /* try { // try from 0056a2f0 to 0066a30b has its CatchHandler @ 0056a51c */
    __cxa_atexit(FUN_0056a48c,&DAT_0096f944,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f618);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046a334 | FUN_0056a334 */

void FUN_0056a334(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0046a48c | FUN_0056a48c */

void FUN_0056a48c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0046a4a0 | FUN_0056a4a0 */

void FUN_0056a4a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x97;
    param_1[1] = param_1[1] ^ 0xe1d7bf93dff74797;
    *param_1 = *param_1 ^ 0xe1d7bf93dff74797;
    param_1[3] = param_1[3] ^ 0xe1d7bf93dff74797;
    param_1[2] = param_1[2] ^ 0xe1d7bf93dff74797;
    param_1[4] = param_1[4] ^ 0xe1d7bf93dff74797;
  }
                    /* try { // try from 0056a4ec to 0066a4f3 has its CatchHandler @ 0056a55c */
  return;
}


/* ELF VA 0x0046a4f0 | FUN_0056a4f0 */

void FUN_0056a4f0(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056a294 with catch @ 0056a4f4
                       try { // try from 0056a4f4 to 0066a55f has its CatchHandler @ 00569ba0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056a030 with catch @ 0056a508
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056a0ec with catch @ 0056a520
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056a094 with catch @ 0056a524
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00569c60 with catch @ 0056a528
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00569bdc with catch @ 0056a52c
                        */
  if (((DAT_0096f630 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f630), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056a4ec with catch @ 0056a55c
                        */
    DAT_0096f7c8 = 0x2eebfda9e5d4c371;
                    /* try { // try from 0056a560 to 0066a6e3 has its CatchHandler @ 0056a560
                       catch() { ... } // from try @ 0056a560 with catch @ 0056a560
                       catch() { ... } // from try @ 0056a73c with catch @ 0056a560 */
    DAT_0096f7d0 = 0xd7d5e071;
    DAT_0096f7d4 = 0x179;
    __cxa_atexit(FUN_0056a5d4,&DAT_0096f7c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f630);
    return;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056a2f0 with catch @ 0056a51c
                        */
  return;
}


/* ELF VA 0x0046a580 | FUN_0056a580 */

void FUN_0056a580(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x79;
    *param_1 = *param_1 ^ 0x9b3b417967055da1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x67055da1;
  }
  return;
}


/* ELF VA 0x0046a5d4 | FUN_0056a5d4 */

void FUN_0056a5d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0046a5e4 | FUN_0056a5e4 */

void FUN_0056a5e4(void)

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
  uStack_58 = 0x54259304a1b17752;
  local_60 = 0x5425a00592b06553;
  uStack_48 = 0xc176c061c9dc2733;
  uStack_50 = 0x3149c16bc9db27a3;
  uStack_38 = 0xcf40c16fc9e0263b;
  local_40 = 0x314ac154c8414553;
  local_30 = 0x83;
  if (((DAT_0096f648 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f648), iVar2 != 0)) {
    FUN_0056a6cc(&DAT_0096fa00,&local_60);
    __cxa_atexit(FUN_0056a864,&DAT_0096fa00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f648);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046a6cc | FUN_0056a6cc */

void FUN_0056a6cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x31] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0056a6e4 to 0066a6f7 has its CatchHandler @ 0056a760 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0056a6fc to 0066a73b has its CatchHandler @ 0056a73c */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0056a6fc with catch @ 0056a73c
                       try { // try from 0056a73c to 0066a787 has its CatchHandler @ 0056a560 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0056a6e4 with catch @ 0056a760 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0056a788 to 0066a8d3 has its CatchHandler @ 0056a788
                       catch() { ... } // from try @ 0056a788 with catch @ 0056a788
                       catch() { ... } // from try @ 0056a8dc with catch @ 0056a788
                       catch() { ... } // from try @ 0056a97c with catch @ 0056a788 */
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


/* ELF VA 0x0046a864 | FUN_0056a864 */

void FUN_0056a864(undefined8 *param_1)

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


/* ELF VA 0x0046a87c | FUN_0056a87c */

void FUN_0056a87c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x875e76310d4d3b33;
  local_40 = 0x1600195d6f254ac3;
  if (((DAT_0096f660 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f660), iVar2 != 0)) {
    FUN_0056a97c(&DAT_0096f7f8,&local_40);
    __cxa_atexit(FUN_0056aa0c,&DAT_0096f7f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f660);
                    /* try { // try from 0056a924 to 0066a937 has its CatchHandler @ 0056a9b8 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0056a8d4 to 0066a8db has its CatchHandler @ 0056a97c */
                    /* try { // try from 0056a8dc to 0066a923 has its CatchHandler @ 0056a788 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046a954 | FUN_0056a954 */

void FUN_0056a954(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x87d1a78dddf5eb13;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
  }
  return;
}


/* ELF VA 0x0046a97c | FUN_0056a97c */

void FUN_0056a97c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0056a93c with catch @ 0056a994 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0056a924 with catch @ 0056a9b8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0056a9e0 to 0066ab63 has its CatchHandler @ 0056a9e0
                       catch() { ... } // from try @ 0056a9e0 with catch @ 0056a9e0
                       catch() { ... } // from try @ 0056abbc with catch @ 0056a9e0 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x0046aa0c | FUN_0056aa0c */

void FUN_0056aa0c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0046aa18 | FUN_0056aa18 */

void FUN_0056aa18(void)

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
  uStack_48 = 0x275c6d255fc3;
  local_50 = 0x3a01175d5f244ac3;
  uStack_3a = 0xa7020c493bab57f1;
  uStack_42 = 0x500;
  uStack_40 = 0x125d632556c3;
  if (((DAT_0096f678 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f678), iVar2 != 0)) {
    FUN_0056aaf8(&DAT_0096f8d3,&local_50);
    __cxa_atexit(FUN_0056abf8,&DAT_0096f8d3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f678);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046aaf8 | FUN_0056aaf8 */

void FUN_0056aaf8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0056ab64 to 0066ab77 has its CatchHandler @ 0056abe0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0056ab7c to 0066abbb has its CatchHandler @ 0056abbc */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 0056ab7c with catch @ 0056abbc
                       try { // try from 0056abbc to 0066ac07 has its CatchHandler @ 0056a9e0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0056ab64 with catch @ 0056abe0 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x0046abf8 | FUN_0056abf8 */

void FUN_0056abf8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
                    /* try { // try from 0056ac08 to 0066ad8b has its CatchHandler @ 0056ac08
                       catch() { ... } // from try @ 0056ac08 with catch @ 0056ac08
                       catch() { ... } // from try @ 0056ade4 with catch @ 0056ac08 */
  return;
}


/* ELF VA 0x0046ac0c | FUN_0056ac0c */

void FUN_0056ac0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x87d1a78dddf5eb13;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x8d;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xa7;
    param_1[2] = param_1[2] ^ 0x87d1a78dddf5eb13;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xddf5eb13;
  }
  return;
}


/* ELF VA 0x0046ac84 | FUN_0056ac84 */

void FUN_0056ac84(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xedd3b130a380c3f7;
  local_40 = 0xed43df5bf1e4b493;
  local_30 = 0x73b7c2f6;
  if (((DAT_0096f690 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f690), iVar2 != 0)) {
    FUN_0056ad68(&DAT_0096f82b,&local_40);
    __cxa_atexit(FUN_0056ae18,&DAT_0096f82b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f690);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046ad68 | FUN_0056ad68 */

void FUN_0056ad68(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0056ad8c to 0066ad9f has its CatchHandler @ 0056ae08 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0056ada4 to 0066ade3 has its CatchHandler @ 0056ade4 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0056ada4 with catch @ 0056ade4
                       try { // try from 0056ade4 to 0066ae2f has its CatchHandler @ 0056ac08 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0056ad8c with catch @ 0056ae08 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x0046ae18 | FUN_0056ae18 */

void FUN_0056ae18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0046ae28 | FUN_0056ae28 */

void FUN_0056ae28(ulong *param_1)

{
                    /* try { // try from 0056ae30 to 0066afb3 has its CatchHandler @ 0056ae30
                       catch() { ... } // from try @ 0056ae30 with catch @ 0056ae30
                       catch() { ... } // from try @ 0056b00c with catch @ 0056ae30 */
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x3d63618b73351343;
    *param_1 = *param_1 ^ 0x3d63618b73351343;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x73351343;
  }
  return;
}


/* ELF VA 0x0046ae6c | FUN_0056ae6c */

void FUN_0056ae6c(void)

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
  uStack_48 = 0xe3765d2437f1f9cb;
  local_50 = 0xdc776d2505f0eccb;
  uStack_38 = 0xd49579f9da1;
  uStack_40 = 0xb187522437f1f0cb;
  local_32 = 0xb117;
  uStack_30 = 0xdd4557959da6;
  if (((DAT_0096f6a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f6a8), iVar2 != 0)) {
    FUN_0056af4c(&DAT_0096f8f2,&local_50);
    __cxa_atexit(FUN_0056b08c,&DAT_0096f8f2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f6a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046af4c | FUN_0056af4c */

void FUN_0056af4c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0056afb4 to 0066afc7 has its CatchHandler @ 0056b030 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0056afcc to 0066b00b has its CatchHandler @ 0056b00c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0056afcc with catch @ 0056b00c
                       try { // try from 0056b00c to 0066b057 has its CatchHandler @ 0056ae30 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0056afb4 with catch @ 0056b030 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0056b0c0 with catch @ 0056b058
                       catch() { ... } // from try @ 0056b244 with catch @ 0056b058 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x0046b08c | FUN_0056b08c */

void FUN_0056b08c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0046b0a0 | FUN_0056b0a0 */

void FUN_0056b0a0(ulong *param_1)

{
                    /* try { // try from 0056b0a8 to 0066b0bf has its CatchHandler @ 0056b300 */
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* try { // try from 0056b0c0 to 0066b22b has its CatchHandler @ 0056b058 */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xf5;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xdd;
    param_1[1] = param_1[1] ^ 0x61a7ddf587214d1b;
    *param_1 = *param_1 ^ 0x61a7ddf587214d1b;
    param_1[3] = param_1[3] ^ 0x61a7ddf587214d1b;
    param_1[2] = param_1[2] ^ 0x61a7ddf587214d1b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x87214d1b;
  }
  return;
}


/* ELF VA 0x0046b104 | FUN_0056b104 */

void FUN_0056b104(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3b49dba75523db71;
  local_40 = 0x6424b5c93749aa81;
  local_30 = 0xeb45dbad5524dbe1;
  if (((DAT_0096f6c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f6c0), iVar2 != 0)) {
    FUN_0056b1e4(&DAT_0096f8a1,&local_40);
    __cxa_atexit(FUN_0056b2b4,&DAT_0096f8a1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f6c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046b1e4 | FUN_0056b1e4 */

void FUN_0056b1e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0056b22c to 0066b243 has its CatchHandler @ 0056b2fc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0056b244 to 0066b32f has its CatchHandler @ 0056b058 */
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


/* ELF VA 0x0046b2b4 | FUN_0056b2b4 */

void FUN_0056b2b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0046b2c4 | FUN_0056b2c4 */

void FUN_0056b2c4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xebf50b1985990b51;
    *param_1 = *param_1 ^ 0xebf50b1985990b51;
    param_1[2] = param_1[2] ^ 0xebf50b1985990b51;
  }
                    /* catch() { ... } // from try @ 0056b22c with catch @ 0056b2fc */
  return;
}


/* ELF VA 0x0046b300 | FUN_0056b300 */

void FUN_0056b300(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056b768 with catch @ 0056b330
                       catch(type#1 @ 00000000) { ... } // from try @ 0056b884 with catch @ 0056b330
                        */
  uStack_38 = 0xf9d6021a6952a6f1;
  local_40 = 0x97c40e1e6a50a8b6;
  if (((DAT_0096f6d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f6d8), iVar2 != 0)) {
                    /* try { // try from 0056b37c to 0066b393 has its CatchHandler @ 0056b888 */
    FUN_002fc304(&DAT_0096f809,&local_40);
    __cxa_atexit(FUN_002fc394,&DAT_0096f809,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f6d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046b3d8 | FUN_0056b3d8 */

void FUN_0056b3d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9b80b8ea83cafa83;
  local_40 = 0xf592b4ee80c8f4c4;
  if (((DAT_0096f6f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f6f0), iVar2 != 0)) {
    FUN_0056b4d8(&DAT_0096f81a,&local_40);
    __cxa_atexit(FUN_0056b568,&DAT_0096f81a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f6f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046b4b0 | FUN_0056b4b0 */

void FUN_0056b4b0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x9bf3d983efabd7e7;
    *param_1 = *param_1 ^ 0x9bf3d983efabd7e7;
  }
  return;
}


/* ELF VA 0x0046b4d8 | FUN_0056b4d8 */

void FUN_0056b4d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0046b568 | FUN_0056b568 */

void FUN_0056b568(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0046b574 | FUN_0056b574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056b574(void)

{
  int iVar1;
  
  if (((DAT_0096f708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f708), iVar1 != 0)) {
    DAT_0096fc00._0_6_ = 0xea89bda7c3d3;
    DAT_0096fbf8 = 0x230f3776214dc4d3;
    DAT_0096fbe0 = 0xd34dd08880a6f3d2;
    DAT_0096fbd8 = 0x80bcd788b9a7ced3;
    DAT_0096fbf0 = 0x8bbcd388bca7c1d3;
    DAT_0096fbe8 = 0x83bc7fe3d1c7a1b9;
    ram0x0096fc0e = 0x5f77791813776a05;
    DAT_0096fc00._6_2_ = 0x82bc;
    DAT_0096fc08._0_6_ = 0x7079bfa7f3d2;
    DAT_0096fb90 = 0xb3bdd988b9a7ccd3;
    DAT_0096fb88 = 0xbbbddd88b1a7ead3;
    DAT_0096fba0 = 0x23d58f798aa6f1d2;
    DAT_0096fb98 = 0x87bce78987a6512f;
    DAT_0096fbb0 = 0xd3d58fd8d0574231;
    DAT_0096fba8 = 0x23d38fedd1575d5c;
    DAT_0096fc16 = 1;
    DAT_0096fbc0 = 0xd2fd8f792fc5a1bd;
    DAT_0096fbb8 = 0xd3d68fe7d1c5a1bf;
    DAT_0096fbd0 = 0x23e68edbd0caa1b6;
    DAT_0096fbc8 = 0xd3d18fdad0c4a183;
    __cxa_atexit(FUN_0056b630,&DAT_0096fb88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f708);
    return;
  }
  return;
}


/* ELF VA 0x0046b630 | FUN_0056b630 */

void FUN_0056b630(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x86) = 0;
  *(undefined8 *)((long)param_1 + 0x7e) = 0;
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
  return;
}


/* ELF VA 0x0046b650 | FUN_0056b650 */

void FUN_0056b650(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8d3793f5cc401eff;
  local_40 = 0x8d2693553d424cae;
  local_30 = 0x5d0b92f7cc7d1ffc;
  if (((DAT_0096f720 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f720), iVar2 != 0)) {
    FUN_0056b730(&DAT_0096f8ba,&local_40);
    __cxa_atexit(FUN_0056b800,&DAT_0096f8ba,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f720);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046b730 | FUN_0056b730 */

void FUN_0056b730(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0056b750 to 0066b767 has its CatchHandler @ 0056b884 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0056b768 to 0066b87b has its CatchHandler @ 0056b330 */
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


/* ELF VA 0x0046b800 | FUN_0056b800 */

void FUN_0056b800(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0046b810 | FUN_0056b810 */

void FUN_0056b810(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x5d8743751dc5cf41;
    *param_1 = *param_1 ^ 0x5d8743751dc5cf41;
    param_1[2] = param_1[2] ^ 0x5d8743751dc5cf41;
  }
  return;
}


/* ELF VA 0x0046b84c | FUN_0056b84c */

void FUN_0056b84c(byte *param_1)

{
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
                    /* try { // try from 0056b87c to 0066b883 has its CatchHandler @ 0056b8b8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056b750 with catch @ 0056b884
                       try { // try from 0056b884 to 0066b8bb has its CatchHandler @ 0056b330 */
    return;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056b37c with catch @ 0056b888
                        */
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0046b89c | FUN_0056b89c */

void FUN_0056b89c(undefined8 *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0056b87c with catch @ 0056b8b8
                        */
                    /* try { // try from 0056b8bc to 0066b95b has its CatchHandler @ 0056b8bc
                       catch() { ... } // from try @ 0056b8bc with catch @ 0056b8bc
                       catch() { ... } // from try @ 0056b968 with catch @ 0056b8bc
                       catch() { ... } // from try @ 0056ba3c with catch @ 0056b8bc
                       catch() { ... } // from try @ 0056bb10 with catch @ 0056b8bc
                       catch() { ... } // from try @ 0056bcb0 with catch @ 0056b8bc
                       catch() { ... } // from try @ 0056be5c with catch @ 0056b8bc */
  *param_1 = &PTR_FUN_008774e0;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  free((void *)param_1[3]);
  return;
}


/* ELF VA 0x0046b8f8 | FUN_0056b8f8 */

void FUN_0056b8f8(undefined8 *param_1)

{
  byte bVar1;
  
  *param_1 = &PTR_FUN_008774e0;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 1);
  }
  else {
    free((void *)param_1[6]);
    bVar1 = *(byte *)(param_1 + 1);
  }
  if ((bVar1 & 1) == 0) {
    free(param_1);
    return;
  }
  free((void *)param_1[3]);
                    /* try { // try from 0056b95c to 0066b967 has its CatchHandler @ 0056c044 */
  free(param_1);
  return;
}


/* ELF VA 0x0046b968 | FUN_0056b968 */

undefined8 * FUN_0056b968(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x38);
  bVar1 = *(byte *)(param_1 + 8);
  *puVar2 = &PTR_FUN_008774e0;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    puVar2[2] = *(undefined8 *)(param_1 + 0x10);
    puVar2[1] = uVar4;
    puVar2[3] = uVar3;
  }
  else {
    FUN_002f188c(puVar2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  }
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x30);
    puVar2[5] = *(undefined8 *)(param_1 + 0x28);
    puVar2[4] = uVar4;
    puVar2[6] = uVar3;
    return puVar2;
  }
  FUN_002f188c(puVar2 + 4,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28));
  return puVar2;
}


/* ELF VA 0x0046ba58 | FUN_0056ba58 */

void FUN_0056ba58(long param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_008774e0;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    uVar2 = *(undefined8 *)(param_1 + 8);
    param_2[3] = *(undefined8 *)(param_1 + 0x18);
    param_2[2] = uVar3;
    param_2[1] = uVar2;
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    FUN_002f188c(param_2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) != 0) {
    FUN_002f188c(param_2 + 4,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28));
    return;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  param_2[6] = *(undefined8 *)(param_1 + 0x30);
  param_2[5] = uVar3;
  param_2[4] = uVar2;
                    /* try { // try from 0056bb04 to 0066bb0f has its CatchHandler @ 0056c01c */
  return;
}


/* ELF VA 0x0046bb24 | FUN_0056bb24 */

void FUN_0056bb24(long param_1)

{
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x0046bb74 | FUN_0056bb74 */

void FUN_0056bb74(void *param_1)

{
  byte bVar1;
  
  if ((*(byte *)((long)param_1 + 0x20) & 1) == 0) {
    bVar1 = *(byte *)((long)param_1 + 8);
  }
  else {
    free(*(void **)((long)param_1 + 0x30));
    bVar1 = *(byte *)((long)param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    free(param_1);
    return;
  }
  free(*(void **)((long)param_1 + 0x18));
  free(param_1);
  return;
}


/* ELF VA 0x0046bbd8 | FUN_0056bbd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056bbd8(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  size_t sVar6;
  ulong *puVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  void *pvVar11;
  ulong local_b8;
  size_t local_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [8];
  size_t local_80;
  void *local_78;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  FUN_0037a00c(local_70,param_1 + 8,param_1 + 0x20);
  uVar1 = (ulong)(local_70[0] >> 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
  }
  if (uVar1 == 0) {
    FUN_00379ba0(local_88,param_1 + 8);
    bVar3 = *(byte *)(param_1 + 8);
    uVar9 = (ulong)(local_88[0] >> 1);
    uVar1 = uVar9;
    if ((local_88[0] & 1) != 0) {
      uVar1 = local_80;
    }
    uVar2 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 0x10);
    }
                    /* try { // try from 0056bca4 to 0066bcaf has its CatchHandler @ 0056c008 */
    if (uVar1 == uVar2) {
                    /* try { // try from 0056bcb0 to 0066be4f has its CatchHandler @ 0056b8bc */
      pcVar8 = (char *)(param_1 + 9);
      if ((bVar3 & 1) != 0) {
        pcVar8 = *(char **)(param_1 + 0x18);
      }
      if ((local_88[0] & 1) == 0) {
        if (1 < local_88[0]) {
          pcVar10 = (char *)((ulong)local_88 | 1);
          do {
            if (*pcVar10 != *pcVar8) goto LAB_0056bd00;
            uVar9 = uVar9 - 1;
            pcVar10 = pcVar10 + 1;
            pcVar8 = pcVar8 + 1;
          } while (uVar9 != 0);
        }
      }
      else {
        iVar5 = memcmp(local_78,pcVar8,local_80);
        if (iVar5 != 0) goto LAB_0056bd00;
      }
      if (((DAT_0096f730 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f730), iVar5 != 0)) {
        FUN_0056c1f0();
        if (DAT_0096fab5 != '\0') {
                    /* catch() { ... } // from try @ 0056be50 with catch @ 0056bff4 */
          FUN_00871440(DAT_0096fab0);
          return;
        }
        DAT_0096f728 = &DAT_0096fa80;
        FUN_00850a04(&DAT_0096f730);
      }
      pcVar8 = DAT_0096f728;
      sVar6 = strlen(DAT_0096f728);
      if (0xffffffffffffffef < sVar6) {
        if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_b8);
        }
        goto LAB_0056c1bc;
      }
      if (sVar6 < 0x17) {
        pvVar11 = (void *)((ulong)&local_b8 | 1);
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_0056be1c;
      }
      else {
        uVar1 = (sVar6 | 0xf) + 1;
        pvVar11 = (void *)FUN_0086ab34(uVar1);
        local_b8 = uVar1 | 1;
        local_b0 = sVar6;
        local_a8 = pvVar11;
LAB_0056be1c:
        memmove(pvVar11,pcVar8,sVar6);
      }
      *(undefined1 *)((long)pvVar11 + sVar6) = 0;
      uVar1 = (ulong)(*(byte *)(param_1 + 8) >> 1);
      pcVar8 = (char *)(param_1 + 9);
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 0x10);
        pcVar8 = *(char **)(param_1 + 0x18);
      }
      puVar7 = (ulong *)FUN_0081b7f0(&local_b8,pcVar8,uVar1);
                    /* try { // try from 0056be50 to 0066be5b has its CatchHandler @ 0056bff4 */
    }
    else {
LAB_0056bd00:
      if (((DAT_0096f748 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f748), iVar5 != 0)) {
        FUN_0056c4a8();
        if (DAT_0096fa72 != '\0') {
          DAT_0096fa72 = '\0';
          DAT_0096fa70 = DAT_0096fa70 ^ 199;
          DAT_0096fa71 = DAT_0096fa71 ^ 0x27;
          _DAT_0096fa40 = _DAT_0096fa40 ^ 0xf7b7db1bd9327c7;
          uRam000000000096fa48 = uRam000000000096fa48 ^ 0xf7b7db1bd9327c7;
          _DAT_0096fa50 = _DAT_0096fa50 ^ 0xf7b7db1bd9327c7;
          uRam000000000096fa58 = uRam000000000096fa58 ^ 0xf7b7db1bd9327c7;
          _DAT_0096fa60 = _DAT_0096fa60 ^ 0xf7b7db1bd9327c7;
          uRam000000000096fa68 = uRam000000000096fa68 ^ 0xf7b7db1bd9327c7;
        }
        DAT_0096f740 = &DAT_0096fa40;
        FUN_00850a04(&DAT_0096f748);
      }
      pcVar8 = DAT_0096f740;
      sVar6 = strlen(DAT_0096f740);
      if (0xffffffffffffffef < sVar6) {
        if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_b8);
        }
        goto LAB_0056c1bc;
      }
      if (sVar6 < 0x17) {
        pvVar11 = (void *)((ulong)&local_b8 | 1);
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_0056bd6c;
      }
      else {
        uVar1 = (sVar6 | 0xf) + 1;
        pvVar11 = (void *)FUN_0086ab34(uVar1);
        local_b8 = uVar1 | 1;
        local_b0 = sVar6;
        local_a8 = pvVar11;
LAB_0056bd6c:
        memmove(pvVar11,pcVar8,sVar6);
      }
      *(undefined1 *)((long)pvVar11 + sVar6) = 0;
      uVar1 = (ulong)(local_88[0] >> 1);
      pvVar11 = (void *)((ulong)local_88 | 1);
      if ((local_88[0] & 1) != 0) {
        uVar1 = local_80;
        pvVar11 = local_78;
      }
      puVar7 = (ulong *)FUN_0081b7f0(&local_b8,pvVar11,uVar1);
    }
    local_90 = (void *)puVar7[2];
    uStack_98 = puVar7[1];
    local_a0 = *puVar7;
                    /* try { // try from 0056be5c to 0066c073 has its CatchHandler @ 0056b8bc */
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_00828d90(&DAT_0096f91c);
    FUN_00826250(&DAT_0096f870,&local_a0);
    DAT_0096f514 = 0;
    FUN_00828dbc(&DAT_0096f91c);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
  }
  else {
    FUN_00828d90(&DAT_0096f91c);
    FUN_00826250(&DAT_0096f870,local_70);
    DAT_0096f514 = 1;
    FUN_00828dbc(&DAT_0096f91c);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_0056c1bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046c008 | FUN_0056c008 */

void FUN_0056c008(ulong *param_1,undefined8 param_2,undefined1 param_3 [16],undefined8 param_4)

{
  ulong uVar1;
  byte bVar2;
  uint3 uVar3;
  char *__src;
  size_t __n;
  ulong *puVar4;
  long unaff_x19;
  void *__dest;
  long unaff_x24;
  undefined8 unaff_x25;
  long unaff_x29;
  ulong in_stack_00000008;
  size_t in_stack_00000010;
  void *in_stack_00000018;
  ulong in_stack_00000020;
  ulong in_stack_00000028;
  void *in_stack_00000030;
  byte in_stack_00000038;
  void *in_stack_00000048;
  
                    /* catch() { ... } // from try @ 0056bca4 with catch @ 0056c008 */
  uVar3 = CONCAT12((char)((ulong)param_2 >> 8),(short)param_2) & 0xff00ff;
                    /* catch() { ... } // from try @ 0056bb04 with catch @ 0056c01c */
  *(undefined1 *)((long)param_1 + 0x35) = 0;
                    /* catch() { ... } // from try @ 0056ba30 with catch @ 0056c030 */
  *(byte *)((long)param_1 + 0x34) = *(byte *)((long)param_1 + 0x34) ^ 1;
  param_1[1] = param_1[1] ^ 0x8107f5017dbbf511;
  *param_1 = *param_1 ^ 0x8107f5017dbbf511;
  param_1[3] = param_1[3] ^ 0x8107f5017dbbf511;
  param_1[2] = param_1[2] ^ 0x8107f5017dbbf511;
                    /* catch() { ... } // from try @ 0056b95c with catch @ 0056c044 */
  param_1[5] = param_1[5] ^ 0x8107f5017dbbf511;
  param_1[4] = param_1[4] ^ 0x8107f5017dbbf511;
  *(uint *)(param_1 + 6) =
       CONCAT13((byte)((ulong)param_2 >> 0x18) ^ (byte)((ulong)param_4 >> 0x30),
                CONCAT12((byte)((ulong)param_2 >> 0x10) ^ (byte)((ulong)param_4 >> 0x20),
                         CONCAT11((byte)(uVar3 >> 0x10) ^ (byte)((ulong)param_4 >> 0x10),
                                  (byte)uVar3 ^ (byte)param_4)));
  DAT_0096f728 = &DAT_0096fa80;
  FUN_00850a04(&DAT_0096f730);
  __src = DAT_0096f728;
  __n = strlen(DAT_0096f728);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(unaff_x24 + 0x28) == *(long *)(unaff_x29 + -8)) {
                    /* catch() { ... } // from try @ 0056c110 with catch @ 0056c074 */
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&stack0x00000008);
    }
    goto LAB_0056c1bc;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&stack0x00000008 | 1);
    in_stack_00000008 = CONCAT71(in_stack_00000008._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0056be1c;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar1);
    in_stack_00000008 = uVar1 | 1;
    in_stack_00000010 = __n;
    in_stack_00000018 = __dest;
LAB_0056be1c:
    memmove(__dest,__src,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  uVar1 = (ulong)(*(byte *)(unaff_x19 + 8) >> 1);
  if ((*(byte *)(unaff_x19 + 8) & 1) != 0) {
    uVar1 = *(ulong *)(unaff_x19 + 0x10);
    unaff_x25 = *(undefined8 *)(unaff_x19 + 0x18);
  }
  puVar4 = (ulong *)FUN_0081b7f0(&stack0x00000008,unaff_x25,uVar1);
  in_stack_00000030 = (void *)puVar4[2];
  in_stack_00000028 = puVar4[1];
  in_stack_00000020 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  FUN_00828d90(&DAT_0096f91c);
  FUN_00826250(&DAT_0096f870,&stack0x00000020);
  DAT_0096f514 = 0;
  FUN_00828dbc(&DAT_0096f91c);
  if ((in_stack_00000020 & 1) == 0) {
    if ((in_stack_00000008 & 1) != 0) goto LAB_0056bf04;
LAB_0056beac:
    if ((in_stack_00000038 & 1) != 0) goto LAB_0056bf14;
LAB_0056beb4:
    bVar2 = *(byte *)(unaff_x29 + -0x20);
  }
  else {
    free(in_stack_00000030);
    if ((in_stack_00000008 & 1) == 0) goto LAB_0056beac;
LAB_0056bf04:
    free(in_stack_00000018);
    if ((in_stack_00000038 & 1) == 0) goto LAB_0056beb4;
LAB_0056bf14:
    free(in_stack_00000048);
    bVar2 = *(byte *)(unaff_x29 + -0x20);
  }
  if ((bVar2 & 1) != 0) {
    free(*(void **)(unaff_x29 + -0x10));
  }
  if (*(long *)(unaff_x24 + 0x28) == *(long *)(unaff_x29 + -8)) {
    return;
  }
LAB_0056c1bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046c1c0 | FUN_0056c1c0 */

long FUN_0056c1c0(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN12_GLOBAL__N_15ApplyERKNSt6__ndk112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_E3$_0"
     ) {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0046c1e0 | FUN_0056c1e0 */

undefined ** FUN_0056c1e0(void)

{
  return &PTR_PTR_00877540;
}


/* ELF VA 0x0046c1f0 | FUN_0056c1f0 */

void FUN_0056c1f0(void)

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
  uStack_58 = 0x34d77cd0cd6b75c0;
  local_60 = 0x33d742d1c36b67c1;
  uStack_48 = 0x51b325bcad0b2593;
  uStack_50 = 0x50862421c36b48c1;
  uStack_38 = 0xd15d0e25af;
  local_40 = 0x51ba2583ac3b24a1;
  uStack_33 = 0x3dd74d;
  uStack_30 = 0x15d817ac0;
  if (((DAT_0096f738 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f738), iVar2 != 0)) {
    FUN_0056c2d8(&DAT_0096fa80,&local_60);
    __cxa_atexit(FUN_0056c490,&DAT_0096fa80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f738);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046c2d8 | FUN_0056c2d8 */

void FUN_0056c2d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0046c490 | FUN_0056c490 */

void FUN_0056c490(undefined8 *param_1)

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


/* ELF VA 0x0046c4a8 | FUN_0056c4a8 */

void FUN_0056c4a8(void)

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
  uStack_58 = 0xb2abc86100439717;
  local_60 = 0x8faaf86003438617;
  uStack_48 = 0x83aafd6008439817;
  uStack_50 = 0xbaabdf619dbd9917;
  uStack_38 = 0x35cbad056d2ef777;
  local_40 = 0xdfc7ad0f6d29f7e7;
  local_30 = 0x27e7;
  if (((DAT_0096f750 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f750), iVar2 != 0)) {
    FUN_0056c590(&DAT_0096fa40,&local_60);
    __cxa_atexit(FUN_0056c730,&DAT_0096fa40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f750);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046c590 | FUN_0056c590 */

void FUN_0056c590(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0056c74c with catch @ 0056c6b8 */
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


/* ELF VA 0x0046c730 | FUN_0056c730 */

void FUN_0056c730(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
                    /* try { // try from 0056c73c to 0066c74b has its CatchHandler @ 0056c778 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0046c748 | FUN_0056c748 */

void FUN_0056c748(void)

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
  
                    /* try { // try from 0056c74c to 0066c7a3 has its CatchHandler @ 0056c6b8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0056c73c with catch @ 0056c778 */
  uStack_58 = 0x203a50407d439208;
  local_60 = 0x212b51dd8d69c852;
  uStack_48 = 0x13f36d;
  uStack_50 = 0x7368002c8d4f923f;
  uStack_3d = 0xc3cd6c72683c2d2f;
  local_45 = 0x4169352d10;
  uStack_40 = 0x12c36c;
  if (((DAT_0096f768 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f768), iVar2 != 0)) {
    FUN_0056c828(&DAT_0096f970,&local_60);
    __cxa_atexit(FUN_0056c990,&DAT_0096f970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f768);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046c828 | FUN_0056c828 */

void FUN_0056c828(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0046c990 | FUN_0056c990 */

void FUN_0056c990(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0046c9a4 | FUN_0056c9a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056c9a4(void)

{
  int iVar1;
  
  if (((DAT_0096f780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f780), iVar1 != 0)) {
    _DAT_0096f520 = 0x1838824;
    __cxa_atexit(FUN_0056ca24,&DAT_0096f520,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f780);
    return;
  }
  return;
}


/* ELF VA 0x0046ca24 | FUN_0056ca24 */

void FUN_0056ca24(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0046ca34 | FUN_0056ca34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056ca34(void)

{
  int iVar1;
  
  if (((DAT_0096f798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096f798), iVar1 != 0)) {
    DAT_0096fb83 = 1;
    DAT_0096fb60 = 0xeb6caa8a79cb04f1;
    DAT_0096fb58 = 0xb80dfbe989c204c8;
    DAT_0096fb70._0_3_ = 0x9855ae;
    DAT_0096fb68 = 0xd96d9f8be49965af;
    ram0x0096fb7b = 0x49fbf0b801fbe389;
    DAT_0096fb70._3_5_ = 0xd76d968bdb;
    DAT_0096fb78._0_3_ = 0x6960af;
    DAT_0096fb20 = 0xde6da78ae2996baf;
    DAT_0096fb18 = 0xd66daa8ac1997ebd;
    DAT_0096fb30 = 0x4006e9757767f545;
    DAT_0096fb28 = 0xdc6da98ae09956ae;
    DAT_0096fb40 = 0xd46d9d8bec9955ae;
    DAT_0096fb38 = 0xd66d06e589f6055f;
    DAT_0096fb50 = 0xb90dfbe189f705c0;
    DAT_0096fb48 = 0xb99da88ae59960af;
    DAT_0096fb00 = 0xd36d9c8be9996faf;
    DAT_0096faf8 = 0xe86c9f8be7994aaf;
    DAT_0096fb10 = 0x419d9e8bdb9865af;
    DAT_0096fb08 = 0xee6c0be989696daf;
    __cxa_atexit(FUN_0056cadc,&DAT_0096faf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f798);
    return;
  }
  return;
}


/* ELF VA 0x0046cadc | FUN_0056cadc */

void FUN_0056cadc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x83) = 0;
  *(undefined8 *)((long)param_1 + 0x7b) = 0;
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
  return;
}


/* ELF VA 0x0046cafc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0046cb04 | FUN_0056cb04 */

void FUN_0056cb04(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_00877560;
  return;
}


/* ELF VA 0x0046cb30 | FUN_0056cb30 */

void FUN_0056cb30(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00877560;
  return;
}


/* ELF VA 0x0046cb44 | FUN_0056cb44 */

void FUN_0056cb44(void)

{
  return;
}


/* ELF VA 0x0046cb4c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0046cb54 | FUN_0056cb54 */

void FUN_0056cb54(void)

{
  ulong uVar1;
  long lVar2;
  char *__src;
  int iVar3;
  size_t sVar4;
  void *__dest;
  ulong local_80;
  size_t sStack_78;
  void *local_70;
  byte local_60;
  undefined7 uStack_5f;
  size_t sStack_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_0037c0cc(&local_60);
  sVar4 = (ulong)(local_60 >> 1);
  if ((local_60 & 1) != 0) {
    sVar4 = sStack_58;
  }
  if (sVar4 == 0) {
    if (((DAT_0096f7a8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096f7a8), iVar3 != 0)) {
      FUN_0056ce70();
                    /* catch() { ... } // from try @ 0056cda8 with catch @ 0056cd10 */
      if (DAT_0096faf1 != '\0') {
        DAT_0096fab8 = DAT_0096fab8 ^ 0x2327bd999f9f81c5;
        DAT_0096fac0 = DAT_0096fac0 ^ 0x2327bd999f9f81c5;
        DAT_0096faf0 = DAT_0096faf0 ^ 0xc5;
        DAT_0096fac8 = DAT_0096fac8 ^ 0x2327bd999f9f81c5;
        DAT_0096fad0 = DAT_0096fad0 ^ 0x2327bd999f9f81c5;
        DAT_0096faf1 = '\0';
        DAT_0096fad8 = DAT_0096fad8 ^ 0x2327bd999f9f81c5;
        DAT_0096fae0 = DAT_0096fae0 ^ 0x2327bd999f9f81c5;
        DAT_0096fae8 = DAT_0096fae8 ^ 0x2327bd999f9f81c5;
      }
      DAT_0096f7a0 = (char *)&DAT_0096fab8;
      FUN_00850a04(&DAT_0096f7a8);
    }
    __src = DAT_0096f7a0;
    sVar4 = strlen(DAT_0096f7a0);
    if (0xffffffffffffffef < sVar4) {
                    /* try { // try from 0056cd98 to 0066cda7 has its CatchHandler @ 0056cdd4 */
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_0056ce3c;
    }
    if (sVar4 < 0x17) {
      __dest = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar4 << 1));
      if (sVar4 != 0) goto LAB_0056cc30;
    }
    else {
      uVar1 = (sVar4 | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_80 = uVar1 | 1;
      sStack_78 = sVar4;
      local_70 = __dest;
LAB_0056cc30:
      memmove(__dest,__src,sVar4);
    }
    *(undefined1 *)((long)__dest + sVar4) = 0;
  }
  else if ((local_60 & 1) == 0) {
    local_80 = CONCAT71(uStack_5f,local_60);
    sStack_78 = sStack_58;
    local_70 = local_50;
  }
  else {
    FUN_002f188c(&local_80,local_50);
  }
  sVar4 = (ulong)(local_60 >> 1);
  if ((local_60 & 1) != 0) {
    sVar4 = sStack_58;
  }
  FUN_00828d90(&DAT_0096f91c);
  FUN_00826250(&DAT_0096f870,&local_80);
  DAT_0096f514 = sVar4 != 0;
  FUN_00828dbc(&DAT_0096f91c);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_60 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    free(local_50);
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
LAB_0056ce3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046ce40 | FUN_0056ce40 */

long FUN_0056ce40(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu18DrawCommandAliasesEvE3$_8") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0046ce60 | FUN_0056ce60 */

undefined ** FUN_0056ce60(void)

{
  return &PTR_PTR_008775c0;
}


/* ELF VA 0x0046ce70 | FUN_0056ce70 */

void FUN_0056ce70(void)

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
  uStack_68 = 0xf3976d254f21517f;
  local_70 = 0xf30708491e4e1315;
  uStack_58 = 0x93f70f49214f3c15;
  uStack_60 = 0xa2f69d124e2b5178;
  uStack_48 = 0x78;
  local_50 = 0xf3976d1b4e1e50e5;
  uStack_3f = 0xc50d926d124e2251;
  uStack_47 = 0xf2a76c294f2b51;
  uStack_40 = 0x47;
  if (((DAT_0096f7b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f7b0), iVar2 != 0)) {
    FUN_0056cf58(&DAT_0096fab8,&local_70);
    __cxa_atexit(FUN_0056d130,&DAT_0096fab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f7b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046cf58 | FUN_0056cf58 */

void FUN_0056cf58(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0046d130 | FUN_0056d130 */

void FUN_0056d130(undefined8 *param_1)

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


/* ELF VA 0x0046d148 | _INIT_48 */

void _INIT_48(void)

{
                    /* catch() { ... } // from try @ 0056d200 with catch @ 0056d170 */
  DAT_0096f858 = 0;
  DAT_0096f860 = 0;
  DAT_0096f868 = 0;
  __cxa_atexit(FUN_00565b50,&DAT_0096f858,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_0096f91c,&PTR_LOOP_008764b0);
  DAT_0096f870 = 0;
  DAT_0096f878 = 0;
  DAT_0096f880 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0096f870,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0046d1c0 | FUN_0056d1c0 */

void FUN_0056d1c0(long param_1)

{
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}


/* ELF VA 0x0046d1d8 | FUN_0056d1d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056d1d8(void)

{
  DAT_00971228 = 0;
                    /* try { // try from 0056d1f0 to 0066d1ff has its CatchHandler @ 0056d224 */
  DAT_0097122c = 0x14;
  DAT_00971230 = 0;
  if ((_DAT_00971238 & 1) != 0) {
                    /* try { // try from 0056d200 to 0066d24f has its CatchHandler @ 0056d170 */
    free(DAT_00971248);
  }
                    /* catch() { ... } // from try @ 0056d1f0 with catch @ 0056d224 */
  _DAT_00971238 = 0;
  DAT_00971240 = 0;
  DAT_00971248 = (void *)0x0;
  return;
}


/* ELF VA 0x0046d230 | FUN_0056d230 */

void FUN_0056d230(undefined2 *param_1)

{
  byte *pbVar1;
  
  *param_1 = 0;
  pbVar1 = (byte *)(param_1 + 8);
  *(undefined4 *)(param_1 + 2) = 0x14;
  *(undefined8 *)(param_1 + 4) = 0;
  if ((*pbVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  pbVar1[4] = 0;
  pbVar1[5] = 0;
  pbVar1[6] = 0;
  pbVar1[7] = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}


/* ELF VA 0x0046d27c | FUN_0056d27c */

undefined8 FUN_0056d27c(void)

{
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  
  switch(DAT_0096ea9c) {
  case 1:
    puVar3 = &DAT_00970268;
    if (((DAT_00970270 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) {
LAB_0056d2d8:
      return *puVar3;
    }
    FUN_00571f6c();
    FUN_00572164(&DAT_00971080);
    puVar2 = &DAT_00971080;
    puVar3 = &DAT_00970268;
    goto LAB_0056d5e8;
  case 2:
    puVar3 = &DAT_00970280;
    if (((DAT_00970288 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00572190();
    puVar2 = &DAT_00970f4f;
    FUN_00572364(&DAT_00970f4f);
    break;
  case 3:
    puVar3 = &DAT_00970298;
    if (((DAT_009702a0 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_005723c0();
    puVar2 = &DAT_009711b0;
    FUN_005725ec(&DAT_009711b0);
    break;
  case 4:
    puVar3 = &DAT_009702b0;
    if (((DAT_009702b8 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00572634();
                    /* try { // try from 0056d42c to 0066d43b has its CatchHandler @ 0056d460 */
    puVar2 = &DAT_00970f1d;
    FUN_0055b130(&DAT_00970f1d);
                    /* try { // try from 0056d43c to 0066d48b has its CatchHandler @ 0056d3ac */
    break;
  case 5:
    puVar3 = &DAT_009702c8;
    if (((DAT_009702d0 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00572714();
    puVar2 = &DAT_00970f85;
    FUN_005728f8(&DAT_00970f85);
    break;
  case 6:
    puVar3 = &DAT_009702e0;
    if (((DAT_009702e8 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00572950();
    puVar2 = (undefined *)FUN_005729d0(&DAT_009702f0);
    goto LAB_0056d5e8;
  case 7:
    puVar3 = &DAT_00970300;
    if (((DAT_00970308 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00572a40();
    puVar2 = &DAT_009710a1;
    FUN_00572c38(&DAT_009710a1);
    break;
  case 8:
    puVar3 = &DAT_00970318;
    if (((DAT_00970320 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
                    /* catch() { ... } // from try @ 0056d42c with catch @ 0056d460 */
    FUN_00572c64();
    puVar2 = (undefined *)FUN_0053f2d4(&DAT_00970328);
    puVar3 = &DAT_00970318;
    goto LAB_0056d5e8;
  case 9:
    puVar3 = &DAT_00970338;
    if (((DAT_00970340 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00572ce4();
    puVar2 = (undefined *)FUN_00572d60(&DAT_00970d90);
    puVar3 = &DAT_00970338;
LAB_0056d5e8:
    *puVar3 = puVar2;
    goto LAB_0056d5ec;
  case 10:
    puVar3 = &DAT_00970350;
                    /* catch() { ... } // from try @ 0056d43c with catch @ 0056d3ac */
    if (((DAT_00970358 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00572de0();
    puVar2 = &DAT_009711fb;
    FUN_00573018(&DAT_009711fb);
    break;
  case 0xb:
    puVar3 = &DAT_00970368;
    if (((DAT_00970370 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00573080();
    puVar2 = &DAT_00970ed8;
    FUN_0042ab78(&DAT_00970ed8);
    break;
  case 0xc:
    puVar3 = &DAT_00970380;
    if (((DAT_00970388 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_00573160();
    puVar2 = &DAT_009710c2;
    FUN_0052f750(&DAT_009710c2);
    break;
  case 0xd:
    puVar3 = &DAT_00970398;
    if (((DAT_009703a0 & 1) != 0) || (iVar1 = FUN_008508d4(), puVar3 = &DAT_00970398, iVar1 == 0))
    goto LAB_0056d2d8;
    FUN_00573238();
    puVar2 = &DAT_00970eef;
    FUN_005733e8(&DAT_00970eef);
    puVar3 = &DAT_00970398;
    break;
  default:
    puVar3 = &DAT_009703b0;
    if (((DAT_009703b8 & 1) != 0) || (iVar1 = FUN_008508d4(), iVar1 == 0)) goto LAB_0056d2d8;
    FUN_0057344c();
    puVar2 = &DAT_00970e99;
    FUN_005735e8(&DAT_00970e99);
  }
  *puVar3 = puVar2;
LAB_0056d5ec:
  FUN_00850a04(puVar3 + 1);
  return *puVar3;
}


/* ELF VA 0x0046d758 | FUN_0056d758 */
/* Ghidra could not produce C. Instructions recovered for this function:
  0046d758  paciasp
  0046d75c  str d8,[sp, #-0x70]!
  0046d760  stp x29,x30,[sp, #0x10]
  0046d764  stp x28,x27,[sp, #0x20]
  0046d768  stp x26,x25,[sp, #0x30]
  0046d76c  stp x24,x23,[sp, #0x40]
  0046d770  stp x22,x21,[sp, #0x50]
  0046d774  stp x20,x19,[sp, #0x60]
  0046d778  add x29,sp,#0x10
  0046d77c  sub sp,sp,#0x280
  0046d780  mrs x24,tpidr_el0
  0046d784  adrp x25,0x87e000
  0046d788  ldr x8,[x24, #0x28]
  0046d78c  ldr x25,[x25, #0x5b0]
  0046d790  stur x8,[x29, #-0x28]
  0046d794  ldr x0,[x25]
  0046d798  cbz x0,0x0056d884
  0046d79c  adrp x23,0x87e000
  0046d7a0  ldr x23,[x23, #0x6e0]
  0046d7a4  ldr x8,[x23]
  0046d7a8  cbz x8,0x0056d884
  0046d7ac  bl 0x00376ca0
  0046d7b0  fmov s0,0xbf800000
  0046d7b4  mov x19,x0
  0046d7b8  bl 0x007cdc54
  0046d7bc  movi d0,#0x0
  0046d7c0  bl 0x007cb018
  0046d7c4  adrp x8,0x87e000
  0046d7c8  adrp x26,0x87e000
  0046d7cc  ldr x8,[x8, #0x720]
  0046d7d0  ldr w8,[x8]
  0046d7d4  ldr x26,[x26, #0x730]
  0046d7d8  sub w8,w8,#0x1
  0046d7dc  cmp w8,#0xc
  0046d7e0  b.hi 0x0056e5a8
  0046d7e4  adrp x9,0x194000
  0046d7e8  add x9,x9,#0x7bc
  0046d7ec  adr x10,0x56d7fc
  0046d7f0  ldrh w11,[x9, x8, LSL #0x1]
  0046d7f4  add x10,x10,x11, LSL #0x2
  0046d7f8  br x10
  0046d7fc  bti j
  0046d800  adrp x8,0x970000
  0046d804  add x8,x8,#0x430
  0046d808  adrp x19,0x970000
  0046d80c  add x19,x19,#0x428
  0046d810  ldarb w8,[x8]
  0046d814  tbz w8,#0x0,0x0056efe8
  0046d818  ldr x0,[x19], #0x20
  0046d81c  mov w1,wzr
  0046d820  bl 0x005a58f4
  0046d824  ldarb w8,[x19]
  0046d828  tbz w8,#0x0,0x0056f05c
  0046d82c  adrp x8,0x970000
  0046d830  adrp x1,0x175000
  0046d834  add x1,x1,#0xfc2
  0046d838  ldr x0,[x8, #0x440]
  0046d83c  bl 0x005a5954
  0046d840  adrp x21,0x87e000
  0046d844  ldr x21,[x21, #0x668]
  0046d848  ldr x19,[x21]
  0046d84c  cbz x19,0x0056e7f0
  0046d850  adrp x8,0x970000
  0046d854  add x8,x8,#0x460
  0046d858  adrp x20,0x970000
  0046d85c  add x20,x20,#0x458
  0046d860  ldarb w8,[x8]
  0046d864  tbz w8,#0x0,0x00570054
  0046d868  ldr x1,[x20]
  0046d86c  add x2,x20,#0xbc4
  0046d870  mov x0,x19
  0046d874  mov w3,#0x20
  0046d878  mov w4,wzr
  0046d87c  bl 0x0064bb88
  0046d880  b 0x0056e810
  0046d884  adrp x8,0x970000
  0046d888  add x8,x8,#0x3d0
  0046d88c  ldarb w8,[x8]
  0046d890  tbz w8,#0x0,0x0056ebb4
  0046d894  adrp x8,0x970000
  0046d898  ldr x0,[x8, #0x3c8]
  0046d89c  ldr x8,[x24, #0x28]
  0046d8a0  ldur x9,[x29, #-0x28]
  0046d8a4  cmp x8,x9
  0046d8a8  b.ne 0x0057063c
  0046d8ac  mov w1,wzr
  0046d8b0  add sp,sp,#0x280
  0046d8b4  ldp x20,x19,[sp, #0x60]
  0046d8b8  ldp x22,x21,[sp, #0x50]
  0046d8bc  ldp x24,x23,[sp, #0x40]
  0046d8c0  ldp x26,x25,[sp, #0x30]
  0046d8c4  ldp x28,x27,[sp, #0x20]
  0046d8c8  ldp x29,x30,[sp, #0x10]
  0046d8cc  ldr d8,[sp], #0x70
  0046d8d0  autiasp
  0046d8d4  b 0x005a58f4
  0046d8d8  bti j
  0046d8dc  bl 0x003092bc
  0046d8e0  tbz w0,#0x0,0x0056e7ac
  0046d8e4  bl 0x004c75c8
  0046d8e8  b 0x0056ea68
  0046d8ec  bti j
  0046d8f0  bl 0x004fa4d0
  0046d8f4  adrp x8,0x970000
  0046d8f8  add x8,x8,#0x9a0
  0046d8fc  mov x19,x0
  0046d900  ldarb w8,[x8]
  0046d904  adrp x21,0x970000
  0046d908  add x21,x21,#0x998
  0046d90c  tbz w8,#0x0,0x0056ec60
  0046d910  ldr x0,[x21], #0x20
  0046d914  adrp x1,0x176000
  0046d918  add x1,x1,#0xf4e
  0046d91c  bl 0x005a5954
  0046d920  ldarb w8,[x21]
  0046d924  adrp x20,0x970000
  0046d928  add x20,x20,#0x9b0
  0046d92c  tbz w8,#0x0,0x0056ec90
  0046d930  ldr x0,[x20], #0x20
  0046d934  ldarb w8,[x20]
  0046d938  adrp x20,0x970000
  0046d93c  add x20,x20,#0x9c8
  0046d940  tbz w8,#0x0,0x0056ecc4
  0046d944  fmov s0,0x3f000000
  0046d948  fmov s1,0x41200000
  0046d94c  add x1,x19,#0x4
  0046d950  ldr x2,[x20], #0x20
  0046d954  mov w3,#0x80
  0046d958  bl 0x0080230c
  0046d95c  ldrb w8,[x26]
  0046d960  and w9,w0,#0x1
  0046d964  adrp x21,0x970000
  0046d968  add x21,x21,#0x9e0
  0046d96c  orr w8,w8,w9
  0046d970  strb w8,[x26]
  0046d974  ldarb w8,[x20]
  0046d978  tbz w8,#0x0,0x0056ed0c
  0046d97c  ldr x0,[x21], #0x20
  0046d980  adrp x1,0x175000
  0046d984  add x1,x1,#0x6bb
  0046d988  bl 0x005a5954
  0046d98c  ldarb w8,[x21]
  0046d990  adrp x20,0x970000
  0046d994  add x20,x20,#0x9f8
  0046d998  tbz w8,#0x0,0x0056ed3c
  0046d99c  ldr x0,[x20], #0x20
  0046d9a0  ldarb w8,[x20]
  0046d9a4  adrp x20,0x970000
  0046d9a8  add x20,x20,#0xa10
  0046d9ac  tbz w8,#0x0,0x0056ed70
  0046d9b0  fmov s0,0x3f000000
  0046d9b4  fmov s1,0x41000000
  0046d9b8  add x1,x19,#0x8
  0046d9bc  ldr x2,[x20], #0x20
  0046d9c0  mov w3,#0x80
  0046d9c4  bl 0x0080230c
  0046d9c8  ldrb w8,[x26]
  0046d9cc  and w9,w0,#0x1
  0046d9d0  adrp x21,0x970000
  0046d9d4  add x21,x21,#0xa28
  0046d9d8  orr w8,w8,w9
  0046d9dc  strb w8,[x26]
  0046d9e0  ldarb w8,[x20]
  0046d9e4  tbz w8,#0x0,0x0056edb8
  0046d9e8  ldr x0,[x21], #0x20
  0046d9ec  adrp x1,0x170000
  0046d9f0  add x1,x1,#0xe17
  0046d9f4  bl 0x005a5954
  0046d9f8  ldarb w8,[x21]
  0046d9fc  adrp x20,0x970000
  0046da00  add x20,x20,#0xa40
  0046da04  tbz w8,#0x0,0x0056edec
  0046da08  ldr x0,[x20], #0x20
  0046da0c  ldarb w8,[x20]
  0046da10  adrp x20,0x970000
  0046da14  add x20,x20,#0xa58
  0046da18  tbz w8,#0x0,0x0056ee20
  0046da1c  mov w8,#0xcccd
  0046da20  fmov s1,0x40e00000
  0046da24  add x1,x19,#0xc
  0046da28  movk w8,#0x3dcc, LSL #16
  0046da2c  ldr x2,[x20], #0x20
  0046da30  fmov s0,w8
  0046da34  mov w3,#0x80
  0046da38  bl 0x0080230c
  0046da3c  ldrb w8,[x26]
  0046da40  and w9,w0,#0x1
  0046da44  adrp x21,0x970000
  0046da48  add x21,x21,#0xa70
  0046da4c  orr w8,w8,w9
  0046da50  strb w8,[x26]
  0046da54  ldarb w8,[x20]
  0046da58  tbz w8,#0x0,0x0056ee68
  0046da5c  ldr x0,[x21], #0x20
  0046da60  adrp x1,0x171000
  0046da64  add x1,x1,#0x457
  0046da68  bl 0x005a5954
  0046da6c  ldarb w8,[x21]
  0046da70  adrp x20,0x970000
  0046da74  add x20,x20,#0xa88
  0046da78  tbz w8,#0x0,0x0056ee98
  0046da7c  ldr x0,[x20], #0x20
  0046da80  add x1,x19,#0x10
  0046da84  mov w2,#0xa0
  0046da88  bl 0x00806f98
  0046da8c  ldrb w8,[x26]
  0046da90  and w9,w0,#0x1
  0046da94  orr w8,w8,w9
  0046da98  strb w8,[x26]
  0046da9c  ldarb w8,[x20]
  0046daa0  tbz w8,#0x0,0x0056eecc
  0046daa4  adrp x8,0x970000
  0046daa8  ldr x20,[x8, #0xaa0]
  0046daac  bl 0x005a543c
  0046dab0  adrp x1,0x16f000
  0046dab4  add x1,x1,#0xe89
  0046dab8  add x2,x19,#0x20
  0046dabc  mov x0,x20
  0046dac0  mov w3,wzr
  0046dac4  mov w4,wzr
  0046dac8  mov w5,wzr
  0046dacc  mov x6,xzr
  0046dad0  bl 0x005a5f10
  0046dad4  ldrb w8,[x19, #0x20]
  0046dad8  tbz w0,#0x0,0x0056daec
  0046dadc  eor w8,w8,#0x1
  0046dae0  mov w9,#0x1
  0046dae4  sturb w8,[x19, #0x20]
  0046dae8  strb w9,[x26]
  0046daec  cmp w8,#0x0
  0046daf0  cset w0,eq
  0046daf4  bl 0x007cae1c
  0046daf8  adrp x8,0x970000
  0046dafc  add x8,x8,#0xac0
  0046db00  adrp x21,0x970000
  0046db04  add x21,x21,#0xab8
  0046db08  ldarb w8,[x8]
  0046db0c  tbz w8,#0x0,0x0056ef04
  0046db10  ldr x0,[x21], #0x20
  0046db14  adrp x1,0x16e000
  0046db18  add x1,x1,#0xb39
  0046db1c  bl 0x005a5954
  0046db20  ldarb w8,[x21]
  0046db24  adrp x20,0x970000
  0046db28  add x20,x20,#0xad0
  0046db2c  tbz w8,#0x0,0x0056ef34
  0046db30  ldr x0,[x20], #0x20
  0046db34  ldarb w8,[x20]
  0046db38  tbz w8,#0x0,0x0056ef68
  0046db3c  adrp x8,0x970000
  0046db40  add x1,x19,#0x24
  0046db44  mov w2,wzr
  0046db48  ldr x4,[x8, #0xae8]
  0046db4c  mov w3,#0xff
  0046db50  mov w5,#0x80
  0046db54  bl 0x00802378
  0046db58  ldrb w8,[x26]
  0046db5c  and w9,w0,#0x1
  0046db60  orr w8,w8,w9
  0046db64  strb w8,[x26]
  0046db68  bl 0x007caee8
  0046db6c  b 0x0056ea68
  0046db70  bti j
  0046db74  bl 0x005671a8
  0046db78  b 0x0056ea68
  0046db7c  bti j
  0046db80  adrp x8,0x970000
  0046db84  add x8,x8,#0xb68
  0046db88  adrp x20,0x970000
  0046db8c  add x20,x20,#0xb60
  0046db90  ldarb w8,[x8]
  0046db94  tbz w8,#0x0,0x0056f094
  0046db98  ldr x0,[x20], #0x20
  0046db9c  mov w1,wzr
  0046dba0  bl 0x005a58f4
  0046dba4  ldarb w8,[x20]
  0046dba8  adrp x20,0x970000
  0046dbac  add x20,x20,#0xb78
  0046dbb0  tbz w8,#0x0,0x0056f160
  0046dbb4  ldr x0,[x20], #0x20
  0046dbb8  adrp x1,0x173000
  0046dbbc  add x1,x1,#0x113
  0046dbc0  bl 0x005a5954
  0046dbc4  ldarb w8,[x20]
  0046dbc8  adrp x21,0x970000
  0046dbcc  add x21,x21,#0xb90
  0046dbd0  tbz w8,#0x0,0x0056f1d0
  0046dbd4  ldr x0,[x21], #0x20
  0046dbd8  ldarb w8,[x21]
  0046dbdc  tbz w8,#0x0,0x0056f200
  0046dbe0  adrp x8,0x970000
  0046dbe4  add x1,x19,#0xd4
  0046dbe8  mov w2,wzr
  0046dbec  ldr x4,[x8, #0xba8]
  0046dbf0  mov w3,#0x1388
  0046dbf4  mov w5,#0x80
  0046dbf8  bl 0x00802378
  0046dbfc  ldur w8,[x19, #0xd4]
  0046dc00  mov w9,#0x2710
  0046dc04  ldrb w10,[x26]
  0046dc08  and w11,w0,#0x1
  0046dc0c  cmp w8,w9
  0046dc10  orr w10,w10,w11
  0046dc14  csel w9,w8,w9,lt
  0046dc18  cmp w8,#0x0
  0046dc1c  strb w10,[x26]
  0046dc20  bic w9,w9,w9, ASR #0x1f
  0046dc24  stur w9,[x19, #0xd4]
  0046dc28  b.le 0x0056e7e8
  0046dc2c  adrp x8,0x970000
  0046dc30  add x8,x8,#0xbe0
  0046dc34  ldarb w8,[x8]
  0046dc38  tbz w8,#0x0,0x0056ffb4
  0046dc3c  adrp x8,0x970000
  0046dc40  ldr x0,[x8, #0xbd8]
  0046dc44  b 0x0056ea60
  0046dc48  bti j
  0046dc4c  adrp x8,0x970000
  0046dc50  add x8,x8,#0x258
  0046dc54  ldarb w8,[x8]
  0046dc58  tbz w8,#0x0,0x0056f27c
  0046dc5c  adrp x8,0x970000
  0046dc60  add x8,x8,#0x260
  0046dc64  ldarb w8,[x8]
  0046dc68  tbz w8,#0x0,0x0056f308
  0046dc6c  adrp x8,0x971000
  0046dc70  add x8,x8,#0x4b0
  0046dc74  mov w9,#0xd70a
  0046dc78  ldr s0,[x19, #0xe0]!
  0046dc7c  ldr s1,[x8]
  0046dc80  movk w9,#0x3c23, LSL #16
  0046dc84  ldr s2,[x8, #0x10]
  0046dc88  mov w10,#0x3
  0046dc8c  fabd s1,s0,s1
  0046dc90  fmov s3,w9
  0046dc94  adrp x22,0x970000
  0046dc98  add x22,x22,#0x5d8
  0046dc9c  fabd s2,s0,s2
  0046dca0  fcmp s1,s3
  0046dca4  ldr s1,[x8, #0x20]
  0046dca8  fabd s1,s0,s1
  0046dcac  csetm w9,pl
  0046dcb0  fcmp s2,s3
  0046dcb4  ldr s2,[x8, #0x30]
  0046dcb8  fabd s0,s0,s2
  0046dcbc  csinc w8,w9,wzr,pl
  0046dcc0  fcmp s1,s3
  0046dcc4  mov w9,#0x2
  0046dcc8  csel w8,w9,w8,mi
  0046dccc  fcmp s0,s3
  0046dcd0  adrp x9,0x970000
  0046dcd4  add x9,x9,#0x5e0
  0046dcd8  ldarb w9,[x9]
  0046dcdc  csel w21,w10,w8,mi
  0046dce0  tbz w9,#0x0,0x0056f350
  0046dce4  ldr x0,[x22], #0x20
  0046dce8  adrp x1,0x172000
  0046dcec  add x1,x1,#0x4bd
  0046dcf0  bl 0x005a5954
  0046dcf4  bl 0x005a53f8
  0046dcf8  fadd s0,s0,s0
  0046dcfc  mov w8,#0x42400000
  0046dd00  str w21,[sp, #0x170]
  0046dd04  fmov s1,w8
  0046dd08  ldarb w8,[x22]
  0046dd0c  adrp x22,0x970000
  0046dd10  add x22,x22,#0x5f0
  0046dd14  fcmp s0,s1
  0046dd18  fcsel s8,s1,s0,ls
  0046dd1c  tbz w8,#0x0,0x0056f380
  0046dd20  ldr x20,[x22]
  0046dd24  bl 0x007c8878
  0046dd28  fmov s1,s8
  0046dd2c  add x1,x22,#0xa50
  0046dd30  add x3,sp,#0x170
  0046dd34  mov x0,x20
  0046dd38  mov w2,#0x4
  0046dd3c  mov x4,xzr
  0046dd40  bl 0x005b0240
  0046dd44  tbz w0,#0x0,0x0056dd6c
  0046dd48  ldr w8,[sp, #0x170]
  0046dd4c  tbnz w8,#0x1f,0x0056dd6c
  0046dd50  adrp x9,0x971000
  0046dd54  add x9,x9,#0x1b0
  0046dd58  add x8,x9,x8, LSL #0x4
  0046dd5c  ldr s0,[x8, #0x300]
  0046dd60  mov w8,#0x1
  0046dd64  strb w8,[x26]
  0046dd68  str s0,[x19]
  0046dd6c  tbz w21,#0x1f,0x0056dd7c
  0046dd70  bl 0x00570dd8
  0046dd74  mov w1,wzr
  0046dd78  bl 0x005a58f4
  0046dd7c  adrp x8,0x970000
  0046dd80  add x8,x8,#0x628
  0046dd84  adrp x21,0x970000
  0046dd88  add x21,x21,#0x620
  0046dd8c  ldarb w8,[x8]
  0046dd90  tbz w8,#0x0,0x0056f3b4
  0046dd94  ldr x0,[x21], #0x20
  0046dd98  adrp x1,0x171000
  0046dd9c  add x1,x1,#0x3cd
  0046dda0  bl 0x005a5954
  0046dda4  ldarb w8,[x21]
  0046dda8  adrp x20,0x970000
  0046ddac  add x20,x20,#0x638
  0046ddb0  tbz w8,#0x0,0x0056f3e4
  0046ddb4  ldr x0,[x20], #0x20
  0046ddb8  ldarb w8,[x20]
  0046ddbc  tbz w8,#0x0,0x0056f418
  0046ddc0  adrp x8,0x970000
  0046ddc4  fmov s0,0x3f000000
  0046ddc8  fmov s1,0x40400000
  0046ddcc  ldr x2,[x8, #0x650]
  0046ddd0  mov x1,x19
  0046ddd4  b 0x0056e59c
  0046ddd8  bti j
  0046dddc  bl 0x00501da4
  0046dde0  adrp x8,0x970000
  0046dde4  add x8,x8,#0x670
  0046dde8  mov x19,x0
  0046ddec  ldarb w8,[x8]
  0046ddf0  adrp x21,0x970000
  0046ddf4  add x21,x21,#0x668
  0046ddf8  tbz w8,#0x0,0x0056f464
  0046ddfc  ldr x0,[x21], #0x20
  0046de00  adrp x1,0x16d000
  0046de04  add x1,x1,#0x560
  0046de08  bl 0x005a58ec
  0046de0c  ldarb w8,[x21]
  0046de10  adrp x20,0x970000
  0046de14  add x20,x20,#0x680
  0046de18  tbz w8,#0x0,0x0056f494
  0046de1c  ldr x0,[x20], #0x20
  0046de20  adrp x1,0x175000
  0046de24  add x1,x1,#0xb06
  0046de28  bl 0x005a5954
  0046de2c  ldarb w8,[x20]
  0046de30  adrp x20,0x970000
  0046de34  add x20,x20,#0x698
  0046de38  tbz w8,#0x0,0x0056f4c8
  0046de3c  ldr x0,[x20], #0x20
  0046de40  ldarb w8,[x20]
  0046de44  adrp x20,0x970000
  0046de48  add x20,x20,#0x6b0
  0046de4c  tbz w8,#0x0,0x0056f4fc
  0046de50  mov w8,#0x42c80000
  0046de54  fmov s0,0x41a00000
  0046de58  add x1,x19,#0x8
  0046de5c  fmov s1,w8
  0046de60  ldr x2,[x20], #0x20
  0046de64  mov w3,#0x80
  0046de68  bl 0x0080230c
  0046de6c  ldrb w8,[x26]
  0046de70  and w9,w0,#0x1
  0046de74  orr w8,w8,w9
  0046de78  strb w8,[x26]
  0046de7c  ldarb w8,[x20]
  0046de80  adrp x20,0x970000
  0046de84  add x20,x20,#0x6c8
  0046de88  tbz w8,#0x0,0x0056f544
  0046de8c  ldr x0,[x20], #0x20
  0046de90  adrp x1,0x176000
  0046de94  add x1,x1,#0x9f2
  0046de98  bl 0x005a5954
  0046de9c  ldarb w8,[x20]
  0046dea0  adrp x20,0x970000
  0046dea4  add x20,x20,#0x6e0
  0046dea8  tbz w8,#0x0,0x0056f578
  0046deac  ldr x0,[x20], #0x20
  0046deb0  ldarb w8,[x20]
  0046deb4  adrp x20,0x970000
  0046deb8  add x20,x20,#0x6f8
  0046debc  tbz w8,#0x0,0x0056f5ac
  0046dec0  fmov s0,0x40a00000
  0046dec4  fmov s1,0x41f00000
  0046dec8  add x1,x19,#0xc
  0046decc  ldr x2,[x20], #0x20
  0046ded0  mov w3,#0x80
  0046ded4  bl 0x0080230c
  0046ded8  ldrb w8,[x26]
  0046dedc  and w9,w0,#0x1
  0046dee0  adrp x21,0x970000
  0046dee4  add x21,x21,#0x710
  0046dee8  orr w8,w8,w9
  0046deec  strb w8,[x26]
  0046def0  ldarb w8,[x20]
  0046def4  tbz w8,#0x0,0x0056f5f4
  0046def8  ldr x0,[x21], #0x20
  0046defc  adrp x1,0x174000
  0046df00  add x1,x1,#0x79b
  0046df04  bl 0x005a5954
  0046df08  ldarb w8,[x21]
  0046df0c  adrp x20,0x970000
  0046df10  add x20,x20,#0x728
  0046df14  tbz w8,#0x0,0x0056f624
  0046df18  ldr x0,[x20], #0x20
  0046df1c  ldarb w8,[x20]
  0046df20  adrp x20,0x970000
  0046df24  add x20,x20,#0x740
  0046df28  tbz w8,#0x0,0x0056f658
  0046df2c  movi d0,#0x0
  0046df30  fmov s1,0x41200000
  0046df34  add x1,x19,#0x10
  0046df38  ldr x2,[x20], #0x20
  0046df3c  mov w3,#0x80
  0046df40  bl 0x0080230c
  0046df44  ldrb w8,[x26]
  0046df48  and w9,w0,#0x1
  0046df4c  adrp x21,0x970000
  0046df50  add x21,x21,#0x758
  0046df54  orr w8,w8,w9
  0046df58  strb w8,[x26]
  0046df5c  ldarb w8,[x20]
  0046df60  tbz w8,#0x0,0x0056f6a0
  0046df64  ldr x0,[x21], #0x20
  0046df68  adrp x1,0x170000
  0046df6c  add x1,x1,#0x37c
  0046df70  bl 0x005a5954
  0046df74  ldarb w8,[x21]
  0046df78  adrp x20,0x970000
  0046df7c  add x20,x20,#0x770
  0046df80  tbz w8,#0x0,0x0056f6d0
  0046df84  ldr x0,[x20], #0x20
  0046df88  ldarb w8,[x20]
  0046df8c  adrp x20,0x970000
  0046df90  add x20,x20,#0x788
  0046df94  tbz w8,#0x0,0x0056f704
  0046df98  movi d0,#0x0
  0046df9c  fmov s1,0x41c80000
  0046dfa0  add x1,x19,#0x14
  0046dfa4  ldr x2,[x20], #0x20
  0046dfa8  mov w3,#0x80
  0046dfac  bl 0x0080230c
  0046dfb0  ldrb w8,[x26]
  0046dfb4  and w9,w0,#0x1
  0046dfb8  adrp x21,0x970000
  0046dfbc  add x21,x21,#0x7a0
  0046dfc0  orr w8,w8,w9
  0046dfc4  strb w8,[x26]
  0046dfc8  ldarb w8,[x20]
  0046dfcc  tbz w8,#0x0,0x0056f74c
  0046dfd0  ldr x0,[x21], #0x20
  0046dfd4  adrp x1,0x174000
  0046dfd8  add x1,x1,#0x79f
  0046dfdc  bl 0x005a5954
  0046dfe0  ldarb w8,[x21]
  0046dfe4  adrp x20,0x970000
  0046dfe8  add x20,x20,#0x7b8
  0046dfec  tbz w8,#0x0,0x0056f780
  0046dff0  ldr x0,[x20], #0x20
  0046dff4  ldarb w8,[x20]
  0046dff8  adrp x20,0x970000
  0046dffc  add x20,x20,#0x7d0
  0046e000  tbz w8,#0x0,0x0056f7b4
  0046e004  mov w8,#0x42c80000
  0046e008  fmov s0,0x40a00000
  0046e00c  add x1,x19,#0x18
  0046e010  fmov s1,w8
  0046e014  ldr x2,[x20], #0x20
  0046e018  mov w3,#0x80
  0046e01c  bl 0x0080230c
  0046e020  ldrb w8,[x26]
  0046e024  and w9,w0,#0x1
  0046e028  orr w8,w8,w9
  0046e02c  strb w8,[x26]
  0046e030  ldarb w8,[x20]
  0046e034  adrp x20,0x970000
  0046e038  add x20,x20,#0x7e8
  0046e03c  tbz w8,#0x0,0x0056f7fc
  0046e040  ldr x0,[x20], #0x20
  0046e044  adrp x1,0x170000
  0046e048  add x1,x1,#0x943
  0046e04c  bl 0x005a5954
  0046e050  ldarb w8,[x20]
  0046e054  adrp x21,0x970000
  0046e058  add x21,x21,#0x800
  0046e05c  tbz w8,#0x0,0x0056f8b4
  0046e060  ldr x0,[x21], #0x20
  0046e064  ldarb w8,[x21]
  0046e068  adrp x20,0x970000
  0046e06c  add x20,x20,#0x818
  0046e070  tbz w8,#0x0,0x0056f8e4
  0046e074  mov w8,#0xcccd
  0046e078  fmov s1,0x41400000
  0046e07c  add x1,x19,#0x4
  0046e080  movk w8,#0x3dcc, LSL #16
  0046e084  ldr x2,[x20], #0x20
  0046e088  fmov s0,w8
  0046e08c  mov w3,#0x80
  0046e090  bl 0x0080230c
  0046e094  ldrb w8,[x26]
  0046e098  and w9,w0,#0x1
  0046e09c  orr w8,w8,w9
  0046e0a0  strb w8,[x26]
  0046e0a4  ldarb w8,[x20]
  0046e0a8  tbz w8,#0x0,0x0056f92c
  0046e0ac  adrp x8,0x970000
  0046e0b0  ldr x20,[x8, #0x830]
  0046e0b4  bl 0x005a543c
  0046e0b8  adrp x1,0x16d000
  0046e0bc  add x1,x1,#0x560
  0046e0c0  add x2,x19,#0x1c
  0046e0c4  mov x0,x20
  0046e0c8  mov w3,wzr
  0046e0cc  mov w4,wzr
  0046e0d0  mov w5,wzr
  0046e0d4  mov x6,xzr
  0046e0d8  bl 0x005a5f10
  0046e0dc  tbz w0,#0x0,0x0056e0f4
  0046e0e0  ldurb w8,[x19, #0x1c]
  0046e0e4  mov w9,#0x1
  0046e0e8  strb w9,[x26]
  0046e0ec  eor w8,w8,#0x1
  0046e0f0  sturb w8,[x19, #0x1c]
  0046e0f4  adrp x8,0x970000
  0046e0f8  add x8,x8,#0x850
  0046e0fc  adrp x20,0x970000
  0046e100  add x20,x20,#0x848
  0046e104  ldarb w8,[x8]
  0046e108  tbz w8,#0x0,0x0056f9d4
  0046e10c  ldr x0,[x20], #0x20
  0046e110  adrp x1,0x171000
  0046e114  add x1,x1,#0x457
  0046e118  bl 0x005a58ec
  0046e11c  ldarb w8,[x20]
  0046e120  adrp x20,0x970000
  0046e124  add x20,x20,#0x860
  0046e128  tbz w8,#0x0,0x0056fa08
  0046e12c  ldr x8,[x20], #0x20
  0046e130  str x8,[sp, #0x38]
  0046e134  ldarb w8,[x20]
  0046e138  adrp x20,0x970000
  0046e13c  add x20,x20,#0x878
  0046e140  tbz w8,#0x0,0x0056fa3c
  0046e144  ldr x8,[x20], #0x20
  0046e148  str x8,[sp, #0x30]
  0046e14c  ldarb w8,[x20]
  0046e150  adrp x20,0x970000
  0046e154  add x20,x20,#0x890
  0046e158  tbz w8,#0x0,0x0056fa70
  0046e15c  ldr x8,[x20], #0x20
  0046e160  str x8,[sp, #0x28]
  0046e164  ldarb w8,[x20]
  0046e168  adrp x20,0x970000
  0046e16c  add x20,x20,#0x8a8
  0046e170  tbz w8,#0x0,0x0056faa4
  0046e174  ldr x8,[x20], #0x20
  0046e178  adrp x21,0x970000
  0046e17c  add x21,x21,#0x8c0
  0046e180  str x8,[sp, #0x20]
  0046e184  ldarb w8,[x20]
  0046e188  tbz w8,#0x0,0x0056fad8
  0046e18c  ldr x8,[x21], #0x20
  0046e190  adrp x20,0x970000
  0046e194  add x20,x20,#0x8d8
  0046e198  str x8,[sp, #0x18]
  0046e19c  ldarb w8,[x21]
  0046e1a0  tbz w8,#0x0,0x0056fb08
  0046e1a4  ldr x8,[x20], #0x20
  0046e1a8  str x8,[sp, #0x10]
  0046e1ac  ldarb w8,[x20]
  0046e1b0  adrp x20,0x970000
  0046e1b4  add x20,x20,#0x8f0
  0046e1b8  tbz w8,#0x0,0x0056fb3c
  0046e1bc  ldr x8,[x20], #0x20
  0046e1c0  str x8,[sp, #0x8]
  0046e1c4  ldarb w8,[x20]
  0046e1c8  adrp x20,0x970000
  0046e1cc  add x20,x20,#0x908
  0046e1d0  tbz w8,#0x0,0x0056fb70
  0046e1d4  ldr x8,[x20], #0x20
  0046e1d8  str x8,[sp]
  0046e1dc  ldarb w8,[x20]
  0046e1e0  adrp x20,0x970000
  0046e1e4  add x20,x20,#0x920
  0046e1e8  tbz w8,#0x0,0x0056fba4
  0046e1ec  ldr x28,[x20], #0x20
  0046e1f0  ldarb w8,[x20]
  0046e1f4  adrp x21,0x970000
  0046e1f8  add x21,x21,#0x938
  0046e1fc  tbz w8,#0x0,0x0056fbd8
  0046e200  ldr x20,[x21], #0x20
  0046e204  ldarb w8,[x21]
  0046e208  mov x27,x23
  0046e20c  adrp x22,0x970000
  0046e210  add x22,x22,#0x950
  0046e214  tbz w8,#0x0,0x0056fc0c
  0046e218  ldr x21,[x22], #0x20
  0046e21c  ldarb w8,[x22]
  0046e220  adrp x23,0x970000
  0046e224  add x23,x23,#0x968
  0046e228  tbz w8,#0x0,0x0056fc3c
  0046e22c  ldr x22,[x23], #0x20
  0046e230  ldarb w8,[x23]
  0046e234  tbz w8,#0x0,0x0056fc70
  0046e238  adrp x8,0x970000
  0046e23c  ldr x0,[x8, #0x980]
  0046e240  bl 0x005a5484
  0046e244  mov x23,x27
  0046e248  tbz w0,#0x0,0x0056ea68
  0046e24c  bl 0x005a547c
  0046e250  adrp x23,0x170000
  0046e254  add x23,x23,#0x39f
  0046e258  ldr x0,[sp, #0x38]
  0046e25c  mov x1,x23
  0046e260  bl 0x005a5954
  0046e264  ldr x0,[sp, #0x30]
  0046e268  add x1,x19,#0x20
  0046e26c  mov w2,#0xa0
  0046e270  bl 0x00806f98
  0046e274  ldrb w8,[x26]
  0046e278  and w9,w0,#0x1
  0046e27c  orr w8,w8,w9
  0046e280  strb w8,[x26]
  0046e284  bl 0x005a547c
  0046e288  ldr x0,[sp, #0x28]
  0046e28c  mov x1,x23
  0046e290  bl 0x005a5954
  0046e294  ldr x0,[sp, #0x20]
  0046e298  add x1,x19,#0x30
  0046e29c  mov w2,#0xa0
  0046e2a0  bl 0x00806f98
  0046e2a4  ldrb w8,[x26]
  0046e2a8  and w9,w0,#0x1
  0046e2ac  orr w8,w8,w9
  0046e2b0  strb w8,[x26]
  0046e2b4  bl 0x005a547c
  0046e2b8  ldr x0,[sp, #0x18]
  0046e2bc  mov x1,x23
  0046e2c0  bl 0x005a5954
  0046e2c4  ldr x0,[sp, #0x10]
  0046e2c8  add x1,x19,#0x40
  0046e2cc  mov w2,#0xa0
  0046e2d0  bl 0x00806f98
  0046e2d4  ldrb w8,[x26]
  0046e2d8  and w9,w0,#0x1
  0046e2dc  orr w8,w8,w9
  0046e2e0  strb w8,[x26]
  0046e2e4  bl 0x005a547c
  0046e2e8  ldr x0,[sp, #0x8]
  0046e2ec  mov x1,x23
  0046e2f0  bl 0x005a5954
  0046e2f4  ldr x0,[sp]
  0046e2f8  add x1,x19,#0x50
  0046e2fc  mov w2,#0xa0
  0046e300  bl 0x00806f98
  0046e304  ldrb w8,[x26]
  0046e308  and w9,w0,#0x1
  0046e30c  orr w8,w8,w9
  0046e310  strb w8,[x26]
  0046e314  bl 0x005a547c
  0046e318  mov x0,x28
  0046e31c  mov x1,x23
  0046e320  bl 0x005a5954
  0046e324  add x1,x19,#0x60
  0046e328  mov x0,x20
  0046e32c  mov w2,#0xa0
  0046e330  bl 0x00806f98
  0046e334  ldrb w8,[x26]
  0046e338  and w9,w0,#0x1
  0046e33c  orr w8,w8,w9
  0046e340  strb w8,[x26]
  0046e344  bl 0x005a547c
  0046e348  mov x0,x21
  0046e34c  mov x1,x23
  0046e350  mov x23,x27
  0046e354  bl 0x005a5954
  0046e358  add x1,x19,#0x70
  0046e35c  mov x0,x22
  0046e360  mov w2,#0xa0
  0046e364  bl 0x00806f98
  0046e368  ldrb w8,[x26]
  0046e36c  and w9,w0,#0x1
  0046e370  orr w8,w8,w9
  0046e374  strb w8,[x26]
  0046e378  bl 0x005a5534
  0046e37c  b 0x0056ea68
  0046e380  bti j
  0046e384  add x8,sp,#0x170
  0046e388  add x19,sp,#0x170
  0046e38c  bl 0x00627f90
  0046e390  ldrb w8,[sp, #0x178]
  0046e394  ldr x9,[sp, #0x188]
  0046e398  add x10,x19,#0x9
  0046e39c  tst w8,#0x1
  0046e3a0  csel x0,x10,x9,eq
  0046e3a4  mov w1,wzr
  0046e3a8  bl 0x005a58f4
  0046e3ac  ldrb w8,[sp, #0x190]
  0046e3b0  ldr x9,[sp, #0x198]
  0046e3b4  lsr x10,x8,#0x1
  0046e3b8  tst w8,#0x1
  0046e3bc  csel x9,x10,x9,eq
  0046e3c0  cbz x9,0x0056e3e0
  0046e3c4  ldr x9,[sp, #0x1a0]
  0046e3c8  add x10,sp,#0x170
  0046e3cc  tst w8,#0x1
  0046e3d0  add x10,x10,#0x21
  0046e3d4  csel x0,x10,x9,eq
  0046e3d8  mov w1,#0x1
  0046e3dc  bl 0x005a58f4
  0046e3e0  ldrb w8,[sp, #0x1a8]
  0046e3e4  ldr x9,[sp, #0x1b0]
  0046e3e8  lsr x10,x8,#0x1
  0046e3ec  tst w8,#0x1
  0046e3f0  csel x8,x10,x9,eq
  0046e3f4  cbz x8,0x0056e428
  0046e3f8  bl 0x005707a4
  0046e3fc  adrp x1,0x16d000
  0046e400  add x1,x1,#0xa22
  0046e404  bl 0x005a5954
  0046e408  ldrb w8,[sp, #0x1a8]
  0046e40c  ldr x9,[sp, #0x1b8]
  0046e410  add x10,sp,#0x170
  0046e414  add x10,x10,#0x39
  0046e418  tst w8,#0x1
  0046e41c  csel x0,x10,x9,eq
  0046e420  mov w1,wzr
  0046e424  bl 0x005a58f4
  0046e428  ldrb w8,[sp, #0x170]
  0046e42c  ldrb w9,[sp, #0x173]
  0046e430  cmp w8,#0x0
  0046e434  ccmp w9,#0x0,#0x0,ne
  0046e438  cset w0,ne
  0046e43c  bl 0x007cae1c
  0046e440  adrp x8,0x970000
  0046e444  add x8,x8,#0x418
  0046e448  ldarb w8,[x8]
  0046e44c  tbz w8,#0x0,0x0056ff7c
  0046e450  adrp x8,0x970000
  0046e454  ldr x19,[x8, #0x410]
  0046e458  bl 0x005a543c
  0046e45c  adrp x3,0x16e000
  0046e460  add x3,x3,#0xfa8
  0046e464  mov x0,x19
  0046e468  mov w1,wzr
  0046e46c  mov w2,wzr
  0046e470  bl 0x0055e638
  0046e474  tbz w0,#0x0,0x0056e47c
  0046e478  bl 0x00627f68
  0046e47c  bl 0x007caee8
  0046e480  ldrb w8,[sp, #0x1a8]
  0046e484  tbnz w8,#0x0,0x0056e7bc
  0046e488  ldrb w8,[sp, #0x190]
  0046e48c  tbnz w8,#0x0,0x0056e7cc
  0046e490  ldrb w8,[sp, #0x178]
  0046e494  tbnz w8,#0x0,0x0056e7dc
  0046e498  b 0x0056ea68
  0046e49c  bti j
  0046e4a0  adrp x8,0x970000
  0046e4a4  add x8,x8,#0x520
  0046e4a8  adrp x19,0x970000
  0046e4ac  add x19,x19,#0x518
  0046e4b0  ldarb w8,[x8]
  0046e4b4  tbz w8,#0x0,0x0056fca8
  0046e4b8  ldr x0,[x19], #0x20
  0046e4bc  adrp x1,0x175000
  0046e4c0  add x1,x1,#0xb2d
  0046e4c4  bl 0x005a5954
  0046e4c8  ldarb w8,[x19]
  0046e4cc  adrp x19,0x970000
  0046e4d0  add x19,x19,#0x530
  0046e4d4  tbz w8,#0x0,0x0056fd78
  0046e4d8  ldr x0,[x19], #0x20
  0046e4dc  ldarb w8,[x19]
  0046e4e0  adrp x19,0x970000
  0046e4e4  add x19,x19,#0x548
  0046e4e8  tbz w8,#0x0,0x0056fdac
  0046e4ec  mov w8,#0xcccd
  0046e4f0  adrp x1,0x87e000
  0046e4f4  fmov s1,0x3f800000
  0046e4f8  movk w8,#0x3dcc, LSL #16
  0046e4fc  ldr x2,[x19], #0x20
  0046e500  fmov s0,w8
  0046e504  ldr x1,[x1, #0x630]
  0046e508  mov w3,#0x80
  0046e50c  bl 0x0080230c
  0046e510  ldrb w8,[x26]
  0046e514  and w9,w0,#0x1
  0046e518  orr w8,w8,w9
  0046e51c  strb w8,[x26]
  0046e520  ldarb w8,[x19]
  0046e524  tbz w8,#0x0,0x0056fdf4
  0046e528  adrp x8,0x970000
  0046e52c  ldr x0,[x8, #0x560]
  0046e530  b 0x0056ea60
  0046e534  bti j
  0046e538  adrp x8,0x970000
  0046e53c  add x8,x8,#0xb08
  0046e540  adrp x20,0x970000
  0046e544  add x20,x20,#0xb00
  0046e548  ldarb w8,[x8]
  0046e54c  tbz w8,#0x0,0x0056fecc
  0046e550  ldr x0,[x20], #0x20
  0046e554  adrp x1,0x173000
  0046e558  add x1,x1,#0xbc5
  0046e55c  bl 0x005a5954
  0046e560  ldarb w8,[x20]
  0046e564  adrp x19,0x970000
  0046e568  add x19,x19,#0xb18
  0046e56c  tbz w8,#0x0,0x0056fefc
  0046e570  ldr x0,[x19], #0x20
  0046e574  ldarb w8,[x19]
  0046e578  tbz w8,#0x0,0x0056ff30
  0046e57c  adrp x8,0x970000
  0046e580  adrp x1,0x87e000
  0046e584  fmov s1,0x40400000
  0046e588  ldr x2,[x8, #0xb30]
  0046e58c  mov w8,#0xcccd
  0046e590  ldr x1,[x1, #0x638]
  0046e594  movk w8,#0x3dcc, LSL #16
  0046e598  fmov s0,w8
  0046e59c  mov w3,#0x80
  0046e5a0  bl 0x0080230c
  0046e5a4  b 0x0056e5c4
  0046e5a8  adrp x8,0x87e000
  0046e5ac  ldr x8,[x8, #0x718]
  0046e5b0  strb wzr,[x8]
  0046e5b4  b 0x0056ea68
  0046e5b8  bti j
  0046e5bc  mov x0,x19
  0046e5c0  bl 0x00570e74
  0046e5c4  ldrb w8,[x26]
  0046e5c8  and w9,w0,#0x1
  0046e5cc  orr w8,w8,w9
  0046e5d0  strb w8,[x26]
  0046e5d4  b 0x0056ea68
  0046e5d8  bti j
  0046e5dc  bl 0x003092bc
  0046e5e0  tbz w0,#0x0,0x0056e7b4
  0046e5e4  bl 0x004c54cc
  0046e5e8  b 0x0056ea68
  0046e5ec  bti j
  0046e5f0  add x8,sp,#0xe0
  0046e5f4  add x21,sp,#0x70
  0046e5f8  add x20,sp,#0xe0
  0046e5fc  bl 0x0047b94c
  0046e600  ldr w8,[sp, #0xe0]
  0046e604  ldr x9,[sp, #0x100]
  0046e608  movi v0.2D,#0x0
  0046e60c  strb wzr,[sp, #0xd8]
  0046e610  str w8,[sp, #0x70]
  0046e614  ldrb w8,[sp, #0xe4]
  0046e618  str x9,[sp, #0x90]
  0046e61c  ldp w9,w10,[x19, #0x10]
  0046e620  strb w8,[sp, #0x74]
  0046e624  ldr w8,[sp, #0xf8]
  0046e628  stur q0,[x21, #0x58]
  0046e62c  stur q0,[sp, #0xb8]
  0046e630  cmp w9,#0x0
  0046e634  ldr w9,[x19, #0x20]
  0046e638  stur q0,[sp, #0xa8]
  0046e63c  ldur q0,[x21, #0x78]
  0046e640  add x21,sp,#0x70
  0046e644  str w8,[sp, #0x88]
  0046e648  cset w8,ne
  0046e64c  cmp w10,#0x0
  0046e650  stur q0,[sp, #0x78]
  0046e654  ldr d0,[x19, #0x18]
  0046e658  strb w8,[sp, #0x98]
  0046e65c  cset w8,ne
  0046e660  cmp w9,#0x0
  0046e664  ldrh w9,[sp, #0x108]
  0046e668  strb w8,[sp, #0x99]
  0046e66c  cset w8,ne
  0046e670  str d0,[sp, #0xa0]
  0046e674  strb w8,[sp, #0x9c]
  0046e678  strh w9,[sp, #0x9a]
  0046e67c  add x0,x21,#0x38
  0046e680  add x1,x20,#0x30
  0046e684  bl 0x00826250
  0046e688  adrp x8,0x971000
  0046e68c  add x8,x8,#0x238
  0046e690  ldrb w9,[x8]
  0046e694  ldr x10,[x8, #0x8]
  0046e698  lsr x11,x9,#0x1
  0046e69c  tst w9,#0x1
  0046e6a0  csel x9,x11,x10,eq
  0046e6a4  add x10,x20,#0x48
  0046e6a8  cmp x9,#0x0
  0046e6ac  csel x1,x10,x8,eq
  0046e6b0  add x0,x21,#0x50
  0046e6b4  bl 0x00826250
  0046e6b8  adrp x1,0x971000
  0046e6bc  add x1,x1,#0x228
  0046e6c0  ldrb w8,[x1, #0x10]
  0046e6c4  ldr x9,[x1, #0x18]
  0046e6c8  lsr x10,x8,#0x1
  0046e6cc  tst w8,#0x1
  0046e6d0  csel x8,x10,x9,eq
  0046e6d4  ldrb w9,[sp, #0x10a]
  0046e6d8  cmp x8,#0x0
  0046e6dc  ccmp w9,#0x0,#0x0,eq
  0046e6e0  cset w8,ne
  0046e6e4  strb w8,[sp, #0xd8]
  0046e6e8  add x0,sp,#0x70
  0046e6ec  bl 0x00559924
  0046e6f0  mov w20,w0
  0046e6f4  tbz w0,#0x0,0x0056eb00
  0046e6f8  ldr q0,[x19, #0xb0]
  0046e6fc  ldrb w8,[sp, #0x98]
  0046e700  ldrb w9,[sp, #0x99]
  0046e704  ldrb w10,[sp, #0x9c]
  0046e708  ldr x0,[x25]
  0046e70c  str q0,[sp, #0x220]
  0046e710  ldr q0,[x19, #0xc0]
  0046e714  str q0,[sp, #0x230]
  0046e718  ldr q0,[x19, #0xd0]
  0046e71c  str q0,[sp, #0x240]
  0046e720  ldr q0,[x19, #0xe0]
  0046e724  str q0,[sp, #0x250]
  0046e728  ldr q0,[x19, #0x70]
  0046e72c  str q0,[sp, #0x1e0]
  0046e730  ldr q0,[x19, #0x80]
  0046e734  str q0,[sp, #0x1f0]
  0046e738  ldr q0,[x19, #0x90]
  0046e73c  str q0,[sp, #0x200]
  0046e740  ldr q0,[x19, #0xa0]
  0046e744  str q0,[sp, #0x210]
  0046e748  ldr q0,[x19, #0x30]
  0046e74c  str q0,[sp, #0x1a0]
  0046e750  ldr q0,[x19, #0x40]
  0046e754  str q0,[sp, #0x1b0]
  0046e758  ldr q0,[x19, #0x50]
  0046e75c  str q0,[sp, #0x1c0]
  0046e760  ldr q0,[x19, #0x60]
  0046e764  str q0,[sp, #0x1d0]
  0046e768  ldr q0,[x19]
  0046e76c  str q0,[sp, #0x170]
  0046e770  ldr q0,[x19, #0x10]
  0046e774  str q0,[sp, #0x180]
  0046e778  ldr q0,[x19, #0x20]
  0046e77c  str q0,[sp, #0x190]
  0046e780  ldr d0,[sp, #0xa0]
  0046e784  stp w8,w9,[x19, #0x10]
  0046e788  str w10,[x19, #0x20]
  0046e78c  str d0,[x19, #0x18]
  0046e790  bl 0x00376acc
  0046e794  tbz w0,#0x0,0x0056e960
  0046e798  adrp x8,0x971000
  0046e79c  ldrb w9,[x8, #0x238]
  0046e7a0  tbnz w9,#0x0,0x0056eae4
  0046e7a4  strh wzr,[x8, #0x238]
  0046e7a8  b 0x0056eaf8
  0046e7ac  bl 0x00571e6c
  0046e7b0  b 0x0056ea60
  0046e7b4  bl 0x00571d68
  0046e7b8  b 0x0056ea60
  0046e7bc  ldr x0,[sp, #0x1b8]
  0046e7c0  bl 0x0086ac1c
  0046e7c4  ldrb w8,[sp, #0x190]
  0046e7c8  tbz w8,#0x0,0x0056e490
  0046e7cc  ldr x0,[sp, #0x1a0]
  0046e7d0  bl 0x0086ac1c
  0046e7d4  ldrb w8,[sp, #0x178]
  0046e7d8  tbz w8,#0x0,0x0056ea68
  0046e7dc  ldr x0,[sp, #0x188]
  0046e7e0  bl 0x0086ac1c
  0046e7e4  b 0x0056ea68
  0046e7e8  bl 0x00571ca0
  0046e7ec  b 0x0056ea60
  0046e7f0  bl 0x005708b0
  0046e7f4  adrp x1,0x971000
  0046e7f8  add x1,x1,#0x1c
  0046e7fc  mov w2,#0x20
  0046e800  mov w3,wzr
  0046e804  mov x4,xzr
  0046e808  mov x5,xzr
  0046e80c  bl 0x00804fa4
  0046e810  adrp x8,0x970000
  0046e814  add x8,x8,#0x490
  0046e818  ldarb w8,[x8]
  0046e81c  tbz w8,#0x0,0x0056fe5c
  0046e820  adrp x8,0x970000
  0046e824  adrp x1,0x172000
  0046e828  add x1,x1,#0x883
  0046e82c  ldr x0,[x8, #0x488]
  0046e830  bl 0x005a5954
  0046e834  ldr x19,[x21]
  0046e838  cbz x19,0x0056e870
  0046e83c  adrp x8,0x970000
  0046e840  add x8,x8,#0x4a8
  0046e844  ldarb w8,[x8]
  0046e848  tbz w8,#0x0,0x00570088
  0046e84c  adrp x8,0x970000
  0046e850  adrp x2,0x971000
  0046e854  add x2,x2,#0x534
  0046e858  ldr x1,[x8, #0x4a0]
  0046e85c  mov x0,x19
  0046e860  mov w3,#0x60
  0046e864  mov w4,wzr
  0046e868  bl 0x0064bb88
  0046e86c  b 0x0056e890
  0046e870  bl 0x0057094c
  0046e874  adrp x1,0x971000
  0046e878  add x1,x1,#0x534
  0046e87c  mov w2,#0x60
  0046e880  mov w3,wzr
  0046e884  mov x4,xzr
  0046e888  mov x5,xzr
  0046e88c  bl 0x00804fa4
  0046e890  bl 0x007f85f4
  0046e894  adrp x8,0x970000
  0046e898  add x8,x8,#0x4d8
  0046e89c  ldarb w8,[x8]
  0046e8a0  tbz w8,#0x0,0x0056fe94
  0046e8a4  adrp x8,0x970000
  0046e8a8  ldr x19,[x8, #0x4d0]
  0046e8ac  bl 0x005a543c
  0046e8b0  adrp x3,0x16d000
  0046e8b4  add x3,x3,#0x981
  0046e8b8  mov x0,x19
  0046e8bc  mov w1,wzr
  0046e8c0  mov w2,wzr
  0046e8c4  bl 0x0055e638
  0046e8c8  tbz w0,#0x0,0x0056ea0c
  0046e8cc  adrp x1,0x971000
  0046e8d0  add x1,x1,#0x1c
  0046e8d4  add x0,sp,#0x40
  0046e8d8  add x19,sp,#0x40
  0046e8dc  bl 0x002c318c
  0046e8e0  adrp x1,0x971000
  0046e8e4  add x1,x1,#0x534
  0046e8e8  add x0,x19,#0x18
  0046e8ec  bl 0x002c318c
  0046e8f0  str xzr,[sp, #0x160]
  0046e8f4  mov w0,#0x38
  0046e8f8  bl 0x0086ab34
  0046e8fc  adrp x8,0x877000
  0046e900  add x8,x8,#0x5e0
  0046e904  ldr q0,[sp, #0x40]
  0046e908  str x8,[x0]
  0046e90c  ldr x8,[sp, #0x50]
  0046e910  stur q0,[x0, #0x8]
  0046e914  ldur q0,[x19, #0x18]
  0046e918  str x8,[x0, #0x18]
  0046e91c  ldur x8,[x19, #0x28]
  0046e920  stp xzr,xzr,[sp, #0x40]
  0046e924  str xzr,[sp, #0x50]
  0046e928  str q0,[x0, #0x20]
  0046e92c  str x8,[x0, #0x30]
  0046e930  stp xzr,xzr,[x19, #0x18]
  0046e934  stur xzr,[x19, #0x28]
  0046e938  str x0,[sp, #0x160]
  0046e93c  add x0,sp,#0x140
  0046e940  add x19,sp,#0x140
  0046e944  bl 0x0040c0d4
  0046e948  ldr x0,[sp, #0x160]
  0046e94c  cmp x0,x19
  0046e950  b.eq 0x0056e9f0
  0046e954  cbz x0,0x0056ea04
  0046e958  mov w8,#0x5
  0046e95c  b 0x0056e9f8
  0046e960  ldr q0,[sp, #0x220]
  0046e964  str q0,[x19, #0xb0]
  0046e968  ldr q0,[sp, #0x230]
  0046e96c  str q0,[x19, #0xc0]
  0046e970  ldr q0,[sp, #0x240]
  0046e974  str q0,[x19, #0xd0]
  0046e978  ldr q0,[sp, #0x250]
  0046e97c  str q0,[x19, #0xe0]
  0046e980  ldr q0,[sp, #0x1e0]
  0046e984  str q0,[x19, #0x70]
  0046e988  ldr q0,[sp, #0x1f0]
  0046e98c  str q0,[x19, #0x80]
  0046e990  ldr q0,[sp, #0x200]
  0046e994  str q0,[x19, #0x90]
  0046e998  ldr q0,[sp, #0x210]
  0046e99c  str q0,[x19, #0xa0]
  0046e9a0  ldr q0,[sp, #0x1a0]
  0046e9a4  str q0,[x19, #0x30]
  0046e9a8  ldr q0,[sp, #0x1b0]
  0046e9ac  str q0,[x19, #0x40]
  0046e9b0  ldr q0,[sp, #0x1c0]
  0046e9b4  str q0,[x19, #0x50]
  0046e9b8  ldr q0,[sp, #0x1d0]
  0046e9bc  str q0,[x19, #0x60]
  0046e9c0  ldr q0,[sp, #0x170]
  0046e9c4  str q0,[x19]
  0046e9c8  ldr q0,[sp, #0x180]
  0046e9cc  str q0,[x19, #0x10]
  0046e9d0  ldr q0,[sp, #0x190]
  0046e9d4  str q0,[x19, #0x20]
  0046e9d8  bl 0x00570640
  0046e9dc  mov x1,x0
  0046e9e0  adrp x0,0x971000
  0046e9e4  add x0,x0,#0x238
  0046e9e8  bl 0x0082620c
  0046e9ec  b 0x0056eb00
  0046e9f0  mov w8,#0x4
  0046e9f4  add x0,sp,#0x140
  0046e9f8  ldr x9,[x0]
  0046e9fc  ldr x8,[x9, x8, LSL #0x3]
  0046ea00  blr x8
  0046ea04  add x0,sp,#0x40
  0046ea08  bl 0x005709e8
  0046ea0c  adrp x19,0x970000
  0046ea10  add x19,x19,#0x1c0
  0046ea14  mov w0,#0x2
  0046ea18  mov w1,#0x1
  0046ea1c  mov x2,x19
  0046ea20  bl 0x0086d180
  0046ea24  cmp w0,#0x2
  0046ea28  b.ne 0x0056ea3c
  0046ea2c  adrp x8,0x971000
  0046ea30  adrp x9,0x971000
  0046ea34  strb wzr,[x8, #0x1c]
  0046ea38  strb wzr,[x9, #0x534]
  0046ea3c  ldar w8,[x19]
  0046ea40  cmp w8,#0x1
  0046ea44  b.lt 0x0056ead0
  0046ea48  adrp x8,0x970000
  0046ea4c  add x8,x8,#0x4f0
  0046ea50  ldarb w8,[x8]
  0046ea54  tbz w8,#0x0,0x005700c0
  0046ea58  adrp x8,0x970000
  0046ea5c  ldr x0,[x8, #0x4e8]
  0046ea60  mov w1,wzr
  0046ea64  bl 0x005a58f4
  0046ea68  bl 0x007cb0b8
  0046ea6c  bl 0x007cdd10
  0046ea70  ldrb w8,[x26]
  0046ea74  cbz w8,0x0056ea98
  0046ea78  bl 0x007c7fac
  0046ea7c  tbnz w0,#0x0,0x0056ea98
  0046ea80  ldr x0,[x23]
  0046ea84  bl 0x003540e4
  0046ea88  ldr x0,[x25]
  0046ea8c  bl 0x00376acc
  0046ea90  tbz w0,#0x0,0x0056ea98
  0046ea94  strb wzr,[x26]
  0046ea98  ldr x8,[x24, #0x28]
  0046ea9c  ldur x9,[x29, #-0x28]
  0046eaa0  cmp x8,x9
  0046eaa4  b.ne 0x0057063c
  0046eaa8  add sp,sp,#0x280
  0046eaac  ldp x20,x19,[sp, #0x60]
  0046eab0  ldp x22,x21,[sp, #0x50]
  0046eab4  ldp x24,x23,[sp, #0x40]
  0046eab8  ldp x26,x25,[sp, #0x30]
  0046eabc  ldp x28,x27,[sp, #0x20]
  0046eac0  ldp x29,x30,[sp, #0x10]
  0046eac4  ldr d8,[sp], #0x70
  0046eac8  autiasp
  0046eacc  ret
  0046ead0  ldar w8,[x19]
  0046ead4  tbz w8,#0x1f,0x0056ea68
  0046ead8  bl 0x00570a38
  0046eadc  mov w1,#0x1
  0046eae0  b 0x0056ea64
  0046eae4  adrp x8,0x971000
  0046eae8  add x8,x8,#0x240
  0046eaec  ldr x9,[x8, #0x8]
  0046eaf0  strb wzr,[x9]
  0046eaf4  str xzr,[x8]
  0046eaf8  bl 0x0040d33c
  0046eafc  bl 0x0040d244
  0046eb00  tbz w20,#0x8,0x0056eb54
  0046eb04  adrp x8,0x971000
  0046eb08  ldr w0,[x8, #0x22c]
  0046eb0c  bl 0x0040cb6c
  0046eb10  tbz w0,#0x0,0x0056eb28
  0046eb14  adrp x8,0x971000
  0046eb18  ldrb w9,[x8, #0x238]
  0046eb1c  tbnz w9,#0x0,0x0056eb38
  0046eb20  strh wzr,[x8, #0x238]
  0046eb24  b 0x0056eb4c
  0046eb28  adrp x0,0x971000
  0046eb2c  add x0,x0,#0x228
  0046eb30  bl 0x0056d230
  0046eb34  b 0x0056eb54
  0046eb38  adrp x8,0x971000
  0046eb3c  add x8,x8,#0x240
  0046eb40  ldr x9,[x8, #0x8]
  0046eb44  strb wzr,[x9]
  0046eb48  str xzr,[x8]
  0046eb4c  bl 0x0040d33c
  0046eb50  bl 0x0040d244
  0046eb54  ldrb w8,[sp, #0xc0]
  0046eb58  tbnz w8,#0x0,0x0056eb78
  0046eb5c  ldrb w8,[sp, #0xa8]
  0046eb60  tbnz w8,#0x0,0x0056eb88
  0046eb64  ldrb w8,[sp, #0x128]
  0046eb68  tbnz w8,#0x0,0x0056eb98
  0046eb6c  ldrb w8,[sp, #0x110]
  0046eb70  tbz w8,#0x0,0x0056ea68
  0046eb74  b 0x0056eba8
  0046eb78  ldr x0,[sp, #0xd0]
  0046eb7c  bl 0x0086ac1c
  0046eb80  ldrb w8,[sp, #0xa8]
  0046eb84  tbz w8,#0x0,0x0056eb64
  0046eb88  ldr x0,[sp, #0xb8]
  0046eb8c  bl 0x0086ac1c
  0046eb90  ldrb w8,[sp, #0x128]
  0046eb94  tbz w8,#0x0,0x0056eb6c
  0046eb98  ldr x0,[sp, #0x138]
  0046eb9c  bl 0x0086ac1c
  0046eba0  ldrb w8,[sp, #0x110]
  0046eba4  tbz w8,#0x0,0x0056ea68
  0046eba8  ldr x0,[sp, #0x120]
  0046ebac  bl 0x0086ac1c
  0046ebb0  b 0x0056ea68
  0046ebb4  adrp x0,0x970000
  0046ebb8  add x0,x0,#0x3d0
  0046ebbc  bl 0x008508d4
  0046ebc0  cbz w0,0x0056d894
  0046ebc4  bl 0x00573640
  0046ebc8  adrp x8,0x971000
  0046ebcc  ldrb w9,[x8, #0x2d4]
  0046ebd0  adrp x8,0x971000
  0046ebd4  add x8,x8,#0x2a8
  0046ebd8  cbz w9,0x0056ec4c
  0046ebdc  adrp x9,0x169000
  0046ebe0  ldp d1,d2,[x8]
  0046ebe4  ldr d0,[x9, #0x9f8]
  0046ebe8  ldrb w9,[x8, #0x28]
  0046ebec  ldrb w10,[x8, #0x29]
  0046ebf0  strb wzr,[x8, #0x2c]
  0046ebf4  eor v1.8B,v1.8B,v0.8B
  0046ebf8  eor v2.8B,v2.8B,v0.8B
  0046ebfc  eor w9,w9,#0xffffffbf
  0046ec00  eor w10,w10,#0xffffffcf
  0046ec04  strb w9,[x8, #0x28]
  0046ec08  ldrb w9,[x8, #0x2a]
  0046ec0c  strb w10,[x8, #0x29]
  0046ec10  mov w10,#0x95
  0046ec14  stp d1,d2,[x8]
  0046ec18  ldp d1,d3,[x8, #0x10]
  0046ec1c  ldr d2,[x8, #0x20]
  0046ec20  eor w9,w9,w10
  0046ec24  ldrb w10,[x8, #0x2b]
  0046ec28  strb w9,[x8, #0x2a]
  0046ec2c  mov w9,#0xab
  0046ec30  eor v1.8B,v1.8B,v0.8B
  0046ec34  eor v3.8B,v3.8B,v0.8B
  0046ec38  eor v0.8B,v2.8B,v0.8B
  0046ec3c  eor w9,w10,w9
  0046ec40  strb w9,[x8, #0x2b]
  0046ec44  stp d1,d3,[x8, #0x10]
  0046ec48  str d0,[x8, #0x20]
  0046ec4c  adrp x0,0x970000
  0046ec50  add x0,x0,#0x3c8
  0046ec54  str x8,[x0], #0x8
  0046ec58  bl 0x00850a04
  0046ec5c  b 0x0056d894
  0046ec60  adrp x0,0x970000
  0046ec64  add x0,x0,#0x9a0
  0046ec68  bl 0x008508d4
  0046ec6c  cbz w0,0x0056d910
  0046ec70  bl 0x005790f8
  0046ec74  add x20,x21,#0x56e
  0046ec78  mov x0,x20
  0046ec7c  bl 0x005792a8
  0046ec80  mov x0,x21
  0046ec84  str x20,[x0], #0x8
  0046ec88  bl 0x00850a04
  0046ec8c  b 0x0056d910
  0046ec90  adrp x0,0x970000
  0046ec94  add x0,x0,#0x9b8
  0046ec98  bl 0x008508d4
  0046ec9c  cbz w0,0x0056d930
  0046eca0  bl 0x0057930c
  0046eca4  adrp x0,0x970000
  0046eca8  add x0,x0,#0xdb0
  0046ecac  bl 0x00579388
  0046ecb0  mov x8,x20
  0046ecb4  str x0,[x8], #0x8
  0046ecb8  mov x0,x8
  0046ecbc  bl 0x00850a04
  0046ecc0  b 0x0056d930
  0046ecc4  adrp x8,0x970000
  0046ecc8  add x8,x8,#0x9d0
  0046eccc  mov x21,x0
  0046ecd0  mov x0,x8
  0046ecd4  bl 0x008508d4
  0046ecd8  mov w8,w0
  0046ecdc  mov x0,x21
  0046ece0  cbz w8,0x0056d944
  0046ece4  bl 0x00579408
  0046ece8  adrp x0,0x970000
  0046ecec  add x0,x0,#0x22c
  0046ecf0  bl 0x0035eff8
  0046ecf4  mov x8,x20
  0046ecf8  str x0,[x8], #0x8
  0046ecfc  mov x0,x8
  0046ed00  bl 0x00850a04
  0046ed04  mov x0,x21
  0046ed08  b 0x0056d944
  0046ed0c  adrp x0,0x970000
  0046ed10  add x0,x0,#0x9e8
  0046ed14  bl 0x008508d4
  0046ed18  cbz w0,0x0056d97c
  0046ed1c  bl 0x00579490
  0046ed20  add x20,x21,#0x766
  0046ed24  mov x0,x20
  0046ed28  bl 0x00579688
  0046ed2c  mov x0,x21
  0046ed30  str x20,[x0], #0x8
  0046ed34  bl 0x00850a04
  0046ed38  b 0x0056d97c
  0046ed3c  adrp x0,0x970000
  0046ed40  add x0,x0,#0xa00
  0046ed44  bl 0x008508d4
  0046ed48  cbz w0,0x0056d99c
  0046ed4c  bl 0x005796b4
  0046ed50  adrp x0,0x970000
  0046ed54  add x0,x0,#0xd30
  0046ed58  bl 0x00579744
  0046ed5c  mov x8,x20
  0046ed60  str x0,[x8], #0x8
  0046ed64  mov x0,x8
  0046ed68  bl 0x00850a04
  0046ed6c  b 0x0056d99c
  0046ed70  adrp x8,0x970000
  0046ed74  add x8,x8,#0xa18
  0046ed78  mov x21,x0
  0046ed7c  mov x0,x8
  0046ed80  bl 0x008508d4
  0046ed84  mov w8,w0
  0046ed88  mov x0,x21
  0046ed8c  cbz w8,0x0056d9b0
  0046ed90  bl 0x005797a8
  0046ed94  adrp x0,0x970000
  0046ed98  add x0,x0,#0x234
  0046ed9c  bl 0x0035f288
  0046eda0  mov x8,x20
  0046eda4  str x0,[x8], #0x8
  0046eda8  mov x0,x8
  0046edac  bl 0x00850a04
  0046edb0  mov x0,x21
  0046edb4  b 0x0056d9b0
  0046edb8  adrp x0,0x970000
  0046edbc  add x0,x0,#0xa30
  0046edc0  bl 0x008508d4
  0046edc4  cbz w0,0x0056d9e8
  0046edc8  bl 0x00579830
  0046edcc  adrp x20,0x971000
  0046edd0  add x20,x20,#0x250
  0046edd4  mov x0,x20
  0046edd8  bl 0x00579a80
  0046eddc  mov x0,x21
  0046ede0  str x20,[x0], #0x8
  0046ede4  bl 0x00850a04
  0046ede8  b 0x0056d9e8
  0046edec  adrp x0,0x970000
  0046edf0  add x0,x0,#0xa48
  0046edf4  bl 0x008508d4
  0046edf8  cbz w0,0x0056da08
  0046edfc  bl 0x00579ad0
  0046ee00  adrp x0,0x970000
  0046ee04  add x0,x0,#0xdc0
  0046ee08  bl 0x00579b4c
  0046ee0c  mov x8,x20
  0046ee10  str x0,[x8], #0x8
  0046ee14  mov x0,x8
  0046ee18  bl 0x00850a04
  0046ee1c  b 0x0056da08
  0046ee20  adrp x8,0x970000
  0046ee24  add x8,x8,#0xa60
  0046ee28  mov x21,x0
  0046ee2c  mov x0,x8
  0046ee30  bl 0x008508d4
  0046ee34  mov w8,w0
  0046ee38  mov x0,x21
  0046ee3c  cbz w8,0x0056da1c
  0046ee40  bl 0x00579bcc
  0046ee44  adrp x0,0x970000
  0046ee48  add x0,x0,#0x23c
  0046ee4c  bl 0x00579c54
  0046ee50  mov x8,x20
  0046ee54  str x0,[x8], #0x8
  0046ee58  mov x0,x8
  0046ee5c  bl 0x00850a04
  0046ee60  mov x0,x21
  0046ee64  b 0x0056da1c
  0046ee68  adrp x0,0x970000
  0046ee6c  add x0,x0,#0xa78
  0046ee70  bl 0x008508d4
  0046ee74  cbz w0,0x0056da5c
  0046ee78  bl 0x00579ca0
  0046ee7c  add x20,x21,#0x403
  0046ee80  mov x0,x20
  0046ee84  bl 0x00579e30
  0046ee88  mov x0,x21
  0046ee8c  str x20,[x0], #0x8
  0046ee90  bl 0x00850a04
  0046ee94  b 0x0056da5c
  0046ee98  adrp x0,0x970000
  0046ee9c  add x0,x0,#0xa90
  0046eea0  bl 0x008508d4
  0046eea4  cbz w0,0x0056da7c
  0046eea8  bl 0x00579e78
  0046eeac  adrp x0,0x970000
  0046eeb0  add x0,x0,#0xd40
  0046eeb4  bl 0x00579f08
  0046eeb8  mov x8,x20
  0046eebc  str x0,[x8], #0x8
  0046eec0  mov x0,x8
  0046eec4  bl 0x00850a04
  0046eec8  b 0x0056da7c
  0046eecc  adrp x0,0x970000
  0046eed0  add x0,x0,#0xaa8
  0046eed4  bl 0x008508d4
  0046eed8  cbz w0,0x0056daa4
  0046eedc  bl 0x00579f6c
  0046eee0  adrp x20,0x970000
  0046eee4  add x20,x20,#0xaa0
  0046eee8  add x21,x20,#0x3e6
  0046eeec  mov x0,x21
  0046eef0  bl 0x0057a0fc
  0046eef4  str x21,[x20], #0x8
  0046eef8  mov x0,x20
  0046eefc  bl 0x00850a04
  0046ef00  b 0x0056daa4
  0046ef04  adrp x0,0x970000
  0046ef08  add x0,x0,#0xac0
  0046ef0c  bl 0x008508d4
  0046ef10  cbz w0,0x0056db10
  0046ef14  bl 0x0057a144
  0046ef18  add x20,x21,#0x507
  0046ef1c  mov x0,x20
  0046ef20  bl 0x0057a328
  0046ef24  mov x0,x21
  0046ef28  str x20,[x0], #0x8
  0046ef2c  bl 0x00850a04
  0046ef30  b 0x0056db10
  0046ef34  adrp x0,0x970000
  0046ef38  add x0,x0,#0xad8
  0046ef3c  bl 0x008508d4
  0046ef40  cbz w0,0x0056db30
  0046ef44  bl 0x0057a380
  0046ef48  adrp x0,0x970000
  0046ef4c  add x0,x0,#0xd50
  0046ef50  bl 0x0057a410
  0046ef54  mov x8,x20
  0046ef58  str x0,[x8], #0x8
  0046ef5c  mov x0,x8
  0046ef60  bl 0x00850a04
  0046ef64  b 0x0056db30
  0046ef68  adrp x8,0x970000
  0046ef6c  add x8,x8,#0xaf0
  0046ef70  mov x20,x0
  0046ef74  mov x0,x8
  0046ef78  bl 0x008508d4
  0046ef7c  mov w8,w0
  0046ef80  mov x0,x20
  0046ef84  cbz w8,0x0056db3c
  0046ef88  bl 0x0057a474
  0046ef8c  adrp x8,0x970000
  0046ef90  ldrb w9,[x8, #0x1c7]
  0046ef94  adrp x8,0x970000
  0046ef98  add x8,x8,#0x1c4
  0046ef9c  cbz w9,0x0056efd0
  0046efa0  ldrb w9,[x8]
  0046efa4  mov w10,#0x63
  0046efa8  ldrb w11,[x8, #0x1]
  0046efac  ldrb w13,[x8, #0x2]
  0046efb0  mov w12,#0x29
  0046efb4  strb wzr,[x8, #0x3]
  0046efb8  eor w9,w9,w10
  0046efbc  eor w10,w11,w12
  0046efc0  strb w9,[x8]
  0046efc4  eor w9,w13,#0xffffff81
  0046efc8  strb w10,[x8, #0x1]
  0046efcc  strb w9,[x8, #0x2]
  0046efd0  add x9,x8,#0x924
  0046efd4  add x0,x8,#0x92c
  0046efd8  str x8,[x9]
  0046efdc  bl 0x00850a04
  0046efe0  mov x0,x20
  0046efe4  b 0x0056db3c
  0046efe8  adrp x0,0x970000
  0046efec  add x0,x0,#0x430
  0046eff0  bl 0x008508d4
  0046eff4  cbz w0,0x0056d818
  0046eff8  bl 0x00573fec
  0046effc  adrp x8,0x971000
  0046f000  ldrb w9,[x8, #0x600]
  0046f004  adrp x8,0x971000
  0046f008  add x8,x8,#0x5a0
  0046f00c  cbz w9,0x0056f04c
  0046f010  adrp x9,0x15f000
  0046f014  ldp q1,q2,[x8]
  0046f018  ldr q0,[x9, #0x800]
  0046f01c  ldp q3,q4,[x8, #0x20]
  0046f020  ldp q5,q6,[x8, #0x40]
  0046f024  strb wzr,[x8, #0x60]
  0046f028  eor v1.16B,v1.16B,v0.16B
  0046f02c  eor v2.16B,v2.16B,v0.16B
  0046f030  eor v3.16B,v3.16B,v0.16B
  0046f034  eor v4.16B,v4.16B,v0.16B
  0046f038  stp q1,q2,[x8]
  0046f03c  eor v1.16B,v5.16B,v0.16B
  0046f040  eor v0.16B,v6.16B,v0.16B
  0046f044  stp q3,q4,[x8, #0x20]
  0046f048  stp q1,q0,[x8, #0x40]
  0046f04c  mov x0,x19
  0046f050  str x8,[x0], #0x8
  0046f054  bl 0x00850a04
  0046f058  b 0x0056d818
  0046f05c  adrp x0,0x970000
  0046f060  add x0,x0,#0x448
  0046f064  bl 0x008508d4
  0046f068  cbz w0,0x0056d82c
  0046f06c  bl 0x00574404
  0046f070  adrp x19,0x970000
  0046f074  add x19,x19,#0x440
  0046f078  add x20,x19,#0xca3
  0046f07c  mov x0,x20
  0046f080  bl 0x005745fc
  0046f084  str x20,[x19], #0x8
  0046f088  mov x0,x19
  0046f08c  bl 0x00850a04
  0046f090  b 0x0056d82c
  0046f094  adrp x0,0x970000
  0046f098  add x0,x0,#0xb68
  0046f09c  bl 0x008508d4
  0046f0a0  cbz w0,0x0056db98
  0046f0a4  bl 0x0057d618
  0046f0a8  adrp x8,0x971000
  0046f0ac  ldrb w9,[x8, #0x796]
  0046f0b0  adrp x8,0x971000
  0046f0b4  add x8,x8,#0x700
  0046f0b8  cbz w9,0x0056f150
  0046f0bc  adrp x9,0x15f000
  0046f0c0  ldp q1,q2,[x8]
  0046f0c4  ldr q0,[x9, #0x3b0]
  0046f0c8  ldp q3,q4,[x8, #0x20]
  0046f0cc  ldr s7,[x8, #0x90]
  0046f0d0  adrp x9,0x167000
  0046f0d4  mov w10,#0x45
  0046f0d8  eor v1.16B,v1.16B,v0.16B
  0046f0dc  eor v2.16B,v2.16B,v0.16B
  0046f0e0  strb wzr,[x8, #0x96]
  0046f0e4  eor v3.16B,v3.16B,v0.16B
  0046f0e8  eor v4.16B,v4.16B,v0.16B
  0046f0ec  ldp q5,q6,[x8, #0x40]
  0046f0f0  stp q1,q2,[x8]
  0046f0f4  uxtl v1.8H,v7.8B
  0046f0f8  ldr d2,[x9, #0xb98]
  0046f0fc  stp q3,q4,[x8, #0x20]
  0046f100  ldp q16,q4,[x8, #0x60]
  0046f104  ldrb w9,[x8, #0x94]
  0046f108  eor v5.16B,v5.16B,v0.16B
  0046f10c  eor v3.16B,v6.16B,v0.16B
  0046f110  eor v1.8B,v1.8B,v2.8B
  0046f114  ldr q2,[x8, #0x80]
  0046f118  eor v6.16B,v16.16B,v0.16B
  0046f11c  eor v4.16B,v4.16B,v0.16B
  0046f120  eor w9,w9,w10
  0046f124  eor v0.16B,v2.16B,v0.16B
  0046f128  ldrb w10,[x8, #0x95]
  0046f12c  strb w9,[x8, #0x94]
  0046f130  xtn v1.8B,v1.8H
  0046f134  mov w9,#0xcb
  0046f138  stp q5,q3,[x8, #0x40]
  0046f13c  eor w9,w10,w9
  0046f140  stp q6,q4,[x8, #0x60]
  0046f144  str q0,[x8, #0x80]
  0046f148  strb w9,[x8, #0x95]
  0046f14c  str s1,[x8, #0x90]
  0046f150  mov x0,x20
  0046f154  str x8,[x0], #0x8
  0046f158  bl 0x00850a04
  0046f15c  b 0x0056db98
  0046f160  adrp x0,0x970000
  0046f164  add x0,x0,#0xb80
  0046f168  bl 0x008508d4
  0046f16c  cbz w0,0x0056dbb4
  0046f170  bl 0x0057d6e4
  0046f174  adrp x8,0x971000
  0046f178  ldrb w9,[x8, #0x3e1]
  0046f17c  adrp x8,0x971000
  0046f180  add x8,x8,#0x3b0
  0046f184  cbz w9,0x0056f1c0
  0046f188  adrp x9,0x160000
  0046f18c  ldp q1,q2,[x8]
  0046f190  ldr q0,[x9, #0xfb0]
  0046f194  ldr q3,[x8, #0x20]
  0046f198  mov w10,#0x3d
  0046f19c  ldrb w9,[x8, #0x30]
  0046f1a0  strb wzr,[x8, #0x31]
  0046f1a4  eor v1.16B,v1.16B,v0.16B
  0046f1a8  eor v2.16B,v2.16B,v0.16B
  0046f1ac  eor v0.16B,v3.16B,v0.16B
  0046f1b0  eor w9,w9,w10
  0046f1b4  strb w9,[x8, #0x30]
  0046f1b8  stp q1,q2,[x8]
  0046f1bc  str q0,[x8, #0x20]
  0046f1c0  mov x0,x20
  0046f1c4  str x8,[x0], #0x8
  0046f1c8  bl 0x00850a04
  0046f1cc  b 0x0056dbb4
  0046f1d0  adrp x0,0x970000
  0046f1d4  add x0,x0,#0xb98
  0046f1d8  bl 0x008508d4
  0046f1dc  cbz w0,0x0056dbd4
  0046f1e0  bl 0x0057d980
  0046f1e4  add x20,x21,#0x31d
  0046f1e8  mov x0,x20
  0046f1ec  bl 0x0057db24
  0046f1f0  mov x0,x21
  0046f1f4  str x20,[x0], #0x8
  0046f1f8  bl 0x00850a04
  0046f1fc  b 0x0056dbd4
  0046f200  adrp x8,0x970000
  0046f204  add x8,x8,#0xbb0
  0046f208  mov x20,x0
  0046f20c  mov x0,x8
  0046f210  bl 0x008508d4
  0046f214  mov w8,w0
  0046f218  mov x0,x20
  0046f21c  cbz w8,0x0056dbe0
  0046f220  bl 0x0057db68
  0046f224  adrp x8,0x970000
  0046f228  ldrb w9,[x8, #0x1cb]
  0046f22c  adrp x8,0x970000
  0046f230  add x8,x8,#0x1c8
  0046f234  cbz w9,0x0056f268
  0046f238  ldrb w9,[x8]
  0046f23c  mov w10,#0x31
  0046f240  ldrb w11,[x8, #0x1]
  0046f244  ldrb w13,[x8, #0x2]
  0046f248  mov w12,#0xc9
  0046f24c  strb wzr,[x8, #0x3]
  0046f250  eor w9,w9,w10
  0046f254  eor w10,w11,w12
  0046f258  strb w9,[x8]
  0046f25c  eor w9,w13,#0xfffffff3
  0046f260  strb w10,[x8, #0x1]
  0046f264  strb w9,[x8, #0x2]
  0046f268  add x0,x8,#0x9e8
  0046f26c  str x8,[x8, #0x9e0]
  0046f270  bl 0x00850a04
  0046f274  mov x0,x20
  0046f278  b 0x0056dbe0
  0046f27c  adrp x0,0x970000
  0046f280  add x0,x0,#0x258
  0046f284  bl 0x008508d4
  0046f288  cbz w0,0x0056dc5c
  0046f28c  bl 0x00570b68
  0046f290  mov w9,#0xaaab
  0046f294  adrp x8,0x971000
  0046f298  add x8,x8,#0x4a8
  0046f29c  movk w9,#0x3faa, LSL #16
  0046f2a0  str x0,[x8]
  0046f2a4  str w9,[x8, #0x8]
  0046f2a8  bl 0x00570c04
  0046f2ac  mov w9,#0x8e39
  0046f2b0  adrp x8,0x971000
  0046f2b4  add x8,x8,#0x4b8
  0046f2b8  movk w9,#0x3fe3, LSL #16
  0046f2bc  str x0,[x8]
  0046f2c0  str w9,[x8, #0x8]
  0046f2c4  bl 0x00570ca0
  0046f2c8  adrp x8,0x971000
  0046f2cc  add x8,x8,#0x4c8
  0046f2d0  mov w9,#0x40000000
  0046f2d4  str x0,[x8]
  0046f2d8  str w9,[x8, #0x8]
  0046f2dc  bl 0x00570d3c
  0046f2e0  adrp x8,0x971000
  0046f2e4  add x8,x8,#0x4d8
  0046f2e8  mov w9,#0x5555
  0046f2ec  str x0,[x8]
  0046f2f0  movk w9,#0x4015, LSL #16
  0046f2f4  adrp x0,0x970000
  0046f2f8  add x0,x0,#0x258
  0046f2fc  str w9,[x8, #0x8]
  0046f300  bl 0x00850a04
  0046f304  b 0x0056dc5c
  0046f308  adrp x20,0x970000
  0046f30c  add x20,x20,#0x260
  0046f310  mov x0,x20
  0046f314  bl 0x008508d4
  0046f318  cbz w0,0x0056dc6c
  0046f31c  adrp x8,0x971000
  0046f320  add x8,x8,#0x4a8
  0046f324  mov x0,x20
  0046f328  ldr x9,[x8]
  0046f32c  ldr x10,[x8, #0x10]
  0046f330  ldr x11,[x8, #0x20]
  0046f334  ldr x8,[x8, #0x30]
  0046f338  str x9,[x20, #0xde0]
  0046f33c  str x10,[x20, #0xde8]
  0046f340  str x11,[x20, #0xdf0]
  0046f344  str x8,[x20, #0xdf8]
  0046f348  bl 0x00850a04
  0046f34c  b 0x0056dc6c
  0046f350  adrp x0,0x970000
  0046f354  add x0,x0,#0x5e0
  0046f358  bl 0x008508d4
  0046f35c  cbz w0,0x0056dce4
  0046f360  bl 0x00575c18
  0046f364  add x20,x22,#0xb8f
  0046f368  mov x0,x20
  0046f36c  bl 0x00575e2c
  0046f370  mov x0,x22
  0046f374  str x20,[x0], #0x8
  0046f378  bl 0x00850a04
  0046f37c  b 0x0056dce4
  0046f380  adrp x0,0x970000
  0046f384  add x0,x0,#0x5f8
  0046f388  bl 0x008508d4
  0046f38c  cbz w0,0x0056dd20
  0046f390  bl 0x00575e74
  0046f394  adrp x0,0x970000
  0046f398  add x0,x0,#0xe16
  0046f39c  bl 0x00575f54
  0046f3a0  mov x8,x22
  0046f3a4  str x0,[x8], #0x8
  0046f3a8  mov x0,x8
  0046f3ac  bl 0x00850a04
  0046f3b0  b 0x0056dd20
  0046f3b4  adrp x0,0x970000
  0046f3b8  add x0,x0,#0x628
  0046f3bc  bl 0x008508d4
  0046f3c0  cbz w0,0x0056dd94
  0046f3c4  bl 0x005762e8
  0046f3c8  add x20,x21,#0xb05
  0046f3cc  mov x0,x20
  0046f3d0  bl 0x005764e0
  0046f3d4  mov x0,x21
  0046f3d8  str x20,[x0], #0x8
  0046f3dc  bl 0x00850a04
  0046f3e0  b 0x0056dd94
  0046f3e4  adrp x0,0x970000
  0046f3e8  add x0,x0,#0x640
  0046f3ec  bl 0x008508d4
  0046f3f0  cbz w0,0x0056ddb4
  0046f3f4  bl 0x0057650c
  0046f3f8  adrp x0,0x970000
  0046f3fc  add x0,x0,#0xd60
  0046f400  bl 0x005765a4
  0046f404  mov x8,x20
  0046f408  str x0,[x8], #0x8
  0046f40c  mov x0,x8
  0046f410  bl 0x00850a04
  0046f414  b 0x0056ddb4
  0046f418  adrp x8,0x970000
  0046f41c  add x8,x8,#0x658
  0046f420  mov x20,x0
  0046f424  mov x0,x8
  0046f428  bl 0x008508d4
  0046f42c  mov w8,w0
  0046f430  mov x0,x20
  0046f434  cbz w8,0x0056ddc0
  0046f438  bl 0x00576614
  0046f43c  adrp x0,0x970000
  0046f440  add x0,x0,#0x1f4
  0046f444  bl 0x0057669c
  0046f448  adrp x8,0x970000
  0046f44c  add x8,x8,#0x650
  0046f450  str x0,[x8], #0x8
  0046f454  mov x0,x8
  0046f458  bl 0x00850a04
  0046f45c  mov x0,x20
  0046f460  b 0x0056ddc0
  0046f464  adrp x0,0x970000
  0046f468  add x0,x0,#0x670
  0046f46c  bl 0x008508d4
  0046f470  cbz w0,0x0056ddfc
  0046f474  bl 0x005766ec
  0046f478  add x20,x21,#0x974
  0046f47c  mov x0,x20
  0046f480  bl 0x005768e0
  0046f484  mov x0,x21
  0046f488  str x20,[x0], #0x8
  0046f48c  bl 0x00850a04
  0046f490  b 0x0056ddfc
  0046f494  adrp x0,0x970000
  0046f498  add x0,x0,#0x688
  0046f49c  bl 0x008508d4
  0046f4a0  cbz w0,0x0056de1c
  0046f4a4  bl 0x00576950
  0046f4a8  adrp x0,0x970000
  0046f4ac  add x0,x0,#0xce0
  0046f4b0  bl 0x005769e0
  0046f4b4  mov x8,x20
  0046f4b8  str x0,[x8], #0x8
  0046f4bc  mov x0,x8
  0046f4c0  bl 0x00850a04
  0046f4c4  b 0x0056de1c
  0046f4c8  adrp x0,0x970000
  0046f4cc  add x0,x0,#0x6a0
  0046f4d0  bl 0x008508d4
  0046f4d4  cbz w0,0x0056de3c
  0046f4d8  bl 0x00576a44
  0046f4dc  adrp x0,0x970000
  0046f4e0  add x0,x0,#0xcf0
  0046f4e4  bl 0x00576ad4
  0046f4e8  mov x8,x20
  0046f4ec  str x0,[x8], #0x8
  0046f4f0  mov x0,x8
  0046f4f4  bl 0x00850a04
  0046f4f8  b 0x0056de3c
  0046f4fc  adrp x8,0x970000
  0046f500  add x8,x8,#0x6b8
  0046f504  mov x21,x0
  0046f508  mov x0,x8
  0046f50c  bl 0x008508d4
  0046f510  mov w8,w0
  0046f514  mov x0,x21
  0046f518  cbz w8,0x0056de50
  0046f51c  bl 0x00576b38
  0046f520  adrp x0,0x970000
  0046f524  add x0,x0,#0x1fc
  0046f528  bl 0x00576bc0
  0046f52c  mov x8,x20
  0046f530  str x0,[x8], #0x8
  0046f534  mov x0,x8
  0046f538  bl 0x00850a04
  0046f53c  mov x0,x21
  0046f540  b 0x0056de50
  0046f544  adrp x0,0x970000
  0046f548  add x0,x0,#0x6d0
  0046f54c  bl 0x008508d4
  0046f550  cbz w0,0x0056de8c
  0046f554  bl 0x00576c10
  0046f558  adrp x0,0x970000
  0046f55c  add x0,x0,#0xd00
  0046f560  bl 0x00576ca0
  0046f564  mov x8,x20
  0046f568  str x0,[x8], #0x8
  0046f56c  mov x0,x8
  0046f570  bl 0x00850a04
  0046f574  b 0x0056de8c
  0046f578  adrp x0,0x970000
  0046f57c  add x0,x0,#0x6e8
  0046f580  bl 0x008508d4
  0046f584  cbz w0,0x0056deac
  0046f588  bl 0x00576d04
  0046f58c  adrp x0,0x970000
  0046f590  add x0,x0,#0xd70
  0046f594  bl 0x00576d9c
  0046f598  mov x8,x20
  0046f59c  str x0,[x8], #0x8
  0046f5a0  mov x0,x8
  0046f5a4  bl 0x00850a04
  0046f5a8  b 0x0056deac
  0046f5ac  adrp x8,0x970000
  0046f5b0  add x8,x8,#0x700
  0046f5b4  mov x21,x0
  0046f5b8  mov x0,x8
  0046f5bc  bl 0x008508d4
  0046f5c0  mov w8,w0
  0046f5c4  mov x0,x21
  0046f5c8  cbz w8,0x0056dec0
  0046f5cc  bl 0x00576e10
  0046f5d0  adrp x0,0x970000
  0046f5d4  add x0,x0,#0x204
  0046f5d8  bl 0x00576e98
  0046f5dc  mov x8,x20
  0046f5e0  str x0,[x8], #0x8
  0046f5e4  mov x0,x8
  0046f5e8  bl 0x00850a04
  0046f5ec  mov x0,x21
  0046f5f0  b 0x0056dec0
  0046f5f4  adrp x0,0x970000
  0046f5f8  add x0,x0,#0x718
  0046f5fc  bl 0x008508d4
  0046f600  cbz w0,0x0056def8
  0046f604  bl 0x00576ee8
  0046f608  add x20,x21,#0x85a
  0046f60c  mov x0,x20
  0046f610  bl 0x005770bc
  0046f614  mov x0,x21
  0046f618  str x20,[x0], #0x8
  0046f61c  bl 0x00850a04
  0046f620  b 0x0056def8
  0046f624  adrp x0,0x970000
  0046f628  add x0,x0,#0x730
  0046f62c  bl 0x008508d4
  0046f630  cbz w0,0x0056df18
  0046f634  bl 0x00577114
  0046f638  adrp x0,0x970000
  0046f63c  add x0,x0,#0xcb0
  0046f640  bl 0x005771a4
  0046f644  mov x8,x20
  0046f648  str x0,[x8], #0x8
  0046f64c  mov x0,x8
  0046f650  bl 0x00850a04
  0046f654  b 0x0056df18
  0046f658  adrp x8,0x970000
  0046f65c  add x8,x8,#0x748
  0046f660  mov x21,x0
  0046f664  mov x0,x8
  0046f668  bl 0x008508d4
  0046f66c  mov w8,w0
  0046f670  mov x0,x21
  0046f674  cbz w8,0x0056df2c
  0046f678  bl 0x005771f8
  0046f67c  adrp x0,0x970000
  0046f680  add x0,x0,#0x20c
  0046f684  bl 0x00577280
  0046f688  mov x8,x20
  0046f68c  str x0,[x8], #0x8
  0046f690  mov x0,x8
  0046f694  bl 0x00850a04
  0046f698  mov x0,x21
  0046f69c  b 0x0056df2c
  0046f6a0  adrp x0,0x970000
  0046f6a4  add x0,x0,#0x760
  0046f6a8  bl 0x008508d4
  0046f6ac  cbz w0,0x0056df64
  0046f6b0  bl 0x005772cc
  0046f6b4  add x20,x21,#0x76a
  0046f6b8  mov x0,x20
  0046f6bc  bl 0x00577474
  0046f6c0  mov x0,x21
  0046f6c4  str x20,[x0], #0x8
  0046f6c8  bl 0x00850a04
  0046f6cc  b 0x0056df64
  0046f6d0  adrp x0,0x970000
  0046f6d4  add x0,x0,#0x778
  0046f6d8  bl 0x008508d4
  0046f6dc  cbz w0,0x0056df84
  0046f6e0  bl 0x005774c8
  0046f6e4  adrp x0,0x970000
  0046f6e8  add x0,x0,#0xc20
  0046f6ec  bl 0x00577554
  0046f6f0  mov x8,x20
  0046f6f4  str x0,[x8], #0x8
  0046f6f8  mov x0,x8
  0046f6fc  bl 0x00850a04
  0046f700  b 0x0056df84
  0046f704  adrp x8,0x970000
  0046f708  add x8,x8,#0x790
  0046f70c  mov x21,x0
  0046f710  mov x0,x8
  0046f714  bl 0x008508d4
  0046f718  mov w8,w0
  0046f71c  mov x0,x21
  0046f720  cbz w8,0x0056df98
  0046f724  bl 0x005775a8
  0046f728  adrp x0,0x970000
  0046f72c  add x0,x0,#0x214
  0046f730  bl 0x00577630
  0046f734  mov x8,x20
  0046f738  str x0,[x8], #0x8
  0046f73c  mov x0,x8
  0046f740  bl 0x00850a04
  0046f744  mov x0,x21
  0046f748  b 0x0056df98
  0046f74c  adrp x0,0x970000
  0046f750  add x0,x0,#0x7a8
  0046f754  bl 0x008508d4
  0046f758  cbz w0,0x0056dfd0
  0046f75c  bl 0x00577680
  0046f760  adrp x20,0x971000
  0046f764  add x20,x20,#0x1d5
  0046f768  mov x0,x20
  0046f76c  bl 0x005778b0
  0046f770  mov x0,x21
  0046f774  str x20,[x0], #0x8
  0046f778  bl 0x00850a04
  0046f77c  b 0x0056dfd0
  0046f780  adrp x0,0x970000
  0046f784  add x0,x0,#0x7c0
  0046f788  bl 0x008508d4
  0046f78c  cbz w0,0x0056dff0
  0046f790  bl 0x00577908
  0046f794  adrp x0,0x970000
  0046f798  add x0,x0,#0xd10
  0046f79c  bl 0x00577998
  0046f7a0  mov x8,x20
  0046f7a4  str x0,[x8], #0x8
  0046f7a8  mov x0,x8
  0046f7ac  bl 0x00850a04
  0046f7b0  b 0x0056dff0
  0046f7b4  adrp x8,0x970000
  0046f7b8  add x8,x8,#0x7d8
  0046f7bc  mov x21,x0
  0046f7c0  mov x0,x8
  0046f7c4  bl 0x008508d4
  0046f7c8  mov w8,w0
  0046f7cc  mov x0,x21
  0046f7d0  cbz w8,0x0056e004
  0046f7d4  bl 0x005779fc
  0046f7d8  adrp x0,0x970000
  0046f7dc  add x0,x0,#0x21c
  0046f7e0  bl 0x00577a84
  0046f7e4  mov x8,x20
  0046f7e8  str x0,[x8], #0x8
  0046f7ec  mov x0,x8
  0046f7f0  bl 0x00850a04
  0046f7f4  mov x0,x21
  0046f7f8  b 0x0056e004
  0046f7fc  adrp x0,0x970000
  0046f800  add x0,x0,#0x7f0
  0046f804  bl 0x008508d4
  0046f808  cbz w0,0x0056e040
  0046f80c  bl 0x00577ad4
  0046f810  adrp x8,0x971000
  0046f814  ldrb w9,[x8, #0x335]
  0046f818  adrp x8,0x971000
  0046f81c  add x8,x8,#0x308
  0046f820  cbz w9,0x0056f8a4
  0046f824  adrp x9,0x16b000
  0046f828  ldp d1,d2,[x8]
  0046f82c  ldr d0,[x9, #0x378]
  0046f830  ldrb w9,[x8, #0x28]
  0046f834  mov w10,#0xe5
  0046f838  ldrb w11,[x8, #0x29]
  0046f83c  ldp d3,d4,[x8, #0x10]
  0046f840  eor v1.8B,v1.8B,v0.8B
  0046f844  eor v2.8B,v2.8B,v0.8B
  0046f848  eor w9,w9,w10
  0046f84c  ldrb w10,[x8, #0x2a]
  0046f850  strb w9,[x8, #0x28]
  0046f854  eor w9,w11,#0xfffffffb
  0046f858  mov w11,#0xa9
  0046f85c  ldrb w12,[x8, #0x2b]
  0046f860  strb w9,[x8, #0x29]
  0046f864  stp d1,d2,[x8]
  0046f868  ldr d1,[x8, #0x20]
  0046f86c  eor w9,w10,w11
  0046f870  eor v3.8B,v3.8B,v0.8B
  0046f874  eor v4.8B,v4.8B,v0.8B
  0046f878  strb w9,[x8, #0x2a]
  0046f87c  eor v0.8B,v1.8B,v0.8B
  0046f880  eor w9,w12,#0xffffffc7
  0046f884  ldrb w10,[x8, #0x2c]
  0046f888  strb w9,[x8, #0x2b]
  0046f88c  mov w9,#0x45
  0046f890  eor w9,w10,w9
  0046f894  stp d3,d4,[x8, #0x10]
  0046f898  str d0,[x8, #0x20]
  0046f89c  strb w9,[x8, #0x2c]
  0046f8a0  strb wzr,[x8, #0x2d]
  0046f8a4  mov x0,x20
  0046f8a8  str x8,[x0], #0x8
  0046f8ac  bl 0x00850a04
  0046f8b0  b 0x0056e040
  0046f8b4  adrp x0,0x970000
  0046f8b8  add x0,x0,#0x808
  0046f8bc  bl 0x008508d4
  0046f8c0  cbz w0,0x0056e060
  0046f8c4  bl 0x00577d44
  0046f8c8  add x20,x21,#0x64d
  0046f8cc  mov x0,x20
  0046f8d0  bl 0x00577ed4
  0046f8d4  mov x0,x21
  0046f8d8  str x20,[x0], #0x8
  0046f8dc  bl 0x00850a04
  0046f8e0  b 0x0056e060
  0046f8e4  adrp x8,0x970000
  0046f8e8  add x8,x8,#0x820
  0046f8ec  mov x21,x0
  0046f8f0  mov x0,x8
  0046f8f4  bl 0x008508d4
  0046f8f8  mov w8,w0
  0046f8fc  mov x0,x21
  0046f900  cbz w8,0x0056e074
  0046f904  bl 0x00577f18
  0046f908  adrp x0,0x970000
  0046f90c  add x0,x0,#0x224
  0046f910  bl 0x00577fa0
  0046f914  mov x8,x20
  0046f918  str x0,[x8], #0x8
  0046f91c  mov x0,x8
  0046f920  bl 0x00850a04
  0046f924  mov x0,x21
  0046f928  b 0x0056e074
  0046f92c  adrp x0,0x970000
  0046f930  add x0,x0,#0x838
  0046f934  bl 0x008508d4
  0046f938  cbz w0,0x0056e0ac
  0046f93c  bl 0x00577ff0
  0046f940  adrp x8,0x971000
  0046f944  ldrb w9,[x8, #0x304]
  0046f948  adrp x8,0x971000
  0046f94c  add x8,x8,#0x2d8
  0046f950  cbz w9,0x0056f9c0
  0046f954  adrp x9,0x168000
  0046f958  ldp d1,d2,[x8]
  0046f95c  ldr d0,[x9, #0x18]
  0046f960  ldrb w9,[x8, #0x28]
  0046f964  ldrb w10,[x8, #0x29]
  0046f968  ldp d3,d4,[x8, #0x10]
  0046f96c  ldrb w11,[x8, #0x2a]
  0046f970  eor v1.8B,v1.8B,v0.8B
  0046f974  eor v2.8B,v2.8B,v0.8B
  0046f978  eor w9,w9,#0xffffffe1
  0046f97c  strb w9,[x8, #0x28]
  0046f980  mov w9,#0x29
  0046f984  eor w10,w10,#0x7f
  0046f988  strb w10,[x8, #0x29]
  0046f98c  eor w10,w11,w9
  0046f990  stp d1,d2,[x8]
  0046f994  ldr d1,[x8, #0x20]
  0046f998  eor v2.8B,v3.8B,v0.8B
  0046f99c  eor v3.8B,v4.8B,v0.8B
  0046f9a0  strb w10,[x8, #0x2a]
  0046f9a4  ldrb w10,[x8, #0x2b]
  0046f9a8  eor v0.8B,v1.8B,v0.8B
  0046f9ac  strb wzr,[x8, #0x2c]
  0046f9b0  eor w9,w10,w9
  0046f9b4  stp d2,d3,[x8, #0x10]
  0046f9b8  str d0,[x8, #0x20]
  0046f9bc  strb w9,[x8, #0x2b]
  0046f9c0  adrp x0,0x970000
  0046f9c4  add x0,x0,#0x830
  0046f9c8  str x8,[x0], #0x8
  0046f9cc  bl 0x00850a04
  0046f9d0  b 0x0056e0ac
  0046f9d4  adrp x0,0x970000
  0046f9d8  add x0,x0,#0x850
  0046f9dc  bl 0x008508d4
  0046f9e0  cbz w0,0x0056e10c
  0046f9e4  bl 0x00578258
  0046f9e8  adrp x0,0x970000
  0046f9ec  add x0,x0,#0xc60
  0046f9f0  bl 0x0035d700
  0046f9f4  mov x8,x20
  0046f9f8  str x0,[x8], #0x8
  0046f9fc  mov x0,x8
  0046fa00  bl 0x00850a04
  0046fa04  b 0x0056e10c
  0046fa08  adrp x0,0x970000
  0046fa0c  add x0,x0,#0x868
  0046fa10  bl 0x008508d4
  0046fa14  cbz w0,0x0056e12c
  0046fa18  bl 0x005782e0
  0046fa1c  adrp x0,0x970000
  0046fa20  add x0,x0,#0xc70
  0046fa24  bl 0x004fe554
  0046fa28  mov x8,x20
  0046fa2c  str x0,[x8], #0x8
  0046fa30  mov x0,x8
  0046fa34  bl 0x00850a04
  0046fa38  b 0x0056e12c
  0046fa3c  adrp x0,0x970000
  0046fa40  add x0,x0,#0x880
  0046fa44  bl 0x008508d4
  0046fa48  cbz w0,0x0056e144
  0046fa4c  bl 0x00578368
  0046fa50  adrp x0,0x970000
  0046fa54  add x0,x0,#0xd80
  0046fa58  bl 0x00578400
  0046fa5c  mov x8,x20
  0046fa60  str x0,[x8], #0x8
  0046fa64  mov x0,x8
  0046fa68  bl 0x00850a04
  0046fa6c  b 0x0056e144
  0046fa70  adrp x0,0x970000
  0046fa74  add x0,x0,#0x898
  0046fa78  bl 0x008508d4
  0046fa7c  cbz w0,0x0056e15c
  0046fa80  bl 0x00578474
  0046fa84  adrp x0,0x970000
  0046fa88  add x0,x0,#0xc80
  0046fa8c  bl 0x005784fc
  0046fa90  mov x8,x20
  0046fa94  str x0,[x8], #0x8
  0046fa98  mov x0,x8
  0046fa9c  bl 0x00850a04
  0046faa0  b 0x0056e15c
  0046faa4  adrp x0,0x970000
  0046faa8  add x0,x0,#0x8b0
  0046faac  bl 0x008508d4
  0046fab0  cbz w0,0x0056e174
  0046fab4  bl 0x00578564
  0046fab8  adrp x0,0x970000
  0046fabc  add x0,x0,#0xcc0
  0046fac0  bl 0x005785f4
  0046fac4  mov x8,x20
  0046fac8  str x0,[x8], #0x8
  0046facc  mov x0,x8
  0046fad0  bl 0x00850a04
  0046fad4  b 0x0056e174
  0046fad8  adrp x0,0x970000
  0046fadc  add x0,x0,#0x8c8
  0046fae0  bl 0x008508d4
  0046fae4  cbz w0,0x0056e18c
  0046fae8  bl 0x00578648
  0046faec  add x20,x21,#0x676
  0046faf0  mov x0,x20
  0046faf4  bl 0x00578808
  0046faf8  mov x0,x21
  0046fafc  str x20,[x0], #0x8
  0046fb00  bl 0x00850a04
  0046fb04  b 0x0056e18c
  0046fb08  adrp x0,0x970000
  0046fb0c  add x0,x0,#0x8e0
  0046fb10  bl 0x008508d4
  0046fb14  cbz w0,0x0056e1a4
  0046fb18  bl 0x00578844
  0046fb1c  adrp x0,0x970000
  0046fb20  add x0,x0,#0xc30
  0046fb24  bl 0x005788d0
  0046fb28  mov x8,x20
  0046fb2c  str x0,[x8], #0x8
  0046fb30  mov x0,x8
  0046fb34  bl 0x00850a04
  0046fb38  b 0x0056e1a4
  0046fb3c  adrp x0,0x970000
  0046fb40  add x0,x0,#0x8f8
  0046fb44  bl 0x008508d4
  0046fb48  cbz w0,0x0056e1bc
  0046fb4c  bl 0x00578928
  0046fb50  adrp x0,0x970000
  0046fb54  add x0,x0,#0xe28
  0046fb58  bl 0x00578a08
  0046fb5c  mov x8,x20
  0046fb60  str x0,[x8], #0x8
  0046fb64  mov x0,x8
  0046fb68  bl 0x00850a04
  0046fb6c  b 0x0056e1bc
  0046fb70  adrp x0,0x970000
  0046fb74  add x0,x0,#0x910
  0046fb78  bl 0x008508d4
  0046fb7c  cbz w0,0x0056e1d4
  0046fb80  bl 0x00578ae4
  0046fb84  adrp x0,0x970000
  0046fb88  add x0,x0,#0xc40
  0046fb8c  bl 0x00578b70
  0046fb90  mov x8,x20
  0046fb94  str x0,[x8], #0x8
  0046fb98  mov x0,x8
  0046fb9c  bl 0x00850a04
  0046fba0  b 0x0056e1d4
  0046fba4  adrp x0,0x970000
  0046fba8  add x0,x0,#0x928
  0046fbac  bl 0x008508d4
  0046fbb0  cbz w0,0x0056e1ec
  0046fbb4  bl 0x00578bc4
  0046fbb8  adrp x0,0x970000
  0046fbbc  add x0,x0,#0xc90
  0046fbc0  bl 0x00539580
  0046fbc4  mov x8,x20
  0046fbc8  str x0,[x8], #0x8
  0046fbcc  mov x0,x8
  0046fbd0  bl 0x00850a04
  0046fbd4  b 0x0056e1ec
  0046fbd8  adrp x0,0x970000
  0046fbdc  add x0,x0,#0x940
  0046fbe0  bl 0x008508d4
  0046fbe4  cbz w0,0x0056e200
  0046fbe8  bl 0x00578c4c
  0046fbec  adrp x0,0x970000
  0046fbf0  add x0,x0,#0xd20
  0046fbf4  bl 0x00578cdc
  0046fbf8  mov x8,x21
  0046fbfc  str x0,[x8], #0x8
  0046fc00  mov x0,x8
  0046fc04  bl 0x00850a04
  0046fc08  b 0x0056e200
  0046fc0c  adrp x0,0x970000
  0046fc10  add x0,x0,#0x958
  0046fc14  bl 0x008508d4
  0046fc18  cbz w0,0x0056e218
  0046fc1c  bl 0x00578d3c
  0046fc20  add x21,x22,#0x510
  0046fc24  mov x0,x21
  0046fc28  bl 0x00578ecc
  0046fc2c  mov x0,x22
  0046fc30  str x21,[x0], #0x8
  0046fc34  bl 0x00850a04
  0046fc38  b 0x0056e218
  0046fc3c  adrp x0,0x970000
  0046fc40  add x0,x0,#0x970
  0046fc44  bl 0x008508d4
  0046fc48  cbz w0,0x0056e22c
  0046fc4c  bl 0x00578f10
  0046fc50  adrp x0,0x970000
  0046fc54  add x0,x0,#0xda0
  0046fc58  bl 0x00578f8c
  0046fc5c  mov x8,x23
  0046fc60  str x0,[x8], #0x8
  0046fc64  mov x0,x8
  0046fc68  bl 0x00850a04
  0046fc6c  b 0x0056e22c
  0046fc70  adrp x0,0x970000
  0046fc74  add x0,x0,#0x988
  0046fc78  bl 0x008508d4
  0046fc7c  cbz w0,0x0056e238
  0046fc80  bl 0x0057900c
  0046fc84  adrp x0,0x970000
  0046fc88  add x0,x0,#0xca0
  0046fc8c  bl 0x00579094
  0046fc90  adrp x8,0x970000
  0046fc94  add x8,x8,#0x980
  0046fc98  str x0,[x8], #0x8
  0046fc9c  mov x0,x8
  0046fca0  bl 0x00850a04
  0046fca4  b 0x0056e238
  0046fca8  adrp x0,0x970000
  0046fcac  add x0,x0,#0x520
  0046fcb0  bl 0x008508d4
  0046fcb4  cbz w0,0x0056e4b8
  0046fcb8  bl 0x005752c4
  0046fcbc  adrp x8,0x971000
  0046fcc0  ldrb w9,[x8, #0x367]
  0046fcc4  adrp x8,0x971000
  0046fcc8  add x8,x8,#0x338
  0046fccc  cbz w9,0x0056fd68
  0046fcd0  ldrb w10,[x8, #0x28]
  0046fcd4  adrp x9,0x163000
  0046fcd8  mov w11,#0x8d
  0046fcdc  ldr d2,[x9, #0x2e8]
  0046fce0  ldrb w9,[x8, #0x29]
  0046fce4  strb wzr,[x8, #0x2f]
  0046fce8  eor w10,w10,w11
  0046fcec  mov w11,#0x7b
  0046fcf0  strb w10,[x8, #0x28]
  0046fcf4  ldrb w10,[x8, #0x2a]
  0046fcf8  eor w9,w9,w11
  0046fcfc  ldp d0,d1,[x8]
  0046fd00  mov w11,#0x59
  0046fd04  strb w9,[x8, #0x29]
  0046fd08  eor w9,w10,w11
  0046fd0c  ldrb w10,[x8, #0x2d]
  0046fd10  strb w9,[x8, #0x2a]
  0046fd14  ldrb w9,[x8, #0x2b]
  0046fd18  eor v0.8B,v0.8B,v2.8B
  0046fd1c  eor v1.8B,v1.8B,v2.8B
  0046fd20  mvn w10,w10
  0046fd24  ldp d3,d4,[x8, #0x10]
  0046fd28  eor w9,w9,#0xffffffdf
  0046fd2c  strb w9,[x8, #0x2b]
  0046fd30  ldrb w9,[x8, #0x2c]
  0046fd34  stp d0,d1,[x8]
  0046fd38  eor v0.8B,v3.8B,v2.8B
  0046fd3c  ldr d3,[x8, #0x20]
  0046fd40  eor w9,w9,w11
  0046fd44  eor v1.8B,v4.8B,v2.8B
  0046fd48  strb w9,[x8, #0x2c]
  0046fd4c  ldrb w9,[x8, #0x2e]
  0046fd50  eor v2.8B,v3.8B,v2.8B
  0046fd54  strb w10,[x8, #0x2d]
  0046fd58  eor w9,w9,#0x55555555
  0046fd5c  stp d0,d1,[x8, #0x10]
  0046fd60  str d2,[x8, #0x20]
  0046fd64  strb w9,[x8, #0x2e]
  0046fd68  mov x0,x19
  0046fd6c  str x8,[x0], #0x8
  0046fd70  bl 0x00850a04
  0046fd74  b 0x0056e4b8
  0046fd78  adrp x0,0x970000
  0046fd7c  add x0,x0,#0x538
  0046fd80  bl 0x008508d4
  0046fd84  cbz w0,0x0056e4d8
  0046fd88  bl 0x00575544
  0046fd8c  adrp x0,0x970000
  0046fd90  add x0,x0,#0xc50
  0046fd94  bl 0x005755cc
  0046fd98  mov x8,x19
  0046fd9c  str x0,[x8], #0x8
  0046fda0  mov x0,x8
  0046fda4  bl 0x00850a04
  0046fda8  b 0x0056e4d8
  0046fdac  adrp x8,0x970000
  0046fdb0  add x8,x8,#0x550
  0046fdb4  mov x20,x0
  0046fdb8  mov x0,x8
  0046fdbc  bl 0x008508d4
  0046fdc0  mov w8,w0
  0046fdc4  mov x0,x20
  0046fdc8  cbz w8,0x0056e4ec
  0046fdcc  bl 0x0057562c
  0046fdd0  adrp x0,0x970000
  0046fdd4  add x0,x0,#0x1d4
  0046fdd8  bl 0x003b64b4
  0046fddc  mov x8,x19
  0046fde0  str x0,[x8], #0x8
  0046fde4  mov x0,x8
  0046fde8  bl 0x00850a04
  0046fdec  mov x0,x20
  0046fdf0  b 0x0056e4ec
  0046fdf4  adrp x0,0x970000
  0046fdf8  add x0,x0,#0x568
  0046fdfc  bl 0x008508d4
  0046fe00  cbz w0,0x0056e528
  0046fe04  bl 0x005756b4
  0046fe08  adrp x8,0x971000
  0046fe0c  ldrb w9,[x8, #0x530]
  0046fe10  adrp x8,0x971000
  0046fe14  add x8,x8,#0x4f0
  0046fe18  cbz w9,0x0056fe48
  0046fe1c  adrp x9,0x161000
  0046fe20  ldp q1,q2,[x8]
  0046fe24  ldp q3,q4,[x8, #0x20]
  0046fe28  ldr q0,[x9, #0x160]
  0046fe2c  strb wzr,[x8, #0x40]
  0046fe30  eor v1.16B,v1.16B,v0.16B
  0046fe34  eor v2.16B,v2.16B,v0.16B
  0046fe38  eor v3.16B,v3.16B,v0.16B
  0046fe3c  eor v0.16B,v4.16B,v0.16B
  0046fe40  stp q1,q2,[x8]
  0046fe44  stp q3,q0,[x8, #0x20]
  0046fe48  adrp x0,0x970000
  0046fe4c  add x0,x0,#0x560
  0046fe50  str x8,[x0], #0x8
  0046fe54  bl 0x00850a04
  0046fe58  b 0x0056e528
  0046fe5c  adrp x0,0x970000
  0046fe60  add x0,x0,#0x490
  0046fe64  bl 0x008508d4
  0046fe68  cbz w0,0x0056e820
  0046fe6c  bl 0x0057489c
  0046fe70  adrp x19,0x970000
  0046fe74  add x19,x19,#0x488
  0046fe78  add x20,x19,#0xb1a
  0046fe7c  mov x0,x20
  0046fe80  bl 0x00574a80
  0046fe84  str x20,[x19], #0x8
  0046fe88  mov x0,x19
  0046fe8c  bl 0x00850a04
  0046fe90  b 0x0056e820
  0046fe94  adrp x0,0x970000
  0046fe98  add x0,x0,#0x4d8
  0046fe9c  bl 0x008508d4
  0046fea0  cbz w0,0x0056e8a4
  0046fea4  bl 0x00574d78
  0046fea8  adrp x19,0x970000
  0046feac  add x19,x19,#0x4d0
  0046feb0  add x20,x19,#0xc34
  0046feb4  mov x0,x20
  0046feb8  bl 0x00574f70
  0046febc  str x20,[x19], #0x8
  0046fec0  mov x0,x19
  0046fec4  bl 0x00850a04
  0046fec8  b 0x0056e8a4
  0046fecc  adrp x0,0x970000
  0046fed0  add x0,x0,#0xb08
  0046fed4  bl 0x008508d4
  0046fed8  cbz w0,0x0056e550
  0046fedc  bl 0x0057a504
  0046fee0  add x19,x20,#0x4fb
  0046fee4  mov x0,x19
  0046fee8  bl 0x0057a6f8
  0046feec  mov x0,x20
  0046fef0  str x19,[x0], #0x8
  0046fef4  bl 0x00850a04
  0046fef8  b 0x0056e550
  0046fefc  adrp x0,0x970000
  0046ff00  add x0,x0,#0xb20
  0046ff04  bl 0x008508d4
  0046ff08  cbz w0,0x0056e570
  0046ff0c  bl 0x0057a770
  0046ff10  adrp x0,0x970000
  0046ff14  add x0,x0,#0xcd0
  0046ff18  bl 0x0057a800
  0046ff1c  mov x8,x19
  0046ff20  str x0,[x8], #0x8
  0046ff24  mov x0,x8
  0046ff28  bl 0x00850a04
  0046ff2c  b 0x0056e570
  0046ff30  adrp x8,0x970000
  0046ff34  add x8,x8,#0xb38
  0046ff38  mov x19,x0
  0046ff3c  mov x0,x8
  0046ff40  bl 0x008508d4
  0046ff44  mov w8,w0
  0046ff48  mov x0,x19
  0046ff4c  cbz w8,0x0056e57c
  0046ff50  bl 0x0057a854
  0046ff54  adrp x0,0x970000
  0046ff58  add x0,x0,#0x244
  0046ff5c  bl 0x0036041c
  0046ff60  adrp x8,0x970000
  0046ff64  add x8,x8,#0xb30
  0046ff68  str x0,[x8], #0x8
  0046ff6c  mov x0,x8
  0046ff70  bl 0x00850a04
  0046ff74  mov x0,x19
  0046ff78  b 0x0056e57c
  0046ff7c  adrp x0,0x970000
  0046ff80  add x0,x0,#0x418
  0046ff84  bl 0x008508d4
  0046ff88  cbz w0,0x0056e450
  0046ff8c  bl 0x00573d6c
  0046ff90  adrp x19,0x970000
  0046ff94  add x19,x19,#0x410
  0046ff98  add x20,x19,#0xc50
  0046ff9c  mov x0,x20
  0046ffa0  bl 0x00573f68
  0046ffa4  str x20,[x19], #0x8
  0046ffa8  mov x0,x19
  0046ffac  bl 0x00850a04
  0046ffb0  b 0x0056e450
  0046ffb4  adrp x0,0x970000
  0046ffb8  add x0,x0,#0xbe0
  0046ffbc  bl 0x008508d4
  0046ffc0  cbz w0,0x0056dc3c
  0046ffc4  bl 0x0057de80
  0046ffc8  adrp x8,0x971000
  0046ffcc  ldrb w9,[x8, #0x6f4]
  0046ffd0  adrp x8,0x971000
  0046ffd4  add x8,x8,#0x680
  0046ffd8  cbz w9,0x00570040
  0046ffdc  ldr s0,[x8, #0x70]
  0046ffe0  adrp x9,0x15f000
  0046ffe4  strb wzr,[x8, #0x74]
  0046ffe8  ldp q2,q3,[x8]
  0046ffec  ldr q1,[x9, #0x410]
  0046fff0  adrp x9,0x163000
  0046fff4  uxtl v0.8H,v0.8B
  0046fff8  ldr d4,[x9, #0xa10]
  0046fffc  ldp q5,q6,[x8, #0x20]
  00470000  eor v2.16B,v2.16B,v1.16B
  00470004  eor v3.16B,v3.16B,v1.16B
  00470008  eor v0.8B,v0.8B,v4.8B
  0047000c  ldp q4,q7,[x8, #0x40]
  00470010  eor v5.16B,v5.16B,v1.16B
  00470014  eor v6.16B,v6.16B,v1.16B
  00470018  stp q2,q3,[x8]
  0047001c  ldr q2,[x8, #0x60]
  00470020  xtn v0.8B,v0.8H
  00470024  eor v3.16B,v4.16B,v1.16B
  00470028  eor v4.16B,v7.16B,v1.16B
  0047002c  eor v1.16B,v2.16B,v1.16B
  00470030  stp q5,q6,[x8, #0x20]
  00470034  stp q3,q4,[x8, #0x40]
  00470038  str q1,[x8, #0x60]
  0047003c  str s0,[x8, #0x70]
  00470040  adrp x0,0x970000
  00470044  add x0,x0,#0xbd8
  00470048  str x8,[x0], #0x8
  0047004c  bl 0x00850a04
  00470050  b 0x0056dc3c
  00470054  adrp x0,0x970000
  00470058  add x0,x0,#0x460
  0047005c  bl 0x008508d4
  00470060  cbz w0,0x0056d868
  00470064  bl 0x00574628
  00470068  adrp x0,0x970000
  0047006c  add x0,x0,#0xdd0
  00470070  bl 0x0034eb54
  00470074  mov x8,x20
  00470078  str x0,[x8], #0x8
  0047007c  mov x0,x8
  00470080  bl 0x00850a04
  00470084  b 0x0056d868
  00470088  adrp x0,0x970000
  0047008c  add x0,x0,#0x4a8
  00470090  bl 0x008508d4
  00470094  cbz w0,0x0056e84c
  00470098  bl 0x00574ad8
  0047009c  adrp x0,0x970000
  004700a0  add x0,x0,#0xdf2
  004700a4  bl 0x00501b7c
  004700a8  adrp x8,0x970000
  004700ac  add x8,x8,#0x4a0
  004700b0  str x0,[x8], #0x8
  004700b4  mov x0,x8
  004700b8  bl 0x00850a04
  004700bc  b 0x0056e84c
  004700c0  adrp x0,0x970000
  004700c4  add x0,x0,#0x4f0
  004700c8  bl 0x008508d4
  004700cc  cbz w0,0x0056ea58
  004700d0  bl 0x00574f9c
  004700d4  adrp x19,0x970000
  004700d8  add x19,x19,#0x4e8
  004700dc  add x20,x19,#0xca2
  004700e0  mov x0,x20
  004700e4  bl 0x005751bc
  004700e8  str x20,[x19], #0x8
  004700ec  mov x0,x19
  004700f0  bl 0x00850a04
  004700f4  b 0x0056ea58
  0047063c  bl 0x008714c0
*/

/* ELF VA 0x00470640 | FUN_00570640 */

undefined8 * FUN_00570640(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0056ff1c with catch @ 00570644 */
                    /* catch() { ... } // from try @ 0056fed0 with catch @ 0057065c */
  if (((DAT_009703e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009703e8), iVar1 != 0)) {
    FUN_005738a8();
    if (DAT_009714a3 != '\0') {
      DAT_009714a3 = '\0';
      DAT_00971468 = DAT_00971468 ^ 0x9b77efa71fa53b3f;
      DAT_00971470 = DAT_00971470 ^ 0x9b77efa71fa53b3f;
      DAT_00971478 = DAT_00971478 ^ 0x9b77efa71fa53b3f;
      DAT_00971480 = DAT_00971480 ^ 0x9b77efa71fa53b3f;
      DAT_009714a0 = DAT_009714a0 ^ 0x3f;
      DAT_009714a1 = DAT_009714a1 ^ 0x3b;
      DAT_00971488 = DAT_00971488 ^ 0x9b77efa71fa53b3f;
      DAT_00971490 = DAT_00971490 ^ 0x9b77efa71fa53b3f;
      DAT_00971498 = DAT_00971498 ^ 0x9b77efa71fa53b3f;
      DAT_009714a2 = DAT_009714a2 ^ 0xa5;
                    /* catch() { ... } // from try @ 0056fe98 with catch @ 00570708 */
    }
    DAT_009703e0 = &DAT_00971468;
    FUN_00850a04(&DAT_009703e8);
                    /* catch() { ... } // from try @ 0056fe7c with catch @ 00570724 */
                    /* catch() { ... } // from try @ 0056fe54 with catch @ 00570738 */
    return DAT_009703e0;
  }
                    /* catch() { ... } // from try @ 0056fea8 with catch @ 0057066c */
  return DAT_009703e0;
}


/* ELF VA 0x00470754 | FUN_00570754 */

void FUN_00570754(long param_1)

{
                    /* catch() { ... } // from try @ 0056fe08 with catch @ 00570758 */
                    /* catch() { ... } // from try @ 0056fdf8 with catch @ 00570764 */
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
                    /* catch() { ... } // from try @ 0056fdb0 with catch @ 00570780 */
    return;
  }
                    /* catch() { ... } // from try @ 0056fd88 with catch @ 00570794 */
                    /* catch() { ... } // from try @ 0056fd64 with catch @ 005707a0 */
  free(*(void **)(param_1 + 0x48));
  return;
}


/* ELF VA 0x004707a4 | FUN_005707a4 */

undefined * FUN_005707a4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0056fd3c with catch @ 005707b4 */
                    /* catch() { ... } // from try @ 0056fce0 with catch @ 005707dc */
  if (((DAT_00970400 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970400), iVar1 != 0)) {
    FUN_00573b94();
    FUN_00573d24(&DAT_00970e3a);
                    /* catch() { ... } // from try @ 005700e8 with catch @ 00570804 */
    DAT_009703f8 = &DAT_00970e3a;
                    /* catch() { ... } // from try @ 005700cc with catch @ 00570808 */
                    /* catch() { ... } // from try @ 005700b0 with catch @ 0057080c */
    FUN_00850a04(&DAT_00970400);
                    /* catch() { ... } // from try @ 00570094 with catch @ 00570810 */
                    /* catch() { ... } // from try @ 00570078 with catch @ 00570814 */
                    /* catch() { ... } // from try @ 0057005c with catch @ 00570818 */
                    /* catch() { ... } // from try @ 00570040 with catch @ 0057081c */
                    /* catch() { ... } // from try @ 0056ffe4 with catch @ 00570820 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570af4 with catch @ 00570824
                        */
    return DAT_009703f8;
  }
                    /* catch() { ... } // from try @ 0056fd04 with catch @ 005707c4 */
  return DAT_009703f8;
}


/* ELF VA 0x00470840 | FUN_00570840 */

void FUN_00570840(long param_1)

{
  byte bVar1;
  
  if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
                    /* try { // try from 0057085c to 0067086f has its CatchHandler @ 00570c30 */
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    free(*(void **)(param_1 + 0x48));
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    free(*(void **)(param_1 + 0x30));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
                    /* try { // try from 005708a8 to 006708b3 has its CatchHandler @ 00570c18 */
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x004708b0 | FUN_005708b0 */

undefined8 FUN_005708b0(void)

{
  int iVar1;
  
                    /* try { // try from 005708b8 to 006708d3 has its CatchHandler @ 00570bc8 */
  if (((DAT_00970478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970478), iVar1 != 0)) {
    FUN_00574700();
                    /* try { // try from 00570904 to 0067091b has its CatchHandler @ 00570b94 */
    DAT_00970470 = FUN_005747d8(&DAT_00970de1);
    FUN_00850a04(&DAT_00970478);
                    /* try { // try from 00570920 to 0067093f has its CatchHandler @ 00570b78 */
    return DAT_00970470;
  }
                    /* try { // try from 005708e0 to 006708ef has its CatchHandler @ 00570bb4 */
  return DAT_00970470;
}


/* ELF VA 0x0047094c | FUN_0057094c */

undefined8 FUN_0057094c(void)

{
  int iVar1;
  
                    /* try { // try from 00570960 to 00670967 has its CatchHandler @ 00570b74 */
                    /* try { // try from 0057098c to 0067099f has its CatchHandler @ 00570c5c */
  if (((DAT_009704c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009704c0), iVar1 != 0)) {
    FUN_00574bb8();
    DAT_009704b8 = FUN_00574c98(&DAT_00970e04);
                    /* try { // try from 005709a8 to 006709bb has its CatchHandler @ 00570c58 */
    FUN_00850a04(&DAT_009704c0);
    return DAT_009704b8;
  }
                    /* try { // try from 00570970 to 00670983 has its CatchHandler @ 00570c60 */
  return DAT_009704b8;
}


/* ELF VA 0x004709e8 | FUN_005709e8 */

void FUN_005709e8(byte *param_1)

{
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
                    /* try { // try from 00570a0c to 00670a17 has its CatchHandler @ 00570b24 */
  if ((*param_1 & 1) == 0) {
                    /* try { // try from 00570a1c to 00670a2b has its CatchHandler @ 00570b48 */
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x00470a38 | FUN_00570a38 */

undefined8 * FUN_00570a38(void)

{
  int iVar1;
  
                    /* try { // try from 00570a50 to 00670a57 has its CatchHandler @ 00570b38 */
                    /* try { // try from 00570a6c to 00670a7b has its CatchHandler @ 00570b3c */
  if (((DAT_00970508 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970508), iVar1 != 0)) {
    FUN_00575210();
    if (DAT_00971674 != '\0') {
                    /* try { // try from 00570a9c to 00670aa3 has its CatchHandler @ 00570b34 */
      DAT_00971608 = DAT_00971608 ^ 0xd53df29ffdb7137;
      DAT_00971610 = DAT_00971610 ^ 0xd53df29ffdb7137;
      DAT_00971618 = DAT_00971618 ^ 0xd53df29ffdb7137;
      DAT_00971620 = DAT_00971620 ^ 0xd53df29ffdb7137;
                    /* try { // try from 00570abc to 00670acb has its CatchHandler @ 00570b64 */
      DAT_00971630 = DAT_00971630 ^ 0xd53df29ffdb7137;
      DAT_00971670 = DAT_00971670 ^ 0x37;
      DAT_00971628 = DAT_00971628 ^ 0xd53df29ffdb7137;
      DAT_00971671 = DAT_00971671 ^ 0x71;
                    /* try { // try from 00570aec to 00670af3 has its CatchHandler @ 00570b60 */
      DAT_00971640 = DAT_00971640 ^ 0xd53df29ffdb7137;
                    /* try { // try from 00570af4 to 00670c63 has its CatchHandler @ 00570824 */
      DAT_00971638 = DAT_00971638 ^ 0xd53df29ffdb7137;
      DAT_00971672 = DAT_00971672 ^ 0xdb;
      DAT_00971674 = '\0';
      DAT_00971648 = DAT_00971648 ^ 0xd53df29ffdb7137;
      DAT_00971650 = DAT_00971650 ^ 0xd53df29ffdb7137;
      DAT_00971673 = ~DAT_00971673;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570a0c with catch @ 00570b24
                        */
      DAT_00971658 = DAT_00971658 ^ 0xd53df29ffdb7137;
      DAT_00971660 = DAT_00971660 ^ 0xd53df29ffdb7137;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570a9c with catch @ 00570b34
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570a50 with catch @ 00570b38
                        */
      DAT_00971668 = DAT_00971668 ^ 0xd53df29ffdb7137;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570a6c with catch @ 00570b3c
                        */
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570a1c with catch @ 00570b48
                        */
    DAT_00970500 = &DAT_00971608;
    FUN_00850a04(&DAT_00970508);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005709e4 with catch @ 00570b54
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570aec with catch @ 00570b60
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570abc with catch @ 00570b64
                        */
    return DAT_00970500;
  }
  return DAT_00970500;
}


/* ELF VA 0x00470b68 | FUN_00570b68 */

undefined8 FUN_00570b68(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570960 with catch @ 00570b74
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570920 with catch @ 00570b78
                        */
  if (((DAT_00970580 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970580), iVar1 != 0)) {
    FUN_005759bc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005708e0 with catch @ 00570bb4
                        */
    DAT_00970578 = FUN_00575a44(&DAT_009701cc);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005708b8 with catch @ 00570bc8
                        */
    FUN_00850a04(&DAT_00970580);
    return DAT_00970578;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570904 with catch @ 00570b94
                        */
  return DAT_00970578;
}


/* ELF VA 0x00470c04 | FUN_00570c04 */

undefined8 FUN_00570c04(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005708a8 with catch @ 00570c18
                        */
  if (((DAT_00970598 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970598), iVar1 != 0)) {
    FUN_00575a80();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005709a8 with catch @ 00570c58
                        */
    DAT_00970590 = FUN_003b75b8(&DAT_009701dc);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0057098c with catch @ 00570c5c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00570970 with catch @ 00570c60
                        */
                    /* catch() { ... } // from try @ 00571034 with catch @ 00570c64 */
    FUN_00850a04(&DAT_00970598);
    return DAT_00970590;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0057085c with catch @ 00570c30
                        */
  return DAT_00970590;
}


/* ELF VA 0x00470ca0 | FUN_00570ca0 */

undefined8 FUN_00570ca0(void)

{
  int iVar1;
  
  if (((DAT_009705b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009705b0), iVar1 != 0)) {
                    /* try { // try from 00570ce8 to 00670cf3 has its CatchHandler @ 005711c8 */
    FUN_00575b08();
    DAT_009705a8 = FUN_003b7754(&DAT_009701e4);
                    /* try { // try from 00570cf8 to 00670d13 has its CatchHandler @ 005711b8 */
    FUN_00850a04(&DAT_009705b0);
                    /* try { // try from 00570d20 to 00670d2f has its CatchHandler @ 005711a4 */
    return DAT_009705a8;
  }
  return DAT_009705a8;
}


/* ELF VA 0x00470d3c | FUN_00570d3c */

undefined8 FUN_00570d3c(void)

{
  int iVar1;
  
                    /* try { // try from 00570d4c to 00670d63 has its CatchHandler @ 00571144 */
                    /* try { // try from 00570d74 to 00670d83 has its CatchHandler @ 00571134 */
  if (((DAT_009705c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009705c8), iVar1 != 0)) {
    FUN_00575b90();
    DAT_009705c0 = FUN_003b7754(&DAT_009701ec);
                    /* try { // try from 00570da0 to 00670db7 has its CatchHandler @ 00571114 */
    FUN_00850a04(&DAT_009705c8);
    return DAT_009705c0;
  }
  return DAT_009705c0;
}


/* ELF VA 0x00470dd8 | FUN_00570dd8 */

undefined * FUN_00570dd8(void)

{
  int iVar1;
  
                    /* try { // try from 00570df4 to 00670e0b has its CatchHandler @ 005710e4 */
                    /* try { // try from 00570e10 to 00670e2f has its CatchHandler @ 005710b8 */
  if (((DAT_00970610 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970610), iVar1 != 0)) {
    FUN_00576030();
    FUN_00576288(&DAT_0097127a);
    DAT_00970608 = &DAT_0097127a;
    FUN_00850a04(&DAT_00970610);
                    /* try { // try from 00570e50 to 00670e57 has its CatchHandler @ 005710b4 */
    return DAT_00970608;
  }
  return DAT_00970608;
}


/* ELF VA 0x00470e74 | FUN_00570e74 */

uint FUN_00570e74(undefined1 param_1 [16],float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined1 uStack_95;
  byte local_94 [4];
  undefined8 local_90;
  long local_88;
  
                    /* try { // try from 00570e94 to 00670ea7 has its CatchHandler @ 00571214 */
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00570eb0 to 00670ec3 has its CatchHandler @ 00571210 */
  fVar10 = (float)FUN_007c8878();
  fVar11 = (float)FUN_007cb2b8();
  fVar11 = fVar11 * 30.0;
  lVar8 = FUN_007b568c();
                    /* try { // try from 00570ecc to 00670edf has its CatchHandler @ 0057120c */
  if (fVar10 < fVar11) {
                    /* try { // try from 00570f24 to 00670f2b has its CatchHandler @ 00571094 */
    fVar17 = (float)NEON_fminnm(param_2 * 0.45,0x43960000);
    fVar15 = fVar10;
  }
  else {
                    /* try { // try from 00570ee8 to 00670efb has its CatchHandler @ 00571208 */
    fVar12 = fVar10 * 0.34;
    fVar2 = 460.0;
    if (fVar12 <= 460.0) {
      fVar2 = fVar12;
    }
    fVar17 = param_2;
    fVar15 = 240.0;
    if (240.0 <= fVar12) {
      fVar15 = fVar2;
    }
  }
  uVar16 = *(undefined4 *)(lVar8 + 0x4c);
  if (((DAT_0096fd18 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096fd18), iVar7 != 0)) {
    uVar14 = FUN_0057b14c(&local_90);
    FUN_0038b6dc();
    DAT_0096fd10 = uVar14;
    FUN_00850a04(&DAT_0096fd18);
  }
                    /* try { // try from 00570f4c to 00670f57 has its CatchHandler @ 00571064 */
  local_90 = CONCAT44(fVar17,fVar15);
  FUN_007c8038(DAT_0096fd10,&local_90,0,0);
                    /* try { // try from 00570f5c to 00670f6b has its CatchHandler @ 00571088 */
  uVar14 = FUN_007c8878();
  fVar15 = (float)uVar14 * 0.8;
  fVar17 = param_2 * 0.35;
  if (fVar15 <= param_2 * 0.35) {
    fVar17 = fVar15;
  }
                    /* try { // try from 00570f90 to 00670f97 has its CatchHandler @ 00571078 */
  if (fVar10 < fVar11) {
    fVar17 = 120.0;
  }
  FUN_0057a8dc(uVar14,fVar17,param_3);
                    /* try { // try from 00570fac to 00670fbb has its CatchHandler @ 0057107c */
  if (((DAT_0096fd48 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096fd48), iVar7 != 0)) {
    uVar14 = FUN_0057b23c(&local_90);
    FUN_0057b414();
    DAT_0096fd40 = uVar14;
    FUN_00850a04(&DAT_0096fd48);
  }
  FUN_007f65b8(DAT_0096fd40,0);
  FUN_007f85f4();
  local_94[0] = *(int *)(param_3 + 100) != 0;
                    /* try { // try from 00570fdc to 00670fe3 has its CatchHandler @ 00571074 */
  if (((DAT_0096fd80 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096fd80), iVar7 != 0)) {
    FUN_0057b45c(&local_90);
    DAT_0096fd78 = FUN_0057b4e4();
    FUN_00850a04(&DAT_0096fd80);
  }
  uVar3 = FUN_00564670(DAT_0096fd78,local_94,&DAT_0017039b);
                    /* try { // try from 00570ffc to 0067100b has its CatchHandler @ 005710a4 */
  if ((uVar3 & 1) != 0) {
    *(uint *)(param_3 + 100) = (uint)local_94[0];
  }
  if (((DAT_0096fd08 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096fd08), iVar7 != 0)) {
    DAT_0096fce8 = FUN_0057aac4(&local_90);
    DAT_0096fcf0 = FUN_0057ab8c(&uStack_95);
    DAT_0096fcf8 = FUN_0057ac54(&uStack_96);
    DAT_0096fd00 = FUN_0057ad1c(&uStack_97);
    FUN_00850a04(&DAT_0096fd08);
  }
                    /* try { // try from 0057102c to 00671033 has its CatchHandler @ 005710a0 */
  if (((DAT_0096fe50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096fe50), iVar7 != 0)) {
    FUN_0057ba20(&local_90);
    DAT_0096fe48 = FUN_003b9b0c();
    FUN_00850a04(&DAT_0096fe50);
  }
                    /* try { // try from 00571034 to 0067121b has its CatchHandler @ 00570c64 */
  FUN_007f65b8(DAT_0096fe48,0);
  FUN_007b40bc(0xbf800000);
  if (((DAT_0096fe78 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096fe78), iVar7 != 0)) {
    FUN_0057bab4(&local_90);
    DAT_0096fe70 = FUN_0057bb44();
    FUN_00850a04(&DAT_0096fe78);
  }
                    /* catch() { ... } // from try @ 00570f4c with catch @ 00571064 */
  uVar4 = FUN_007f987c(DAT_0096fe70,param_3 + 0x68,&DAT_0096fce8,4,0xffffffff);
                    /* catch() { ... } // from try @ 00570fdc with catch @ 00571074 */
                    /* catch() { ... } // from try @ 00570f90 with catch @ 00571078 */
  FUN_007f85f4();
                    /* catch() { ... } // from try @ 00570fac with catch @ 0057107c */
                    /* catch() { ... } // from try @ 00570f5c with catch @ 00571088 */
  if (((DAT_0096fea0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096fea0), iVar7 != 0)) {
    uVar14 = FUN_0057bb78(&local_90);
    FUN_0057bd44();
    DAT_0096fe98 = uVar14;
    FUN_00850a04(&DAT_0096fea0);
  }
                    /* catch() { ... } // from try @ 00570f24 with catch @ 00571094 */
                    /* catch() { ... } // from try @ 0057102c with catch @ 005710a0 */
                    /* catch() { ... } // from try @ 00570ffc with catch @ 005710a4 */
  uVar5 = FUN_005650f4(DAT_0096fe98,param_3 + 0x80,4,0x10020);
                    /* catch() { ... } // from try @ 00570e50 with catch @ 005710b4 */
                    /* catch() { ... } // from try @ 00570e10 with catch @ 005710b8 */
  if (((DAT_0096fed8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096fed8), iVar7 != 0)) {
    uVar14 = FUN_0057bd80(&local_90);
    FUN_0057bf4c();
    DAT_0096fed0 = uVar14;
    FUN_00850a04(&DAT_0096fed8);
  }
  uVar6 = FUN_005650f4(DAT_0096fed0,param_3 + 0x90,4,0x10020);
                    /* catch() { ... } // from try @ 00570df4 with catch @ 005710e4 */
  if ((*(float *)(param_3 + 0x8c) == 0.0) &&
     ((*(float *)(param_3 + 0x78) == 0.0 || (*(float *)(param_3 + 0x9c) == 0.0)))) {
                    /* catch() { ... } // from try @ 00570dc8 with catch @ 00571104 */
    if (((DAT_0096ff10 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096ff10), iVar7 != 0)) {
      DAT_0096ff08 = (ulong *)FUN_0057bf88(&local_90);
      if (*(char *)((long)DAT_0096ff08 + 0x43) != '\0') {
        *(undefined1 *)((long)DAT_0096ff08 + 0x43) = 0;
        *(byte *)((long)DAT_0096ff08 + 0x42) = *(byte *)((long)DAT_0096ff08 + 0x42) ^ 0xf7;
        DAT_0096ff08[1] = DAT_0096ff08[1] ^ 0x55c91b1795f78f4d;
        *DAT_0096ff08 = *DAT_0096ff08 ^ 0x55c91b1795f78f4d;
        DAT_0096ff08[3] = DAT_0096ff08[3] ^ 0x55c91b1795f78f4d;
        DAT_0096ff08[2] = DAT_0096ff08[2] ^ 0x55c91b1795f78f4d;
        DAT_0096ff08[5] = DAT_0096ff08[5] ^ 0x55c91b1795f78f4d;
        DAT_0096ff08[4] = DAT_0096ff08[4] ^ 0x55c91b1795f78f4d;
        DAT_0096ff08[7] = DAT_0096ff08[7] ^ 0x55c91b1795f78f4d;
        DAT_0096ff08[6] = DAT_0096ff08[6] ^ 0x55c91b1795f78f4d;
        *(byte *)(DAT_0096ff08 + 8) = (byte)DAT_0096ff08[8] ^ 0x4d;
                    /* try { // try from 00571af8 to 00671b03 has its CatchHandler @ 00571b7c */
        *(byte *)((long)DAT_0096ff08 + 0x41) = *(byte *)((long)DAT_0096ff08 + 0x41) ^ 0x8f;
      }
      FUN_00850a04(&DAT_0096ff10);
    }
                    /* catch() { ... } // from try @ 00570da0 with catch @ 00571114 */
    FUN_007f6928(DAT_0096ff08);
  }
  FUN_007f85f4();
  if (((DAT_0096ff70 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096ff70), iVar7 != 0)) {
    uVar14 = FUN_0057c2c4(&local_90);
    FUN_0057c4f0();
    DAT_0096ff68 = uVar14;
    FUN_00850a04(&DAT_0096ff70);
  }
                    /* catch() { ... } // from try @ 00570d74 with catch @ 00571134 */
  uVar14 = DAT_0096ff68;
  uVar13 = FUN_00563ea8();
                    /* catch() { ... } // from try @ 00570d4c with catch @ 00571144 */
  uVar9 = FUN_0056402c(0xbf800000,uVar13,uVar14,0);
  if ((uVar9 & 1) == 0) {
    uVar3 = uVar3 | uVar6 | uVar4 | uVar5;
    FUN_007c8b14();
                    /* catch() { ... } // from try @ 00570d20 with catch @ 005711a4 */
  }
  else {
    uVar3 = 1;
    *(undefined4 *)(param_3 + 0x68) = 0;
    *(undefined8 *)(param_3 + 0x74) = 0x3f80000040000000;
    *(undefined8 *)(param_3 + 0x6c) = 0x4080000041000000;
    *(undefined8 *)(param_3 + 0x84) = 0x3f8000003f800000;
    *(undefined8 *)(param_3 + 0x7c) = 0x3f80000000000000;
    *(undefined8 *)(param_3 + 0x94) = 0;
    *(undefined8 *)(param_3 + 0x8c) = 0x3f800000;
    *(undefined8 *)(param_3 + 0xa4) = 0;
    *(undefined8 *)(param_3 + 0x9c) = 0x3f800000;
    FUN_007c8b14();
  }
  if (fVar11 <= fVar10) {
    FUN_007cd9d4(0,uVar16);
  }
                    /* catch() { ... } // from try @ 00570cf8 with catch @ 005711b8 */
                    /* catch() { ... } // from try @ 00570ce8 with catch @ 005711c8 */
  if (((DAT_0096ffb0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096ffb0), iVar7 != 0)) {
    uVar14 = FUN_0057c54c(&local_90);
    FUN_0057c700();
    DAT_0096ffa8 = uVar14;
    FUN_00850a04(&DAT_0096ffb0);
  }
  local_90 = 0;
                    /* catch() { ... } // from try @ 00570c9c with catch @ 005711e0 */
  FUN_007c8038(DAT_0096ffa8,&local_90,0,0);
  if (((DAT_00970048 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970048), iVar7 != 0)) {
    FUN_0057c948(&local_90);
    DAT_00970040 = FUN_0057c9e4();
    FUN_00850a04(&DAT_00970048);
  }
  uVar14 = DAT_00970040;
                    /* catch() { ... } // from try @ 00570ee8 with catch @ 00571208 */
  if (((DAT_00970b50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970b50), iVar7 != 0)) {
    FUN_0057ca48(uVar14);
                    /* try { // try from 00571700 to 006717cb has its CatchHandler @ 00571700
                       catch() { ... } // from try @ 00571700 with catch @ 00571700
                       catch() { ... } // from try @ 00571810 with catch @ 00571700 */
    DAT_00970b48 = FUN_0057cad0(&DAT_0097024c);
    FUN_00850a04(&DAT_00970b50);
  }
                    /* catch() { ... } // from try @ 00570ecc with catch @ 0057120c */
                    /* catch() { ... } // from try @ 00570eb0 with catch @ 00571210 */
                    /* catch() { ... } // from try @ 00570e94 with catch @ 00571214 */
                    /* catch() { ... } // from try @ 00570e60 with catch @ 00571218 */
  uVar4 = FUN_0057ade0(0x3f800000,0x42200000,0x3f000000,uVar14,param_3 + 0x6c,DAT_00970b48);
  uVar3 = uVar3 | uVar4;
  if (*(int *)(param_3 + 0x68) != 2) {
    if (((DAT_00970070 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970070), iVar7 != 0)) {
      FUN_0057cb20(&local_90);
      DAT_00970068 = FUN_0057cba8();
      FUN_00850a04(&DAT_00970070);
    }
    uVar14 = DAT_00970068;
    if (((DAT_00970b50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970b50), iVar7 != 0)) {
      FUN_0057ca48(uVar14);
      DAT_00970b48 = FUN_0057cad0(&DAT_0097024c);
      FUN_00850a04(&DAT_00970b50);
    }
    uVar4 = FUN_0057ade0(0x3f800000,0x41200000,0x3f000000,uVar14,param_3 + 0x74,DAT_00970b48);
    uVar3 = uVar3 | uVar4;
    if ((*(int *)(param_3 + 0x68) == 3) || (*(int *)(param_3 + 0x68) == 0)) {
      if (((DAT_00970098 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970098), iVar7 != 0)) {
        FUN_0057cc2c(&local_90);
        DAT_00970090 = FUN_0057ccc0();
        FUN_00850a04(&DAT_00970098);
      }
      uVar14 = DAT_00970090;
      if (((DAT_00970b50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970b50), iVar7 != 0)) {
        FUN_0057ca48(uVar14);
        DAT_00970b48 = FUN_0057cad0(&DAT_0097024c);
        FUN_00850a04(&DAT_00970b50);
      }
      uVar4 = FUN_0057ade0(0,0x41f00000,0x3f000000,uVar14,param_3 + 0x70,DAT_00970b48);
      uVar3 = uVar3 | uVar4;
    }
  }
  if (((DAT_009700c0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009700c0), iVar7 != 0)) {
    FUN_0057cd20(&local_90);
    DAT_009700b8 = FUN_0057cda8();
    FUN_00850a04(&DAT_009700c0);
  }
  uVar14 = DAT_009700b8;
  if (((DAT_00970b50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970b50), iVar7 != 0)) {
    FUN_0057ca48(uVar14);
    DAT_00970b48 = FUN_0057cad0(&DAT_0097024c);
    FUN_00850a04(&DAT_00970b50);
  }
  uVar4 = FUN_0057ade0(0,0x40a00000,0x3f000000,uVar14,param_3 + 0x78,DAT_00970b48);
  uVar3 = uVar3 | uVar4;
  if (*(int *)(param_3 + 0x68) != 2) {
    if (((DAT_009700e8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009700e8), iVar7 != 0)) {
      uVar14 = FUN_0057ce2c(&local_90);
      FUN_0057d014();
      DAT_009700e0 = uVar14;
      FUN_00850a04(&DAT_009700e8);
    }
    uVar14 = DAT_009700e0;
    if (((DAT_00970b50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970b50), iVar7 != 0)) {
      FUN_0057ca48(uVar14);
      DAT_00970b48 = FUN_0057cad0(&DAT_0097024c);
      FUN_00850a04(&DAT_00970b50);
    }
    uVar4 = FUN_0057ade0(0,0x41200000,0x3f000000,uVar14,param_3 + 0x7c,DAT_00970b48);
    uVar3 = uVar3 | uVar4;
    if ((*(int *)(param_3 + 0x68) == 3) || (*(int *)(param_3 + 0x68) == 0)) {
      if (((DAT_00970120 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970120), iVar7 != 0)) {
        FUN_0057d080(&local_90);
        DAT_00970118 = FUN_0057d108();
        FUN_00850a04(&DAT_00970120);
      }
      uVar14 = DAT_00970118;
      if (((DAT_00970148 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970148), iVar7 != 0)) {
        FUN_0057d18c(&local_90);
        DAT_00970140 = FUN_0035a218();
        FUN_00850a04(&DAT_00970148);
      }
      uVar4 = FUN_0057ade0(0xc3340000,0x43340000,0x3f800000,uVar14,param_3 + 0xa0,DAT_00970140);
      uVar3 = uVar3 | uVar4;
    }
  }
  if (((DAT_00970168 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970168), iVar7 != 0)) {
    uVar14 = FUN_0057d21c(&local_90);
    FUN_0057d3c4();
    DAT_00970160 = uVar14;
                    /* try { // try from 005717cc to 006717d7 has its CatchHandler @ 00571840 */
    FUN_00850a04(&DAT_00970168);
  }
  uVar14 = DAT_00970160;
  if (((DAT_00970b50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970b50), iVar7 != 0)) {
    FUN_0057ca48(uVar14);
    DAT_00970b48 = FUN_0057cad0(&DAT_0097024c);
                    /* try { // try from 00571804 to 0067180f has its CatchHandler @ 00571828 */
                    /* try { // try from 00571810 to 00671857 has its CatchHandler @ 00571700 */
    FUN_00850a04(&DAT_00970b50);
  }
  uVar4 = FUN_0057ade0(0xc3480000,0x43480000,0x3f800000,uVar14,param_3 + 0xa4,DAT_00970b48);
                    /* catch() { ... } // from try @ 00571804 with catch @ 00571828 */
  if (((DAT_00970198 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970198), iVar7 != 0)) {
    uVar14 = FUN_0057d418(&local_90);
    FUN_0057d5c0();
    DAT_00970190 = uVar14;
                    /* catch() { ... } // from try @ 005717cc with catch @ 00571840 */
    FUN_00850a04(&DAT_00970198);
  }
  uVar14 = DAT_00970190;
                    /* try { // try from 00571858 to 00671af7 has its CatchHandler @ 00571858
                       catch() { ... } // from try @ 00571858 with catch @ 00571858
                       catch() { ... } // from try @ 00571b3c with catch @ 00571858 */
  if (((DAT_00970b50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00970b50), iVar7 != 0)) {
    FUN_0057ca48(uVar14);
    DAT_00970b48 = FUN_0057cad0(&DAT_0097024c);
    FUN_00850a04(&DAT_00970b50);
  }
  uVar5 = FUN_0057ade0(0xc3480000,0x43480000,0x3f800000,uVar14,param_3 + 0xa8,DAT_00970b48);
  FUN_007c8b14();
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return (uVar3 | uVar4 | uVar5) & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00471ca0 | FUN_00571ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00571ca0(void)

{
  int iVar1;
  
                    /* try { // try from 00571ce0 to 00671d0f has its CatchHandler @ 00571ba8 */
  if (((DAT_00970bc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970bc8), iVar1 != 0)) {
    FUN_0057dbf8();
                    /* catch() { ... } // from try @ 00571cd4 with catch @ 00571cf8 */
    if (DAT_009713a0 != '\0') {
                    /* try { // try from 00571d10 to 00671da7 has its CatchHandler @ 00571d10
                       catch() { ... } // from try @ 00571d10 with catch @ 00571d10
                       catch() { ... } // from try @ 005720a8 with catch @ 00571d10 */
      DAT_009713a0 = '\0';
      _DAT_00971370 = _DAT_00971370 ^ 0x4509d34b5f0f115b;
      uRam0000000000971378 = uRam0000000000971378 ^ 0x4509d34b5f0f115b;
      _DAT_00971380 = _DAT_00971380 ^ 0x4509d34b5f0f115b;
      uRam0000000000971388 = uRam0000000000971388 ^ 0x4509d34b5f0f115b;
      _DAT_00971390 = _DAT_00971390 ^ 0x4509d34b5f0f115b;
      uRam0000000000971398 = uRam0000000000971398 ^ 0x4509d34b5f0f115b;
    }
    DAT_00970bc0 = &DAT_00971370;
    FUN_00850a04(&DAT_00970bc8);
    return DAT_00970bc0;
  }
                    /* try { // try from 00571cd4 to 00671cdf has its CatchHandler @ 00571cf8 */
  return DAT_00970bc0;
}


/* ELF VA 0x00471d68 | FUN_00571d68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00571d68(void)

{
  int iVar1;
  
                    /* try { // try from 00571da8 to 00671dab has its CatchHandler @ 00572120 */
  if (((DAT_00970bf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970bf8), iVar1 != 0)) {
    FUN_0057df44();
    if (DAT_00971423 != '\0') {
      DAT_00971423 = '\0';
      DAT_00971422 = DAT_00971422 ^ 0xcd;
      _DAT_009713f0 = _DAT_009713f0 ^ 0xbbbb8915cfcd5737;
      uRam00000000009713f8 = uRam00000000009713f8 ^ 0xbbbb8915cfcd5737;
      _DAT_00971400 = _DAT_00971400 ^ 0xbbbb8915cfcd5737;
      uRam0000000000971408 = uRam0000000000971408 ^ 0xbbbb8915cfcd5737;
      DAT_00971420 = DAT_00971420 ^ 0x37;
      DAT_00971421 = DAT_00971421 ^ 0x57;
      _DAT_00971410 = _DAT_00971410 ^ 0xbbbb8915cfcd5737;
      uRam0000000000971418 = uRam0000000000971418 ^ 0xbbbb8915cfcd5737;
    }
    DAT_00970bf0 = &DAT_009713f0;
    FUN_00850a04(&DAT_00970bf8);
    return DAT_00970bf0;
  }
  return DAT_00970bf0;
}


/* ELF VA 0x00471e6c | FUN_00571e6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00571e6c(void)

{
  int iVar1;
  
                    /* try { // try from 00571eb0 to 00671ebb has its CatchHandler @ 0057211c */
  if (((DAT_00970c10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970c10), iVar1 != 0)) {
    FUN_0057e1f4();
    if (DAT_00971463 != '\0') {
      DAT_00971463 = '\0';
                    /* try { // try from 00571eec to 00671ef3 has its CatchHandler @ 005720dc */
      DAT_00971462 = DAT_00971462 ^ 0xf3;
      DAT_00971460 = DAT_00971460 ^ 0xf9;
      DAT_00971461 = DAT_00971461 ^ 0x7d;
      _DAT_00971430 = _DAT_00971430 ^ 0xcd2ff1c7e5f37df9;
      uRam0000000000971438 = uRam0000000000971438 ^ 0xcd2ff1c7e5f37df9;
      _DAT_00971440 = _DAT_00971440 ^ 0xcd2ff1c7e5f37df9;
      uRam0000000000971448 = uRam0000000000971448 ^ 0xcd2ff1c7e5f37df9;
      uRam0000000000971458 = uRam0000000000971458 ^ 0xcd2ff1c7e5f37df9;
      _DAT_00971450 = _DAT_00971450 ^ 0xcd2ff1c7e5f37df9;
    }
    DAT_00970c08 = &DAT_00971430;
    FUN_00850a04(&DAT_00970c10);
    return DAT_00970c08;
  }
  return DAT_00970c08;
}


/* ELF VA 0x00471f6c | FUN_00571f6c */

void FUN_00571f6c(void)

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
  uStack_48 = 0x18a9f9c1b7bba790;
  local_50 = 0x13a9c1c0b3bbbf91;
  uStack_38 = 0xadf290a5ddd6f5f1;
  uStack_40 = 0x7dc591afddd1f561;
  if (((DAT_00970278 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970278), iVar2 != 0)) {
    FUN_00572044(&DAT_00971080,&local_50);
    __cxa_atexit(FUN_00572154,&DAT_00971080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970278);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00472044 | FUN_00572044 */

void FUN_00572044(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0057209c to 006720a7 has its CatchHandler @ 005720c0 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 005720a8 to 00672147 has its CatchHandler @ 00571d10 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0057209c with catch @ 005720c0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00571eec with catch @ 005720dc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00571eb0 with catch @ 0057211c */
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00571da8 with catch @ 00572120 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 005723e4 with catch @ 00572148 */
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x00472154 | FUN_00572154 */

void FUN_00572154(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00472164 | FUN_00572164 */

void FUN_00572164(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xad7941110d6b2541;
    *param_1 = *param_1 ^ 0xad7941110d6b2541;
    param_1[3] = param_1[3] ^ 0xad7941110d6b2541;
    param_1[2] = param_1[2] ^ 0xad7941110d6b2541;
  }
  return;
}


/* ELF VA 0x00472190 | FUN_00572190 */

void FUN_00572190(void)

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
  uStack_48 = 0xd907;
                    /* try { // try from 005721bc to 006721bf has its CatchHandler @ 0057242c */
  local_50 = 0x2fef5bbf6ee9a8f7;
  uStack_3e = 0x9974dbd32df0f83;
  uStack_46 = 0x4dbf32da0f86;
  uStack_40 = 0xd992;
  if (((DAT_00970290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970290), iVar2 != 0)) {
    FUN_00572270(&DAT_00970f4f,&local_50);
    __cxa_atexit(FUN_00572350,&DAT_00970f4f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00472270 | FUN_00572270 */

void FUN_00572270(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00572284 to 0067228b has its CatchHandler @ 00572428 */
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
                    /* try { // try from 005722ec to 006722f7 has its CatchHandler @ 00572410 */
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


/* ELF VA 0x00472350 | FUN_00572350 */

void FUN_00572350(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00472364 | FUN_00572364 */

void FUN_00572364(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x27;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 9;
    param_1[1] = param_1[1] ^ 0x9d3fe36fdf390927;
    *param_1 = *param_1 ^ 0x9d3fe36fdf390927;
    param_1[2] = param_1[2] ^ 0x9d3fe36fdf390927;
  }
  return;
}


/* ELF VA 0x004723c0 | FUN_005723c0 */

void FUN_005723c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 005723d8 to 006723e3 has its CatchHandler @ 005723fc */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005723e4 to 00672457 has its CatchHandler @ 00572148 */
  uStack_48 = 0x84d781f0399bb8e3;
  local_50 = 0xb3d6b7f1399ba4e3;
  uStack_38 = 0xe187d89f57c9d4b2;
  uStack_40 = 0xe027bcf13f9bb8e3;
  local_30 = 0x87f6d58d;
                    /* catch() { ... } // from try @ 005723d8 with catch @ 005723fc */
                    /* catch() { ... } // from try @ 00572190 with catch @ 00572430 */
  if (((DAT_009702a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009702a8), iVar2 != 0)) {
    FUN_005724a8(&DAT_009711b0,&local_50);
    __cxa_atexit(FUN_005725d8,&DAT_009711b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009702a8);
  }
                    /* catch() { ... } // from try @ 005722ec with catch @ 00572410 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00572284 with catch @ 00572428 */
                    /* catch() { ... } // from try @ 005721bc with catch @ 0057242c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004724a8 | FUN_005724a8 */

void FUN_005724a8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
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
                    /* try { // try from 00572568 to 0067276b has its CatchHandler @ 00572568
                       catch() { ... } // from try @ 00572568 with catch @ 00572568
                       catch() { ... } // from try @ 00572778 with catch @ 00572568 */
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
  return;
}


/* ELF VA 0x004725d8 | FUN_005725d8 */

void FUN_005725d8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004725ec | FUN_005725ec */

void FUN_005725ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x31070921874b0533;
    *param_1 = *param_1 ^ 0x31070921874b0533;
    param_1[3] = param_1[3] ^ 0x31070921874b0533;
    param_1[2] = param_1[2] ^ 0x31070921874b0533;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x874b0533;
  }
  return;
}


/* ELF VA 0x00472634 | FUN_00572634 */

void FUN_00572634(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x71affa0039fb2b33;
  local_40 = 0x19ff98635c9359c3;
  local_30 = 0xa19dfb0d39f92bad;
  if (((DAT_009702c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009702c0), iVar2 != 0)) {
    FUN_0055b050(&DAT_00970f1d,&local_40);
    __cxa_atexit(FUN_0055b120,&DAT_00970f1d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009702c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00472714 | FUN_00572714 */

void FUN_00572714(void)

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
  uStack_48 = 0x8bab1d60;
  local_50 = 0x715f7f588aab0561;
  uStack_3c = 0x37cb4d0c1f312b09;
  uStack_44 = 0x4f5e4e59;
  uStack_40 = 0xe6f84c91;
                    /* catch() { ... } // from try @ 0057276c with catch @ 00572790 */
  if (((DAT_009702d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009702d8), iVar2 != 0)) {
    FUN_005727f4(&DAT_00970f85,&local_50);
    __cxa_atexit(FUN_005728e4,&DAT_00970f85,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009702d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0057276c to 00672777 has its CatchHandler @ 00572790 */
                    /* try { // try from 00572778 to 006727a7 has its CatchHandler @ 00572568 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004727f4 | FUN_005727f4 */

void FUN_005727f4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00572b08 with catch @ 00572820 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00572864 to 00672867 has its CatchHandler @ 00572b20 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 00572890 to 00672893 has its CatchHandler @ 00572b24 */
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


/* ELF VA 0x004728e4 | FUN_005728e4 */

void FUN_005728e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004728f8 | FUN_005728f8 */

void FUN_005728f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xcf8ffb89377b9db1;
    *param_1 = *param_1 ^ 0xcf8ffb89377b9db1;
    param_1[2] = param_1[2] ^ 0xcf8ffb89377b9db1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x377b9db1;
  }
  return;
}


/* ELF VA 0x00472950 | FUN_00572950 */

void FUN_00572950(void)

{
  int iVar1;
  
  if (((DAT_009702f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009702f8), iVar1 != 0)) {
    DAT_009702f0 = 0x1bdf6549e2c3dc9;
    __cxa_atexit(FUN_00572a30,&DAT_009702f0,&PTR_LOOP_008764b0);
                    /* try { // try from 005729c4 to 006729c7 has its CatchHandler @ 00572b1c */
    FUN_00850a04(&DAT_009702f8);
    return;
  }
  return;
}


/* ELF VA 0x004729d0 | FUN_005729d0 */

void FUN_005729d0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x9b;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xbd;
    *param_1 = *param_1 ^ 0xdd55518f;
  }
  return;
}


/* ELF VA 0x00472a30 | FUN_00572a30 */

void FUN_00572a30(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00472a40 | FUN_00572a40 */

void FUN_00572a40(void)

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
  uStack_48 = 0x507efe53794fa71f;
  local_50 = 0x597ec252754f831f;
  uStack_38 = 0xdb1493361519c877;
  uStack_40 = 0xb2f923c15bfa01f;
  if (((DAT_00970310 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970310), iVar2 != 0)) {
                    /* try { // try from 00572ac4 to 00672acb has its CatchHandler @ 00572b24 */
    FUN_00572b18(&DAT_009710a1,&local_50);
    __cxa_atexit(FUN_00572c28,&DAT_009710a1,&PTR_LOOP_008764b0);
                    /* try { // try from 00572ae0 to 00672aeb has its CatchHandler @ 00572b08 */
    FUN_00850a04(&DAT_00970310);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00472b18 | FUN_00572b18 */

void FUN_00572b18(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 005729c4 with catch @ 00572b1c */
                    /* catch() { ... } // from try @ 00572864 with catch @ 00572b20 */
  param_1[0x20] = 1;
                    /* catch() { ... } // from try @ 00572890 with catch @ 00572b24
                       catch() { ... } // from try @ 00572ac4 with catch @ 00572b24
                       catch() { ... } // from try @ 00572b04 with catch @ 00572b24 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00572b40 to 00672cab has its CatchHandler @ 00572b40
                       catch() { ... } // from try @ 00572b40 with catch @ 00572b40
                       catch() { ... } // from try @ 00572cb8 with catch @ 00572b40 */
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


/* ELF VA 0x00472c28 | FUN_00572c28 */

void FUN_00572c28(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00472c38 | FUN_00572c38 */

void FUN_00572c38(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xdbaf4383c59f19cf;
    *param_1 = *param_1 ^ 0xdbaf4383c59f19cf;
    param_1[3] = param_1[3] ^ 0xdbaf4383c59f19cf;
    param_1[2] = param_1[2] ^ 0xdbaf4383c59f19cf;
  }
  return;
}


/* ELF VA 0x00472c64 | FUN_00572c64 */

void FUN_00572c64(void)

{
  int iVar1;
  
  if (((DAT_00970330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970330), iVar1 != 0)) {
                    /* try { // try from 00572cac to 00672cb7 has its CatchHandler @ 00572cd0 */
                    /* try { // try from 00572cb8 to 00672ce7 has its CatchHandler @ 00572b40 */
    DAT_00970328 = 0x1cdbb70278abea2;
    __cxa_atexit(FUN_0053f32c,&DAT_00970328,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00572cac with catch @ 00572cd0 */
    FUN_00850a04(&DAT_00970330);
    return;
  }
  return;
}


/* ELF VA 0x00472ce4 | FUN_00572ce4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00572ce4(void)

{
  int iVar1;
  
  if (((DAT_00970348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970348), iVar1 != 0)) {
    uRam0000000000970d98 = 0x1d35a2ceddf795f;
    _DAT_00970d90 = 0x7603592cefdf625f;
    __cxa_atexit(FUN_00572dd0,&DAT_00970d90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970348);
    return;
  }
  return;
}


/* ELF VA 0x00472d60 | FUN_00572d60 */

void FUN_00572d60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 00572da4 to 00672e83 has its CatchHandler @ 00572da4
                       catch() { ... } // from try @ 00572da4 with catch @ 00572da4
                       catch() { ... } // from try @ 00572e90 with catch @ 00572da4 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xfd;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xdb;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xd3;
    *param_1 = *param_1 ^ 0xc7d3dbfd570fc78f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x570fc78f;
  }
  return;
}


/* ELF VA 0x00472dd0 | FUN_00572dd0 */

void FUN_00572dd0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00472de0 | FUN_00572de0 */

void FUN_00572de0(void)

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
  uStack_48 = 0x77b4dbe705f29423;
  local_50 = 0x4fb5e7e637f3bb23;
  uStack_38 = 0xdae735f39123;
  uStack_40 = 0xd945e4e604f29e23;
  local_32 = 0x73b4;
  uStack_30 = 0x651e35f3ac22;
  if (((DAT_00970360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970360), iVar2 != 0)) {
    FUN_00572ec4(&DAT_009711fb,&local_50);
                    /* try { // try from 00572e84 to 00672e8f has its CatchHandler @ 00572ea8 */
    __cxa_atexit(FUN_00573004,&DAT_009711fb,&PTR_LOOP_008764b0);
                    /* try { // try from 00572e90 to 00672ebf has its CatchHandler @ 00572da4 */
    FUN_00850a04(&DAT_00970360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00572ec0 to 0067301b has its CatchHandler @ 00572ec0
                       catch() { ... } // from try @ 00572ec0 with catch @ 00572ec0
                       catch() { ... } // from try @ 00573060 with catch @ 00572ec0 */
  __stack_chk_fail();
}


/* ELF VA 0x00472ec4 | FUN_00572ec4 */

void FUN_00572ec4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00473004 | FUN_00573004 */

void FUN_00573004(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00473018 | FUN_00573018 */

void FUN_00573018(ulong *param_1)

{
                    /* try { // try from 0057301c to 00673027 has its CatchHandler @ 00573090 */
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
                    /* try { // try from 00573054 to 0067305f has its CatchHandler @ 00573078 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x37;
                    /* try { // try from 00573060 to 006730a7 has its CatchHandler @ 00572ec0 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x65;
    param_1[1] = param_1[1] ^ 0xf165653785232bf3;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
    param_1[3] = param_1[3] ^ 0xf165653785232bf3;
    param_1[2] = param_1[2] ^ 0xf165653785232bf3;
                    /* catch() { ... } // from try @ 00573054 with catch @ 00573078 */
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x85232bf3;
  }
  return;
}


/* ELF VA 0x00473080 | FUN_00573080 */

void FUN_00573080(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0057301c with catch @ 00573090 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf98f93811bc8;
                    /* try { // try from 005730a8 to 00673177 has its CatchHandler @ 005730a8
                       catch() { ... } // from try @ 005730a8 with catch @ 005730a8
                       catch() { ... } // from try @ 00573184 with catch @ 005730a8 */
  local_40 = 0x77f5a07e93810ec9;
  uStack_32 = 0x1f94;
  uStack_30 = 0x291ff3d348a7;
  if (((DAT_00970378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970378), iVar2 != 0)) {
    FUN_0042aaa8(&DAT_00970ed8,&local_40);
    __cxa_atexit(FUN_0042ab68,&DAT_00970ed8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00473160 | FUN_00573160 */

void FUN_00573160(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 00573178 to 00673183 has its CatchHandler @ 0057319c */
  lVar1 = tpidr_el0;
                    /* try { // try from 00573184 to 006731b3 has its CatchHandler @ 005730a8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x60c710a721adad35;
  local_50 = 0x61c71ea72fadb035;
  uStack_38 = 0xd5a77bf54cc3c354;
  uStack_40 = 0x53724a625adae35;
                    /* catch() { ... } // from try @ 00573178 with catch @ 0057319c */
  if (((DAT_00970390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970390), iVar2 != 0)) {
    FUN_0052f630(&DAT_009710c2,&local_50);
    __cxa_atexit(FUN_0052f740,&DAT_009710c2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970390);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00473238 | FUN_00573238 */

void FUN_00573238(void)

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
  uStack_38 = 0xcbabf9c341f5;
  local_40 = 0x17b94c695ad099f;
  uStack_32 = 0x1eb;
  uStack_30 = 0x1b9cf8c941f2;
  if (((DAT_009703a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009703a8), iVar2 != 0)) {
    FUN_00573318(&DAT_00970eef,&local_40);
    __cxa_atexit(FUN_005733d8,&DAT_00970eef,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009703a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00473318 | FUN_00573318 */

void FUN_00573318(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004733d8 | FUN_005733d8 */

void FUN_005733d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x004733e8 | FUN_005733e8 */

void FUN_005733e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x17;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x1b;
    param_1[1] = param_1[1] ^ 0xd15b1b17297d914f;
    *param_1 = *param_1 ^ 0xd15b1b17297d914f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x297d914f;
  }
  return;
}


/* ELF VA 0x0047344c | FUN_0057344c */

void FUN_0057344c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7ca1127edb8175;
  local_40 = 0xb57da3127bdba275;
  uStack_31 = 0xbb67485;
  if (((DAT_009703c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009703c0), iVar2 != 0)) {
    FUN_00573530(&DAT_00970e99,&local_40);
    __cxa_atexit(FUN_005735d8,&DAT_00970e99,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009703c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00473530 | FUN_00573530 */

void FUN_00573530(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004735d8 | FUN_005735d8 */

void FUN_005735d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004735e8 | FUN_005735e8 */

void FUN_005735e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa5;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x3d;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xb;
    param_1[1] = param_1[1] ^ 0x5ad23c3cb0b3da5;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
  }
  return;
}


/* ELF VA 0x00473640 | FUN_00573640 */

void FUN_00573640(void)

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
  uStack_58 = 0xfa676d2316457f6f;
  local_60 = 0xfb676d231d45516f;
  uStack_48 = 0x7b151e3d;
  uStack_50 = 0x9e3604437b281f9f;
  uStack_3c = 0xabbb446ecf666623;
  local_44 = 0x9f02054d;
  uStack_40 = 0x1345ef05;
  if (((DAT_009703d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009703d8), iVar2 != 0)) {
    FUN_00573724(&DAT_009712a8,&local_60);
    __cxa_atexit(FUN_00573894,&DAT_009712a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009703d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00473724 | FUN_00573724 */

void FUN_00573724(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00473894 | FUN_00573894 */

void FUN_00573894(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004738a8 | FUN_005738a8 */

void FUN_005738a8(void)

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
  uStack_68 = 0x4ac93f1ccf15eb8b;
  local_70 = 0x4bf43e87aa75a6ef;
  uStack_58 = 0x26a75f779f74beee;
  uStack_60 = 0x25a76e763f29eabe;
  uStack_48 = 0x15eb82;
  local_50 = 0x4b5763769d7483ef;
  uStack_3d = 0xa515874bcd3f1ecf;
  uStack_45 = 0x4af53e26ce;
  uStack_40 = 0x1bebbf;
  if (((DAT_009703f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009703f0), iVar2 != 0)) {
    FUN_00573994(&DAT_00971468,&local_70);
    __cxa_atexit(FUN_00573b7c,&DAT_00971468,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009703f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00473994 | FUN_00573994 */

void FUN_00573994(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 005739cc to 00673b93 has its CatchHandler @ 005739cc
                       catch() { ... } // from try @ 005739cc with catch @ 005739cc
                       catch() { ... } // from try @ 00573bc8 with catch @ 005739cc */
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


/* ELF VA 0x00473b7c | FUN_00573b7c */

void FUN_00573b7c(undefined8 *param_1)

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


/* ELF VA 0x00473b94 | FUN_00573b94 */

void FUN_00573b94(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00573bbc to 00673bc7 has its CatchHandler @ 00573c48 */
  uStack_38 = 0xcf35e14e78dd85d5;
  local_40 = 0x3bb57e1f192daad5;
                    /* try { // try from 00573bc8 to 00673caf has its CatchHandler @ 005739cc */
  local_30 = 0x3542;
  if (((DAT_00970408 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970408), iVar2 != 0)) {
    FUN_00573c74(&DAT_00970e3a,&local_40);
    __cxa_atexit(FUN_00573d14,&DAT_00970e3a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970408);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00473c74 | FUN_00573c74 */

void FUN_00573c74(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00573b94 with catch @ 00573c88 */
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


/* ELF VA 0x00473d14 | FUN_00573d14 */

void FUN_00573d14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00473d24 | FUN_00573d24 */

void FUN_00573d24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 5;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x35;
    param_1[1] = param_1[1] ^ 0x8165c1cfa9fd3505;
    *param_1 = *param_1 ^ 0x8165c1cfa9fd3505;
  }
  return;
}


/* ELF VA 0x00473d6c | FUN_00573d6c */

void FUN_00573d6c(void)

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
  uStack_48 = 0x8cb255a3f5b0fd;
  local_50 = 0xda8d8154a6f598fd;
  uStack_39 = 0x5d46cb43058bfced;
  uStack_41 = 0xef;
  uStack_40 = 0x8cb955a4f584fc;
  if (((DAT_00970420 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970420), iVar2 != 0)) {
    FUN_00573e4c(&DAT_00971060,&local_50);
    __cxa_atexit(FUN_00573f54,&DAT_00971060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970420);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00473e4c | FUN_00573e4c */

void FUN_00573e4c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00473f54 | FUN_00573f54 */

void FUN_00573f54(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00473f68 | FUN_00573f68 */

void FUN_00573f68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[1] = param_1[1] ^ 0x6f5d01851325072d;
    *param_1 = *param_1 ^ 0x6f5d01851325072d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x85;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 1;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x5d;
    param_1[2] = param_1[2] ^ 0x6f5d01851325072d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x1325072d;
  }
  return;
}


/* ELF VA 0x00473fec | FUN_00573fec */

void FUN_00573fec(void)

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
  uStack_68 = 0xb7843bb10383eda7;
  local_70 = 0xb5843cb13382e3a7;
  uStack_58 = 0xe575adef60d08cca;
  uStack_60 = 0xe5ee53df61ec8d57;
  uStack_48 = 0xfd552d461ef8dcf;
  local_50 = 0xe5d552de61e38dea;
  uStack_38 = 0x357bef0eda3c3118;
  uStack_40 = 0x5e7aa35f91387257;
  uStack_88 = 0xba8433b10b83dfa6;
  local_90 = 0x8b8503b00f83c7a7;
  uStack_78 = 0x15e553d561ee8dc7;
  uStack_80 = 0xe5e953df61e98d57;
  if (((DAT_00970438 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970438), iVar2 != 0)) {
    FUN_005740dc(&DAT_009715a0,&local_90);
    __cxa_atexit(FUN_005743ec,&DAT_009715a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970438);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004740dc | FUN_005740dc */

void FUN_005740dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004743ec | FUN_005743ec */

void FUN_005743ec(undefined8 *param_1)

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


/* ELF VA 0x00474404 | FUN_00574404 */

void FUN_00574404(void)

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
  uStack_48 = 0x747cb57f81615794;
  local_50 = 0x457d857e85614f95;
  uStack_38 = 0xfb1dd51beb0c05f5;
  uStack_40 = 0x2b11d511eb0b0565;
  if (((DAT_00970450 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970450), iVar2 != 0)) {
    FUN_005744dc(&DAT_009710e3,&local_50);
    __cxa_atexit(FUN_005745ec,&DAT_009710e3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970450);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004744dc | FUN_005744dc */

void FUN_005744dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004745ec | FUN_005745ec */

void FUN_005745ec(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004745fc | FUN_005745fc */

void FUN_005745fc(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xfbad05af3bb1d545;
    *param_1 = *param_1 ^ 0xfbad05af3bb1d545;
    param_1[3] = param_1[3] ^ 0xfbad05af3bb1d545;
    param_1[2] = param_1[2] ^ 0xfbad05af3bb1d545;
  }
  return;
}


/* ELF VA 0x00474628 | FUN_00574628 */

void FUN_00574628(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7faf27f0a40c98ca;
  local_40 = 0x52bf3bfea112d48a;
  if (((DAT_00970468 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970468), iVar2 != 0)) {
    FUN_0034eb7c(&DAT_00970dd0,&local_40);
    __cxa_atexit(FUN_0034ec0c,&DAT_00970dd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970468);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00474700 | FUN_00574700 */

void FUN_00574700(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf9bd33c2d622b4f6;
  local_40 = 0xd4ad2fccd33cf8b6;
  if (((DAT_00970480 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970480), iVar2 != 0)) {
    FUN_00574800(&DAT_00970de1,&local_40);
    __cxa_atexit(FUN_00574890,&DAT_00970de1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970480);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004747d8 | FUN_005747d8 */

void FUN_005747d8(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xf9d95da3bb4fdb95;
    *param_1 = *param_1 ^ 0xf9d95da3bb4fdb95;
  }
  return;
}


/* ELF VA 0x00474800 | FUN_00574800 */

void FUN_00574800(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00474890 | FUN_00574890 */

void FUN_00574890(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0047489c | FUN_0057489c */

void FUN_0057489c(void)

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
  uStack_48 = 0x8650e183;
  local_50 = 0x3ac9d8a3b751ce83;
  uStack_3c = 0x93181e757a4b3c3;
  uStack_44 = 0x57a3b353;
  uStack_40 = 0xd93d81ed;
  if (((DAT_00970498 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970498), iVar2 != 0)) {
    FUN_0057497c(&DAT_00970fa2,&local_50);
    __cxa_atexit(FUN_00574a6c,&DAT_00970fa2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970498);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047497c | FUN_0057497c */

void FUN_0057497c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00474a6c | FUN_00574a6c */

void FUN_00574a6c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00474a80 | FUN_00574a80 */

void FUN_00574a80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x8719637309815153;
    *param_1 = *param_1 ^ 0x8719637309815153;
    param_1[2] = param_1[2] ^ 0x8719637309815153;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9815153;
  }
  return;
}


/* ELF VA 0x00474ad8 | FUN_00574ad8 */

void FUN_00574ad8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x85b9defeb29824ba;
  local_40 = 0x8db6d2e1b09964b4;
  local_30 = 0x97;
  if (((DAT_009704b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009704b0), iVar2 != 0)) {
    FUN_00501bb4(&DAT_00970df2,&local_40);
    __cxa_atexit(FUN_00501c4c,&DAT_00970df2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009704b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00474bb8 | FUN_00574bb8 */

void FUN_00574bb8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xefd3d2c276262a8e;
  local_40 = 0xe7dcdedd74276a80;
  local_30 = 0xa3;
  if (((DAT_009704c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009704c8), iVar2 != 0)) {
    FUN_00574cd0(&DAT_00970e04,&local_40);
    __cxa_atexit(FUN_00574d68,&DAT_00970e04,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009704c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00474c98 | FUN_00574c98 */

void FUN_00574c98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa3;
    param_1[1] = param_1[1] ^ 0x8bbdb3af1b4949a3;
    *param_1 = *param_1 ^ 0x8bbdb3af1b4949a3;
  }
  return;
}


/* ELF VA 0x00474cd0 | FUN_00574cd0 */

void FUN_00574cd0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00474d68 | FUN_00574d68 */

void FUN_00574d68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00474d78 | FUN_00574d78 */

void FUN_00574d78(void)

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
  uStack_48 = 0x69ae3dcec3e7e541;
  local_50 = 0x55af0ecfc5e7c341;
  uStack_38 = 0xe5fc6eabab8a8721;
  uStack_40 = 0x35c36fa1ab8d87b1;
  if (((DAT_009704e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009704e0), iVar2 != 0)) {
    FUN_00574e50(&DAT_00971104,&local_50);
    __cxa_atexit(FUN_00574f60,&DAT_00971104,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009704e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

