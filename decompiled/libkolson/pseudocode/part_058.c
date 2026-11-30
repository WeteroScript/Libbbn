/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x004ec45c | FUN_005ec45c */

long FUN_005ec45c(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar5 = param_1[1];
  lVar1 = *param_2;
  uVar4 = param_2[1];
  uVar12 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar11 = NEON_uaddlv(uVar12,1);
  uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
  if (uVar7 < 2) {
    uVar4 = uVar5 - 1 & uVar4;
  }
  else if (uVar5 <= uVar4) {
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = uVar4 / uVar5;
    }
    uVar4 = uVar4 - uVar9 * uVar5;
  }
  plVar3 = *(long **)(*param_1 + uVar4 * 8);
  do {
    plVar8 = plVar3;
    plVar3 = (long *)*plVar8;
  } while ((long *)*plVar8 != param_2);
  lVar10 = lVar1;
  if (plVar8 == param_1 + 2) {
LAB_005ec504:
    if (lVar1 == 0) {
LAB_005ec53c:
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      lVar10 = *param_2;
      goto LAB_005ec544;
    }
    uVar9 = *(ulong *)(lVar1 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar2 * uVar5;
    }
    if (uVar9 != uVar4) goto LAB_005ec53c;
  }
  else {
    uVar9 = plVar8[1];
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar2 * uVar5;
    }
    if (uVar9 != uVar4) goto LAB_005ec504;
LAB_005ec544:
    if (lVar10 == 0) goto LAB_005ec584;
  }
  uVar9 = *(ulong *)(lVar10 + 8);
  if (uVar7 < 2) {
    uVar9 = uVar9 & uVar5 - 1;
  }
  else if (uVar5 <= uVar9) {
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar9 / uVar5;
    }
    uVar9 = uVar9 - uVar7 * uVar5;
  }
  if (uVar9 != uVar4) {
    *(long **)(*param_1 + uVar9 * 8) = plVar8;
    lVar10 = *param_2;
  }
LAB_005ec584:
                    /* catch() { ... } // from try @ 005ec614 with catch @ 005ec584 */
  lVar6 = param_1[3];
  *plVar8 = lVar10;
  *param_2 = 0;
  param_1[3] = lVar6 + -1;
  FUN_005ea484(param_2 + 2);
  free(param_2);
  return lVar1;
}


/* ELF VA 0x004ec5c4 | FUN_005ec5c4 */

void FUN_005ec5c4(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_005ea484((long)__ptr + 0x10);
    }
    free(__ptr);
    return;
  }
                    /* try { // try from 005ec604 to 006ec613 has its CatchHandler @ 005ec640 */
  return;
}


/* ELF VA 0x004ec618 | FUN_005ec618 */

void FUN_005ec618(byte *param_1)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  undefined2 uVar16;
  undefined1 uStack_59;
  long local_58;
  
  lVar6 = tpidr_el0;
                    /* catch() { ... } // from try @ 005ec604 with catch @ 005ec640 */
  local_58 = *(long *)(lVar6 + 0x28);
  uVar15 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar15 = (ulong)(*param_1 >> 1);
  }
  uVar8 = FUN_0034cb08(&uStack_59,pbVar3,uVar15);
  uVar15 = DAT_0097b148;
  if (DAT_0097b148 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(DAT_0097b148 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_0097b148 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_0097b148 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_0097b148 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_0097b148 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_0097b148 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_0097b148 >> 8)),POPCOUNT((char)DAT_0097b148)))
                                                  )))));
    uVar16 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar16) & 0xffffffff;
    if (uVar10 < 2) {
      uVar14 = DAT_0097b148 - 1 & uVar8;
    }
    else {
      uVar14 = uVar8;
      if (DAT_0097b148 <= uVar8) {
        uVar14 = 0;
        if (DAT_0097b148 != 0) {
          uVar14 = uVar8 / DAT_0097b148;
        }
        uVar14 = uVar8 - uVar14 * DAT_0097b148;
      }
    }
    plVar11 = *(long **)(DAT_0097b140 + uVar14 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      sVar1 = (ulong)(*param_1 >> 1);
      pbVar3 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        sVar1 = *(size_t *)(param_1 + 8);
        pbVar3 = *(byte **)(param_1 + 0x10);
      }
      if (uVar10 < 2) {
        uVar15 = DAT_0097b148 - 1;
        do {
          if (uVar8 == plVar11[1]) {
            bVar4 = *(byte *)(plVar11 + 2);
            uVar10 = (ulong)(bVar4 >> 1);
            sVar2 = uVar10;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar11[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_005ec82c;
                pbVar12 = (byte *)((long)plVar11 + 0x11);
                pbVar13 = pbVar3;
                while (*pbVar12 == *pbVar13) {
                  uVar10 = uVar10 - 1;
                    /* try { // try from 005ec7fc to 006ec80b has its CatchHandler @ 005ec838 */
                  pbVar12 = pbVar12 + 1;
                  pbVar13 = pbVar13 + 1;
                  if (uVar10 == 0) goto LAB_005ec82c;
                }
              }
              else {
                    /* try { // try from 005ec80c to 006ec863 has its CatchHandler @ 005ec778 */
                iVar7 = memcmp((void *)plVar11[4],pbVar3,plVar11[3]);
                if (iVar7 == 0) goto LAB_005ec82c;
              }
            }
          }
          else if ((plVar11[1] & uVar15) != uVar14) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar11[1];
          if (uVar8 == uVar10) {
            bVar4 = *(byte *)(plVar11 + 2);
            uVar10 = (ulong)(bVar4 >> 1);
            sVar2 = uVar10;
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar11[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_005ec82c;
                pbVar12 = (byte *)((long)plVar11 + 0x11);
                pbVar13 = pbVar3;
                while (*pbVar12 == *pbVar13) {
                  uVar10 = uVar10 - 1;
                  pbVar12 = pbVar12 + 1;
                  pbVar13 = pbVar13 + 1;
                  if (uVar10 == 0) goto LAB_005ec82c;
                }
              }
              else {
                    /* catch() { ... } // from try @ 005ec80c with catch @ 005ec778 */
                iVar7 = memcmp((void *)plVar11[4],pbVar3,plVar11[3]);
                if (iVar7 == 0) goto LAB_005ec82c;
              }
            }
          }
          else {
            if (uVar15 <= uVar10) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar10 / uVar15;
              }
              uVar10 = uVar10 - uVar5 * uVar15;
            }
            if (uVar10 != uVar14) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  uVar9 = 0;
LAB_005ec838:
                    /* catch() { ... } // from try @ 005ec7fc with catch @ 005ec838 */
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
LAB_005ec82c:
  uVar9 = 1;
  goto LAB_005ec838;
}


/* ELF VA 0x004ec870 | FUN_005ec870 */

long * FUN_005ec870(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined1 uStack_59;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
  uVar8 = FUN_0034cb08(&uStack_59,pbVar3,uVar8);
  uVar13 = param_1[1];
  if (uVar13 == 0) {
LAB_005eca8c:
    plVar10 = (long *)0x0;
  }
  else {
    uVar15 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar11 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar11 < 2) {
      uVar12 = uVar13 - 1 & uVar8;
    }
    else {
      uVar12 = uVar8;
      if (uVar13 <= uVar8) {
        uVar12 = 0;
        if (uVar13 != 0) {
          uVar12 = uVar8 / uVar13;
        }
        uVar12 = uVar8 - uVar12 * uVar13;
      }
    }
    plVar9 = *(long **)(*param_1 + uVar12 * 8);
    plVar10 = (long *)0x0;
    if ((plVar9 != (long *)0x0) && (plVar10 = (long *)*plVar9, plVar10 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if (uVar11 < 2) {
        do {
          if (uVar8 == plVar10[1]) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                    /* catch() { ... } // from try @ 005ecae0 with catch @ 005eca54 */
                  if (bVar4 >> 1 == uVar11) goto LAB_005eca90;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else if ((plVar10[1] & uVar13 - 1) != uVar12) goto LAB_005eca8c;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar10[1];
          if (uVar8 == uVar11) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_005eca90;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else {
            if (uVar13 <= uVar11) {
              uVar5 = 0;
              if (uVar13 != 0) {
                uVar5 = uVar11 / uVar13;
              }
              uVar11 = uVar11 - uVar5 * uVar13;
            }
            if (uVar11 != uVar12) goto LAB_005eca8c;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
LAB_005eca90:
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ecacc | FUN_005ecacc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ecacc(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *plVar3;
  char cVar4;
  undefined1 uVar5;
  long lVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  bool bVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  int iVar19;
  byte bVar20;
  long *plVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long *plVar25;
  undefined8 uVar26;
  long local_830;
  ulong local_828;
  ulong uStack_820;
  undefined8 local_818;
  long lStack_810;
  undefined1 local_808 [16];
  byte local_7f8 [16];
  void *local_7e8;
  undefined8 local_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  long local_788;
  undefined8 uStack_780;
  ulong local_778;
  ulong uStack_770;
  void *local_768;
  undefined8 local_760;
  undefined8 uStack_758;
  long local_750;
  undefined8 local_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined1 auStack_6f8 [440];
  ulong local_540;
  undefined8 uStack_538;
  void *local_530;
  byte abStack_4f8 [8];
  undefined1 local_4f0 [80];
  undefined1 local_4a0;
  ulong local_498;
  ulong local_490;
  ulong uStack_488;
  void *local_480;
  void *local_478;
  ulong uStack_470;
  undefined8 local_468;
  void *pvStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined1 uStack_3e0;
  undefined7 uStack_3df;
  undefined1 local_3d8;
  undefined7 uStack_3d7;
  undefined1 uStack_3d0;
  undefined1 local_380;
  undefined1 local_378;
  undefined1 local_328;
  undefined4 local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  long local_2d8;
  long local_2d0;
  undefined1 auStack_2b0 [80];
  char local_260;
  undefined1 auStack_258 [80];
  char local_208;
  byte local_200 [8];
  ulong local_1f8;
  char local_1e8;
  char local_1e7;
  undefined1 auStack_1e0 [24];
  char local_1c8;
  undefined1 local_1b8;
  undefined7 uStack_1b7;
  int local_1b0;
  byte local_1a8 [8];
  ulong local_1a0;
  void *local_198;
  char local_190;
  byte abStack_170 [48];
  long local_140;
  int local_138;
  byte local_110 [16];
  void *local_100;
  byte local_f8 [48];
  void *local_c8;
  int local_c0;
  byte local_98 [16];
  void *local_88;
  char local_80;
  long local_78;
  
                    /* try { // try from 005ecad0 to 006ecadf has its CatchHandler @ 005ecb0c */
                    /* try { // try from 005ecae0 to 006ecb37 has its CatchHandler @ 005eca54 */
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  if ((DAT_00979de3._1_1_ & 1) == 0) {
                    /* catch() { ... } // from try @ 005ecad0 with catch @ 005ecb0c */
    FUN_006aa8e4();
  }
  if (((DAT_00979e58 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00979e58), iVar11 != 0)) {
    puVar17 = (undefined1 *)FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = puVar17;
    FUN_00850a04(&DAT_00979e58);
  }
  puVar17 = DAT_00979e50;
  if ((((((DAT_00979e50[0x8b3] & 1) != 0) && (uVar12 = FUN_006424dc(), (uVar12 & 1) != 0)) &&
       (DAT_00979f98 != 0)) &&
      ((DAT_00979fd0 != DAT_00979f98 && (*(long *)(DAT_0095fff0 + 0x218ce98) != 0)))) &&
     (*(long *)(*(long *)(DAT_0095fff0 + 0x218ce98) + 0x18) == param_1)) {
    DAT_00979fd0 = DAT_00979f98;
    iVar11 = *(int *)(param_1 + 0x18);
    FUN_00828d90(puVar17);
    if (iVar11 == 3) {
      if (puVar17[0x118] == '\0' && puVar17[0x119] == '\0') {
        uVar12 = (ulong)((byte)puVar17[0xe8] >> 1);
        if ((puVar17[0xe8] & 1) != 0) {
          uVar12 = *(ulong *)(puVar17 + 0xf0);
        }
        if ((uVar12 == 0) && (puVar17[0x11b] == '\0')) {
          uVar13 = FUN_005f2154();
          thunk_FUN_00826214(puVar17 + 0xd0,uVar13);
        }
      }
      puVar17[0x118] = 1;
      if ((puVar17[0x150] & 1) == 0) {
        *(undefined2 *)(puVar17 + 0x150) = 0;
      }
      else {
        **(undefined1 **)(puVar17 + 0x160) = 0;
        *(undefined8 *)(puVar17 + 0x158) = 0;
      }
      FUN_00828dbc(puVar17);
      if (DAT_00979fd8 != param_1) {
        DAT_00979fd8 = param_1;
        FUN_005f21f0();
        DAT_0097ad30 = DAT_0097ad28;
        FUN_005f2284();
        DAT_00979de6 = 0;
        if ((DAT_00979de3._1_1_ & 1) == 0) {
          FUN_005f2f44(&DAT_0097ab80,&DAT_0097ab70);
          _DAT_00979de2 = _DAT_00979de2 & 0xff00;
          DAT_00979fb0 = 0;
          DAT_00979fb8 = 0;
        }
      }
      local_710 = 0;
      uStack_708 = 0;
      local_720 = 0;
      uStack_718 = 0;
      local_730 = 0;
      uStack_728 = 0;
      local_740 = 0;
      uStack_738 = 0;
      local_750 = 0;
      local_748 = 0;
      local_760 = 0;
      uStack_758 = 0;
      local_778 = 0;
      uStack_770 = 0;
      local_768 = (void *)0x0;
      FUN_00828d90(puVar17);
      if (puVar17[0x328] == '\0') {
                    /* try { // try from 005ecdec to 006ecdfb has its CatchHandler @ 005ece28 */
        bVar10 = false;
        uVar13 = 0;
      }
      else {
        FUN_005f2fd4(&local_750,puVar17 + 0x308);
        FUN_005f304c(&local_760,puVar17 + 0x318);
        uVar13 = *(undefined8 *)(puVar17 + 0x2c0);
        cVar4 = puVar17[0x11b];
        if (puVar17 != &DAT_0097a460) {
                    /* catch() { ... } // from try @ 005ecdfc with catch @ 005ecd68 */
          FUN_005fca6c(&DAT_0097acc8,*(undefined8 *)(puVar17 + 0x868),puVar17 + 0x870);
        }
        bVar10 = cVar4 != '\0';
        puVar17[0x328] = 0;
      }
                    /* try { // try from 005ecdfc to 006ece53 has its CatchHandler @ 005ecd68 */
      if (((byte)DAT_00979de3 == '\x01') && (*(long *)(puVar17 + 0x2c0) == DAT_00979fe0)) {
        iVar11 = *(int *)(puVar17 + 0x32c);
        FUN_00826250(&local_778,puVar17 + 0x330);
                    /* catch() { ... } // from try @ 005ecdec with catch @ 005ece28 */
        *(undefined4 *)(puVar17 + 0x32c) = 0;
      }
      else {
        iVar11 = 0;
      }
      FUN_00828dbc(puVar17);
      uVar8 = local_748;
      lVar14 = local_750;
      uVar26 = uStack_758;
      uVar18 = local_760;
      if (local_750 != 0) {
        local_750 = 0;
        local_748 = 0;
        local_760 = 0;
        uStack_758 = 0;
        local_788 = lVar14;
        uStack_780 = uVar8;
        uStack_798 = uVar26;
        local_7a0 = uVar18;
        FUN_005f30c4(&local_788,&local_7a0,uVar13,bVar10);
        FUN_005e6c80(&local_7a0);
        FUN_005e2b7c(&local_788);
      }
      if (((byte)DAT_00979de3 == '\x01') && (iVar11 != 0)) {
        if (iVar11 < 1) {
          uVar12 = local_778 >> 1 & 0x7f;
          if ((local_778 & 1) != 0) {
            uVar12 = uStack_770;
          }
          if (uVar12 == 0) {
            uVar13 = FUN_005f4efc();
            FUN_002c318c(&local_490,uVar13);
          }
          else if ((local_778 & 1) == 0) {
            uStack_488 = uStack_770;
            local_490 = local_778;
            local_480 = local_768;
          }
          else {
            FUN_002f188c(&local_490,local_768);
          }
          FUN_005f3534(&local_490,0);
          if ((local_490 & 1) != 0) {
            free(local_480);
          }
          goto LAB_005ecf14;
        }
        FUN_005f475c(1);
      }
      else {
LAB_005ecf14:
        FUN_00828d90(puVar17);
        if (puVar17[0x8b0] == '\0') {
          FUN_00828dbc(puVar17);
        }
        else {
          FUN_005f2fd4(&local_710,puVar17 + 0x810);
          FUN_005f5028(&local_720,puVar17 + 0x820);
          FUN_005f50a0(&local_730,puVar17 + 0x830);
          FUN_005f5118(&local_740,puVar17 + 0x840);
          if (puVar17 != &DAT_0097a460) {
            FUN_005fca6c(&DAT_0097acc8,*(undefined8 *)(puVar17 + 0x868),puVar17 + 0x870);
          }
          puVar23 = *(undefined8 **)(puVar17 + 0x850);
          puVar1 = (undefined8 *)(puVar17 + 0x858);
          while (puVar23 != puVar1) {
            lVar14 = FUN_005f5190(puVar23 + 4);
            FUN_00826250(lVar14,puVar23 + 0xd);
            FUN_00826250(lVar14 + 0x18,puVar23 + 0x10);
            uVar13 = *(undefined8 *)((long)puVar23 + 0xa4);
            uVar26 = puVar23[0x14];
            uVar18 = puVar23[0x13];
            *(undefined8 *)(lVar14 + 0x44) = *(undefined8 *)((long)puVar23 + 0xac);
            *(undefined8 *)(lVar14 + 0x3c) = uVar13;
            *(undefined8 *)(lVar14 + 0x38) = uVar26;
            *(undefined8 *)(lVar14 + 0x30) = uVar18;
            puVar9 = (undefined8 *)puVar23[1];
            puVar24 = puVar23;
            if ((undefined8 *)puVar23[1] == (undefined8 *)0x0) {
              do {
                puVar23 = (undefined8 *)puVar24[2];
                bVar10 = (undefined8 *)*puVar23 != puVar24;
                puVar24 = puVar23;
              } while (bVar10);
            }
            else {
              do {
                puVar23 = puVar9;
                puVar9 = (undefined8 *)*puVar23;
              } while ((undefined8 *)*puVar23 != (undefined8 *)0x0);
            }
          }
          FUN_006002e0(puVar17 + 0x850,*(undefined8 *)(puVar17 + 0x858));
          uVar5 = puVar17[0x8b2];
          *(undefined8 **)(puVar17 + 0x850) = puVar1;
          puVar17[0x8b0] = 0;
          *(undefined8 *)(puVar17 + 0x860) = 0;
          *puVar1 = 0;
          FUN_00828dbc(puVar17);
          uStack_7a8 = uStack_708;
          uStack_7b0 = local_710;
          uStack_7b8 = uStack_718;
          local_7c0 = local_720;
          uStack_7c8 = uStack_728;
          uStack_7d0 = local_730;
          uStack_7d8 = uStack_738;
          local_7e0 = local_740;
          local_710 = 0;
          uStack_708 = 0;
          local_720 = 0;
          uStack_718 = 0;
          local_730 = 0;
          uStack_728 = 0;
          local_740 = 0;
          uStack_738 = 0;
          FUN_005f57cc(&uStack_7b0,&local_7c0,&uStack_7d0,&local_7e0,uVar5);
          FUN_005f5e8c(&local_7e0);
          FUN_005f5ee8(&uStack_7d0);
          FUN_005f5f44(&local_7c0);
          FUN_005e2b7c(&uStack_7b0);
        }
        FUN_00828d90(puVar17);
        if (((DAT_00979de3._1_1_ & 1) == 0) && (2 < *(int *)(puVar17 + 0x58) - 1U)) {
          FUN_00828dbc(puVar17);
        }
        else {
          FUN_00828dbc(puVar17);
          if ((_DAT_00979de2 & 1) == 0) {
            if (DAT_00979de7 == '\x01') {
              local_1b8 = 0;
              local_190 = '\0';
              FUN_00828d90(puVar17);
              FUN_005f60a8(&local_1b8,puVar17 + 0x880);
              FUN_005f61ac(puVar17 + 0x880);
              FUN_00828dbc(puVar17);
              if (local_190 == '\0') goto LAB_005edb20;
              if ((void *)CONCAT71(uStack_1b7,local_1b8) == DAT_00979fe8) {
                uVar12 = (ulong)(local_1a8[0] >> 1);
                if ((local_1a8[0] & 1) != 0) {
                  uVar12 = local_1a0;
                }
                if (uVar12 == 0) {
                  FUN_00671368(&local_140);
                  FUN_00652d98(&local_490);
                  FUN_006c4f64(&local_540);
                  if ((int)uStack_538 == 6) {
                    pbVar16 = abStack_4f8;
LAB_005edae0:
                    FUN_005f3534(pbVar16,1);
LAB_005edae8:
                    FUN_005e65b8(&local_540);
                    FUN_005e6608(&local_490);
                    /* catch() { ... } // from try @ 005edabc with catch @ 005edaf8 */
                  }
                  else {
                    if ((int)uStack_488 == 3) {
                      pbVar16 = (byte *)&local_448;
                      goto LAB_005edae0;
                    }
                    /* try { // try from 005edacc to 006edb23 has its CatchHandler @ 005eda30 */
                    if (local_138 == 5) {
                      pbVar16 = local_110;
                      goto LAB_005edae0;
                    }
                    if (local_f8[0] == 0) {
                      FUN_005f61f8((undefined1)local_1b0);
                      goto LAB_005edae8;
                    }
                    FUN_00828d90(puVar17);
                    FUN_005f60a8(puVar17 + 0x880,&local_1b8);
                    FUN_00828dbc(puVar17);
                    FUN_005e65b8(&local_540);
                    FUN_005e6608(&local_490);
                  }
                  if ((local_110[0] & 1) != 0) {
                    free(local_100);
                  }
                }
                else {
                  FUN_005f3534(local_1a8,0);
                }
              }
              local_88 = local_198;
              local_98[0] = local_1a8[0];
              if (local_190 == '\0') goto LAB_005edb20;
            }
            else {
              FUN_00671368(&local_c8);
              FUN_00652d98(&local_140);
              FUN_006c4f64(&local_1b8);
              if (((((_DAT_00979de2 & 0x100) == 0) && (DAT_00979ff0 != 0)) &&
                  (CONCAT71(uStack_1b7,local_1b8) == DAT_00979ff0)) && (local_1b0 == 6)) {
                pbVar16 = abStack_170;
LAB_005ed25c:
                FUN_005f3534(pbVar16,0);
              }
              else {
                bVar20 = (byte)DAT_00979de3;
                if (DAT_00979ff8 == 0) {
                  bVar20 = 1;
                }
                if ((((bVar20 & 1) == 0) && (local_140 == DAT_00979ff8)) && (local_138 == 3)) {
                  pbVar16 = local_f8;
                  goto LAB_005ed25c;
                }
                bVar20 = (byte)DAT_00979de3;
                if (DAT_00979fe8 == (void *)0x0) {
                  bVar20 = 1;
                }
                if ((((bVar20 & 1) == 0) && (local_c8 == DAT_00979fe8)) && (local_c0 == 5)) {
                  pbVar16 = local_98;
                  goto LAB_005ed25c;
                }
                if ((DAT_00979de3._1_1_ & 1) == 0) {
                  FUN_005ef354(&local_490,DAT_0097ab80);
                  uVar12 = local_490 >> 1 & 0x7f;
                  if ((local_490 & 1) != 0) {
                    uVar12 = uStack_488;
                  }
                  if ((uVar12 == 0 && DAT_0097b158 == 0) &&
                     ((DAT_0097ab80 == 0 ||
                      (*(long *)(DAT_0097ab80 + 0x158) == *(long *)(DAT_0097ab80 + 0x160))))) {
                    bVar20 = DAT_00979de8 ^ 1;
                  }
                  else {
                    bVar20 = 0;
                  }
                  if ((local_490 & 1) != 0) {
                    free(local_480);
                  }
                  if ((bVar20 & 1) == 0) goto LAB_005ed2d0;
                  goto LAB_005ed264;
                }
LAB_005ed2d0:
                FUN_005f6e3c(param_1);
                iVar11 = *(int *)(DAT_0095fff0 + 0x34d3154);
                if (iVar11 < 1) {
                  if (DAT_00979de3._1_1_ != 1) goto LAB_005ed264;
                  uVar13 = FUN_005f7364();
                  FUN_002c318c(&local_490,uVar13);
                  FUN_005ef354(&local_540,DAT_0097ab70);
                  FUN_005eee88(puVar17,&local_490,&DAT_0097ad40,1,&local_540,DAT_00979fb0,
                               DAT_00979fb8,DAT_00979fc0);
                  goto LAB_005edc88;
                }
                DAT_00979e1c = iVar11;
                lVar14 = FUN_00823060();
                if (DAT_0097c618 == '\0') {
                  if ((DAT_00979de1 & 1) == 0) {
                    if (149999999 < lVar14 - DAT_0097a000) goto LAB_005ed30c;
                  }
                  else if (4999999999 < lVar14 - DAT_0097a000) goto LAB_005ed30c;
                }
                else {
LAB_005ed30c:
                  uVar12 = FUN_005f743c(param_1);
                    /* catch() { ... } // from try @ 005ed3a0 with catch @ 005ed314 */
                  if ((uVar12 & 1) == 0) {
                    if (DAT_00979de3._1_1_ == 1) {
                      uVar13 = FUN_005f964c();
                      FUN_002c318c(&local_490,uVar13);
                      FUN_005ef354(&local_540,DAT_0097ab70);
                      FUN_005eee88(puVar17,&local_490,&DAT_0097ad40,1,&local_540,DAT_00979fb0,
                                   DAT_00979fb8,DAT_00979fc0);
                      goto LAB_005edc88;
                    }
                    goto LAB_005ed264;
                  }
                }
                uVar12 = 0;
                uVar22 = 0;
                do {
                  local_490 = local_490 & 0xffffffffffffff00;
                  local_1c8 = '\0';
                  FUN_00828d90(puVar17);
                  if (puVar17[0x808] == '\0') {
LAB_005ed398:
                    FUN_00828dbc(puVar17);
                    /* try { // try from 005ed3a0 to 006ed3f7 has its CatchHandler @ 005ed314 */
                    if (local_1c8 == '\0') break;
                    if (uStack_488 == DAT_0093ca48) {
                    /* catch() { ... } // from try @ 005ed390 with catch @ 005ed3cc */
                      DAT_00979de9 = 0;
                      lVar14 = FUN_005f9ba0(DAT_0097b128,0,&local_490);
                      if (lVar14 != 0) {
                        plVar25 = *(long **)(*(long *)(lVar14 + 0x20) + 0x28);
                        if (((plVar25 == *(long **)(lVar14 + 0x28)) &&
                            (*(long **)(lVar14 + 0x28) != (long *)0x0)) &&
                           (*plVar25 == *(long *)(lVar14 + 0x30))) {
                          if (local_1e8 == '\0') {
                            uVar2 = (ulong)(local_200[0] >> 1);
                            if ((local_200[0] & 1) != 0) {
                              uVar2 = local_1f8;
                            }
                            if (uVar2 == 0) {
                              if ((((byte)DAT_00979de3 == '\x01') && (local_320._2_1_ != '\0')) &&
                                 ((local_208 != '\0' &&
                                  (lVar15 = FUN_005f9f30(&DAT_0097ad10,lVar14 + 0x40), lVar15 == 0))
                                 )) {
                                FUN_00606d64(&DAT_0097ad10,lVar14 + 0x40,lVar14 + 0x40,auStack_258);
                              }
                              if (CONCAT71(uStack_3d7,local_3d8) != 0) {
                                FUN_0086d320(1,CONCAT71(uStack_3d7,local_3d8) + 8);
                              }
                              FUN_005fa020(lVar14 + 0x18,&local_2d8,local_808,iVar11);
                              FUN_005e2b7c(local_808);
                              if (local_320._2_1_ != '\0') {
                                FUN_006078d4(&DAT_0097b190,lVar14 + 0x40,lVar14 + 0x40);
                              }
                              if (local_260 != '\0') {
                                if ((local_1e7 == '\0') && (CONCAT71(uStack_3df,uStack_3e0) != 0)) {
                                  local_830 = FUN_00728844(CONCAT71(uStack_3df,uStack_3e0),
                                                           lVar14 + 0x70,lVar14 + 0x58);
                                }
                                else {
                                  local_830 = 0;
                                }
                                FUN_005fa48c(&local_540,auStack_2b0);
                                if (local_830 == 0) {
                                  local_4f0[0] = 0;
                                  local_4a0 = 0;
                                }
                                else {
                                  FUN_005fa53c(local_4f0,local_830);
                                }
                                local_498 = DAT_0093ca48;
                                uVar13 = FUN_005f5190(lVar14 + 0x40);
                                FUN_005fa5f4(uVar13,&local_540);
                                FUN_005ea69c(&local_540);
                              }
                              if (local_1e7 != '\0') {
                    /* catch() { ... } // from try @ 005ed724 with catch @ 005ed688 */
                                FUN_00828d90(puVar17);
                                *(long *)(puVar17 + 0x168) = *(long *)(puVar17 + 0x168) + 1;
                                if ((((puVar17[0x170] & 1) == 0) ||
                                    (*(ulong *)(puVar17 + 0x178) < 0x640)) &&
                                   (lVar14 = FUN_00324934(puVar17 + 0x170,auStack_1e0,0),
                                   lVar14 == -1)) {
                                  uVar2 = (ulong)((byte)puVar17[0x170] >> 1);
                                  if ((puVar17[0x170] & 1) != 0) {
                                    uVar2 = *(ulong *)(puVar17 + 0x178);
                                  }
                                  if (uVar2 != 0) {
                                    FUN_0081bba8(puVar17 + 0x170,10);
                                  }
                                  FUN_005e49ec(puVar17 + 0x170,auStack_1e0);
                                }
                                FUN_00828dbc(puVar17);
                              }
                    /* try { // try from 005ed714 to 006ed723 has its CatchHandler @ 005ed750 */
                              uVar12 = uVar12 + 1;
                              uVar22 = (local_2d0 - local_2d8) + uVar22;
                    /* try { // try from 005ed724 to 006ed77b has its CatchHandler @ 005ed688 */
                              DAT_00979fb0 = DAT_00979fb0 + 1;
                              iVar19 = (uint)((uVar22 & 0xffffffffff800000) != 0) << 2;
                            }
                            else {
                              if ((local_320._2_1_ == '\0') || ((_DAT_00979de2 & 0x100) != 0)) {
                                FUN_005f3534(local_200,0);
                              }
                              else {
                                _DAT_00979de2 = CONCAT11((byte)DAT_00979de3,1);
                                uVar13 = FUN_005f9e20();
                                FUN_002c318c(&local_540,uVar13);
                                FUN_005ef354(local_7f8,DAT_0097ab70);
                                FUN_005eee88(puVar17,&local_540,local_200,0,local_7f8,DAT_00979fb0,
                                             DAT_00979fb8,DAT_00979fc0);
                                if ((local_7f8[0] & 1) != 0) {
                                  free(local_7e8);
                                }
                                if ((local_540 & 1) != 0) {
                                  free(local_530);
                                }
                              }
                              iVar19 = 1;
                            }
                            goto LAB_005ed478;
                          }
                          if (*(char *)(lVar14 + 0xc2) == '\0') {
                            FUN_00828d90(puVar17);
                            *(long *)(puVar17 + 0x1a0) = *(long *)(puVar17 + 0x1a0) + 1;
                            FUN_00828dbc(puVar17);
                          }
                          *(undefined1 *)(lVar14 + 0xc2) = 1;
                          DAT_00979de8 = 1;
                          FUN_00828d90(puVar17);
                          uVar13 = FUN_005f9d10();
                          thunk_FUN_00826214(puVar17 + 0x100,uVar13);
                          FUN_00828dbc(puVar17);
                          goto LAB_005ed464;
                        }
                      }
                      iVar19 = 5;
                      DAT_00979de1 = 0;
                    }
                    else {
LAB_005ed464:
                      iVar19 = 5;
                    }
                  }
                  else {
                    if ((uVar12 == 0) ||
                       ((ulong)(*(long *)(puVar17 + 0x700) - *(long *)(puVar17 + 0x6f8)) <=
                        0x800000 - uVar22)) {
                      FUN_005f9760(&local_490,puVar17 + 0x540);
                      if (puVar17[0x808] != '\0') {
                    /* try { // try from 005ed390 to 006ed39f has its CatchHandler @ 005ed3cc */
                        FUN_00606968(puVar17 + 0x540);
                        puVar17[0x808] = 0;
                      }
                      goto LAB_005ed398;
                    }
                    FUN_00828dbc(puVar17);
                    iVar19 = 4;
                  }
LAB_005ed478:
                  if (local_1c8 != '\0') {
                    FUN_00606968(&local_490);
                  }
                  if ((iVar19 != 0) && (iVar19 != 5)) {
                    if (iVar19 != 4) goto LAB_005ed264;
                    break;
                  }
                } while (uVar12 < 2);
                if (DAT_0097b128 == (long *)0x0) {
                  local_830 = 0;
                  plVar25 = (long *)0x0;
                }
                else {
                  plVar25 = (long *)0x0;
                  local_830 = 0;
                  plVar21 = DAT_0097b128;
                  do {
                    if (((byte)DAT_00979de3 != '\x01') ||
                       ((DAT_0097aba0 != 0 &&
                        (lVar14 = FUN_00728844(DAT_0097aba0,plVar21 + 0xe,plVar21 + 0xb),
                        lVar14 != 0)))) {
                      if (*(char *)((long)plVar21 + 0xc2) == '\0') {
                        if (*(char *)((long)plVar21 + 0xc1) != '\0') {
                          uVar22 = FUN_00729c8c(plVar21[0x15],DAT_0097ab80,plVar21 + 0xe,
                                                plVar21 + 0xb);
                          if ((uVar22 & 1) != 0) {
                            if ((DAT_0097ab80 == 0) ||
                               (lVar14 = FUN_00728844(DAT_0097ab80,plVar21 + 0xe,plVar21 + 0xb),
                               lVar14 == 0)) {
                              uStack_488 = 0;
                              local_490 = 0;
                            }
                            else {
                              local_490 = DAT_0097ab80;
                              uStack_488 = DAT_0097ab88;
                              if (DAT_0097ab88 != 0) {
                                FUN_0086d320(1,DAT_0097ab88 + 8);
                              }
                            }
                            FUN_005f2fd4(plVar21 + 0x15,&local_490);
                            FUN_005e2b7c(&local_490);
                            goto LAB_005ed8cc;
                          }
                        }
                        plVar3 = plVar21 + 3;
                        if (plVar25 != (long *)0x0) {
                          plVar3 = plVar25;
                        }
                        local_830 = local_830 + 1;
                        plVar25 = plVar3;
                      }
                      else {
                        DAT_00979de8 = 1;
                      }
                    }
LAB_005ed8cc:
                    plVar21 = (long *)*plVar21;
                  } while (plVar21 != (long *)0x0);
                }
                if (DAT_00979fb8 <= (ulong)(DAT_00979fb0 + local_830)) {
                  DAT_00979fb8 = DAT_00979fb0 + local_830;
                }
                if (((DAT_00979de9 & 1) == 0) && (plVar25 != (long *)0x0)) {
                  FUN_005fa69c(plVar25);
                }
                if ((byte)DAT_00979de3 == '\x01') {
                  FUN_00828d90(puVar17);
                  uVar22 = DAT_00979fb8;
                    /* catch() { ... } // from try @ 005edacc with catch @ 005eda30 */
                  *(long *)(puVar17 + 0x2f8) = DAT_00979fb0;
                  *(ulong *)(puVar17 + 0x300) = uVar22;
                  FUN_00828dbc(puVar17);
                }
                if ((((DAT_00979de3._1_1_ == 1) && (local_830 == 0)) && ((DAT_00979de9 & 1) == 0))
                   && ((DAT_00979de1 == 1 && (DAT_0097c618 == '\0')))) {
                  if ((byte)DAT_00979de3 == '\x01') {
                    bVar20 = DAT_00979de5;
                    if ((DAT_00979dec != '\0') && (bVar20 = 1, (DAT_00979de5 & 1) == 0)) {
                      lVar14 = FUN_005fb044(DAT_0097b128,0);
                      if (lVar14 == 0) {
                        uVar13 = FUN_0086ac5c(0x10);
                        uVar18 = FUN_005fb0e0();
                        FUN_008257ac(uVar13,uVar18);
                        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
                        }
                        goto LAB_005eede8;
                      }
                      uVar12 = (ulong)(DAT_0097ace0 >> 1);
                      if ((DAT_0097ace0 & 1) != 0) {
                        uVar12 = DAT_0097ace8;
                      }
                      bVar20 = DAT_00979de5;
                      if (uVar12 != 0) {
                        uVar13 = FUN_0086ac5c(0x10);
                        uVar18 = FUN_005fb204();
                    /* try { // try from 005ee47c to 006ee48b has its CatchHandler @ 005ee4b8 */
                        FUN_0081c2fc(&local_490,uVar18,&DAT_0097ace0);
                    /* try { // try from 005ee48c to 006ee4e3 has its CatchHandler @ 005ee400 */
                        FUN_00825718(uVar13,&local_490);
                        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 005ee47c with catch @ 005ee4b8 */
                    /* WARNING: Subroutine does not return */
                          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
                        }
                        goto LAB_005eede8;
                      }
                    }
                    uVar12 = FUN_006a8b20(bVar20);
                    if ((uVar12 & 1) != 0) {
                      if (DAT_00979de5 != 1) {
                        FUN_00828d90(puVar17);
                    /* catch() { ... } // from try @ 005ede6c with catch @ 005edde0 */
                        thunk_FUN_00826214(puVar17 + 0x2c8,"ready");
                        goto LAB_005ede14;
                      }
                      FUN_005f475c(0);
                    }
                  }
                  else {
                    if (((local_80 != '\0') || (local_c0 == 3)) || (local_c0 == 0)) {
                      if (DAT_00979de5 == 1) {
                        uVar13 = FUN_005fb328();
                      }
                      else {
                        uVar13 = FUN_005fb3c4();
                      }
                      FUN_002c318c(&local_490,uVar13);
                      FUN_005ef354(&local_540,DAT_0097ab70);
                      FUN_005eee88(puVar17,&local_490,&DAT_0097ad40,1,&local_540,DAT_00979fb0,
                                   DAT_00979fb8,DAT_00979fc0);
                      goto LAB_005edc88;
                    }
                    if ((DAT_00979de6 & 1) == 0) {
                      if (DAT_0097ab80 == 0) {
                        uStack_488 = 0;
                        local_490 = 0;
                    /* try { // try from 005ede5c to 006ede6b has its CatchHandler @ 005ede98 */
                        local_480 = (void *)0x0;
LAB_005ede98:
                    /* catch() { ... } // from try @ 005ede5c with catch @ 005ede98 */
                        uStack_538 = 0;
                        local_540 = 0;
                        local_530 = (void *)0x0;
                      }
                      else {
                        if ((*(byte *)(DAT_0097ab80 + 0x70) & 1) == 0) {
                          uStack_488 = *(ulong *)(DAT_0097ab80 + 0x78);
                          local_490 = *(ulong *)(DAT_0097ab80 + 0x70);
                          local_480 = *(void **)(DAT_0097ab80 + 0x80);
                        }
                        else {
                    /* try { // try from 005ede6c to 006edec3 has its CatchHandler @ 005edde0 */
                          FUN_002f188c(&local_490,*(undefined8 *)(DAT_0097ab80 + 0x80),
                                       *(undefined8 *)(DAT_0097ab80 + 0x78));
                          if (DAT_0097ab80 == 0) goto LAB_005ede98;
                        }
                        if ((*(byte *)(DAT_0097ab80 + 0x88) & 1) == 0) {
                          uStack_538 = *(undefined8 *)(DAT_0097ab80 + 0x90);
                          local_540 = *(ulong *)(DAT_0097ab80 + 0x88);
                          local_530 = *(void **)(DAT_0097ab80 + 0x98);
                        }
                        else {
                          FUN_002f188c(&local_540,*(undefined8 *)(DAT_0097ab80 + 0x98),
                                       *(undefined8 *)(DAT_0097ab80 + 0x90));
                        }
                      }
                      FUN_0078b740(&local_490,&local_540);
                      if ((local_540 & 1) == 0) {
                        if ((local_490 & 1) == 0) goto LAB_005eded0;
LAB_005edf00:
                        free(local_480);
                        if (DAT_00979de5 != 1) goto LAB_005edf18;
LAB_005edee0:
                        FUN_0078c138(&DAT_0097ae60);
                      }
                      else {
                        free(local_530);
                        if ((local_490 & 1) != 0) goto LAB_005edf00;
LAB_005eded0:
                        if (DAT_00979de5 == 1) goto LAB_005edee0;
LAB_005edf18:
                        if (DAT_00979df0 == '\0') {
                          local_490 = local_490 & 0xffffffff00000000;
                          local_478 = (void *)0x0;
                          uStack_488 = 0;
                          local_480 = (void *)0x0;
                          FUN_0078c138(&local_490);
                          if ((uStack_488 & 1) != 0) {
                            free(local_478);
                          }
                        }
                        else {
                          FUN_006aa8e4();
                        }
                      }
                      if (DAT_0097ab80 == 0) {
                        local_818 = 0;
                        lStack_810 = 0;
                      }
                      else {
                        local_818 = *(undefined8 *)(DAT_0097ab80 + 0x38);
                        lStack_810 = *(long *)(DAT_0097ab80 + 0x40);
                        if (lStack_810 != 0) {
                          FUN_0086d320(1,lStack_810 + 8);
                        }
                      }
                      FUN_006b2628(&local_818);
                      FUN_005e2be4(&local_818);
                      uVar12 = DAT_0097ab80;
                      if (DAT_0097ab80 == 0) {
                        if ((DAT_00979de5 == 1) && (DAT_00979df4 == '\0')) {
                          local_828 = DAT_0097abd0;
                          uStack_820 = DAT_0097abd8;
                          if (DAT_0097abd8 == 0) {
                    /* catch() { ... } // from try @ 005ee0ac with catch @ 005ee010 */
                            bVar10 = false;
                            bVar7 = true;
                          }
                          else {
                            bVar7 = true;
                            FUN_0086d320(1,DAT_0097abd8 + 8);
                            bVar10 = false;
                          }
                        }
                        else {
                          bVar7 = false;
                          bVar10 = true;
                          local_828 = 0;
                          uStack_820 = 0;
                        }
                      }
                      else {
                        local_828 = *(ulong *)(DAT_0097ab80 + 0x48);
                        uStack_820 = *(ulong *)(DAT_0097ab80 + 0x50);
                        if (uStack_820 != 0) {
                          FUN_0086d320(1,uStack_820 + 8);
                        }
                        bVar7 = false;
                        bVar10 = false;
                      }
                      FUN_0069134c(&local_828);
                      if (bVar10) {
                        FUN_005e2cc8(&local_828);
                      }
                      if (bVar7) {
                        FUN_005e2cc8(&local_828);
                      }
                      if (uVar12 != 0) {
                        FUN_005e2cc8(&local_828);
                      }
                      DAT_00979de6 = 1;
                    }
                    if (DAT_0097ab80 == 0) {
                      if ((DAT_00979de5 == 1) &&
                         (uStack_488 = DAT_0097abd8, local_490 = DAT_0097abd0, DAT_00979df4 == '\0')
                         ) goto LAB_005ee094;
                      uStack_488 = 0;
                      local_490 = 0;
                    }
                    else {
                      uStack_488 = *(ulong *)(DAT_0097ab80 + 0x50);
                      local_490 = *(ulong *)(DAT_0097ab80 + 0x48);
LAB_005ee094:
                    /* try { // try from 005ee09c to 006ee0ab has its CatchHandler @ 005ee0d8 */
                      if (uStack_488 != 0) {
                        FUN_0086d320(1,uStack_488 + 8);
                    /* try { // try from 005ee0ac to 006ee103 has its CatchHandler @ 005ee010 */
                      }
                    }
                    uVar12 = FUN_006919a4(&local_490);
                    FUN_005e2cc8(&local_490);
                    if ((uVar12 & 1) != 0) {
                    /* catch() { ... } // from try @ 005ee09c with catch @ 005ee0d8 */
                      if ((local_c0 == 4) || (local_c0 == 2)) {
                        if (local_138 == 0) {
                          FUN_00652edc(DAT_00979ff8);
                          FUN_00652d98(&local_490);
                          FUN_005fb568(&local_140,&local_490);
                          FUN_005e6608(&local_490);
                        }
                        if (local_138 == 3) {
                          FUN_005f3534(local_f8,0);
                        }
                        else if (0xfffffffd < local_138 - 3U) {
                          if (local_1b0 == 1) {
                            FUN_006c5d1c(DAT_00979ff0);
                          }
                          if ((local_1b0 != 3) && (local_1b0 != 5)) {
                            if (DAT_00979de5 == 1) {
                              uVar13 = FUN_005fb60c();
                            }
                            else {
                              uVar13 = FUN_005fb6a8();
                            }
                            FUN_002c318c(&local_490,uVar13);
                            FUN_005ef354(&local_540,DAT_0097ab70);
                    /* catch() { ... } // from try @ 005ee48c with catch @ 005ee400 */
                            FUN_005eee88(puVar17,&local_490,&DAT_0097ad40,1,&local_540,DAT_00979fb0,
                                         DAT_00979fb8,DAT_00979fc0);
                            goto LAB_005edc88;
                          }
                          if ((DAT_00979de5 == 1) && (DAT_00979df4 == '\0')) {
                            FUN_005f61f8(0);
                          }
                          else {
                            local_380 = 0;
                            local_378 = 0;
                            local_328 = 0;
                            local_480 = (void *)0x0;
                            uStack_488 = 0;
                            uStack_470 = 0;
                            local_478 = (void *)0x0;
                            pvStack_460 = (void *)0x0;
                            local_468 = 0;
                            uStack_450 = 0;
                            local_458 = 0;
                            uStack_440 = 0;
                            local_448 = 0;
                            uStack_430 = 0;
                            local_438 = 0;
                            uStack_420 = 0;
                            local_428 = 0;
                            uStack_410 = 0;
                            local_418 = 0;
                            uStack_400 = 0;
                            local_408 = 0;
                            uStack_3f0 = 0;
                            local_3f8 = 0;
                            uStack_3e0 = 0;
                            local_3e8 = 0;
                            uStack_3d7 = 0;
                            uStack_3d0 = 0;
                            uStack_3df = 0;
                            local_3d8 = 0;
                            uStack_310 = 0;
                            local_318 = 0;
                            uStack_300 = 0;
                            uStack_308 = 0;
                            uStack_2f0 = 0;
                            local_2f8 = 0;
                            uStack_2e0 = 0;
                            uStack_2e8 = 0;
                            local_320 = 0;
                            local_490 = CONCAT44(local_490._4_4_,3);
                            FUN_005ef354(&local_540,DAT_0097ab80);
                            if ((uStack_470 & 1) != 0) {
                              free(pvStack_460);
                            }
                            local_468 = uStack_538;
                            uStack_470 = local_540;
                            pvStack_460 = local_530;
                            FUN_005f2f44(&uStack_3e0,&DAT_0097ab80);
                            uVar13 = FUN_0078c7cc();
                            FUN_00826250(&local_3f8,uVar13);
                            local_478 = DAT_00979fe8;
                            local_320 = CONCAT31(local_320._1_3_,DAT_00979df0);
                            uVar13 = FUN_005fb744();
                            FUN_002c318c(&local_540,uVar13);
                            FUN_005ef354(local_7f8,DAT_0097ab70);
                            FUN_005eee88(puVar17,&local_540,&DAT_0097ad40,1,local_7f8,DAT_00979fb0,
                                         DAT_00979fb8,DAT_00979fc0);
                            if ((local_7f8[0] & 1) != 0) {
                              free(local_7e8);
                            }
                            if ((local_540 & 1) != 0) {
                              free(local_530);
                            }
                            FUN_00828d90(puVar17);
                            uVar13 = FUN_005fb7e0();
                            thunk_FUN_00826214(puVar17 + 0x100,uVar13);
                            FUN_00828dbc(puVar17);
                            DAT_00979de7 = '\x01';
                            if ((DAT_00979de5 & 1) == 0) {
                              uStack_538 = 0;
                              local_540 = 0;
                              local_530 = (void *)0x0;
                              FUN_005f1d3c(puVar17,DAT_00979fc8,3,&local_540,0);
                              if ((local_540 & 1) != 0) {
                                free(local_530);
                              }
                            }
                            FUN_005ea2d0(auStack_6f8,&local_490);
                            FUN_005fb8c4(puVar17,auStack_6f8);
                            FUN_005e4368(auStack_6f8);
                            FUN_005e4368(&local_490);
                          }
                        }
                      }
                      else if (local_c0 == 1) {
                        FUN_006717a8(DAT_00979fe8);
                        uVar13 = FUN_005fb4cc();
                        FUN_002c318c(&local_490,uVar13);
                        FUN_005ef354(&local_540,DAT_0097ab70);
                        FUN_005eee88(puVar17,&local_490,&DAT_0097ad40,1,&local_540,DAT_00979fb0,
                                     DAT_00979fb8,DAT_00979fc0);
LAB_005edc88:
                        if ((local_540 & 1) != 0) {
                          free(local_530);
                        }
                        if ((local_490 & 1) != 0) {
                          free(local_480);
                        }
                      }
                    }
                  }
                }
                else {
                  if (DAT_00979de3._1_1_ != 0) {
                    if (DAT_00979de5 == 1) {
                      uVar13 = FUN_005fb91c();
                    }
                    else {
                      uVar13 = FUN_005fb9f4();
                    }
                    FUN_002c318c(&local_490,uVar13);
                    FUN_005ef354(&local_540,DAT_0097ab70);
                    FUN_005eee88(puVar17,&local_490,&DAT_0097ad40,1,&local_540,DAT_00979fb0,
                                 DAT_00979fb8,DAT_00979fc0);
                    goto LAB_005edc88;
                  }
                  if (local_830 != 0 || uVar12 != 0) {
                    FUN_00828d90(puVar17);
                    if (puVar17[0x119] == '\0') {
                      FUN_005ef354(&local_490,DAT_0097ab80);
                      uVar12 = local_490 >> 1 & 0x7f;
                      if ((local_490 & 1) != 0) {
                        uVar12 = uStack_488;
                      }
                    /* try { // try from 005edabc to 006edacb has its CatchHandler @ 005edaf8 */
                      if (uVar12 == 0) {
                        if (DAT_00979de8 == 1) {
                          uVar13 = FUN_005fbb2c();
                        }
                        else {
                          uVar13 = FUN_005fbc40();
                        }
                      }
                      else {
                        uVar13 = FUN_005fba90();
                      }
                      thunk_FUN_00826214(puVar17 + 0xd0,uVar13);
                      if ((local_490 & 1) != 0) {
                        free(local_480);
                      }
                      *(undefined8 *)(puVar17 + 0x198) = DAT_00979fc0;
                    }
LAB_005ede14:
                    FUN_00828dbc(puVar17);
                  }
                }
              }
LAB_005ed264:
              FUN_005e65b8(&local_1b8);
              FUN_005e6608(&local_140);
            }
            if ((local_98[0] & 1) != 0) {
              free(local_88);
            }
          }
        }
      }
LAB_005edb20:
      if ((local_778 & 1) != 0) {
        free(local_768);
      }
      FUN_005e6c80(&local_760);
      FUN_005e2b7c(&local_750);
      FUN_005f5e8c(&local_740);
      FUN_005f5ee8(&local_730);
      FUN_005f5f44(&local_720);
      FUN_005e2b7c(&local_710);
    }
    else {
      puVar17[0x118] = 0;
      uVar13 = FUN_005f1fa8();
      thunk_FUN_00826214(puVar17 + 0xd0,uVar13);
      FUN_00826250(puVar17 + 0x150,puVar17 + 0xd0);
      if ((byte)DAT_00979de3 == '\x01') {
        _DAT_00979de2 = 1;
        DAT_00979de3._1_1_ = 0;
        thunk_FUN_00826214(puVar17 + 0x2c8,"rollback_failed");
        uVar13 = FUN_005f20b8();
        FUN_0039d100(&local_490,puVar17 + 0xd0,uVar13);
        if ((puVar17[0x2e0] & 1) != 0) {
          free(*(void **)(puVar17 + 0x2f0));
        }
        puVar17[0x119] = 0;
        *(ulong *)(puVar17 + 0x2e8) = uStack_488;
        *(ulong *)(puVar17 + 0x2e0) = local_490;
        *(void **)(puVar17 + 0x2f0) = local_480;
      }
      else if ((puVar17[0x329] != '\0') &&
              ((((uVar12 = FUN_0044bd38(puVar17 + 0x2c8,"reserved"), (uVar12 & 1) != 0 ||
                 (uVar12 = FUN_0044bd38(puVar17 + 0x2c8,"preparing"), (uVar12 & 1) != 0)) ||
                (uVar12 = FUN_0044bd38(puVar17 + 0x2c8,"applying"), (uVar12 & 1) != 0)) &&
               (puVar17[0x329] = 0, puVar17[0x328] != '\0')))) {
        puVar17[0x328] = 0;
        thunk_FUN_00826214(puVar17 + 0x2c8,"ready_cold");
      }
      FUN_00828dbc(puVar17);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
LAB_005eede8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004eedec | FUN_005eedec */

undefined * FUN_005eedec(void)

{
  int iVar1;
  
                    /* try { // try from 005eee2c to 006eee3b has its CatchHandler @ 005eee68 */
  if (((DAT_0097a458 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a458), iVar1 != 0)) {
    FUN_0060a428();
                    /* try { // try from 005eee3c to 006eee93 has its CatchHandler @ 005eedb8 */
    FUN_0060a660(&DAT_0097b074);
    DAT_0097a450 = &DAT_0097b074;
    FUN_00850a04(&DAT_0097a458);
                    /* catch() { ... } // from try @ 005eee2c with catch @ 005eee68 */
    return DAT_0097a450;
  }
  return DAT_0097a450;
}


/* ELF VA 0x004eee88 | FUN_005eee88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eee88(long param_1,byte *param_2,byte *param_3,byte param_4,byte *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  FUN_00828d90();
  bVar4 = *param_2;
  bVar3 = *(byte *)(param_1 + 0xd0);
  uVar8 = (ulong)(bVar3 >> 1);
  sVar1 = uVar8;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 0xd8);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 == sVar2) {
    pbVar11 = *(byte **)(param_2 + 0x10);
    if ((bVar4 & 1) == 0) {
      pbVar11 = param_2 + 1;
    }
    if ((bVar3 & 1) == 0) {
      if (1 < bVar3) {
        pbVar9 = (byte *)(param_1 + 0xd1);
        do {
          if (*pbVar9 != *pbVar11) goto LAB_005eefcc;
          uVar8 = uVar8 - 1;
          pbVar9 = pbVar9 + 1;
          pbVar11 = pbVar11 + 1;
        } while (uVar8 != 0);
      }
    }
    else {
      iVar6 = memcmp(*(void **)(param_1 + 0xe0),pbVar11,*(size_t *)(param_1 + 0xd8));
      if (iVar6 != 0) goto LAB_005eefcc;
    }
    bVar3 = *(byte *)(param_1 + 0xe8);
    bVar4 = *param_3;
    uVar8 = (ulong)(bVar3 >> 1);
    sVar1 = uVar8;
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_1 + 0xf0);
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
      if ((bVar3 & 1) == 0) {
        if (1 < bVar3) {
          pbVar9 = (byte *)(param_1 + 0xe9);
          do {
            if (*pbVar9 != *pbVar11) goto LAB_005eefcc;
            uVar8 = uVar8 - 1;
            pbVar9 = pbVar9 + 1;
            pbVar11 = pbVar11 + 1;
          } while (uVar8 != 0);
        }
        goto LAB_005ef07c;
      }
      iVar6 = memcmp(*(void **)(param_1 + 0xf8),pbVar11,*(size_t *)(param_1 + 0xf0));
      if (iVar6 == 0) goto LAB_005ef07c;
    }
  }
LAB_005eefcc:
  uVar8 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar8 = *(ulong *)(param_3 + 8);
  }
  uVar7 = 4;
  if (uVar8 != 0) {
    uVar7 = 6;
  }
  if (((DAT_0097a470 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097a470), iVar6 != 0)) {
    FUN_0060a6c8();
    DAT_0097a468 = FUN_0060a760(&DAT_0097ab30);
    FUN_00850a04(&DAT_0097a470);
  }
  uVar5 = DAT_0097a468;
  if (((DAT_0097a488 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097a488), iVar6 != 0)) {
    FUN_0060a7d4();
    if (DAT_0097b575 != '\0') {
                    /* try { // try from 005ef138 to 006ef147 has its CatchHandler @ 005ef174 */
                    /* try { // try from 005ef148 to 006ef19f has its CatchHandler @ 005ef0bc */
      DAT_0097b575 = '\0';
      _DAT_0097b540 = _DAT_0097b540 ^ 0x61f17745c7a9fbe5;
      uRam000000000097b548 = uRam000000000097b548 ^ 0x61f17745c7a9fbe5;
      _DAT_0097b550 = _DAT_0097b550 ^ 0x61f17745c7a9fbe5;
      uRam000000000097b558 = uRam000000000097b558 ^ 0x61f17745c7a9fbe5;
      DAT_0097b574 = DAT_0097b574 ^ 0x45;
                    /* catch() { ... } // from try @ 005ef138 with catch @ 005ef174 */
      _DAT_0097b560 = _DAT_0097b560 ^ 0x61f17745c7a9fbe5;
      uRam000000000097b568 = uRam000000000097b568 ^ 0x61f17745c7a9fbe5;
      DAT_0097b570 = DAT_0097b570 ^ 0xc7a9fbe5;
    }
    DAT_0097a480 = &DAT_0097b540;
    FUN_00850a04(&DAT_0097a488);
  }
  pbVar11 = *(byte **)(param_2 + 0x10);
  pbVar9 = *(byte **)(param_3 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar11 = param_2 + 1;
  }
  pbVar10 = *(byte **)(param_5 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar9 = param_3 + 1;
  }
  if ((*param_5 & 1) == 0) {
    pbVar10 = param_5 + 1;
  }
  __android_log_print(uVar7,uVar5,DAT_0097a480,pbVar11,pbVar9,pbVar10,param_6,param_7,param_8);
LAB_005ef07c:
  FUN_00826250((byte *)(param_1 + 0xd0),param_2);
  FUN_00826250(param_1 + 0xe8,param_3);
  *(byte *)(param_1 + 0x119) = param_4 & 1;
  FUN_00826250(param_1 + 0xa0,param_5);
  *(undefined8 *)(param_1 + 0x188) = param_6;
  *(undefined8 *)(param_1 + 400) = param_7;
  *(undefined8 *)(param_1 + 0x198) = param_8;
                    /* catch() { ... } // from try @ 005ef148 with catch @ 005ef0bc */
  FUN_00828dbc(param_1);
  return;
}


/* ELF VA 0x004ef204 | FUN_005ef204 */

undefined8 * FUN_005ef204(void)

{
  int iVar1;
  
  if (((DAT_0097a4a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a4a0), iVar1 != 0)) {
    FUN_0060aa90();
    if (DAT_0097c085 != '\0') {
      DAT_0097c028 = DAT_0097c028 ^ 0x49f5374361e79587;
      DAT_0097c030 = DAT_0097c030 ^ 0x49f5374361e79587;
      DAT_0097c038 = DAT_0097c038 ^ 0x49f5374361e79587;
      DAT_0097c040 = DAT_0097c040 ^ 0x49f5374361e79587;
      DAT_0097c080 = DAT_0097c080 ^ 0x87;
      DAT_0097c048 = DAT_0097c048 ^ 0x49f5374361e79587;
      DAT_0097c050 = DAT_0097c050 ^ 0x49f5374361e79587;
      DAT_0097c081 = DAT_0097c081 ^ 0x95;
      DAT_0097c085 = '\0';
      DAT_0097c058 = DAT_0097c058 ^ 0x49f5374361e79587;
      DAT_0097c060 = DAT_0097c060 ^ 0x49f5374361e79587;
      DAT_0097c082 = DAT_0097c082 ^ 0xe7;
      DAT_0097c068 = DAT_0097c068 ^ 0x49f5374361e79587;
      DAT_0097c070 = DAT_0097c070 ^ 0x49f5374361e79587;
      DAT_0097c083 = DAT_0097c083 ^ 0x61;
      DAT_0097c078 = DAT_0097c078 ^ 0x49f5374361e79587;
      DAT_0097c084 = DAT_0097c084 ^ 0x43;
    }
    DAT_0097a498 = &DAT_0097c028;
    FUN_00850a04(&DAT_0097a4a0);
                    /* catch() { ... } // from try @ 005ef3c0 with catch @ 005ef334 */
    return DAT_0097a498;
  }
  return DAT_0097a498;
}


/* ELF VA 0x004ef354 | FUN_005ef354 */

void FUN_005ef354(undefined8 *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_2 == (byte *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  if ((*param_2 & 1) == 0) {
    uVar2 = *(undefined8 *)param_2;
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = *(undefined8 *)(param_2 + 8);
    *param_1 = uVar2;
    param_1[2] = uVar1;
    return;
  }
  FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  return;
}


/* ELF VA 0x004ef390 | FUN_005ef390 */
/* Ghidra could not produce C. Instructions recovered for this function:
  004ef390  paciasp
  004ef394  stp x29,x30,[sp, #-0x60]!
  004ef398  str x28,[sp, #0x10]
  004ef39c  stp x26,x25,[sp, #0x20]
  004ef3a0  stp x24,x23,[sp, #0x30]
  004ef3a4  stp x22,x21,[sp, #0x40]
  004ef3a8  stp x20,x19,[sp, #0x50]
  004ef3ac  mov x29,sp
  004ef3b0  sub sp,sp,#0x1f0
  004ef3b4  mrs x25,tpidr_el0
  004ef3b8  mov x19,x0
  004ef3bc  ldr x8,[x25, #0x28]
  004ef3c0  stur x8,[x29, #-0x8]
  004ef3c4  adrp x8,0x979000
  004ef3c8  add x8,x8,#0xe58
  004ef3cc  stp xzr,xzr,[x0]
  004ef3d0  str xzr,[x0, #0x10]
  004ef3d4  stur x0,[x29, #-0xb8]
  004ef3d8  ldarb w8,[x8]
  004ef3dc  tbz w8,#0x0,0x005f06f0
  004ef3e0  adrp x8,0x979000
  004ef3e4  ldr x21,[x8, #0xe50]
  004ef3e8  mov x0,x21
  004ef3ec  bl 0x00828d90
  004ef3f0  adrp x8,0x97a000
  004ef3f4  add x8,x8,#0x4b8
  004ef3f8  ldarb w8,[x8]
  004ef3fc  tbz w8,#0x0,0x005f0724
  004ef400  adrp x8,0x97a000
  004ef404  ldr x2,[x21, #0x168]
  004ef408  ldr x1,[x8, #0x4b0]
  004ef40c  sub x0,x29,#0xb8
  004ef410  mov w3,#0x1
  004ef414  bl 0x0060ae98
  004ef418  ldrb w8,[x21, #0x170]
  004ef41c  ldr x2,[x21, #0x178]
  004ef420  lsr x9,x8,#0x1
  004ef424  tst w8,#0x1
  004ef428  csel x9,x9,x2,eq
  004ef42c  cbz x9,0x005ef4b4
  004ef430  ldur x20,[x29, #-0xb8]
  004ef434  mov w9,#0x1
  004ef438  add x22,sp,#0xa8
  004ef43c  str w9,[sp, #0xa8]
  004ef440  tbnz w8,#0x0,0x005ef458
  004ef444  ldr q0,[x21, #0x170]
  004ef448  ldr x8,[x21, #0x180]
  004ef44c  stur q0,[x22, #0x8]
  004ef450  stur x8,[x22, #0x18]
  004ef454  b 0x005ef464
  004ef458  ldr x1,[x21, #0x180]
  004ef45c  add x0,x22,#0x8
  004ef460  bl 0x002f188c
  004ef464  ldp x8,x9,[x20, #0x8]
  004ef468  cmp x8,x9
  004ef46c  b.cs 0x005ef494
  004ef470  ldr w9,[sp, #0xa8]
  004ef474  str w9,[x8]
  004ef478  ldur x9,[x22, #0x18]
  004ef47c  ldur q0,[x22, #0x8]
  004ef480  str x9,[x8, #0x18]
  004ef484  add x9,x8,#0x20
  004ef488  stur q0,[x8, #0x8]
  004ef48c  str x9,[x20, #0x8]
  004ef490  b 0x005ef4b4
  004ef494  add x1,sp,#0xa8
  004ef498  mov x0,x20
  004ef49c  bl 0x0060b4b0
  004ef4a0  ldrb w8,[sp, #0xb0]
  004ef4a4  str x0,[x20, #0x8]
  004ef4a8  tbz w8,#0x0,0x005ef4b4
  004ef4ac  ldr x0,[sp, #0xc0]
  004ef4b0  bl 0x0086ac1c
  004ef4b4  adrp x8,0x97a000
  004ef4b8  add x8,x8,#0x4d0
  004ef4bc  ldarb w8,[x8]
  004ef4c0  tbz w8,#0x0,0x005f07b8
  004ef4c4  adrp x8,0x97a000
  004ef4c8  ldr x2,[x21, #0x1a0]
  004ef4cc  ldr x1,[x8, #0x4c8]
  004ef4d0  sub x0,x29,#0xb8
  004ef4d4  mov w3,#0x1
  004ef4d8  bl 0x0060ae98
  004ef4dc  mov x0,x21
  004ef4e0  bl 0x00828dbc
  004ef4e4  adrp x8,0x97a000
  004ef4e8  add x8,x8,#0x4e8
  004ef4ec  ldarb w8,[x8]
  004ef4f0  tbz w8,#0x0,0x005f0874
  004ef4f4  adrp x8,0x979000
  004ef4f8  add x8,x8,#0xfb0
  004ef4fc  ldr x1,[x8, #0x530]
  004ef500  ldr x2,[x8]
  004ef504  sub x0,x29,#0xb8
  004ef508  mov w3,wzr
  004ef50c  bl 0x0060ae98
  004ef510  adrp x8,0x97a000
  004ef514  add x8,x8,#0x500
  004ef518  ldarb w8,[x8]
  004ef51c  tbz w8,#0x0,0x005f08ac
  004ef520  adrp x8,0x979000
  004ef524  add x8,x8,#0xfc0
  004ef528  ldr x1,[x8, #0x538]
  004ef52c  ldr x2,[x8]
  004ef530  sub x0,x29,#0xb8
  004ef534  mov w3,#0x1
  004ef538  bl 0x0060ae98
  004ef53c  sub x8,x29,#0x58
  004ef540  bl 0x00671368
  004ef544  adrp x8,0x979000
  004ef548  ldur x9,[x29, #-0x58]
  004ef54c  add x26,sp,#0xa8
  004ef550  ldr x8,[x8, #0xfe8]
  004ef554  cmp x9,x8
  004ef558  b.ne 0x005ef87c
  004ef55c  adrp x8,0x97a000
  004ef560  add x8,x8,#0x518
  004ef564  ldarb w8,[x8]
  004ef568  tbz w8,#0x0,0x005f093c
  004ef56c  adrp x8,0x97a000
  004ef570  ldur x2,[x29, #-0x38]
  004ef574  ldr x1,[x8, #0x510]
  004ef578  sub x0,x29,#0xb8
  004ef57c  mov w3,wzr
  004ef580  bl 0x0060ae98
  004ef584  adrp x8,0x97a000
  004ef588  add x8,x8,#0x530
  004ef58c  ldarb w8,[x8]
  004ef590  tbz w8,#0x0,0x005f0974
  004ef594  adrp x8,0x97a000
  004ef598  ldur x2,[x29, #-0x30]
  004ef59c  ldr x1,[x8, #0x528]
  004ef5a0  sub x0,x29,#0xb8
  004ef5a4  mov w3,#0x1
  004ef5a8  bl 0x0060ae98
  004ef5ac  ldurb w8,[x29, #-0x10]
  004ef5b0  cbz w8,0x005ef6d8
  004ef5b4  adrp x8,0x97a000
  004ef5b8  add x8,x8,#0x548
  004ef5bc  ldarb w8,[x8]
  004ef5c0  tbz w8,#0x0,0x005f10fc
  004ef5c4  adrp x8,0x97a000
  004ef5c8  ldr x21,[x8, #0x540]
  004ef5cc  mov x0,x21
  004ef5d0  bl 0x008714a0
  004ef5d4  cmn x0,#0x10
  004ef5d8  b.cs 0x005f11e0
  004ef5dc  mov x20,x0
  004ef5e0  cmp x0,#0x17
  004ef5e4  b.cs 0x005ef600
  004ef5e8  lsl w8,w20,#0x1
  004ef5ec  add x9,sp,#0x30
  004ef5f0  orr x22,x9,#0x1
  004ef5f4  strb w8,[sp, #0x30]
  004ef5f8  cbnz x20,0x005ef620
  004ef5fc  b 0x005ef630
  004ef600  orr x8,x20,#0xf
  004ef604  add x23,x8,#0x1
  004ef608  mov x0,x23
  004ef60c  bl 0x0086ab34
  004ef610  orr x8,x23,#0x1
  004ef614  mov x22,x0
  004ef618  stp x20,x0,[sp, #0x38]
  004ef61c  str x8,[sp, #0x30]
  004ef620  mov x0,x22
  004ef624  mov x1,x21
  004ef628  mov x2,x20
  004ef62c  bl 0x008714b0
  004ef630  strb wzr,[x22, x20]
  004ef634  ldrb w21,[sp, #0x30]
  004ef638  ldr x2,[sp, #0x38]
  004ef63c  lsr x8,x21,#0x1
  004ef640  tst w21,#0x1
  004ef644  csel x8,x8,x2,eq
  004ef648  cbz x8,0x005ef6cc
  004ef64c  ldur x20,[x29, #-0xb8]
  004ef650  add x22,sp,#0xa8
  004ef654  str wzr,[sp, #0xa8]
  004ef658  tbnz w21,#0x0,0x005ef670
  004ef65c  ldr q0,[sp, #0x30]
  004ef660  ldr x8,[sp, #0x40]
  004ef664  stur q0,[x22, #0x8]
  004ef668  stur x8,[x22, #0x18]
  004ef66c  b 0x005ef67c
  004ef670  ldr x1,[sp, #0x40]
  004ef674  add x0,x22,#0x8
  004ef678  bl 0x002f188c
  004ef67c  ldp x8,x9,[x20, #0x8]
  004ef680  cmp x8,x9
  004ef684  b.cs 0x005ef6ac
  004ef688  ldr w9,[sp, #0xa8]
  004ef68c  str w9,[x8]
  004ef690  ldur x9,[x22, #0x18]
  004ef694  ldur q0,[x22, #0x8]
  004ef698  str x9,[x8, #0x18]
  004ef69c  add x9,x8,#0x20
  004ef6a0  stur q0,[x8, #0x8]
  004ef6a4  str x9,[x20, #0x8]
  004ef6a8  b 0x005ef6cc
  004ef6ac  add x1,sp,#0xa8
  004ef6b0  mov x0,x20
  004ef6b4  bl 0x0060b4b0
  004ef6b8  ldrb w8,[sp, #0xb0]
  004ef6bc  str x0,[x20, #0x8]
  004ef6c0  tbz w8,#0x0,0x005ef6cc
  004ef6c4  ldr x0,[sp, #0xc0]
  004ef6c8  bl 0x0086ac1c
  004ef6cc  tbz w21,#0x0,0x005ef6d8
  004ef6d0  ldr x0,[sp, #0x40]
  004ef6d4  bl 0x0086ac1c
  004ef6d8  ldur x8,[x29, #-0x40]
  004ef6dc  cbz x8,0x005ef87c
  004ef6e0  adrp x8,0x97a000
  004ef6e4  add x8,x8,#0x560
  004ef6e8  ldarb w8,[x8]
  004ef6ec  tbz w8,#0x0,0x005f11f8
  004ef6f0  adrp x8,0x97a000
  004ef6f4  ldur x0,[x29, #-0x48]
  004ef6f8  ldr x20,[x8, #0x558]
  004ef6fc  sub x8,x29,#0xb0
  004ef700  bl 0x0082756c
  004ef704  sub x0,x29,#0xb0
  004ef708  mov x1,xzr
  004ef70c  mov x2,x20
  004ef710  bl 0x00825c74
  004ef714  ldr x8,[x0, #0x10]
  004ef718  ldr q0,[x0]
  004ef71c  str x8,[sp, #0x10]
  004ef720  adrp x8,0x97a000
  004ef724  add x8,x8,#0x578
  004ef728  str q0,[sp]
  004ef72c  stp xzr,xzr,[x0, #0x8]
  004ef730  str xzr,[x0]
  004ef734  ldarb w8,[x8]
  004ef738  tbz w8,#0x0,0x005f1230
  004ef73c  adrp x8,0x97a000
  004ef740  ldr x1,[x8, #0x570]
  004ef744  mov x0,sp
  004ef748  bl 0x00826470
  004ef74c  ldr x8,[x0, #0x10]
  004ef750  ldr q0,[x0]
  004ef754  str x8,[sp, #0x40]
  004ef758  str q0,[sp, #0x30]
  004ef75c  stp xzr,xzr,[x0, #0x8]
  004ef760  str xzr,[x0]
  004ef764  ldur x0,[x29, #-0x40]
  004ef768  sub x8,x29,#0xd0
  004ef76c  sub x20,x29,#0xd0
  004ef770  bl 0x0082756c
  004ef774  ldurb w8,[x29, #-0xd0]
  004ef778  ldp x10,x9,[x29, #-0xc8]
  004ef77c  orr x12,x20,#0x1
  004ef780  lsr x11,x8,#0x1
  004ef784  tst w8,#0x1
  004ef788  csel x1,x12,x9,eq
  004ef78c  csel x2,x11,x10,eq
  004ef790  add x0,sp,#0x30
  004ef794  bl 0x0081b7f0
  004ef798  ldur w8,[x0, #0x1]
  004ef79c  ldrb w22,[x0]
  004ef7a0  ldp x2,x21,[x0, #0x8]
  004ef7a4  stur w8,[x29, #-0x70]
  004ef7a8  lsr x9,x22,#0x1
  004ef7ac  tst w22,#0x1
  004ef7b0  ldr w8,[x0, #0x4]
  004ef7b4  stur w8,[x26, #0xdb]
  004ef7b8  csel x8,x9,x2,eq
  004ef7bc  stp xzr,xzr,[x0, #0x8]
  004ef7c0  str xzr,[x0]
  004ef7c4  cbz x8,0x005ef850
  004ef7c8  ldur x20,[x29, #-0xb8]
  004ef7cc  add x23,sp,#0xa8
  004ef7d0  str wzr,[sp, #0xa8]
  004ef7d4  tbnz w22,#0x0,0x005ef7f4
  004ef7d8  ldur w8,[x29, #-0x70]
  004ef7dc  ldur w9,[x26, #0xdb]
  004ef7e0  strb w22,[sp, #0xb0]
  004ef7e4  stp x2,x21,[sp, #0xb8]
  004ef7e8  stur w8,[x26, #0x9]
  004ef7ec  str w9,[sp, #0xb4]
  004ef7f0  b 0x005ef800
  004ef7f4  add x0,x23,#0x8
  004ef7f8  mov x1,x21
  004ef7fc  bl 0x002f188c
  004ef800  ldp x8,x9,[x20, #0x8]
  004ef804  cmp x8,x9
  004ef808  b.cs 0x005ef830
  004ef80c  ldr w9,[sp, #0xa8]
  004ef810  str w9,[x8]
  004ef814  ldur x9,[x23, #0x18]
  004ef818  ldur q0,[x23, #0x8]
  004ef81c  str x9,[x8, #0x18]
  004ef820  add x9,x8,#0x20
  004ef824  stur q0,[x8, #0x8]
  004ef828  str x9,[x20, #0x8]
  004ef82c  b 0x005ef850
  004ef830  add x1,sp,#0xa8
  004ef834  mov x0,x20
  004ef838  bl 0x0060b4b0
  004ef83c  ldrb w8,[sp, #0xb0]
  004ef840  str x0,[x20, #0x8]
  004ef844  tbz w8,#0x0,0x005ef850
  004ef848  ldr x0,[sp, #0xc0]
  004ef84c  bl 0x0086ac1c
  004ef850  tbnz w22,#0x0,0x005efb28
  004ef854  ldurb w8,[x29, #-0xd0]
  004ef858  tbnz w8,#0x0,0x005efb38
  004ef85c  ldrb w8,[sp, #0x30]
  004ef860  tbnz w8,#0x0,0x005efb48
  004ef864  ldrb w8,[sp]
  004ef868  tbnz w8,#0x0,0x005efb58
  004ef86c  ldurb w8,[x29, #-0xb0]
  004ef870  tbz w8,#0x0,0x005ef87c
  004ef874  ldur x0,[x29, #-0xa0]
  004ef878  bl 0x0086ac1c
  004ef87c  add x8,sp,#0xa8
  004ef880  bl 0x00652d98
  004ef884  bl 0x003501c4
  004ef888  mov x20,x0
  004ef88c  tbz w20,#0x0,0x005ef9a8
  004ef890  adrp x8,0x948000
  004ef894  ldr x22,[x8, #0xef8]
  004ef898  mov x0,x22
  004ef89c  bl 0x008714a0
  004ef8a0  cmn x0,#0x10
  004ef8a4  b.cs 0x005f0a48
  004ef8a8  mov x21,x0
  004ef8ac  cmp x0,#0x17
  004ef8b0  b.cs 0x005ef8cc
  004ef8b4  lsl w8,w21,#0x1
  004ef8b8  mov x9,sp
  004ef8bc  orr x23,x9,#0x1
  004ef8c0  strb w8,[sp]
  004ef8c4  cbnz x21,0x005ef8ec
  004ef8c8  b 0x005ef8fc
  004ef8cc  orr x8,x21,#0xf
  004ef8d0  add x24,x8,#0x1
  004ef8d4  mov x0,x24
  004ef8d8  bl 0x0086ab34
  004ef8dc  orr x8,x24,#0x1
  004ef8e0  mov x23,x0
  004ef8e4  stp x21,x0,[sp, #0x8]
  004ef8e8  str x8,[sp]
  004ef8ec  mov x0,x23
  004ef8f0  mov x1,x22
  004ef8f4  mov x2,x21
  004ef8f8  bl 0x008714b0
  004ef8fc  strb wzr,[x23, x21]
  004ef900  ldrb w22,[sp]
  004ef904  ldr x2,[sp, #0x8]
  004ef908  lsr x8,x22,#0x1
  004ef90c  tst w22,#0x1
  004ef910  csel x8,x8,x2,eq
  004ef914  cbz x8,0x005ef99c
  004ef918  ldur x21,[x29, #-0xb8]
  004ef91c  mov w8,#0x1
  004ef920  add x23,sp,#0x30
  004ef924  str w8,[sp, #0x30]
  004ef928  tbnz w22,#0x0,0x005ef940
  004ef92c  ldr q0,[sp]
  004ef930  ldr x8,[sp, #0x10]
  004ef934  stur q0,[x23, #0x8]
  004ef938  stur x8,[x23, #0x18]
  004ef93c  b 0x005ef94c
  004ef940  ldr x1,[sp, #0x10]
  004ef944  add x0,x23,#0x8
  004ef948  bl 0x002f188c
  004ef94c  ldp x8,x9,[x21, #0x8]
  004ef950  cmp x8,x9
  004ef954  b.cs 0x005ef97c
  004ef958  ldr w9,[sp, #0x30]
  004ef95c  str w9,[x8]
  004ef960  ldur x9,[x23, #0x18]
  004ef964  ldur q0,[x23, #0x8]
  004ef968  str x9,[x8, #0x18]
  004ef96c  add x9,x8,#0x20
  004ef970  stur q0,[x8, #0x8]
  004ef974  str x9,[x21, #0x8]
  004ef978  b 0x005ef99c
  004ef97c  add x1,sp,#0x30
  004ef980  mov x0,x21
  004ef984  bl 0x0060b4b0
  004ef988  ldrb w8,[sp, #0x38]
  004ef98c  str x0,[x21, #0x8]
  004ef990  tbz w8,#0x0,0x005ef99c
  004ef994  ldr x0,[sp, #0x48]
  004ef998  bl 0x0086ac1c
  004ef99c  tbz w22,#0x0,0x005ef9a8
  004ef9a0  ldr x0,[sp, #0x10]
  004ef9a4  bl 0x0086ac1c
  004ef9a8  adrp x8,0x979000
  004ef9ac  ldr x9,[sp, #0xa8]
  004ef9b0  ldr x8,[x8, #0xff8]
  004ef9b4  cmp x9,x8
  004ef9b8  b.ne 0x005efee4
  004ef9bc  adrp x8,0x97a000
  004ef9c0  add x8,x8,#0x590
  004ef9c4  ldarb w8,[x8]
  004ef9c8  tbz w8,#0x0,0x005f0a60
  004ef9cc  adrp x8,0x97a000
  004ef9d0  ldr x2,[sp, #0xc8]
  004ef9d4  ldr x1,[x8, #0x588]
  004ef9d8  sub x0,x29,#0xb8
  004ef9dc  mov w3,wzr
  004ef9e0  bl 0x0060ae98
  004ef9e4  adrp x8,0x97a000
  004ef9e8  add x8,x8,#0x5a8
  004ef9ec  ldarb w8,[x8]
  004ef9f0  tbz w8,#0x0,0x005f0a98
  004ef9f4  adrp x8,0x97a000
  004ef9f8  ldr x2,[sp, #0xd0]
  004ef9fc  ldr x1,[x8, #0x5a0]
  004efa00  sub x0,x29,#0xb8
  004efa04  mov w3,#0x1
  004efa08  bl 0x0060ae98
  004efa0c  adrp x8,0x97a000
  004efa10  add x8,x8,#0x5c0
  004efa14  ldarb w8,[x8]
  004efa18  tbz w8,#0x0,0x005f0b88
  004efa1c  adrp x8,0x97a000
  004efa20  ldr x2,[sp, #0xd8]
  004efa24  ldr x1,[x8, #0x5b8]
  004efa28  sub x0,x29,#0xb8
  004efa2c  mov w3,#0x1
  004efa30  bl 0x0060ae98
  004efa34  adrp x8,0x97a000
  004efa38  add x8,x8,#0x5d8
  004efa3c  ldarb w8,[x8]
  004efa40  tbz w8,#0x0,0x005f0c1c
  004efa44  adrp x8,0x97a000
  004efa48  ldr x2,[sp, #0xe0]
  004efa4c  ldr x1,[x8, #0x5d0]
  004efa50  sub x0,x29,#0xb8
  004efa54  mov w3,#0x1
  004efa58  bl 0x0060ae98
  004efa5c  adrp x8,0x97a000
  004efa60  add x8,x8,#0x5f0
  004efa64  ldarb w8,[x8]
  004efa68  tbz w8,#0x0,0x005f0d00
  004efa6c  adrp x8,0x97a000
  004efa70  ldr x2,[sp, #0xe8]
  004efa74  ldr x1,[x8, #0x5e8]
  004efa78  sub x0,x29,#0xb8
  004efa7c  mov w3,#0x1
  004efa80  bl 0x0060ae98
  004efa84  tbnz w20,#0x0,0x005efa98
  004efa88  ldrb w22,[sp, #0x108]
  004efa8c  ldr x20,[sp, #0x110]
  004efa90  lsr x23,x22,#0x1
  004efa94  b 0x005efaf0
  004efa98  adrp x8,0x948000
  004efa9c  ldr x21,[x8, #0xef8]
  004efaa0  mov x0,x21
  004efaa4  bl 0x008714a0
  004efaa8  ldrb w22,[sp, #0x108]
  004efaac  ldr x20,[sp, #0x110]
  004efab0  lsr x23,x22,#0x1
  004efab4  tst w22,#0x1
  004efab8  csel x8,x23,x20,eq
  004efabc  cmp x0,x8
  004efac0  b.ne 0x005efaf0
  004efac4  mov x2,x0
  004efac8  cmn x0,#0x1
  004efacc  b.eq 0x005f15c4
  004efad0  ldr x8,[sp, #0x118]
  004efad4  add x9,sp,#0xa8
  004efad8  tst w22,#0x1
  004efadc  add x9,x9,#0x61
  004efae0  mov x1,x21
  004efae4  csel x0,x9,x8,eq
  004efae8  bl 0x00871500
  004efaec  cbz w0,0x005efbcc
  004efaf0  tst w22,#0x1
  004efaf4  csel x8,x23,x20,eq
  004efaf8  cbz x8,0x005efbcc
  004efafc  ldur x21,[x29, #-0xb8]
  004efb00  mov w8,#0x1
  004efb04  add x23,sp,#0x30
  004efb08  str w8,[sp, #0x30]
  004efb0c  tbnz w22,#0x0,0x005efb6c
  004efb10  add x8,sp,#0xa8
  004efb14  ldur q0,[x8, #0x60]
  004efb18  ldur x8,[x8, #0x70]
  004efb1c  stur q0,[x23, #0x8]
  004efb20  stur x8,[x23, #0x18]
  004efb24  b 0x005efb7c
  004efb28  mov x0,x21
  004efb2c  bl 0x0086ac1c
  004efb30  ldurb w8,[x29, #-0xd0]
  004efb34  tbz w8,#0x0,0x005ef85c
  004efb38  ldur x0,[x29, #-0xc0]
  004efb3c  bl 0x0086ac1c
  004efb40  ldrb w8,[sp, #0x30]
  004efb44  tbz w8,#0x0,0x005ef864
  004efb48  ldr x0,[sp, #0x40]
  004efb4c  bl 0x0086ac1c
  004efb50  ldrb w8,[sp]
  004efb54  tbz w8,#0x0,0x005ef86c
  004efb58  ldr x0,[sp, #0x10]
  004efb5c  bl 0x0086ac1c
  004efb60  ldurb w8,[x29, #-0xb0]
  004efb64  tbnz w8,#0x0,0x005ef874
  004efb68  b 0x005ef87c
  004efb6c  ldr x1,[sp, #0x118]
  004efb70  add x0,x23,#0x8
  004efb74  mov x2,x20
  004efb78  bl 0x002f188c
  004efb7c  ldp x8,x9,[x21, #0x8]
  004efb80  cmp x8,x9
  004efb84  b.cs 0x005efbac
  004efb88  ldr w9,[sp, #0x30]
  004efb8c  str w9,[x8]
  004efb90  ldur x9,[x23, #0x18]
  004efb94  ldur q0,[x23, #0x8]
  004efb98  str x9,[x8, #0x18]
  004efb9c  add x9,x8,#0x20
  004efba0  stur q0,[x8, #0x8]
  004efba4  str x9,[x21, #0x8]
  004efba8  b 0x005efbcc
  004efbac  add x1,sp,#0x30
  004efbb0  mov x0,x21
  004efbb4  bl 0x0060b4b0
  004efbb8  ldrb w8,[sp, #0x38]
  004efbbc  str x0,[x21, #0x8]
  004efbc0  tbz w8,#0x0,0x005efbcc
  004efbc4  ldr x0,[sp, #0x48]
  004efbc8  bl 0x0086ac1c
  004efbcc  ldr x8,[sp, #0xc0]
  004efbd0  cbz x8,0x005efd70
  004efbd4  adrp x8,0x97a000
  004efbd8  add x8,x8,#0x608
  004efbdc  ldarb w8,[x8]
  004efbe0  tbz w8,#0x0,0x005f1268
  004efbe4  adrp x8,0x97a000
  004efbe8  ldr x0,[sp, #0xb8]
  004efbec  ldr x20,[x8, #0x600]
  004efbf0  sub x8,x29,#0xd0
  004efbf4  bl 0x0082756c
  004efbf8  sub x0,x29,#0xd0
  004efbfc  mov x1,xzr
  004efc00  mov x2,x20
  004efc04  bl 0x00825c74
  004efc08  ldr x8,[x0, #0x10]
  004efc0c  ldr q0,[x0]
  004efc10  stur x8,[x29, #-0xa0]
  004efc14  adrp x8,0x97a000
  004efc18  add x8,x8,#0x620
  004efc1c  stur q0,[x29, #-0xb0]
  004efc20  stp xzr,xzr,[x0, #0x8]
  004efc24  str xzr,[x0]
  004efc28  ldarb w8,[x8]
  004efc2c  tbz w8,#0x0,0x005f131c
  004efc30  adrp x8,0x97a000
  004efc34  ldr x1,[x8, #0x618]
  004efc38  sub x0,x29,#0xb0
  004efc3c  bl 0x00826470
  004efc40  ldr x8,[x0, #0x10]
  004efc44  ldr q0,[x0]
  004efc48  str x8,[sp, #0x10]
  004efc4c  str q0,[sp]
  004efc50  stp xzr,xzr,[x0, #0x8]
  004efc54  str xzr,[x0]
  004efc58  ldr x0,[sp, #0xc0]
  004efc5c  sub x8,x29,#0x70
  004efc60  sub x20,x29,#0x70
  004efc64  bl 0x0082756c
  004efc68  ldurb w8,[x29, #-0x70]
  004efc6c  ldp x10,x9,[x29, #-0x68]
  004efc70  orr x12,x20,#0x1
  004efc74  lsr x11,x8,#0x1
  004efc78  tst w8,#0x1
  004efc7c  csel x1,x12,x9,eq
  004efc80  csel x2,x11,x10,eq
  004efc84  mov x0,sp
  004efc88  bl 0x0081b7f0
  004efc8c  ldur w8,[x0, #0x1]
  004efc90  ldrb w22,[x0]
  004efc94  ldp x2,x21,[x0, #0x8]
  004efc98  stur w8,[x29, #-0x90]
  004efc9c  lsr x9,x22,#0x1
  004efca0  tst w22,#0x1
  004efca4  ldr w8,[x0, #0x4]
  004efca8  stur w8,[x26, #0xbb]
  004efcac  csel x8,x9,x2,eq
  004efcb0  stp xzr,xzr,[x0, #0x8]
  004efcb4  str xzr,[x0]
  004efcb8  cbz x8,0x005efd44
  004efcbc  ldur x20,[x29, #-0xb8]
  004efcc0  add x23,sp,#0x30
  004efcc4  str wzr,[sp, #0x30]
  004efcc8  tbnz w22,#0x0,0x005efce8
  004efccc  ldur w8,[x29, #-0x90]
  004efcd0  ldur w9,[x26, #0xbb]
  004efcd4  strb w22,[sp, #0x38]
  004efcd8  stp x2,x21,[sp, #0x40]
  004efcdc  stur w8,[sp, #0x39]
  004efce0  str w9,[sp, #0x3c]
  004efce4  b 0x005efcf4
  004efce8  add x0,x23,#0x8
  004efcec  mov x1,x21
  004efcf0  bl 0x002f188c
  004efcf4  ldp x8,x9,[x20, #0x8]
  004efcf8  cmp x8,x9
  004efcfc  b.cs 0x005efd24
  004efd00  ldr w9,[sp, #0x30]
  004efd04  str w9,[x8]
  004efd08  ldur x9,[x23, #0x18]
  004efd0c  ldur q0,[x23, #0x8]
  004efd10  str x9,[x8, #0x18]
  004efd14  add x9,x8,#0x20
  004efd18  stur q0,[x8, #0x8]
  004efd1c  str x9,[x20, #0x8]
  004efd20  b 0x005efd44
  004efd24  add x1,sp,#0x30
  004efd28  mov x0,x20
  004efd2c  bl 0x0060b4b0
  004efd30  ldrb w8,[sp, #0x38]
  004efd34  str x0,[x20, #0x8]
  004efd38  tbz w8,#0x0,0x005efd44
  004efd3c  ldr x0,[sp, #0x48]
  004efd40  bl 0x0086ac1c
  004efd44  tbnz w22,#0x0,0x005efdc8
  004efd48  ldurb w8,[x29, #-0x70]
  004efd4c  tbnz w8,#0x0,0x005efdd8
  004efd50  ldrb w8,[sp]
  004efd54  tbnz w8,#0x0,0x005efde8
  004efd58  ldurb w8,[x29, #-0xb0]
  004efd5c  tbnz w8,#0x0,0x005efdf8
  004efd60  ldurb w8,[x29, #-0xd0]
  004efd64  tbz w8,#0x0,0x005efd70
  004efd68  ldur x0,[x29, #-0xc0]
  004efd6c  bl 0x0086ac1c
  004efd70  ldp x8,x9,[sp, #0xe0]
  004efd74  orr x8,x8,x9
  004efd78  cbz x8,0x005efee4
  004efd7c  adrp x8,0x97a000
  004efd80  add x8,x8,#0x638
  004efd84  ldarb w8,[x8]
  004efd88  tbz w8,#0x0,0x005f14b8
  004efd8c  adrp x8,0x97a000
  004efd90  ldr x21,[x8, #0x630]
  004efd94  mov x0,x21
  004efd98  bl 0x008714a0
  004efd9c  cmn x0,#0x10
  004efda0  b.cs 0x005f15ac
  004efda4  mov x20,x0
  004efda8  cmp x0,#0x17
  004efdac  b.cs 0x005efe0c
  004efdb0  lsl w8,w20,#0x1
  004efdb4  mov x9,sp
  004efdb8  orr x22,x9,#0x1
  004efdbc  strb w8,[sp]
  004efdc0  cbnz x20,0x005efe2c
  004efdc4  b 0x005efe3c
  004efdc8  mov x0,x21
  004efdcc  bl 0x0086ac1c
  004efdd0  ldurb w8,[x29, #-0x70]
  004efdd4  tbz w8,#0x0,0x005efd50
  004efdd8  ldur x0,[x29, #-0x60]
  004efddc  bl 0x0086ac1c
  004efde0  ldrb w8,[sp]
  004efde4  tbz w8,#0x0,0x005efd58
  004efde8  ldr x0,[sp, #0x10]
  004efdec  bl 0x0086ac1c
  004efdf0  ldurb w8,[x29, #-0xb0]
  004efdf4  tbz w8,#0x0,0x005efd60
  004efdf8  ldur x0,[x29, #-0xa0]
  004efdfc  bl 0x0086ac1c
  004efe00  ldurb w8,[x29, #-0xd0]
  004efe04  tbnz w8,#0x0,0x005efd68
  004efe08  b 0x005efd70
  004efe0c  orr x8,x20,#0xf
  004efe10  add x23,x8,#0x1
  004efe14  mov x0,x23
  004efe18  bl 0x0086ab34
  004efe1c  orr x8,x23,#0x1
  004efe20  mov x22,x0
  004efe24  stp x20,x0,[sp, #0x8]
  004efe28  str x8,[sp]
  004efe2c  mov x0,x22
  004efe30  mov x1,x21
  004efe34  mov x2,x20
  004efe38  bl 0x008714b0
  004efe3c  strb wzr,[x22, x20]
  004efe40  ldrb w21,[sp]
  004efe44  ldr x2,[sp, #0x8]
  004efe48  lsr x8,x21,#0x1
  004efe4c  tst w21,#0x1
  004efe50  csel x8,x8,x2,eq
  004efe54  cbz x8,0x005efed8
  004efe58  ldur x20,[x29, #-0xb8]
  004efe5c  add x22,sp,#0x30
  004efe60  str wzr,[sp, #0x30]
  004efe64  tbnz w21,#0x0,0x005efe7c
  004efe68  ldr q0,[sp]
  004efe6c  ldr x8,[sp, #0x10]
  004efe70  stur q0,[x22, #0x8]
  004efe74  stur x8,[x22, #0x18]
  004efe78  b 0x005efe88
  004efe7c  ldr x1,[sp, #0x10]
  004efe80  add x0,x22,#0x8
  004efe84  bl 0x002f188c
  004efe88  ldp x8,x9,[x20, #0x8]
  004efe8c  cmp x8,x9
  004efe90  b.cs 0x005efeb8
  004efe94  ldr w9,[sp, #0x30]
  004efe98  str w9,[x8]
  004efe9c  ldur x9,[x22, #0x18]
  004efea0  ldur q0,[x22, #0x8]
  004efea4  str x9,[x8, #0x18]
  004efea8  add x9,x8,#0x20
  004efeac  stur q0,[x8, #0x8]
  004efeb0  str x9,[x20, #0x8]
  004efeb4  b 0x005efed8
  004efeb8  add x1,sp,#0x30
  004efebc  mov x0,x20
  004efec0  bl 0x0060b4b0
  004efec4  ldrb w8,[sp, #0x38]
  004efec8  str x0,[x20, #0x8]
  004efecc  tbz w8,#0x0,0x005efed8
  004efed0  ldr x0,[sp, #0x48]
  004efed4  bl 0x0086ac1c
  004efed8  tbz w21,#0x0,0x005efee4
  004efedc  ldr x0,[sp, #0x10]
  004efee0  bl 0x0086ac1c
  004efee4  add x8,sp,#0x30
  004efee8  bl 0x006c4f64
  004efeec  adrp x8,0x979000
  004efef0  ldr x9,[sp, #0x30]
  004efef4  ldr x8,[x8, #0xff0]
  004efef8  cmp x9,x8
  004efefc  b.ne 0x005f01e4
  004eff00  adrp x8,0x97a000
  004eff04  add x8,x8,#0x650
  004eff08  ldarb w8,[x8]
  004eff0c  tbz w8,#0x0,0x005f0dcc
  004eff10  adrp x8,0x97a000
  004eff14  ldr x2,[sp, #0x58]
  004eff18  ldr x1,[x8, #0x648]
  004eff1c  sub x0,x29,#0xb8
  004eff20  mov w3,wzr
  004eff24  bl 0x0060ae98
  004eff28  adrp x8,0x97a000
  004eff2c  add x8,x8,#0x668
  004eff30  ldarb w8,[x8]
  004eff34  tbz w8,#0x0,0x005f0e04
  004eff38  adrp x8,0x97a000
  004eff3c  ldr x2,[sp, #0x60]
  004eff40  ldr x1,[x8, #0x660]
  004eff44  sub x0,x29,#0xb8
  004eff48  mov w3,wzr
  004eff4c  bl 0x0060ae98
  004eff50  adrp x8,0x97a000
  004eff54  add x8,x8,#0x680
  004eff58  ldarb w8,[x8]
  004eff5c  tbz w8,#0x0,0x005f0e88
  004eff60  adrp x8,0x97a000
  004eff64  ldr x2,[sp, #0x68]
  004eff68  ldr x1,[x8, #0x678]
  004eff6c  sub x0,x29,#0xb8
  004eff70  mov w3,#0x1
  004eff74  bl 0x0060ae98
  004eff78  adrp x8,0x97a000
  004eff7c  add x8,x8,#0x698
  004eff80  ldarb w8,[x8]
  004eff84  tbz w8,#0x0,0x005f0f28
  004eff88  adrp x8,0x97a000
  004eff8c  ldr x2,[sp, #0x70]
  004eff90  ldr x1,[x8, #0x690]
  004eff94  sub x0,x29,#0xb8
  004eff98  mov w3,#0x1
  004eff9c  bl 0x0060ae98
  004effa0  ldrb w8,[sp, #0x90]
  004effa4  ldr x2,[sp, #0x98]
  004effa8  lsr x9,x8,#0x1
  004effac  tst w8,#0x1
  004effb0  csel x9,x9,x2,eq
  004effb4  cbz x9,0x005f0040
  004effb8  ldur x20,[x29, #-0xb8]
  004effbc  mov w9,#0x1
  004effc0  mov x21,sp
  004effc4  str w9,[sp]
  004effc8  tbnz w8,#0x0,0x005effe4
  004effcc  add x8,sp,#0x30
  004effd0  ldur q0,[x8, #0x60]
  004effd4  ldur x8,[x8, #0x70]
  004effd8  stur q0,[x21, #0x8]
  004effdc  stur x8,[x21, #0x18]
  004effe0  b 0x005efff0
  004effe4  ldr x1,[sp, #0xa0]
  004effe8  add x0,x21,#0x8
  004effec  bl 0x002f188c
  004efff0  ldp x8,x9,[x20, #0x8]
  004efff4  cmp x8,x9
  004efff8  b.cs 0x005f0020
  004efffc  ldr w9,[sp]
  004f0000  str w9,[x8]
  004f0004  ldur x9,[x21, #0x18]
  004f0008  ldur q0,[x21, #0x8]
  004f000c  str x9,[x8, #0x18]
  004f0010  add x9,x8,#0x20
  004f0014  stur q0,[x8, #0x8]
  004f0018  str x9,[x20, #0x8]
  004f001c  b 0x005f0040
  004f0020  mov x1,sp
  004f0024  mov x0,x20
  004f0028  bl 0x0060b4b0
  004f002c  ldrb w8,[sp, #0x8]
  004f0030  str x0,[x20, #0x8]
  004f0034  tbz w8,#0x0,0x005f0040
  004f0038  ldr x0,[sp, #0x18]
  004f003c  bl 0x0086ac1c
  004f0040  ldr x8,[sp, #0x50]
  004f0044  cbz x8,0x005f01e4
  004f0048  adrp x8,0x97a000
  004f004c  add x8,x8,#0x6b0
  004f0050  ldarb w8,[x8]
  004f0054  tbz w8,#0x0,0x005f1354
  004f0058  adrp x8,0x97a000
  004f005c  ldr x0,[sp, #0x48]
  004f0060  ldr x20,[x8, #0x6a8]
  004f0064  sub x8,x29,#0x70
  004f0068  bl 0x0082756c
  004f006c  sub x0,x29,#0x70
  004f0070  mov x1,xzr
  004f0074  mov x2,x20
  004f0078  bl 0x00825c74
  004f007c  ldr x8,[x0, #0x10]
  004f0080  ldr q0,[x0]
  004f0084  stur x8,[x29, #-0xc0]
  004f0088  adrp x8,0x97a000
  004f008c  add x8,x8,#0x6c8
  004f0090  stur q0,[x29, #-0xd0]
  004f0094  stp xzr,xzr,[x0, #0x8]
  004f0098  str xzr,[x0]
  004f009c  ldarb w8,[x8]
  004f00a0  tbz w8,#0x0,0x005f1480
  004f00a4  adrp x8,0x97a000
  004f00a8  ldr x1,[x8, #0x6c0]
  004f00ac  sub x0,x29,#0xd0
  004f00b0  bl 0x00826470
  004f00b4  ldr x8,[x0, #0x10]
  004f00b8  ldr q0,[x0]
  004f00bc  stur x8,[x29, #-0xa0]
  004f00c0  stur q0,[x29, #-0xb0]
  004f00c4  stp xzr,xzr,[x0, #0x8]
  004f00c8  str xzr,[x0]
  004f00cc  ldr x0,[sp, #0x50]
  004f00d0  sub x8,x29,#0x90
  004f00d4  sub x20,x29,#0x90
  004f00d8  bl 0x0082756c
  004f00dc  ldurb w8,[x29, #-0x90]
  004f00e0  ldp x10,x9,[x29, #-0x88]
  004f00e4  orr x12,x20,#0x1
  004f00e8  lsr x11,x8,#0x1
  004f00ec  tst w8,#0x1
  004f00f0  csel x1,x12,x9,eq
  004f00f4  csel x2,x11,x10,eq
  004f00f8  sub x0,x29,#0xb0
  004f00fc  bl 0x0081b7f0
  004f0100  ldur w8,[x0, #0x1]
  004f0104  ldrb w22,[x0]
  004f0108  ldr w9,[x0, #0x4]
  004f010c  ldp x2,x21,[x0, #0x8]
  004f0110  stp xzr,xzr,[x0, #0x8]
  004f0114  tst w22,#0x1
  004f0118  stur w8,[x29, #-0x78]
  004f011c  lsr x8,x22,#0x1
  004f0120  stur w9,[x26, #0xd3]
  004f0124  csel x8,x8,x2,eq
  004f0128  str xzr,[x0]
  004f012c  cbz x8,0x005f01b8
  004f0130  ldur x20,[x29, #-0xb8]
  004f0134  mov x23,sp
  004f0138  str wzr,[sp]
  004f013c  tbnz w22,#0x0,0x005f015c
  004f0140  ldur w8,[x29, #-0x78]
  004f0144  ldur w9,[x26, #0xd3]
  004f0148  strb w22,[sp, #0x8]
  004f014c  stp x2,x21,[sp, #0x10]
  004f0150  stur w8,[sp, #0x9]
  004f0154  str w9,[sp, #0xc]
  004f0158  b 0x005f0168
  004f015c  add x0,x23,#0x8
  004f0160  mov x1,x21
  004f0164  bl 0x002f188c
  004f0168  ldp x8,x9,[x20, #0x8]
  004f016c  cmp x8,x9
  004f0170  b.cs 0x005f0198
  004f0174  ldr w9,[sp]
  004f0178  str w9,[x8]
  004f017c  ldur x9,[x23, #0x18]
  004f0180  ldur q0,[x23, #0x8]
  004f0184  str x9,[x8, #0x18]
  004f0188  add x9,x8,#0x20
  004f018c  stur q0,[x8, #0x8]
  004f0190  str x9,[x20, #0x8]
  004f0194  b 0x005f01b8
  004f0198  mov x1,sp
  004f019c  mov x0,x20
  004f01a0  bl 0x0060b4b0
  004f01a4  ldrb w8,[sp, #0x8]
  004f01a8  str x0,[x20, #0x8]
  004f01ac  tbz w8,#0x0,0x005f01b8
  004f01b0  ldr x0,[sp, #0x18]
  004f01b4  bl 0x0086ac1c
  004f01b8  tbnz w22,#0x0,0x005f02f0
  004f01bc  ldurb w8,[x29, #-0x90]
  004f01c0  tbnz w8,#0x0,0x005f0300
  004f01c4  ldurb w8,[x29, #-0xb0]
  004f01c8  tbnz w8,#0x0,0x005f0310
  004f01cc  ldurb w8,[x29, #-0xd0]
  004f01d0  tbnz w8,#0x0,0x005f0320
  004f01d4  ldurb w8,[x29, #-0x70]
  004f01d8  tbz w8,#0x0,0x005f01e4
  004f01dc  ldur x0,[x29, #-0x60]
  004f01e0  bl 0x0086ac1c
  004f01e4  adrp x8,0x979000
  004f01e8  ldrb w8,[x8, #0xde6]
  004f01ec  cmp w8,#0x1
  004f01f0  b.ne 0x005f0500
  004f01f4  mov x8,sp
  004f01f8  bl 0x006b2f10
  004f01fc  adrp x8,0x97a000
  004f0200  add x8,x8,#0x6e0
  004f0204  ldarb w8,[x8]
  004f0208  tbz w8,#0x0,0x005f0f60
  004f020c  adrp x8,0x97a000
  004f0210  ldr x2,[sp]
  004f0214  ldr x1,[x8, #0x6d8]
  004f0218  sub x0,x29,#0xb8
  004f021c  mov w3,wzr
  004f0220  bl 0x0060ae98
  004f0224  ldrb w8,[sp, #0x10]
  004f0228  cbz w8,0x005f0278
  004f022c  adrp x8,0x97a000
  004f0230  add x8,x8,#0x6f8
  004f0234  ldarb w8,[x8]
  004f0238  tbz w8,#0x0,0x005f138c
  004f023c  adrp x8,0x97a000
  004f0240  ldr x21,[x8, #0x6f0]
  004f0244  mov x0,x21
  004f0248  bl 0x008714a0
  004f024c  cmn x0,#0x10
  004f0250  b.cs 0x005f1468
  004f0254  mov x20,x0
  004f0258  cmp x0,#0x17
  004f025c  b.cs 0x005f0280
  004f0260  lsl w8,w20,#0x1
  004f0264  sub x9,x29,#0xd0
  004f0268  orr x22,x9,#0x1
  004f026c  sturb w8,[x29, #-0xd0]
  004f0270  cbnz x20,0x005f02a0
  004f0274  b 0x005f02b0
  004f0278  ldur x20,[x29, #-0xb8]
  004f027c  b 0x005f039c
  004f0280  orr x8,x20,#0xf
  004f0284  add x23,x8,#0x1
  004f0288  mov x0,x23
  004f028c  bl 0x0086ab34
  004f0290  orr x8,x23,#0x1
  004f0294  mov x22,x0
  004f0298  stp x20,x0,[x29, #-0xc8]
  004f029c  stur x8,[x29, #-0xd0]
  004f02a0  mov x0,x22
  004f02a4  mov x1,x21
  004f02a8  mov x2,x20
  004f02ac  bl 0x008714b0
  004f02b0  strb wzr,[x22, x20]
  004f02b4  ldur x20,[x29, #-0xb8]
  004f02b8  ldurb w21,[x29, #-0xd0]
  004f02bc  ldur x2,[x29, #-0xc8]
  004f02c0  lsr x8,x21,#0x1
  004f02c4  tst w21,#0x1
  004f02c8  csel x8,x8,x2,eq
  004f02cc  cbz x8,0x005f0390
  004f02d0  sub x22,x29,#0xb0
  004f02d4  stur wzr,[x29, #-0xb0]
  004f02d8  tbnz w21,#0x0,0x005f0334
  004f02dc  ldur q0,[x29, #-0xd0]
  004f02e0  ldur x8,[x29, #-0xc0]
  004f02e4  stur q0,[x22, #0x8]
  004f02e8  stur x8,[x22, #0x18]
  004f02ec  b 0x005f0340
  004f02f0  mov x0,x21
  004f02f4  bl 0x0086ac1c
  004f02f8  ldurb w8,[x29, #-0x90]
  004f02fc  tbz w8,#0x0,0x005f01c4
  004f0300  ldur x0,[x29, #-0x80]
  004f0304  bl 0x0086ac1c
  004f0308  ldurb w8,[x29, #-0xb0]
  004f030c  tbz w8,#0x0,0x005f01cc
  004f0310  ldur x0,[x29, #-0xa0]
  004f0314  bl 0x0086ac1c
  004f0318  ldurb w8,[x29, #-0xd0]
  004f031c  tbz w8,#0x0,0x005f01d4
  004f0320  ldur x0,[x29, #-0xc0]
  004f0324  bl 0x0086ac1c
  004f0328  ldurb w8,[x29, #-0x70]
  004f032c  tbnz w8,#0x0,0x005f01dc
  004f0330  b 0x005f01e4
  004f0334  ldur x1,[x29, #-0xc0]
  004f0338  add x0,x22,#0x8
  004f033c  bl 0x002f188c
  004f0340  ldp x8,x9,[x20, #0x8]
  004f0344  cmp x8,x9
  004f0348  b.cs 0x005f0370
  004f034c  ldur w9,[x29, #-0xb0]
  004f0350  str w9,[x8]
  004f0354  ldur x9,[x22, #0x18]
  004f0358  ldur q0,[x22, #0x8]
  004f035c  str x9,[x8, #0x18]
  004f0360  add x9,x8,#0x20
  004f0364  stur q0,[x8, #0x8]
  004f0368  str x9,[x20, #0x8]
  004f036c  b 0x005f0390
  004f0370  sub x1,x29,#0xb0
  004f0374  mov x0,x20
  004f0378  bl 0x0060b4b0
  004f037c  ldurb w8,[x29, #-0xa8]
  004f0380  str x0,[x20, #0x8]
  004f0384  tbz w8,#0x0,0x005f0390
  004f0388  ldur x0,[x29, #-0x98]
  004f038c  bl 0x0086ac1c
  004f0390  tbz w21,#0x0,0x005f039c
  004f0394  ldur x0,[x29, #-0xc0]
  004f0398  bl 0x0086ac1c
  004f039c  ldrb w8,[sp, #0x18]
  004f03a0  ldr x2,[sp, #0x20]
  004f03a4  lsr x9,x8,#0x1
  004f03a8  tst w8,#0x1
  004f03ac  csel x9,x9,x2,eq
  004f03b0  cbz x9,0x005f0438
  004f03b4  mov w9,#0x1
  004f03b8  sub x21,x29,#0xb0
  004f03bc  stur w9,[x29, #-0xb0]
  004f03c0  tbnz w8,#0x0,0x005f03dc
  004f03c4  mov x8,sp
  004f03c8  ldur q0,[x8, #0x18]
  004f03cc  ldur x8,[x8, #0x28]
  004f03d0  stur q0,[x21, #0x8]
  004f03d4  stur x8,[x21, #0x18]
  004f03d8  b 0x005f03e8
  004f03dc  ldr x1,[sp, #0x28]
  004f03e0  add x0,x21,#0x8
  004f03e4  bl 0x002f188c
  004f03e8  ldp x8,x9,[x20, #0x8]
  004f03ec  cmp x8,x9
  004f03f0  b.cs 0x005f0418
  004f03f4  ldur w9,[x29, #-0xb0]
  004f03f8  str w9,[x8]
  004f03fc  ldur x9,[x21, #0x18]
  004f0400  ldur q0,[x21, #0x8]
  004f0404  str x9,[x8, #0x18]
  004f0408  add x9,x8,#0x20
  004f040c  stur q0,[x8, #0x8]
  004f0410  str x9,[x20, #0x8]
  004f0414  b 0x005f0438
  004f0418  sub x1,x29,#0xb0
  004f041c  mov x0,x20
  004f0420  bl 0x0060b4b0
  004f0424  ldurb w8,[x29, #-0xa8]
  004f0428  str x0,[x20, #0x8]
  004f042c  tbz w8,#0x0,0x005f0438
  004f0430  ldur x0,[x29, #-0x98]
  004f0434  bl 0x0086ac1c
  004f0438  sub x8,x29,#0xd0
  004f043c  bl 0x00692c7c
  004f0440  bl 0x00692c3c
  004f0444  ldurb w8,[x29, #-0xd0]
  004f0448  ldur x2,[x29, #-0xc8]
  004f044c  lsr x9,x8,#0x1
  004f0450  ands w8,w8,#0x1
  004f0454  csel x9,x9,x2,eq
  004f0458  cbz x9,0x005f04e4
  004f045c  and w9,w0,#0x1
  004f0460  sub x21,x29,#0xb0
  004f0464  stur w9,[x29, #-0xb0]
  004f0468  cbnz w8,0x005f0480
  004f046c  ldur q0,[x29, #-0xd0]
  004f0470  ldur x8,[x29, #-0xc0]
  004f0474  stur q0,[x21, #0x8]
  004f0478  stur x8,[x21, #0x18]
  004f047c  b 0x005f048c
  004f0480  ldur x1,[x29, #-0xc0]
  004f0484  add x0,x21,#0x8
  004f0488  bl 0x002f188c
  004f048c  ldp x8,x9,[x20, #0x8]
  004f0490  cmp x8,x9
  004f0494  b.cs 0x005f04bc
  004f0498  ldur w9,[x29, #-0xb0]
  004f049c  str w9,[x8]
  004f04a0  ldur x9,[x21, #0x18]
  004f04a4  ldur q0,[x21, #0x8]
  004f04a8  str x9,[x8, #0x18]
  004f04ac  add x9,x8,#0x20
  004f04b0  stur q0,[x8, #0x8]
  004f04b4  str x9,[x20, #0x8]
  004f04b8  b 0x005f04dc
  004f04bc  sub x1,x29,#0xb0
  004f04c0  mov x0,x20
  004f04c4  bl 0x0060b4b0
  004f04c8  ldurb w8,[x29, #-0xa8]
  004f04cc  str x0,[x20, #0x8]
  004f04d0  tbz w8,#0x0,0x005f04dc
  004f04d4  ldur x0,[x29, #-0x98]
  004f04d8  bl 0x0086ac1c
  004f04dc  ldurb w8,[x29, #-0xd0]
  004f04e0  and w8,w8,#0x1
  004f04e4  cbz w8,0x005f04f0
  004f04e8  ldur x0,[x29, #-0xc0]
  004f04ec  bl 0x0086ac1c
  004f04f0  ldrb w8,[sp, #0x18]
  004f04f4  tbz w8,#0x0,0x005f0500
  004f04f8  ldr x0,[sp, #0x28]
  004f04fc  bl 0x0086ac1c
  004f0500  adrp x8,0x979000
  004f0504  ldrb w8,[x8, #0xde8]
  004f0508  cmp w8,#0x1
  004f050c  b.ne 0x005f0638
  004f0510  adrp x8,0x97a000
  004f0514  add x8,x8,#0x710
  004f0518  ldarb w8,[x8]
  004f051c  tbz w8,#0x0,0x005f0ff0
  004f0520  adrp x8,0x97a000
  004f0524  ldr x21,[x8, #0x708]
  004f0528  mov x0,x21
  004f052c  bl 0x008714a0
  004f0530  cmn x0,#0x10
  004f0534  b.cs 0x005f10e4
  004f0538  mov x20,x0
  004f053c  cmp x0,#0x17
  004f0540  b.cs 0x005f055c
  004f0544  lsl w8,w20,#0x1
  004f0548  sub x9,x29,#0xb0
  004f054c  orr x22,x9,#0x1
  004f0550  sturb w8,[x29, #-0xb0]
  004f0554  cbnz x20,0x005f057c
  004f0558  b 0x005f058c
  004f055c  orr x8,x20,#0xf
  004f0560  add x23,x8,#0x1
  004f0564  mov x0,x23
  004f0568  bl 0x0086ab34
  004f056c  orr x8,x23,#0x1
  004f0570  mov x22,x0
  004f0574  stp x20,x0,[x29, #-0xa8]
  004f0578  stur x8,[x29, #-0xb0]
  004f057c  mov x0,x22
  004f0580  mov x1,x21
  004f0584  mov x2,x20
  004f0588  bl 0x008714b0
  004f058c  strb wzr,[x22, x20]
  004f0590  ldurb w21,[x29, #-0xb0]
  004f0594  ldur x2,[x29, #-0xa8]
  004f0598  lsr x8,x21,#0x1
  004f059c  tst w21,#0x1
  004f05a0  csel x8,x8,x2,eq
  004f05a4  cbz x8,0x005f062c
  004f05a8  ldur x20,[x29, #-0xb8]
  004f05ac  mov w8,#0x1
  004f05b0  mov x22,sp
  004f05b4  str w8,[sp]
  004f05b8  tbnz w21,#0x0,0x005f05d0
  004f05bc  ldur q0,[x29, #-0xb0]
  004f05c0  ldur x8,[x29, #-0xa0]
  004f05c4  stur q0,[x22, #0x8]
  004f05c8  stur x8,[x22, #0x18]
  004f05cc  b 0x005f05dc
  004f05d0  ldur x1,[x29, #-0xa0]
  004f05d4  add x0,x22,#0x8
  004f05d8  bl 0x002f188c
  004f05dc  ldp x8,x9,[x20, #0x8]
  004f05e0  cmp x8,x9
  004f05e4  b.cs 0x005f060c
  004f05e8  ldr w9,[sp]
  004f05ec  str w9,[x8]
  004f05f0  ldur x9,[x22, #0x18]
  004f05f4  ldur q0,[x22, #0x8]
  004f05f8  str x9,[x8, #0x18]
  004f05fc  add x9,x8,#0x20
  004f0600  stur q0,[x8, #0x8]
  004f0604  str x9,[x20, #0x8]
  004f0608  b 0x005f062c
  004f060c  mov x1,sp
  004f0610  mov x0,x20
  004f0614  bl 0x0060b4b0
  004f0618  ldrb w8,[sp, #0x8]
  004f061c  str x0,[x20, #0x8]
  004f0620  tbz w8,#0x0,0x005f062c
  004f0624  ldr x0,[sp, #0x18]
  004f0628  bl 0x0086ac1c
  004f062c  tbz w21,#0x0,0x005f0638
  004f0630  ldur x0,[x29, #-0xa0]
  004f0634  bl 0x0086ac1c
  004f0638  ldrb w8,[sp, #0x90]
  004f063c  tbnz w8,#0x0,0x005f0674
  004f0640  ldrb w8,[sp, #0x78]
  004f0644  tbnz w8,#0x0,0x005f0684
  004f0648  ldrb w8,[sp, #0x108]
  004f064c  tbnz w8,#0x0,0x005f0694
  004f0650  ldrb w8,[sp, #0xf0]
  004f0654  tbnz w8,#0x0,0x005f06a4
  004f0658  ldurb w8,[x29, #-0x28]
  004f065c  tbnz w8,#0x0,0x005f06b4
  004f0660  ldr x8,[x25, #0x28]
  004f0664  ldur x9,[x29, #-0x8]
  004f0668  cmp x8,x9
  004f066c  b.eq 0x005f06cc
  004f0670  b 0x005f1d38
  004f0674  ldr x0,[sp, #0xa0]
  004f0678  bl 0x0086ac1c
  004f067c  ldrb w8,[sp, #0x78]
  004f0680  tbz w8,#0x0,0x005f0648
  004f0684  ldr x0,[sp, #0x88]
  004f0688  bl 0x0086ac1c
  004f068c  ldrb w8,[sp, #0x108]
  004f0690  tbz w8,#0x0,0x005f0650
  004f0694  ldr x0,[sp, #0x118]
  004f0698  bl 0x0086ac1c
  004f069c  ldrb w8,[sp, #0xf0]
  004f06a0  tbz w8,#0x0,0x005f0658
  004f06a4  ldr x0,[sp, #0x100]
  004f06a8  bl 0x0086ac1c
  004f06ac  ldurb w8,[x29, #-0x28]
  004f06b0  tbz w8,#0x0,0x005f0660
  004f06b4  ldur x0,[x29, #-0x18]
  004f06b8  bl 0x0086ac1c
  004f06bc  ldr x8,[x25, #0x28]
  004f06c0  ldur x9,[x29, #-0x8]
  004f06c4  cmp x8,x9
  004f06c8  b.ne 0x005f1d38
  004f06cc  add sp,sp,#0x1f0
  004f06d0  ldp x20,x19,[sp, #0x50]
  004f06d4  ldr x28,[sp, #0x10]
  004f06d8  ldp x22,x21,[sp, #0x40]
  004f06dc  ldp x24,x23,[sp, #0x30]
  004f06e0  ldp x26,x25,[sp, #0x20]
  004f06e4  ldp x29,x30,[sp], #0x60
  004f06e8  autiasp
  004f06ec  ret
  004f06f0  adrp x0,0x979000
  004f06f4  add x0,x0,#0xe58
  004f06f8  bl 0x008508d4
  004f06fc  cbz w0,0x005ef3e0
  004f0700  mov w0,#0x8d0
  004f0704  bl 0x0086ab34
  004f0708  mov x21,x0
  004f070c  bl 0x005e6b80
  004f0710  adrp x0,0x979000
  004f0714  add x0,x0,#0xe50
  004f0718  str x21,[x0], #0x8
  004f071c  bl 0x00850a04
  004f0720  b 0x005ef3e0
  004f0724  adrp x0,0x97a000
  004f0728  add x0,x0,#0x4b8
  004f072c  bl 0x008508d4
  004f0730  cbz w0,0x005ef400
  004f0734  bl 0x0060b15c
  004f0738  adrp x8,0x97b000
  004f073c  ldrb w9,[x8, #0xcd0]
  004f0740  adrp x8,0x97b000
  004f0744  add x8,x8,#0xc88
  004f0748  cbz w9,0x005f07a4
  004f074c  adrp x9,0x169000
  004f0750  ldp d1,d2,[x8]
  004f0754  ldr d0,[x9, #0xc40]
  004f0758  ldp d3,d4,[x8, #0x10]
  004f075c  ldp d5,d6,[x8, #0x20]
  004f0760  strb wzr,[x8, #0x48]
  004f0764  eor v1.8B,v1.8B,v0.8B
  004f0768  eor v2.8B,v2.8B,v0.8B
  004f076c  eor v3.8B,v3.8B,v0.8B
  004f0770  eor v4.8B,v4.8B,v0.8B
  004f0774  eor v6.8B,v6.8B,v0.8B
  004f0778  stp d1,d2,[x8]
  004f077c  eor v1.8B,v5.8B,v0.8B
  004f0780  ldp d2,d5,[x8, #0x30]
  004f0784  stp d3,d4,[x8, #0x10]
  004f0788  ldr d3,[x8, #0x40]
  004f078c  stp d1,d6,[x8, #0x20]
  004f0790  eor v2.8B,v2.8B,v0.8B
  004f0794  eor v4.8B,v5.8B,v0.8B
  004f0798  eor v0.8B,v3.8B,v0.8B
  004f079c  stp d2,d4,[x8, #0x30]
  004f07a0  str d0,[x8, #0x40]
  004f07a4  adrp x0,0x97a000
  004f07a8  add x0,x0,#0x4b0
  004f07ac  str x8,[x0], #0x8
  004f07b0  bl 0x00850a04
  004f07b4  b 0x005ef400
  004f07b8  adrp x0,0x97a000
  004f07bc  add x0,x0,#0x4d0
  004f07c0  bl 0x008508d4
  004f07c4  cbz w0,0x005ef4c4
  004f07c8  bl 0x0060b600
  004f07cc  adrp x8,0x97b000
  004f07d0  ldrb w9,[x8, #0x345]
  004f07d4  adrp x8,0x97b000
  004f07d8  add x8,x8,#0x318
  004f07dc  cbz w9,0x005f0860
  004f07e0  adrp x9,0x166000
  004f07e4  ldp d1,d2,[x8]
  004f07e8  ldr d0,[x9, #0x5a0]
  004f07ec  ldrb w9,[x8, #0x28]
  004f07f0  mov w11,#0x9b
  004f07f4  ldrb w10,[x8, #0x29]
  004f07f8  ldp d3,d4,[x8, #0x10]
  004f07fc  eor v1.8B,v1.8B,v0.8B
  004f0800  eor v2.8B,v2.8B,v0.8B
  004f0804  eor w9,w9,#0xbbbbbbbb
  004f0808  ldrb w12,[x8, #0x2a]
  004f080c  strb w9,[x8, #0x28]
  004f0810  eor w9,w10,w11
  004f0814  mov w10,#0xb1
  004f0818  ldrb w11,[x8, #0x2b]
  004f081c  strb w9,[x8, #0x29]
  004f0820  stp d1,d2,[x8]
  004f0824  ldr d1,[x8, #0x20]
  004f0828  eor w9,w12,w10
  004f082c  eor v3.8B,v3.8B,v0.8B
  004f0830  eor v4.8B,v4.8B,v0.8B
  004f0834  strb w9,[x8, #0x2a]
  004f0838  eor v0.8B,v1.8B,v0.8B
  004f083c  eor w9,w11,#0x1
  004f0840  ldrb w10,[x8, #0x2c]
  004f0844  strb w9,[x8, #0x2b]
  004f0848  mov w9,#0xaf
  004f084c  eor w9,w10,w9
  004f0850  stp d3,d4,[x8, #0x10]
  004f0854  str d0,[x8, #0x20]
  004f0858  strb w9,[x8, #0x2c]
  004f085c  strb wzr,[x8, #0x2d]
  004f0860  adrp x0,0x97a000
  004f0864  add x0,x0,#0x4c8
  004f0868  str x8,[x0], #0x8
  004f086c  bl 0x00850a04
  004f0870  b 0x005ef4c4
  004f0874  adrp x0,0x97a000
  004f0878  add x0,x0,#0x4e8
  004f087c  bl 0x008508d4
  004f0880  cbz w0,0x005ef4f4
  004f0884  bl 0x0060b870
  004f0888  adrp x20,0x97b000
  004f088c  add x20,x20,#0x9b
  004f0890  mov x0,x20
  004f0894  bl 0x0060baa8
  004f0898  adrp x0,0x97a000
  004f089c  add x0,x0,#0x4e0
  004f08a0  str x20,[x0], #0x8
  004f08a4  bl 0x00850a04
  004f08a8  b 0x005ef4f4
  004f08ac  adrp x0,0x97a000
  004f08b0  add x0,x0,#0x500
  004f08b4  bl 0x008508d4
  004f08b8  cbz w0,0x005ef520
  004f08bc  bl 0x0060bb0c
  004f08c0  adrp x8,0x97b000
  004f08c4  ldrb w9,[x8, #0xc35]
  004f08c8  adrp x8,0x97b000
  004f08cc  add x8,x8,#0xbf0
  004f08d0  cbz w9,0x005f0928
  004f08d4  ldr s0,[x8, #0x40]
  004f08d8  adrp x10,0x163000
  004f08dc  adrp x9,0x15e000
  004f08e0  ldr d2,[x10, #0xc80]
  004f08e4  ldp q3,q4,[x8]
  004f08e8  uxtl v0.8H,v0.8B
  004f08ec  ldr q1,[x9, #0xdf0]
  004f08f0  ldrb w9,[x8, #0x44]
  004f08f4  strb wzr,[x8, #0x45]
  004f08f8  eor v3.16B,v3.16B,v1.16B
  004f08fc  eor v4.16B,v4.16B,v1.16B
  004f0900  eor w9,w9,#0xffffffe3
  004f0904  eor v0.8B,v0.8B,v2.8B
  004f0908  ldp q2,q5,[x8, #0x20]
  004f090c  strb w9,[x8, #0x44]
  004f0910  stp q3,q4,[x8]
  004f0914  xtn v0.8B,v0.8H
  004f0918  eor v2.16B,v2.16B,v1.16B
  004f091c  eor v1.16B,v5.16B,v1.16B
  004f0920  stp q2,q1,[x8, #0x20]
  004f0924  str s0,[x8, #0x40]
  004f0928  adrp x0,0x97a000
  004f092c  add x0,x0,#0x4f8
  004f0930  str x8,[x0], #0x8
  004f0934  bl 0x00850a04
  004f0938  b 0x005ef520
  004f093c  adrp x0,0x97a000
  004f0940  add x0,x0,#0x518
  004f0944  bl 0x008508d4
  004f0948  cbz w0,0x005ef56c
  004f094c  bl 0x0060be48
  004f0950  adrp x20,0x97a000
  004f0954  add x20,x20,#0x510
  004f0958  add x21,x20,#0x879
  004f095c  mov x0,x21
  004f0960  bl 0x0060c01c
  004f0964  str x21,[x20], #0x8
  004f0968  mov x0,x20
  004f096c  bl 0x00850a04
  004f0970  b 0x005ef56c
  004f0974  adrp x0,0x97a000
  004f0978  add x0,x0,#0x530
  004f097c  bl 0x008508d4
  004f0980  cbz w0,0x005ef594
  004f0984  bl 0x0060c074
  004f0988  adrp x8,0x97b000
  004f098c  ldrb w9,[x8, #0x3a7]
  004f0990  adrp x8,0x97b000
  004f0994  add x8,x8,#0x378
  004f0998  cbz w9,0x005f0a34
  004f099c  adrp x9,0x16a000
  004f09a0  mov w10,#0x41
  004f09a4  ldrb w11,[x8, #0x29]
  004f09a8  ldr d0,[x9, #0x58]
  004f09ac  ldrb w9,[x8, #0x28]
  004f09b0  ldr d5,[x8, #0x20]
  004f09b4  ldp d1,d2,[x8]
  004f09b8  strb wzr,[x8, #0x2f]
  004f09bc  eor w9,w9,w10
  004f09c0  ldrb w10,[x8, #0x2a]
  004f09c4  strb w9,[x8, #0x28]
  004f09c8  eor w9,w11,#0xdddddddd
  004f09cc  ldrb w11,[x8, #0x2b]
  004f09d0  ldp d3,d4,[x8, #0x10]
  004f09d4  eor v1.8B,v1.8B,v0.8B
  004f09d8  strb w9,[x8, #0x29]
  004f09dc  eor w9,w10,#0x3
  004f09e0  ldrb w10,[x8, #0x2c]
  004f09e4  strb w9,[x8, #0x2a]
  004f09e8  eor w9,w11,#0xbbbbbbbb
  004f09ec  mov w11,#0x89
  004f09f0  strb w9,[x8, #0x2b]
  004f09f4  eor w9,w10,w11
  004f09f8  ldrb w10,[x8, #0x2d]
  004f09fc  eor v2.8B,v2.8B,v0.8B
  004f0a00  eor v3.8B,v3.8B,v0.8B
  004f0a04  eor v4.8B,v4.8B,v0.8B
  004f0a08  eor v0.8B,v5.8B,v0.8B
  004f0a0c  strb w9,[x8, #0x2c]
  004f0a10  mov w9,#0xb5
  004f0a14  ldrb w11,[x8, #0x2e]
  004f0a18  eor w9,w10,w9
  004f0a1c  strb w9,[x8, #0x2d]
  004f0a20  eor w9,w11,#0xfffffff9
  004f0a24  stp d1,d2,[x8]
  004f0a28  stp d3,d4,[x8, #0x10]
  004f0a2c  str d0,[x8, #0x20]
  004f0a30  strb w9,[x8, #0x2e]
  004f0a34  adrp x0,0x97a000
  004f0a38  add x0,x0,#0x528
  004f0a3c  str x8,[x0], #0x8
  004f0a40  bl 0x00850a04
  004f0a44  b 0x005ef594
  004f0a48  ldr x8,[x25, #0x28]
  004f0a4c  ldur x9,[x29, #-0x8]
  004f0a50  cmp x8,x9
  004f0a54  b.ne 0x005f1d38
  004f0a58  mov x0,sp
  004f0a5c  bl 0x002e4b14
  004f0a60  adrp x0,0x97a000
  004f0a64  add x0,x0,#0x590
  004f0a68  bl 0x008508d4
  004f0a6c  cbz w0,0x005ef9cc
  004f0a70  bl 0x0060c694
  004f0a74  adrp x21,0x97a000
  004f0a78  add x21,x21,#0xe3d
  004f0a7c  mov x0,x21
  004f0a80  bl 0x0060c88c
  004f0a84  adrp x0,0x97a000
  004f0a88  add x0,x0,#0x588
  004f0a8c  str x21,[x0], #0x8
  004f0a90  bl 0x00850a04
  004f0a94  b 0x005ef9cc
  004f0a98  adrp x0,0x97a000
  004f0a9c  add x0,x0,#0x5a8
  004f0aa0  bl 0x008508d4
  004f0aa4  cbz w0,0x005ef9f4
  004f0aa8  bl 0x0060c900
  004f0aac  adrp x8,0x97c000
  004f0ab0  ldrb w9,[x8, #0xe5]
  004f0ab4  adrp x8,0x97c000
  004f0ab8  add x8,x8,#0x88
  004f0abc  cbz w9,0x005f0b74
  004f0ac0  adrp x9,0x165000
  004f0ac4  ldp d1,d2,[x8]
  004f0ac8  ldp d3,d4,[x8, #0x10]
  004f0acc  mov w10,#0x69
  004f0ad0  ldr d0,[x9, #0xbb0]
  004f0ad4  ldp d5,d6,[x8, #0x20]
  004f0ad8  ldrb w9,[x8, #0x58]
  004f0adc  strb wzr,[x8, #0x5d]
  004f0ae0  eor v1.8B,v1.8B,v0.8B
  004f0ae4  eor v2.8B,v2.8B,v0.8B
  004f0ae8  eor v3.8B,v3.8B,v0.8B
  004f0aec  eor v4.8B,v4.8B,v0.8B
  004f0af0  eor w9,w9,w10
  004f0af4  ldrb w10,[x8, #0x59]
  004f0af8  strb w9,[x8, #0x58]
  004f0afc  mov w9,#0x27
  004f0b00  stp d1,d2,[x8]
  004f0b04  eor v1.8B,v5.8B,v0.8B
  004f0b08  eor v2.8B,v6.8B,v0.8B
  004f0b0c  stp d3,d4,[x8, #0x10]
  004f0b10  ldp d3,d4,[x8, #0x30]
  004f0b14  eor w9,w10,w9
  004f0b18  ldrb w10,[x8, #0x5a]
  004f0b1c  stp d1,d2,[x8, #0x20]
  004f0b20  eor v1.8B,v3.8B,v0.8B
  004f0b24  eor v2.8B,v4.8B,v0.8B
  004f0b28  strb w9,[x8, #0x59]
  004f0b2c  ldp d3,d4,[x8, #0x40]
  004f0b30  eor w9,w10,#0x55555555
  004f0b34  strb w9,[x8, #0x5a]
  004f0b38  ldrb w9,[x8, #0x5b]
  004f0b3c  mov w10,#0xb
  004f0b40  stp d1,d2,[x8, #0x30]
  004f0b44  eor v1.8B,v3.8B,v0.8B
  004f0b48  ldr d3,[x8, #0x50]
  004f0b4c  eor v2.8B,v4.8B,v0.8B
  004f0b50  eor w9,w9,w10
  004f0b54  ldrb w10,[x8, #0x5c]
  004f0b58  eor v0.8B,v3.8B,v0.8B
  004f0b5c  strb w9,[x8, #0x5b]
  004f0b60  mov w9,#0xd7
  004f0b64  eor w9,w10,w9
  004f0b68  stp d1,d2,[x8, #0x40]
  004f0b6c  strb w9,[x8, #0x5c]
  004f0b70  str d0,[x8, #0x50]
  004f0b74  adrp x0,0x97a000
  004f0b78  add x0,x0,#0x5a0
  004f0b7c  str x8,[x0], #0x8
  004f0b80  bl 0x00850a04
  004f0b84  b 0x005ef9f4
  004f0b88  adrp x0,0x97a000
  004f0b8c  add x0,x0,#0x5c0
  004f0b90  bl 0x008508d4
  004f0b94  cbz w0,0x005efa1c
  004f0b98  bl 0x0060cd08
  004f0b9c  adrp x8,0x97b000
  004f0ba0  ldrb w9,[x8, #0xaf2]
  004f0ba4  adrp x8,0x97b000
  004f0ba8  add x8,x8,#0xab0
  004f0bac  cbz w9,0x005f0c08
  004f0bb0  add x9,x8,#0x40
  004f0bb4  adrp x10,0x15f000
  004f0bb8  strb wzr,[x8, #0x42]
  004f0bbc  ld1 {v0.B}[0],[x9]
  004f0bc0  add x9,x8,#0x41
  004f0bc4  ldr q1,[x10, #0x870]
  004f0bc8  ldp q3,q4,[x8]
  004f0bcc  ld1 {v0.B}[4],[x9]
  004f0bd0  adrp x9,0x167000
  004f0bd4  ldr d2,[x9, #0x2e8]
  004f0bd8  eor v3.16B,v3.16B,v1.16B
  004f0bdc  eor v4.16B,v4.16B,v1.16B
  004f0be0  eor v0.8B,v0.8B,v2.8B
  004f0be4  ldp q2,q5,[x8, #0x20]
  004f0be8  stp q3,q4,[x8]
  004f0bec  mov w9,v0.S[0x1]
  004f0bf0  eor v2.16B,v2.16B,v1.16B
  004f0bf4  eor v1.16B,v5.16B,v1.16B
  004f0bf8  fmov w10,s0
  004f0bfc  stp q2,q1,[x8, #0x20]
  004f0c00  strb w10,[x8, #0x40]
  004f0c04  strb w9,[x8, #0x41]
  004f0c08  adrp x0,0x97a000
  004f0c0c  add x0,x0,#0x5b8
  004f0c10  str x8,[x0], #0x8
  004f0c14  bl 0x00850a04
  004f0c18  b 0x005efa1c
  004f0c1c  adrp x0,0x97a000
  004f0c20  add x0,x0,#0x5d8
  004f0c24  bl 0x008508d4
  004f0c28  cbz w0,0x005efa44
  004f0c2c  bl 0x0060d030
  004f0c30  adrp x8,0x97b000
  004f0c34  ldrb w9,[x8, #0x877]
  004f0c38  adrp x8,0x97b000
  004f0c3c  add x8,x8,#0x838
  004f0c40  cbz w9,0x005f0cec
  004f0c44  adrp x9,0x162000
  004f0c48  ldrb w10,[x8, #0x38]
  004f0c4c  strb wzr,[x8, #0x3f]
  004f0c50  ldr d0,[x9, #0xf10]
  004f0c54  ldrb w9,[x8, #0x39]
  004f0c58  ldp d1,d2,[x8]
  004f0c5c  eor w10,w10,#0x7f
  004f0c60  eor w9,w9,#0xffffffc1
  004f0c64  ldp d3,d4,[x8, #0x10]
  004f0c68  strb w9,[x8, #0x39]
  004f0c6c  ldrb w9,[x8, #0x3a]
  004f0c70  strb w10,[x8, #0x38]
  004f0c74  mov w10,#0xa1
  004f0c78  eor v1.8B,v1.8B,v0.8B
  004f0c7c  eor v2.8B,v2.8B,v0.8B
  004f0c80  eor w9,w9,w10
  004f0c84  eor v3.8B,v3.8B,v0.8B
  004f0c88  eor v4.8B,v4.8B,v0.8B
  004f0c8c  strb w9,[x8, #0x3a]
  004f0c90  ldrb w9,[x8, #0x3c]
  004f0c94  ldrb w10,[x8, #0x3b]
  004f0c98  stp d1,d2,[x8]
  004f0c9c  ldp d1,d2,[x8, #0x20]
  004f0ca0  eor w9,w9,#0x7
  004f0ca4  stp d3,d4,[x8, #0x10]
  004f0ca8  eor w10,w10,#0xfffffffb
  004f0cac  ldr d3,[x8, #0x30]
  004f0cb0  strb w9,[x8, #0x3c]
  004f0cb4  ldrb w9,[x8, #0x3d]
  004f0cb8  strb w10,[x8, #0x3b]
  004f0cbc  mov w10,#0xa7
  004f0cc0  eor v1.8B,v1.8B,v0.8B
  004f0cc4  eor v2.8B,v2.8B,v0.8B
  004f0cc8  eor v0.8B,v3.8B,v0.8B
  004f0ccc  eor w9,w9,w10
  004f0cd0  ldrb w10,[x8, #0x3e]
  004f0cd4  strb w9,[x8, #0x3d]
  004f0cd8  mov w9,#0x4b
  004f0cdc  eor w9,w10,w9
  004f0ce0  stp d1,d2,[x8, #0x20]
  004f0ce4  str d0,[x8, #0x30]
  004f0ce8  strb w9,[x8, #0x3e]
  004f0cec  adrp x0,0x97a000
  004f0cf0  add x0,x0,#0x5d0
  004f0cf4  str x8,[x0], #0x8
  004f0cf8  bl 0x00850a04
  004f0cfc  b 0x005efa44
  004f0d00  adrp x0,0x97a000
  004f0d04  add x0,x0,#0x5f0
  004f0d08  bl 0x008508d4
  004f0d0c  cbz w0,0x005efa6c
  004f0d10  bl 0x0060d33c
  004f0d14  adrp x8,0x97b000
  004f0d18  ldrb w9,[x8, #0xd24]
  004f0d1c  adrp x8,0x97b000
  004f0d20  add x8,x8,#0xcd8
  004f0d24  cbz w9,0x005f0db8
  004f0d28  adrp x9,0x16a000
  004f0d2c  ldp d1,d2,[x8]
  004f0d30  ldp d3,d4,[x8, #0x10]
  004f0d34  ldr d0,[x9, #0x80]
  004f0d38  ldp d5,d6,[x8, #0x20]
  004f0d3c  ldrb w9,[x8, #0x48]
  004f0d40  eor v1.8B,v1.8B,v0.8B
  004f0d44  eor v2.8B,v2.8B,v0.8B
  004f0d48  ldrb w10,[x8, #0x49]
  004f0d4c  eor v3.8B,v3.8B,v0.8B
  004f0d50  eor v4.8B,v4.8B,v0.8B
  004f0d54  eor w9,w9,#0x1
  004f0d58  strb w9,[x8, #0x48]
  004f0d5c  eor w9,w10,#0xffffff8f
  004f0d60  mov w10,#0x69
  004f0d64  stp d1,d2,[x8]
  004f0d68  eor v1.8B,v5.8B,v0.8B
  004f0d6c  eor v5.8B,v6.8B,v0.8B
  004f0d70  stp d3,d4,[x8, #0x10]
  004f0d74  ldp d2,d3,[x8, #0x30]
  004f0d78  strb w9,[x8, #0x49]
  004f0d7c  ldrb w9,[x8, #0x4a]
  004f0d80  stp d1,d5,[x8, #0x20]
  004f0d84  eor v1.8B,v3.8B,v0.8B
  004f0d88  ldr d3,[x8, #0x40]
  004f0d8c  eor v2.8B,v2.8B,v0.8B
  004f0d90  eor w9,w9,w10
  004f0d94  ldrb w10,[x8, #0x4b]
  004f0d98  strb wzr,[x8, #0x4c]
  004f0d9c  eor v0.8B,v3.8B,v0.8B
  004f0da0  strb w9,[x8, #0x4a]
  004f0da4  mov w9,#0x43
  004f0da8  eor w9,w10,w9
  004f0dac  stp d2,d1,[x8, #0x30]
  004f0db0  strb w9,[x8, #0x4b]
  004f0db4  str d0,[x8, #0x40]
  004f0db8  adrp x0,0x97a000
  004f0dbc  add x0,x0,#0x5e8
  004f0dc0  str x8,[x0], #0x8
  004f0dc4  bl 0x00850a04
  004f0dc8  b 0x005efa6c
  004f0dcc  adrp x0,0x97a000
  004f0dd0  add x0,x0,#0x650
  004f0dd4  bl 0x008508d4
  004f0dd8  cbz w0,0x005eff10
  004f0ddc  bl 0x0060daa0
  004f0de0  adrp x20,0x97a000
  004f0de4  add x20,x20,#0xfb7
  004f0de8  mov x0,x20
  004f0dec  bl 0x0060dccc
  004f0df0  adrp x0,0x97a000
  004f0df4  add x0,x0,#0x648
  004f0df8  str x20,[x0], #0x8
  004f0dfc  bl 0x00850a04
  004f0e00  b 0x005eff10
  004f0e04  adrp x0,0x97a000
  004f0e08  add x0,x0,#0x668
  004f0e0c  bl 0x008508d4
  004f0e10  cbz w0,0x005eff38
  004f0e14  bl 0x0060dd14
  004f0e18  adrp x8,0x97b000
  004f0e1c  ldrb w9,[x8, #0xde1]
  004f0e20  adrp x8,0x97b000
  004f0e24  add x8,x8,#0xd90
  004f0e28  cbz w9,0x005f0e74
  004f0e2c  adrp x9,0x15e000
  004f0e30  ldp q1,q2,[x8]
  004f0e34  ldr q0,[x9, #0x1e0]
  004f0e38  ldp q3,q4,[x8, #0x20]
  004f0e3c  ldr q5,[x8, #0x40]
  004f0e40  mov w10,#0x69
  004f0e44  ldrb w9,[x8, #0x50]
  004f0e48  eor v1.16B,v1.16B,v0.16B
  004f0e4c  eor v2.16B,v2.16B,v0.16B
  004f0e50  strb wzr,[x8, #0x51]
  004f0e54  eor v3.16B,v3.16B,v0.16B
  004f0e58  eor w9,w9,w10
  004f0e5c  strb w9,[x8, #0x50]
  004f0e60  stp q1,q2,[x8]
  004f0e64  eor v1.16B,v4.16B,v0.16B
  004f0e68  eor v0.16B,v5.16B,v0.16B
  004f0e6c  stp q3,q1,[x8, #0x20]
  004f0e70  str q0,[x8, #0x40]
  004f0e74  adrp x0,0x97a000
  004f0e78  add x0,x0,#0x660
  004f0e7c  str x8,[x0], #0x8
  004f0e80  bl 0x00850a04
  004f0e84  b 0x005eff38
  004f0e88  adrp x0,0x97a000
  004f0e8c  add x0,x0,#0x680
  004f0e90  bl 0x008508d4
  004f0e94  cbz w0,0x005eff60
  004f0e98  bl 0x0060e0bc
  004f0e9c  adrp x8,0x97b000
  004f0ea0  ldrb w9,[x8, #0x4f3]
  004f0ea4  adrp x8,0x97b000
  004f0ea8  add x8,x8,#0x4c0
  004f0eac  cbz w9,0x005f0f14
  004f0eb0  add x9,x8,#0x30
  004f0eb4  add x10,x8,#0x31
  004f0eb8  strb wzr,[x8, #0x33]
  004f0ebc  ld1 {v0.B}[0],[x9]
  004f0ec0  adrp x9,0x15d000
  004f0ec4  ldr q1,[x9, #0xb00]
  004f0ec8  adrp x9,0x168000
  004f0ecc  ldr d4,[x9, #0xe8]
  004f0ed0  ldp q2,q3,[x8]
  004f0ed4  ld1 {v0.B}[4],[x10]
  004f0ed8  ldrb w9,[x8, #0x32]
  004f0edc  mov w10,#0x7b
  004f0ee0  eor w9,w9,w10
  004f0ee4  eor v2.16B,v2.16B,v1.16B
  004f0ee8  eor v3.16B,v3.16B,v1.16B
  004f0eec  eor v0.8B,v0.8B,v4.8B
  004f0ef0  ldr q4,[x8, #0x20]
  004f0ef4  strb w9,[x8, #0x32]
  004f0ef8  eor v1.16B,v4.16B,v1.16B
  004f0efc  stp q2,q3,[x8]
  004f0f00  mov w10,v0.S[0x1]
  004f0f04  fmov w9,s0
  004f0f08  str q1,[x8, #0x20]
  004f0f0c  strb w9,[x8, #0x30]
  004f0f10  strb w10,[x8, #0x31]
  004f0f14  adrp x0,0x97a000
  004f0f18  add x0,x0,#0x678
  004f0f1c  str x8,[x0], #0x8
  004f0f20  bl 0x00850a04
  004f0f24  b 0x005eff60
  004f0f28  adrp x0,0x97a000
  004f0f2c  add x0,x0,#0x698
  004f0f30  bl 0x008508d4
  004f0f34  cbz w0,0x005eff88
  004f0f38  bl 0x0060e36c
  004f0f3c  adrp x20,0x97a000
  004f0f40  add x20,x20,#0xfdc
  004f0f44  mov x0,x20
  004f0f48  bl 0x0060e598
  004f0f4c  adrp x0,0x97a000
  004f0f50  add x0,x0,#0x690
  004f0f54  str x20,[x0], #0x8
  004f0f58  bl 0x00850a04
  004f0f5c  b 0x005eff88
  004f0f60  adrp x0,0x97a000
  004f0f64  add x0,x0,#0x6e0
  004f0f68  bl 0x008508d4
  004f0f6c  cbz w0,0x005f020c
  004f0f70  bl 0x0060e7a0
  004f0f74  adrp x8,0x97b000
  004f0f78  ldrb w9,[x8, #0x5b5]
  004f0f7c  adrp x8,0x97b000
  004f0f80  add x8,x8,#0x580
  004f0f84  cbz w9,0x005f0fdc
  004f0f88  ldr s0,[x8, #0x30]
  004f0f8c  adrp x10,0x167000
  004f0f90  adrp x9,0x160000
  004f0f94  ldr d2,[x10, #0x7e8]
  004f0f98  ldp q3,q4,[x8]
  004f0f9c  uxtl v0.8H,v0.8B
  004f0fa0  ldr q1,[x9, #0x7e0]
  004f0fa4  ldrb w9,[x8, #0x34]
  004f0fa8  mov w10,#0xd3
  004f0fac  strb wzr,[x8, #0x35]
  004f0fb0  eor v3.16B,v3.16B,v1.16B
  004f0fb4  eor v4.16B,v4.16B,v1.16B
  004f0fb8  eor w9,w9,w10
  004f0fbc  eor v0.8B,v0.8B,v2.8B
  004f0fc0  ldr q2,[x8, #0x20]
  004f0fc4  strb w9,[x8, #0x34]
  004f0fc8  eor v1.16B,v2.16B,v1.16B
  004f0fcc  stp q3,q4,[x8]
  004f0fd0  xtn v0.8B,v0.8H
  004f0fd4  str q1,[x8, #0x20]
  004f0fd8  str s0,[x8, #0x30]
  004f0fdc  adrp x0,0x97a000
  004f0fe0  add x0,x0,#0x6d8
  004f0fe4  str x8,[x0], #0x8
  004f0fe8  bl 0x00850a04
  004f0fec  b 0x005f020c
  004f0ff0  adrp x0,0x97a000
  004f0ff4  add x0,x0,#0x710
  004f0ff8  bl 0x008508d4
  004f0ffc  cbz w0,0x005f0520
  004f1000  bl 0x0060ecdc
  004f1004  adrp x8,0x97c000
  004f1008  ldrb w9,[x8, #0x552]
  004f100c  adrp x8,0x97c000
  004f1010  add x8,x8,#0x4c8
  004f1014  cbz w9,0x005f10d0
  004f1018  adrp x9,0x168000
  004f101c  ldp d1,d2,[x8]
  004f1020  ldr d0,[x9, #0x498]
  004f1024  ldp d3,d4,[x8, #0x10]
  004f1028  ldp d5,d6,[x8, #0x20]
  004f102c  mov w10,#0x65
  004f1030  eor v1.8B,v1.8B,v0.8B
  004f1034  eor v2.8B,v2.8B,v0.8B
  004f1038  ldrb w9,[x8, #0x88]
  004f103c  eor v3.8B,v3.8B,v0.8B
  004f1040  eor v4.8B,v4.8B,v0.8B
  004f1044  strb wzr,[x8, #0x8a]
  004f1048  eor v6.8B,v6.8B,v0.8B
  004f104c  eor w9,w9,w10
  004f1050  ldrb w10,[x8, #0x89]
  004f1054  stp d1,d2,[x8]
  004f1058  eor v1.8B,v5.8B,v0.8B
  004f105c  ldp d2,d5,[x8, #0x30]
  004f1060  stp d3,d4,[x8, #0x10]
  004f1064  strb w9,[x8, #0x88]
  004f1068  mov w9,#0x6d
  004f106c  stp d1,d6,[x8, #0x20]
  004f1070  eor w9,w10,w9
  004f1074  eor v4.8B,v5.8B,v0.8B
  004f1078  ldp d3,d5,[x8, #0x40]
  004f107c  eor v2.8B,v2.8B,v0.8B
  004f1080  strb w9,[x8, #0x89]
  004f1084  eor v1.8B,v3.8B,v0.8B
  004f1088  ldp d3,d6,[x8, #0x50]
  004f108c  eor v5.8B,v5.8B,v0.8B
  004f1090  stp d2,d4,[x8, #0x30]
  004f1094  eor v2.8B,v3.8B,v0.8B
  004f1098  eor v4.8B,v6.8B,v0.8B
  004f109c  ldp d3,d6,[x8, #0x60]
  004f10a0  stp d1,d5,[x8, #0x40]
  004f10a4  stp d2,d4,[x8, #0x50]
  004f10a8  ldr d4,[x8, #0x80]
  004f10ac  eor v1.8B,v3.8B,v0.8B
  004f10b0  eor v5.8B,v6.8B,v0.8B
  004f10b4  ldp d3,d6,[x8, #0x70]
  004f10b8  stp d1,d5,[x8, #0x60]
  004f10bc  eor v2.8B,v3.8B,v0.8B
  004f10c0  eor v3.8B,v6.8B,v0.8B
  004f10c4  eor v0.8B,v4.8B,v0.8B
  004f10c8  stp d2,d3,[x8, #0x70]
  004f10cc  str d0,[x8, #0x80]
  004f10d0  adrp x0,0x97a000
  004f10d4  add x0,x0,#0x708
  004f10d8  str x8,[x0], #0x8
  004f10dc  bl 0x00850a04
  004f10e0  b 0x005f0520
  004f10e4  ldr x8,[x25, #0x28]
  004f10e8  ldur x9,[x29, #-0x8]
  004f10ec  cmp x8,x9
  004f10f0  b.ne 0x005f1d38
  004f10f4  sub x0,x29,#0xb0
  004f10f8  bl 0x002e4b14
  004f10fc  adrp x0,0x97a000
  004f1100  add x0,x0,#0x548
  004f1104  bl 0x008508d4
  004f1108  cbz w0,0x005ef5c4
  004f110c  bl 0x0060c2f4
  004f1110  adrp x8,0x97c000
  004f1114  ldrb w9,[x8, #0x2a3]
  004f1118  adrp x8,0x97c000
  004f111c  add x8,x8,#0x238
  004f1120  cbz w9,0x005f11cc
  004f1124  adrp x9,0x16a000
  004f1128  ldp d1,d2,[x8]
  004f112c  ldr d0,[x9, #0xf10]
  004f1130  ldp d3,d4,[x8, #0x10]
  004f1134  ldp d5,d6,[x8, #0x20]
  004f1138  mov w10,#0x31
  004f113c  eor v1.8B,v1.8B,v0.8B
  004f1140  eor v2.8B,v2.8B,v0.8B
  004f1144  ldrb w9,[x8, #0x68]
  004f1148  eor v3.8B,v3.8B,v0.8B
  004f114c  eor v4.8B,v4.8B,v0.8B
  004f1150  strb wzr,[x8, #0x6b]
  004f1154  eor v6.8B,v6.8B,v0.8B
  004f1158  eor w9,w9,w10
  004f115c  mov w10,#0x93
  004f1160  stp d1,d2,[x8]
  004f1164  eor v1.8B,v5.8B,v0.8B
  004f1168  ldp d2,d5,[x8, #0x30]
  004f116c  stp d3,d4,[x8, #0x10]
  004f1170  strb w9,[x8, #0x68]
  004f1174  ldrb w9,[x8, #0x69]
  004f1178  stp d1,d6,[x8, #0x20]
  004f117c  eor v4.8B,v5.8B,v0.8B
  004f1180  ldp d3,d5,[x8, #0x40]
  004f1184  eor v2.8B,v2.8B,v0.8B
  004f1188  eor w9,w9,w10
  004f118c  ldrb w10,[x8, #0x6a]
  004f1190  strb w9,[x8, #0x69]
  004f1194  mov w9,#0x1d
  004f1198  eor v1.8B,v3.8B,v0.8B
  004f119c  eor v3.8B,v5.8B,v0.8B
  004f11a0  eor w9,w10,w9
  004f11a4  stp d2,d4,[x8, #0x30]
  004f11a8  ldp d2,d4,[x8, #0x50]
  004f11ac  strb w9,[x8, #0x6a]
  004f11b0  stp d1,d3,[x8, #0x40]
  004f11b4  ldr d3,[x8, #0x60]
  004f11b8  eor v1.8B,v2.8B,v0.8B
  004f11bc  eor v2.8B,v4.8B,v0.8B
  004f11c0  eor v0.8B,v3.8B,v0.8B
  004f11c4  stp d1,d2,[x8, #0x50]
  004f11c8  str d0,[x8, #0x60]
  004f11cc  adrp x0,0x97a000
  004f11d0  add x0,x0,#0x540
  004f11d4  str x8,[x0], #0x8
  004f11d8  bl 0x00850a04
  004f11dc  b 0x005ef5c4
  004f11e0  ldr x8,[x25, #0x28]
  004f11e4  ldur x9,[x29, #-0x8]
  004f11e8  cmp x8,x9
  004f11ec  b.ne 0x005f1d38
  004f11f0  add x0,sp,#0x30
  004f11f4  bl 0x002e4b14
  004f11f8  adrp x0,0x97a000
  004f11fc  add x0,x0,#0x560
  004f1200  bl 0x008508d4
  004f1204  cbz w0,0x005ef6f0
  004f1208  bl 0x0060c3a8
  004f120c  adrp x20,0x97a000
  004f1210  add x20,x20,#0xea1
  004f1214  mov x0,x20
  004f1218  bl 0x0060c5a4
  004f121c  adrp x0,0x97a000
  004f1220  add x0,x0,#0x558
  004f1224  str x20,[x0], #0x8
  004f1228  bl 0x00850a04
  004f122c  b 0x005ef6f0
  004f1230  adrp x0,0x97a000
  004f1234  add x0,x0,#0x578
  004f1238  bl 0x008508d4
  004f123c  cbz w0,0x005ef73c
  004f1240  bl 0x0060c5d0
  004f1244  adrp x0,0x979000
  004f1248  add x0,x0,#0xe2c
  004f124c  bl 0x0060c658
  004f1250  adrp x8,0x97a000
  004f1254  add x8,x8,#0x570
  004f1258  str x0,[x8], #0x8
  004f125c  mov x0,x8
  004f1260  bl 0x00850a04
  004f1264  b 0x005ef73c
  004f1268  adrp x0,0x97a000
  004f126c  add x0,x0,#0x608
  004f1270  bl 0x008508d4
  004f1274  cbz w0,0x005efbe4
  004f1278  bl 0x0060d6b0
  004f127c  adrp x8,0x97b000
  004f1280  ldrb w9,[x8, #0x314]
  004f1284  adrp x8,0x97b000
  004f1288  add x8,x8,#0x2e8
  004f128c  cbz w9,0x005f1308
  004f1290  adrp x9,0x166000
  004f1294  ldp d1,d2,[x8]
  004f1298  ldr d0,[x9, #0x420]
  004f129c  ldrb w9,[x8, #0x28]
  004f12a0  mov w10,#0x65
  004f12a4  ldrb w11,[x8, #0x29]
  004f12a8  ldp d3,d4,[x8, #0x10]
  004f12ac  eor v1.8B,v1.8B,v0.8B
  004f12b0  eor v2.8B,v2.8B,v0.8B
  004f12b4  eor w9,w9,w10
  004f12b8  mov w10,#0x8b
  004f12bc  strb w9,[x8, #0x28]
  004f12c0  ldrb w9,[x8, #0x2a]
  004f12c4  eor w10,w11,w10
  004f12c8  strb wzr,[x8, #0x2c]
  004f12cc  stp d1,d2,[x8]
  004f12d0  ldr d2,[x8, #0x20]
  004f12d4  eor v1.8B,v3.8B,v0.8B
  004f12d8  strb w10,[x8, #0x29]
  004f12dc  mov w10,#0x85
  004f12e0  eor v3.8B,v4.8B,v0.8B
  004f12e4  eor v0.8B,v2.8B,v0.8B
  004f12e8  eor w9,w9,w10
  004f12ec  ldrb w10,[x8, #0x2b]
  004f12f0  strb w9,[x8, #0x2a]
  004f12f4  mov w9,#0x73
  004f12f8  eor w9,w10,w9
  004f12fc  stp d1,d3,[x8, #0x10]
  004f1300  str d0,[x8, #0x20]
  004f1304  strb w9,[x8, #0x2b]
  004f1308  adrp x0,0x97a000
  004f130c  add x0,x0,#0x600
  004f1310  str x8,[x0], #0x8
  004f1314  bl 0x00850a04
  004f1318  b 0x005efbe4
  004f131c  adrp x0,0x97a000
  004f1320  add x0,x0,#0x620
  004f1324  bl 0x008508d4
  004f1328  cbz w0,0x005efc30
  004f132c  bl 0x0060d918
  004f1330  adrp x0,0x979000
  004f1334  add x0,x0,#0xe34
  004f1338  bl 0x0060d9a0
  004f133c  adrp x8,0x97a000
  004f1340  add x8,x8,#0x618
  004f1344  str x0,[x8], #0x8
  004f1348  mov x0,x8
  004f134c  bl 0x00850a04
  004f1350  b 0x005efc30
  004f1354  adrp x0,0x97a000
  004f1358  add x0,x0,#0x6b0
  004f135c  bl 0x008508d4
  004f1360  cbz w0,0x005f0058
  004f1364  bl 0x0060e5e0
  004f1368  adrp x0,0x97a000
  004f136c  add x0,x0,#0xbe0
  004f1370  bl 0x0060e65c
  004f1374  adrp x8,0x97a000
  004f1378  add x8,x8,#0x6a8
  004f137c  str x0,[x8], #0x8
  004f1380  mov x0,x8
  004f1384  bl 0x00850a04
  004f1388  b 0x005f0058
  004f138c  adrp x0,0x97a000
  004f1390  add x0,x0,#0x6f8
  004f1394  bl 0x008508d4
  004f1398  cbz w0,0x005f023c
  004f139c  bl 0x0060ea5c
  004f13a0  adrp x8,0x97b000
  004f13a4  ldrb w9,[x8, #0x3d7]
  004f13a8  adrp x8,0x97b000
  004f13ac  add x8,x8,#0x3a8
  004f13b0  cbz w9,0x005f1454
  004f13b4  adrp x9,0x163000
  004f13b8  ldp d1,d2,[x8]
  004f13bc  ldr d0,[x9, #0xc88]
  004f13c0  ldrb w9,[x8, #0x28]
  004f13c4  ldrb w10,[x8, #0x29]
  004f13c8  ldrb w11,[x8, #0x2b]
  004f13cc  ldrb w12,[x8, #0x2c]
  004f13d0  strb wzr,[x8, #0x2f]
  004f13d4  eor w9,w9,#0xfffffff7
  004f13d8  eor v1.8B,v1.8B,v0.8B
  004f13dc  eor v2.8B,v2.8B,v0.8B
  004f13e0  strb w9,[x8, #0x28]
  004f13e4  mov w9,#0xf5
  004f13e8  eor w9,w10,w9
  004f13ec  ldrb w10,[x8, #0x2a]
  004f13f0  strb w9,[x8, #0x29]
  004f13f4  mov w9,#0xeb
  004f13f8  ldp d3,d4,[x8, #0x10]
  004f13fc  eor w9,w10,w9
  004f1400  mov w10,#0x6d
  004f1404  stp d1,d2,[x8]
  004f1408  ldr d2,[x8, #0x20]
  004f140c  strb w9,[x8, #0x2a]
  004f1410  eor w9,w11,w10
  004f1414  mov w11,#0xd1
  004f1418  strb w9,[x8, #0x2b]
  004f141c  eor w9,w12,w11
  004f1420  ldrb w11,[x8, #0x2d]
  004f1424  eor v1.8B,v3.8B,v0.8B
  004f1428  eor v3.8B,v4.8B,v0.8B
  004f142c  eor v0.8B,v2.8B,v0.8B
  004f1430  strb w9,[x8, #0x2c]
  004f1434  mov w9,#0x5d
  004f1438  ldrb w12,[x8, #0x2e]
  004f143c  eor w9,w11,w9
  004f1440  strb w9,[x8, #0x2d]
  004f1444  eor w9,w12,w10
  004f1448  stp d1,d3,[x8, #0x10]
  004f144c  str d0,[x8, #0x20]
  004f1450  strb w9,[x8, #0x2e]
  004f1454  adrp x0,0x97a000
  004f1458  add x0,x0,#0x6f0
  004f145c  str x8,[x0], #0x8
  004f1460  bl 0x00850a04
  004f1464  b 0x005f023c
  004f1468  ldr x8,[x25, #0x28]
  004f146c  ldur x9,[x29, #-0x8]
  004f1470  cmp x8,x9
  004f1474  b.ne 0x005f1d38
  004f1478  sub x0,x29,#0xd0
  004f147c  bl 0x002e4b14
  004f1480  adrp x0,0x97a000
  004f1484  add x0,x0,#0x6c8
  004f1488  bl 0x008508d4
  004f148c  cbz w0,0x005f00a4
  004f1490  bl 0x0060e6dc
  004f1494  adrp x0,0x979000
  004f1498  add x0,x0,#0xe3c
  004f149c  bl 0x0060e764
  004f14a0  adrp x8,0x97a000
  004f14a4  add x8,x8,#0x6c0
  004f14a8  str x0,[x8], #0x8
  004f14ac  mov x0,x8
  004f14b0  bl 0x00850a04
  004f14b4  b 0x005f00a4
  004f14b8  adrp x0,0x97a000
  004f14bc  add x0,x0,#0x638
  004f14c0  bl 0x008508d4
  004f14c4  cbz w0,0x005efd8c
  004f14c8  bl 0x0060d9dc
  004f14cc  adrp x8,0x97c000
  004f14d0  ldrb w9,[x8, #0x8e5]
  004f14d4  adrp x8,0x97c000
  004f14d8  add x8,x8,#0x7e0
  004f14dc  cbz w9,0x005f1598
  004f14e0  adrp x9,0x15d000
  004f14e4  ldp q1,q2,[x8]
  004f14e8  ldr q0,[x9, #0x830]
  004f14ec  ldp q3,q4,[x8, #0x20]
  004f14f0  ldp q5,q6,[x8, #0x40]
  004f14f4  adrp x9,0x165000
  004f14f8  eor v1.16B,v1.16B,v0.16B
  004f14fc  eor v2.16B,v2.16B,v0.16B
  004f1500  ldr d7,[x9, #0x808]
  004f1504  eor v3.16B,v3.16B,v0.16B
  004f1508  eor v4.16B,v4.16B,v0.16B
  004f150c  ldrb w9,[x8, #0x104]
  004f1510  eor v6.16B,v6.16B,v0.16B
  004f1514  mov w10,#0x39
  004f1518  strb wzr,[x8, #0x105]
  004f151c  stp q1,q2,[x8]
  004f1520  eor v1.16B,v5.16B,v0.16B
  004f1524  eor w9,w9,w10
  004f1528  ldp q2,q5,[x8, #0x60]
  004f152c  stp q3,q4,[x8, #0x20]
  004f1530  strb w9,[x8, #0x104]
  004f1534  stp q1,q6,[x8, #0x40]
  004f1538  ldp q3,q1,[x8, #0x80]
  004f153c  eor v2.16B,v2.16B,v0.16B
  004f1540  eor v4.16B,v5.16B,v0.16B
  004f1544  ldr s6,[x8, #0x100]
  004f1548  eor v3.16B,v3.16B,v0.16B
  004f154c  eor v1.16B,v1.16B,v0.16B
  004f1550  stp q2,q4,[x8, #0x60]
  004f1554  ldp q5,q2,[x8, #0xa0]
  004f1558  stp q3,q1,[x8, #0x80]
  004f155c  eor v4.16B,v5.16B,v0.16B
  004f1560  uxtl v5.8H,v6.8B
  004f1564  eor v1.16B,v2.16B,v0.16B
  004f1568  ldp q6,q2,[x8, #0xc0]
  004f156c  eor v5.8B,v5.8B,v7.8B
  004f1570  stp q4,q1,[x8, #0xa0]
  004f1574  eor v3.16B,v6.16B,v0.16B
  004f1578  ldp q6,q7,[x8, #0xe0]
  004f157c  eor v2.16B,v2.16B,v0.16B
  004f1580  xtn v4.8B,v5.8H
  004f1584  eor v1.16B,v6.16B,v0.16B
  004f1588  eor v0.16B,v7.16B,v0.16B
  004f158c  stp q3,q2,[x8, #0xc0]
  004f1590  stp q1,q0,[x8, #0xe0]
  004f1594  str s4,[x8, #0x100]
  004f1598  adrp x0,0x97a000
  004f159c  add x0,x0,#0x630
  004f15a0  str x8,[x0], #0x8
  004f15a4  bl 0x00850a04
  004f15a8  b 0x005efd8c
  004f15ac  ldr x8,[x25, #0x28]
  004f15b0  ldur x9,[x29, #-0x8]
  004f15b4  cmp x8,x9
  004f15b8  b.ne 0x005f1d38
  004f15bc  mov x0,sp
  004f15c0  bl 0x002e4b14
  004f15c4  ldr x8,[x25, #0x28]
  004f15c8  ldur x9,[x29, #-0x8]
  004f15cc  cmp x8,x9
  004f15d0  b.ne 0x005f1d38
  004f15d4  add x8,sp,#0xa8
  004f15d8  add x0,x8,#0x60
  004f15dc  bl 0x002e4a70
  004f1d38  bl 0x008714c0
*/

/* ELF VA 0x004f1d3c | FUN_005f1d3c */

void FUN_005f1d3c(long param_1,long param_2,int param_3,byte *param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_70;
  long *plStack_68;
  undefined1 uStack_59;
  long local_58;
  
                    /* catch() { ... } // from try @ 005f1d10 with catch @ 005f1d4c */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00828d90();
  lVar5 = FUN_0060a300(param_1 + 0x298,&DAT_0097ad58);
  if ((param_1 + 0x2a0 != lVar5) && (*(long *)(lVar5 + 0x98) == param_2)) {
    *(int *)(lVar5 + 0xa0) = param_3;
    uVar1 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar1 = *(ulong *)(param_4 + 8);
    }
    if (uVar1 != 0) {
      FUN_00826250(lVar5 + 0x68,param_4);
    }
    if ((param_5 != 0) && (lVar5 + 0xa8 != param_5)) {
      FUN_0060ed9c();
    }
    if (*(long *)(param_1 + 0x120) == param_2) {
      *(int *)(param_1 + 0x11c) = param_3;
      FUN_00826250(lVar5 + 0x50,param_1 + 0xd0);
      if (param_3 == 5) {
        FUN_00826250(lVar5 + 0x80,param_1 + 0x100);
      }
    }
    FUN_005e8ce4(&local_70,&uStack_59,param_1 + 0x298);
    plVar4 = plStack_68;
    uVar3 = local_70;
    plVar6 = *(long **)(param_1 + 0x130);
    local_70 = 0;
    plStack_68 = (long *)0x0;
    *(long **)(param_1 + 0x130) = plVar4;
    *(undefined8 *)(param_1 + 0x128) = uVar3;
    if ((plVar6 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_00825464(plVar6);
    }
    plVar4 = plStack_68;
    if ((plStack_68 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar5 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00825464(plVar4);
    }
  }
  FUN_00828dbc(param_1);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004f1f08 | FUN_005f1f08 */

undefined1 * FUN_005f1f08(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005f1fa0 with catch @ 005f1f1c */
  if (((DAT_0097a728 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a728), iVar1 != 0)) {
    FUN_0060f114();
    if (DAT_00979e0e != '\0') {
      DAT_00979e0e = '\0';
      DAT_00979e0c = DAT_00979e0c ^ 0x35;
      DAT_00979e0d = DAT_00979e0d ^ 0x29;
    }
    DAT_0097a720 = &DAT_00979e0c;
                    /* try { // try from 005f1f90 to 006f1f9f has its CatchHandler @ 005f1fcc */
    FUN_00850a04(&DAT_0097a728);
                    /* try { // try from 005f1fa0 to 006f1ff7 has its CatchHandler @ 005f1f1c */
    return DAT_0097a720;
  }
  return DAT_0097a720;
}


/* ELF VA 0x004f1fa8 | FUN_005f1fa8 */

undefined8 * FUN_005f1fa8(void)

{
  int iVar1;
  
  if (((DAT_0097a010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a010), iVar1 != 0)) {
    FUN_005fbcdc();
    if (DAT_0097c3a1 != '\0') {
      DAT_0097c328 = DAT_0097c328 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c330 = DAT_0097c330 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c3a1 = '\0';
      DAT_0097c338 = DAT_0097c338 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c340 = DAT_0097c340 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c3a0 = DAT_0097c3a0 ^ 0xc1;
      DAT_0097c350 = DAT_0097c350 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c348 = DAT_0097c348 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c360 = DAT_0097c360 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c358 = DAT_0097c358 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c368 = DAT_0097c368 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c370 = DAT_0097c370 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c378 = DAT_0097c378 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c380 = DAT_0097c380 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c388 = DAT_0097c388 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c390 = DAT_0097c390 ^ 0xdd15e7f7d5b32dc1;
      DAT_0097c398 = DAT_0097c398 ^ 0xdd15e7f7d5b32dc1;
    }
    DAT_0097a008 = &DAT_0097c328;
    FUN_00850a04(&DAT_0097a010);
    return DAT_0097a008;
  }
                    /* catch() { ... } // from try @ 005f1f90 with catch @ 005f1fcc */
  return DAT_0097a008;
}


/* ELF VA 0x004f20b8 | FUN_005f20b8 */

undefined * FUN_005f20b8(void)

{
  int iVar1;
  
  if (((DAT_0097a028 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a028), iVar1 != 0)) {
    FUN_005fbd9c();
    FUN_005fbfd4(&DAT_0097b026);
    DAT_0097a020 = &DAT_0097b026;
    FUN_00850a04(&DAT_0097a028);
    return DAT_0097a020;
  }
  return DAT_0097a020;
}


/* ELF VA 0x004f2154 | FUN_005f2154 */

undefined * FUN_005f2154(void)

{
  int iVar1;
  
  if (((DAT_0097a040 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a040), iVar1 != 0)) {
    FUN_005fc03c();
    FUN_005fc234(&DAT_0097ade0);
    DAT_0097a038 = &DAT_0097ade0;
    FUN_00850a04(&DAT_0097a040);
                    /* try { // try from 005f21c0 to 006f21cf has its CatchHandler @ 005f21fc */
                    /* try { // try from 005f21d0 to 006f2227 has its CatchHandler @ 005f2144 */
    return DAT_0097a038;
  }
  return DAT_0097a038;
}


/* ELF VA 0x004f21f0 | FUN_005f21f0 */

void FUN_005f21f0(void)

{
  undefined8 *__ptr;
  long lVar1;
  long lVar2;
  void *pvVar3;
  
                    /* catch() { ... } // from try @ 005f21c0 with catch @ 005f21fc */
  __ptr = DAT_0097b128;
  lVar1 = DAT_0097b120;
  if (DAT_0097b130 != 0) {
    while (DAT_0097b120 = lVar1, __ptr != (void *)0x0) {
      pvVar3 = (void *)*__ptr;
      FUN_005ea484(__ptr + 2);
      free(__ptr);
      __ptr = pvVar3;
      lVar1 = DAT_0097b120;
    }
    DAT_0097b128 = (undefined8 *)0x0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(DAT_0097b118 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    DAT_0097b130 = 0;
  }
  return;
}


/* ELF VA 0x004f2284 | FUN_005f2284 */

void FUN_005f2284(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  void *pvVar18;
  int *piVar19;
  int *piVar20;
  long *plVar21;
  int *piVar22;
  int *piVar23;
  long *plVar24;
  undefined1 local_148 [8];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  DAT_00979de9 = 0;
  DAT_00979de1 = 0;
  DAT_0093ca48 = DAT_0093ca48 + 1;
  local_148[0] = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  local_100 = 0;
  local_f8 = 0x3f800000;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  local_d0 = 0x3f800000;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  local_a8 = 0x3f800000;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  FUN_005fc2a8(local_148);
  FUN_005e2d58(local_148);
  DAT_00979de0 = 0;
  lVar3 = DAT_0097b170;
  puVar7 = DAT_0097b178;
  if (DAT_0097b180 != 0) {
    while (DAT_0097b170 = lVar3, puVar7 != (void *)0x0) {
      pvVar18 = (void *)*puVar7;
      free(puVar7);
      lVar3 = DAT_0097b170;
      puVar7 = pvVar18;
    }
    DAT_0097b178 = (undefined8 *)0x0;
    if (lVar3 != 0) {
      lVar8 = 0;
      do {
        *(undefined8 *)(DAT_0097b168 + lVar8 * 8) = 0;
        lVar8 = lVar8 + 1;
      } while (lVar3 != lVar8);
    }
    DAT_0097b180 = 0;
  }
  DAT_0097a000 = 0;
  if (((DAT_00979e58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979e58), iVar2 != 0)) {
    lVar3 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar3;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar3 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  uVar12 = *(ulong *)(lVar3 + 0x368);
  lVar8 = *(long *)(lVar3 + 0x350);
                    /* catch() { ... } // from try @ 005f2440 with catch @ 005f23b4 */
  lVar9 = *(long *)(lVar3 + 0x358);
  plVar10 = (long *)(lVar8 + (uVar12 >> 4) * 8);
  if (lVar9 == lVar8) {
    piVar19 = (int *)0x0;
    piVar23 = (int *)0x0;
LAB_005f245c:
    piVar20 = piVar19;
    plVar21 = plVar10;
    if (piVar19 == piVar23) goto LAB_005f24c4;
    while( true ) {
      piVar20 = piVar20 + 0x6e;
      if ((long)piVar20 - *plVar10 == 0x1b80) {
        plVar10 = plVar10 + 1;
        piVar20 = (int *)*plVar10;
      }
      if (piVar20 == piVar23) break;
      if (*piVar20 != 2) {
        FUN_005fc6ec(piVar19,piVar20);
        piVar19 = piVar19 + 0x6e;
        if ((long)piVar19 - *plVar21 == 0x1b80) {
          piVar19 = (int *)plVar21[1];
          plVar21 = plVar21 + 1;
        }
      }
    }
    uVar12 = *(ulong *)(lVar3 + 0x368);
    lVar8 = *(long *)(lVar3 + 0x350);
    lVar9 = *(long *)(lVar3 + 0x358);
    lVar13 = *(long *)(lVar3 + 0x370);
    uVar11 = lVar13 + uVar12;
    plVar24 = (long *)(lVar8 + (uVar11 >> 4) * 8);
    plVar10 = plVar21;
    if (lVar9 == lVar8) goto LAB_005f2524;
LAB_005f24e0:
    piVar23 = (int *)(*plVar24 + (uVar11 & 0xf) * 0x1b8);
  }
  else {
    piVar19 = (int *)(*plVar10 + (uVar12 & 0xf) * 0x1b8);
    uVar11 = *(long *)(lVar3 + 0x370) + uVar12;
    piVar23 = (int *)(*(long *)(lVar8 + (uVar11 >> 1 & 0x7ffffffffffffff8)) + (uVar11 & 0xf) * 0x1b8
                     );
    if (piVar19 == piVar23) goto LAB_005f245c;
    do {
      if (*piVar19 == 2) goto LAB_005f245c;
                    /* try { // try from 005f2440 to 006f2497 has its CatchHandler @ 005f23b4 */
      piVar19 = piVar19 + 0x6e;
      if ((long)piVar19 - *plVar10 == 0x1b80) {
        plVar10 = plVar10 + 1;
        piVar19 = (int *)*plVar10;
      }
                    /* try { // try from 005f2430 to 006f243f has its CatchHandler @ 005f246c */
    } while (piVar19 != piVar23);
LAB_005f24c4:
    piVar19 = piVar23;
    lVar13 = *(long *)(lVar3 + 0x370);
    uVar11 = lVar13 + uVar12;
    plVar24 = (long *)(lVar8 + (uVar11 >> 4) * 8);
    if (lVar9 != lVar8) goto LAB_005f24e0;
LAB_005f2524:
    piVar23 = (int *)0x0;
  }
  if (piVar19 == piVar23) {
    lVar17 = 0;
    plVar21 = (long *)(lVar8 + (uVar12 >> 4) * 8);
    if (lVar9 != lVar8) goto LAB_005f258c;
LAB_005f2600:
    piVar23 = (int *)0x0;
    if (piVar19 != (int *)0x0) goto LAB_005f25a8;
LAB_005f260c:
    uVar12 = 0;
    plVar10 = plVar21;
  }
  else {
    lVar17 = ((long)piVar23 - *plVar24 >> 3) * 0x6fb586fb586fb587 +
             ((long)plVar24 - (long)plVar10) * 2 +
             ((long)piVar19 - *plVar10 >> 3) * -0x6fb586fb586fb587;
    plVar21 = (long *)(lVar8 + (uVar12 >> 4) * 8);
    if (lVar9 == lVar8) goto LAB_005f2600;
LAB_005f258c:
    piVar23 = (int *)(*plVar21 + (uVar12 & 0xf) * 0x1b8);
    if (piVar19 == piVar23) goto LAB_005f260c;
LAB_005f25a8:
    lVar16 = (long)piVar23 - *plVar21 >> 3;
    uVar12 = ((long)piVar19 - *plVar10 >> 3) * 0x6fb586fb586fb587 +
             ((long)plVar10 - (long)plVar21) * 2 + lVar16 * -0x6fb586fb586fb587;
                    /* catch() { ... } // from try @ 005f265c with catch @ 005f25d0 */
    piVar19 = piVar23;
    plVar10 = plVar21;
    if (uVar12 != 0) {
      uVar14 = uVar12 + lVar16 * 0x6fb586fb586fb587;
      if ((long)uVar14 < 1) {
        uVar15 = 0xf - uVar14;
        uVar14 = (ulong)~(uint)uVar15;
        lVar16 = (uVar15 >> 4) * -8;
      }
      else {
        lVar16 = (uVar14 >> 4) * 8;
      }
      piVar19 = (int *)(*(long *)((long)plVar21 + lVar16) + (uVar14 & 0xf) * 0x1b8);
      plVar10 = (long *)((long)plVar21 + lVar16);
    }
  }
                    /* try { // try from 005f264c to 006f265b has its CatchHandler @ 005f2688 */
  if (lVar17 < 1) goto LAB_005f2e7c;
  piVar20 = (int *)*plVar10;
                    /* try { // try from 005f265c to 006f26b3 has its CatchHandler @ 005f25d0 */
  uVar14 = lVar17 + ((long)piVar19 - (long)piVar20 >> 3) * 0x6fb586fb586fb587;
  if (uVar12 <= (ulong)(lVar13 - lVar17) >> 1) {
    if ((long)uVar14 < 1) {
      uVar12 = 0xf - uVar14;
      uVar14 = (ulong)~(uint)uVar12;
      lVar8 = (uVar12 >> 4) * -8;
    }
    else {
      lVar8 = (uVar14 >> 4) * 8;
    }
    plVar24 = (long *)((long)plVar10 + lVar8);
    piVar6 = (int *)*plVar24;
    piVar22 = piVar6 + (uVar14 & 0xf) * 0x6e;
    if (plVar21 == plVar10) {
      if (piVar19 != piVar23) {
        while( true ) {
          lVar9 = ((long)piVar22 - (long)piVar6 >> 3) * 0x6fb586fb586fb587;
          lVar8 = ((long)piVar19 - (long)piVar23 >> 3) * 0x6fb586fb586fb587;
          if (lVar9 <= lVar8) {
            lVar8 = lVar9;
          }
          if (lVar8 != 0) {
            lVar9 = lVar8 * -0x1b8;
            piVar20 = piVar19;
            do {
              piVar20 = piVar20 + -0x6e;
              piVar22 = piVar22 + -0x6e;
              FUN_005fc6ec(piVar22,piVar20);
              lVar9 = lVar9 + 0x1b8;
            } while (lVar9 != 0);
          }
          piVar19 = piVar19 + lVar8 * -0x6e;
          if (piVar19 == piVar23) break;
          plVar24 = plVar24 + -1;
          piVar6 = (int *)*plVar24;
          piVar22 = piVar6 + 0x6e0;
        }
        if ((int *)(*plVar24 + 0x1b80) == piVar22) {
          piVar22 = (int *)plVar24[1];
        }
      }
    }
    else {
      if (piVar20 != piVar19) {
        while( true ) {
                    /* catch() { ... } // from try @ 005f2ad4 with catch @ 005f2a48 */
          lVar9 = ((long)piVar22 - (long)piVar6 >> 3) * 0x6fb586fb586fb587;
          lVar8 = ((long)piVar19 - (long)piVar20 >> 3) * 0x6fb586fb586fb587;
          if (lVar9 <= lVar8) {
            lVar8 = lVar9;
          }
          if (lVar8 != 0) {
            lVar9 = lVar8 * -0x1b8;
            piVar6 = piVar19;
            do {
              piVar6 = piVar6 + -0x6e;
              piVar22 = piVar22 + -0x6e;
              FUN_005fc6ec(piVar22,piVar6);
              lVar9 = lVar9 + 0x1b8;
            } while (lVar9 != 0);
          }
          piVar19 = piVar19 + lVar8 * -0x6e;
          if (piVar19 == piVar20) break;
          plVar24 = plVar24 + -1;
          piVar6 = (int *)*plVar24;
          piVar22 = piVar6 + 0x6e0;
        }
        piVar6 = (int *)*plVar24;
                    /* try { // try from 005f2ac4 to 006f2ad3 has its CatchHandler @ 005f2b00 */
        if (piVar6 + 0x6e0 == piVar22) {
          plVar24 = plVar24 + 1;
          piVar6 = (int *)*plVar24;
          piVar22 = piVar6;
        }
      }
                    /* try { // try from 005f2ad4 to 006f2b2b has its CatchHandler @ 005f2a48 */
      while (plVar10 = plVar10 + -1, plVar10 != plVar21) {
        while( true ) {
          lVar9 = *plVar10;
          lVar8 = lVar9 + 0x1b80;
          while( true ) {
            lVar16 = ((long)piVar22 - (long)piVar6 >> 3) * 0x6fb586fb586fb587;
            lVar13 = (lVar8 - lVar9 >> 3) * 0x6fb586fb586fb587;
            if (lVar16 <= lVar13) {
              lVar13 = lVar16;
            }
            if (lVar13 != 0) {
              lVar16 = lVar13 * -0x1b8;
              lVar4 = lVar8;
              do {
                lVar4 = lVar4 + -0x1b8;
                piVar22 = piVar22 + -0x6e;
                FUN_005fc6ec(piVar22,lVar4);
                lVar16 = lVar16 + 0x1b8;
              } while (lVar16 != 0);
            }
            lVar8 = lVar8 + lVar13 * -0x1b8;
            if (lVar8 == lVar9) break;
            plVar24 = plVar24 + -1;
            piVar6 = (int *)*plVar24;
            piVar22 = piVar6 + 0x6e0;
          }
          piVar6 = (int *)*plVar24;
                    /* catch() { ... } // from try @ 005f2ac4 with catch @ 005f2b00 */
          if (piVar6 + 0x6e0 == piVar22) break;
          plVar10 = plVar10 + -1;
          if (plVar10 == plVar21) goto LAB_005f2bb8;
        }
        plVar24 = plVar24 + 1;
        piVar6 = (int *)*plVar24;
        piVar22 = piVar6;
      }
LAB_005f2bb8:
      piVar19 = (int *)(*plVar21 + 0x1b80);
      if (piVar19 != piVar23) {
        while( true ) {
          lVar9 = ((long)piVar22 - (long)piVar6 >> 3) * 0x6fb586fb586fb587;
          lVar8 = ((long)piVar19 - (long)piVar23 >> 3) * 0x6fb586fb586fb587;
          if (lVar9 <= lVar8) {
            lVar8 = lVar9;
          }
          if (lVar8 != 0) {
            lVar9 = lVar8 * -0x1b8;
            piVar20 = piVar19;
            do {
              piVar20 = piVar20 + -0x6e;
              piVar22 = piVar22 + -0x6e;
              FUN_005fc6ec(piVar22,piVar20);
              lVar9 = lVar9 + 0x1b8;
            } while (lVar9 != 0);
          }
          piVar19 = piVar19 + lVar8 * -0x6e;
          if (piVar19 == piVar23) break;
          plVar24 = plVar24 + -1;
          piVar6 = (int *)*plVar24;
          piVar22 = piVar6 + 0x6e0;
                    /* catch() { ... } // from try @ 005f2ce4 with catch @ 005f2c48 */
        }
        if ((int *)(*plVar24 + 0x1b80) == piVar22) {
          piVar22 = (int *)plVar24[1];
        }
      }
    }
    while (piVar23 != piVar22) {
      FUN_005e4368(piVar23);
      piVar23 = piVar23 + 0x6e;
      if ((long)piVar23 - *plVar21 == 0x1b80) {
        plVar21 = plVar21 + 1;
        piVar23 = (int *)*plVar21;
      }
    }
    uVar12 = *(long *)(lVar3 + 0x368) + lVar17;
    *(long *)(lVar3 + 0x370) = *(long *)(lVar3 + 0x370) - lVar17;
    *(ulong *)(lVar3 + 0x368) = uVar12;
    if (0x1f < uVar12) {
      puVar7 = *(undefined8 **)(lVar3 + 0x350);
      do {
        free((void *)*puVar7);
        uVar12 = *(long *)(lVar3 + 0x368) - 0x10;
        puVar7 = (undefined8 *)(*(long *)(lVar3 + 0x350) + 8);
        *(undefined8 **)(lVar3 + 0x350) = puVar7;
        *(ulong *)(lVar3 + 0x368) = uVar12;
      } while (0x1f < uVar12);
    }
    goto LAB_005f2e7c;
  }
  if ((long)uVar14 < 1) {
    plVar21 = plVar10 + -(0xf - uVar14 >> 4);
    lVar16 = *plVar21;
    lVar13 = lVar16 + (ulong)(~(uint)(0xf - uVar14) & 0xf) * 0x1b8;
    if (lVar9 != lVar8) goto LAB_005f269c;
LAB_005f2928:
    lVar8 = 0;
    if (plVar21 != plVar24) goto LAB_005f26b8;
LAB_005f2934:
    if (lVar13 != lVar8) {
      while( true ) {
        lVar9 = (lVar8 - lVar13 >> 3) * 0x6fb586fb586fb587;
        lVar16 = ((long)piVar20 + (0x1b80 - (long)piVar19) >> 3) * 0x6fb586fb586fb587;
        if (lVar16 <= lVar9) {
          lVar9 = lVar16;
        }
        lVar16 = lVar13;
        if (lVar9 != 0) {
          lVar16 = lVar13 + lVar9 * 0x1b8;
          lVar9 = lVar9 * 0x1b8;
          do {
            FUN_005fc6ec(piVar19,lVar13);
            lVar9 = lVar9 + -0x1b8;
            lVar13 = lVar13 + 0x1b8;
            piVar19 = piVar19 + 0x6e;
          } while (lVar9 != 0);
        }
        if (lVar16 == lVar8) break;
        plVar10 = plVar10 + 1;
        piVar19 = (int *)*plVar10;
        lVar13 = lVar16;
        piVar20 = piVar19;
      }
LAB_005f29a8:
      if ((int *)(*plVar10 + 0x1b80) == piVar19) {
        plVar10 = plVar10 + 1;
        piVar19 = (int *)*plVar10;
      }
    }
  }
  else {
    plVar21 = plVar10 + (uVar14 >> 4);
                    /* catch() { ... } // from try @ 005f264c with catch @ 005f2688 */
    lVar16 = *plVar21;
    lVar13 = lVar16 + (uVar14 & 0xf) * 0x1b8;
    if (lVar9 == lVar8) goto LAB_005f2928;
LAB_005f269c:
    lVar8 = *plVar24 + (uVar11 & 0xf) * 0x1b8;
    if (plVar21 == plVar24) goto LAB_005f2934;
LAB_005f26b8:
    lVar16 = lVar16 + 0x1b80;
    if (lVar16 != lVar13) {
      while( true ) {
        lVar9 = (lVar16 - lVar13 >> 3) * 0x6fb586fb586fb587;
        lVar4 = ((long)piVar20 + (0x1b80 - (long)piVar19) >> 3) * 0x6fb586fb586fb587;
        if (lVar4 <= lVar9) {
          lVar9 = lVar4;
        }
        lVar4 = lVar13;
        if (lVar9 != 0) {
          lVar4 = lVar13 + lVar9 * 0x1b8;
          lVar9 = lVar9 * 0x1b8;
          do {
            FUN_005fc6ec(piVar19,lVar13);
            lVar9 = lVar9 + -0x1b8;
            lVar13 = lVar13 + 0x1b8;
            piVar19 = piVar19 + 0x6e;
          } while (lVar9 != 0);
        }
        if (lVar4 == lVar16) break;
        plVar10 = plVar10 + 1;
        piVar19 = (int *)*plVar10;
        lVar13 = lVar4;
        piVar20 = piVar19;
      }
      piVar20 = (int *)*plVar10;
      if ((int *)*plVar10 + 0x6e0 == piVar19) {
        plVar10 = plVar10 + 1;
        piVar19 = (int *)*plVar10;
        piVar20 = piVar19;
      }
    }
    while (plVar21 = plVar21 + 1, plVar21 != plVar24) {
      lVar13 = *plVar21;
      lVar9 = 0;
      while( true ) {
        lVar16 = lVar13 + lVar9;
        lVar4 = (0x1b80 - lVar9 >> 3) * 0x6fb586fb586fb587;
        lVar5 = ((long)piVar20 + (0x1b80 - (long)piVar19) >> 3) * 0x6fb586fb586fb587;
        if (lVar5 <= lVar4) {
          lVar4 = lVar5;
        }
        if (lVar4 != 0) {
          lVar5 = lVar4 * 0x1b8;
          do {
                    /* catch() { ... } // from try @ 005f28a4 with catch @ 005f2818 */
            FUN_005fc6ec(piVar19,lVar16);
            lVar5 = lVar5 + -0x1b8;
            lVar16 = lVar16 + 0x1b8;
            piVar19 = piVar19 + 0x6e;
          } while (lVar5 != 0);
          lVar9 = lVar4 * 0x1b8 + lVar9;
        }
        if (lVar9 == 0x1b80) break;
        plVar10 = plVar10 + 1;
        piVar19 = (int *)*plVar10;
        piVar20 = piVar19;
      }
      piVar20 = (int *)*plVar10;
      if (piVar20 + 0x6e0 == piVar19) {
        plVar10 = plVar10 + 1;
        piVar19 = (int *)*plVar10;
        piVar20 = piVar19;
      }
    }
    if (*plVar24 != lVar8) {
      piVar23 = (int *)*plVar10;
                    /* try { // try from 005f2894 to 006f28a3 has its CatchHandler @ 005f28d0 */
      lVar9 = *plVar24;
      while( true ) {
                    /* try { // try from 005f28a4 to 006f28fb has its CatchHandler @ 005f2818 */
        lVar13 = (lVar8 - lVar9 >> 3) * 0x6fb586fb586fb587;
        lVar16 = ((long)piVar23 + (0x1b80 - (long)piVar19) >> 3) * 0x6fb586fb586fb587;
        if (lVar16 <= lVar13) {
          lVar13 = lVar16;
        }
        lVar16 = lVar9;
        if (lVar13 != 0) {
          lVar16 = lVar9 + lVar13 * 0x1b8;
          lVar13 = lVar13 * 0x1b8;
          do {
                    /* catch() { ... } // from try @ 005f2894 with catch @ 005f28d0 */
            FUN_005fc6ec(piVar19,lVar9);
            lVar13 = lVar13 + -0x1b8;
            lVar9 = lVar9 + 0x1b8;
            piVar19 = piVar19 + 0x6e;
          } while (lVar13 != 0);
        }
        if (lVar16 == lVar8) break;
        plVar10 = plVar10 + 1;
        piVar23 = (int *)*plVar10;
        piVar19 = piVar23;
        lVar9 = lVar16;
      }
      goto LAB_005f29a8;
    }
  }
  lVar9 = *(long *)(lVar3 + 0x350);
  lVar8 = *(long *)(lVar3 + 0x358);
  if (lVar8 == lVar9) {
    piVar23 = (int *)0x0;
    if (piVar19 != (int *)0x0) goto LAB_005f2c98;
  }
  else {
    uVar12 = *(long *)(lVar3 + 0x370) + *(long *)(lVar3 + 0x368);
    piVar23 = (int *)(*(long *)(lVar9 + (uVar12 >> 1 & 0x7ffffffffffffff8)) + (uVar12 & 0xf) * 0x1b8
                     );
    if (piVar23 != piVar19) {
LAB_005f2c98:
      do {
        FUN_005e4368(piVar19);
        piVar19 = piVar19 + 0x6e;
        if ((long)piVar19 - *plVar10 == 0x1b80) {
          plVar10 = plVar10 + 1;
          piVar19 = (int *)*plVar10;
        }
      } while (piVar19 != piVar23);
      lVar9 = *(long *)(lVar3 + 0x350);
      lVar8 = *(long *)(lVar3 + 0x358);
    }
  }
                    /* try { // try from 005f2cd4 to 006f2ce3 has its CatchHandler @ 005f2d10 */
  lVar17 = *(long *)(lVar3 + 0x370) - lVar17;
                    /* try { // try from 005f2ce4 to 006f2d3b has its CatchHandler @ 005f2c48 */
  lVar13 = 0;
  if (lVar8 != lVar9) {
    lVar13 = (lVar8 - lVar9) * 2 + -1;
  }
  *(long *)(lVar3 + 0x370) = lVar17;
  uVar12 = lVar13 - (*(long *)(lVar3 + 0x368) + lVar17);
  while (0x1f < uVar12) {
    free(*(void **)(lVar8 + -8));
                    /* catch() { ... } // from try @ 005f2cd4 with catch @ 005f2d10 */
    lVar8 = *(long *)(lVar3 + 0x358) + -8;
    *(long *)(lVar3 + 0x358) = lVar8;
    lVar9 = 0;
    if (lVar8 != *(long *)(lVar3 + 0x350)) {
      lVar9 = (lVar8 - *(long *)(lVar3 + 0x350)) * 2 + -1;
    }
    uVar12 = lVar9 - (*(long *)(lVar3 + 0x370) + *(long *)(lVar3 + 0x368));
  }
LAB_005f2e7c:
  if (*(char *)(lVar3 + 0x808) != '\0') {
    FUN_00606968(lVar3 + 0x540);
    *(undefined1 *)(lVar3 + 0x808) = 0;
  }
  FUN_00828dbc(lVar3);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x004f2f44 | FUN_005f2f44 */

undefined8 * FUN_005f2f44(undefined8 *param_1,undefined8 *param_2)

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
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x004f2fd4 | FUN_005f2fd4 */

undefined8 * FUN_005f2fd4(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
                    /* catch() { ... } // from try @ 005f30c4 with catch @ 005f3038 */
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x004f304c | FUN_005f304c */

undefined8 * FUN_005f304c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
                    /* try { // try from 005f30b4 to 006f30c3 has its CatchHandler @ 005f30f0 */
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x004f30c4 | FUN_005f30c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f30c4(undefined8 *param_1,long *param_2,undefined8 param_3,byte param_4)

{
  long *plVar1;
  ulong uVar2;
  short *psVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *plStack_88;
  long local_80;
  long *plStack_78;
  long local_68;
  
  lVar5 = tpidr_el0;
                    /* catch() { ... } // from try @ 005f30b4 with catch @ 005f30f0 */
  local_68 = *(long *)(lVar5 + 0x28);
  lVar8 = *param_2;
  bVar4 = *(byte *)(lVar8 + 0xc0);
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(lVar8 + 200);
  }
  if (uVar2 == 3) {
    psVar3 = (short *)(lVar8 + 0xc1);
    if ((bVar4 & 1) != 0) {
      psVar3 = *(short **)(lVar8 + 0xd0);
    }
    DAT_00979dec = *psVar3 == 0x616d && (char)psVar3[1] == 'p';
  }
  else {
    DAT_00979dec = false;
  }
  if ((_DAT_0097ace0 & 1) == 0) {
    _DAT_0097ace0 = 0;
  }
  else {
    *DAT_0097acf0 = 0;
    DAT_0097ace8 = 0;
  }
  FUN_006a15d0(&local_80,DAT_0097ab70,*param_1,param_4 & 1);
  FUN_006b2278(&local_90);
  plVar1 = plStack_88;
  DAT_0097abc0 = local_90;
  plVar9 = DAT_0097abc8;
  local_90 = 0;
  plStack_88 = (long *)0x0;
  DAT_0097abc8 = plVar1;
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
  }
  plVar9 = plStack_88;
  if ((plStack_88 != (long *)0x0) &&
     (lVar8 = FUN_0086d350(0xffffffffffffffff,plStack_88 + 1), lVar8 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
  }
  plVar9 = DAT_0097abb8;
  DAT_0097abb0 = 0;
  DAT_0097abb8 = (long *)0x0;
  if (plVar9 != (long *)0x0) {
    lVar8 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1);
    if (lVar8 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_00825464(plVar9);
    }
    lVar7 = local_80;
    lVar6 = (long)DAT_0097abb8;
    lVar8 = DAT_0097abb0;
    if (DAT_0097abb0 != 0) {
      if (DAT_0097abb8 != (long *)0x0) {
        FUN_0086d320(1,(long)DAT_0097abb8 + 8);
      }
      plVar9 = *(long **)(lVar7 + 0x40);
      *(long *)(lVar7 + 0x38) = lVar8;
      *(long *)(lVar7 + 0x40) = lVar6;
      if ((plVar9 != (long *)0x0) &&
         (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar8 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_00825464(plVar9);
      }
    }
  }
  uVar10 = param_1[1];
  DAT_0097aba0 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  plVar9 = DAT_0097aba8;
                    /* catch() { ... } // from try @ 005f3360 with catch @ 005f32d4 */
  if ((DAT_0097aba8 != (long *)0x0) &&
     (plVar1 = DAT_0097aba8 + 1, DAT_0097aba8 = (long *)uVar10,
     lVar8 = FUN_0086d350(0xffffffffffffffff,plVar1), uVar10 = DAT_0097aba8, lVar8 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
    uVar10 = DAT_0097aba8;
  }
  DAT_0097aba8 = (long *)uVar10;
  DAT_00979fe0 = param_3;
  FUN_005ea714(&DAT_0097ad10,DAT_0097ad18);
  DAT_0097ad10 = &DAT_0097ad18;
  DAT_0097ad20 = 0;
  DAT_0097ad18 = 0;
  DAT_0097b1d8 = DAT_0097b1b0;
                    /* try { // try from 005f3350 to 006f335f has its CatchHandler @ 005f338c */
  FUN_005fd07c(&DAT_0097b1b8,DAT_0097b1a0,0);
  lVar8 = DAT_0097ab78;
  uVar10 = DAT_0097ab70;
                    /* try { // try from 005f3360 to 006f33b7 has its CatchHandler @ 005f32d4 */
  if (DAT_0097ab78 != 0) {
    FUN_0086d320(1,DAT_0097ab78 + 8);
  }
  plVar9 = DAT_0097ab98;
  DAT_0097ab90 = uVar10;
  DAT_0097ab98 = (long *)lVar8;
                    /* catch() { ... } // from try @ 005f3350 with catch @ 005f338c */
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
  }
  plVar1 = plStack_78;
  DAT_0097ab80 = local_80;
  plVar9 = DAT_0097ab88;
  local_80 = 0;
  plStack_78 = (long *)0x0;
  DAT_0097ab88 = plVar1;
  if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar8 == 0))
  {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
  }
  _DAT_00979de2 = 0x10100;
  _DAT_00979de6 = 0;
  DAT_00979df8 = param_4 & 1;
  if ((_DAT_0097ad40 & 1) == 0) {
    _DAT_0097ad40 = 0;
  }
  else {
    *DAT_0097ad50 = 0;
    DAT_0097ad48 = 0;
  }
  DAT_00979fb8 = 0;
  DAT_00979fc0 = 0;
  DAT_00979fb0 = 0;
  DAT_00979de8 = 0;
  FUN_005f2284();
  plStack_98 = (long *)param_2[1];
  local_a0 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  FUN_006a82b4(&local_a0);
  plVar9 = plStack_98;
  if ((plStack_98 != (long *)0x0) &&
     (lVar8 = FUN_0086d350(0xffffffffffffffff,plStack_98 + 1), lVar8 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
  }
  plVar9 = plStack_78;
  if ((plStack_78 != (long *)0x0) &&
     (lVar8 = FUN_0086d350(0xffffffffffffffff,plStack_78 + 1), lVar8 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 005f357c with catch @ 005f34f0 */
  return;
}


/* ELF VA 0x004f3534 | FUN_005f3534 */

/* WARNING: Removing unreachable block (ram,0x005f3d58) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3534(byte *param_1,byte param_2)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  long lVar10;
  byte *pbVar11;
  char *pcVar12;
  long *plVar13;
  int iVar14;
  void *pvVar15;
  size_t sVar16;
  undefined8 *puVar17;
  size_t sVar18;
  undefined8 uVar19;
  long lVar20;
  uint uVar21;
  undefined1 *puVar22;
  void *pvVar23;
  long *plVar24;
  ulong uVar25;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  void *local_c0;
  void *pvStack_b8;
  void *local_b0;
  byte local_a0;
  undefined5 uStack_9f;
  undefined2 uStack_9a;
  undefined6 uStack_98;
  undefined2 uStack_92;
  void *local_90;
  byte local_80;
  undefined5 uStack_7f;
  undefined2 uStack_7a;
  undefined6 uStack_78;
  undefined2 uStack_72;
  undefined1 *local_70;
  long local_68;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
                    /* try { // try from 005f356c to 006f357b has its CatchHandler @ 005f35a8 */
  uVar21 = ram0x00979de4 >> 8 & 0xff;
                    /* try { // try from 005f357c to 006f35d3 has its CatchHandler @ 005f34f0 */
  if ((char)DAT_00979de3 == '\x01') {
    if (uVar21 == 0) {
      FUN_00826250(&DAT_0097ad40,param_1);
      plVar24 = DAT_0097ab98;
      uVar19 = DAT_0097ab90;
      if (DAT_0097ab98 != (long *)0x0) {
        FUN_0086d320(1,DAT_0097ab98 + 1);
      }
      plVar13 = DAT_0097ab88;
      DAT_0097ab80 = uVar19;
      DAT_0097ab88 = plVar24;
      if ((plVar13 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), lVar20 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
                    /* catch() { ... } // from try @ 005f377c with catch @ 005f36f0 */
        FUN_00825464(plVar13);
      }
      ram0x00979de4 = CONCAT21(1,DAT_00979de3._1_1_);
      FUN_006a8aa8();
      FUN_005f2284();
      if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
        lVar20 = FUN_0086ab34(0x8d0);
        FUN_005e6b80();
        DAT_00979e50 = lVar20;
                    /* catch() { ... } // from try @ 005f41dc with catch @ 005f4218 */
        FUN_00850a04(&DAT_00979e58);
      }
      lVar20 = DAT_00979e50;
      FUN_00828d90(DAT_00979e50);
      thunk_FUN_00826214(lVar20 + 0x2c8,"rolling_back");
      if (*(long *)(lVar10 + 0x28) == local_68) {
        FUN_00828dbc(lVar20);
        return;
      }
      goto LAB_005f4758;
    }
    _DAT_00979de2 = 1;
    ram0x00979de4 = (uint)_DAT_00979de5 << 8;
    if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
      lVar20 = FUN_0086ab34(0x8d0);
      FUN_005e6b80();
      DAT_00979e50 = lVar20;
      FUN_00850a04(&DAT_00979e58);
    }
    lVar20 = DAT_00979e50;
                    /* catch() { ... } // from try @ 005f356c with catch @ 005f35a8 */
    FUN_00828d90(DAT_00979e50);
    thunk_FUN_00826214(lVar20 + 0x2c8,"rollback_failed");
    bVar9 = DAT_0097ad40;
    sVar18 = (ulong)(DAT_0097ad40 >> 1);
    if ((DAT_0097ad40 & 1) != 0) {
      sVar18 = DAT_0097ad48;
    }
    uVar25 = sVar18 + 1;
    if (0xffffffffffffffef < uVar25) {
      if (*(long *)(lVar10 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_005f4758;
    }
    if (uVar25 < 0x17) {
      uStack_7f = 0;
      uStack_7a = 0;
      uStack_78 = 0;
      uStack_72 = 0;
      puVar22 = (undefined1 *)((ulong)&local_80 | 1);
      local_70 = (undefined1 *)0x0;
      local_80 = (byte)((int)uVar25 << 1);
      if (sVar18 != 0) goto LAB_005f38ec;
    }
    else {
      lVar2 = (uVar25 | 0xf) + 1;
      puVar22 = (undefined1 *)FUN_0086ab34(lVar2);
      local_80 = (byte)lVar2 | 1;
      uStack_78 = (undefined6)uVar25;
      uStack_72 = (undefined2)(uVar25 >> 0x30);
      uStack_7f = (undefined5)((ulong)lVar2 >> 8);
      uStack_7a = (undefined2)((ulong)lVar2 >> 0x30);
      local_70 = puVar22;
LAB_005f38ec:
      puVar4 = &DAT_0097ad41;
      if ((bVar9 & 1) != 0) {
        puVar4 = DAT_0097ad50;
      }
      memmove(puVar22,puVar4,sVar18);
    }
    *(undefined2 *)(puVar22 + sVar18) = 10;
    uVar25 = *(ulong *)(param_1 + 8);
    pbVar6 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar6 = param_1 + 1;
      uVar25 = (ulong)(*param_1 >> 1);
    }
                    /* catch() { ... } // from try @ 005f39bc with catch @ 005f3930 */
    puVar17 = (undefined8 *)FUN_0081b7f0(&local_80,pbVar6,uVar25);
    local_b0 = (void *)puVar17[2];
    pvStack_b8 = (void *)puVar17[1];
    local_c0 = (void *)*puVar17;
    puVar17[1] = 0;
    puVar17[2] = 0;
    *puVar17 = 0;
    if (((DAT_0097a058 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0097a058), iVar14 != 0)) {
      FUN_005fdb4c();
      FUN_005fdd84(&DAT_0097b04d);
      DAT_0097a050 = &DAT_0097b04d;
      FUN_00850a04(&DAT_0097a058);
    }
    puVar17 = (undefined8 *)FUN_00826470(&local_c0,DAT_0097a050);
    uVar7 = *(undefined1 *)puVar17;
    uVar8 = *(undefined1 *)((long)puVar17 + 1);
    local_a0 = (byte)*(undefined8 *)((long)puVar17 + 2);
    uStack_9f = (undefined5)((ulong)*(undefined8 *)((long)puVar17 + 2) >> 8);
    uVar19 = puVar17[2];
    uStack_9a = (undefined2)puVar17[1];
    uStack_98 = (undefined6)((ulong)puVar17[1] >> 0x10);
    puVar17[1] = 0;
    puVar17[2] = 0;
    *puVar17 = 0;
    if ((*(byte *)(lVar20 + 0x2e0) & 1) != 0) {
      free(*(void **)(lVar20 + 0x2f0));
    }
                    /* try { // try from 005f39ac to 006f39bb has its CatchHandler @ 005f39e8 */
    *(undefined1 *)(lVar20 + 0x2e0) = uVar7;
    *(undefined1 *)(lVar20 + 0x2e1) = uVar8;
    *(ulong *)(lVar20 + 0x2e8) = CONCAT62(uStack_98,uStack_9a);
    *(ulong *)(lVar20 + 0x2e2) = CONCAT26(uStack_9a,CONCAT51(uStack_9f,local_a0));
                    /* try { // try from 005f39bc to 006f3a13 has its CatchHandler @ 005f3930 */
    *(undefined8 *)(lVar20 + 0x2f0) = uVar19;
    if (((ulong)local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    *(undefined4 *)(lVar20 + 0x58) = 4;
                    /* catch() { ... } // from try @ 005f39ac with catch @ 005f39e8 */
    FUN_00826250(lVar20 + 0x60,lVar20 + 0x2e0);
    *(undefined1 *)(lVar20 + 0x119) = 0;
    FUN_00826250(lVar20 + 0xe8,lVar20 + 0x2e0);
LAB_005f3fc8:
    FUN_00828dbc(lVar20);
  }
  else {
    if (uVar21 != 0) {
      ram0x00979de4 = (uint)_DAT_00979de5 << 8;
      _DAT_00979de2 = CONCAT11((char)DAT_00979de3,1);
      DAT_00979de9 = 0;
      if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
        lVar20 = FUN_0086ab34(0x8d0);
        FUN_005e6b80();
        DAT_00979e50 = lVar20;
        FUN_00850a04(&DAT_00979e58);
      }
      lVar20 = DAT_00979e50;
      if (((DAT_0097a070 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0097a070), iVar14 != 0)) {
        FUN_005fdde8();
        if (DAT_0097c326 != '\0') {
                    /* catch() { ... } // from try @ 005f41ec with catch @ 005f4160 */
          _DAT_0097c2b0 = _DAT_0097c2b0 ^ 0x412585e3775751e7;
          uRam000000000097c2b8 = uRam000000000097c2b8 ^ 0x412585e3775751e7;
          _DAT_0097c2c0 = _DAT_0097c2c0 ^ 0x412585e3775751e7;
          uRam000000000097c2c8 = uRam000000000097c2c8 ^ 0x412585e3775751e7;
          _DAT_0097c2d0 = _DAT_0097c2d0 ^ 0x412585e3775751e7;
          uRam000000000097c2d8 = uRam000000000097c2d8 ^ 0x412585e3775751e7;
          _DAT_0097c2e0 = _DAT_0097c2e0 ^ 0x412585e3775751e7;
          uRam000000000097c2e8 = uRam000000000097c2e8 ^ 0x412585e3775751e7;
          DAT_0097c326 = '\0';
          _DAT_0097c2f0 = _DAT_0097c2f0 ^ 0x412585e3775751e7;
          uRam000000000097c2f8 = uRam000000000097c2f8 ^ 0x412585e3775751e7;
          _DAT_0097c300 = _DAT_0097c300 ^ 0x412585e3775751e7;
          uRam000000000097c308 = uRam000000000097c308 ^ 0x412585e3775751e7;
          DAT_0097c31e._6_1_ = DAT_0097c31e._6_1_ ^ 0xe3;
          _DAT_0097c310 = _DAT_0097c310 ^ 0x412585e3775751e7;
          uRam000000000097c318 = uRam000000000097c318 ^ 0x412585e3775751e7;
          DAT_0097c31e._7_1_ = DAT_0097c31e._7_1_ ^ 0x85;
          DAT_0097c31e._2_4_ = DAT_0097c31e._2_4_ ^ 0x775751e7;
        }
        DAT_0097a068 = &DAT_0097c2b0;
        FUN_00850a04(&DAT_0097a070);
                    /* try { // try from 005f41dc to 006f41eb has its CatchHandler @ 005f4218 */
      }
      pcVar12 = DAT_0097a068;
      pvVar15 = (void *)strlen(DAT_0097a068);
      if ((void *)0xffffffffffffffef < pvVar15) {
                    /* try { // try from 005f41ec to 006f4243 has its CatchHandler @ 005f4160 */
        if (*(long *)(lVar10 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_c0);
        }
        goto LAB_005f4758;
      }
      if (pvVar15 < (void *)0x17) {
        pvVar23 = (void *)((ulong)&local_c0 | 1);
        local_c0 = (void *)CONCAT71(local_c0._1_7_,(char)((int)pvVar15 << 1));
        if (pvVar15 != (void *)0x0) goto LAB_005f384c;
      }
      else {
        pvVar23 = (void *)FUN_0086ab34(((ulong)pvVar15 | 0xf) + 1);
        local_c0 = (void *)(((ulong)pvVar15 | 0xf) + 2);
        pvStack_b8 = pvVar15;
        local_b0 = pvVar23;
LAB_005f384c:
        memmove(pvVar23,pcVar12,(size_t)pvVar15);
      }
      *(undefined1 *)((long)pvVar23 + (long)pvVar15) = 0;
      if (((DAT_0097a088 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0097a088), iVar14 != 0)) {
        FUN_005fdea8();
        if (DAT_00979dfe != '\0') {
          DAT_00979dfe = '\0';
          DAT_00979dfc = DAT_00979dfc ^ 0x23;
          DAT_00979dfd = DAT_00979dfd ^ 0x45;
        }
        DAT_0097a080 = (char *)&DAT_00979dfc;
        FUN_00850a04(&DAT_0097a088);
      }
      bVar9 = DAT_0097ad40;
      pcVar12 = DAT_0097a080;
      sVar18 = (ulong)(DAT_0097ad40 >> 1);
      if ((DAT_0097ad40 & 1) != 0) {
        sVar18 = DAT_0097ad48;
      }
      sVar16 = strlen(DAT_0097a080);
      uVar25 = sVar18 + sVar16;
      if (0xffffffffffffffef < uVar25) {
        if (*(long *)(lVar10 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_a0);
        }
        goto LAB_005f4758;
      }
      bVar1 = 0x16 < uVar25;
      if (bVar1) {
        lVar2 = (uVar25 | 0xf) + 1;
        local_90 = (void *)FUN_0086ab34(lVar2);
        uStack_98 = (undefined6)uVar25;
        uStack_92 = (undefined2)(uVar25 >> 0x30);
        uStack_9f = (undefined5)((ulong)lVar2 >> 8);
        uStack_9a = (undefined2)((ulong)lVar2 >> 0x30);
      }
      else {
        uStack_9f = 0;
        uStack_9a = 0;
        uStack_98 = 0;
        uStack_92 = 0;
        local_90 = (void *)0x0;
      }
      pvVar15 = (void *)((ulong)&local_a0 | 1);
      if (bVar1) {
        pvVar15 = local_90;
      }
      local_a0 = bVar1;
      if (sVar18 != 0) {
        puVar4 = &DAT_0097ad41;
        if ((bVar9 & 1) != 0) {
          puVar4 = DAT_0097ad50;
        }
        memmove(pvVar15,puVar4,sVar18);
      }
      if (sVar16 != 0) {
        memmove((void *)((long)pvVar15 + sVar18),pcVar12,sVar16);
      }
      bVar9 = *param_1;
      uVar25 = *(ulong *)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      *(undefined1 *)((long)((long)pvVar15 + sVar18) + sVar16) = 0;
      if ((bVar9 & 1) == 0) {
        pbVar6 = param_1 + 1;
        uVar25 = (ulong)(bVar9 >> 1);
      }
                    /* catch() { ... } // from try @ 005f3c28 with catch @ 005f3b94 */
      puVar17 = (undefined8 *)FUN_0081b7f0(&local_a0,pbVar6,uVar25);
      local_70 = (undefined1 *)puVar17[2];
      uVar19 = *puVar17;
      uStack_78 = (undefined6)puVar17[1];
      uStack_72 = (undefined2)((ulong)puVar17[1] >> 0x30);
      local_80 = (byte)uVar19;
      uStack_7f = (undefined5)((ulong)uVar19 >> 8);
      uStack_7a = (undefined2)((ulong)uVar19 >> 0x30);
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
      if (DAT_0097ab70 == (ulong *)0x0) {
        local_e0 = 0;
        uStack_d8 = 0;
                    /* try { // try from 005f3c28 to 006f3c7f has its CatchHandler @ 005f3b94 */
        local_d0 = (void *)0x0;
      }
      else if ((*DAT_0097ab70 & 1) == 0) {
        local_d0 = (void *)DAT_0097ab70[2];
        uStack_d8 = DAT_0097ab70[1];
        local_e0 = *DAT_0097ab70;
      }
      else {
        FUN_002f188c(&local_e0,DAT_0097ab70[2],DAT_0097ab70[1]);
      }
                    /* catch() { ... } // from try @ 005f3c18 with catch @ 005f3c54 */
      FUN_005eee88(lVar20,&local_c0,&local_80,0,&local_e0,DAT_00979fb0,DAT_00979fb8,DAT_00979fc0);
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if (((ulong)local_c0 & 1) != 0) {
        free(local_b0);
      }
      if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
        lVar20 = FUN_0086ab34(0x8d0);
        FUN_005e6b80();
        DAT_00979e50 = lVar20;
        FUN_00850a04(&DAT_00979e58);
      }
      uVar19 = DAT_00979fc8;
      lVar20 = DAT_00979e50;
      if (((DAT_0097a0a0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0097a0a0), iVar14 != 0)) {
        FUN_005fdf38();
        if (DAT_00979e02 != '\0') {
                    /* catch() { ... } // from try @ 005f4418 with catch @ 005f438c */
          DAT_00979e02 = '\0';
          DAT_00979e00 = DAT_00979e00 ^ 0xb3;
          DAT_00979e01 = DAT_00979e01 ^ 0x49;
        }
        DAT_0097a098 = (char *)&DAT_00979e00;
        FUN_00850a04(&DAT_0097a0a0);
      }
      bVar9 = DAT_0097ad40;
      pcVar12 = DAT_0097a098;
      sVar18 = (ulong)(DAT_0097ad40 >> 1);
      if ((DAT_0097ad40 & 1) != 0) {
        sVar18 = DAT_0097ad48;
      }
      sVar16 = strlen(DAT_0097a098);
      uVar25 = sVar18 + sVar16;
      if (0xffffffffffffffef < uVar25) {
        if (*(long *)(lVar10 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_005f4758;
      }
      if (uVar25 < 0x17) {
        uStack_7f = 0;
        uStack_7a = 0;
        uStack_78 = 0;
        uStack_72 = 0;
        local_70 = (undefined1 *)0x0;
        local_80 = (byte)(((uint)uVar25 & 0xff) << 1);
        puVar22 = (undefined1 *)((ulong)&local_80 | 1);
      }
      else {
        local_70 = (undefined1 *)FUN_0086ab34((uVar25 | 0xf) + 1);
        uVar5 = (uVar25 | 0xf) + 2;
        local_80 = (byte)uVar5;
        uStack_7f = (undefined5)(uVar5 >> 8);
        uStack_7a = (undefined2)(uVar5 >> 0x30);
        uStack_78 = (undefined6)uVar25;
        uStack_72 = (undefined2)(uVar25 >> 0x30);
        puVar22 = (undefined1 *)((ulong)&local_80 | 1);
        if ((uVar5 & 1) != 0) {
          puVar22 = local_70;
        }
      }
      if (sVar18 != 0) {
        puVar4 = &DAT_0097ad41;
        if ((bVar9 & 1) != 0) {
          puVar4 = DAT_0097ad50;
        }
        memmove(puVar22,puVar4,sVar18);
      }
      if (sVar16 != 0) {
        memmove(puVar22 + sVar18,pcVar12,sVar16);
      }
      bVar9 = *param_1;
      uVar5 = *(ulong *)(param_1 + 8);
      pbVar6 = *(byte **)(param_1 + 0x10);
      (puVar22 + sVar18)[sVar16] = 0;
      uVar25 = (ulong)(bVar9 >> 1);
      pbVar11 = param_1 + 1;
      if ((bVar9 & 1) != 0) {
        uVar25 = uVar5;
        pbVar11 = pbVar6;
      }
      puVar17 = (undefined8 *)FUN_0081b7f0(&local_80,pbVar11,uVar25);
      local_b0 = (void *)puVar17[2];
      pvStack_b8 = (void *)puVar17[1];
      local_c0 = (void *)*puVar17;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
      FUN_005f1d3c(lVar20,uVar19,6,&local_c0,0);
      if (((ulong)local_c0 & 1) != 0) {
        free(local_b0);
      }
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
        lVar20 = FUN_0086ab34(0x8d0);
        FUN_005e6b80();
        DAT_00979e50 = lVar20;
        FUN_00850a04(&DAT_00979e58);
      }
      lVar20 = DAT_00979e50;
      FUN_00828d90(DAT_00979e50);
      *(undefined4 *)(lVar20 + 0x58) = 4;
      bVar9 = DAT_0097ad40;
      sVar18 = (ulong)(DAT_0097ad40 >> 1);
      if ((DAT_0097ad40 & 1) != 0) {
        sVar18 = DAT_0097ad48;
      }
      pvVar15 = (void *)(sVar18 + 1);
      if ((void *)0xffffffffffffffef < pvVar15) {
        if (*(long *)(lVar10 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_c0);
        }
        goto LAB_005f4758;
      }
      if (pvVar15 < (void *)0x17) {
        pvStack_b8 = (void *)0x0;
        pvVar23 = (void *)((ulong)&local_c0 | 1);
        local_b0 = (void *)0x0;
        local_c0 = (void *)(ulong)(byte)((int)pvVar15 << 1);
        if (sVar18 != 0) goto LAB_005f3f1c;
      }
      else {
                    /* catch() { ... } // from try @ 005f3f8c with catch @ 005f3f00 */
        uVar25 = ((ulong)pvVar15 | 0xf) + 1;
        pvVar23 = (void *)FUN_0086ab34(uVar25);
        local_c0 = (void *)(uVar25 | 1);
        pvStack_b8 = pvVar15;
        local_b0 = pvVar23;
LAB_005f3f1c:
        puVar4 = &DAT_0097ad41;
        if ((bVar9 & 1) != 0) {
          puVar4 = DAT_0097ad50;
        }
        memmove(pvVar23,puVar4,sVar18);
      }
      *(undefined2 *)((long)pvVar23 + sVar18) = 10;
      uVar25 = (ulong)(*param_1 >> 1);
      pbVar6 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        uVar25 = *(ulong *)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
      }
      puVar17 = (undefined8 *)FUN_0081b7f0(&local_c0,pbVar6,uVar25);
      uVar7 = *(undefined1 *)puVar17;
      uVar8 = *(undefined1 *)((long)puVar17 + 1);
      local_80 = (byte)*(undefined8 *)((long)puVar17 + 2);
      uStack_7f = (undefined5)((ulong)*(undefined8 *)((long)puVar17 + 2) >> 8);
      uVar19 = puVar17[2];
      uStack_7a = (undefined2)puVar17[1];
      uStack_78 = (undefined6)((ulong)puVar17[1] >> 0x10);
                    /* try { // try from 005f3f7c to 006f3f8b has its CatchHandler @ 005f3fb8 */
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
      if ((*(byte *)(lVar20 + 0x60) & 1) != 0) {
                    /* try { // try from 005f3f8c to 006f3fe3 has its CatchHandler @ 005f3f00 */
        free(*(void **)(lVar20 + 0x70));
      }
      *(undefined1 *)(lVar20 + 0x60) = uVar7;
      *(undefined1 *)(lVar20 + 0x61) = uVar8;
      *(ulong *)(lVar20 + 0x62) = CONCAT26(uStack_7a,CONCAT51(uStack_7f,local_80));
      *(ulong *)(lVar20 + 0x68) = CONCAT62(uStack_78,uStack_7a);
      *(undefined8 *)(lVar20 + 0x70) = uVar19;
      if (((ulong)local_c0 & 1) != 0) {
                    /* catch() { ... } // from try @ 005f3f7c with catch @ 005f3fb8 */
        free(local_b0);
      }
      uVar19 = *(undefined8 *)(lVar20 + 0x2b8);
      *(undefined8 *)(lVar20 + 0x2b8) = 0;
      FUN_00511cb0(uVar19);
      goto LAB_005f3fc8;
    }
                    /* try { // try from 005f376c to 006f377b has its CatchHandler @ 005f37a8 */
    FUN_005ef390(&local_c0);
                    /* try { // try from 005f377c to 006f37d3 has its CatchHandler @ 005f36f0 */
    if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
      lVar20 = FUN_0086ab34(0x8d0);
      FUN_005e6b80();
      DAT_00979e50 = lVar20;
      FUN_00850a04(&DAT_00979e58);
    }
    FUN_005f1d3c(DAT_00979e50,DAT_00979fc8,4,param_1,&local_c0);
                    /* catch() { ... } // from try @ 005f376c with catch @ 005f37a8 */
    FUN_00826250(&DAT_0097ad40,param_1);
    DAT_00979df0 = 0;
    uVar21 = ram0x00979de4 & 0xff ^ 1;
    DAT_00979df4 = ((byte)uVar21 | param_2) & 1;
    if ((uVar21 & 1) == 0) {
      FUN_0067183c(DAT_00979fe8);
      FUN_006534fc(DAT_00979ff8);
      FUN_006c5e38(DAT_00979ff0);
      if (DAT_00979de3._1_1_ == '\x01') goto LAB_005f3810;
LAB_005f3a38:
      uVar19 = 0;
      plVar24 = (long *)0x0;
    }
    else {
      DAT_00979fe8 = FUN_00671190();
      DAT_00979ff8 = FUN_00652b30();
      DAT_00979ff0 = FUN_006c5c1c();
      if (DAT_00979de3._1_1_ != '\x01') goto LAB_005f3a38;
LAB_005f3810:
      plVar24 = DAT_0097ab98;
      uVar19 = DAT_0097ab90;
      if (DAT_0097ab98 != (long *)0x0) {
        FUN_0086d320(1,DAT_0097ab98 + 1);
      }
    }
    plVar13 = DAT_0097ab88;
    DAT_0097ab80 = uVar19;
    if ((DAT_0097ab88 != (long *)0x0) &&
       (plVar3 = DAT_0097ab88 + 1, DAT_0097ab88 = plVar24,
       lVar20 = FUN_0086d350(0xffffffffffffffff,plVar3), plVar24 = DAT_0097ab88, lVar20 == 0)) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      FUN_00825464(plVar13);
      plVar24 = DAT_0097ab88;
    }
    DAT_0097ab88 = plVar24;
    ram0x00979de4 = 0x101;
    DAT_00979fb0 = 0;
    DAT_00979fb8 = 0;
    FUN_005f2284();
    if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
      lVar20 = FUN_0086ab34(0x8d0);
      FUN_005e6b80();
      DAT_00979e50 = lVar20;
      FUN_00850a04(&DAT_00979e58);
    }
    lVar20 = DAT_00979e50;
    if (((DAT_0097a0b8 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0097a0b8), iVar14 != 0)) {
                    /* try { // try from 005f4408 to 006f4417 has its CatchHandler @ 005f4444 */
      FUN_005fdfc8();
                    /* try { // try from 005f4418 to 006f446f has its CatchHandler @ 005f438c */
      if (DAT_0097c024 != '\0') {
        DAT_0097bfc8 = DAT_0097bfc8 ^ 0x43aba5592939353f;
        DAT_0097bfd0 = DAT_0097bfd0 ^ 0x43aba5592939353f;
                    /* catch() { ... } // from try @ 005f4408 with catch @ 005f4444 */
        DAT_0097bfd8 = DAT_0097bfd8 ^ 0x43aba5592939353f;
        DAT_0097bfe0 = DAT_0097bfe0 ^ 0x43aba5592939353f;
        DAT_0097c020 = DAT_0097c020 ^ 0x3f;
        DAT_0097bff0 = DAT_0097bff0 ^ 0x43aba5592939353f;
        DAT_0097bfe8 = DAT_0097bfe8 ^ 0x43aba5592939353f;
        DAT_0097c021 = DAT_0097c021 ^ 0x35;
        DAT_0097bff8 = DAT_0097bff8 ^ 0x43aba5592939353f;
        DAT_0097c000 = DAT_0097c000 ^ 0x43aba5592939353f;
        DAT_0097c022 = DAT_0097c022 ^ 0x39;
        DAT_0097c024 = '\0';
        DAT_0097c023 = DAT_0097c023 ^ 0x29;
        DAT_0097c008 = DAT_0097c008 ^ 0x43aba5592939353f;
        DAT_0097c010 = DAT_0097c010 ^ 0x43aba5592939353f;
        DAT_0097c018 = DAT_0097c018 ^ 0x43aba5592939353f;
      }
      DAT_0097a0b0 = (char *)&DAT_0097bfc8;
      FUN_00850a04(&DAT_0097a0b8);
    }
    pcVar12 = DAT_0097a0b0;
    sVar18 = strlen(DAT_0097a0b0);
    if (0xffffffffffffffef < sVar18) {
      if (*(long *)(lVar10 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_005f4758;
    }
    if (sVar18 < 0x17) {
      puVar22 = (undefined1 *)((ulong)&local_80 | 1);
      local_80 = (byte)((int)sVar18 << 1);
      if (sVar18 != 0) goto LAB_005f3bf8;
      *puVar22 = 0;
      if (DAT_0097ab70 == (ulong *)0x0) goto LAB_005f3c18;
LAB_005f3aec:
      if ((*DAT_0097ab70 & 1) == 0) {
        local_90 = (void *)DAT_0097ab70[2];
        uVar25 = *DAT_0097ab70;
        uStack_98 = (undefined6)DAT_0097ab70[1];
        uStack_92 = (undefined2)(DAT_0097ab70[1] >> 0x30);
        local_a0 = (byte)uVar25;
        uStack_9f = (undefined5)(uVar25 >> 8);
        uStack_9a = (undefined2)(uVar25 >> 0x30);
      }
      else {
        FUN_002f188c(&local_a0,DAT_0097ab70[2],DAT_0097ab70[1]);
      }
    }
    else {
      lVar2 = (sVar18 | 0xf) + 1;
      puVar22 = (undefined1 *)FUN_0086ab34(lVar2);
      local_80 = (byte)lVar2 | 1;
      uStack_78 = (undefined6)sVar18;
      uStack_72 = (undefined2)(sVar18 >> 0x30);
      uStack_7f = (undefined5)((ulong)lVar2 >> 8);
      uStack_7a = (undefined2)((ulong)lVar2 >> 0x30);
      local_70 = puVar22;
LAB_005f3bf8:
      memmove(puVar22,pcVar12,sVar18);
      puVar22[sVar18] = 0;
      if (DAT_0097ab70 != (ulong *)0x0) goto LAB_005f3aec;
LAB_005f3c18:
                    /* try { // try from 005f3c18 to 006f3c27 has its CatchHandler @ 005f3c54 */
      local_a0 = 0;
      uStack_9f = 0;
      uStack_9a = 0;
      uStack_98 = 0;
      uStack_92 = 0;
      local_90 = (void *)0x0;
    }
    FUN_005eee88(lVar20,&local_80,&DAT_0097ad40,1,&local_a0,0,0,DAT_00979fc0);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    pvVar15 = local_c0;
    if ((local_80 & 1) != 0) {
      free(local_70);
      pvVar15 = local_c0;
    }
    local_c0 = pvVar15;
    pvVar23 = pvStack_b8;
    if (pvVar15 != (void *)0x0) {
      for (; pvVar23 != pvVar15; pvVar23 = (void *)((long)pvVar23 - 0x20)) {
        if ((*(byte *)((long)pvVar23 - 0x18) & 1) != 0) {
          free(*(void **)((long)pvVar23 - 8));
        }
      }
      pvStack_b8 = pvVar15;
      free(local_c0);
    }
  }
  if (*(long *)(lVar10 + 0x28) == local_68) {
    return;
  }
LAB_005f4758:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004f475c | FUN_005f475c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f475c(ulong param_1)

{
  long *plVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  long *plVar11;
  undefined8 *puVar12;
  void *pvVar13;
  long local_70;
  long *plStack_68;
  long local_60;
  long *local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_006a9830();
  uVar8 = DAT_0097ab80;
  plVar6 = DAT_0097ab78;
  plVar1 = DAT_0097ab70;
  if ((param_1 & 1) == 0) {
    if (DAT_0097ab78 != (long *)0x0) {
      FUN_0086d320(1,DAT_0097ab78 + 1);
    }
    plVar11 = DAT_0097ab88;
    DAT_0097ab80 = plVar1;
    DAT_0097ab88 = plVar6;
    if ((plVar11 != (long *)0x0) &&
       (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar7 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_00825464(plVar11);
    }
    DAT_0097b1b0 = DAT_0097b1d8;
    FUN_005fd07c(&DAT_0097b190,DAT_0097b1c8,0);
    pcVar2 = "failed";
    plVar1 = DAT_0097ab98;
  }
  else {
    plVar6 = (long *)FUN_0086ab34(0x230);
    plVar6[1] = 0;
    plVar6[2] = 0;
    *plVar6 = (long)&DAT_00878098;
    FUN_005fe428(plVar6 + 3,uVar8);
    local_58 = plVar6 + 3;
    local_50 = plVar6;
    FUN_006b2278(&local_70);
    plVar1 = plStack_68;
    lVar7 = local_70;
    plVar11 = (long *)plVar6[0xb];
    local_70 = 0;
    plStack_68 = (long *)0x0;
    plVar6[0xb] = (long)plVar1;
    plVar6[10] = lVar7;
    if ((plVar11 != (long *)0x0) &&
       (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar7 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_00825464(plVar11);
    }
    plVar1 = plStack_68;
    if ((plStack_68 != (long *)0x0) &&
       (lVar7 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar7 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_00825464(plVar1);
    }
    FUN_00691950(&local_70);
    plVar1 = plStack_68;
    lVar7 = local_70;
    local_70 = 0;
    plStack_68 = (long *)0x0;
    plVar6 = (long *)local_58[10];
    local_58[10] = (long)plVar1;
    local_58[9] = lVar7;
    if ((plVar6 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar7 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_00825464(plVar6);
    }
    plVar1 = plStack_68;
    if ((plStack_68 != (long *)0x0) &&
       (lVar7 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar7 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_00825464(plVar1);
    }
                    /* catch() { ... } // from try @ 005f4940 with catch @ 005f48b4 */
    FUN_0078c7dc(&local_70);
    plVar1 = local_58;
    pbVar10 = (byte *)(local_58 + 0xe);
    if ((*pbVar10 & 1) != 0) {
      free((void *)local_58[0x10]);
    }
    plVar1[0xf] = (long)plStack_68;
    *(long *)pbVar10 = local_70;
    plVar1[0x10] = local_60;
    uVar8 = FUN_0078c7cc();
    FUN_00826250(plVar1 + 0x11,uVar8);
    plVar11 = local_50;
    plVar6 = DAT_0097ab88;
    local_58 = (long *)0x0;
    local_50 = (long *)0x0;
    DAT_0097ab80 = plVar1;
    DAT_0097ab88 = plVar11;
    if ((plVar6 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar7 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
                    /* try { // try from 005f4930 to 006f493f has its CatchHandler @ 005f496c */
      FUN_00825464(plVar6);
    }
    plVar6 = DAT_0097ab88;
    plVar1 = DAT_0097ab80;
    if (DAT_0097ab88 != (long *)0x0) {
                    /* try { // try from 005f4940 to 006f4997 has its CatchHandler @ 005f48b4 */
      FUN_0086d320(1,DAT_0097ab88 + 1);
    }
    plVar11 = DAT_0097ab78;
    DAT_0097ab70 = plVar1;
                    /* catch() { ... } // from try @ 005f4930 with catch @ 005f496c */
    if ((DAT_0097ab78 != (long *)0x0) &&
       (plVar1 = DAT_0097ab78 + 1, DAT_0097ab78 = plVar6,
       lVar7 = FUN_0086d350(0xffffffffffffffff,plVar1), plVar6 = DAT_0097ab78, lVar7 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_00825464(plVar11);
      plVar6 = DAT_0097ab78;
    }
    DAT_0097ab78 = plVar6;
    plVar1 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar7 = FUN_0086d350(0xffffffffffffffff,local_50 + 1), lVar7 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_00825464(plVar1);
    }
    pcVar2 = "complete";
    plVar1 = DAT_0097ab98;
  }
  DAT_0097ab98 = (long *)0x0;
  DAT_0097ab90 = 0;
  if (plVar1 != (long *)0x0) {
    DAT_0097ab98 = (long *)0x0;
    DAT_0097ab90 = 0;
    lVar7 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1);
    if (lVar7 == 0) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_00825464(plVar1);
    }
  }
  plVar1 = DAT_0097aba8;
  DAT_00979de5 = 0;
  DAT_00979de3 = 0;
  DAT_00979de7 = 0;
  DAT_0097aba8 = (long *)0x0;
  DAT_0097aba0 = 0;
  if ((plVar1 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_00825464(plVar1);
  }
  FUN_005ea714(&DAT_0097ad10,DAT_0097ad18);
  DAT_0097ad10 = &DAT_0097ad18;
  DAT_0097ad20 = 0;
  DAT_0097ad18 = 0;
  lVar7 = DAT_0097b1c0;
  puVar12 = DAT_0097b1c8;
  if (DAT_0097b1d0 != 0) {
    while (DAT_0097b1c0 = lVar7, puVar12 != (void *)0x0) {
                    /* try { // try from 005f4c18 to 006f4c27 has its CatchHandler @ 005f4c54 */
      pvVar13 = (void *)*puVar12;
      if ((*(byte *)(puVar12 + 2) & 1) != 0) {
        free((void *)puVar12[4]);
                    /* try { // try from 005f4c28 to 006f4c7f has its CatchHandler @ 005f4b9c */
      }
      free(puVar12);
      lVar7 = DAT_0097b1c0;
      puVar12 = pvVar13;
    }
    DAT_0097b1c8 = (undefined8 *)0x0;
    if (lVar7 != 0) {
      lVar9 = 0;
      do {
        *(undefined8 *)(DAT_0097b1b8 + lVar9 * 8) = 0;
        lVar9 = lVar9 + 1;
      } while (lVar7 != lVar9);
    }
    DAT_0097b1d0 = 0;
  }
  plVar1 = DAT_0097abb8;
  DAT_0097abb0 = 0;
  DAT_0097abb8 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_00825464(plVar1);
  }
  plVar1 = DAT_0097abc8;
  DAT_0097abc0 = 0;
  DAT_0097abc8 = (long *)0x0;
                    /* catch() { ... } // from try @ 005f4c28 with catch @ 005f4b9c */
  if ((plVar1 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_00825464(plVar1);
  }
  if (((DAT_00979e58 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00979e58), iVar5 != 0)) {
    lVar7 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar7;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar7 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  thunk_FUN_00826214(lVar7 + 0x2c8,pcVar2);
  if ((param_1 & 1) == 0) {
    if ((DAT_0097ad40 & 1) == 0) {
      local_70 = CONCAT71(_DAT_0097ad41,DAT_0097ad40);
      plStack_68 = DAT_0097ad48;
      local_60 = DAT_0097ad50;
    }
    else {
                    /* catch() { ... } // from try @ 005f4c18 with catch @ 005f4c54 */
      FUN_002f188c(&local_70,DAT_0097ad50,DAT_0097ad48);
    }
  }
  else {
    local_70 = 0;
    plStack_68 = (long *)0x0;
    local_60 = 0;
  }
  if ((*(byte *)(lVar7 + 0x2e0) & 1) != 0) {
    free(*(void **)(lVar7 + 0x2f0));
  }
  uVar4 = DAT_00979fb8;
  uVar8 = DAT_00979fb0;
  *(long **)(lVar7 + 0x2e8) = plStack_68;
  *(long *)(lVar7 + 0x2e0) = local_70;
  *(long *)(lVar7 + 0x2f0) = local_60;
  *(undefined8 *)(lVar7 + 0x2f8) = uVar8;
  *(undefined8 *)(lVar7 + 0x300) = uVar4;
  *(undefined1 *)(lVar7 + 0x119) = 0;
  if ((param_1 & 1) == 0) {
    puVar12 = &DAT_0097a0e0;
    if (((DAT_0097a0e8 & 1) != 0) || (iVar5 = FUN_008508d4(), iVar5 == 0)) goto LAB_005f4cf4;
    FUN_005ffd0c();
    if (DAT_0097b7f7 != '\0') {
      DAT_0097b7f7 = '\0';
      DAT_0097b7f0 = DAT_0097b7f0 ^ 0xb7;
      DAT_0097b7b8 = DAT_0097b7b8 ^ 0x4f67158d8b5579b7;
      DAT_0097b7f1 = DAT_0097b7f1 ^ 0x79;
      DAT_0097b7c0 = DAT_0097b7c0 ^ 0x4f67158d8b5579b7;
      DAT_0097b7f2 = DAT_0097b7f2 ^ 0x55;
      DAT_0097b7c8 = DAT_0097b7c8 ^ 0x4f67158d8b5579b7;
      DAT_0097b7d0 = DAT_0097b7d0 ^ 0x4f67158d8b5579b7;
      DAT_0097b7f3 = DAT_0097b7f3 ^ 0x8b;
      DAT_0097b7f4 = DAT_0097b7f4 ^ 0x8d;
      DAT_0097b7d8 = DAT_0097b7d8 ^ 0x4f67158d8b5579b7;
      DAT_0097b7e0 = DAT_0097b7e0 ^ 0x4f67158d8b5579b7;
      DAT_0097b7e8 = DAT_0097b7e8 ^ 0x4f67158d8b5579b7;
      DAT_0097b7f5 = DAT_0097b7f5 ^ 0x15;
      DAT_0097b7f6 = DAT_0097b7f6 ^ 0x67;
    }
    DAT_0097a0e0 = &DAT_0097b7b8;
    puVar12 = &DAT_0097a0e0;
  }
  else {
    puVar12 = &DAT_0097a0c8;
    if (((DAT_0097a0d0 & 1) != 0) || (iVar5 = FUN_008508d4(), iVar5 == 0)) goto LAB_005f4cf4;
    FUN_005ffb10();
    FUN_005ffcd0(&DAT_0097ad70);
    DAT_0097a0c8 = &DAT_0097ad70;
  }
  FUN_00850a04(puVar12 + 1);
LAB_005f4cf4:
  thunk_FUN_00826214(lVar7 + 0xd0,*puVar12);
  FUN_00828dbc(lVar7);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x004f4efc | FUN_005f4efc */

undefined8 * FUN_005f4efc(void)

{
  int iVar1;
  
  if (((DAT_0097a100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a100), iVar1 != 0)) {
    FUN_00600018();
    if (DAT_0097b376 != '\0') {
      DAT_0097b370 = DAT_0097b370 ^ 0x4d;
      DAT_0097b371 = DAT_0097b371 ^ 0x33;
      DAT_0097b376 = '\0';
      DAT_0097b348 = DAT_0097b348 ^ 0xad67351907c7334d;
      DAT_0097b350 = DAT_0097b350 ^ 0xad67351907c7334d;
      DAT_0097b372 = DAT_0097b372 ^ 199;
      DAT_0097b358 = DAT_0097b358 ^ 0xad67351907c7334d;
      DAT_0097b373 = DAT_0097b373 ^ 7;
      DAT_0097b360 = DAT_0097b360 ^ 0xad67351907c7334d;
      DAT_0097b368 = DAT_0097b368 ^ 0xad67351907c7334d;
      DAT_0097b374 = DAT_0097b374 ^ 0x19;
      DAT_0097b375 = DAT_0097b375 ^ 0x35;
    }
    DAT_0097a0f8 = &DAT_0097b348;
    FUN_00850a04(&DAT_0097a100);
    return DAT_0097a0f8;
  }
  return DAT_0097a0f8;
}


/* ELF VA 0x004f5028 | FUN_005f5028 */

undefined8 * FUN_005f5028(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x004f50a0 | FUN_005f50a0 */

undefined8 * FUN_005f50a0(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x004f5118 | FUN_005f5118 */

undefined8 * FUN_005f5118(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
                    /* catch() { ... } // from try @ 005f51d4 with catch @ 005f5148 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x004f5190 | FUN_005f5190 */

/* WARNING: Removing unreachable block (ram,0x005f56c0) */

long * FUN_005f5190(byte *param_1)

{
  bool bVar1;
  size_t sVar2;
  size_t sVar3;
  byte *pbVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  void *pvVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  long *plVar19;
  ulong uVar20;
  ulong unaff_x26;
  long *plVar21;
  undefined2 uVar22;
  undefined8 uVar23;
  long lVar24;
  long *local_80;
  undefined8 *puStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
                    /* try { // try from 005f51c4 to 006f51d3 has its CatchHandler @ 005f5200 */
  uVar16 = *(ulong *)(param_1 + 8);
  pbVar4 = *(byte **)(param_1 + 0x10);
                    /* try { // try from 005f51d4 to 006f522b has its CatchHandler @ 005f5148 */
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
    uVar16 = (ulong)(*param_1 >> 1);
  }
  uVar11 = FUN_0034cb08(&local_80,pbVar4,uVar16);
  uVar16 = DAT_0097b148;
  if (DAT_0097b148 != 0) {
    uVar23 = CONCAT17(POPCOUNT((char)(DAT_0097b148 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_0097b148 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_0097b148 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_0097b148 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_0097b148 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_0097b148 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_0097b148 >> 8)),POPCOUNT((char)DAT_0097b148)))
                                                  )))));
                    /* catch() { ... } // from try @ 005f51c4 with catch @ 005f5200 */
    uVar22 = NEON_uaddlv(uVar23,1);
    uVar18 = CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar22) & 0xffffffff;
    if (uVar18 < 2) {
      unaff_x26 = DAT_0097b148 - 1 & uVar11;
    }
    else {
      unaff_x26 = uVar11;
      if (DAT_0097b148 <= uVar11) {
        uVar20 = 0;
        if (DAT_0097b148 != 0) {
          uVar20 = uVar11 / DAT_0097b148;
        }
        unaff_x26 = uVar11 - uVar20 * DAT_0097b148;
      }
    }
    puVar13 = *(undefined8 **)((long)DAT_0097b140 + unaff_x26 * 8);
    if ((puVar13 != (undefined8 *)0x0) && (plVar21 = (long *)*puVar13, plVar21 != (long *)0x0)) {
      uVar20 = DAT_0097b148 - 1;
      pbVar4 = param_1 + 1;
      sVar2 = (ulong)(*param_1 >> 1);
      if ((*param_1 & 1) != 0) {
        pbVar4 = *(byte **)(param_1 + 0x10);
        sVar2 = *(size_t *)(param_1 + 8);
      }
      do {
        uVar14 = plVar21[1];
        if (uVar14 == uVar11) {
          bVar5 = *(byte *)(plVar21 + 2);
          sVar3 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            sVar3 = plVar21[3];
          }
          if (sVar3 == sVar2) {
            if ((bVar5 & 1) == 0) {
              if (bVar5 < 2) {
LAB_005f530c:
                if (*(long *)(lVar7 + 0x28) == local_68) goto LAB_005f5760;
                goto LAB_005f57c4;
              }
              uVar14 = 0;
              while (*(byte *)((long)plVar21 + uVar14 + 0x11) == pbVar4[uVar14]) {
                uVar14 = uVar14 + 1;
                if (bVar5 >> 1 == uVar14) goto LAB_005f530c;
              }
            }
            else {
              iVar10 = memcmp((void *)plVar21[4],pbVar4,plVar21[3]);
              if (iVar10 == 0) goto LAB_005f530c;
            }
          }
        }
        else {
          if (uVar18 < 2) {
            uVar14 = uVar14 & uVar20;
          }
          else if (uVar16 <= uVar14) {
            uVar6 = 0;
            if (uVar16 != 0) {
              uVar6 = uVar14 / uVar16;
            }
            uVar14 = uVar14 - uVar6 * uVar16;
          }
          if (uVar14 != unaff_x26) break;
        }
        plVar21 = (long *)*plVar21;
      } while (plVar21 != (long *)0x0);
    }
  }
  plVar21 = (long *)FUN_0086ab34(0xd8);
  puStack_78 = &DAT_0097b150;
  bVar5 = *param_1;
  local_70 = 0;
  *plVar21 = 0;
  plVar21[1] = uVar11;
  local_80 = plVar21;
  if ((bVar5 & 1) == 0) {
    lVar24 = *(long *)param_1;
    lVar15 = *(long *)(param_1 + 0x10);
    plVar21[3] = *(long *)(param_1 + 8);
    plVar21[2] = lVar24;
    plVar21[4] = lVar15;
  }
  else {
    FUN_002f188c(plVar21 + 2,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8));
  }
  uVar18 = DAT_0097b158 + 1;
  plVar21[0x1a] = 0;
  plVar21[0x19] = 0;
  plVar21[0x18] = 0;
  plVar21[0x17] = 0;
  plVar21[0x16] = 0;
  plVar21[0x15] = 0;
  plVar21[0x14] = 0;
  plVar21[0x13] = 0;
  plVar21[0x12] = 0;
  plVar21[0x11] = 0;
  plVar21[0x10] = 0;
  plVar21[0xf] = 0;
  plVar21[0xe] = 0;
  plVar21[0xd] = 0;
  plVar21[0xc] = 0;
  plVar21[0xb] = 0;
  plVar21[10] = 0;
  plVar21[9] = 0;
                    /* catch() { ... } // from try @ 005f5440 with catch @ 005f53b4 */
  plVar21[8] = 0;
  plVar21[7] = 0;
  plVar21[6] = 0;
  plVar21[5] = 0;
  local_70 = 1;
  if ((uVar16 == 0) || (DAT_0097b160 * (float)uVar16 < (float)uVar18)) {
    if (uVar16 < 3) {
      uVar17 = 0;
    }
    else {
      uVar17 = (uint)((uVar16 & uVar16 - 1) == 0);
    }
    uVar16 = uVar16 << 1 | (ulong)(uVar17 ^ 1);
    uVar18 = (ulong)((float)uVar18 / DAT_0097b160);
    if (uVar16 <= uVar18) {
      uVar16 = uVar18;
    }
                    /* try { // try from 005f5430 to 006f543f has its CatchHandler @ 005f546c */
    if (uVar16 - 1 == 0) {
      uVar16 = 2;
    }
    else {
                    /* try { // try from 005f5440 to 006f5497 has its CatchHandler @ 005f53b4 */
      if ((uVar16 & uVar16 - 1) != 0) {
        uVar16 = FUN_00824cb0(uVar16);
      }
    }
    uVar18 = DAT_0097b148;
    if (uVar16 <= DAT_0097b148) {
      if (DAT_0097b148 <= uVar16) {
LAB_005f56c8:
        uVar20 = DAT_0097b148 - 1;
        uVar18 = DAT_0097b148 & uVar20;
        uVar16 = DAT_0097b148;
        goto joined_r0x005f56d0;
      }
      uVar20 = (ulong)((float)DAT_0097b158 / DAT_0097b160);
      if ((DAT_0097b148 < 3) ||
         (uVar23 = CONCAT17(POPCOUNT((char)(DAT_0097b148 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(DAT_0097b148 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(DAT_0097b148 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(DAT_0097b148 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(DAT_0097b148 >> 0x18
                                                                               )),
                                                                CONCAT12(POPCOUNT((char)(
                                                  DAT_0097b148 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(DAT_0097b148 >> 8)),
                                                           POPCOUNT((char)DAT_0097b148)))))))),
         uVar22 = NEON_uaddlv(uVar23,1),
         1 < (CONCAT62((int6)((ulong)uVar23 >> 0x10),uVar22) & 0xffffffff))) {
        uVar20 = FUN_00824cb0();
      }
      else {
                    /* catch() { ... } // from try @ 005f5610 with catch @ 005f5578 */
        if (1 < uVar20) {
          uVar20 = 1L << (-LZCOUNT(uVar20 - 1) & 0x3fU);
        }
      }
      pvVar8 = DAT_0097b140;
      if (uVar16 <= uVar20) {
        uVar16 = uVar20;
      }
      if (uVar18 <= uVar16) goto LAB_005f56c8;
      if (uVar16 != 0) goto LAB_005f545c;
      DAT_0097b140 = (void *)0x0;
      if (pvVar8 != (void *)0x0) {
        free(pvVar8);
      }
      uVar16 = 0;
      DAT_0097b148 = 0;
      uVar20 = 0xffffffffffffffff;
LAB_005f56d4:
      unaff_x26 = uVar20 & uVar11;
      plVar21 = *(long **)((long)DAT_0097b140 + unaff_x26 * 8);
      goto joined_r0x005f5660;
    }
LAB_005f545c:
    if (uVar16 >> 0x3d != 0) {
      if (*(long *)(lVar7 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_005f57c4;
    }
    pvVar12 = (void *)FUN_0086ab34(uVar16 << 3);
    pvVar8 = DAT_0097b140;
                    /* catch() { ... } // from try @ 005f5430 with catch @ 005f546c */
    bVar1 = DAT_0097b140 != (void *)0x0;
    DAT_0097b140 = pvVar12;
    if (bVar1) {
      free(pvVar8);
    }
    uVar18 = 0;
    DAT_0097b148 = uVar16;
    do {
      *(undefined8 *)((long)DAT_0097b140 + uVar18 * 8) = 0;
      plVar21 = DAT_0097b150;
      uVar18 = uVar18 + 1;
    } while (uVar16 != uVar18);
    if (DAT_0097b150 != (long *)0x0) {
      uVar20 = uVar16 - 1;
      uVar18 = DAT_0097b150[1];
      if ((uVar16 & uVar20) != 0) {
        if (uVar16 <= uVar18) {
          uVar20 = 0;
          if (uVar16 != 0) {
            uVar20 = uVar18 / uVar16;
          }
          uVar18 = uVar18 - uVar20 * uVar16;
        }
        *(long ***)((long)DAT_0097b140 + uVar18 * 8) = &DAT_0097b150;
        plVar9 = (long *)*plVar21;
joined_r0x005f55b8:
        plVar19 = plVar9;
        if (plVar19 != (long *)0x0) {
          do {
            uVar20 = plVar19[1];
                    /* try { // try from 005f5600 to 006f560f has its CatchHandler @ 005f563c */
            if (uVar16 <= uVar20) {
              uVar14 = 0;
              if (uVar16 != 0) {
                uVar14 = uVar20 / uVar16;
              }
              uVar20 = uVar20 - uVar14 * uVar16;
            }
                    /* try { // try from 005f5610 to 006f5667 has its CatchHandler @ 005f5578 */
            if (uVar20 != uVar18) {
              if (*(long *)((long)DAT_0097b140 + uVar20 * 8) == 0) goto code_r0x005f5624;
              *plVar21 = *plVar19;
              *plVar19 = **(long **)((long)DAT_0097b140 + uVar20 * 8);
              **(undefined8 **)((long)DAT_0097b140 + uVar20 * 8) = plVar19;
              plVar19 = plVar21;
            }
            plVar21 = plVar19;
            plVar19 = (long *)*plVar21;
            if (plVar19 == (long *)0x0) break;
          } while( true );
        }
        goto LAB_005f5638;
      }
      uVar18 = uVar18 & uVar20;
      *(long ***)((long)DAT_0097b140 + uVar18 * 8) = &DAT_0097b150;
      plVar9 = (long *)*plVar21;
      while (plVar19 = plVar9, plVar19 != (long *)0x0) {
        uVar14 = plVar19[1] & uVar20;
        if (uVar14 != uVar18) {
          if (*(long *)((long)DAT_0097b140 + uVar14 * 8) == 0) {
            *(long **)((long)DAT_0097b140 + uVar14 * 8) = plVar21;
            uVar18 = uVar14;
          }
          else {
            *plVar21 = *plVar19;
            *plVar19 = **(long **)((long)DAT_0097b140 + uVar14 * 8);
            **(undefined8 **)((long)DAT_0097b140 + uVar14 * 8) = plVar19;
            plVar19 = plVar21;
          }
        }
        plVar21 = plVar19;
        plVar9 = (long *)*plVar19;
      }
    }
LAB_005f5638:
                    /* catch() { ... } // from try @ 005f5600 with catch @ 005f563c */
    uVar20 = uVar16 - 1;
    uVar18 = uVar16 & uVar20;
joined_r0x005f56d0:
    if (uVar18 == 0) goto LAB_005f56d4;
    if (uVar11 < uVar16) {
      plVar21 = *(long **)((long)DAT_0097b140 + uVar11 * 8);
      unaff_x26 = uVar11;
      goto joined_r0x005f5660;
    }
    uVar18 = 0;
    if (uVar16 != 0) {
      uVar18 = uVar11 / uVar16;
    }
    unaff_x26 = uVar11 - uVar18 * uVar16;
    plVar21 = *(long **)((long)DAT_0097b140 + unaff_x26 * 8);
    if (plVar21 == (long *)0x0) goto LAB_005f56e8;
LAB_005f53e8:
    *local_80 = *plVar21;
LAB_005f573c:
    *plVar21 = (long)local_80;
  }
  else {
    plVar21 = *(long **)((long)DAT_0097b140 + unaff_x26 * 8);
joined_r0x005f5660:
    if (plVar21 != (long *)0x0) goto LAB_005f53e8;
LAB_005f56e8:
    *local_80 = (long)DAT_0097b150;
    DAT_0097b150 = local_80;
    *(long ***)((long)DAT_0097b140 + unaff_x26 * 8) = &DAT_0097b150;
    if (*local_80 != 0) {
      uVar11 = *(ulong *)(*local_80 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar11 = uVar11 & uVar16 - 1;
      }
      else if (uVar16 <= uVar11) {
        uVar18 = 0;
        if (uVar16 != 0) {
          uVar18 = uVar11 / uVar16;
        }
        uVar11 = uVar11 - uVar18 * uVar16;
      }
      plVar21 = (long *)((long)DAT_0097b140 + uVar11 * 8);
      goto LAB_005f573c;
    }
  }
  DAT_0097b158 = DAT_0097b158 + 1;
  plVar21 = local_80;
  if (*(long *)(lVar7 + 0x28) == local_68) {
LAB_005f5760:
    return plVar21 + 5;
  }
LAB_005f57c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x005f5624:
  *(long **)((long)DAT_0097b140 + uVar20 * 8) = plVar21;
  plVar9 = (long *)*plVar19;
  uVar18 = uVar20;
  plVar21 = plVar19;
  goto joined_r0x005f55b8;
}


/* ELF VA 0x004f57cc | FUN_005f57cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f57cc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 byte param_5)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  ulong *puVar6;
  undefined8 uVar7;
  ulong local_f0;
  long *plStack_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long *local_c8;
  undefined8 local_c0;
  long *plStack_b8;
  undefined8 local_b0;
  long *local_a8;
  undefined8 local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  long *plStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (((DAT_00979e58 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00979e58), iVar4 != 0)) {
    lVar5 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar5;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar5 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  DAT_00979fc8 = *(undefined8 *)(lVar5 + 0x120);
  puVar6 = (ulong *)*param_1;
  if (puVar6 == (ulong *)0x0) {
    local_f0 = 0;
    plStack_e8 = (long *)0x0;
    local_e0 = (void *)0x0;
  }
  else if ((*puVar6 & 1) == 0) {
    local_e0 = (void *)puVar6[2];
    plStack_e8 = (long *)puVar6[1];
    local_f0 = *puVar6;
  }
  else {
    FUN_002f188c(&local_f0,puVar6[2],puVar6[1]);
  }
  if ((_DAT_0097ad58 & 1) != 0) {
    free(DAT_0097ad68);
  }
                    /* catch() { ... } // from try @ 005f592c with catch @ 005f58a0 */
  DAT_0097ad60 = (ulong)plStack_e8;
  _DAT_0097ad58 = local_f0;
  DAT_0097ad68 = local_e0;
  DAT_00979e18 = *(undefined4 *)(lVar5 + 0x58);
  FUN_00828dbc(lVar5);
  plStack_78 = (long *)param_3[1];
  local_80 = *param_3;
  *param_3 = 0;
  param_3[1] = 0;
  local_90 = 0;
  local_88 = (long *)0x0;
  DAT_00979ff8 = FUN_00652318(&local_80,&local_90);
  plVar3 = local_88;
  if ((local_88 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,local_88 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = plStack_78;
                    /* try { // try from 005f591c to 006f592b has its CatchHandler @ 005f5958 */
  if ((plStack_78 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_78 + 1), lVar5 == 0)) {
                    /* try { // try from 005f592c to 006f5983 has its CatchHandler @ 005f58a0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plStack_98 = (long *)param_2[1];
  local_a0 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  local_b0 = 0;
  local_a8 = (long *)0x0;
  DAT_00979fe8 = FUN_006705d4(&local_a0,&local_b0);
  plVar3 = local_a8;
                    /* catch() { ... } // from try @ 005f591c with catch @ 005f5958 */
  if ((local_a8 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,local_a8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = plStack_98;
  if ((plStack_98 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_98 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plStack_b8 = (long *)param_4[1];
  local_c0 = *param_4;
  *param_4 = 0;
  param_4[1] = 0;
  local_d0 = 0;
  local_c8 = (long *)0x0;
  DAT_00979ff0 = FUN_006c508c(&local_c0,&local_d0);
  plVar3 = local_c8;
  if ((local_c8 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,local_c8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = plStack_b8;
  if ((plStack_b8 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_b8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  DAT_00979df8 = 0;
  DAT_00979df0 = param_5 & 1;
  FUN_00691950(&local_f0);
  plVar1 = plStack_e8;
  DAT_0097abd0 = local_f0;
  plVar3 = DAT_0097abd8;
  local_f0 = 0;
  plStack_e8 = (long *)0x0;
  DAT_0097abd8 = plVar1;
  if ((plVar3 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = plStack_e8;
  if ((plStack_e8 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_e8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  FUN_0078c090(&local_f0);
  DAT_0097ae60 = (undefined4)local_f0;
  if (((ulong)_DAT_0097ae68 & 1) != 0) {
    free(DAT_0097ae78);
  }
  lVar5 = DAT_0097ab78;
  uVar7 = DAT_0097ab70;
                    /* catch() { ... } // from try @ 005f5b9c with catch @ 005f5b08 */
  DAT_0097ae70 = (ulong)local_e0;
  _DAT_0097ae68 = plStack_e8;
  DAT_0097ae78 = (void *)local_d8;
  if (DAT_0097ab78 != 0) {
    FUN_0086d320(1,DAT_0097ab78 + 8);
  }
  plVar3 = DAT_0097ab98;
  DAT_0097ab90 = uVar7;
  DAT_0097ab98 = (long *)lVar5;
  if ((plVar3 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar7 = param_1[1];
  DAT_0097ab80 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  plVar3 = DAT_0097ab88;
                    /* try { // try from 005f5b8c to 006f5b9b has its CatchHandler @ 005f5bc8 */
  if ((DAT_0097ab88 != (long *)0x0) &&
     (plVar1 = DAT_0097ab88 + 1, DAT_0097ab88 = (long *)uVar7,
     lVar5 = FUN_0086d350(0xffffffffffffffff,plVar1), uVar7 = DAT_0097ab88, lVar5 == 0)) {
                    /* try { // try from 005f5b9c to 006f5bf3 has its CatchHandler @ 005f5b08 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    uVar7 = DAT_0097ab88;
  }
  DAT_0097ab88 = (long *)uVar7;
  ram0x00979de4 = 1;
  DAT_00979de2 = 0;
  DAT_00979df4 = 0;
                    /* catch() { ... } // from try @ 005f5b8c with catch @ 005f5bc8 */
  if ((_DAT_0097ad40 & 1) == 0) {
    _DAT_0097ad40 = 0;
  }
  else {
    *DAT_0097ad50 = 0;
    DAT_0097ad48 = 0;
  }
  DAT_00979fb8 = 0;
  DAT_00979fc0 = 0;
  DAT_00979fb0 = 0;
  DAT_00979de8 = 0;
  if (((DAT_00979e58 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00979e58), iVar4 != 0)) {
    lVar5 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar5;
    FUN_00850a04(&DAT_00979e58);
  }
  lVar5 = DAT_00979e50;
  FUN_00828d90(DAT_00979e50);
  *(undefined8 *)(lVar5 + 0x168) = 0;
  if ((*(byte *)(lVar5 + 0x170) & 1) == 0) {
    *(undefined2 *)(lVar5 + 0x170) = 0;
  }
  else {
    **(undefined1 **)(lVar5 + 0x180) = 0;
    *(undefined8 *)(lVar5 + 0x178) = 0;
  }
  FUN_00828dbc(lVar5);
  if (((DAT_00979e58 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00979e58), iVar4 != 0)) {
    lVar5 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar5;
    FUN_00850a04(&DAT_00979e58);
  }
  local_f0 = 0;
  plStack_e8 = (long *)0x0;
  local_e0 = (void *)0x0;
  FUN_005f1d3c(DAT_00979e50,DAT_00979fc8,2,&local_f0,0);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_005f2284();
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005f5e88 to 006f5e97 has its CatchHandler @ 005f5ec4 */
  __stack_chk_fail();
}


/* ELF VA 0x004f5e8c | FUN_005f5e8c */

void FUN_005f5e8c(long param_1)

{
  long lVar1;
  long *plVar2;
  
                    /* try { // try from 005f5e98 to 006f5eef has its CatchHandler @ 005f5e04 */
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* catch() { ... } // from try @ 005f5e88 with catch @ 005f5ec4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x004f5ee8 | FUN_005f5ee8 */

void FUN_005f5ee8(long param_1)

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


/* ELF VA 0x004f5f44 | FUN_005f5f44 */

void FUN_005f5f44(long param_1)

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


/* ELF VA 0x004f5fa0 | FUN_005f5fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005f5fa0(void)

{
  int iVar1;
  
  if (((DAT_0097a118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a118), iVar1 != 0)) {
    FUN_006003d8();
    if (DAT_0097bb43 != '\0') {
      DAT_0097bb43 = '\0';
      DAT_0097bb42 = DAT_0097bb42 ^ 0xd3;
      DAT_0097bb40 = DAT_0097bb40 ^ 0x2b;
      DAT_0097bb41 = DAT_0097bb41 ^ 0x4f;
      _DAT_0097bb00 = _DAT_0097bb00 ^ 0x65df4bc753d34f2b;
      uRam000000000097bb08 = uRam000000000097bb08 ^ 0x65df4bc753d34f2b;
      _DAT_0097bb10 = _DAT_0097bb10 ^ 0x65df4bc753d34f2b;
      uRam000000000097bb18 = uRam000000000097bb18 ^ 0x65df4bc753d34f2b;
      _DAT_0097bb20 = _DAT_0097bb20 ^ 0x65df4bc753d34f2b;
      uRam000000000097bb28 = uRam000000000097bb28 ^ 0x65df4bc753d34f2b;
      _DAT_0097bb30 = _DAT_0097bb30 ^ 0x65df4bc753d34f2b;
      uRam000000000097bb38 = uRam000000000097bb38 ^ 0x65df4bc753d34f2b;
    }
    DAT_0097a110 = &DAT_0097bb00;
    FUN_00850a04(&DAT_0097a118);
    return DAT_0097a110;
  }
  return DAT_0097a110;
}


/* ELF VA 0x004f60a8 | FUN_005f60a8 */

undefined8 * FUN_005f60a8(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  cVar1 = *(char *)(param_1 + 5);
  if (cVar1 == *(char *)(param_2 + 5)) {
    if (cVar1 != '\0') {
      uVar2 = *param_2;
      *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
      *param_1 = uVar2;
      if ((*(byte *)(param_1 + 2) & 1) != 0) {
        free((void *)param_1[4]);
                    /* catch() { ... } // from try @ 005f618c with catch @ 005f6100 */
      }
      uVar3 = param_2[3];
      uVar2 = param_2[2];
      param_1[4] = param_2[4];
      param_1[3] = uVar3;
      param_1[2] = uVar2;
      *(undefined2 *)(param_2 + 2) = 0;
    }
    return param_1;
  }
  if (cVar1 != '\0') {
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      free((void *)param_1[4]);
    }
    *(undefined1 *)(param_1 + 5) = 0;
    return param_1;
  }
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *param_1 = uVar2;
                    /* try { // try from 005f617c to 006f618b has its CatchHandler @ 005f61b8 */
  uVar3 = param_2[3];
  uVar2 = param_2[2];
  param_1[4] = param_2[4];
  param_1[3] = uVar3;
  param_1[2] = uVar2;
                    /* try { // try from 005f618c to 006f61e3 has its CatchHandler @ 005f6100 */
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[2] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  return param_1;
}


/* ELF VA 0x004f61ac | FUN_005f61ac */

void FUN_005f61ac(long param_1)

{
  if (*(char *)(param_1 + 0x28) != '\0') {
                    /* catch() { ... } // from try @ 005f617c with catch @ 005f61b8 */
    if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
      free(*(void **)(param_1 + 0x20));
    }
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  return;
}


/* ELF VA 0x004f61f8 | FUN_005f61f8 */

/* WARNING: Removing unreachable block (ram,0x005f65b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f61f8(ulong param_1)

{
  long *plVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  undefined *puVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  undefined1 *puVar19;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  void *local_80;
  void *pvStack_78;
  undefined1 *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (((DAT_00979de5 & 1) == 0) && (DAT_00979df0 == '\0')) {
    FUN_006aaa08();
  }
  if ((DAT_0097ab80 == (ulong *)0x0) && ((DAT_00979de5 != 1 || (DAT_00979df4 != '\0')))) {
    plVar8 = (long *)FUN_0086ab34(0x230);
    plVar15 = DAT_0097ab88;
    *plVar8 = (long)&DAT_00878098;
    plVar8[1] = 0;
    plVar8[0x3f] = 0;
    *(undefined4 *)(plVar8 + 0x3f) = 0x3f800000;
    DAT_0097ab80 = (ulong *)(plVar8 + 3);
    plVar8[4] = 0;
    *DAT_0097ab80 = 0;
    plVar8[0x36] = 0;
    plVar8[0x35] = 0;
    plVar8[0x22] = 0;
    plVar8[0x21] = 0;
    plVar8[0x24] = 0;
    plVar8[0x23] = 0;
    plVar8[0x26] = 0;
    plVar8[0x25] = 0;
    plVar8[0x28] = 0;
    plVar8[0x27] = 0;
    plVar8[0x2a] = 0;
    plVar8[0x29] = 0;
    plVar8[0x2c] = 0;
    plVar8[0x2b] = 0;
    plVar8[0x2e] = 0;
    plVar8[0x2d] = 0;
    plVar8[0x30] = 0;
    plVar8[0x2f] = 0;
    plVar8[0x32] = 0;
    plVar8[0x31] = 0;
    plVar8[0x34] = 0;
    plVar8[0x33] = 0;
    plVar8[0x3a] = 0;
    plVar8[0x39] = 0;
    plVar8[0x3c] = 0;
    plVar8[0x3b] = 0;
    plVar8[0x3e] = 0;
    plVar8[0x3d] = 0;
                    /* catch() { ... } // from try @ 005f6350 with catch @ 005f62c4 */
    *(undefined4 *)(plVar8 + 0x35) = 0x3f800000;
    *(undefined4 *)(plVar8 + 0x3a) = 0x3f800000;
    plVar8[2] = 0;
    plVar8[6] = 0;
    plVar8[5] = 0;
    plVar8[8] = 0;
    plVar8[7] = 0;
    plVar8[10] = 0;
    plVar8[9] = 0;
    plVar8[0xc] = 0;
    plVar8[0xb] = 0;
    plVar8[0xe] = 0;
    plVar8[0xd] = 0;
    plVar8[0x10] = 0;
    plVar8[0xf] = 0;
    plVar8[0x12] = 0;
    plVar8[0x11] = 0;
    plVar8[0x14] = 0;
    plVar8[0x13] = 0;
    plVar8[0x16] = 0;
    plVar8[0x15] = 0;
    plVar8[0x18] = 0;
    plVar8[0x17] = 0;
    plVar8[0x1a] = 0;
    plVar8[0x19] = 0;
    plVar8[0x1c] = 0;
    plVar8[0x1b] = 0;
    plVar8[0x1e] = 0;
    plVar8[0x1d] = 0;
    plVar8[0x20] = 0;
    plVar8[0x1f] = 0;
    plVar8[0x38] = 0;
    plVar8[0x37] = 0;
    plVar8[0x37] = 0;
    plVar8[0x36] = 0;
    plVar8[0x39] = 0;
    plVar8[0x38] = 0;
    plVar8[0x3c] = 0;
    plVar8[0x3b] = 0;
    plVar8[0x3e] = 0;
    plVar8[0x3d] = 0;
    plVar8[0x41] = 0;
    plVar8[0x43] = 0;
    plVar8[0x42] = 0;
    plVar8[0x40] = (long)(plVar8 + 0x41);
    plVar8[0x45] = 0;
    plVar8[0x44] = 0;
    if (DAT_0097ab88 != (long *)0x0) {
      plVar1 = DAT_0097ab88 + 1;
      DAT_0097ab88 = plVar8;
      lVar9 = FUN_0086d350(0xffffffffffffffff,plVar1);
                    /* try { // try from 005f6340 to 006f634f has its CatchHandler @ 005f637c */
      if (lVar9 == 0) {
                    /* try { // try from 005f6350 to 006f63a7 has its CatchHandler @ 005f62c4 */
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_00825464(plVar15);
      }
      goto LAB_005f635c;
    }
LAB_005f6364:
    DAT_0097ab88 = plVar8;
    plVar15 = DAT_0097ab88;
    puVar13 = DAT_0097ab80;
    FUN_0086d320(1,DAT_0097ab88 + 1);
  }
  else {
LAB_005f635c:
    plVar15 = DAT_0097ab88;
    puVar13 = DAT_0097ab80;
    plVar8 = DAT_0097ab88;
    if (DAT_0097ab88 != (long *)0x0) goto LAB_005f6364;
  }
  plVar8 = DAT_0097ab78;
                    /* catch() { ... } // from try @ 005f6340 with catch @ 005f637c */
  DAT_0097ab70 = puVar13;
  if ((DAT_0097ab78 != (long *)0x0) &&
     (plVar1 = DAT_0097ab78 + 1, DAT_0097ab78 = plVar15,
     lVar9 = FUN_0086d350(0xffffffffffffffff,plVar1), plVar15 = DAT_0097ab78, lVar9 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_00825464(plVar8);
    plVar15 = DAT_0097ab78;
  }
  DAT_0097ab78 = plVar15;
  plVar15 = DAT_0097ab98;
  DAT_0097ab90 = 0;
  DAT_0097ab98 = (long *)0x0;
  if ((plVar15 != (long *)0x0) && (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar9 == 0)
     ) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_00825464(plVar15);
  }
  DAT_00979de3._1_1_ = 0;
  DAT_00979de7 = 0;
  FUN_00671af4(DAT_00979fe8);
  FUN_00653768(DAT_00979ff8);
  FUN_006c5f54(DAT_00979ff0);
  FUN_006918cc();
  plVar15 = DAT_0097abd8;
  DAT_0097abd8 = (long *)0x0;
  DAT_0097abd0 = 0;
  if ((plVar15 != (long *)0x0) && (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar9 == 0)
     ) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_00825464(plVar15);
  }
  if (((DAT_00979e58 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00979e58), iVar7 != 0)) {
    lVar9 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar9;
                    /* catch() { ... } // from try @ 005f6c48 with catch @ 005f6bfc */
    FUN_00850a04(&DAT_00979e58);
  }
  lVar9 = DAT_00979e50;
  bVar3 = DAT_00979de5;
  if (DAT_00979de5 == 1) {
    puVar16 = &DAT_0097a128;
    if (((DAT_0097a130 & 1) != 0) || (iVar7 = FUN_008508d4(), iVar7 == 0)) goto LAB_005f66f0;
    FUN_0060070c();
    puVar12 = &DAT_0097b7f8;
    puVar17 = puVar16;
    if (DAT_0097b837 != '\0') {
      DAT_0097b837 = '\0';
      DAT_0097b830 = DAT_0097b830 ^ 0xef;
      DAT_0097b831 = DAT_0097b831 ^ 0x37;
      DAT_0097b7f8 = DAT_0097b7f8 ^ 0x67911dddb5db37ef;
      DAT_0097b800 = DAT_0097b800 ^ 0x67911dddb5db37ef;
      DAT_0097b832 = DAT_0097b832 ^ 0xdb;
      DAT_0097b808 = DAT_0097b808 ^ 0x67911dddb5db37ef;
      DAT_0097b810 = DAT_0097b810 ^ 0x67911dddb5db37ef;
      DAT_0097b833 = DAT_0097b833 ^ 0xb5;
      DAT_0097b834 = DAT_0097b834 ^ 0xdd;
      DAT_0097b818 = DAT_0097b818 ^ 0x67911dddb5db37ef;
      DAT_0097b820 = DAT_0097b820 ^ 0x67911dddb5db37ef;
      DAT_0097b828 = DAT_0097b828 ^ 0x67911dddb5db37ef;
      DAT_0097b835 = DAT_0097b835 ^ 0x1d;
      DAT_0097b836 = DAT_0097b836 ^ 0x91;
    }
LAB_005f6558:
    *puVar17 = puVar12;
    puVar16 = puVar17;
LAB_005f6cfc:
    FUN_00850a04(puVar16 + 1);
  }
  else {
    if (DAT_0097ab70 != (ulong *)0x0) {
      if ((*DAT_0097ab70 & 1) != 0) {
                    /* try { // try from 005f65f8 to 006f6607 has its CatchHandler @ 005f6634 */
        FUN_002f188c(&local_a0,DAT_0097ab70[2],DAT_0097ab70[1]);
                    /* try { // try from 005f6608 to 006f665f has its CatchHandler @ 005f657c */
        uVar2 = local_a0 >> 1 & 0x7f;
        if ((local_a0 & 1) != 0) {
          uVar2 = uStack_98;
        }
        if (uVar2 != 0) goto LAB_005f65c0;
        goto LAB_005f6614;
      }
      local_90 = (void *)DAT_0097ab70[2];
      uStack_98 = DAT_0097ab70[1];
      local_a0 = *DAT_0097ab70;
                    /* catch() { ... } // from try @ 005f6608 with catch @ 005f657c */
      uVar2 = local_a0 >> 1 & 0x7f;
      if ((local_a0 & 1) != 0) {
        uVar2 = uStack_98;
      }
      if (uVar2 == 0) goto LAB_005f6614;
LAB_005f65c0:
      puVar12 = &DAT_0097a140;
      puVar16 = &DAT_0097a140;
      if (((DAT_0097a148 & 1) != 0) || (iVar7 = FUN_008508d4(), iVar7 == 0)) goto LAB_005f66f0;
      FUN_00600a18();
      puVar14 = &DAT_0097ada4;
      FUN_00600bfc(&DAT_0097ada4);
LAB_005f6cf4:
      *puVar12 = puVar14;
      puVar16 = puVar12;
      goto LAB_005f6cfc;
    }
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = (void *)0x0;
LAB_005f6614:
    if (DAT_00979de8 == '\x01') {
      puVar16 = &DAT_0097a158;
                    /* catch() { ... } // from try @ 005f65f8 with catch @ 005f6634 */
      if (((DAT_0097a160 & 1) == 0) && (iVar7 = FUN_008508d4(), iVar7 != 0)) {
        FUN_00600c54();
        puVar12 = (undefined8 *)&DAT_0097beb0;
        puVar17 = &DAT_0097a158;
        if (DAT_0097bf07 != '\0') {
          _DAT_0097beb0 = _DAT_0097beb0 ^ 0x67911dddb5db37ef;
          uRam000000000097beb8 = uRam000000000097beb8 ^ 0x67911dddb5db37ef;
          _DAT_0097bec0 = _DAT_0097bec0 ^ 0x67911dddb5db37ef;
          uRam000000000097bec8 = uRam000000000097bec8 ^ 0x67911dddb5db37ef;
          DAT_0097bf07 = '\0';
          _DAT_0097bed0 = _DAT_0097bed0 ^ 0x67911dddb5db37ef;
          uRam000000000097bed8 = uRam000000000097bed8 ^ 0x67911dddb5db37ef;
          _DAT_0097bee0 = _DAT_0097bee0 ^ 0x67911dddb5db37ef;
          uRam000000000097bee8 = uRam000000000097bee8 ^ 0x67911dddb5db37ef;
          DAT_0097bf04 = DAT_0097bf04 ^ 0xdd;
          _DAT_0097bef0 = _DAT_0097bef0 ^ 0x67911dddb5db37ef;
          uRam000000000097bef8 = uRam000000000097bef8 ^ 0x67911dddb5db37ef;
          DAT_0097bf05 = DAT_0097bf05 ^ 0x1d;
          DAT_0097bf00 = DAT_0097bf00 ^ 0xb5db37ef;
          DAT_0097bf06 = DAT_0097bf06 ^ 0x91;
          puVar12 = (undefined8 *)&DAT_0097beb0;
          puVar17 = puVar16;
        }
        goto LAB_005f6558;
      }
    }
    else {
      puVar12 = &DAT_0097a170;
      puVar16 = &DAT_0097a170;
      if (((DAT_0097a178 & 1) == 0) && (iVar7 = FUN_008508d4(), iVar7 != 0)) {
                    /* try { // try from 005f6ce0 to 006f6ce3 has its CatchHandler @ 005f6d1c */
        FUN_0060102c();
                    /* try { // try from 005f6ce4 to 006f6d33 has its CatchHandler @ 005f6c98 */
        puVar14 = &DAT_0097adff;
        FUN_00601224(&DAT_0097adff);
        goto LAB_005f6cf4;
      }
    }
  }
LAB_005f66f0:
  pcVar18 = (char *)*puVar16;
  pvVar10 = (void *)strlen(pcVar18);
  puVar13 = DAT_0097ab70;
  if ((void *)0xffffffffffffffef < pvVar10) {
    if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_80);
    }
    goto LAB_005f6e38;
  }
  if (pvVar10 < (void *)0x17) {
    puVar19 = (undefined1 *)((ulong)&local_80 | 1);
    local_80 = (void *)CONCAT71(local_80._1_7_,(char)((int)pvVar10 << 1));
    if (pvVar10 != (void *)0x0) goto LAB_005f676c;
    *puVar19 = 0;
    if (puVar13 == (ulong *)0x0) goto LAB_005f6788;
LAB_005f6730:
    if ((*puVar13 & 1) == 0) {
      local_b0 = (void *)puVar13[2];
      uStack_b8 = puVar13[1];
      local_c0 = *puVar13;
    }
    else {
      FUN_002f188c(&local_c0,puVar13[2],puVar13[1]);
    }
  }
  else {
    uVar2 = ((ulong)pvVar10 | 0xf) + 1;
    puVar19 = (undefined1 *)FUN_0086ab34(uVar2);
    local_80 = (void *)(uVar2 | 1);
    pvStack_78 = pvVar10;
    local_70 = puVar19;
LAB_005f676c:
    memmove(puVar19,pcVar18,(size_t)pvVar10);
    puVar13 = DAT_0097ab70;
    puVar19[(long)pvVar10] = 0;
    if (puVar13 != (ulong *)0x0) goto LAB_005f6730;
LAB_005f6788:
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = (void *)0x0;
  }
  FUN_005eee88(lVar9,&local_80,&DAT_0097ad40,0,&local_c0,DAT_00979fb0,DAT_00979fb8,DAT_00979fc0);
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if (((ulong)local_80 & 1) != 0) {
    free(local_70);
  }
  if (((bVar3 & 1) == 0) && ((local_a0 & 1) != 0)) {
    free(local_90);
  }
  FUN_00828d90(lVar9);
  iVar7 = DAT_00979e18;
  if ((DAT_00979de5 == 1) && (DAT_00979df4 == '\0')) {
    *(int *)(lVar9 + 0x58) = DAT_00979e18;
  }
  else {
    if (DAT_0097ab70 == (ulong *)0x0) {
      local_80 = (void *)0x0;
      pvStack_78 = (void *)0x0;
      local_70 = (undefined1 *)0x0;
    }
    else if ((*DAT_0097ab70 & 1) == 0) {
      local_70 = (undefined1 *)DAT_0097ab70[2];
      pvStack_78 = (void *)DAT_0097ab70[1];
      local_80 = (void *)*DAT_0097ab70;
    }
    else {
      FUN_002f188c(&local_80,DAT_0097ab70[2],DAT_0097ab70[1]);
    }
    pvVar10 = (void *)((ulong)local_80 >> 1 & 0x7f);
    if (((ulong)local_80 & 1) != 0) {
      pvVar10 = pvStack_78;
    }
    iVar7 = 2;
    if (pvVar10 != (void *)0x0) {
      iVar7 = 3;
    }
    *(int *)(lVar9 + 0x58) = iVar7;
    if (((ulong)local_80 & 1) != 0) {
      free(local_70);
      iVar7 = *(int *)(lVar9 + 0x58);
    }
  }
  if (iVar7 - 1U < 3) {
    if ((*(byte *)(lVar9 + 0x60) & 1) == 0) {
      *(undefined2 *)(lVar9 + 0x60) = 0;
    }
    else {
      **(undefined1 **)(lVar9 + 0x70) = 0;
                    /* catch() { ... } // from try @ 005f6974 with catch @ 005f68e8 */
      *(undefined8 *)(lVar9 + 0x68) = 0;
    }
  }
  else {
    *(undefined4 *)(lVar9 + 0x58) = 4;
    FUN_00826250(lVar9 + 0x60,&DAT_0097ad40);
  }
  DAT_00979df8 = *(int *)(lVar9 + 0x58) == 1;
  bVar6 = DAT_00979de5 == 1;
  *(undefined1 *)(lVar9 + 0x11b) = DAT_00979df8;
  if ((bVar6) && (DAT_00979df4 == '\0')) {
    local_80 = (void *)0x0;
    pvStack_78 = (void *)0x0;
    local_70 = (undefined1 *)0x0;
    bVar3 = *(byte *)(lVar9 + 0x100);
  }
  else {
    if (((param_1 & 1) == 0) && (DAT_00979de8 != '\x01')) {
      puVar16 = &DAT_0097a1a0;
      if (((DAT_0097a1a8 & 1) == 0) && (iVar7 = FUN_008508d4(), iVar7 != 0)) {
        FUN_0060137c();
                    /* try { // try from 005f6c44 to 006f6c47 has its CatchHandler @ 005f6c80 */
                    /* try { // try from 005f6c48 to 006f6c97 has its CatchHandler @ 005f6bfc */
        puVar14 = &DAT_0097bdf0;
        if (DAT_0097be43 != '\0') {
          DAT_0097be43 = '\0';
                    /* catch() { ... } // from try @ 005f6c44 with catch @ 005f6c80 */
          _DAT_0097bdf0 = _DAT_0097bdf0 ^ 0xf7875ff7f9b385e7;
          uRam000000000097bdf8 = uRam000000000097bdf8 ^ 0xf7875ff7f9b385e7;
          _DAT_0097be00 = _DAT_0097be00 ^ 0xf7875ff7f9b385e7;
          uRam000000000097be08 = uRam000000000097be08 ^ 0xf7875ff7f9b385e7;
          DAT_0097be40 = DAT_0097be40 ^ 0xe7;
          DAT_0097be41 = DAT_0097be41 ^ 0x85;
                    /* catch() { ... } // from try @ 005f6ce4 with catch @ 005f6c98 */
          DAT_0097be42 = DAT_0097be42 ^ 0xb3;
          _DAT_0097be10 = _DAT_0097be10 ^ 0xf7875ff7f9b385e7;
          uRam000000000097be18 = uRam000000000097be18 ^ 0xf7875ff7f9b385e7;
          _DAT_0097be20 = _DAT_0097be20 ^ 0xf7875ff7f9b385e7;
          uRam000000000097be28 = uRam000000000097be28 ^ 0xf7875ff7f9b385e7;
          _DAT_0097be30 = _DAT_0097be30 ^ 0xf7875ff7f9b385e7;
          uRam000000000097be38 = uRam000000000097be38 ^ 0xf7875ff7f9b385e7;
        }
LAB_005f6cc8:
        *puVar16 = puVar14;
        FUN_00850a04(puVar16 + 1);
      }
    }
    else {
      puVar16 = &DAT_0097a188;
                    /* catch() { ... } // from try @ 005f6964 with catch @ 005f69a0 */
      if (((DAT_0097a190 & 1) == 0) && (iVar7 = FUN_008508d4(), iVar7 != 0)) {
        FUN_00601298();
        puVar14 = &DAT_0097c6f0;
        if (DAT_0097c7d8 != '\0') {
          _DAT_0097c6f0 = _DAT_0097c6f0 ^ 0x170121eb0157a355;
          uRam000000000097c6f8 = uRam000000000097c6f8 ^ 0x170121eb0157a355;
          _DAT_0097c700 = _DAT_0097c700 ^ 0x170121eb0157a355;
          uRam000000000097c708 = uRam000000000097c708 ^ 0x170121eb0157a355;
          DAT_0097c7d8 = '\0';
          _DAT_0097c710 = _DAT_0097c710 ^ 0x170121eb0157a355;
          uRam000000000097c718 = uRam000000000097c718 ^ 0x170121eb0157a355;
          _DAT_0097c720 = _DAT_0097c720 ^ 0x170121eb0157a355;
          uRam000000000097c728 = uRam000000000097c728 ^ 0x170121eb0157a355;
          _DAT_0097c740 = _DAT_0097c740 ^ 0x170121eb0157a355;
          uRam000000000097c748 = uRam000000000097c748 ^ 0x170121eb0157a355;
          _DAT_0097c730 = _DAT_0097c730 ^ 0x170121eb0157a355;
          uRam000000000097c738 = uRam000000000097c738 ^ 0x170121eb0157a355;
          _DAT_0097c750 = _DAT_0097c750 ^ 0x170121eb0157a355;
          uRam000000000097c758 = uRam000000000097c758 ^ 0x170121eb0157a355;
          _DAT_0097c760 = _DAT_0097c760 ^ 0x170121eb0157a355;
          uRam000000000097c768 = uRam000000000097c768 ^ 0x170121eb0157a355;
          _DAT_0097c770 = _DAT_0097c770 ^ 0x170121eb0157a355;
          uRam000000000097c778 = uRam000000000097c778 ^ 0x170121eb0157a355;
          _DAT_0097c780 = _DAT_0097c780 ^ 0x170121eb0157a355;
          uRam000000000097c788 = uRam000000000097c788 ^ 0x170121eb0157a355;
          _DAT_0097c790 = _DAT_0097c790 ^ 0x170121eb0157a355;
          uRam000000000097c798 = uRam000000000097c798 ^ 0x170121eb0157a355;
          _DAT_0097c7a0 = _DAT_0097c7a0 ^ 0x170121eb0157a355;
          uRam000000000097c7a8 = uRam000000000097c7a8 ^ 0x170121eb0157a355;
          DAT_0097c7d0 = DAT_0097c7d0 ^ 0x170121eb0157a355;
          _DAT_0097c7b0 = _DAT_0097c7b0 ^ 0x170121eb0157a355;
          uRam000000000097c7b8 = uRam000000000097c7b8 ^ 0x170121eb0157a355;
          _DAT_0097c7c0 = _DAT_0097c7c0 ^ 0x170121eb0157a355;
          uRam000000000097c7c8 = uRam000000000097c7c8 ^ 0x170121eb0157a355;
        }
        goto LAB_005f6cc8;
      }
    }
    pcVar18 = (char *)*puVar16;
    pvVar10 = (void *)strlen(pcVar18);
    if ((void *)0xffffffffffffffef < pvVar10) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_80);
      }
      goto LAB_005f6e38;
    }
    if (pvVar10 < (void *)0x17) {
      puVar19 = (undefined1 *)((ulong)&local_80 | 1);
      local_80 = (void *)CONCAT71(local_80._1_7_,(char)((int)pvVar10 << 1));
      if (pvVar10 == (void *)0x0) {
        *puVar19 = 0;
        bVar3 = *(byte *)(lVar9 + 0x100);
        goto joined_r0x005f6bc0;
      }
    }
    else {
      uVar2 = ((ulong)pvVar10 | 0xf) + 1;
      puVar19 = (undefined1 *)FUN_0086ab34(uVar2);
      local_80 = (void *)(uVar2 | 1);
      pvStack_78 = pvVar10;
      local_70 = puVar19;
    }
    memmove(puVar19,pcVar18,(size_t)pvVar10);
    puVar19[(long)pvVar10] = 0;
    bVar3 = *(byte *)(lVar9 + 0x100);
  }
joined_r0x005f6bc0:
  if ((bVar3 & 1) != 0) {
    free(*(void **)(lVar9 + 0x110));
  }
  *(void **)(lVar9 + 0x108) = pvStack_78;
  *(void **)(lVar9 + 0x100) = local_80;
  *(undefined1 **)(lVar9 + 0x110) = local_70;
  FUN_00828dbc(lVar9);
  if (DAT_00979de5 == 1) {
                    /* try { // try from 005f6964 to 006f6973 has its CatchHandler @ 005f69a0 */
    FUN_005f1d3c(lVar9,DAT_00979fc8,7,&DAT_0097ad40,0);
                    /* try { // try from 005f6974 to 006f69cb has its CatchHandler @ 005f68e8 */
  }
  else {
    FUN_005ef390(&local_80);
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = (void *)0x0;
    FUN_005f1d3c(lVar9,DAT_00979fc8,5,&local_c0,&local_80);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    pvVar5 = local_80;
    pvVar10 = pvStack_78;
    if (local_80 != (void *)0x0) {
      for (; pvVar10 != pvVar5; pvVar10 = (void *)((long)pvVar10 + -0x20)) {
        if ((*(byte *)((long)pvVar10 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar10 + -8));
        }
      }
      pvStack_78 = pvVar5;
      free(local_80);
    }
  }
  DAT_00979df4 = '\0';
  DAT_00979de5 = 0;
  FUN_00828d90(lVar9);
  uVar11 = *(undefined8 *)(lVar9 + 0x2b8);
  *(undefined8 *)(lVar9 + 0x2b8) = 0;
  FUN_00511cb0(uVar11);
  FUN_00828dbc(lVar9);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_005f6e38:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004f6e3c | FUN_005f6e3c */

void FUN_005f6e3c(undefined8 *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  ulong *puVar4;
  int iVar5;
  ulong *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *local_a8;
  ulong *local_a0;
  ulong *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  long local_68;
  
                    /* try { // try from 005f6e50 to 006f6e5f has its CatchHandler @ 005f6e8c */
                    /* try { // try from 005f6e60 to 006f6eb7 has its CatchHandler @ 005f6dd0 */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar1 = (ulong *)*param_1;
  puVar2 = (ulong *)param_1[1];
                    /* catch() { ... } // from try @ 005f6e50 with catch @ 005f6e8c */
  if ((((puVar2 < puVar1) || (0x2000 < (ulong)((long)puVar2 - (long)puVar1))) ||
      (((long)puVar2 - (long)puVar1 & 7U) != 0)) ||
     ((puVar1 == (ulong *)0x0 && (puVar2 != (ulong *)0x0)))) {
    uVar8 = FUN_0086ac5c(0x10);
    uVar9 = FUN_00601738();
    FUN_008257ac(uVar8,uVar9);
    if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
  else {
    puVar6 = (ulong *)FUN_0086ab34(0x10);
    local_98 = puVar6 + 2;
    *puVar6 = (ulong)puVar1;
    puVar6[1] = (ulong)puVar2;
    puVar19 = local_98;
    puVar10 = DAT_0097ad28;
    for (; local_a8 = puVar6, DAT_0097ad28 = puVar10, local_a0 = puVar19, puVar1 < puVar2;
        puVar1 = puVar1 + 1) {
      uVar18 = *puVar1;
      if (local_98 <= puVar19) {
        lVar16 = (long)puVar19 - (long)puVar6 >> 3;
        uVar20 = lVar16 + 1;
        if (uVar20 >> 0x3d == 0) {
          uVar12 = (long)local_98 - (long)puVar6 >> 2;
          if (uVar12 <= uVar20) {
            uVar12 = uVar20;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)puVar6)) {
            uVar12 = 0x1fffffffffffffff;
          }
          if (uVar12 == 0) {
            lVar17 = 0;
            puVar10 = (ulong *)(lVar16 * 8);
            lVar16 = (long)puVar19 - (long)puVar6;
            puVar11 = puVar10 + 1;
            *puVar10 = uVar18;
                    /* catch() { ... } // from try @ 005f70cc with catch @ 005f7108 */
            if (lVar16 != 0) goto LAB_005f6f34;
LAB_005f710c:
            local_98 = (ulong *)(lVar17 + uVar12 * 8);
            local_a8 = puVar10;
          }
          else {
            if (uVar12 >> 0x3d != 0) {
              if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
              goto LAB_005f7360;
            }
            lVar17 = FUN_0086ab34(uVar12 << 3);
            puVar10 = (ulong *)(lVar17 + lVar16 * 8);
            lVar16 = (long)puVar19 - (long)puVar6;
            puVar11 = puVar10 + 1;
            *puVar10 = uVar18;
            if (lVar16 == 0) goto LAB_005f710c;
LAB_005f6f34:
            local_a8 = puVar10;
            if ((lVar16 - 8U < 0x38) ||
               ((ulong)((long)puVar19 + (-((long)puVar19 - (long)puVar6) - lVar17)) < 0x20)) {
LAB_005f6fa0:
              do {
                puVar19 = puVar19 + -1;
                local_a8 = local_a8 + -1;
                *local_a8 = *puVar19;
              } while (puVar19 != puVar6);
            }
            else {
              puVar15 = puVar19 + -2;
              uVar20 = (lVar16 - 8U >> 3) + 1;
              uVar14 = uVar20 & 0x3ffffffffffffffc;
              puVar19 = puVar19 + -uVar14;
              local_a8 = puVar10 + -uVar14;
              puVar10 = puVar10 + -2;
              uVar13 = uVar14;
              do {
                puVar4 = puVar15 + -1;
                uVar23 = puVar15[-2];
                uVar22 = puVar15[1];
                uVar21 = *puVar15;
                uVar13 = uVar13 - 4;
                puVar15 = puVar15 + -4;
                puVar10[-1] = *puVar4;
                puVar10[-2] = uVar23;
                puVar10[1] = uVar22;
                *puVar10 = uVar21;
                puVar10 = puVar10 + -4;
              } while (uVar13 != 0);
              if (uVar20 != uVar14) goto LAB_005f6fa0;
            }
            local_98 = (ulong *)(lVar17 + uVar12 * 8);
          }
          if (puVar6 != (ulong *)0x0) {
            local_a0 = puVar11;
            free(puVar6);
          }
          goto LAB_005f6fc8;
        }
LAB_005f7270:
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_003d8f2c(&local_a8);
LAB_005f728c:
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
        }
        goto LAB_005f7360;
      }
      puVar11 = puVar19 + 1;
      *puVar19 = uVar18;
LAB_005f6fc8:
      puVar19 = local_a8;
      if (uVar18 == 0) {
        uVar20 = 0;
        if (puVar11 < local_98) goto LAB_005f6fe0;
LAB_005f6ffc:
        lVar16 = (long)puVar11 - (long)local_a8;
        lVar17 = lVar16 >> 3;
        uVar12 = lVar17 + 1;
        local_a0 = puVar11;
        if (uVar12 >> 0x3d != 0) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
            FUN_003d8f2c(&local_a8);
            goto LAB_005f7270;
          }
          goto LAB_005f7360;
        }
        uVar13 = (long)local_98 - (long)local_a8 >> 2;
        if (uVar13 <= uVar12) {
          uVar13 = uVar12;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)local_a8)) {
          uVar13 = 0x1fffffffffffffff;
        }
        if (uVar13 == 0) {
          lVar7 = 0;
          puVar10 = (ulong *)(lVar17 * 8);
          lVar17 = (long)puVar11 - (long)local_a8;
          puVar6 = puVar10 + 1;
                    /* catch() { ... } // from try @ 005f71c0 with catch @ 005f7134 */
          *puVar10 = uVar20;
          if (lVar17 != 0) goto LAB_005f7058;
LAB_005f713c:
          local_98 = (ulong *)(lVar7 + uVar13 * 8);
          local_a8 = puVar10;
        }
        else {
          if (uVar13 >> 0x3d != 0) goto LAB_005f728c;
          lVar7 = FUN_0086ab34(uVar13 << 3);
          puVar10 = (ulong *)(lVar7 + lVar17 * 8);
          lVar17 = (long)puVar11 - (long)puVar19;
          puVar6 = puVar10 + 1;
                    /* catch() { ... } // from try @ 005f70dc with catch @ 005f704c */
          *puVar10 = uVar20;
          if (lVar17 == 0) goto LAB_005f713c;
LAB_005f7058:
          if ((lVar17 - 8U < 0x38) || ((ulong)((long)puVar11 + (-lVar16 - lVar7)) < 0x20)) {
LAB_005f7080:
            do {
              puVar11 = puVar11 + -1;
              local_a8 = puVar10 + -1;
              *local_a8 = *puVar11;
              puVar10 = local_a8;
            } while (puVar11 != puVar19);
          }
          else {
            puVar15 = puVar11 + -2;
            uVar20 = (lVar17 - 8U >> 3) + 1;
            uVar14 = uVar20 & 0x3ffffffffffffffc;
            puVar11 = puVar11 + -uVar14;
            local_a8 = puVar10 + -uVar14;
            puVar10 = puVar10 + -2;
            uVar12 = uVar14;
            do {
              puVar4 = puVar15 + -1;
              uVar23 = puVar15[-2];
              uVar22 = puVar15[1];
              uVar21 = *puVar15;
              uVar12 = uVar12 - 4;
              puVar15 = puVar15 + -4;
              puVar10[-1] = *puVar4;
              puVar10[-2] = uVar23;
              puVar10[1] = uVar22;
              *puVar10 = uVar21;
              puVar10 = puVar10 + -4;
            } while (uVar12 != 0);
            puVar10 = local_a8;
            if (uVar20 != uVar14) goto LAB_005f7080;
          }
          local_98 = (ulong *)(lVar7 + uVar13 * 8);
        }
        if (puVar19 != (ulong *)0x0) {
          local_a0 = puVar6;
          free(puVar19);
        }
      }
      else {
        uVar20 = *(ulong *)(uVar18 + 8);
        if (local_98 <= puVar11) goto LAB_005f6ffc;
LAB_005f6fe0:
        puVar6 = puVar11 + 1;
        *puVar11 = uVar20;
      }
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      local_80 = 0;
      if (uVar18 != 0) {
        uStack_88 = *(undefined8 *)(uVar18 + 0x20);
        local_90 = *(undefined8 *)(uVar18 + 0x18);
        local_80 = *(undefined8 *)(uVar18 + 0x48);
        uStack_78 = *(undefined8 *)(uVar18 + 0x50);
                    /* try { // try from 005f70cc to 006f70db has its CatchHandler @ 005f7108 */
      }
      local_a0 = puVar6;
                    /* try { // try from 005f70dc to 006f7133 has its CatchHandler @ 005f704c */
      FUN_00601a20(&local_a8,puVar6,&local_90,auStack_70,4);
      puVar19 = local_a0;
      puVar6 = local_a8;
      puVar10 = DAT_0097ad28;
    }
                    /* try { // try from 005f71b0 to 006f71bf has its CatchHandler @ 005f71ec */
                    /* try { // try from 005f71c0 to 006f7217 has its CatchHandler @ 005f7134 */
    if (((long)puVar19 - (long)puVar6 != (long)DAT_0097ad30 - (long)puVar10) ||
       (iVar5 = memcmp(puVar6,puVar10,(long)puVar19 - (long)puVar6), iVar5 != 0)) {
      DAT_0097ad30 = puVar19;
      if (puVar10 != (ulong *)0x0) {
        DAT_0097ad30 = puVar10;
        free(puVar10);
                    /* catch() { ... } // from try @ 005f71b0 with catch @ 005f71ec */
        puVar6 = local_a8;
        DAT_0097ad30 = local_a0;
      }
      DAT_0097ad38 = local_98;
      local_a0 = (ulong *)0x0;
      local_98 = (ulong *)0x0;
      local_a8 = (ulong *)0x0;
      DAT_0097ad28 = puVar6;
      FUN_005f2284();
      puVar6 = local_a8;
    }
    if (puVar6 != (ulong *)0x0) {
      local_a0 = puVar6;
      free(puVar6);
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
  }
LAB_005f7360:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004f7364 | FUN_005f7364 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005f7364(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005f7408 with catch @ 005f7374 */
  if (((DAT_0097a1d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a1d8), iVar1 != 0)) {
    FUN_00601d24();
    if (DAT_0097bd80 != '\0') {
      DAT_0097bd80 = '\0';
      _DAT_0097bd30 = _DAT_0097bd30 ^ 0xdfe3f5bf6bef39cd;
      uRam000000000097bd38 = uRam000000000097bd38 ^ 0xdfe3f5bf6bef39cd;
      _DAT_0097bd40 = _DAT_0097bd40 ^ 0xdfe3f5bf6bef39cd;
      uRam000000000097bd48 = uRam000000000097bd48 ^ 0xdfe3f5bf6bef39cd;
      _DAT_0097bd50 = _DAT_0097bd50 ^ 0xdfe3f5bf6bef39cd;
      uRam000000000097bd58 = uRam000000000097bd58 ^ 0xdfe3f5bf6bef39cd;
      _DAT_0097bd60 = _DAT_0097bd60 ^ 0xdfe3f5bf6bef39cd;
      uRam000000000097bd68 = uRam000000000097bd68 ^ 0xdfe3f5bf6bef39cd;
      _DAT_0097bd70 = _DAT_0097bd70 ^ 0xdfe3f5bf6bef39cd;
      uRam000000000097bd78 = uRam000000000097bd78 ^ 0xdfe3f5bf6bef39cd;
                    /* try { // try from 005f73f8 to 006f7407 has its CatchHandler @ 005f7434 */
    }
    DAT_0097a1d0 = &DAT_0097bd30;
                    /* try { // try from 005f7408 to 006f745f has its CatchHandler @ 005f7374 */
    FUN_00850a04(&DAT_0097a1d8);
    return DAT_0097a1d0;
  }
  return DAT_0097a1d0;
}


/* ELF VA 0x004f743c | FUN_005f743c */

/* WARNING: Removing unreachable block (ram,0x005f7d28) */
/* WARNING: Removing unreachable block (ram,0x005f87c4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f743c(ulong *param_1)

{
  void **ppvVar1;
  size_t sVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  long **pplVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  void *pvVar15;
  byte *pbVar16;
  size_t sVar17;
  ulong *puVar18;
  void *pvVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  char *pcVar23;
  uint uVar24;
  long **pplVar25;
  long *plVar26;
  long lVar27;
  ulong uVar28;
  char *pcVar29;
  long **pplVar30;
  long *plVar31;
  long *plVar32;
  long *plVar33;
  long *plVar34;
  ulong uVar35;
  long *plVar36;
  long *plVar37;
  long *plVar38;
  undefined4 uVar39;
  undefined8 *puVar40;
  long *plVar41;
  ulong uVar42;
  long **pplVar43;
  ulong uVar44;
  ulong uVar45;
  undefined8 *__src;
  undefined2 uVar46;
  ulong local_240;
  size_t sStack_238;
  long *local_230;
  ulong local_220;
  undefined8 uStack_218;
  void *local_210;
  ulong local_208;
  ulong uStack_200;
  void *local_1f8;
  ulong local_1f0;
  ulong uStack_1e8;
  void *local_1e0;
  byte local_1d8 [8];
  undefined8 uStack_1d0;
  void *local_1c8;
  ulong local_1c0;
  size_t sStack_1b8;
  char *local_1b0;
  long local_1a8;
  ulong local_1a0;
  ulong local_198;
  void *local_190;
  long ***local_188;
  long **local_180;
  void *local_178;
  long *local_170;
  long **local_168;
  long *plStack_160;
  long *plStack_158;
  long local_150;
  long lStack_148;
  ulong local_140;
  long lStack_138;
  void *local_130;
  ulong uStack_128;
  long local_120;
  void *pvStack_118;
  ulong local_110;
  long lStack_108;
  void *local_100;
  ulong uStack_f8;
  long local_f0;
  void *pvStack_e8;
  long lStack_e0;
  long local_d8;
  long *plStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  bool bStack_bf;
  undefined1 uStack_be;
  undefined5 uStack_bd;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined5 uStack_7f;
  undefined2 uStack_7a;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar20 = *param_1;
  uVar44 = param_1[1];
  uVar4 = uVar44 - uVar20;
  if ((((uVar44 < uVar20) || ((uVar4 & 7) != 0)) || (0x2000 < uVar4)) ||
     ((uVar20 == 0 && (uVar44 != 0)))) {
    uVar21 = FUN_0086ac5c(0x10);
    uVar22 = FUN_006020b8();
    FUN_008257ac(uVar21,uVar22);
    if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar21,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_005f8f94;
  }
  if (DAT_0097c618 == '\0') {
    local_168 = (long **)((ulong)local_168 & 0xffffffffffffff00);
    local_120 = 0;
    pvStack_118 = (void *)CONCAT44(pvStack_118._4_4_,0x3f800000);
    plStack_158 = (long *)0x0;
    plStack_160 = (long *)0x0;
    lStack_148 = 0;
    local_150 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (void *)0x0;
    lStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    local_100 = (void *)0x0;
    local_f0 = CONCAT44(local_f0._4_4_,0x3f800000);
    lStack_e0 = 0;
    pvStack_e8 = (void *)0x0;
    plStack_d0 = (long *)0x0;
    local_d8 = 0;
    uStack_c8 = 0x3f800000;
    uStack_b8 = 0;
    uStack_c0 = 0;
    bStack_bf = false;
    uStack_be = 0;
    uStack_bd = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    FUN_005fc2a8(&local_168);
    FUN_005e2d58(&local_168);
    DAT_0097c618 = '\x01';
    DAT_00979de1 = 1;
    lVar12 = FUN_00823060();
  }
  else {
    lVar12 = FUN_00823060();
  }
  if (DAT_0097c620 < uVar4 >> 3) {
    uVar44 = 0;
    plVar41 = (long *)((ulong)&local_168 | 1);
    plVar26 = (long *)((ulong)&local_240 | 1);
    do {
      pplVar25 = *(long ***)(uVar20 + DAT_0097c620 * 8);
      if (pplVar25 != (long **)0x0) {
        plVar32 = pplVar25[1];
        FUN_00603770(local_1d8,pplVar25 + 0x10);
        FUN_007279a0(&local_1f0,local_1d8);
        if ((local_1d8[0] & 1) == 0) {
          local_220 = (ulong)local_1d8[0];
          uStack_218 = uStack_1d0;
          local_210 = local_1c8;
        }
        else {
          FUN_002f188c(&local_220,local_1c8,uStack_1d0);
        }
        FUN_007274b0(&local_208,&local_220,0);
        if ((local_220 & 1) != 0) {
          free(local_210);
        }
        uVar13 = FUN_00602154(&local_208);
        puVar18 = &local_208;
        if ((uVar13 & 1) == 0) {
          puVar18 = &local_1f0;
        }
        if ((*puVar18 & 1) == 0) {
          sStack_238 = puVar18[1];
          local_240 = *puVar18;
          local_230 = (long *)puVar18[2];
        }
        else {
          bVar9 = (uVar13 & 1) == 0;
          ppvVar1 = &local_1f8;
          if (bVar9) {
            ppvVar1 = &local_1e0;
          }
          puVar18 = &uStack_200;
          if (bVar9) {
            puVar18 = &uStack_1e8;
          }
          FUN_002f188c(&local_240,*ppvVar1,*puVar18);
        }
        bVar10 = FUN_00602358(&local_1f0,&DAT_0097acc8);
        if ((plVar32 != (long *)0x0 & bVar10) == 0) {
          uVar24 = 4;
        }
        else if (DAT_0097c630 < 2) {
          do {
                    /* catch() { ... } // from try @ 005f7834 with catch @ 005f7708 */
            uVar13 = *(ulong *)(*(long *)(&DAT_001990c8 + DAT_0097c630 * 8) + (long)(pplVar25 + 1));
            if ((0x100000 < uVar13) ||
               ((lVar27 = *(long *)(*(long *)(&DAT_001990c8 + DAT_0097c630 * 8) + (long)pplVar25),
                lVar27 == 0 && (uVar13 != 0)))) {
              uVar21 = FUN_0086ac5c(0x10);
              uVar22 = FUN_00603d48(&local_168);
              FUN_008257ac(uVar21,uVar22);
LAB_005f9348:
              if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar21,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_005f8f94;
            }
            for (; DAT_0097c638 < uVar13; DAT_0097c638 = DAT_0097c638 + 1) {
              uVar44 = uVar44 + 1;
              if (0x2000 < uVar44) {
LAB_005f8abc:
                uVar24 = 1;
                goto joined_r0x005f8ac4;
              }
              if ((uVar44 & 0x1f) == 0) {
                lVar14 = FUN_00823060();
                if (lVar12 + 1000000 <= lVar14) goto LAB_005f8abc;
                puVar40 = *(undefined8 **)(lVar27 + DAT_0097c638 * 8);
              }
              else {
                puVar40 = *(undefined8 **)(lVar27 + DAT_0097c638 * 8);
              }
              if (puVar40 != (undefined8 *)0x0) {
                uVar42 = 0;
LAB_005f77ec:
                if (uVar42 == 300000) {
                  uVar21 = FUN_0086ac5c(0x10);
                  uVar22 = FUN_00603c10();
                  FUN_008257ac(uVar21,uVar22);
                  goto LAB_005f9348;
                }
                bVar9 = uVar42 < DAT_0097c640;
                uVar42 = uVar42 + 1;
                if (bVar9) goto LAB_005f77e4;
                uVar44 = uVar44 + 1;
                if ((0x2000 < uVar44) ||
                   (((uVar44 & 0x1f) == 0 && (lVar14 = FUN_00823060(), lVar12 + 1000000 <= lVar14)))
                   ) goto LAB_005f8abc;
                    /* try { // try from 005f7834 to 006f7873 has its CatchHandler @ 005f7708 */
                DAT_0097c628 = DAT_0097c628 + 1;
                DAT_0097c640 = uVar42;
                if (600000 < DAT_0097c628) {
                  uVar21 = FUN_0086ac5c(0x10);
                  uVar22 = FUN_00603cac();
                  FUN_008257ac(uVar21,uVar22);
                  goto LAB_005f9348;
                }
                local_170 = (long *)puVar40[3];
                    /* catch() { ... } // from try @ 005f7738 with catch @ 005f7854 */
                    /* catch() { ... } // from try @ 005f7764 with catch @ 005f7858 */
                if (local_170 == (long *)0x0) goto LAB_005f77e4;
                if ((long)*(char *)((long)puVar40 + 0x17) < 0) {
                  __src = (undefined8 *)*puVar40;
                  uVar45 = puVar40[1];
                  if (uVar45 < 0x401) goto LAB_005f7888;
LAB_005f9308:
                  uVar21 = FUN_0086ac5c(0x10);
                  uVar22 = FUN_006038d4(&local_168);
                  FUN_008257ac(uVar21,uVar22);
                  goto LAB_005f9348;
                }
                uVar45 = 0x17 - (long)*(char *)((long)puVar40 + 0x17);
                __src = puVar40;
                if (0x400 < uVar45) goto LAB_005f9308;
LAB_005f7888:
                if ((uVar45 != 0) && (__src == (undefined8 *)0x0)) goto LAB_005f9308;
                if (uVar45 == 0) {
                  local_1a0 = 0;
                  local_198 = 0;
                  local_190 = (void *)0x0;
                }
                else {
                  if (uVar45 < 0x17) {
                    local_1a0 = CONCAT71(local_1a0._1_7_,(char)((int)uVar45 << 1));
                    pvVar15 = (void *)((ulong)&local_1a0 | 1);
                  }
                  else {
                    uVar28 = (uVar45 | 0xf) + 1;
                    pvVar15 = (void *)FUN_0086ab34(uVar28);
                    local_1a0 = uVar28 | 1;
                    local_198 = uVar45;
                    local_190 = pvVar15;
                  }
                  memmove(pvVar15,__src,uVar45);
                  *(undefined1 *)((long)pvVar15 + uVar45) = 0;
                }
                FUN_007274b0(&local_188,&local_1a0,0);
                if ((local_1a0 & 1) != 0) {
                  free(local_190);
                }
                plVar32 = local_170;
                pplVar43 = (long **)(ulong)((byte)local_188 >> 1);
                if (((ulong)local_188 & 1) != 0) {
                  pplVar43 = local_180;
                }
                if (pplVar43 == (long **)0x0) goto LAB_005f89bc;
                if (DAT_0097acd0 != (long *)0x0) {
                  plVar36 = DAT_0097acd0;
                  uVar45 = (ulong)((byte)local_1f0 >> 1);
                  pvVar15 = (void *)((ulong)&local_1f0 | 1);
                  if (((byte)local_1f0 & 1) != 0) {
                    uVar45 = uStack_1e8;
                    pvVar15 = local_1e0;
                  }
                  do {
                    /* catch() { ... } // from try @ 005f79f0 with catch @ 005f7964 */
                    uVar28 = (ulong)(*(byte *)(plVar36 + 4) >> 1);
                    pvVar19 = (void *)((long)plVar36 + 0x21);
                    if ((*(byte *)(plVar36 + 4) & 1) != 0) {
                      uVar28 = plVar36[5];
                      pvVar19 = (void *)plVar36[6];
                    }
                    sVar2 = uVar28;
                    if (uVar45 <= uVar28) {
                      sVar2 = uVar45;
                    }
                    iVar11 = memcmp(pvVar15,pvVar19,sVar2);
                    bVar9 = uVar45 < uVar28;
                    if (iVar11 != 0) {
                      bVar9 = iVar11 < 0;
                    }
                    if (!bVar9) {
                      iVar11 = memcmp(pvVar19,pvVar15,sVar2);
                      bVar9 = uVar28 < uVar45;
                      if (iVar11 != 0) {
                        bVar9 = iVar11 < 0;
                      }
                      if (!bVar9) {
                    /* try { // try from 005f79f0 to 006f7a47 has its CatchHandler @ 005f7964 */
                        iVar11 = FUN_00826168(&local_208,0,8,"neizzir/");
                        bVar9 = iVar11 != 0;
                        goto LAB_005f7a14;
                      }
                      plVar36 = plVar36 + 1;
                    }
                    plVar36 = (long *)*plVar36;
                  } while (plVar36 != (long *)0x0);
                }
                bVar9 = false;
                    /* try { // try from 005f79e0 to 006f79ef has its CatchHandler @ 005f7a1c */
LAB_005f7a14:
                    /* catch() { ... } // from try @ 005f79e0 with catch @ 005f7a1c */
                FUN_006044fc(&DAT_0097c6c0,&local_240,&local_188,plVar32,bVar9);
                lVar14 = 0;
                if (DAT_0097ab80 != (long **)0x0) {
                  lVar14 = FUN_00728844(DAT_0097ab80,&local_188,&local_240);
                }
                local_1a8 = lVar14;
                if (((((((char)DAT_00979de3 == '\x01') && (DAT_00979dec != '\0')) &&
                      ((DAT_00979de5 & 1) == 0)) &&
                     (uVar45 = FUN_00604708(&local_188), (uVar45 & 1) != 0)) &&
                    ((DAT_0097aba0 == (long **)0x0 ||
                     (lVar14 = FUN_00728844(DAT_0097aba0,&local_188,&local_240), lVar14 == 0)))) &&
                   (uVar45 = local_240, local_170[5] != 0)) {
                  sVar2 = local_240 >> 1 & 0x7f;
                  if ((local_240 & 1) != 0) {
                    sVar2 = sStack_238;
                  }
                  plVar32 = (long *)(sVar2 + 1);
                  if ((long *)0xffffffffffffffef < plVar32) {
                    if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(&local_168);
                    }
                    goto LAB_005f8f94;
                  }
                  if (plVar32 < (long *)0x17) {
                    plStack_160 = (long *)0x0;
                    plStack_158 = (long *)0x0;
                    local_168 = (long **)(ulong)(byte)((int)plVar32 << 1);
                    plVar36 = plVar41;
                    if (sVar2 != 0) goto LAB_005f7b00;
                  }
                  else {
                    uVar28 = ((ulong)plVar32 | 0xf) + 1;
                    plVar36 = (long *)FUN_0086ab34(uVar28);
                    local_168 = (long **)(uVar28 | 1);
                    plStack_160 = plVar32;
                    plStack_158 = plVar36;
LAB_005f7b00:
                    plVar32 = plVar26;
                    if ((uVar45 & 1) != 0) {
                      plVar32 = local_230;
                    }
                    memmove(plVar36,plVar32,sVar2);
                  }
                  *(undefined2 *)((long)plVar36 + sVar2) = 0x3a;
                  pvVar15 = (void *)((ulong)&local_188 | 1);
                  pplVar43 = (long **)((ulong)local_188 >> 1 & 0x7f);
                  if (((ulong)local_188 & 1) != 0) {
                    pvVar15 = local_178;
                    pplVar43 = local_180;
                  }
                  pbVar16 = (byte *)FUN_0081b7f0(&local_168,pvVar15,pplVar43);
                  local_90 = *(long **)(pbVar16 + 2);
                  bVar10 = *pbVar16;
                  bVar3 = pbVar16[1];
                  uStack_88._0_6_ = (undefined6)*(undefined8 *)(pbVar16 + 10);
                  uVar21 = *(undefined8 *)(pbVar16 + 0x10);
                  uStack_88._6_2_ = (undefined2)uVar21;
                  uStack_80 = (undefined1)((ulong)uVar21 >> 0x10);
                  uStack_7f = (undefined5)((ulong)uVar21 >> 0x18);
                    /* catch() { ... } // from try @ 005f7bf0 with catch @ 005f7b64 */
                  pbVar16[8] = 0;
                  pbVar16[9] = 0;
                  pbVar16[10] = 0;
                  pbVar16[0xb] = 0;
                  pbVar16[0xc] = 0;
                  pbVar16[0xd] = 0;
                  pbVar16[0xe] = 0;
                  pbVar16[0xf] = 0;
                  pbVar16[0x10] = 0;
                  pbVar16[0x11] = 0;
                  pbVar16[0x12] = 0;
                  pbVar16[0x13] = 0;
                  pbVar16[0x14] = 0;
                  pbVar16[0x15] = 0;
                  pbVar16[0x16] = 0;
                  pbVar16[0x17] = 0;
                  pbVar16[0] = 0;
                  pbVar16[1] = 0;
                  pbVar16[2] = 0;
                  pbVar16[3] = 0;
                  pbVar16[4] = 0;
                  pbVar16[5] = 0;
                  pbVar16[6] = 0;
                  pbVar16[7] = 0;
                  if ((DAT_0097c6d8 & 1) != 0) {
                    free((void *)CONCAT62(DAT_0097c6e8._2_6_,(undefined2)DAT_0097c6e8));
                  }
                  uRam000000000097c6e2 = (undefined6)uStack_88;
                  _DAT_0097c6da = SUB86(local_90,0);
                  _DAT_0097c6e0 = (undefined2)((ulong)local_90 >> 0x30);
                  DAT_0097c6e8._0_2_ = uStack_88._6_2_;
                  DAT_0097c6e8._2_6_ =
                       (undefined6)(CONCAT53(uStack_7f,CONCAT12(uStack_80,uStack_88._6_2_)) >> 0x10)
                  ;
                  DAT_0097c6d8 = bVar10;
                  DAT_0097c6d9 = bVar3;
                  if (((ulong)local_168 & 1) != 0) {
                    free(plStack_158);
                  }
                }
                if (local_1a8 != 0) {
                  FUN_00604d10(&DAT_0097c698,&local_1a8,&local_1a8);
                }
                    /* try { // try from 005f7be0 to 006f7bef has its CatchHandler @ 005f7c1c */
                if (DAT_0097b120 == (long *)0x0) {
LAB_005f7cb4:
                  plVar36 = (long *)0x0;
                }
                else {
                  uVar21 = CONCAT17(POPCOUNT((char)((ulong)DAT_0097b120 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)((ulong)DAT_0097b120 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)((ulong)DAT_0097b120 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)((ulong)DAT_0097b120
                                                                              >> 0x20)),
                                                               CONCAT13(POPCOUNT((char)((ulong)
                                                  DAT_0097b120 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)DAT_0097b120 >>
                                                                          0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  DAT_0097b120 >> 8)),POPCOUNT((char)DAT_0097b120)))
                                                  )))));
                    /* try { // try from 005f7bf0 to 006f7c47 has its CatchHandler @ 005f7b64 */
                  uVar46 = NEON_uaddlv(uVar21,1);
                  uVar45 = CONCAT62((int6)((ulong)uVar21 >> 0x10),uVar46) & 0xffffffff;
                  if (uVar45 < 2) {
                    plVar32 = (long *)((long)DAT_0097b120 - 1U & (ulong)local_170);
                  }
                  else {
                    plVar32 = local_170;
                    if (DAT_0097b120 <= local_170) {
                      uVar28 = 0;
                      if (DAT_0097b120 != (long *)0x0) {
                        uVar28 = (ulong)local_170 / (ulong)DAT_0097b120;
                      }
                    /* catch() { ... } // from try @ 005f7be0 with catch @ 005f7c1c */
                      plVar32 = (long *)((long)local_170 - uVar28 * (long)DAT_0097b120);
                    }
                  }
                  plVar36 = *(long **)(DAT_0097b118 + (long)plVar32 * 8);
                  if (plVar36 == (long *)0x0) goto LAB_005f7cb4;
                  plVar36 = (long *)*plVar36;
                  if (plVar36 != (long *)0x0) {
                    if (uVar45 < 2) {
                      do {
                        if ((long *)plVar36[1] == local_170) {
                          if ((long *)plVar36[2] == local_170) break;
                        }
                        else if ((long *)((ulong)plVar36[1] & (long)DAT_0097b120 - 1U) != plVar32)
                        goto LAB_005f7cb4;
                        plVar36 = (long *)*plVar36;
                      } while (plVar36 != (long *)0x0);
                    }
                    else {
                      do {
                        plVar38 = (long *)plVar36[1];
                        if (plVar38 == local_170) {
                          if ((long *)plVar36[2] == local_170) break;
                        }
                        else {
                          if (DAT_0097b120 <= plVar38) {
                            uVar45 = 0;
                            if (DAT_0097b120 != (long *)0x0) {
                              uVar45 = (ulong)plVar38 / (ulong)DAT_0097b120;
                            }
                            plVar38 = (long *)((long)plVar38 - uVar45 * (long)DAT_0097b120);
                          }
                          if (plVar38 != plVar32) goto LAB_005f7cb4;
                        }
                        plVar36 = (long *)*plVar36;
                      } while (plVar36 != (long *)0x0);
                    }
                  }
                }
                if (((DAT_0097a240 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_0097a240), iVar11 != 0)
                   ) {
                  FUN_00605244();
                  if (DAT_00979e06 != '\0') {
                    DAT_00979e06 = '\0';
                    DAT_00979e04._0_1_ = (byte)DAT_00979e04 ^ 0xf1;
                    DAT_00979e04._1_1_ = DAT_00979e04._1_1_ ^ 0x89;
                  }
                  DAT_0097a238 = (char *)&DAT_00979e04;
                  FUN_00850a04(&DAT_0097a240);
                }
                uVar45 = local_240;
                pcVar23 = DAT_0097a238;
                sVar2 = local_240 >> 1 & 0x7f;
                if ((local_240 & 1) != 0) {
                  sVar2 = sStack_238;
                }
                sVar17 = strlen(DAT_0097a238);
                plVar32 = (long *)(sVar2 + sVar17);
                if ((long *)0xffffffffffffffef < plVar32) {
                  if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(&local_168);
                  }
                  goto LAB_005f8f94;
                }
                if (plVar32 < (long *)0x17) {
                  plStack_160 = (long *)0x0;
                  plStack_158 = (long *)0x0;
                  local_168 = (long **)(ulong)(byte)(((uint)plVar32 & 0xff) << 1);
                  plVar32 = plVar41;
                }
                else {
                  uVar28 = ((ulong)plVar32 | 0xf) + 1;
                  plStack_158 = (long *)FUN_0086ab34(uVar28);
                  local_168 = (long **)(uVar28 | 1);
                  plStack_160 = plVar32;
                  plVar32 = plStack_158;
                }
                if (sVar2 != 0) {
                  plVar38 = plVar26;
                  if ((uVar45 & 1) != 0) {
                    plVar38 = local_230;
                  }
                  memmove(plVar32,plVar38,sVar2);
                }
                if (sVar17 != 0) {
                  memmove((void *)((long)plVar32 + sVar2),pcVar23,sVar17);
                }
                *(undefined1 *)((long)((long)plVar32 + sVar2) + sVar17) = 0;
                pplVar43 = (long **)((ulong)local_188 >> 1 & 0x7f);
                pvVar15 = (void *)((ulong)&local_188 | 1);
                if (((ulong)local_188 & 1) != 0) {
                  pplVar43 = local_180;
                  pvVar15 = local_178;
                }
                puVar18 = (ulong *)FUN_0081b7f0(&local_168,pvVar15,pplVar43);
                local_1b0 = (char *)puVar18[2];
                sStack_1b8 = puVar18[1];
                local_1c0 = *puVar18;
                puVar18[1] = 0;
                puVar18[2] = 0;
                *puVar18 = 0;
                if (((ulong)local_168 & 1) != 0) {
                  free(plStack_158);
                }
                    /* catch() { ... } // from try @ 005f7e54 with catch @ 005f7dc4 */
                if (((char)DAT_00979de3 != '\x01') || (DAT_00979de5 != 1)) {
                  bVar9 = false;
LAB_005f7e14:
                  if ((DAT_00979df8 == '\0') || (local_1a8 != 0)) goto LAB_005f7e24;
                  goto LAB_005f89a4;
                }
                lVar14 = 0;
                if (DAT_0097aba0 != (long **)0x0) {
                  lVar14 = FUN_00728844(DAT_0097aba0,&local_188,&local_240);
                }
                bVar9 = lVar14 != 0;
                if (!bVar9) goto LAB_005f7e14;
LAB_005f7e24:
                sVar2 = local_240 >> 1 & 0x7f;
                if ((local_240 & 1) != 0) {
                  sVar2 = sStack_238;
                }
                if (sVar2 == 0x15) {
                  plVar32 = plVar26;
                  if ((local_240 & 1) != 0) {
                    plVar32 = local_230;
                  }
                  bVar8 = (*plVar32 == 0x2f72697a7a69656e && plVar32[1] == 0x615f6d6f74737563) &&
                          *(long *)((long)plVar32 + 0xd) == 0x6576697463615f6d;
                }
                else {
                    /* try { // try from 005f7e44 to 006f7e53 has its CatchHandler @ 005f7e80 */
                  if (sVar2 == 0x13) {
                    plVar32 = plVar26;
                    if ((local_240 & 1) != 0) {
                      plVar32 = local_230;
                    }
                    bVar8 = (*plVar32 == 0x2f72697a7a69656e && plVar32[1] == 0x625f736b726f6273) &&
                            *(long *)((long)plVar32 + 0xb) == 0x746f6f625f736b72;
                  }
                  else if (sVar2 == 0xf) {
                    /* try { // try from 005f7e54 to 006f7eab has its CatchHandler @ 005f7dc4 */
                    plVar32 = plVar26;
                    if ((local_240 & 1) != 0) {
                      plVar32 = local_230;
                    }
                    /* catch() { ... } // from try @ 005f7e44 with catch @ 005f7e80 */
                    bVar8 = *plVar32 == 0x2f72697a7a69656e &&
                            *(long *)((long)plVar32 + 7) == 0x72697a7a69656e2f;
                  }
                  else {
                    bVar8 = false;
                  }
                }
                if (((local_1a8 == 0) && (!bVar8)) &&
                   (lVar14 = FUN_005ec618(&local_1c0), lVar14 == 0)) {
                  lVar14 = FUN_005ec870(&DAT_0097b190,&local_1c0);
                  if (lVar14 != 0) {
                    bVar9 = true;
                  }
                  if ((!bVar9) && ((plVar36 == (long *)0x0 || (plVar36[0x15] == 0))))
                  goto LAB_005f89a4;
                }
                FUN_006052d4(&DAT_0097c670,&local_170,&local_170);
                plVar32 = (long *)local_170[5];
                if ((plVar32 == (long *)0x0) || (*plVar32 == 0)) goto LAB_005f89a4;
                uStack_c0 = 0;
                bStack_bf = false;
                uStack_be = 0;
                DAT_0097a230 = DAT_0097a230 + 1;
                uStack_c8 = 0;
                uStack_c4 = 0;
                plStack_d0 = (long *)0x0;
                plStack_160 = local_170;
                local_d8 = 0;
                pvStack_e8 = (void *)0x0;
                local_f0 = 0;
                uStack_f8 = 0;
                local_100 = (void *)0x0;
                lStack_108 = 0;
                local_110 = 0;
                pvStack_118 = (void *)0x0;
                local_120 = 0;
                uStack_128 = 0;
                local_130 = (void *)0x0;
                lStack_138 = 0;
                local_140 = 0;
                local_168 = pplVar25;
                plStack_158 = plVar32;
                local_150 = *plVar32;
                lStack_148 = lVar27;
                lStack_e0 = DAT_0097a230;
                FUN_00826250(&uStack_128,&local_240);
                FUN_00826250(&local_110,&local_188);
                FUN_00826250(&uStack_f8,local_1d8);
                FUN_00826250(&local_140,&local_1c0);
                if ((char)DAT_00979de3 == '\x01') {
                  lVar14 = 0;
                  if (DAT_0097aba0 != (long **)0x0) {
                    lVar14 = FUN_00728844(DAT_0097aba0,&local_188,&local_240);
                  }
                  plVar32 = (long *)(ulong)(lVar14 != 0);
                  if (plVar36 == (long *)0x0) goto LAB_005f8124;
LAB_005f80d0:
                  lVar14 = local_1a8;
                  bVar10 = *(byte *)(plVar36 + 8);
                  uVar45 = (ulong)(bVar10 >> 1);
                  sVar2 = uVar45;
                  if ((bVar10 & 1) != 0) {
                    sVar2 = plVar36[9];
                  }
                  sVar17 = local_1c0 >> 1 & 0x7f;
                  if ((local_1c0 & 1) != 0) {
                    sVar17 = sStack_1b8;
                  }
                  if (sVar2 != sVar17) goto LAB_005f8124;
                  pcVar23 = (char *)((ulong)&local_1c0 | 1);
                  if ((local_1c0 & 1) != 0) {
                    pcVar23 = local_1b0;
                  }
                  if ((bVar10 & 1) == 0) {
                    /* catch() { ... } // from try @ 005f81a0 with catch @ 005f8114 */
                    if (bVar10 < 2) {
                      uVar24 = 1;
                    }
                    else {
                      pcVar29 = (char *)((long)plVar36 + 0x41);
                      do {
                        uVar45 = uVar45 - 1;
                        uVar24 = (uint)(*pcVar29 == *pcVar23);
                        if (*pcVar29 != *pcVar23) break;
                        pcVar23 = pcVar23 + 1;
                        pcVar29 = pcVar29 + 1;
                      } while (uVar45 != 0);
                    }
                  }
                  else {
                    iVar11 = memcmp((void *)plVar36[10],pcVar23,plVar36[9]);
                    uVar24 = (uint)(iVar11 == 0);
                  }
                }
                else {
                  plVar32 = (long *)0x0;
                  if (plVar36 != (long *)0x0) goto LAB_005f80d0;
LAB_005f8124:
                  uVar24 = 0;
                  lVar14 = local_1a8;
                }
                uStack_c4 = 4;
                if ((int)plVar32 == 0) {
                  uStack_c4 = (uint)(lVar14 != 0) << 1;
                }
                uStack_c4 = uStack_c4 | uVar24;
                if ((bVar8) || (lVar14 = FUN_005ec618(&local_1c0), lVar14 != 0)) {
                  plVar36 = (long *)0x0;
                  bStack_bf = false;
                  plVar38 = DAT_0097c650;
                  plVar37 = local_170;
                }
                else {
                  lVar14 = FUN_005ec870(&DAT_0097b190,&local_1c0);
                  bStack_bf = lVar14 == 0;
                  plVar36 = (long *)(ulong)bStack_bf;
                  plVar38 = DAT_0097c650;
                  plVar37 = local_170;
                }
                DAT_0097c650 = plVar38;
                local_170 = plVar37;
                if (plVar38 != (long *)0x0) {
                  uVar21 = CONCAT17(POPCOUNT((char)((ulong)plVar38 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)((ulong)plVar38 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)((ulong)plVar38 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)((ulong)plVar38 >>
                                                                              0x20)),
                                                               CONCAT13(POPCOUNT((char)((ulong)
                                                  plVar38 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)plVar38 >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)plVar38
                                                                                   >> 8)),
                                                                    POPCOUNT((char)plVar38))))))));
                  uVar46 = NEON_uaddlv(uVar21,1);
                  plVar36 = (long *)(CONCAT62((int6)((ulong)uVar21 >> 0x10),uVar46) & 0xffffffff);
                  if (plVar36 < (long *)0x2) {
                    /* try { // try from 005f8190 to 006f819f has its CatchHandler @ 005f81cc */
                    plVar32 = (long *)((long)plVar38 - 1U & (ulong)plVar37);
                  }
                  else {
                    plVar32 = plVar37;
                    /* try { // try from 005f81a0 to 006f81f7 has its CatchHandler @ 005f8114 */
                    if (plVar38 <= plVar37) {
                      uVar45 = 0;
                      if (plVar38 != (long *)0x0) {
                        uVar45 = (ulong)plVar37 / (ulong)plVar38;
                      }
                      plVar32 = (long *)((long)plVar37 - uVar45 * (long)plVar38);
                    }
                  }
                  plVar33 = *(long **)((long)DAT_0097c648 + (long)plVar32 * 8);
                  if ((plVar33 != (long *)0x0) &&
                     (plVar33 = (long *)*plVar33, plVar33 != (long *)0x0)) {
                    /* catch() { ... } // from try @ 005f8190 with catch @ 005f81cc */
                    if (plVar36 < (long *)0x2) {
                      do {
                        if ((long *)plVar33[1] == plVar37) {
                          if ((long *)plVar33[2] == plVar37) goto LAB_005f8644;
                        }
                        else if ((long *)((ulong)plVar33[1] & (long)plVar38 - 1U) != plVar32) break;
                        plVar33 = (long *)*plVar33;
                      } while (plVar33 != (long *)0x0);
                    }
                    else {
                      do {
                        plVar34 = (long *)plVar33[1];
                        if (plVar34 == plVar37) {
                          if ((long *)plVar33[2] == plVar37) goto LAB_005f8644;
                        }
                        else {
                          if (plVar38 <= plVar34) {
                            uVar45 = 0;
                            if (plVar38 != (long *)0x0) {
                              uVar45 = (ulong)plVar34 / (ulong)plVar38;
                            }
                            plVar34 = (long *)((long)plVar34 - uVar45 * (long)plVar38);
                          }
                          if (plVar34 != plVar32) break;
                        }
                        plVar33 = (long *)*plVar33;
                      } while (plVar33 != (long *)0x0);
                    }
                  }
                  if (plVar36 < (long *)0x2) {
                    plVar32 = (long *)((long)plVar38 - 1U & (ulong)plVar37);
                  }
                  else {
                    plVar32 = plVar37;
                    if (plVar38 <= plVar37) {
                      uVar45 = 0;
                      if (plVar38 != (long *)0x0) {
                        uVar45 = (ulong)plVar37 / (ulong)plVar38;
                      }
                      plVar32 = (long *)((long)plVar37 - uVar45 * (long)plVar38);
                    }
                  }
                  plVar33 = *(long **)((long)DAT_0097c648 + (long)plVar32 * 8);
                  if ((plVar33 != (long *)0x0) &&
                     (plVar33 = (long *)*plVar33, plVar33 != (long *)0x0)) {
                    if (plVar36 < (long *)0x2) {
                      plVar36 = (long *)((long)plVar38 - 1);
                      do {
                        if ((long *)plVar33[1] == plVar37) {
                          if ((long *)plVar33[2] == plVar37) goto LAB_005f8964;
                        }
                        else if ((long *)((ulong)plVar33[1] & (ulong)plVar36) != plVar32) break;
                        plVar33 = (long *)*plVar33;
                      } while (plVar33 != (long *)0x0);
                    }
                    else {
                      do {
                        plVar36 = (long *)plVar33[1];
                        if (plVar36 == plVar37) {
                          plVar36 = (long *)plVar33[2];
                          if (plVar36 == plVar37) goto LAB_005f8964;
                        }
                        else {
                          if (plVar38 <= plVar36) {
                            uVar45 = 0;
                            if (plVar38 != (long *)0x0) {
                              uVar45 = (ulong)plVar36 / (ulong)plVar38;
                            }
                            plVar36 = (long *)((long)plVar36 - uVar45 * (long)plVar38);
                          }
                          if (plVar36 != plVar32) break;
                        }
                        plVar33 = (long *)*plVar33;
                      } while (plVar33 != (long *)0x0);
                    }
                  }
                }
                    /* catch() { ... } // from try @ 005f83bc with catch @ 005f832c */
                local_90 = (long *)FUN_0086ab34(plVar36,200);
                local_90[7] = lStack_148;
                *local_90 = 0;
                local_90[1] = (long)plVar37;
                local_90[4] = (long)plStack_160;
                local_90[3] = (long)local_168;
                local_90[10] = (long)local_130;
                local_90[9] = lStack_138;
                local_90[8] = local_140;
                local_90[0xd] = (long)pvStack_118;
                local_90[0xc] = local_120;
                local_90[0xb] = uStack_128;
                local_90[0x10] = (long)local_100;
                local_90[0xf] = lStack_108;
                local_90[0xe] = local_110;
                local_90[0x13] = (long)pvStack_e8;
                local_90[0x14] = lStack_e0;
                uVar45 = DAT_0097c660;
                local_90[0x12] = local_f0;
                local_90[0x11] = uStack_f8;
                local_90[6] = local_150;
                local_90[5] = (long)plStack_158;
                fVar6 = DAT_0097c668;
                    /* try { // try from 005f83ac to 006f83bb has its CatchHandler @ 005f83e8 */
                local_90[0x16] = (long)plStack_d0;
                local_90[0x15] = local_d8;
                    /* try { // try from 005f83bc to 006f8413 has its CatchHandler @ 005f832c */
                *(uint *)((long)local_90 + 0xbf) =
                     CONCAT13(uStack_be,CONCAT12(bStack_bf,CONCAT11(uStack_c0,uStack_c4._3_1_)));
                local_90[0x17] = CONCAT44(uStack_c4,uStack_c8);
                uStack_88._0_6_ = 0x97c658;
                uStack_88._6_2_ = 0;
                local_90[2] = (long)plVar37;
                local_140 = 0;
                lStack_138 = 0;
                local_130 = (void *)0x0;
                uStack_128 = 0;
                local_120 = 0;
                pvStack_118 = (void *)0x0;
                local_110 = 0;
                lStack_108 = 0;
                local_100 = (void *)0x0;
                uStack_f8 = 0;
                local_f0 = 0;
                pvStack_e8 = (void *)0x0;
                    /* catch() { ... } // from try @ 005f83ac with catch @ 005f83e8 */
                local_d8 = 0;
                plStack_d0 = (long *)0x0;
                uStack_80 = 1;
                if ((plVar38 == (long *)0x0) || (fVar6 * (float)plVar38 < (float)(uVar45 + 1))) {
                  if (plVar38 < (long *)0x3) {
                    uVar24 = 0;
                  }
                  else {
                    uVar24 = (uint)(((ulong)plVar38 & (long)plVar38 - 1U) == 0);
                  }
                  plVar32 = (long *)((long)plVar38 << 1 | (ulong)(uVar24 ^ 1));
                  plVar36 = (long *)(long)((float)(uVar45 + 1) / fVar6);
                  if (plVar32 <= plVar36) {
                    plVar32 = plVar36;
                  }
                  if ((long)plVar32 - 1U == 0) {
                    plVar32 = (long *)0x2;
                  }
                  else if (((ulong)plVar32 & (long)plVar32 - 1U) != 0) {
                    plVar32 = (long *)FUN_00824cb0(plVar32);
                    plVar38 = DAT_0097c650;
                  }
                  if (plVar38 > plVar32 || plVar32 == plVar38) {
                    if (plVar38 <= plVar32) {
LAB_005f8804:
                      uVar28 = (long)plVar38 - 1;
                      uVar45 = (ulong)plVar38 & uVar28;
                      goto joined_r0x005f87d8;
                    }
                    plVar36 = (long *)(long)((float)DAT_0097c660 / DAT_0097c668);
                    if ((plVar38 < (long *)0x3) ||
                       (uVar21 = CONCAT17(POPCOUNT((char)((ulong)plVar38 >> 0x38)),
                                          CONCAT16(POPCOUNT((char)((ulong)plVar38 >> 0x30)),
                                                   CONCAT15(POPCOUNT((char)((ulong)plVar38 >> 0x28))
                                                            ,CONCAT14(POPCOUNT((char)((ulong)plVar38
                                                                                     >> 0x20)),
                                                                      CONCAT13(POPCOUNT((char)((
                                                  ulong)plVar38 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)plVar38 >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)plVar38
                                                                                   >> 8)),
                                                                    POPCOUNT((char)plVar38)))))))),
                       uVar46 = NEON_uaddlv(uVar21,1),
                       1 < (CONCAT62((int6)((ulong)uVar21 >> 0x10),uVar46) & 0xffffffff))) {
                      plVar36 = (long *)FUN_00824cb0();
                    }
                    else if ((long *)0x1 < plVar36) {
                      plVar36 = (long *)(1L << (-LZCOUNT((long)plVar36 - 1) & 0x3fU));
                    }
                    pvVar15 = DAT_0097c648;
                    if (plVar32 <= plVar36) {
                      plVar32 = plVar36;
                    }
                    if (plVar38 <= plVar32) {
                      uVar28 = (long)DAT_0097c650 - 1;
                      uVar45 = (ulong)DAT_0097c650 & uVar28;
                      plVar38 = DAT_0097c650;
                      goto joined_r0x005f87d8;
                    }
                    if (plVar32 != (long *)0x0) goto LAB_005f8490;
                    DAT_0097c648 = (void *)0x0;
                    if (pvVar15 != (void *)0x0) {
                      free(pvVar15);
                    }
                    plVar38 = (long *)0x0;
                    DAT_0097c650 = (long *)0x0;
                    uVar28 = 0xffffffffffffffff;
LAB_005f8810:
                    plVar32 = (long *)(uVar28 & (ulong)plVar37);
                    plVar36 = *(long **)((long)DAT_0097c648 + (long)plVar32 * 8);
                    goto joined_r0x005f890c;
                  }
LAB_005f8490:
                  plVar38 = plVar32;
                  if ((ulong)plVar38 >> 0x3d != 0) {
                    if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e1818();
                    }
                    goto LAB_005f8f94;
                  }
                  pvVar19 = (void *)FUN_0086ab34((long)plVar38 << 3);
                  pvVar15 = DAT_0097c648;
                  bVar9 = DAT_0097c648 != (void *)0x0;
                  DAT_0097c648 = pvVar19;
                  if (bVar9) {
                    free(pvVar15);
                  }
                  plVar32 = (long *)0x0;
                  DAT_0097c650 = plVar38;
                  do {
                    *(undefined8 *)((long)DAT_0097c648 + (long)plVar32 * 8) = 0;
                    plVar36 = DAT_0097c658;
                    plVar32 = (long *)((long)plVar32 + 1);
                  } while (plVar38 != plVar32);
                  if (DAT_0097c658 != (long *)0x0) {
                    uVar45 = (long)plVar38 - 1;
                    plVar32 = (long *)DAT_0097c658[1];
                    if (((ulong)plVar38 & uVar45) == 0) {
                      uVar28 = (ulong)plVar32 & uVar45;
                      *(long ***)((long)DAT_0097c648 + uVar28 * 8) = &DAT_0097c658;
                      plVar32 = (long *)*plVar36;
                      while (plVar33 = plVar32, plVar33 != (long *)0x0) {
                        uVar35 = plVar33[1] & uVar45;
                        if (uVar35 != uVar28) {
                          if (*(long *)((long)DAT_0097c648 + uVar35 * 8) == 0) {
                            *(long **)((long)DAT_0097c648 + uVar35 * 8) = plVar36;
                            uVar28 = uVar35;
                          }
                          else {
                            *plVar36 = *plVar33;
                            *plVar33 = **(long **)((long)DAT_0097c648 + uVar35 * 8);
                            **(undefined8 **)((long)DAT_0097c648 + uVar35 * 8) = plVar33;
                            plVar33 = plVar36;
                          }
                        }
                        plVar36 = plVar33;
                        plVar32 = (long *)*plVar33;
                      }
                    }
                    else {
                      if (plVar32 < plVar38) {
                        *(long ***)((long)DAT_0097c648 + (long)plVar32 * 8) = &DAT_0097c658;
                    /* catch() { ... } // from try @ 005f8698 with catch @ 005f860c */
                        plVar33 = (long *)*plVar36;
                      }
                      else {
                        uVar45 = 0;
                        if (plVar38 != (long *)0x0) {
                          uVar45 = (ulong)plVar32 / (ulong)plVar38;
                        }
                        plVar32 = (long *)((long)plVar32 - uVar45 * (long)plVar38);
                        *(long ***)((long)DAT_0097c648 + (long)plVar32 * 8) = &DAT_0097c658;
                        plVar33 = (long *)*plVar36;
                      }
                      if (plVar33 == (long *)0x0) goto LAB_005f8804;
                      do {
                        while( true ) {
                          plVar34 = (long *)plVar33[1];
                          if (plVar38 <= plVar34) {
                            uVar45 = 0;
                            if (plVar38 != (long *)0x0) {
                              uVar45 = (ulong)plVar34 / (ulong)plVar38;
                            }
                            plVar34 = (long *)((long)plVar34 - uVar45 * (long)plVar38);
                          }
                          if (plVar34 != plVar32) break;
LAB_005f8890:
                          plVar36 = plVar33;
                          plVar33 = (long *)*plVar36;
                          if (plVar33 == (long *)0x0) goto LAB_005f88e0;
                        }
                        if (*(long *)((long)DAT_0097c648 + (long)plVar34 * 8) != 0) {
                          *plVar36 = *plVar33;
                          *plVar33 = **(long **)((long)DAT_0097c648 + (long)plVar34 * 8);
                          **(undefined8 **)((long)DAT_0097c648 + (long)plVar34 * 8) = plVar33;
                    /* catch() { ... } // from try @ 005f8920 with catch @ 005f888c */
                          plVar33 = plVar36;
                          goto LAB_005f8890;
                        }
                        *(long **)((long)DAT_0097c648 + (long)plVar34 * 8) = plVar36;
                        plVar31 = (long *)*plVar33;
                        plVar36 = plVar33;
                        plVar32 = plVar34;
                        plVar33 = plVar31;
                      } while (plVar31 != (long *)0x0);
                    }
                  }
LAB_005f88e0:
                  uVar28 = (long)plVar38 - 1;
                  uVar45 = (ulong)plVar38 & uVar28;
joined_r0x005f87d8:
                  if (uVar45 == 0) goto LAB_005f8810;
                  if (plVar37 < plVar38) {
                    plVar36 = *(long **)((long)DAT_0097c648 + (long)plVar37 * 8);
                    plVar32 = plVar37;
                    goto joined_r0x005f890c;
                  }
                  uVar45 = 0;
                  if (plVar38 != (long *)0x0) {
                    uVar45 = (ulong)plVar37 / (ulong)plVar38;
                  }
                  plVar32 = (long *)((long)plVar37 - uVar45 * (long)plVar38);
                    /* try { // try from 005f8920 to 006f8977 has its CatchHandler @ 005f888c */
                  plVar36 = *(long **)((long)DAT_0097c648 + (long)plVar32 * 8);
                  if (plVar36 == (long *)0x0) goto LAB_005f8828;
LAB_005f8418:
                  *local_90 = *plVar36;
LAB_005f8950:
                  *plVar36 = (long)local_90;
                }
                else {
                  plVar36 = *(long **)((long)DAT_0097c648 + (long)plVar32 * 8);
joined_r0x005f890c:
                  if (plVar36 != (long *)0x0) goto LAB_005f8418;
LAB_005f8828:
                  *local_90 = (long)DAT_0097c658;
                  DAT_0097c658 = local_90;
                  *(long ***)((long)DAT_0097c648 + (long)plVar32 * 8) = &DAT_0097c658;
                  if (*local_90 != 0) {
                    plVar32 = *(long **)(*local_90 + 8);
                    if (((ulong)plVar38 & (long)plVar38 - 1U) == 0) {
                      plVar32 = (long *)((ulong)plVar32 & (long)plVar38 - 1U);
                    }
                    else if (plVar38 <= plVar32) {
                      uVar45 = 0;
                      if (plVar38 != (long *)0x0) {
                        uVar45 = (ulong)plVar32 / (ulong)plVar38;
                      }
                      plVar32 = (long *)((long)plVar32 - uVar45 * (long)plVar38);
                    }
                    /* catch() { ... } // from try @ 005f8910 with catch @ 005f894c */
                    plVar36 = (long *)((long)DAT_0097c648 + (long)plVar32 * 8);
                    goto LAB_005f8950;
                  }
                }
                DAT_0097c660 = DAT_0097c660 + 1;
                goto LAB_005f8964;
              }
LAB_005f7778:
              DAT_0097c640 = 0;
            }
            DAT_0097c630 = DAT_0097c630 + 1;
            uVar24 = 0;
            DAT_0097c638 = 0;
            DAT_0097c640 = 0;
                    /* try { // try from 005f7764 to 006f7833 has its CatchHandler @ 005f7858 */
          } while (DAT_0097c630 < 2);
        }
        else {
          uVar24 = 0;
        }
joined_r0x005f8ac4:
        if ((local_240 & 1) != 0) {
          free(local_230);
        }
        if (((byte)local_208 & 1) != 0) {
          free(local_1f8);
        }
        if (((byte)local_1f0 & 1) != 0) {
          free(local_1e0);
        }
        if ((local_1d8[0] & 1) != 0) {
          free(local_1c8);
        }
        if ((uVar24 | 4) != 4) {
          if (*(long *)(lVar5 + 0x28) == local_78) {
            return 0;
          }
          goto LAB_005f8f94;
        }
      }
      DAT_0097c638 = 0;
      DAT_0097c640 = 0;
      DAT_0097c630 = 0;
      DAT_0097c620 = DAT_0097c620 + 1;
    } while (DAT_0097c620 < uVar4 >> 3);
  }
  FUN_006026ac(&local_90,&DAT_0097c6c0);
  if (CONCAT26(uStack_7a,CONCAT51(uStack_7f,uStack_80)) == DAT_0097ad08) {
                    /* catch() { ... } // from try @ 005f8bc8 with catch @ 005f8b30 */
    plVar41 = DAT_0097acf8;
    plVar26 = local_90;
    while (plVar26 != &uStack_88) {
      uVar20 = FUN_006064e8(plVar26 + 4,plVar41 + 4);
      if ((uVar20 & 1) == 0) goto LAB_005f8bc4;
      plVar32 = (long *)plVar26[1];
      plVar36 = plVar26;
      if ((long *)plVar26[1] == (long *)0x0) {
        do {
          plVar26 = (long *)plVar36[2];
          bVar9 = (long *)*plVar26 != plVar36;
          plVar36 = plVar26;
        } while (bVar9);
      }
      else {
        do {
          plVar26 = plVar32;
          plVar32 = (long *)*plVar26;
        } while ((long *)*plVar26 != (long *)0x0);
      }
      plVar32 = (long *)plVar41[1];
      plVar36 = plVar41;
      if ((long *)plVar41[1] == (long *)0x0) {
        do {
          plVar41 = (long *)plVar36[2];
          bVar9 = (long *)*plVar41 != plVar36;
          plVar36 = plVar41;
                    /* try { // try from 005f8bb8 to 006f8bc7 has its CatchHandler @ 005f8bf4 */
        } while (bVar9);
      }
      else {
        do {
          plVar41 = plVar32;
          plVar32 = (long *)*plVar41;
        } while ((long *)*plVar41 != (long *)0x0);
      }
    }
    if (DAT_0097ab80 != (long **)0x0) {
      if (DAT_0097ab80[0x3f] == (long *)CONCAT26(uStack_7a,CONCAT51(uStack_7f,uStack_80))) {
        pplVar43 = (long **)DAT_0097ab80[0x3d];
        pplVar25 = DAT_0097ab80 + 0x3e;
        plVar41 = local_90;
        while (pplVar43 != pplVar25) {
          uVar20 = FUN_006064e8(pplVar43 + 4,plVar41 + 4);
          if ((uVar20 & 1) == 0) goto LAB_005f8dc4;
          pplVar7 = (long **)pplVar43[1];
          pplVar30 = pplVar43;
          if ((long **)pplVar43[1] == (long **)0x0) {
            do {
              pplVar43 = (long **)pplVar30[2];
              bVar9 = (long **)*pplVar43 != pplVar30;
              pplVar30 = pplVar43;
            } while (bVar9);
          }
          else {
            do {
              pplVar43 = pplVar7;
              pplVar7 = (long **)*pplVar43;
            } while ((long **)*pplVar43 != (long **)0x0);
          }
          plVar26 = (long *)plVar41[1];
          plVar32 = plVar41;
          if ((long *)plVar41[1] == (long *)0x0) {
            do {
              plVar41 = (long *)plVar32[2];
              bVar9 = (long *)*plVar41 != plVar32;
              plVar32 = plVar41;
            } while (bVar9);
          }
          else {
            do {
              plVar41 = plVar26;
              plVar26 = (long *)*plVar41;
            } while ((long *)*plVar41 != (long *)0x0);
          }
        }
        goto LAB_005f8d18;
      }
LAB_005f8dc4:
      pplVar25 = DAT_0097ab80;
      if (DAT_0097ab80 != (long **)0x0) {
        plVar26 = (long *)FUN_0086ab34(0x230);
        pplVar43 = (long **)(plVar26 + 3);
        plVar26[1] = 0;
        plVar26[2] = 0;
        *plVar26 = (long)&DAT_00878098;
        FUN_005fe428(pplVar43,pplVar25);
        local_168 = pplVar43;
        plStack_160 = plVar26;
        FUN_00392a98(plVar26 + 0x40,local_90,&uStack_88);
        plVar41 = DAT_0097ab88;
        local_168 = (long **)0x0;
        plStack_160 = (long *)0x0;
        DAT_0097ab80 = pplVar43;
        if ((DAT_0097ab88 != (long *)0x0) &&
           (plVar32 = DAT_0097ab88 + 1, DAT_0097ab88 = plVar26,
           lVar12 = FUN_0086d350(0xffffffffffffffff,plVar32), plVar26 = DAT_0097ab88, lVar12 == 0))
        {
          (**(code **)(*plVar41 + 0x10))(plVar41);
          FUN_00825464(plVar41);
          plVar26 = DAT_0097ab88;
        }
        DAT_0097ab88 = plVar26;
        plVar41 = plStack_160;
        if ((plStack_160 != (long *)0x0) &&
           (lVar12 = FUN_0086d350(0xffffffffffffffff,plStack_160 + 1), lVar12 == 0)) {
          (**(code **)(*plVar41 + 0x10))(plVar41);
          FUN_00825464(plVar41);
        }
      }
      pplVar25 = DAT_0097aba0;
      if (DAT_0097aba0 != (long **)0x0) {
        plVar26 = (long *)FUN_0086ab34(0x230);
        pplVar43 = (long **)(plVar26 + 3);
        plVar26[1] = 0;
        plVar26[2] = 0;
                    /* catch() { ... } // from try @ 005f8f24 with catch @ 005f8e98 */
        *plVar26 = (long)&DAT_00878098;
        FUN_005fe428(pplVar43,pplVar25);
        local_168 = pplVar43;
        plStack_160 = plVar26;
        FUN_00392a98(plVar26 + 0x40,local_90,&uStack_88);
        plVar41 = DAT_0097aba8;
        local_168 = (long **)0x0;
        plStack_160 = (long *)0x0;
        DAT_0097aba0 = pplVar43;
        if ((DAT_0097aba8 != (long *)0x0) &&
           (plVar32 = DAT_0097aba8 + 1, DAT_0097aba8 = plVar26,
           lVar12 = FUN_0086d350(0xffffffffffffffff,plVar32), plVar26 = DAT_0097aba8, lVar12 == 0))
        {
          (**(code **)(*plVar41 + 0x10))(plVar41);
          FUN_00825464(plVar41);
          plVar26 = DAT_0097aba8;
        }
        DAT_0097aba8 = plVar26;
        plVar41 = plStack_160;
        if ((plStack_160 != (long *)0x0) &&
           (lVar12 = FUN_0086d350(0xffffffffffffffff,plStack_160 + 1), lVar12 == 0)) {
                    /* try { // try from 005f8f14 to 006f8f23 has its CatchHandler @ 005f8f50 */
          (**(code **)(*plVar41 + 0x10))(plVar41);
                    /* try { // try from 005f8f24 to 006f8f7b has its CatchHandler @ 005f8e98 */
          FUN_00825464(plVar41);
        }
      }
      FUN_005f2284();
      goto LAB_005f8f30;
    }
LAB_005f8d18:
    if (DAT_0097aba0 != (long **)0x0) {
      if (DAT_0097aba0[0x3f] != (long *)CONCAT26(uStack_7a,CONCAT51(uStack_7f,uStack_80)))
      goto LAB_005f8dc4;
      pplVar43 = (long **)DAT_0097aba0[0x3d];
      pplVar25 = DAT_0097aba0 + 0x3e;
      plVar41 = local_90;
      while (pplVar43 != pplVar25) {
        uVar20 = FUN_006064e8(pplVar43 + 4,plVar41 + 4);
        if ((uVar20 & 1) == 0) goto LAB_005f8dc4;
        pplVar7 = (long **)pplVar43[1];
        pplVar30 = pplVar43;
        if ((long **)pplVar43[1] == (long **)0x0) {
          do {
            pplVar43 = (long **)pplVar30[2];
            bVar9 = (long **)*pplVar43 != pplVar30;
            pplVar30 = pplVar43;
          } while (bVar9);
        }
        else {
          do {
            pplVar43 = pplVar7;
            pplVar7 = (long **)*pplVar43;
          } while ((long **)*pplVar43 != (long **)0x0);
        }
        plVar26 = (long *)plVar41[1];
        plVar32 = plVar41;
        if ((long *)plVar41[1] == (long *)0x0) {
          do {
            plVar41 = (long *)plVar32[2];
            bVar9 = (long *)*plVar41 != plVar32;
            plVar32 = plVar41;
          } while (bVar9);
        }
        else {
          do {
            plVar41 = plVar26;
            plVar26 = (long *)*plVar41;
          } while ((long *)*plVar41 != (long *)0x0);
        }
      }
    }
    plVar41 = DAT_0097c658;
    if (DAT_0097c658 != (long *)0x0) {
LAB_005f8fd4:
      plVar26 = *(long **)(plVar41[4] + 0x28);
      if ((plVar26 == (long *)plVar41[5] && (long *)plVar41[5] != (long *)0x0) &&
         (*plVar26 == plVar41[6])) {
        if (DAT_0097b120 != (long *)0x0) {
          plVar32 = (long *)plVar41[2];
          uVar21 = CONCAT17(POPCOUNT((char)((ulong)DAT_0097b120 >> 0x38)),
                            CONCAT16(POPCOUNT((char)((ulong)DAT_0097b120 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)((ulong)DAT_0097b120 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)((ulong)DAT_0097b120 >> 0x20))
                                                       ,CONCAT13(POPCOUNT((char)((ulong)DAT_0097b120
                                                                                >> 0x18)),
                                                                 CONCAT12(POPCOUNT((char)((ulong)
                                                  DAT_0097b120 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)DAT_0097b120 >> 8)
                                                                   ),POPCOUNT((char)DAT_0097b120))))
                                                  ))));
          uVar46 = NEON_uaddlv(uVar21,1);
          uVar20 = CONCAT62((int6)((ulong)uVar21 >> 0x10),uVar46) & 0xffffffff;
          if (uVar20 < 2) {
            plVar36 = (long *)((long)DAT_0097b120 - 1U & (ulong)plVar32);
          }
          else {
            plVar36 = plVar32;
            if (DAT_0097b120 <= plVar32) {
              uVar44 = 0;
              if (DAT_0097b120 != (long *)0x0) {
                uVar44 = (ulong)plVar32 / (ulong)DAT_0097b120;
              }
              plVar36 = (long *)((long)plVar32 - uVar44 * (long)DAT_0097b120);
            }
          }
          plVar38 = *(long **)(DAT_0097b118 + (long)plVar36 * 8);
          if ((plVar38 != (long *)0x0) && (plVar38 = (long *)*plVar38, plVar38 != (long *)0x0)) {
            if (uVar20 < 2) {
              do {
                if ((long *)plVar38[1] == plVar32) {
                  if ((long *)plVar38[2] == plVar32) goto LAB_005f90cc;
                }
                else if ((long *)((ulong)plVar38[1] & (long)DAT_0097b120 - 1U) != plVar36) break;
                plVar38 = (long *)*plVar38;
              } while (plVar38 != (long *)0x0);
            }
            else {
              do {
                plVar37 = (long *)plVar38[1];
                if (plVar37 == plVar32) {
                  if ((long *)plVar38[2] == plVar32) goto LAB_005f90cc;
                }
                else {
                  if (DAT_0097b120 <= plVar37) {
                    uVar20 = 0;
                    if (DAT_0097b120 != (long *)0x0) {
                      uVar20 = (ulong)plVar37 / (ulong)DAT_0097b120;
                    }
                    plVar37 = (long *)((long)plVar37 - uVar20 * (long)DAT_0097b120);
                  }
                  if (plVar37 != plVar36) break;
                }
                plVar38 = (long *)*plVar38;
              } while (plVar38 != (long *)0x0);
            }
          }
        }
        goto LAB_005f91dc;
      }
      plVar41 = (long *)FUN_005ec45c(&DAT_0097c648,plVar41);
      DAT_00979de1 = 0;
      goto joined_r0x005f8fd0;
    }
LAB_005f91e4:
    FUN_005fc3d4(&DAT_0097b118,&DAT_0097c648);
    if ((_DAT_0097ace0 & 1) != 0) {
      free(DAT_0097acf0);
    }
    DAT_0097ace8 = CONCAT62(uRam000000000097c6e2,_DAT_0097c6e0);
    _DAT_0097ace0 = CONCAT62(_DAT_0097c6da,CONCAT11(DAT_0097c6d9,DAT_0097c6d8));
    DAT_0097acf0 = (void *)CONCAT62(DAT_0097c6e8._2_6_,(undefined2)DAT_0097c6e8);
    DAT_0097c6d8 = 0;
    DAT_0097c6d9 = 0;
    FUN_005fc4dc(&DAT_0097b168);
    DAT_00979de0 = 1;
    DAT_00979fc0 = 0;
    if (DAT_0097ab80 != (long **)0x0) {
      DAT_00979fc0 = ((long)DAT_0097ab80[0x2c] - (long)DAT_0097ab80[0x2b] >> 4) *
                     -0x3333333333333333 - DAT_0097c6b0;
    }
    local_168 = (long **)((ulong)local_168 & 0xffffffffffffff00);
    local_120 = 0;
    plStack_158 = (long *)0x0;
    plStack_160 = (long *)0x0;
    lStack_148 = 0;
    local_150 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (void *)0x0;
    lStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    local_100 = (void *)0x0;
    pvStack_118 = (void *)CONCAT44(pvStack_118._4_4_,0x3f800000);
    local_f0 = CONCAT44(local_f0._4_4_,0x3f800000);
    lStack_e0 = 0;
    pvStack_e8 = (void *)0x0;
    plStack_d0 = (long *)0x0;
    local_d8 = 0;
    uStack_c8 = 0x3f800000;
    uStack_b8 = 0;
    uStack_c0 = 0;
    bStack_bf = false;
    uStack_be = 0;
    uStack_bd = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    FUN_005fc2a8(&local_168);
    FUN_005e2d58(&local_168);
    DAT_0097a000 = FUN_00823060();
    uVar39 = 1;
  }
  else {
LAB_005f8bc4:
                    /* try { // try from 005f8bc8 to 006f8c1f has its CatchHandler @ 005f8b30 */
    FUN_00392a98(&DAT_0097acf8,local_90,&uStack_88);
    local_188 = &local_168;
    plStack_160 = (long *)0x0;
    plStack_158 = (long *)0x0;
    local_168 = &plStack_160;
    local_180 = &local_90;
                    /* catch() { ... } // from try @ 005f8bb8 with catch @ 005f8bf4 */
    FUN_006032ac(&local_188,&DAT_0097ab80);
    FUN_006032ac(&local_188,&DAT_0097ab90);
    FUN_006032ac(&local_188,&DAT_0097ab70);
    FUN_006032ac(&local_188,&DAT_0097aba0);
    puVar40 = &DAT_0097b128;
    while (puVar40 = (undefined8 *)*puVar40, puVar40 != (undefined8 *)0x0) {
      FUN_006032ac(&local_188,puVar40 + 0x15);
    }
    FUN_005f2284();
    FUN_00606670(&local_168,plStack_160);
LAB_005f8f30:
    uVar39 = 0;
  }
  FUN_00392eb8(&local_90,CONCAT26(uStack_88._6_2_,(undefined6)uStack_88));
                    /* catch() { ... } // from try @ 005f8f14 with catch @ 005f8f50 */
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return uVar39;
  }
LAB_005f8f94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005f8644:
  if (*(uint *)((long)plVar33 + 0xbc) < uStack_c4) {
    plVar33[7] = lStack_148;
    plVar33[4] = (long)plStack_160;
    plVar33[3] = (long)local_168;
    plVar33[6] = local_150;
    plVar33[5] = (long)plStack_158;
    if ((plVar33[8] & 1U) != 0) {
      free((void *)plVar33[10]);
    }
    uVar45 = local_140;
                    /* try { // try from 005f8688 to 006f8697 has its CatchHandler @ 005f86c4 */
    local_140 = local_140 & 0xffffffffffff0000;
                    /* try { // try from 005f8698 to 006f86ef has its CatchHandler @ 005f860c */
    plVar33[9] = lStack_138;
    plVar33[8] = uVar45;
    plVar33[10] = (long)local_130;
    if ((plVar33[0xb] & 1U) != 0) {
      free((void *)plVar33[0xd]);
    }
    uVar45 = uStack_128;
    uStack_128 = uStack_128 & 0xffffffffffff0000;
                    /* catch() { ... } // from try @ 005f8688 with catch @ 005f86c4 */
    plVar33[0xc] = local_120;
    plVar33[0xb] = uVar45;
    plVar33[0xd] = (long)pvStack_118;
    if ((plVar33[0xe] & 1U) != 0) {
      free((void *)plVar33[0x10]);
    }
    uVar45 = local_110;
    local_110 = local_110 & 0xffffffffffff0000;
    plVar33[0xf] = lStack_108;
    plVar33[0xe] = uVar45;
    plVar33[0x10] = (long)local_100;
    if ((plVar33[0x11] & 1U) != 0) {
      free((void *)plVar33[0x13]);
    }
    plVar32 = plStack_d0;
    lVar14 = local_d8;
    uVar45 = uStack_f8;
    plVar36 = (long *)plVar33[0x16];
    uStack_f8 = uStack_f8 & 0xffffffffffff0000;
    plVar33[0x12] = local_f0;
    plVar33[0x11] = uVar45;
    plVar33[0x13] = (long)pvStack_e8;
    local_d8 = 0;
    plStack_d0 = (long *)0x0;
    plVar33[0x14] = lStack_e0;
    plVar33[0x16] = (long)plVar32;
    plVar33[0x15] = lVar14;
    if ((plVar36 != (long *)0x0) &&
       (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar14 == 0)) {
      (**(code **)(*plVar36 + 0x10))(plVar36);
      FUN_00825464(plVar36);
    }
    plVar33[0x17] = CONCAT44(uStack_c4,uStack_c8);
    *(uint *)((long)plVar33 + 0xbf) =
         CONCAT13(uStack_be,CONCAT12(bStack_bf,CONCAT11(uStack_c0,uStack_c4._3_1_)));
  }
LAB_005f8964:
  plVar32 = plStack_d0;
  if ((plStack_d0 != (long *)0x0) &&
     (lVar14 = FUN_0086d350(0xffffffffffffffff,plStack_d0 + 1), lVar14 == 0)) {
    (**(code **)(*plVar32 + 0x10))(plVar32);
    FUN_00825464(plVar32);
  }
  if ((uStack_f8 & 1) != 0) {
    free(pvStack_e8);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((uStack_128 & 1) != 0) {
    free(pvStack_118);
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
LAB_005f89a4:
  if ((local_1c0 & 1) != 0) {
    free(local_1b0);
  }
LAB_005f89bc:
  if (((byte)local_188 & 1) != 0) {
    free(local_178);
  }
LAB_005f77e4:
  puVar40 = (undefined8 *)puVar40[4];
  if (puVar40 == (undefined8 *)0x0) goto LAB_005f7778;
  goto LAB_005f77ec;
LAB_005f90cc:
  if (((plVar38[3] == plVar41[3]) && ((long *)plVar38[5] == plVar26)) && (plVar38[6] == *plVar26)) {
    bVar10 = *(byte *)(plVar38 + 8);
    bVar3 = *(byte *)(plVar41 + 8);
    uVar20 = (ulong)(bVar10 >> 1);
    sVar2 = uVar20;
    if ((bVar10 & 1) != 0) {
      sVar2 = plVar38[9];
    }
    sVar17 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar17 = plVar41[9];
    }
    if (sVar2 == sVar17) {
      pcVar23 = (char *)((long)plVar41 + 0x41);
      if ((bVar3 & 1) != 0) {
        pcVar23 = (char *)plVar41[10];
      }
      if ((bVar10 & 1) == 0) {
        if (1 < bVar10) {
          pcVar29 = (char *)((long)plVar38 + 0x41);
          do {
            if (*pcVar29 != *pcVar23) goto LAB_005f91dc;
            uVar20 = uVar20 - 1;
            pcVar29 = pcVar29 + 1;
            pcVar23 = pcVar23 + 1;
          } while (uVar20 != 0);
        }
      }
      else {
        iVar11 = memcmp((void *)plVar38[10],pcVar23,plVar38[9]);
        if (iVar11 != 0) goto LAB_005f91dc;
      }
      lVar12 = plVar38[0x15];
      lVar27 = plVar38[0x16];
      if (lVar27 != 0) {
        FUN_0086d320(1,lVar27 + 8);
      }
      plVar26 = (long *)plVar41[0x16];
      plVar41[0x15] = lVar12;
      plVar41[0x16] = lVar27;
      if ((plVar26 != (long *)0x0) &&
         (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar26 + 1), lVar12 == 0)) {
        (**(code **)(*plVar26 + 0x10))(plVar26);
        FUN_00825464(plVar26);
      }
      *(int *)(plVar41 + 0x17) = (int)plVar38[0x17];
      *(char *)(plVar41 + 0x18) = (char)plVar38[0x18];
      plVar41[0x14] = plVar38[0x14];
      *(undefined2 *)((long)plVar41 + 0xc1) = *(undefined2 *)((long)plVar38 + 0xc1);
    }
  }
LAB_005f91dc:
  plVar41 = (long *)*plVar41;
joined_r0x005f8fd0:
  if (plVar41 == (long *)0x0) goto LAB_005f91e4;
  goto LAB_005f8fd4;
}


/* ELF VA 0x004f964c | FUN_005f964c */

undefined8 * FUN_005f964c(void)

{
  int iVar1;
  
  if (((DAT_0097a258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a258), iVar1 != 0)) {
    FUN_00606700();
    if (DAT_0097b2b4 != '\0') {
                    /* catch() { ... } // from try @ 005f9744 with catch @ 005f96b0 */
      DAT_0097b288 = DAT_0097b288 ^ 0xfdc37537b945a781;
      DAT_0097b290 = DAT_0097b290 ^ 0xfdc37537b945a781;
      DAT_0097b2b0 = DAT_0097b2b0 ^ 0x81;
      DAT_0097b2b1 = DAT_0097b2b1 ^ 0xa7;
      DAT_0097b298 = DAT_0097b298 ^ 0xfdc37537b945a781;
      DAT_0097b2a0 = DAT_0097b2a0 ^ 0xfdc37537b945a781;
      DAT_0097b2b2 = DAT_0097b2b2 ^ 0x45;
      DAT_0097b2a8 = DAT_0097b2a8 ^ 0xfdc37537b945a781;
      DAT_0097b2b3 = DAT_0097b2b3 ^ 0xb9;
      DAT_0097b2b4 = '\0';
    }
    DAT_0097a250 = &DAT_0097b288;
    FUN_00850a04(&DAT_0097a258);
                    /* try { // try from 005f9734 to 006f9743 has its CatchHandler @ 005f9770 */
                    /* try { // try from 005f9744 to 006f979b has its CatchHandler @ 005f96b0 */
    return DAT_0097a250;
  }
  return DAT_0097a250;
}


/* ELF VA 0x004f9760 | FUN_005f9760 */

undefined8 * FUN_005f9760(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  void *__ptr;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* catch() { ... } // from try @ 005f9734 with catch @ 005f9770 */
  cVar1 = *(char *)(param_1 + 0x59);
  if (cVar1 == *(char *)(param_2 + 0x59)) {
    if (cVar1 != '\0') {
      FUN_005fc6ec(param_1,param_2);
      __ptr = (void *)param_1[0x37];
      if (__ptr != (void *)0x0) {
        param_1[0x38] = __ptr;
        free(__ptr);
        param_1[0x37] = 0;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
      }
      uVar2 = param_2[0x38];
      param_1[0x37] = param_2[0x37];
      param_1[0x38] = uVar2;
      param_1[0x39] = param_2[0x39];
      uVar2 = param_2[0x3a];
      param_2[0x37] = 0;
      param_2[0x38] = 0;
      param_2[0x39] = 0;
      *(undefined4 *)(param_1 + 0x3b) = *(undefined4 *)(param_2 + 0x3b);
      param_1[0x3a] = uVar2;
      FUN_005fc928(param_1 + 0x3c,param_2 + 0x3c);
      FUN_005fc928(param_1 + 0x47,param_2 + 0x47);
      if ((*(byte *)(param_1 + 0x52) & 1) != 0) {
        free((void *)param_1[0x54]);
      }
      uVar3 = param_2[0x53];
      uVar2 = param_2[0x52];
      param_1[0x54] = param_2[0x54];
      param_1[0x53] = uVar3;
      param_1[0x52] = uVar2;
      *(undefined2 *)(param_2 + 0x52) = 0;
      *(undefined2 *)(param_1 + 0x55) = *(undefined2 *)(param_2 + 0x55);
      if ((*(byte *)(param_1 + 0x56) & 1) != 0) {
        free((void *)param_1[0x58]);
      }
      uVar3 = param_2[0x57];
      uVar2 = param_2[0x56];
      param_1[0x58] = param_2[0x58];
      param_1[0x57] = uVar3;
      param_1[0x56] = uVar2;
      *(undefined2 *)(param_2 + 0x56) = 0;
    }
    return param_1;
  }
  if (cVar1 != '\0') {
    FUN_00606968(param_1);
    *(undefined1 *)(param_1 + 0x59) = 0;
    return param_1;
  }
  uVar4 = *param_2;
  uVar3 = param_2[3];
  uVar2 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar4;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  uVar3 = param_2[5];
  uVar2 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar3;
  param_1[4] = uVar2;
  uVar3 = param_2[8];
  uVar2 = param_2[7];
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  param_1[9] = param_2[9];
  param_1[8] = uVar3;
  param_1[7] = uVar2;
  uVar3 = param_2[0xb];
  uVar2 = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[7] = 0;
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar3;
  param_1[10] = uVar2;
  uVar3 = param_2[0xe];
  uVar2 = param_2[0xd];
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar3;
  param_1[0xd] = uVar2;
  uVar3 = param_2[0x11];
  uVar2 = param_2[0x10];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar3;
  param_1[0x10] = uVar2;
  uVar3 = param_2[0x14];
  uVar2 = param_2[0x13];
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar3;
  param_1[0x13] = uVar2;
  uVar2 = param_2[0x16];
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar2;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  if (*(char *)(param_2 + 0x22) != '\0') {
                    /* catch() { ... } // from try @ 005f99d8 with catch @ 005f994c */
    uVar3 = param_2[0x19];
    uVar2 = param_2[0x18];
    param_1[0x1a] = param_2[0x1a];
    param_1[0x19] = uVar3;
    param_1[0x18] = uVar2;
    uVar3 = param_2[0x1c];
    uVar2 = param_2[0x1b];
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x18] = 0;
    param_1[0x1d] = param_2[0x1d];
    param_1[0x1c] = uVar3;
    param_1[0x1b] = uVar2;
    uVar2 = *(undefined8 *)((long)param_2 + 0xfc);
    uVar4 = param_2[0x1f];
    uVar3 = param_2[0x1e];
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1b] = 0;
    *(undefined8 *)((long)param_1 + 0x104) = *(undefined8 *)((long)param_2 + 0x104);
    *(undefined8 *)((long)param_1 + 0xfc) = uVar2;
    param_1[0x1f] = uVar4;
    param_1[0x1e] = uVar3;
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  if (*(char *)(param_2 + 0x2d) != '\0') {
    uVar3 = param_2[0x24];
    uVar2 = param_2[0x23];
    param_1[0x25] = param_2[0x25];
    param_1[0x24] = uVar3;
    param_1[0x23] = uVar2;
    uVar3 = param_2[0x27];
    uVar2 = param_2[0x26];
    param_2[0x24] = 0;
    param_2[0x25] = 0;
    param_2[0x23] = 0;
                    /* try { // try from 005f99c8 to 006f99d7 has its CatchHandler @ 005f9a04 */
    param_1[0x28] = param_2[0x28];
    param_1[0x27] = uVar3;
    param_1[0x26] = uVar2;
    uVar2 = *(undefined8 *)((long)param_2 + 0x154);
    uVar4 = param_2[0x2a];
    uVar3 = param_2[0x29];
                    /* try { // try from 005f99d8 to 006f9a2f has its CatchHandler @ 005f994c */
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x26] = 0;
    *(undefined8 *)((long)param_1 + 0x15c) = *(undefined8 *)((long)param_2 + 0x15c);
    *(undefined8 *)((long)param_1 + 0x154) = uVar2;
    param_1[0x2a] = uVar4;
    param_1[0x29] = uVar3;
    *(undefined1 *)(param_1 + 0x2d) = 1;
  }
  *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x2e);
  uVar3 = param_2[0x30];
  uVar2 = param_2[0x2f];
                    /* catch() { ... } // from try @ 005f99c8 with catch @ 005f9a04 */
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar3;
  param_1[0x2f] = uVar2;
  uVar3 = param_2[0x33];
  uVar2 = param_2[0x32];
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x2f] = 0;
  param_1[0x34] = param_2[0x34];
  param_1[0x33] = uVar3;
  param_1[0x32] = uVar2;
  uVar2 = param_2[0x36];
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x32] = 0;
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = uVar2;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  uVar2 = param_2[0x38];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = uVar2;
  param_1[0x39] = param_2[0x39];
  uVar2 = param_2[0x3a];
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3b) = *(undefined4 *)(param_2 + 0x3b);
  param_1[0x3a] = uVar2;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  if (*(char *)(param_2 + 0x46) != '\0') {
    uVar3 = param_2[0x3d];
    uVar2 = param_2[0x3c];
    param_1[0x3e] = param_2[0x3e];
    param_1[0x3d] = uVar3;
    param_1[0x3c] = uVar2;
    uVar3 = param_2[0x40];
    uVar2 = param_2[0x3f];
    param_2[0x3d] = 0;
    param_2[0x3e] = 0;
    param_2[0x3c] = 0;
    param_1[0x41] = param_2[0x41];
    param_1[0x40] = uVar3;
    param_1[0x3f] = uVar2;
    uVar2 = *(undefined8 *)((long)param_2 + 0x21c);
    uVar4 = param_2[0x43];
    uVar3 = param_2[0x42];
    param_2[0x3f] = 0;
    param_2[0x41] = 0;
    param_2[0x40] = 0;
    *(undefined8 *)((long)param_1 + 0x224) = *(undefined8 *)((long)param_2 + 0x224);
    *(undefined8 *)((long)param_1 + 0x21c) = uVar2;
    param_1[0x43] = uVar4;
    param_1[0x42] = uVar3;
    *(undefined1 *)(param_1 + 0x46) = 1;
  }
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  if (*(char *)(param_2 + 0x51) != '\0') {
    uVar3 = param_2[0x48];
    uVar2 = param_2[0x47];
    param_1[0x49] = param_2[0x49];
    param_1[0x48] = uVar3;
    param_1[0x47] = uVar2;
    uVar3 = param_2[0x4b];
    uVar2 = param_2[0x4a];
    param_2[0x49] = 0;
    param_2[0x48] = 0;
    param_2[0x47] = 0;
    param_1[0x4c] = param_2[0x4c];
    param_1[0x4b] = uVar3;
    param_1[0x4a] = uVar2;
    uVar2 = *(undefined8 *)((long)param_2 + 0x274);
    uVar4 = param_2[0x4e];
    uVar3 = param_2[0x4d];
    param_2[0x4c] = 0;
    param_2[0x4b] = 0;
    param_2[0x4a] = 0;
    *(undefined8 *)((long)param_1 + 0x27c) = *(undefined8 *)((long)param_2 + 0x27c);
    *(undefined8 *)((long)param_1 + 0x274) = uVar2;
    param_1[0x4e] = uVar4;
    param_1[0x4d] = uVar3;
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  uVar3 = param_2[0x53];
  uVar2 = param_2[0x52];
  param_1[0x54] = param_2[0x54];
  param_1[0x53] = uVar3;
  param_1[0x52] = uVar2;
  param_2[0x54] = 0;
  param_2[0x53] = 0;
  param_2[0x52] = 0;
  *(undefined2 *)(param_1 + 0x55) = *(undefined2 *)(param_2 + 0x55);
  uVar3 = param_2[0x57];
  uVar2 = param_2[0x56];
  param_1[0x58] = param_2[0x58];
  param_1[0x57] = uVar3;
  param_1[0x56] = uVar2;
  param_2[0x58] = 0;
  param_2[0x57] = 0;
  param_2[0x56] = 0;
  *(undefined1 *)(param_1 + 0x59) = 1;
  return param_1;
}


/* ELF VA 0x004f9ba0 | FUN_005f9ba0 */

long * FUN_005f9ba0(long *param_1,long *param_2,long param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  long *plVar8;
  
  plVar8 = param_1;
  if (param_1 != param_2) {
    bVar3 = *(byte *)(param_3 + 0x38);
    sVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_3 + 0x40);
    }
    plVar8 = param_2;
    if ((bVar3 & 1) == 0) {
      do {
        bVar3 = *(byte *)(param_1 + 8);
                    /* try { // try from 005f9c8c to 006f9ce3 has its CatchHandler @ 005f9c00 */
        uVar6 = (ulong)(bVar3 >> 1);
        sVar2 = uVar6;
        if ((bVar3 & 1) != 0) {
          sVar2 = param_1[9];
        }
        if (sVar2 == sVar1) {
          if ((bVar3 & 1) == 0) {
            if (1 < bVar3) {
              pcVar5 = (char *)((long)param_1 + 0x41);
              pcVar7 = (char *)(param_3 + 0x39);
              do {
                    /* catch() { ... } // from try @ 005f9c7c with catch @ 005f9cb8 */
                if (*pcVar5 != *pcVar7) goto LAB_005f9c7c;
                uVar6 = uVar6 - 1;
                pcVar5 = pcVar5 + 1;
                pcVar7 = pcVar7 + 1;
              } while (uVar6 != 0);
            }
          }
          else {
            iVar4 = memcmp((void *)param_1[10],(char *)(param_3 + 0x39),param_1[9]);
            if (iVar4 != 0) goto LAB_005f9c7c;
          }
          if (param_1[0x14] == *(long *)(param_3 + 0x10)) {
            return param_1;
          }
        }
LAB_005f9c7c:
                    /* try { // try from 005f9c7c to 006f9c8b has its CatchHandler @ 005f9cb8 */
        param_1 = (long *)*param_1;
      } while (param_1 != param_2);
    }
    else {
      do {
        bVar3 = *(byte *)(param_1 + 8);
        uVar6 = (ulong)(bVar3 >> 1);
        sVar2 = uVar6;
        if ((bVar3 & 1) != 0) {
          sVar2 = param_1[9];
        }
        if (sVar2 == sVar1) {
          pcVar5 = *(char **)(param_3 + 0x48);
          if ((bVar3 & 1) == 0) {
            if (1 < bVar3) {
              pcVar7 = (char *)((long)param_1 + 0x41);
              do {
                if (*pcVar7 != *pcVar5) goto LAB_005f9bfc;
                uVar6 = uVar6 - 1;
                pcVar7 = pcVar7 + 1;
                pcVar5 = pcVar5 + 1;
              } while (uVar6 != 0);
            }
          }
          else {
            iVar4 = memcmp((void *)param_1[10],pcVar5,param_1[9]);
            if (iVar4 != 0) goto LAB_005f9bfc;
          }
          if (param_1[0x14] == *(long *)(param_3 + 0x10)) {
            return param_1;
          }
        }
LAB_005f9bfc:
        param_1 = (long *)*param_1;
                    /* catch() { ... } // from try @ 005f9c8c with catch @ 005f9c00 */
      } while (param_1 != param_2);
    }
  }
  return plVar8;
}


/* ELF VA 0x004f9d10 | FUN_005f9d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005f9d10(void)

{
  int iVar1;
  
  if (((DAT_0097a270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a270), iVar1 != 0)) {
    FUN_00606a24();
    if (DAT_0097c615 != '\0') {
      _DAT_0097c560 = _DAT_0097c560 ^ 0xd751e5898563e1ab;
      uRam000000000097c568 = uRam000000000097c568 ^ 0xd751e5898563e1ab;
      _DAT_0097c570 = _DAT_0097c570 ^ 0xd751e5898563e1ab;
      uRam000000000097c578 = uRam000000000097c578 ^ 0xd751e5898563e1ab;
      _DAT_0097c580 = _DAT_0097c580 ^ 0xd751e5898563e1ab;
      uRam000000000097c588 = uRam000000000097c588 ^ 0xd751e5898563e1ab;
      _DAT_0097c590 = _DAT_0097c590 ^ 0xd751e5898563e1ab;
      uRam000000000097c598 = uRam000000000097c598 ^ 0xd751e5898563e1ab;
      DAT_0097c615 = '\0';
      _DAT_0097c5a0 = _DAT_0097c5a0 ^ 0xd751e5898563e1ab;
      uRam000000000097c5a8 = uRam000000000097c5a8 ^ 0xd751e5898563e1ab;
      _DAT_0097c5b0 = _DAT_0097c5b0 ^ 0xd751e5898563e1ab;
      uRam000000000097c5b8 = uRam000000000097c5b8 ^ 0xd751e5898563e1ab;
      _DAT_0097c5d0 = _DAT_0097c5d0 ^ 0xd751e5898563e1ab;
      uRam000000000097c5d8 = uRam000000000097c5d8 ^ 0xd751e5898563e1ab;
      _DAT_0097c5c0 = _DAT_0097c5c0 ^ 0xd751e5898563e1ab;
      uRam000000000097c5c8 = uRam000000000097c5c8 ^ 0xd751e5898563e1ab;
      DAT_0097c60d._7_1_ = DAT_0097c60d._7_1_ ^ 0x89;
      DAT_0097c60d._3_4_ = DAT_0097c60d._3_4_ ^ 0x8563e1ab;
      _DAT_0097c5e0 = _DAT_0097c5e0 ^ 0xd751e5898563e1ab;
      uRam000000000097c5e8 = uRam000000000097c5e8 ^ 0xd751e5898563e1ab;
      _DAT_0097c5f0 = _DAT_0097c5f0 ^ 0xd751e5898563e1ab;
      uRam000000000097c5f8 = uRam000000000097c5f8 ^ 0xd751e5898563e1ab;
      _DAT_0097c600 = _DAT_0097c600 ^ 0xd751e5898563e1ab;
      uRam000000000097c608 = uRam000000000097c608 ^ 0xd751e5898563e1ab;
    }
    DAT_0097a268 = &DAT_0097c560;
    FUN_00850a04(&DAT_0097a270);
    return DAT_0097a268;
  }
  return DAT_0097a268;
}


/* ELF VA 0x004f9e20 | FUN_005f9e20 */

undefined8 * FUN_005f9e20(void)

{
  int iVar1;
  
  if (((DAT_0097a288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a288), iVar1 != 0)) {
    FUN_00606afc();
    if (DAT_0097b2e4 != '\0') {
      DAT_0097b2b8 = DAT_0097b2b8 ^ 0xdd85d7b55dddcb99;
      DAT_0097b2c0 = DAT_0097b2c0 ^ 0xdd85d7b55dddcb99;
      DAT_0097b2e0 = DAT_0097b2e0 ^ 0x99;
      DAT_0097b2e4 = '\0';
      DAT_0097b2e1 = DAT_0097b2e1 ^ 0xcb;
      DAT_0097b2c8 = DAT_0097b2c8 ^ 0xdd85d7b55dddcb99;
      DAT_0097b2d0 = DAT_0097b2d0 ^ 0xdd85d7b55dddcb99;
      DAT_0097b2e2 = DAT_0097b2e2 ^ 0xdd;
      DAT_0097b2d8 = DAT_0097b2d8 ^ 0xdd85d7b55dddcb99;
      DAT_0097b2e3 = DAT_0097b2e3 ^ 0x5d;
    }
    DAT_0097a280 = &DAT_0097b2b8;
    FUN_00850a04(&DAT_0097a288);
    return DAT_0097a280;
  }
  return DAT_0097a280;
}


/* ELF VA 0x004f9f30 | FUN_005f9f30 */

undefined8 FUN_005f9f30(long param_1,byte *param_2)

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
                    /* catch() { ... } // from try @ 005fa03c with catch @ 005f9fac */
      iVar4 = memcmp(__s1,__s2,__n);
      bVar3 = uVar2 < uVar1;
      if (iVar4 != 0) {
        bVar3 = iVar4 < 0;
      }
      if (!bVar3) {
        iVar4 = memcmp(__s2,__s1,__n);
        bVar3 = uVar1 < uVar2;
        if (iVar4 != 0) {
          bVar3 = iVar4 < 0;
        }
        if (!bVar3) {
          return 1;
        }
        plVar5 = plVar5 + 1;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return 0;
}


/* ELF VA 0x004fa020 | FUN_005fa020 */

void FUN_005fa020(undefined8 *param_1,long *param_2,long *param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [24];
  undefined1 auStack_110 [24];
  undefined1 auStack_f8 [24];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [24];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  char local_60 [24];
  long local_48;
  
                    /* try { // try from 005fa02c to 006fa03b has its CatchHandler @ 005fa060 */
                    /* try { // try from 005fa03c to 006fa08b has its CatchHandler @ 005f9fac */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005fa02c with catch @ 005fa060 */
  if ((param_4 < *(uint *)((long)param_2 + 0x1c)) || (param_4 < *(uint *)(param_2 + 4))) {
    uVar3 = FUN_0086ac5c(0x10);
    uVar4 = FUN_006070e0();
    FUN_0081c2fc(auStack_f8,uVar4,param_1 + 0xb);
    uVar4 = FUN_0060717c();
    puVar5 = (undefined8 *)FUN_00826470(auStack_f8,uVar4);
    local_d0 = puVar5[2];
    uStack_d8 = puVar5[1];
    local_e0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_008274b0(auStack_110,*(undefined4 *)((long)param_2 + 0x1c));
    FUN_002c3234(auStack_c8,&local_e0,auStack_110);
    uVar4 = FUN_00607224();
    puVar5 = (undefined8 *)FUN_00826470(auStack_c8,uVar4);
    local_a0 = puVar5[2];
    uStack_a8 = puVar5[1];
    local_b0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_008274b0(auStack_128,(int)param_2[4]);
    FUN_002c3234(auStack_98,&local_b0,auStack_128);
    uVar4 = FUN_006072bc();
    puVar5 = (undefined8 *)FUN_00826470(auStack_98,uVar4);
    local_70 = puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_008274b0(auStack_140,param_4);
    FUN_002c3234(local_60,&local_80,auStack_140);
    FUN_00825718(uVar3,local_60);
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
  else {
    local_60[0] = '\0';
    *(int *)(param_1[1] + 0x1c) = (int)param_2[3];
    (*DAT_00979fa0)(*param_1,param_1[3],*param_2 + 4,((int)param_2[1] - (int)*param_2) + -4,
                    param_1[1],local_60);
    lVar8 = 0;
    lVar9 = 0;
    uVar6 = 2;
    if (local_60[0] != '\0') {
      uVar6 = 6;
    }
    *(undefined1 *)(param_1[2] + 0x60) = uVar6;
    *(uint *)(param_1[2] + 100) =
         *(uint *)(param_2 + 3) >> 2 & 4 | *(uint *)(param_1[2] + 100) & 0xfffffffa;
    if (*param_3 != 0) {
      lVar2 = FUN_00728844(*param_3,param_1 + 0xb,param_1 + 8);
      lVar8 = 0;
      lVar9 = 0;
      if (lVar2 != 0) {
        lVar9 = param_3[1];
        lVar8 = *param_3;
        *param_3 = 0;
        param_3[1] = 0;
      }
    }
    plVar7 = (long *)param_1[0x13];
    param_1[0x13] = lVar9;
    param_1[0x12] = lVar8;
    if ((plVar7 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar7 + 1), lVar8 == 0)
       ) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_00825464(plVar7);
    }
    *(int *)(param_1 + 0x14) = (int)param_2[3];
    *(char *)(param_1 + 0x15) = local_60[0];
    *(undefined1 *)((long)param_1 + 0xa9) = 1;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fa48c | FUN_005fa48c */

void FUN_005fa48c(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
    bVar1 = param_2[0x18];
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    bVar1 = param_2[0x18];
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    param_1[5] = *(undefined8 *)(param_2 + 0x28);
                    /* try { // try from 005fa4fc to 006fa6fb has its CatchHandler @ 005fa4fc
                       catch() { ... } // from try @ 005fa4fc with catch @ 005fa4fc
                       catch() { ... } // from try @ 005fa708 with catch @ 005fa4fc */
    param_1[4] = uVar3;
    param_1[3] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  }
  uVar2 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)((long)param_1 + 0x3c) = uVar2;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  return;
}


/* ELF VA 0x004fa53c | FUN_005fa53c */

void FUN_005fa53c(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
    bVar1 = param_2[0x18];
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    bVar1 = param_2[0x18];
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    param_1[5] = *(undefined8 *)(param_2 + 0x28);
    param_1[4] = uVar3;
    param_1[3] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  }
  uVar2 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)((long)param_1 + 0x3c) = uVar2;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  *(undefined1 *)(param_1 + 10) = 1;
  return;
}


/* ELF VA 0x004fa5f4 | FUN_005fa5f4 */

byte * FUN_005fa5f4(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar2 = param_2[4];
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)((long)param_2 + 0x3c);
  uVar3 = param_2[7];
  uVar2 = param_2[6];
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)((long)param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x3c) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  FUN_005fc928(param_1 + 0x50,param_2 + 10);
  *(undefined8 *)(param_1 + 0xa8) = param_2[0x15];
  return param_1;
}


/* ELF VA 0x004fa69c | FUN_005fa69c */

void FUN_005fa69c(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined7 uVar6;
  undefined7 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined7 uVar10;
  undefined7 uVar11;
  undefined8 uVar12;
  void *pvVar13;
  int iVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 local_588;
  undefined8 uStack_580;
  undefined8 local_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 uStack_538;
  ulong local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 uStack_4ec;
  undefined1 local_4e0;
  ulong local_4d8;
  ulong uStack_4d0;
  void *local_4c8;
  ulong local_4c0;
  undefined8 uStack_4b8;
  void *local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_494;
  undefined1 local_488;
  undefined4 local_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  ulong local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 uStack_32c;
  undefined1 local_320;
  ulong local_318;
  ulong uStack_310;
  void *local_308;
  ulong local_300;
  undefined8 uStack_2f8;
  void *local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2d4;
  undefined1 local_2c8;
  undefined4 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  ulong local_270;
  ulong uStack_268;
  void *local_260;
  ulong local_258;
  undefined8 uStack_250;
  void *local_248;
  undefined8 local_240;
  undefined8 uStack_22c;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined1 uStack_170;
  undefined7 uStack_16f;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined1 local_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_11c;
  char local_110;
  ulong local_108;
  ulong uStack_100;
  void *local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_c4;
  char local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  puVar16 = &local_5f0;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_220 = 2;
  local_210 = *(undefined8 *)(param_1 + 0x88);
  local_110 = '\0';
  uStack_218 = DAT_0093ca48;
                    /* try { // try from 005fa6fc to 006fa707 has its CatchHandler @ 005fa754 */
                    /* try { // try from 005fa708 to 006fa77f has its CatchHandler @ 005fa4fc */
  local_108 = local_108 & 0xffffffffffffff00;
  local_b8 = '\0';
  uStack_200 = 0;
  local_208 = 0;
  uStack_1f0 = 0;
  local_1f8 = 0;
  uStack_1e0 = 0;
  local_1e8 = 0;
  uStack_1d0 = 0;
  local_1d8 = 0;
  uStack_1c0 = 0;
  local_1c8 = 0;
  uStack_1b0 = 0;
  local_1b8 = 0;
  uStack_1a0 = 0;
  local_1a8 = 0;
  uStack_190 = 0;
  local_198 = 0;
  uStack_180 = 0;
  local_188 = 0;
  uStack_170 = 0;
  uVar4 = uStack_170;
  local_178 = 0;
  uStack_167 = 0;
  uVar10 = uStack_167;
  local_160 = 0;
  uStack_16f = 0;
  uVar6 = uStack_16f;
  local_168 = 0;
  uVar8 = local_168;
  local_b0 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  local_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  local_70 = 0;
  local_78 = 0;
  uStack_170 = SUB81(DAT_0097ab80,0);
  uVar5 = uStack_170;
  uStack_16f = (undefined7)((ulong)DAT_0097ab80 >> 8);
  uVar7 = uStack_16f;
  local_168 = (undefined1)DAT_0097ab88;
  uVar9 = local_168;
  uStack_167 = (undefined7)((ulong)DAT_0097ab88 >> 8);
  uVar11 = uStack_167;
  uStack_170 = uVar5;
  uStack_16f = uVar7;
  local_168 = uVar9;
  uStack_167 = uVar11;
  if (DAT_0097ab88 != 0) {
    uStack_170 = uVar4;
    uStack_16f = uVar6;
    local_168 = uVar8;
    uStack_167 = uVar10;
                    /* catch() { ... } // from try @ 005fa6fc with catch @ 005fa754 */
    FUN_0086d320(1,DAT_0097ab88 + 8);
    plVar1 = (long *)CONCAT71(uStack_167,local_168);
    uStack_170 = uVar5;
    uStack_16f = uVar7;
    local_168 = uVar9;
    uStack_167 = uVar11;
    if ((plVar1 != (long *)0x0) &&
       (lVar15 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar15 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_00825464(plVar1);
    }
  }
  FUN_00826250(&local_1e8,param_1 + 0x28);
  FUN_00826250(&uStack_1d0,param_1 + 0x40);
  FUN_00826250(&local_1b8,param_1 + 0x58);
  FUN_00826250(&uStack_1a0,param_1 + 0x70);
  if ((byte)DAT_00979de3 == 1) {
    local_b0._0_3_ = CONCAT12(1,(undefined2)local_b0);
    local_b0 = CONCAT13(DAT_00979de5,(undefined3)local_b0);
    local_208 = DAT_00979fe0;
  }
  else {
    if (((((DAT_00979de3._1_1_ & 1) != 0) || (DAT_00979df8 == '\0')) ||
        (DAT_0097ab80 == (ulong *)0x0)) ||
       (lVar15 = FUN_00728844(DAT_0097ab80,param_1 + 0x58,param_1 + 0x40), lVar15 == 0)) {
      lVar15 = FUN_00608174(param_1 + 0x28);
      if (lVar15 != 0) {
        FUN_00607f74(&local_108,lVar15 + 0x28);
      }
      if ((DAT_00979de3._1_1_ == 1) && ((DAT_00979de5 & 1) == 0)) {
        if (DAT_0097ab80 == (ulong *)0x0) {
          uStack_268 = 0;
          local_270 = 0;
          local_260 = (void *)0x0;
        }
        else if ((*DAT_0097ab80 & 1) == 0) {
          local_260 = (void *)DAT_0097ab80[2];
          uStack_268 = DAT_0097ab80[1];
          local_270 = *DAT_0097ab80;
        }
        else {
          FUN_002f188c(&local_270,DAT_0097ab80[2],DAT_0097ab80[1]);
        }
        uVar2 = local_270 >> 1 & 0x7f;
        if ((local_270 & 1) != 0) {
          uVar2 = uStack_268;
        }
        if ((local_270 & 1) != 0) {
          free(local_260);
        }
        if (((uVar2 != 0) && (*(long *)(param_1 + 0x90) != 0)) &&
           (lVar15 = FUN_00728844(*(long *)(param_1 + 0x90),param_1 + 0x58,param_1 + 0x40),
           lVar15 != 0)) {
          FUN_00608074(&local_160);
        }
      }
      if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
        lVar15 = FUN_0086ab34(0x8d0);
        FUN_005e6b80();
        DAT_00979e50 = lVar15;
        FUN_00850a04(&DAT_00979e58);
      }
      uStack_470 = uStack_a0;
      local_478 = local_a8;
      pvVar13 = local_f8;
      uVar2 = uStack_100;
      uVar12 = uStack_158;
      lVar15 = DAT_00979e50;
      local_5f0 = CONCAT44(uStack_21c,local_220);
      uStack_538 = CONCAT71(uStack_167,local_168);
      local_5c0 = uStack_1f0;
      uStack_5e8 = uStack_218;
      uStack_5d8 = local_208;
      uStack_5e0 = local_210;
      local_5a8 = local_1d8;
      uStack_5b0 = uStack_1e0;
      local_5b8 = local_1e8;
      local_590 = uStack_1c0;
      uStack_598 = local_1c8;
      local_5a0 = uStack_1d0;
      local_548 = local_178;
      local_540 = CONCAT71(uStack_16f,uStack_170);
      uStack_580 = uStack_1b0;
      local_588 = local_1b8;
      local_578 = local_1a8;
      uStack_568 = local_198;
      local_570 = uStack_1a0;
      local_560 = uStack_190;
      uStack_5c8 = local_1f8;
      local_5d0 = uStack_200;
      local_1f8 = 0;
      uStack_200 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      uStack_1a0 = 0;
      local_198 = 0;
      uStack_190 = 0;
      uStack_550 = uStack_180;
      local_558 = local_188;
      uStack_1f0 = 0;
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 0;
      uStack_170 = 0;
      uStack_16f = 0;
      local_168 = 0;
      uStack_167 = 0;
      local_530 = local_530 & 0xffffffffffffff00;
      local_4e0 = local_110 != '\0';
      if ((bool)local_4e0) {
        local_530 = CONCAT71(uStack_15f,local_160);
        uStack_158 = 0;
        uStack_528 = uVar12;
        local_520 = local_150;
        uStack_510 = uStack_140;
        local_518 = local_148;
        local_160 = 0;
        uStack_15f = 0;
        uStack_4ec = uStack_11c;
        local_148 = 0;
        local_150 = 0;
        local_508 = local_138;
        uStack_140 = 0;
        local_138 = 0;
        uStack_500 = uStack_130;
      }
      local_4d8 = local_4d8 & 0xffffffffffffff00;
      local_488 = local_b8 != '\0';
      if ((bool)local_488) {
        uStack_100 = 0;
        local_f8 = (void *)0x0;
        uStack_4d0 = uVar2;
        local_4d8 = local_108;
        local_4c8 = pvVar13;
        uStack_4b8 = uStack_e8;
        local_4c0 = local_f0;
        local_4b0 = local_e0;
        local_108 = 0;
        uStack_494 = uStack_c4;
        uStack_e8 = 0;
        uStack_4a8 = uStack_d8;
        local_f0 = 0;
        local_e0 = (void *)0x0;
      }
      local_a8 = 0;
      uStack_a0 = 0;
      local_480 = local_b0;
      local_468 = local_98;
      local_98 = 0;
      uStack_458 = uStack_88;
      local_460 = local_90;
      uStack_88 = 0;
      local_90 = 0;
      local_450 = uStack_80;
      uStack_448 = local_78;
      local_440 = local_70;
      uStack_80 = 0;
      local_78 = 0;
      local_70 = 0;
      FUN_00828d90(DAT_00979e50);
      FUN_005e3a54(lVar15 + 0x348,&local_5f0);
      goto LAB_005faed4;
    }
    local_b0._0_3_ = CONCAT12(1,(undefined2)local_b0);
    local_b0 = CONCAT13(DAT_00979de5,(undefined3)local_b0);
    local_208 = DAT_00979fe0;
    if (((byte)DAT_00979de3 & 1) == 0) {
      local_208 = 0;
    }
  }
  puVar16 = (undefined8 *)FUN_00608500(&DAT_0097ad10,param_1 + 0x28);
  if (((byte)DAT_00979de3 == 1) && (puVar16 != &DAT_0097ad18)) {
    FUN_00607f74(&local_160,puVar16 + 7);
  }
  else {
    plVar1 = &DAT_0097ab90;
    if ((byte)DAT_00979de3 == 0) {
      plVar1 = (long *)(param_1 + 0x90);
    }
    if ((*plVar1 == 0) ||
       (lVar15 = FUN_00728844(*plVar1,param_1 + 0x58,param_1 + 0x40), lVar15 == 0)) {
      lVar15 = FUN_00608174(param_1 + 0x28);
      if (lVar15 != 0) {
        FUN_006083d4(&local_270,lVar15 + 0x78,lVar15 + 0x28);
        if (local_b8 == '\0') {
          uStack_100 = uStack_268;
          local_108 = local_270;
          local_f8 = local_260;
          local_e0 = local_248;
          uStack_268 = 0;
          uStack_e8 = uStack_250;
          local_f0 = local_258;
          uStack_c4 = uStack_22c;
          local_270 = 0;
          uStack_d8 = local_240;
          local_258 = 0;
          local_260 = (void *)0x0;
          uStack_250 = 0;
          local_248 = (void *)0x0;
          local_b8 = '\x01';
                    /* try { // try from 005fac5c to 006fb047 has its CatchHandler @ 005fac5c
                       catch() { ... } // from try @ 005fac5c with catch @ 005fac5c
                       catch() { ... } // from try @ 005fb644 with catch @ 005fac5c */
        }
        else {
          if ((local_108 & 1) != 0) {
            free(local_f8);
          }
          local_108 = local_270;
          local_270 = local_270 & 0xffffffffffff0000;
          uStack_100 = uStack_268;
          local_f8 = local_260;
          if (((byte)local_f0 & 1) != 0) {
            free(local_e0);
          }
          local_f0 = local_258;
          local_258 = local_258 & 0xffffffffffff0000;
          uStack_e8 = uStack_250;
          local_e0 = local_248;
          uStack_d8 = local_240;
          uStack_c4 = uStack_22c;
          if ((local_270 & 1) != 0) {
            free(local_260);
          }
        }
      }
    }
    else {
      FUN_00608074(&local_160);
    }
  }
  if (((DAT_00979e58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00979e58), iVar14 != 0)) {
    lVar15 = FUN_0086ab34(0x8d0);
    FUN_005e6b80();
    DAT_00979e50 = lVar15;
    FUN_00850a04(&DAT_00979e58);
  }
  uStack_2b0 = uStack_a0;
  local_2b8 = local_a8;
  pvVar13 = local_f8;
  uVar2 = uStack_100;
  uVar12 = uStack_158;
  uStack_408 = local_1f8;
  lVar15 = DAT_00979e50;
  local_430 = CONCAT44(uStack_21c,local_220);
  local_1f8 = 0;
  uStack_428 = uStack_218;
  uStack_418 = local_208;
  uStack_420 = local_210;
  local_400 = uStack_1f0;
  uStack_3f0 = uStack_1e0;
  local_3f8 = local_1e8;
  local_3d0 = uStack_1c0;
  local_3e8 = local_1d8;
  uStack_3d8 = local_1c8;
  local_3e0 = uStack_1d0;
  local_3a0 = uStack_190;
  local_380 = CONCAT71(uStack_16f,uStack_170);
  local_3b8 = local_1a8;
  local_378 = CONCAT71(uStack_167,local_168);
  uStack_3c0 = uStack_1b0;
  local_3c8 = local_1b8;
  uStack_3a8 = local_198;
  local_3b0 = uStack_1a0;
  local_410 = uStack_200;
  uStack_200 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_388 = local_178;
  uStack_390 = uStack_180;
  local_398 = local_188;
  uStack_1f0 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  uStack_16f = 0;
  local_168 = 0;
  uStack_167 = 0;
  local_370 = local_370 & 0xffffffffffffff00;
  local_320 = local_110 != '\0';
  if ((bool)local_320) {
    local_370 = CONCAT71(uStack_15f,local_160);
    uStack_158 = 0;
    uStack_368 = uVar12;
    local_360 = local_150;
    uStack_350 = uStack_140;
    local_358 = local_148;
    local_160 = 0;
    uStack_15f = 0;
    uStack_32c = uStack_11c;
    local_148 = 0;
    local_150 = 0;
    local_348 = local_138;
    uStack_140 = 0;
    local_138 = 0;
    uStack_340 = uStack_130;
  }
  local_318 = local_318 & 0xffffffffffffff00;
  local_2c8 = local_b8 != '\0';
  if ((bool)local_2c8) {
    uStack_100 = 0;
    local_f8 = (void *)0x0;
    uStack_310 = uVar2;
    local_318 = local_108;
    local_308 = pvVar13;
    uStack_2f8 = uStack_e8;
    local_300 = local_f0;
    local_2f0 = local_e0;
    local_108 = 0;
    uStack_2d4 = uStack_c4;
    uStack_e8 = 0;
    uStack_2e8 = uStack_d8;
    local_f0 = 0;
    local_e0 = (void *)0x0;
  }
  local_a8 = 0;
  uStack_a0 = 0;
  local_2c0 = local_b0;
  local_2a8 = local_98;
  local_98 = 0;
  uStack_298 = uStack_88;
  local_2a0 = local_90;
  uStack_88 = 0;
  local_90 = 0;
  local_290 = uStack_80;
  local_288 = local_78;
  local_280 = local_70;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0;
  FUN_00828d90(DAT_00979e50);
  puVar16 = &local_430;
  FUN_005e3a54(lVar15 + 0x348,&local_430);
LAB_005faed4:
  FUN_00828680(lVar15 + 0x28);
  FUN_00828dbc(lVar15);
  FUN_005e4368(puVar16);
  DAT_00979de9 = 1;
  FUN_005e4368(&local_220);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fb044 | FUN_005fb044 */

long FUN_005fb044(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
                    /* try { // try from 005fb048 to 006fb053 has its CatchHandler @ 005fb71c */
  if (param_1 == param_2) {
    lVar2 = 0;
  }
  else {
    lVar2 = 0;
    do {
                    /* try { // try from 005fb0b8 to 006fb0c3 has its CatchHandler @ 005fb70c */
      if ((((*(long **)(param_1[4] + 0x28) == (long *)param_1[5] &&
             (long *)param_1[5] != (long *)0x0) && (**(long **)(param_1[4] + 0x28) == param_1[6]))
          && (DAT_0097aba0 != 0)) &&
         (lVar1 = FUN_00728844(DAT_0097aba0,param_1 + 0xe,param_1 + 0xb), lVar1 != 0)) {
        lVar2 = lVar2 + 1;
      }
      param_1 = (long *)*param_1;
                    /* try { // try from 005fb07c to 006fb08b has its CatchHandler @ 005fb72c */
    } while (param_1 != param_2);
  }
  return lVar2;
}


/* ELF VA 0x004fb0e0 | FUN_005fb0e0 */

undefined8 * FUN_005fb0e0(void)

{
  int iVar1;
  
                    /* try { // try from 005fb0ec to 006fb0ef has its CatchHandler @ 005fb6fc */
  if (((DAT_0097a300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a300), iVar1 != 0)) {
    FUN_00608628();
    if (DAT_0097c4c1 != '\0') {
      DAT_0097c438 = DAT_0097c438 ^ 0x9521af9715d311ed;
      DAT_0097c440 = DAT_0097c440 ^ 0x9521af9715d311ed;
      DAT_0097c448 = DAT_0097c448 ^ 0x9521af9715d311ed;
      DAT_0097c450 = DAT_0097c450 ^ 0x9521af9715d311ed;
      DAT_0097c4c1 = '\0';
      DAT_0097c460 = DAT_0097c460 ^ 0x9521af9715d311ed;
      DAT_0097c4c0 = DAT_0097c4c0 ^ 0xed;
      DAT_0097c458 = DAT_0097c458 ^ 0x9521af9715d311ed;
      DAT_0097c470 = DAT_0097c470 ^ 0x9521af9715d311ed;
      DAT_0097c468 = DAT_0097c468 ^ 0x9521af9715d311ed;
      DAT_0097c478 = DAT_0097c478 ^ 0x9521af9715d311ed;
      DAT_0097c480 = DAT_0097c480 ^ 0x9521af9715d311ed;
      DAT_0097c488 = DAT_0097c488 ^ 0x9521af9715d311ed;
      DAT_0097c490 = DAT_0097c490 ^ 0x9521af9715d311ed;
      DAT_0097c498 = DAT_0097c498 ^ 0x9521af9715d311ed;
      DAT_0097c4a0 = DAT_0097c4a0 ^ 0x9521af9715d311ed;
                    /* try { // try from 005fb1c0 to 006fb1c3 has its CatchHandler @ 005fb6ec */
      DAT_0097c4a8 = DAT_0097c4a8 ^ 0x9521af9715d311ed;
      DAT_0097c4b0 = DAT_0097c4b0 ^ 0x9521af9715d311ed;
      DAT_0097c4b8 = DAT_0097c4b8 ^ 0x9521af9715d311ed;
    }
    DAT_0097a2f8 = &DAT_0097c438;
    FUN_00850a04(&DAT_0097a300);
    return DAT_0097a2f8;
  }
  return DAT_0097a2f8;
}


/* ELF VA 0x004fb204 | FUN_005fb204 */

undefined8 * FUN_005fb204(void)

{
  int iVar1;
  
  if (((DAT_0097a318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a318), iVar1 != 0)) {
    FUN_006086e8();
    if (DAT_0097bfc2 != '\0') {
      DAT_0097bf68 = DAT_0097bf68 ^ 0x9f079b29f1052df9;
      DAT_0097bf70 = DAT_0097bf70 ^ 0x9f079b29f1052df9;
                    /* try { // try from 005fb288 to 006fb293 has its CatchHandler @ 005fb6dc */
      DAT_0097bf78 = DAT_0097bf78 ^ 0x9f079b29f1052df9;
      DAT_0097bf80 = DAT_0097bf80 ^ 0x9f079b29f1052df9;
      DAT_0097bfc0 = DAT_0097bfc0 ^ 0xf9;
      DAT_0097bf90 = DAT_0097bf90 ^ 0x9f079b29f1052df9;
      DAT_0097bf88 = DAT_0097bf88 ^ 0x9f079b29f1052df9;
      DAT_0097bfc1 = DAT_0097bfc1 ^ 0x2d;
      DAT_0097bfa0 = DAT_0097bfa0 ^ 0x9f079b29f1052df9;
                    /* try { // try from 005fb2c0 to 006fb2cb has its CatchHandler @ 005fb6cc */
      DAT_0097bf98 = DAT_0097bf98 ^ 0x9f079b29f1052df9;
      DAT_0097bfc2 = '\0';
      DAT_0097bfa8 = DAT_0097bfa8 ^ 0x9f079b29f1052df9;
      DAT_0097bfb0 = DAT_0097bfb0 ^ 0x9f079b29f1052df9;
      DAT_0097bfb8 = DAT_0097bfb8 ^ 0x9f079b29f1052df9;
    }
    DAT_0097a310 = &DAT_0097bf68;
                    /* try { // try from 005fb2f4 to 006fb2f7 has its CatchHandler @ 005fb6bc */
    FUN_00850a04(&DAT_0097a318);
    return DAT_0097a310;
  }
  return DAT_0097a310;
}


/* ELF VA 0x004fb328 | FUN_005fb328 */

undefined * FUN_005fb328(void)

{
  int iVar1;
  
  if (((DAT_0097a330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a330), iVar1 != 0)) {
    FUN_00608ad8();
    FUN_00608d30(&DAT_0097b25b);
    DAT_0097a328 = &DAT_0097b25b;
    FUN_00850a04(&DAT_0097a330);
    return DAT_0097a328;
  }
  return DAT_0097a328;
}


/* ELF VA 0x004fb3c4 | FUN_005fb3c4 */

undefined8 * FUN_005fb3c4(void)

{
  int iVar1;
  
                    /* try { // try from 005fb3d8 to 006fb3db has its CatchHandler @ 005fb6ac */
  if (((DAT_0097a348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a348), iVar1 != 0)) {
    FUN_00608d90();
    if (DAT_0097b6b2 != '\0') {
      DAT_0097b678 = DAT_0097b678 ^ 0x4d09a18535552feb;
      DAT_0097b680 = DAT_0097b680 ^ 0x4d09a18535552feb;
      DAT_0097b688 = DAT_0097b688 ^ 0x4d09a18535552feb;
      DAT_0097b690 = DAT_0097b690 ^ 0x4d09a18535552feb;
      DAT_0097b6b2 = '\0';
      DAT_0097b6b0 = DAT_0097b6b0 ^ 0xeb;
      DAT_0097b698 = DAT_0097b698 ^ 0x4d09a18535552feb;
      DAT_0097b6a0 = DAT_0097b6a0 ^ 0x4d09a18535552feb;
      DAT_0097b6a8 = DAT_0097b6a8 ^ 0x4d09a18535552feb;
      DAT_0097b6b1 = DAT_0097b6b1 ^ 0x2f;
                    /* try { // try from 005fb47c to 006fb487 has its CatchHandler @ 005fb69c */
    }
    DAT_0097a340 = &DAT_0097b678;
    FUN_00850a04(&DAT_0097a348);
    return DAT_0097a340;
  }
  return DAT_0097a340;
}


/* ELF VA 0x004fb4cc | FUN_005fb4cc */

undefined * FUN_005fb4cc(void)

{
  int iVar1;
  
                    /* try { // try from 005fb4e8 to 006fb4eb has its CatchHandler @ 005fb67c */
  if (((DAT_0097a360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a360), iVar1 != 0)) {
    FUN_00609074();
    FUN_00609224(&DAT_0097ac93);
    DAT_0097a358 = &DAT_0097ac93;
    FUN_00850a04(&DAT_0097a360);
    return DAT_0097a358;
  }
  return DAT_0097a358;
}


/* ELF VA 0x004fb568 | FUN_005fb568 */

undefined8 * FUN_005fb568(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
                    /* try { // try from 005fb590 to 006fb593 has its CatchHandler @ 005fb66c */
  uVar6 = param_2[5];
  uVar5 = param_2[4];
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  uVar4 = param_2[3];
  uVar3 = param_2[2];
  param_1[8] = param_2[8];
  param_1[5] = uVar6;
  param_1[4] = uVar5;
  param_1[7] = uVar2;
  param_1[6] = uVar1;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    free((void *)param_1[0xb]);
  }
  uVar2 = param_2[10];
  uVar1 = param_2[9];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar2;
  param_1[9] = uVar1;
  *(undefined2 *)(param_2 + 9) = 0;
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    free((void *)param_1[0xe]);
  }
  uVar2 = param_2[0xd];
  uVar1 = param_2[0xc];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar2;
  param_1[0xc] = uVar1;
  *(undefined2 *)(param_2 + 0xc) = 0;
  return param_1;
}


/* ELF VA 0x004fb60c | FUN_005fb60c */

undefined * FUN_005fb60c(void)

{
  int iVar1;
  
                    /* try { // try from 005fb644 to 006fb757 has its CatchHandler @ 005fac5c */
  if (((DAT_0097a378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a378), iVar1 != 0)) {
    FUN_00609288();
                    /* catch() { ... } // from try @ 005fb638 with catch @ 005fb65c */
    FUN_00609418(&DAT_0097ac45);
                    /* catch() { ... } // from try @ 005fb590 with catch @ 005fb66c */
    DAT_0097a370 = &DAT_0097ac45;
    FUN_00850a04(&DAT_0097a378);
                    /* catch() { ... } // from try @ 005fb4e8 with catch @ 005fb67c */
                    /* catch() { ... } // from try @ 005fb4b4 with catch @ 005fb68c */
    return DAT_0097a370;
  }
                    /* try { // try from 005fb638 to 006fb643 has its CatchHandler @ 005fb65c */
  return DAT_0097a370;
}


/* ELF VA 0x004fb6a8 | FUN_005fb6a8 */

undefined * FUN_005fb6a8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005fb3d8 with catch @ 005fb6ac */
                    /* catch() { ... } // from try @ 005fb2f4 with catch @ 005fb6bc */
                    /* catch() { ... } // from try @ 005fb1c0 with catch @ 005fb6ec */
  if (((DAT_0097a390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a390), iVar1 != 0)) {
    FUN_00609460();
                    /* catch() { ... } // from try @ 005fb0ec with catch @ 005fb6fc */
    FUN_006095fc(&DAT_0097ac6b);
    DAT_0097a388 = &DAT_0097ac6b;
                    /* catch() { ... } // from try @ 005fb0b8 with catch @ 005fb70c */
    FUN_00850a04(&DAT_0097a390);
                    /* catch() { ... } // from try @ 005fb048 with catch @ 005fb71c */
    return DAT_0097a388;
  }
                    /* catch() { ... } // from try @ 005fb2c0 with catch @ 005fb6cc */
                    /* catch() { ... } // from try @ 005fb288 with catch @ 005fb6dc */
  return DAT_0097a388;
}


/* ELF VA 0x004fb744 | FUN_005fb744 */

undefined8 FUN_005fb744(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005fb7a4 with catch @ 005fb758 */
  if (((DAT_0097a3a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a3a8), iVar1 != 0)) {
    FUN_00609650();
    DAT_0097a3a0 = FUN_006096e8(&DAT_0097ab20);
                    /* try { // try from 005fb7a0 to 006fb7a3 has its CatchHandler @ 005fb838 */
                    /* try { // try from 005fb7a4 to 006fb84f has its CatchHandler @ 005fb758 */
    FUN_00850a04(&DAT_0097a3a8);
    return DAT_0097a3a0;
  }
  return DAT_0097a3a0;
}


/* ELF VA 0x004fb7e0 | FUN_005fb7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005fb7e0(void)

{
  int iVar1;
  
  if (((DAT_0097a3c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a3c0), iVar1 != 0)) {
    FUN_0060975c();
    if (DAT_0097c1c5 != '\0') {
                    /* catch() { ... } // from try @ 005fb7a0 with catch @ 005fb838 */
      DAT_0097c1c5 = '\0';
                    /* catch() { ... } // from try @ 005fb89c with catch @ 005fb850 */
      _DAT_0097c160 = _DAT_0097c160 ^ 0xcde7f921aba5a3cd;
      uRam000000000097c168 = uRam000000000097c168 ^ 0xcde7f921aba5a3cd;
      _DAT_0097c170 = _DAT_0097c170 ^ 0xcde7f921aba5a3cd;
      uRam000000000097c178 = uRam000000000097c178 ^ 0xcde7f921aba5a3cd;
      _DAT_0097c180 = _DAT_0097c180 ^ 0xcde7f921aba5a3cd;
      uRam000000000097c188 = uRam000000000097c188 ^ 0xcde7f921aba5a3cd;
      _DAT_0097c190 = _DAT_0097c190 ^ 0xcde7f921aba5a3cd;
      uRam000000000097c198 = uRam000000000097c198 ^ 0xcde7f921aba5a3cd;
      DAT_0097c1bd._7_1_ = DAT_0097c1bd._7_1_ ^ 0x21;
      _DAT_0097c1a0 = _DAT_0097c1a0 ^ 0xcde7f921aba5a3cd;
      uRam000000000097c1a8 = uRam000000000097c1a8 ^ 0xcde7f921aba5a3cd;
      _DAT_0097c1b0 = _DAT_0097c1b0 ^ 0xcde7f921aba5a3cd;
      uRam000000000097c1b8 = uRam000000000097c1b8 ^ 0xcde7f921aba5a3cd;
                    /* try { // try from 005fb898 to 006fb89b has its CatchHandler @ 005fb944 */
                    /* try { // try from 005fb89c to 006fb95b has its CatchHandler @ 005fb850 */
      DAT_0097c1bd._3_4_ = DAT_0097c1bd._3_4_ ^ 0xaba5a3cd;
    }
    DAT_0097a3b8 = &DAT_0097c160;
    FUN_00850a04(&DAT_0097a3c0);
    return DAT_0097a3b8;
  }
  return DAT_0097a3b8;
}


/* ELF VA 0x004fb8c4 | FUN_005fb8c4 */

void FUN_005fb8c4(long param_1,undefined8 param_2)

{
  FUN_00828d90();
  FUN_005e3a54(param_1 + 0x348,param_2);
  FUN_00828680(param_1 + 0x28);
  FUN_00828dbc(param_1);
  return;
}


/* ELF VA 0x004fb91c | FUN_005fb91c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005fb91c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005fb9b4 with catch @ 005fb95c */
  if (((DAT_0097a3d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a3d8), iVar1 != 0)) {
    FUN_00609810();
    if (DAT_0097b9b1 != '\0') {
      DAT_0097b9b1 = '\0';
      _DAT_0097b970 = _DAT_0097b970 ^ 0xe58d25bd9bd3f5c1;
      uRam000000000097b978 = uRam000000000097b978 ^ 0xe58d25bd9bd3f5c1;
      _DAT_0097b980 = _DAT_0097b980 ^ 0xe58d25bd9bd3f5c1;
      uRam000000000097b988 = uRam000000000097b988 ^ 0xe58d25bd9bd3f5c1;
      _DAT_0097b990 = _DAT_0097b990 ^ 0xe58d25bd9bd3f5c1;
      uRam000000000097b998 = uRam000000000097b998 ^ 0xe58d25bd9bd3f5c1;
      _DAT_0097b9a0 = _DAT_0097b9a0 ^ 0xe58d25bd9bd3f5c1;
      uRam000000000097b9a8 = uRam000000000097b9a8 ^ 0xe58d25bd9bd3f5c1;
      DAT_0097b9b0 = DAT_0097b9b0 ^ 0xc1;
                    /* try { // try from 005fb9a8 to 006fb9b3 has its CatchHandler @ 005fb9e0 */
    }
                    /* try { // try from 005fb9b4 to 006fb9f7 has its CatchHandler @ 005fb95c */
    DAT_0097a3d0 = &DAT_0097b970;
    FUN_00850a04(&DAT_0097a3d8);
    return DAT_0097a3d0;
  }
                    /* catch() { ... } // from try @ 005fb898 with catch @ 005fb944 */
  return DAT_0097a3d0;
}


/* ELF VA 0x004fb9f4 | FUN_005fb9f4 */

undefined * FUN_005fb9f4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005fba44 with catch @ 005fb9f8 */
  if (((DAT_0097a3f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a3f0), iVar1 != 0)) {
    FUN_00609b30();
                    /* try { // try from 005fba40 to 006fba43 has its CatchHandler @ 005fbad8 */
                    /* try { // try from 005fba44 to 006fbaef has its CatchHandler @ 005fb9f8 */
    FUN_00609d5c(&DAT_0097af92);
    DAT_0097a3e8 = &DAT_0097af92;
    FUN_00850a04(&DAT_0097a3f0);
    return DAT_0097a3e8;
  }
  return DAT_0097a3e8;
}


/* ELF VA 0x004fba90 | FUN_005fba90 */

undefined * FUN_005fba90(void)

{
  int iVar1;
  
  if (((DAT_0097a408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a408), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005fba40 with catch @ 005fbad8 */
    FUN_00609da4();
    FUN_00609f88(&DAT_0097adc1);
                    /* catch() { ... } // from try @ 005fbb3c with catch @ 005fbaf0 */
    DAT_0097a400 = &DAT_0097adc1;
    FUN_00850a04(&DAT_0097a408);
    return DAT_0097a400;
  }
  return DAT_0097a400;
}


/* ELF VA 0x004fbb2c | FUN_005fbb2c */

undefined8 * FUN_005fbb2c(void)

{
  int iVar1;
  
                    /* try { // try from 005fbb38 to 006fbb3b has its CatchHandler @ 005fbbe8 */
                    /* try { // try from 005fbb3c to 006fbbff has its CatchHandler @ 005fbaf0 */
  if (((DAT_0097a420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a420), iVar1 != 0)) {
    FUN_00609fe0();
    if (DAT_0097c232 != '\0') {
      DAT_0097c1c8 = DAT_0097c1c8 ^ 0x1157ff1395cf9b1b;
      DAT_0097c1d0 = DAT_0097c1d0 ^ 0x1157ff1395cf9b1b;
      DAT_0097c1d8 = DAT_0097c1d8 ^ 0x1157ff1395cf9b1b;
      DAT_0097c1e0 = DAT_0097c1e0 ^ 0x1157ff1395cf9b1b;
      DAT_0097c232 = '\0';
      DAT_0097c1f0 = DAT_0097c1f0 ^ 0x1157ff1395cf9b1b;
      DAT_0097c230 = DAT_0097c230 ^ 0x1b;
      DAT_0097c1e8 = DAT_0097c1e8 ^ 0x1157ff1395cf9b1b;
      DAT_0097c231 = DAT_0097c231 ^ 0x9b;
      DAT_0097c200 = DAT_0097c200 ^ 0x1157ff1395cf9b1b;
                    /* catch() { ... } // from try @ 005fbb38 with catch @ 005fbbe8 */
      DAT_0097c1f8 = DAT_0097c1f8 ^ 0x1157ff1395cf9b1b;
      DAT_0097c208 = DAT_0097c208 ^ 0x1157ff1395cf9b1b;
                    /* catch() { ... } // from try @ 005fbc58 with catch @ 005fbc00 */
      DAT_0097c210 = DAT_0097c210 ^ 0x1157ff1395cf9b1b;
      DAT_0097c218 = DAT_0097c218 ^ 0x1157ff1395cf9b1b;
      DAT_0097c220 = DAT_0097c220 ^ 0x1157ff1395cf9b1b;
      DAT_0097c228 = DAT_0097c228 ^ 0x1157ff1395cf9b1b;
    }
    DAT_0097a418 = &DAT_0097c1c8;
    FUN_00850a04(&DAT_0097a420);
    return DAT_0097a418;
  }
  return DAT_0097a418;
}


/* ELF VA 0x004fbc40 | FUN_005fbc40 */

undefined * FUN_005fbc40(void)

{
  int iVar1;
  
                    /* try { // try from 005fbc4c to 006fbc57 has its CatchHandler @ 005fbc84 */
                    /* try { // try from 005fbc58 to 006fbc9b has its CatchHandler @ 005fbc00 */
                    /* catch() { ... } // from try @ 005fbc4c with catch @ 005fbc84 */
  if (((DAT_0097a438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a438), iVar1 != 0)) {
    FUN_0060a094();
    FUN_0060a28c(&DAT_0097ae1e);
                    /* catch() { ... } // from try @ 005fbcf4 with catch @ 005fbc9c */
    DAT_0097a430 = &DAT_0097ae1e;
    FUN_00850a04(&DAT_0097a438);
    return DAT_0097a430;
  }
  return DAT_0097a430;
}


/* ELF VA 0x004fbcdc | FUN_005fbcdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fbcdc(void)

{
  int iVar1;
  
                    /* try { // try from 005fbce8 to 006fbcf3 has its CatchHandler @ 005fbd20 */
                    /* try { // try from 005fbcf4 to 006fbd37 has its CatchHandler @ 005fbc9c */
  if (((DAT_0097a018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a018), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005fbce8 with catch @ 005fbd20 */
                    /* catch() { ... } // from try @ 005fbd84 with catch @ 005fbd38 */
    DAT_0097c370 = 0xd9e364a050efd71;
    DAT_0097c368 = 0xd9536460538fc73;
    DAT_0097c380 = 0x63c5652668639811;
    DAT_0097c378 = 0x65c55c276f630d7d;
    DAT_0097c390._0_1_ = 0x41;
    DAT_0097c388 = 0xcab377304939111;
    ram0x0097c399 = 0xc19e41b4b6f50ffd;
    DAT_0097c390._1_7_ = 0xd973647050ffd;
    DAT_0097c398._0_1_ = 0x7f;
    DAT_0097c3a1 = 1;
    DAT_0097c330 = 0x60c5522768639811;
    DAT_0097c328 = 0x61c55f275562b211;
    DAT_0097c340 = 0xd9636750432fc7f;
    DAT_0097c338 = 0xda137d760639511;
    DAT_0097c350 = 0x67c56b266e639311;
    DAT_0097c348 = 0x5fc4c749050efd7e;
    DAT_0097c360 = 0xd356626f5e67d86;
    DAT_0097c358 = 0xfda5374a05939311;
    __cxa_atexit(FUN_005fbd7c,&DAT_0097c328,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a018);
    return;
  }
  return;
}


/* ELF VA 0x004fbd7c | FUN_005fbd7c */

void FUN_005fbd7c(undefined8 *param_1)

{
                    /* try { // try from 005fbd80 to 006fbd83 has its CatchHandler @ 005fbdbc */
                    /* try { // try from 005fbd84 to 006fbdd3 has its CatchHandler @ 005fbd38 */
  *(undefined8 *)((long)param_1 + 0x71) = 0;
  *(undefined8 *)((long)param_1 + 0x69) = 0;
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


/* ELF VA 0x004fbd9c | FUN_005fbd9c */

void FUN_005fbd9c(void)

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
                    /* catch() { ... } // from try @ 005fbd80 with catch @ 005fbdbc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf83539fd2c4f3c4f;
  local_50 = 0xc7343cfd044fa9b1;
  uStack_38 = 0x590d2e4f0b4e;
  uStack_40 = 0xff350bfc1a4e0a4e;
  local_32 = 0x975d;
  uStack_30 = 0x89ae4a1f582c;
                    /* catch() { ... } // from try @ 005fbe20 with catch @ 005fbdd4 */
  if (((DAT_0097a030 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a030), iVar2 != 0)) {
                    /* try { // try from 005fbe1c to 006fbe1f has its CatchHandler @ 005fbed0 */
                    /* try { // try from 005fbe20 to 006fbee7 has its CatchHandler @ 005fbdd4 */
    FUN_005fbe80(&DAT_0097b026,&local_50);
    __cxa_atexit(FUN_005fbfc0,&DAT_0097b026,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a030);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fbe80 | FUN_005fbe80 */

void FUN_005fbe80(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005fbe1c with catch @ 005fbed0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 005fbf40 with catch @ 005fbee8 */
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
                    /* try { // try from 005fbf34 to 006fbf3f has its CatchHandler @ 005fbf6c */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 005fbf40 to 006fbf83 has its CatchHandler @ 005fbee8 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 005fbf34 with catch @ 005fbf6c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 005fbfd0 with catch @ 005fbf84 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x004fbfc0 | FUN_005fbfc0 */

void FUN_005fbfc0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
                    /* try { // try from 005fbfcc to 006fbfcf has its CatchHandler @ 005fc008 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 005fbfd0 to 006fc01f has its CatchHandler @ 005fbf84 */
  return;
}


/* ELF VA 0x004fbfd4 | FUN_005fbfd4 */

void FUN_005fbfd4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* catch() { ... } // from try @ 005fbfcc with catch @ 005fc008 */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x2d;
                    /* catch() { ... } // from try @ 005fc06c with catch @ 005fc020 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x89;
    param_1[1] = param_1[1] ^ 0x47e5892d9b9f899f;
    *param_1 = *param_1 ^ 0x47e5892d9b9f899f;
    param_1[3] = param_1[3] ^ 0x47e5892d9b9f899f;
    param_1[2] = param_1[2] ^ 0x47e5892d9b9f899f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x9b9f899f;
  }
  return;
}


/* ELF VA 0x004fc03c | FUN_005fc03c */

void FUN_005fc03c(void)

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
  uStack_48 = 0x5cc1eade29f1;
                    /* try { // try from 005fc068 to 006fc06b has its CatchHandler @ 005fc0a4 */
                    /* try { // try from 005fc06c to 006fc0bb has its CatchHandler @ 005fc020 */
  local_50 = 0x731d5ec1d1df0af1;
  uStack_3a = 0xe99ab08e4aa11c4e;
  uStack_42 = 0x1ced;
  uStack_40 = 0x3890b0ba4ba1;
  if (((DAT_0097a048 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a048), iVar2 != 0)) {
    FUN_005fc120(&DAT_0097ade0,&local_50);
    __cxa_atexit(FUN_005fc220,&DAT_0097ade0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a048);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005fc068 with catch @ 005fc0a4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fc120 | FUN_005fc120 */

void FUN_005fc120(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004fc220 | FUN_005fc220 */

void FUN_005fc220(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004fc234 | FUN_005fc234 */

void FUN_005fc234(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* catch() { ... } // from try @ 005fc2c8 with catch @ 005fc240 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xcdcde911610f9b21;
    *param_1 = *param_1 ^ 0xcdcde911610f9b21;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xe9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x11;
    param_1[2] = param_1[2] ^ 0xcdcde911610f9b21;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x610f9b21;
  }
  return;
}


/* ELF VA 0x004fc2a8 | FUN_005fc2a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fc2a8(undefined8 *param_1)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  
  DAT_0097c630 = param_1[3];
  DAT_0097c628 = param_1[2];
                    /* try { // try from 005fc2b8 to 006fc2c7 has its CatchHandler @ 005fc2ec */
  DAT_0097c640 = param_1[5];
  DAT_0097c638 = param_1[4];
                    /* try { // try from 005fc2c8 to 006fc317 has its CatchHandler @ 005fc240 */
  DAT_0097c620 = param_1[1];
  _DAT_0097c618 = *param_1;
  FUN_005fc3d4(&DAT_0097c648,param_1 + 6);
                    /* catch() { ... } // from try @ 005fc2b8 with catch @ 005fc2ec */
  FUN_005fc4dc(&DAT_0097c670,param_1 + 0xb);
  FUN_005fc5e4(&DAT_0097c698,param_1 + 0x10);
  pvVar3 = DAT_0097c6c0;
  pvVar2 = DAT_0097c6c8;
  if (DAT_0097c6c0 != (void *)0x0) {
    for (; pvVar2 != pvVar3; pvVar2 = (void *)((long)pvVar2 + -0x40)) {
      if ((*(byte *)((long)pvVar2 + -0x28) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar2 + -0x40);
      }
      else {
        free(*(void **)((long)pvVar2 + -0x18));
        bVar1 = *(byte *)((long)pvVar2 + -0x40);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x30));
      }
    }
    DAT_0097c6c8 = pvVar3;
    free(DAT_0097c6c0);
  }
  DAT_0097c6c8 = (void *)param_1[0x16];
  DAT_0097c6c0 = (void *)param_1[0x15];
  DAT_0097c6d0 = param_1[0x17];
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if ((_DAT_0097c6d8 & 1) != 0) {
    free(DAT_0097c6e8);
  }
  DAT_0097c6e8 = (void *)param_1[0x1a];
  _DAT_0097c6e0 = param_1[0x19];
  _DAT_0097c6d8 = param_1[0x18];
  *(undefined2 *)(param_1 + 0x18) = 0;
  return;
}


/* ELF VA 0x004fc3d4 | FUN_005fc3d4 */

long * FUN_005fc3d4(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
                    /* catch() { ... } // from try @ 005fc46c with catch @ 005fc3dc */
  if (param_1[3] != 0) {
    __ptr = (void *)param_1[2];
    while (__ptr != (void *)0x0) {
      pvVar7 = (void *)*__ptr;
      FUN_005ea484(__ptr + 2);
      free(__ptr);
      __ptr = pvVar7;
    }
    lVar2 = param_1[1];
    param_1[2] = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    param_1[3] = 0;
  }
  lVar2 = *param_2;
  *param_2 = 0;
  pvVar7 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar7 != (void *)0x0) {
    free(pvVar7);
  }
                    /* try { // try from 005fc45c to 006fc46b has its CatchHandler @ 005fc490 */
  lVar3 = param_2[2];
  lVar5 = param_2[1];
  lVar2 = param_2[4];
                    /* try { // try from 005fc46c to 006fc4bb has its CatchHandler @ 005fc3dc */
  param_1[2] = lVar3;
  param_1[1] = lVar5;
  lVar5 = param_2[3];
  param_2[1] = 0;
  *(int *)(param_1 + 4) = (int)lVar2;
  param_1[3] = lVar5;
  if (lVar5 != 0) {
    uVar6 = param_1[1];
    uVar4 = *(ulong *)(lVar3 + 8);
                    /* catch() { ... } // from try @ 005fc45c with catch @ 005fc490 */
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return param_1;
}


/* ELF VA 0x004fc4dc | FUN_005fc4dc */

void FUN_005fc4dc(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
  if (param_1[3] != 0) {
    __ptr = (void *)param_1[2];
    while (__ptr != (void *)0x0) {
      pvVar7 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar7;
    }
    lVar2 = param_1[1];
    param_1[2] = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    param_1[3] = 0;
  }
  lVar2 = *param_2;
  *param_2 = 0;
  pvVar7 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar7 != (void *)0x0) {
    free(pvVar7);
  }
  lVar3 = param_2[2];
  lVar5 = param_2[1];
  lVar2 = param_2[4];
  param_1[2] = lVar3;
  param_1[1] = lVar5;
  lVar5 = param_2[3];
  param_2[1] = 0;
  *(int *)(param_1 + 4) = (int)lVar2;
  param_1[3] = lVar5;
  if (lVar5 == 0) {
    return;
  }
  uVar6 = param_1[1];
  uVar4 = *(ulong *)(lVar3 + 8);
  if ((uVar6 & uVar6 - 1) == 0) {
    uVar4 = uVar6 - 1 & uVar4;
  }
  else if (uVar6 <= uVar4) {
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = uVar4 / uVar6;
    }
    uVar4 = uVar4 - uVar1 * uVar6;
  }
  *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}


/* ELF VA 0x004fc5e4 | FUN_005fc5e4 */

void FUN_005fc5e4(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
  if (param_1[3] != 0) {
    __ptr = (void *)param_1[2];
    while (__ptr != (void *)0x0) {
      pvVar7 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar7;
    }
    lVar2 = param_1[1];
    param_1[2] = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    param_1[3] = 0;
  }
  lVar2 = *param_2;
  *param_2 = 0;
                    /* catch() { ... } // from try @ 005fc6e8 with catch @ 005fc650 */
  pvVar7 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar7 != (void *)0x0) {
    free(pvVar7);
  }
  lVar3 = param_2[2];
  lVar5 = param_2[1];
  lVar2 = param_2[4];
  param_1[2] = lVar3;
  param_1[1] = lVar5;
  lVar5 = param_2[3];
  param_2[1] = 0;
  *(int *)(param_1 + 4) = (int)lVar2;
  param_1[3] = lVar5;
  if (lVar5 == 0) {
    return;
  }
  uVar6 = param_1[1];
  uVar4 = *(ulong *)(lVar3 + 8);
  if ((uVar6 & uVar6 - 1) == 0) {
    uVar4 = uVar6 - 1 & uVar4;
  }
  else if (uVar6 <= uVar4) {
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = uVar4 / uVar6;
    }
    uVar4 = uVar4 - uVar1 * uVar6;
  }
  *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
  param_2[2] = 0;
  param_2[3] = 0;
                    /* try { // try from 005fc6d8 to 006fc6e7 has its CatchHandler @ 005fc70c */
                    /* try { // try from 005fc6e8 to 006fc737 has its CatchHandler @ 005fc650 */
  return;
}


/* ELF VA 0x004fc6ec | FUN_005fc6ec */

undefined8 * FUN_005fc6ec(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = *param_2;
  uVar4 = param_2[3];
  uVar3 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar5;
                    /* catch() { ... } // from try @ 005fc6d8 with catch @ 005fc70c */
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  *(undefined2 *)(param_2 + 4) = 0;
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    free((void *)param_1[9]);
  }
  uVar4 = param_2[8];
  uVar3 = param_2[7];
  param_1[9] = param_2[9];
  param_1[8] = uVar4;
  param_1[7] = uVar3;
  *(undefined2 *)(param_2 + 7) = 0;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  uVar4 = param_2[0xb];
  uVar3 = param_2[10];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar4;
  param_1[10] = uVar3;
  *(undefined2 *)(param_2 + 10) = 0;
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    free((void *)param_1[0xf]);
  }
  uVar4 = param_2[0xe];
  uVar3 = param_2[0xd];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar4;
  param_1[0xd] = uVar3;
  *(undefined2 *)(param_2 + 0xd) = 0;
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    free((void *)param_1[0x12]);
  }
  uVar4 = param_2[0x11];
  uVar3 = param_2[0x10];
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar4;
  param_1[0x10] = uVar3;
  *(undefined2 *)(param_2 + 0x10) = 0;
  if ((*(byte *)(param_1 + 0x13) & 1) != 0) {
    free((void *)param_1[0x15]);
  }
  uVar4 = param_2[0x14];
  uVar3 = param_2[0x13];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar4;
  param_1[0x13] = uVar3;
  *(undefined2 *)(param_2 + 0x13) = 0;
  uVar4 = param_2[0x17];
  uVar3 = param_2[0x16];
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  plVar2 = (long *)param_1[0x17];
  param_1[0x17] = uVar4;
  param_1[0x16] = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  FUN_005fc928(param_1 + 0x18,param_2 + 0x18);
  FUN_005fc928(param_1 + 0x23,param_2 + 0x23);
  *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x2e);
  if ((*(byte *)(param_1 + 0x2f) & 1) != 0) {
    free((void *)param_1[0x31]);
  }
  uVar4 = param_2[0x30];
  uVar3 = param_2[0x2f];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar4;
  param_1[0x2f] = uVar3;
  *(undefined2 *)(param_2 + 0x2f) = 0;
  if ((*(byte *)(param_1 + 0x32) & 1) != 0) {
    free((void *)param_1[0x34]);
  }
  uVar4 = param_2[0x33];
  uVar3 = param_2[0x32];
  param_1[0x34] = param_2[0x34];
  param_1[0x33] = uVar4;
  param_1[0x32] = uVar3;
  *(undefined2 *)(param_2 + 0x32) = 0;
  uVar4 = param_2[0x36];
  uVar3 = param_2[0x35];
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  plVar2 = (long *)param_1[0x36];
  param_1[0x36] = uVar4;
  param_1[0x35] = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x004fc928 | FUN_005fc928 */

void FUN_005fc928(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  bVar1 = param_1[0x50];
  if (bVar1 == *(byte *)(param_2 + 10)) {
    if (bVar1 != 0) {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 0x10) = param_2[2];
      *(undefined8 *)(param_1 + 8) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      if ((param_1[0x18] & 1) != 0) {
        free(*(void **)(param_1 + 0x28));
      }
      uVar3 = param_2[4];
      uVar2 = param_2[3];
      *(undefined8 *)(param_1 + 0x28) = param_2[5];
      *(undefined8 *)(param_1 + 0x20) = uVar3;
      *(undefined8 *)(param_1 + 0x18) = uVar2;
      uVar2 = *(undefined8 *)((long)param_2 + 0x3c);
      uVar4 = param_2[7];
      uVar3 = param_2[6];
      *(undefined2 *)(param_2 + 3) = 0;
      *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)((long)param_2 + 0x44);
      *(undefined8 *)(param_1 + 0x3c) = uVar2;
      *(undefined8 *)(param_1 + 0x38) = uVar4;
      *(undefined8 *)(param_1 + 0x30) = uVar3;
      return;
    }
  }
  else {
    if (bVar1 == 0) {
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 0x10) = param_2[2];
      *(undefined8 *)(param_1 + 8) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      uVar3 = param_2[4];
      uVar2 = param_2[3];
      param_2[1] = 0;
      param_2[2] = 0;
      *param_2 = 0;
      *(undefined8 *)(param_1 + 0x28) = param_2[5];
      *(undefined8 *)(param_1 + 0x20) = uVar3;
      *(undefined8 *)(param_1 + 0x18) = uVar2;
      uVar2 = *(undefined8 *)((long)param_2 + 0x3c);
      uVar4 = param_2[7];
      uVar3 = param_2[6];
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[3] = 0;
      *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)((long)param_2 + 0x44);
      *(undefined8 *)(param_1 + 0x3c) = uVar2;
      *(undefined8 *)(param_1 + 0x38) = uVar4;
      *(undefined8 *)(param_1 + 0x30) = uVar3;
      param_1[0x50] = 1;
      return;
    }
    if ((param_1[0x18] & 1) != 0) {
      free(*(void **)(param_1 + 0x28));
    }
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    param_1[0x50] = 0;
  }
  return;
}


/* ELF VA 0x004fca6c | FUN_005fca6c */

void FUN_005fca6c(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *local_58;
  undefined8 *local_50;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_1[2] != 0) {
    local_50 = (undefined8 *)*param_1;
    plVar5 = param_1 + 1;
    *param_1 = plVar5;
    *(undefined8 *)(*plVar5 + 0x10) = 0;
    *plVar5 = 0;
    param_1[2] = 0;
    puVar6 = (undefined8 *)local_50[1];
    if (puVar6 != (undefined8 *)0x0) {
      local_50 = puVar6;
    }
    if (local_50 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      local_58 = (undefined8 *)local_50[2];
      if (local_58 != (undefined8 *)0x0) {
        puVar6 = (undefined8 *)*local_58;
        if (puVar6 == local_50) {
          puVar6 = (undefined8 *)local_58[1];
          *local_58 = 0;
          while (puVar6 != (undefined8 *)0x0) {
            do {
              local_58 = puVar6;
              puVar6 = (undefined8 *)*local_58;
            } while ((undefined8 *)*local_58 != (undefined8 *)0x0);
            puVar6 = (undefined8 *)local_58[1];
          }
        }
        else {
                    /* catch() { ... } // from try @ 005fcb88 with catch @ 005fcaf0 */
          local_58[1] = 0;
          while (puVar6 != (undefined8 *)0x0) {
            do {
              local_58 = puVar6;
              puVar6 = (undefined8 *)*local_58;
            } while ((undefined8 *)*local_58 != (undefined8 *)0x0);
            puVar6 = (undefined8 *)local_58[1];
          }
        }
      }
      if (param_2 == param_3) {
        FUN_003234a8(param_1);
        puVar6 = local_58;
      }
      else {
        do {
          puVar2 = local_58;
          FUN_00826250(local_50 + 4,param_2 + 4);
          FUN_005fccf8(param_1,local_50);
          local_50 = local_58;
          if (local_58 == (undefined8 *)0x0) {
            puVar6 = (undefined8 *)0x0;
            plVar5 = (long *)param_2[1];
            plVar8 = param_2;
            if ((long *)param_2[1] != (long *)0x0) goto LAB_005fcbdc;
LAB_005fcbec:
            do {
              param_2 = (long *)plVar8[2];
              bVar3 = (long *)*param_2 != plVar8;
              plVar8 = param_2;
            } while (bVar3);
          }
          else {
            puVar6 = (undefined8 *)local_58[2];
            if (puVar6 != (undefined8 *)0x0) {
              puVar7 = (undefined8 *)*puVar6;
                    /* try { // try from 005fcb78 to 006fcb87 has its CatchHandler @ 005fcbac */
              if (puVar7 == local_58) {
                puVar7 = (undefined8 *)puVar6[1];
                *puVar6 = 0;
                while (puVar7 != (undefined8 *)0x0) {
                  do {
                    puVar6 = puVar7;
                    puVar7 = (undefined8 *)*puVar6;
                  } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
                  puVar7 = (undefined8 *)puVar6[1];
                }
              }
              else {
                puVar6[1] = 0;
                while (puVar7 != (undefined8 *)0x0) {
                  do {
                    /* try { // try from 005fcb88 to 006fcbd7 has its CatchHandler @ 005fcaf0 */
                    puVar6 = puVar7;
                    puVar7 = (undefined8 *)*puVar6;
                  } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
                  puVar7 = (undefined8 *)puVar6[1];
                }
              }
            }
                    /* catch() { ... } // from try @ 005fcc70 with catch @ 005fcbd8 */
            plVar5 = (long *)param_2[1];
            plVar8 = param_2;
            local_58 = puVar6;
            if ((long *)param_2[1] == (long *)0x0) goto LAB_005fcbec;
LAB_005fcbdc:
            do {
              param_2 = plVar5;
              plVar5 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((puVar2 != (undefined8 *)0x0) && (param_2 != param_3));
        FUN_003234a8(param_1);
      }
      if (puVar6 == (undefined8 *)0x0) goto joined_r0x005fcc58;
      puVar2 = (undefined8 *)puVar6[2];
      while (puVar7 = puVar2, puVar7 != (undefined8 *)0x0) {
        puVar6 = puVar7;
        puVar2 = (undefined8 *)puVar7[2];
      }
    }
    FUN_003234a8(param_1,puVar6);
  }
joined_r0x005fcc58:
  while (param_2 != param_3) {
                    /* catch() { ... } // from try @ 005fcc60 with catch @ 005fcc94 */
    FUN_005fce6c(param_1,param_2 + 4);
    plVar5 = (long *)param_2[1];
    plVar8 = param_2;
    if ((long *)param_2[1] == (long *)0x0) {
      do {
        param_2 = (long *)plVar8[2];
        bVar3 = (long *)*param_2 != plVar8;
        plVar8 = param_2;
      } while (bVar3);
    }
    else {
      do {
        param_2 = plVar5;
        plVar5 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
                    /* try { // try from 005fcc60 to 006fcc6f has its CatchHandler @ 005fcc94 */
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 005fcc70 to 006fccbf has its CatchHandler @ 005fcbd8 */
  return;
}


/* ELF VA 0x004fccf8 | FUN_005fccf8 */

undefined8 * FUN_005fccf8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__s2;
  size_t __n;
  bool bVar2;
  void *__s1;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  plVar8 = param_1 + 1;
  plVar6 = (long *)*plVar8;
  plVar7 = plVar8;
  if (plVar6 != (long *)0x0) {
    __s1 = (void *)((long)param_2 + 0x21);
    uVar1 = (ulong)(*(byte *)(param_2 + 4) >> 1);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      __s1 = (void *)param_2[6];
      uVar1 = param_2[5];
    }
    do {
      while( true ) {
        plVar8 = plVar6;
        __s2 = (void *)((long)plVar8 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar8 + 4) >> 1);
        if ((*(byte *)(plVar8 + 4) & 1) != 0) {
          __s2 = (void *)plVar8[6];
          uVar3 = plVar8[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) break;
        plVar6 = (long *)*plVar8;
        plVar7 = plVar8;
        if ((long *)*plVar8 == (long *)0x0) goto LAB_005fcdb4;
      }
      plVar6 = (long *)plVar8[1];
    } while ((long *)plVar8[1] != (long *)0x0);
    plVar7 = plVar8 + 1;
  }
LAB_005fcdb4:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = plVar8;
  *plVar7 = (long)param_2;
  puVar5 = param_2;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar5 = (undefined8 *)*plVar7;
  }
  FUN_003232f4(param_1[1],puVar5);
  param_1[2] = param_1[2] + 1;
  return param_2;
}


/* ELF VA 0x004fce08 | FUN_005fce08 */

void FUN_005fce08(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  FUN_003234a8(*param_1,param_1[2]);
  if (param_1[1] != 0) {
    lVar1 = *(long *)(param_1[1] + 0x10);
    if (lVar1 != 0) {
      do {
        lVar2 = lVar1;
        lVar1 = *(long *)(lVar2 + 0x10);
      } while (lVar1 != 0);
      param_1[1] = lVar2;
    }
    FUN_003234a8(*param_1);
    return;
  }
  return;
}


/* ELF VA 0x004fce6c | FUN_005fce6c */

void FUN_005fce6c(long *param_1,byte *param_2)

{
  ulong uVar1;
  void *__s2;
  size_t __n;
  long lVar2;
  bool bVar3;
  void *__s1;
  ulong uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 uVar13;
  
  lVar2 = tpidr_el0;
  plVar12 = param_1 + 1;
  lVar7 = *(long *)(lVar2 + 0x28);
  puVar6 = (undefined8 *)FUN_0086ab34(0x38);
  if ((*param_2 & 1) == 0) {
    uVar13 = *(undefined8 *)param_2;
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    puVar6[5] = *(undefined8 *)(param_2 + 8);
    puVar6[4] = uVar13;
    puVar6[6] = uVar8;
  }
  else {
    FUN_002f188c(puVar6 + 4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  plVar9 = (long *)*plVar12;
  if (plVar9 == (long *)0x0) {
LAB_005fcf6c:
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar12;
    *plVar12 = (long)puVar6;
    lVar10 = *(long *)*param_1;
  }
  else {
    __s1 = (void *)((long)puVar6 + 0x21);
    uVar1 = (ulong)(*(byte *)(puVar6 + 4) >> 1);
    if ((*(byte *)(puVar6 + 4) & 1) != 0) {
      __s1 = (void *)puVar6[6];
      uVar1 = puVar6[5];
    }
    do {
      while( true ) {
        plVar12 = plVar9;
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar4 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
        if ((*(byte *)(plVar12 + 4) & 1) != 0) {
          __s2 = (void *)plVar12[6];
          uVar4 = plVar12[5];
        }
        __n = uVar4;
        if (uVar1 <= uVar4) {
          __n = uVar1;
        }
        iVar5 = memcmp(__s1,__s2,__n);
        bVar3 = uVar1 < uVar4;
        if (iVar5 != 0) {
          bVar3 = iVar5 < 0;
        }
        if (!bVar3) break;
        plVar9 = (long *)*plVar12;
        if ((long *)*plVar12 == (long *)0x0) goto LAB_005fcf6c;
      }
      plVar9 = (long *)plVar12[1];
    } while ((long *)plVar12[1] != (long *)0x0);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar12;
    plVar12[1] = (long)puVar6;
    lVar10 = *(long *)*param_1;
    plVar12 = plVar12 + 1;
  }
  puVar11 = puVar6;
  if (lVar10 != 0) {
    *param_1 = lVar10;
    puVar11 = (undefined8 *)*plVar12;
  }
  FUN_003232f4(param_1[1],puVar11);
  param_1[2] = param_1[2] + 1;
  if (*(long *)(lVar2 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar6);
  }
  return;
}


/* ELF VA 0x004fd020 | FUN_005fd020 */

void FUN_005fd020(long param_1)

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


/* ELF VA 0x004fd07c | FUN_005fd07c */

void FUN_005fd07c(long *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *__ptr;
  undefined8 local_60 [3];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005fd0a8 to 006fd0b7 has its CatchHandler @ 005fd0dc */
  lVar2 = param_1[1];
  if (lVar2 != 0) {
                    /* try { // try from 005fd0b8 to 006fd107 has its CatchHandler @ 005fd018 */
    lVar3 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar2 != lVar3);
    __ptr = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr != (long *)0x0) {
                    /* catch() { ... } // from try @ 005fd0a8 with catch @ 005fd0dc */
      if (param_2 == param_3) goto LAB_005fd174;
      FUN_00826250(__ptr + 2,param_2 + 2);
      lVar2 = *__ptr;
      FUN_005fd1ec(param_1,__ptr);
      param_2 = (long *)*param_2;
      __ptr = (long *)lVar2;
    }
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_005fd9f4(local_60,param_1,param_2 + 2);
    FUN_005fd1ec(param_1,local_60[0]);
  }
LAB_005fd138:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005fd174:
  do {
    plVar4 = (long *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = plVar4;
  } while (plVar4 != (long *)0x0);
  goto LAB_005fd138;
}


/* ELF VA 0x004fd1ec | FUN_005fd1ec */

long FUN_005fd1ec(long *param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined1 uStack_39;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar1 = *(byte *)(param_2 + 2);
  uVar5 = param_2[3];
  lVar3 = param_2[4];
  if ((bVar1 & 1) == 0) {
    lVar3 = (long)param_2 + 0x11;
    uVar5 = (ulong)(bVar1 >> 1);
  }
  lVar3 = FUN_0034cb08(&uStack_39,lVar3,uVar5);
  param_2[1] = lVar3;
  plVar4 = (long *)FUN_005fd368(param_1,lVar3,param_2 + 2);
  uVar5 = param_1[1];
  uVar6 = param_2[1];
  uVar10 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar7 < 2) {
    uVar6 = uVar5 - 1 & uVar6;
  }
  else if (uVar5 <= uVar6) {
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = uVar6 / uVar5;
    }
    uVar6 = uVar6 - uVar8 * uVar5;
  }
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *param_2 = *plVar4;
    *plVar4 = (long)param_2;
    *(long **)(*param_1 + uVar6 * 8) = plVar4;
    if (*param_2 == 0) goto LAB_005fd328;
    uVar8 = *(ulong *)(*param_2 + 8);
    if (uVar7 < 2) {
      uVar8 = uVar8 & uVar5 - 1;
    }
    else if (uVar5 <= uVar8) {
      uVar6 = 0;
      if (uVar5 != 0) {
        uVar6 = uVar8 / uVar5;
      }
      uVar8 = uVar8 - uVar6 * uVar5;
    }
  }
  else {
    *param_2 = *plVar4;
    *plVar4 = (long)param_2;
    if (*param_2 == 0) goto LAB_005fd328;
    uVar8 = *(ulong *)(*param_2 + 8);
    if (uVar7 < 2) {
      uVar8 = uVar8 & uVar5 - 1;
    }
    else if (uVar5 <= uVar8) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = uVar8 / uVar5;
      }
      uVar8 = uVar8 - uVar7 * uVar5;
    }
    if (uVar8 == uVar6) goto LAB_005fd328;
  }
  *(long **)(*param_1 + uVar8 * 8) = param_2;
LAB_005fd328:
  param_1[3] = param_1[3] + 1;
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 005fd3e0 with catch @ 005fd348 */
    return (long)param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fd368 | FUN_005fd368 */

long * FUN_005fd368(long *param_1,ulong param_2,byte *param_3)

{
  bool bVar1;
  size_t sVar2;
  size_t sVar3;
  byte *__s2;
  byte bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  byte bVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  
  uVar12 = param_1[1];
  if ((uVar12 != 0) && ((float)(param_1[3] + 1) <= *(float *)(param_1 + 4) * (float)uVar12)) {
    uVar17 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar7 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16);
    goto joined_r0x005fd4e8;
  }
                    /* try { // try from 005fd3e0 to 006fd42f has its CatchHandler @ 005fd348 */
  if (uVar12 < 3) {
    uVar7 = 1;
  }
  else {
    uVar7 = (ulong)((uVar12 & uVar12 - 1) != 0);
  }
  uVar7 = uVar12 << 1 | uVar7;
                    /* catch() { ... } // from try @ 005fd3d0 with catch @ 005fd404 */
  uVar13 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
  if (uVar7 <= uVar13) {
    uVar7 = uVar13;
  }
  if (uVar7 - 1 == 0) {
    uVar7 = 2;
  }
  else if ((uVar7 & uVar7 - 1) != 0) {
    uVar7 = FUN_00824cb0(uVar7);
    uVar12 = param_1[1];
  }
  if (uVar12 < uVar7) {
LAB_005fd440:
    FUN_005fd6d8(param_1);
  }
  else if (uVar7 < uVar12) {
    uVar13 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar12 < 3) ||
       (uVar17 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar12 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar12 >> 8)),POPCOUNT((char)uVar12)))))))),
       uVar16 = NEON_uaddlv(uVar17,1),
       1 < (CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff))) {
      uVar13 = FUN_00824cb0();
      if (uVar7 <= uVar13) {
        uVar7 = uVar13;
      }
    }
    else {
      if (1 < uVar13) {
        uVar13 = 1L << (-LZCOUNT(uVar13 - 1) & 0x3fU);
      }
      if (uVar7 <= uVar13) {
        uVar7 = uVar13;
      }
    }
    if (uVar7 < uVar12) goto LAB_005fd440;
  }
  uVar12 = param_1[1];
  uVar17 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                         8)),
                                                                          POPCOUNT((char)uVar12)))))
                                     )));
  uVar16 = NEON_uaddlv(uVar17,1);
  uVar7 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16);
joined_r0x005fd4e8:
  if ((uVar7 & 0xffffffff) < 2) {
                    /* try { // try from 005fd3d0 to 006fd3df has its CatchHandler @ 005fd404 */
    uVar13 = uVar12 - 1 & param_2;
  }
  else {
    uVar13 = param_2;
    if (uVar12 <= param_2) {
      uVar13 = 0;
      if (uVar12 != 0) {
        uVar13 = param_2 / uVar12;
      }
      uVar13 = param_2 - uVar13 * uVar12;
    }
  }
  plVar14 = *(long **)(*param_1 + uVar13 * 8);
  if (plVar14 == (long *)0x0) {
    plVar11 = (long *)0x0;
  }
  else {
    sVar3 = *(size_t *)(param_3 + 8);
    __s2 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      __s2 = param_3 + 1;
      sVar3 = (ulong)(*param_3 >> 1);
    }
    if ((uVar7 & 0xffffffff) < 2) {
      bVar15 = 0;
      do {
        plVar11 = plVar14;
        plVar14 = (long *)*plVar11;
        if (plVar14 == (long *)0x0) {
          return plVar11;
        }
        if ((plVar14[1] & uVar12 - 1) != uVar13) {
          return plVar11;
        }
        if (plVar14[1] == param_2) {
          bVar4 = *(byte *)(plVar14 + 2);
          uVar7 = (ulong)(bVar4 >> 1);
          sVar2 = uVar7;
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar14[3];
          }
          if (sVar2 != sVar3) goto LAB_005fd538;
          if ((bVar4 & 1) == 0) {
            if (bVar4 < 2) {
              bVar5 = true;
            }
            else {
              pbVar9 = (byte *)((long)plVar14 + 0x11);
              pbVar10 = __s2;
              do {
                uVar7 = uVar7 - 1;
                bVar5 = *pbVar9 == *pbVar10;
                if (!bVar5) break;
                pbVar9 = pbVar9 + 1;
                pbVar10 = pbVar10 + 1;
              } while (uVar7 != 0);
            }
          }
          else {
            iVar6 = memcmp((void *)plVar14[4],__s2,plVar14[3]);
            bVar5 = iVar6 == 0;
          }
        }
        else {
LAB_005fd538:
          bVar5 = false;
        }
        bVar1 = (bool)(bVar15 & (bVar5 ^ 1U));
        bVar15 = bVar15 | bVar5;
      } while (!bVar1);
    }
    else {
      bVar15 = 0;
      do {
        plVar11 = plVar14;
        plVar14 = (long *)*plVar11;
        if (plVar14 == (long *)0x0) {
          return plVar11;
        }
        uVar8 = plVar14[1];
        uVar7 = uVar8;
        if (uVar12 <= uVar8) {
          uVar7 = 0;
          if (uVar12 != 0) {
            uVar7 = uVar8 / uVar12;
          }
          uVar7 = uVar8 - uVar7 * uVar12;
        }
        if (uVar7 != uVar13) {
          return plVar11;
        }
        if (uVar8 == param_2) {
          bVar4 = *(byte *)(plVar14 + 2);
          uVar7 = (ulong)(bVar4 >> 1);
          sVar2 = uVar7;
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar14[3];
          }
          if (sVar2 != sVar3) goto LAB_005fd614;
          if ((bVar4 & 1) == 0) {
            if (bVar4 < 2) {
              bVar5 = true;
            }
            else {
              pbVar9 = (byte *)((long)plVar14 + 0x11);
              pbVar10 = __s2;
              do {
                uVar7 = uVar7 - 1;
                bVar5 = *pbVar9 == *pbVar10;
                if (!bVar5) break;
                pbVar9 = pbVar9 + 1;
                pbVar10 = pbVar10 + 1;
              } while (uVar7 != 0);
            }
          }
          else {
            iVar6 = memcmp((void *)plVar14[4],__s2,plVar14[3]);
            bVar5 = iVar6 == 0;
          }
        }
        else {
LAB_005fd614:
          bVar5 = false;
        }
        bVar1 = (bool)(bVar15 & (bVar5 ^ 1U));
        bVar15 = bVar15 | bVar5;
      } while (!bVar1);
    }
  }
  return plVar11;
}


/* ELF VA 0x004fd6d8 | FUN_005fd6d8 */

void FUN_005fd6d8(long *param_1,ulong param_2)

{
  void *__s2;
  byte bVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  char *pcVar13;
  char *pcVar14;
  ulong uVar15;
  size_t __n;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  undefined2 uVar20;
  undefined8 uVar21;
  
  if (param_2 == 0) {
    pvVar6 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar6 != (void *)0x0) {
      free(pvVar6);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    lVar5 = FUN_0086ab34(param_2 << 3);
    pvVar6 = (void *)*param_1;
    *param_1 = lVar5;
    if (pvVar6 != (void *)0x0) {
      free(pvVar6);
    }
    uVar7 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar7 * 8) = 0;
      uVar7 = uVar7 + 1;
    } while (param_2 != uVar7);
    plVar18 = (long *)param_1[2];
    if (plVar18 != (long *)0x0) {
      uVar7 = plVar18[1];
      uVar21 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar20 = NEON_uaddlv(uVar21,1);
      uVar11 = CONCAT62((int6)((ulong)uVar21 >> 0x10),uVar20) & 0xffffffff;
      if (uVar11 < 2) {
        uVar7 = uVar7 & param_2 - 1;
      }
      else if (param_2 <= uVar7) {
        uVar19 = 0;
        if (param_2 != 0) {
          uVar19 = uVar7 / param_2;
        }
        uVar7 = uVar7 - uVar19 * param_2;
      }
      *(long **)(*param_1 + uVar7 * 8) = param_1 + 2;
      plVar17 = (long *)*plVar18;
                    /* catch() { ... } // from try @ 005fd848 with catch @ 005fd7b0 */
      if (plVar17 != (long *)0x0) {
        do {
          uVar19 = plVar17[1];
          if (uVar11 < 2) {
            uVar19 = uVar19 & param_2 - 1;
          }
          else if (param_2 <= uVar19) {
            uVar2 = 0;
            if (param_2 != 0) {
              uVar2 = uVar19 / param_2;
            }
            uVar19 = uVar19 - uVar2 * param_2;
          }
          plVar8 = plVar17;
          if (uVar19 != uVar7) {
            if (*(long *)(*param_1 + uVar19 * 8) == 0) {
              *(long **)(*param_1 + uVar19 * 8) = plVar18;
              uVar7 = uVar19;
            }
            else {
              plVar8 = (long *)*plVar17;
              plVar16 = plVar17;
              if (plVar8 != (long *)0x0) {
                bVar1 = *(byte *)(plVar17 + 2);
                __n = plVar17[3];
                uVar10 = (ulong)(bVar1 >> 1);
                uVar2 = uVar10;
                if ((bVar1 & 1) != 0) {
                  uVar2 = __n;
                }
                if ((bVar1 & 1) == 0) {
                  if (bVar1 < 2) {
                    /* try { // try from 005fd838 to 006fd847 has its CatchHandler @ 005fd86c */
                    /* try { // try from 005fd848 to 006fd897 has its CatchHandler @ 005fd7b0 */
                    uVar15 = (ulong)(*(byte *)(plVar8 + 2) >> 1);
                    if ((*(byte *)(plVar8 + 2) & 1) != 0) {
                      uVar15 = plVar8[3];
                    }
                    if (uVar15 == uVar10) {
                      do {
                        plVar16 = plVar8;
                        plVar8 = (long *)*plVar16;
                        if (plVar8 == (long *)0x0) break;
                    /* catch() { ... } // from try @ 005fd838 with catch @ 005fd86c */
                        uVar10 = (ulong)(*(byte *)(plVar8 + 2) >> 1);
                        if ((*(byte *)(plVar8 + 2) & 1) != 0) {
                          uVar10 = plVar8[3];
                        }
                      } while (uVar2 == uVar10);
                    }
                  }
                  else {
                    plVar9 = plVar8;
                    while( true ) {
                      plVar12 = plVar9;
                      bVar1 = *(byte *)(plVar12 + 2);
                      uVar15 = (ulong)(bVar1 >> 1);
                      if ((bVar1 & 1) != 0) {
                        uVar15 = plVar12[3];
                      }
                      plVar8 = plVar12;
                      if (uVar2 != uVar15) break;
                      pcVar13 = (char *)((long)plVar12 + 0x11);
                      pcVar14 = (char *)((long)plVar17 + 0x11);
                      uVar15 = uVar10;
                      if ((bVar1 & 1) != 0) {
                        pcVar13 = (char *)plVar12[4];
                      }
                      do {
                        if (*pcVar14 != *pcVar13) goto LAB_005fd914;
                        uVar15 = uVar15 - 1;
                        pcVar13 = pcVar13 + 1;
                        pcVar14 = pcVar14 + 1;
                      } while (uVar15 != 0);
                      plVar8 = (long *)0x0;
                      plVar9 = (long *)*plVar12;
                      plVar16 = plVar12;
                      if ((long *)*plVar12 == (long *)0x0) break;
                    }
                  }
                }
                else {
                  bVar3 = (*(byte *)(plVar8 + 2) & 1) == 0;
                  uVar10 = (ulong)(*(byte *)(plVar8 + 2) >> 1);
                  if (!bVar3) {
                    uVar10 = plVar8[3];
                  }
                  if (uVar2 == uVar10) {
                    pvVar6 = (void *)plVar17[4];
                    do {
                      plVar9 = plVar8;
                      __s2 = (void *)((long)plVar9 + 0x11);
                      if (!bVar3) {
                        __s2 = (void *)plVar9[4];
                      }
                      iVar4 = memcmp(pvVar6,__s2,__n);
                      plVar8 = plVar9;
                      if ((iVar4 != 0) ||
                         (plVar8 = (long *)*plVar9, plVar16 = plVar9, plVar8 == (long *)0x0)) break;
                      bVar3 = (*(byte *)(plVar8 + 2) & 1) == 0;
                      uVar10 = (ulong)(*(byte *)(plVar8 + 2) >> 1);
                      if (!bVar3) {
                        uVar10 = plVar8[3];
                      }
                    } while (uVar2 == uVar10);
                  }
                }
              }
LAB_005fd914:
              *plVar18 = (long)plVar8;
              *plVar16 = **(long **)(*param_1 + uVar19 * 8);
              **(undefined8 **)(*param_1 + uVar19 * 8) = plVar17;
              plVar8 = plVar18;
            }
          }
          plVar17 = (long *)*plVar8;
          plVar18 = plVar8;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
  return;
}


/* ELF VA 0x004fd9f4 | FUN_005fd9f4 */

void FUN_005fd9f4(undefined8 *param_1,long param_2,byte *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 uStack_49;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  puVar7 = (undefined8 *)FUN_0086ab34(0x28);
  bVar4 = *param_3;
  *param_1 = puVar7;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  *puVar7 = 0;
  puVar7[1] = 0;
  if ((bVar4 & 1) == 0) {
    uVar9 = *(undefined8 *)param_3;
    uVar8 = *(undefined8 *)(param_3 + 0x10);
    puVar7[3] = *(undefined8 *)(param_3 + 8);
    puVar7[2] = uVar9;
    puVar7[4] = uVar8;
  }
  else {
    FUN_002f188c(puVar7 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
                    /* catch() { ... } // from try @ 005fdb00 with catch @ 005fda68 */
  bVar4 = *(byte *)(puVar7 + 2);
  uVar2 = puVar7[3];
  lVar3 = puVar7[4];
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = (ulong)(bVar4 >> 1);
  lVar6 = (long)puVar7 + 0x11;
  if ((bVar4 & 1) != 0) {
    uVar1 = uVar2;
    lVar6 = lVar3;
  }
  uVar8 = FUN_0034cb08(&uStack_49,lVar6,uVar1);
  puVar7[1] = uVar8;
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x004fdaf0 | FUN_005fdaf0 */

void FUN_005fdaf0(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 005fdb00 to 006fdb4f has its CatchHandler @ 005fda68 */
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') && ((*(byte *)((long)__ptr + 0x10) & 1) != 0)) {
                    /* catch() { ... } // from try @ 005fdaf0 with catch @ 005fdb24 */
      free(*(void **)((long)__ptr + 0x20));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x004fdb4c | FUN_005fdb4c */

void FUN_005fdb4c(void)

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
  uStack_48 = 0xf4275187d27d2243;
  local_50 = 0xcb265487fa7db7bd;
  uStack_38 = 0x3177d07d1542;
  uStack_40 = 0xf3276386e47c1442;
  local_32 = 0x9b4f;
  uStack_30 = 0xe1d4b42d4620;
  if (((DAT_0097a060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a060), iVar2 != 0)) {
    FUN_005fdc30(&DAT_0097b04d,&local_50);
    __cxa_atexit(FUN_005fdd70,&DAT_0097b04d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fdc30 | FUN_005fdc30 */

void FUN_005fdc30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004fdd70 | FUN_005fdd70 */

void FUN_005fdd70(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004fdd84 | FUN_005fdd84 */

void FUN_005fdd84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x57;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xe1;
    param_1[1] = param_1[1] ^ 0x4bf7e15765ad9793;
    *param_1 = *param_1 ^ 0x4bf7e15765ad9793;
    param_1[3] = param_1[3] ^ 0x4bf7e15765ad9793;
    param_1[2] = param_1[2] ^ 0x4bf7e15765ad9793;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x65ad9793;
  }
  return;
}


/* ELF VA 0x004fdde8 | FUN_005fdde8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fdde8(void)

{
  int iVar1;
  
  if (((DAT_0097a078 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a078), iVar1 != 0)) {
    DAT_0097c326 = 1;
    uRam000000000097c2f8 = 0x919b5554a7e78156;
    _DAT_0097c2f0 = 0x91053033f586e937;
    uRam000000000097c308 = 0xc1f40632f686e437;
    _DAT_0097c300 = 0xc1f4a556a7dc8055;
    uRam000000000097c318 = 0x5561a6e58159;
    _DAT_0097c310 = 0x919a55c3fc86d036;
    DAT_0097c31e._0_2_ = 0x909b;
    DAT_0097c31e._2_6_ = 0x855da7ea8167;
    uRam000000000097c2b8 = 0xfff53833c787d336;
    _DAT_0097c2b0 = 0xc0f40432c987c337;
    uRam000000000097c2c8 = 0x919855c3c287e937;
    _DAT_0097c2c0 = 0xfcf53033cc87e337;
    uRam000000000097c2d8 = 0xf4f50d32f786e437;
    _DAT_0097c2d0 = 0xf3f53533c0877152;
    uRam000000000097c2e8 = 0xc1f43033c687da36;
    _DAT_0097c2e0 = 0xf3f5a5d8c987ec37;
    __cxa_atexit(FUN_005fde88,&DAT_0097c2b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a078);
    return;
  }
  return;
}


/* ELF VA 0x004fde88 | FUN_005fde88 */

void FUN_005fde88(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x6e) = 0;
                    /* catch() { ... } // from try @ 005fdf2c with catch @ 005fde94 */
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


/* ELF VA 0x004fdea8 | FUN_005fdea8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fdea8(void)

{
  int iVar1;
  
  if (((DAT_0097a090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a090), iVar1 != 0)) {
    DAT_00979dfe = 1;
    _DAT_00979dfc = 0x4529;
    __cxa_atexit(FUN_005fdf2c,&DAT_00979dfc,&PTR_LOOP_008764b0);
                    /* try { // try from 005fdf1c to 006fdf2b has its CatchHandler @ 005fdf50 */
    FUN_00850a04(&DAT_0097a090);
    return;
  }
  return;
}


/* ELF VA 0x004fdf2c | FUN_005fdf2c */

void FUN_005fdf2c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004fdf38 | FUN_005fdf38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fdf38(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005fdf1c with catch @ 005fdf50 */
  if (((DAT_0097a0a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a0a8), iVar1 != 0)) {
    DAT_00979e02 = 1;
    _DAT_00979e00 = 0x49b9;
    __cxa_atexit(FUN_005fdfbc,&DAT_00979e00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a0a8);
    return;
  }
  return;
}


/* ELF VA 0x004fdfbc | FUN_005fdfbc */

void FUN_005fdfbc(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004fdfc8 | FUN_005fdfc8 */

void FUN_005fdfc8(void)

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
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x921b75d9f88be588;
  local_70 = 0x931575ebf9190eb0;
  uStack_58 = 0xf77b1089a9e88aef;
  uStack_60 = 0x631775ecf989e5b6;
  uStack_48 = 0x9ce98def;
  local_50 = 0xca7a26889de9beee;
  uStack_3c = 0x29b2e4be922b74da;
  uStack_44 = 0x932b7479;
  uStack_40 = 0xf8b8e48a;
  uStack_88 = 0x9214757999e98fef;
  local_90 = 0xf27b1d89a1e8abef;
  uStack_78 = 0x921375e4f98ce582;
  uStack_80 = 0x931e75e5f981e5bf;
  if (((DAT_0097a0c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a0c0), iVar2 != 0)) {
    FUN_005fe0bc(&DAT_0097bfc8,&local_90);
    __cxa_atexit(FUN_005fe3ac,&DAT_0097bfc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a0c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fe0bc | FUN_005fe0bc */

void FUN_005fe0bc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5c] = 1;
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
                    /* catch() { ... } // from try @ 005fe1e4 with catch @ 005fe14c */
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
                    /* try { // try from 005fe1d4 to 006fe1e3 has its CatchHandler @ 005fe208 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 005fe1e4 to 006fe233 has its CatchHandler @ 005fe14c */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 005fe1d4 with catch @ 005fe208 */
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
  return;
}


/* ELF VA 0x004fe3ac | FUN_005fe3ac */

void FUN_005fe3ac(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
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


/* ELF VA 0x004fe3c8 | FUN_005fe3c8 */

void FUN_005fe3c8(undefined8 *param_1)

{
  *param_1 = &DAT_00878098;
  FUN_0082545c();
  return;
}


/* ELF VA 0x004fe3dc | FUN_005fe3dc */

void FUN_005fe3dc(undefined8 *param_1)

{
  *param_1 = &DAT_00878098;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x004fe414 | FUN_005fe414 */

void FUN_005fe414(long param_1)

{
  FUN_005ff940(param_1 + 0x18);
  return;
}


/* ELF VA 0x004fe420 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x004fe428 | FUN_005fe428 */

void FUN_005fe428(byte *param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 unaff_x25;
  undefined8 uVar7;
  byte *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((*param_2 & 1) == 0) {
    uVar7 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar7;
    *(undefined8 *)param_1 = uVar6;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  FUN_005fe660(param_1 + 0x18,param_2 + 0x18);
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  local_68 = param_1 + 0x158;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  lVar1 = *(long *)(param_2 + 0x158);
  lVar2 = *(long *)(param_2 + 0x160);
  local_60 = 0;
  lVar3 = lVar2 - lVar1;
  if (lVar3 != 0) {
    if (0x333333333333333 < (ulong)((lVar3 >> 4) * -0x3333333333333333)) {
      if (*(long *)(lVar4 + 0x28) == local_58) {
        uVar6 = FUN_005feff8(local_68);
                    /* catch() { ... } // from try @ 005fe64c with catch @ 005fe5bc */
        *(undefined8 *)(param_1 + 0x160) = unaff_x25;
        FUN_005fef34(&local_68);
        FUN_0051881c(param_1 + 0x18);
        if ((*param_1 & 1) != 0) {
                    /* try { // try from 005fe63c to 006fe64b has its CatchHandler @ 005fe670 */
          free(*(void **)(param_1 + 0x10));
        }
                    /* try { // try from 005fe64c to 006fe69b has its CatchHandler @ 005fe5bc */
        if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar6);
        }
      }
      goto LAB_005fe65c;
    }
    lVar5 = FUN_0086ab34(lVar3);
    *(long *)(param_1 + 0x158) = lVar5;
    *(long *)(param_1 + 0x160) = lVar5;
    *(long *)(param_1 + 0x168) = lVar5 + lVar3;
    uVar6 = FUN_005ff010(param_1 + 0x168,lVar1,lVar2,lVar5);
    *(undefined8 *)(param_1 + 0x160) = uVar6;
  }
  FUN_005feab4(param_1 + 0x170,param_2 + 0x170);
  FUN_005feab4(param_1 + 0x198,param_2 + 0x198);
  FUN_005feab4(param_1 + 0x1c0,param_2 + 0x1c0);
  param_1[0x1f0] = 0;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0;
  param_1[499] = 0;
  param_1[500] = 0;
  param_1[0x1f5] = 0;
  param_1[0x1f6] = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1f9] = 0;
  param_1[0x1fa] = 0;
  param_1[0x1fb] = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0;
  *(byte **)(param_1 + 0x1e8) = param_1 + 0x1f0;
  FUN_00393eac(param_1 + 0x1e8,*(undefined8 *)(param_2 + 0x1e8),param_2 + 0x1f0);
  param_1[0x210] = 0;
  param_1[0x211] = 0;
  param_1[0x212] = 0;
  param_1[0x213] = 0;
  param_1[0x214] = 0;
  param_1[0x215] = 0;
  param_1[0x216] = 0;
  param_1[0x217] = 0;
  param_1[0x208] = 0;
  param_1[0x209] = 0;
  param_1[0x20a] = 0;
  param_1[0x20b] = 0;
  param_1[0x20c] = 0;
  param_1[0x20d] = 0;
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = 0;
  param_1[0x205] = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  FUN_002e6244(param_1 + 0x200,*(long *)(param_2 + 0x200),*(long *)(param_2 + 0x208),
               (*(long *)(param_2 + 0x208) - *(long *)(param_2 + 0x200) >> 3) * -0x5555555555555555)
  ;
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_005fe65c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fe660 | FUN_005fe660 */

void FUN_005fe660(undefined1 *param_1,undefined1 *param_2)

{
  long lVar1;
  undefined1 uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *local_78;
  undefined1 local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 005fe63c with catch @ 005fe670 */
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar2 = *param_2;
  puVar9 = (undefined8 *)(param_1 + 8);
  *puVar9 = 0;
  puVar10 = (undefined8 *)(param_1 + 0x18);
  *puVar10 = 0;
  *param_1 = uVar2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  lVar8 = *(long *)(param_2 + 8);
  lVar1 = *(long *)(param_2 + 0x10);
  local_70 = 0;
  lVar4 = lVar1 - lVar8;
  local_78 = puVar9;
  if (lVar4 != 0) {
    if (0x333333333333333 < (ulong)((lVar4 >> 4) * -0x3333333333333333)) {
      if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_005feaa0;
      uVar7 = FUN_00518d24(puVar9);
      if ((param_1[0xa0] & 1) == 0) {
        if ((param_1[0x88] & 1) == 0) goto LAB_005fea08;
LAB_005fea7c:
        free(*(void **)(param_1 + 0x98));
        if ((param_1[0x70] & 1) != 0) goto LAB_005fea8c;
LAB_005fea10:
        bVar3 = param_1[0x58];
      }
      else {
        free(*(void **)(param_1 + 0xb0));
        if ((param_1[0x88] & 1) != 0) goto LAB_005fea7c;
LAB_005fea08:
        if ((param_1[0x70] & 1) == 0) goto LAB_005fea10;
LAB_005fea8c:
        free(*(void **)(param_1 + 0x80));
        bVar3 = param_1[0x58];
      }
      if ((bVar3 & 1) != 0) {
        free(*(void **)(param_1 + 0x68));
      }
      FUN_002e61bc(lVar1);
      FUN_005e2cc8(lVar8);
      FUN_005e2be4(puVar10);
      local_78 = puVar9;
      FUN_00518d3c(&local_78);
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar7);
      }
      goto LAB_005feaa0;
    }
    lVar6 = FUN_0086ab34(lVar4);
    *(long *)(param_1 + 8) = lVar6;
    *(long *)(param_1 + 0x10) = lVar6;
    *(long *)(param_1 + 0x18) = lVar6 + lVar4;
    uVar7 = FUN_005fed28(puVar10,lVar8,lVar1,lVar6);
    *(undefined8 *)(param_1 + 0x10) = uVar7;
  }
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  lVar8 = *(long *)(param_2 + 0x28);
  *(long *)(param_1 + 0x28) = lVar8;
  if (lVar8 != 0) {
    FUN_0086d320(1,lVar8 + 8);
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  lVar8 = *(long *)(param_2 + 0x38);
  *(long *)(param_1 + 0x38) = lVar8;
  if (lVar8 != 0) {
    FUN_0086d320(1,lVar8 + 8);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  FUN_002e6244(param_1 + 0x40,*(long *)(param_2 + 0x40),*(long *)(param_2 + 0x48),
               (*(long *)(param_2 + 0x48) - *(long *)(param_2 + 0x40) >> 3) * -0x5555555555555555);
  if ((param_2[0x58] & 1) == 0) {
    uVar11 = *(undefined8 *)(param_2 + 0x60);
    uVar7 = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_1 + 0x60) = uVar11;
    *(undefined8 *)(param_1 + 0x58) = uVar7;
  }
  else {
    FUN_002f188c(param_1 + 0x58,*(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x60));
  }
  if ((param_2[0x70] & 1) == 0) {
    uVar11 = *(undefined8 *)(param_2 + 0x78);
    uVar7 = *(undefined8 *)(param_2 + 0x70);
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
    *(undefined8 *)(param_1 + 0x78) = uVar11;
    *(undefined8 *)(param_1 + 0x70) = uVar7;
  }
  else {
    FUN_002f188c(param_1 + 0x70,*(undefined8 *)(param_2 + 0x80),*(undefined8 *)(param_2 + 0x78));
  }
  if ((param_2[0x88] & 1) == 0) {
    uVar11 = *(undefined8 *)(param_2 + 0x90);
    uVar7 = *(undefined8 *)(param_2 + 0x88);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_1 + 0x90) = uVar11;
    *(undefined8 *)(param_1 + 0x88) = uVar7;
  }
  else {
    FUN_002f188c(param_1 + 0x88,*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0x90));
  }
  if ((param_2[0xa0] & 1) == 0) {
    uVar11 = *(undefined8 *)(param_2 + 0xa8);
    uVar7 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
    *(undefined8 *)(param_1 + 0xa8) = uVar11;
    *(undefined8 *)(param_1 + 0xa0) = uVar7;
  }
  else {
    FUN_002f188c(param_1 + 0xa0,*(undefined8 *)(param_2 + 0xb0),*(undefined8 *)(param_2 + 0xa8));
  }
  if ((param_2[0xb8] & 1) == 0) {
    uVar11 = *(undefined8 *)(param_2 + 0xc0);
    uVar7 = *(undefined8 *)(param_2 + 0xb8);
                    /* catch() { ... } // from try @ 005fe8ec with catch @ 005fe854 */
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
    *(undefined8 *)(param_1 + 0xc0) = uVar11;
    *(undefined8 *)(param_1 + 0xb8) = uVar7;
  }
  else {
    FUN_002f188c(param_1 + 0xb8,*(undefined8 *)(param_2 + 200),*(undefined8 *)(param_2 + 0xc0));
  }
  uVar2 = param_2[0xd0];
  *(undefined8 *)(param_1 + 0xd8) = 0;
  param_1[0xd0] = uVar2;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  FUN_002e6244(param_1 + 0xd8,*(long *)(param_2 + 0xd8),*(long *)(param_2 + 0xe0),
               (*(long *)(param_2 + 0xe0) - *(long *)(param_2 + 0xd8) >> 3) * -0x5555555555555555);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  FUN_002e6244(param_1 + 0xf0,*(long *)(param_2 + 0xf0),*(long *)(param_2 + 0xf8),
               (*(long *)(param_2 + 0xf8) - *(long *)(param_2 + 0xf0) >> 3) * -0x5555555555555555);
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
                    /* try { // try from 005fe8dc to 006fe8eb has its CatchHandler @ 005fe910 */
  FUN_002e6244(param_1 + 0x108,*(long *)(param_2 + 0x108),*(long *)(param_2 + 0x110),
               (*(long *)(param_2 + 0x110) - *(long *)(param_2 + 0x108) >> 3) * -0x5555555555555555)
  ;
                    /* try { // try from 005fe8ec to 006fe93b has its CatchHandler @ 005fe854 */
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  lVar8 = *(long *)(param_2 + 0x128);
  *(long *)(param_1 + 0x128) = lVar8;
  if (lVar8 != 0) {
    FUN_0086d320(1,lVar8 + 8);
  }
                    /* catch() { ... } // from try @ 005fe8dc with catch @ 005fe910 */
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
  lVar8 = *(long *)(param_2 + 0x138);
  *(long *)(param_1 + 0x138) = lVar8;
  if (lVar8 != 0) {
    FUN_0086d320(1,lVar8 + 8);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_005feaa0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004feab4 | FUN_005feab4 */

void FUN_005feab4(undefined8 *param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  uVar4 = *(ulong *)(param_2 + 8);
  if (uVar4 - 1 == 0) {
    uVar4 = 2;
  }
  else if ((uVar4 & uVar4 - 1) == 0) {
    uVar5 = 0;
    bVar1 = true;
    if (uVar4 == 0) {
LAB_005feb24:
      if (bVar1) goto LAB_005feb9c;
      uVar2 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar5 < 3) ||
         (uVar7 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar5 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar5 >> 8)),
                                                                  POPCOUNT((char)uVar5)))))))),
         uVar6 = NEON_uaddlv(uVar7,1),
         1 < (CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar6) & 0xffffffff))) {
        uVar2 = FUN_00824cb0();
      }
      else if (1 < uVar2) {
        uVar2 = 1L << (-LZCOUNT(uVar2 - 1) & 0x3fU);
      }
      if (uVar4 <= uVar2) {
        uVar4 = uVar2;
      }
      if (uVar5 <= uVar4) goto LAB_005feb9c;
    }
  }
  else {
    uVar4 = FUN_00824cb0(uVar4);
    uVar5 = param_1[1];
    bVar1 = uVar5 <= uVar4;
    if (uVar4 <= uVar5) goto LAB_005feb24;
  }
  FUN_005ff238(param_1,uVar4);
LAB_005feb9c:
  for (plVar3 = *(long **)(param_2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    FUN_005ff41c(param_1,plVar3 + 2,plVar3 + 2);
  }
  return;
}


/* ELF VA 0x004febf8 | FUN_005febf8 */

void FUN_005febf8(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
                    /* catch() { ... } // from try @ 005fec98 with catch @ 005fec08 */
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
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


/* ELF VA 0x004fec74 | FUN_005fec74 */

void FUN_005fec74(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  
                    /* try { // try from 005fec88 to 006fec97 has its CatchHandler @ 005fecbc */
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
                    /* try { // try from 005fec98 to 006fece7 has its CatchHandler @ 005fec08 */
  if (pvVar2 != __ptr) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x38) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar2 + -0x50);
      }
      else {
        free(*(void **)((long)pvVar2 + -0x28));
        bVar1 = *(byte *)((long)pvVar2 + -0x50);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x40));
      }
                    /* catch() { ... } // from try @ 005fec88 with catch @ 005fecbc */
      pvVar2 = (void *)((long)pvVar2 + -0x50);
    } while (pvVar2 != __ptr);
    param_1[1] = __ptr;
    free((void *)*param_1);
    return;
  }
  param_1[1] = __ptr;
  free(__ptr);
  return;
}


/* ELF VA 0x004fed28 | FUN_005fed28 */

undefined8 * FUN_005fed28(undefined8 param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 **ppuStack_50;
  undefined8 **local_48;
  undefined1 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  ppuStack_50 = &local_68;
  local_48 = &local_60;
  local_40 = 0;
  local_68 = param_4;
  local_58 = param_1;
  for (; local_60 = param_4, param_2 != param_3; param_2 = param_2 + 0x50) {
    if ((*param_2 & 1) == 0) {
      uVar4 = *(undefined8 *)(param_2 + 8);
      uVar3 = *(undefined8 *)param_2;
      param_4[2] = *(undefined8 *)(param_2 + 0x10);
      param_4[1] = uVar4;
      *param_4 = uVar3;
    }
    else {
      FUN_002f188c(param_4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    if ((param_2[0x18] & 1) == 0) {
      uVar4 = *(undefined8 *)(param_2 + 0x20);
      uVar3 = *(undefined8 *)(param_2 + 0x18);
      param_4[5] = *(undefined8 *)(param_2 + 0x28);
      param_4[4] = uVar4;
      param_4[3] = uVar3;
    }
    else {
      FUN_002f188c(param_4 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    }
    uVar3 = *(undefined8 *)(param_2 + 0x30);
    *(byte *)(param_4 + 7) = param_2[0x38];
    param_4[6] = uVar3;
    lVar1 = *(long *)(param_2 + 0x48);
    param_4[8] = *(undefined8 *)(param_2 + 0x40);
    param_4[9] = lVar1;
    if (lVar1 != 0) {
      FUN_0086d320(1,lVar1 + 8);
    }
    param_4 = local_60 + 10;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004fee80 | FUN_005fee80 */

void FUN_005fee80(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
                    /* catch() { ... } // from try @ 005fef18 with catch @ 005fee88 */
  if (*(char *)(param_1 + 0x18) == '\0') {
    lVar5 = **(long **)(param_1 + 8);
    for (lVar4 = **(long **)(param_1 + 0x10); lVar4 != lVar5; lVar4 = lVar4 + -0x50) {
      plVar3 = *(long **)(lVar4 + -8);
      if ((plVar3 == (long *)0x0) ||
         (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)) {
        bVar1 = *(byte *)(lVar4 + -0x38);
      }
      else {
                    /* try { // try from 005fef08 to 006fef17 has its CatchHandler @ 005fef3c */
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
        bVar1 = *(byte *)(lVar4 + -0x38);
                    /* try { // try from 005fef18 to 006fef67 has its CatchHandler @ 005fee88 */
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)(lVar4 + -0x28));
      }
      if ((*(byte *)(lVar4 + -0x50) & 1) != 0) {
        free(*(void **)(lVar4 + -0x40));
      }
    }
    return;
  }
  return;
}


/* ELF VA 0x004fef34 | FUN_005fef34 */

void FUN_005fef34(long *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  
                    /* catch() { ... } // from try @ 005fef08 with catch @ 005fef3c */
  if ((char)param_1[1] == '\0') {
    puVar2 = (undefined8 *)*param_1;
    __ptr = (void *)*puVar2;
    if (__ptr != (void *)0x0) {
      pvVar3 = (void *)puVar2[1];
      if (pvVar3 != __ptr) {
        do {
          if ((*(byte *)((long)pvVar3 + -0x38) & 1) == 0) {
            bVar1 = *(byte *)((long)pvVar3 + -0x50);
          }
          else {
            free(*(void **)((long)pvVar3 + -0x28));
            bVar1 = *(byte *)((long)pvVar3 + -0x50);
          }
          if ((bVar1 & 1) != 0) {
            free(*(void **)((long)pvVar3 + -0x40));
          }
          pvVar3 = (void *)((long)pvVar3 + -0x50);
        } while (pvVar3 != __ptr);
        pvVar3 = *(void **)*param_1;
        puVar2[1] = __ptr;
        free(pvVar3);
        return;
      }
      puVar2[1] = __ptr;
      free(__ptr);
      return;
    }
  }
  return;
}


/* ELF VA 0x004feff8 | FUN_005feff8 */

void FUN_005feff8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x004ff010 | FUN_005ff010 */

undefined8 * FUN_005ff010(undefined8 param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 **ppuStack_50;
  undefined8 **local_48;
  undefined1 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ppuStack_50 = &local_68;
  local_48 = &local_60;
  local_40 = 0;
  local_68 = param_4;
  local_58 = param_1;
  for (; local_60 = param_4, param_2 != param_3; param_2 = param_2 + 0x50) {
    if ((*param_2 & 1) == 0) {
      uVar3 = *(undefined8 *)(param_2 + 8);
      uVar2 = *(undefined8 *)param_2;
      param_4[2] = *(undefined8 *)(param_2 + 0x10);
      param_4[1] = uVar3;
      *param_4 = uVar2;
    }
    else {
      FUN_002f188c(param_4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    if ((param_2[0x18] & 1) == 0) {
      uVar3 = *(undefined8 *)(param_2 + 0x20);
      uVar2 = *(undefined8 *)(param_2 + 0x18);
      param_4[5] = *(undefined8 *)(param_2 + 0x28);
      param_4[4] = uVar3;
      param_4[3] = uVar2;
    }
    else {
      FUN_002f188c(param_4 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    }
    uVar2 = *(undefined8 *)(param_2 + 0x3c);
    uVar4 = *(undefined8 *)(param_2 + 0x38);
    uVar3 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)((long)param_4 + 0x44) = *(undefined8 *)(param_2 + 0x44);
    *(undefined8 *)((long)param_4 + 0x3c) = uVar2;
    param_4[7] = uVar4;
    param_4[6] = uVar3;
    param_4 = local_60 + 10;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ff14c | FUN_005ff14c */

void FUN_005ff14c(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    return;
  }
  lVar2 = **(long **)(param_1 + 8);
  for (lVar1 = **(long **)(param_1 + 0x10); lVar1 != lVar2; lVar1 = lVar1 + -0x50) {
    if ((*(byte *)(lVar1 + -0x38) & 1) != 0) {
      free(*(void **)(lVar1 + -0x28));
    }
    if ((*(byte *)(lVar1 + -0x50) & 1) != 0) {
      free(*(void **)(lVar1 + -0x40));
    }
  }
  return;
}


/* ELF VA 0x004ff1bc | FUN_005ff1bc */

void FUN_005ff1bc(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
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


/* ELF VA 0x004ff238 | FUN_005ff238 */

void FUN_005ff238(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar2 = FUN_0086ab34(param_2 << 3);
  pvVar3 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  uVar4 = 0;
  param_1[1] = param_2;
  do {
    *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
    uVar4 = uVar4 + 1;
  } while (param_2 != uVar4);
  plVar6 = param_1 + 2;
  plVar5 = (long *)*plVar6;
  if (plVar5 == (long *)0x0) {
    return;
  }
  uVar4 = plVar5[1];
  uVar10 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(param_2 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(param_2 >>
                                                                                         8)),
                                                                          POPCOUNT((char)param_2))))
                                              ))));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar8 < 2) {
    uVar4 = uVar4 & param_2 - 1;
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
  }
  else {
    if (param_2 <= uVar4) {
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar4 / param_2;
      }
      uVar4 = uVar4 - uVar1 * param_2;
    }
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
    if (1 < uVar8) {
      do {
        while( true ) {
          uVar8 = plVar6[1];
          if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) break;
LAB_005ff3c8:
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
          if (plVar6 == (long *)0x0) {
            return;
          }
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005ff398 with catch @ 005ff3fc
                        */
        if (*(long *)(*param_1 + uVar8 * 8) != 0) {
          *plVar5 = *plVar6;
          *plVar6 = **(long **)(*param_1 + uVar8 * 8);
          **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
          plVar6 = plVar5;
          goto LAB_005ff3c8;
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005ff38c with catch @ 005ff400
                        */
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        plVar7 = (long *)*plVar6;
        plVar5 = plVar6;
        uVar4 = uVar8;
        plVar6 = plVar7;
        if (plVar7 == (long *)0x0) {
          return;
        }
      } while( true );
    }
  }
  do {
    uVar8 = plVar6[1] & param_2 - 1;
    if (uVar8 != uVar4) {
      if (*(long *)(*param_1 + uVar8 * 8) == 0) {
                    /* try { // try from 005ff38c to 006ff397 has its CatchHandler @ 005ff400 */
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        uVar4 = uVar8;
                    /* try { // try from 005ff398 to 006ff3a3 has its CatchHandler @ 005ff3fc */
      }
      else {
        *plVar5 = *plVar6;
        *plVar6 = **(long **)(*param_1 + uVar8 * 8);
        **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
        plVar6 = plVar5;
      }
    }
    plVar7 = (long *)*plVar6;
    plVar5 = plVar6;
    plVar6 = plVar7;
  } while (plVar7 != (long *)0x0);
  return;
}


/* ELF VA 0x004ff41c | FUN_005ff41c */

void FUN_005ff41c(long *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined2 uVar16;
  long lVar17;
  float fVar18;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
  uVar7 = FUN_0034cb08(&local_80,pbVar3,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar15 
                                                  >> 8)),POPCOUNT((char)uVar15))))))));
    uVar16 = NEON_uaddlv(uVar11,1);
    uVar14 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      unaff_x25 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x25 = uVar7;
      if (uVar15 <= uVar7) {
        uVar10 = 0;
        if (uVar15 != 0) {
          uVar10 = uVar7 / uVar15;
        }
        unaff_x25 = uVar7 - uVar10 * uVar15;
      }
    }
    puVar13 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    if ((puVar13 != (undefined8 *)0x0) && (plVar8 = (long *)*puVar13, plVar8 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if (uVar14 < 2) {
        do {
          if (plVar8[1] == uVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_005ff634;
                uVar14 = 0;
                while (*(byte *)((long)plVar8 + uVar14 + 0x11) == pbVar3[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar4 >> 1 == uVar14) goto LAB_005ff634;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_005ff634;
              }
            }
          }
          else if ((plVar8[1] & uVar15 - 1) != unaff_x25) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar14 = plVar8[1];
          if (uVar14 == uVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_005ff634;
                uVar14 = 0;
                while (*(byte *)((long)plVar8 + uVar14 + 0x11) == pbVar3[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar4 >> 1 == uVar14) goto LAB_005ff634;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_005ff634;
              }
            }
          }
          else {
                    /* try { // try from 005ff56c to 006ff577 has its CatchHandler @ 005ff578 */
            if (uVar15 <= uVar14) {
              uVar10 = 0;
              if (uVar15 != 0) {
                uVar10 = uVar14 / uVar15;
              }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005ff56c with catch @ 005ff578
                        */
              uVar14 = uVar14 - uVar10 * uVar15;
                    /* try { // try from 005ff57c to 006ff66f has its CatchHandler @ 005ff57c
                       catch() { ... } // from try @ 005ff57c with catch @ 005ff57c
                       catch() { ... } // from try @ 005ffee8 with catch @ 005ff57c
                       catch() { ... } // from try @ 006006e0 with catch @ 005ff57c */
            }
            if (uVar14 != unaff_x25) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = param_1 + 2;
  plVar9 = (long *)FUN_0086ab34(0x30);
  bVar4 = *param_3;
  local_70 = 0;
  *plVar9 = 0;
  plVar9[1] = uVar7;
  local_80 = plVar9;
  plStack_78 = plVar8;
  if ((bVar4 & 1) == 0) {
    lVar17 = *(long *)param_3;
    lVar12 = *(long *)(param_3 + 0x10);
    plVar9[3] = *(long *)(param_3 + 8);
    plVar9[2] = lVar17;
    plVar9[4] = lVar12;
                    /* try { // try from 005ff670 to 006ff677 has its CatchHandler @ 006007d0 */
  }
  else {
    FUN_002f188c(plVar9 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  lVar12 = param_1[3];
  fVar18 = *(float *)(param_1 + 4);
  plVar9[5] = *(long *)(param_3 + 0x18);
                    /* try { // try from 005ff698 to 006ff69f has its CatchHandler @ 006007bc */
  local_70 = 1;
  if ((uVar15 == 0) || (fVar18 * (float)uVar15 < (float)(lVar12 + 1))) {
                    /* try { // try from 005ff6e0 to 006ff6e7 has its CatchHandler @ 006007d8 */
    if (uVar15 < 3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)((uVar15 & uVar15 - 1) != 0);
                    /* try { // try from 005ff6f0 to 006ff6f7 has its CatchHandler @ 006007ac */
    }
    uVar14 = uVar14 | uVar15 << 1;
    uVar15 = (ulong)((float)(lVar12 + 1) / fVar18);
    if (uVar14 <= uVar15) {
      uVar14 = uVar15;
    }
    if (uVar14 - 1 == 0) {
      uVar14 = 2;
    }
    else if ((uVar14 & uVar14 - 1) != 0) {
      uVar14 = FUN_00824cb0(uVar14);
    }
    uVar15 = param_1[1];
    if (uVar15 < uVar14) {
LAB_005ff73c:
      FUN_005ff238(param_1,uVar14);
    }
    else if (uVar14 < uVar15) {
      uVar10 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
                    /* try { // try from 005ff76c to 006ff76f has its CatchHandler @ 006007a8 */
                    /* try { // try from 005ff774 to 006ff777 has its CatchHandler @ 006007a4 */
                    /* try { // try from 005ff778 to 006ff7b3 has its CatchHandler @ 006007b8 */
      if ((uVar15 < 3) ||
         (uVar11 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15)))))))),
         uVar16 = NEON_uaddlv(uVar11,1),
         1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar16) & 0xffffffff))) {
        uVar10 = FUN_00824cb0();
      }
      else if (1 < uVar10) {
        uVar10 = 1L << (-LZCOUNT(uVar10 - 1) & 0x3fU);
      }
      if (uVar14 <= uVar10) {
        uVar14 = uVar10;
      }
      if (uVar14 < uVar15) goto LAB_005ff73c;
    }
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x25 = uVar15 - 1 & uVar7;
                    /* try { // try from 005ff7d0 to 006ff7db has its CatchHandler @ 006007a0 */
      plVar9 = *(long **)(*param_1 + unaff_x25 * 8);
      goto joined_r0x005ff830;
    }
    if (uVar7 < uVar15) {
      plVar9 = *(long **)(*param_1 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x005ff830;
    }
    uVar14 = 0;
    if (uVar15 != 0) {
      uVar14 = uVar7 / uVar15;
    }
    unaff_x25 = uVar7 - uVar14 * uVar15;
    plVar9 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar9 == (long *)0x0) goto LAB_005ff7dc;
LAB_005ff6c4:
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  else {
    plVar9 = *(long **)(*param_1 + unaff_x25 * 8);
joined_r0x005ff830:
    if (plVar9 != (long *)0x0) goto LAB_005ff6c4;
LAB_005ff7dc:
    *local_80 = param_1[2];
    param_1[2] = (long)local_80;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar8;
                    /* try { // try from 005ff7f8 to 006ff823 has its CatchHandler @ 0060079c */
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar14 * uVar15;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80;
    }
  }
  uVar11 = 1;
  param_1[3] = param_1[3] + 1;
  plVar8 = local_80;
LAB_005ff880:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar8,uVar11);
LAB_005ff634:
  uVar11 = 0;
  goto LAB_005ff880;
}


/* ELF VA 0x004ff8e4 | FUN_005ff8e4 */

void FUN_005ff8e4(undefined8 *param_1)

{
  void *__ptr;
  
                    /* try { // try from 005ff8e8 to 006ff8fb has its CatchHandler @ 00600784 */
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
                    /* try { // try from 005ff8fc to 006ff903 has its CatchHandler @ 00600780 */
                    /* try { // try from 005ff904 to 006ff923 has its CatchHandler @ 00600798 */
    if ((*(char *)(param_1 + 2) != '\0') && ((*(byte *)((long)__ptr + 0x10) & 1) != 0)) {
                    /* try { // try from 005ff924 to 006ff947 has its CatchHandler @ 006007b4 */
      free(*(void **)((long)__ptr + 0x20));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x004ff940 | FUN_005ff940 */

void FUN_005ff940(byte *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *__ptr;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  void *pvVar7;
  
  pbVar5 = *(byte **)(param_1 + 0x200);
  if (pbVar5 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x208);
    pbVar6 = pbVar5;
    if (pbVar4 != pbVar5) {
      do {
        pbVar6 = pbVar4 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar6;
      } while (pbVar6 != pbVar5);
      pbVar6 = *(byte **)(param_1 + 0x200);
    }
    *(byte **)(param_1 + 0x208) = pbVar5;
    free(pbVar6);
  }
  FUN_00392eb8(param_1 + 0x1e8,*(undefined8 *)(param_1 + 0x1f0));
  puVar2 = *(void **)(param_1 + 0x1d0);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x1c0);
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = *(void **)(param_1 + 0x1a8);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x198);
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  puVar2 = *(void **)(param_1 + 0x180);
  while (puVar2 != (void *)0x0) {
    pvVar3 = (void *)*puVar2;
    if ((*(byte *)(puVar2 + 2) & 1) != 0) {
      free((void *)puVar2[4]);
    }
    free(puVar2);
    puVar2 = pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x170);
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x158);
  if (pvVar3 != (void *)0x0) {
    pvVar7 = *(void **)(param_1 + 0x160);
    __ptr = pvVar3;
                    /* try { // try from 005ffa0c to 006ffb47 has its CatchHandler @ 006007dc */
    if (pvVar7 != pvVar3) {
      do {
        if ((*(byte *)((long)pvVar7 + -0x38) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar7 + -0x50);
        }
        else {
          free(*(void **)((long)pvVar7 + -0x28));
          bVar1 = *(byte *)((long)pvVar7 + -0x50);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar7 + -0x40));
        }
        pvVar7 = (void *)((long)pvVar7 + -0x50);
      } while (pvVar7 != pvVar3);
      __ptr = *(void **)(param_1 + 0x158);
    }
    *(void **)(param_1 + 0x160) = pvVar3;
    free(__ptr);
  }
  FUN_0051881c(param_1 + 0x18);
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


/* ELF VA 0x004ffb10 | FUN_005ffb10 */

void FUN_005ffb10(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005ffb48 to 006ffb4f has its CatchHandler @ 006007b0 */
  uStack_38 = 0x9fdbc5355bd5a808;
  local_40 = 0x9f4778e2ff260cf4;
  local_30 = 0x4fdac51c5ae8a902;
  if (((DAT_0097a0d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a0d8), iVar2 != 0)) {
    FUN_005ffbf0(&DAT_0097ad70,&local_40);
    __cxa_atexit(FUN_005ffcc0,&DAT_0097ad70,&PTR_LOOP_008764b0);
                    /* try { // try from 005ffbb8 to 006ffbcb has its CatchHandler @ 006007b0 */
    FUN_00850a04(&DAT_0097a0d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 005ffb70 to 006ffb77 has its CatchHandler @ 00600770 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ffbf0 | FUN_005ffbf0 */

void FUN_005ffbf0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 005ffc18 to 006ffc43 has its CatchHandler @ 006007b0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 005ffc5c to 006ffc6f has its CatchHandler @ 00600788 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 005ffc70 to 006ffc7b has its CatchHandler @ 006007b0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 005ffc94 to 006ffc9b has its CatchHandler @ 0060077c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x004ffcc0 | FUN_005ffcc0 */

void FUN_005ffcc0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004ffcd0 | FUN_005ffcd0 */

void FUN_005ffcd0(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x4f67158d8b5579b7;
    *param_1 = *param_1 ^ 0x4f67158d8b5579b7;
    param_1[2] = param_1[2] ^ 0x4f67158d8b5579b7;
  }
  return;
}


/* ELF VA 0x004ffd0c | FUN_005ffd0c */

void FUN_005ffd0c(void)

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
  
                    /* try { // try from 005ffd10 to 006ffd33 has its CatchHandler @ 00600778 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xc6b6965c3f85f266;
  local_70 = 0xfbb7a05d0b84e667;
  uStack_58 = 0x9ee7c40e5ad4a802;
  uStack_60 = 0x9fe7c4ad3e85c167;
  uStack_48 = 0xb7975c0a84f866;
  local_50 = 0xf1b7a75dabdea836;
  uStack_39 = 0x679e5c3685cc67f4;
  uStack_41 = 0xff;
  uStack_40 = 0xb7a75d3585c467;
  if (((DAT_0097a0f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a0f0), iVar2 != 0)) {
    FUN_005ffdf8(&DAT_0097b7b8,&local_70);
                    /* try { // try from 005ffdb0 to 006ffdbb has its CatchHandler @ 00600774 */
    __cxa_atexit(0x600000,&DAT_0097b7b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a0f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 005ffd78 to 006ffda7 has its CatchHandler @ 00600790 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ffdf8 | FUN_005ffdf8 */

void FUN_005ffdf8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 005ffe1c to 006ffe1f has its CatchHandler @ 00600794 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 005ffe2c to 006ffe2f has its CatchHandler @ 006007d8 */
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
                    /* try { // try from 005ffea4 to 006ffeb3 has its CatchHandler @ 00600754 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 005ffed8 to 006ffee7 has its CatchHandler @ 00600744 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 005ffee8 to 006fff27 has its CatchHandler @ 005ff57c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 005fff28 to 006fff2b has its CatchHandler @ 00600730 */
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
                    /* try { // try from 005fffc0 to 006fffc3 has its CatchHandler @ 0060071c */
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


/* ELF VA 0x00500000 | FUN_00600000 */

void FUN_00600000(undefined8 *param_1)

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


/* ELF VA 0x00500018 | FUN_00600018 */

void FUN_00600018(void)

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
  uStack_58 = 0x7cd9e5a2d777e3f9;
  local_60 = 0x7de4e439b217ae9d;
  uStack_48 = 0x85c98716b69c;
  uStack_50 = 0x13b7b4c8274be2cc;
  uStack_3a = 0x357468b34038ee47;
  local_42 = 0x10b7;
  uStack_40 = 0xb9c885168b9d;
  if (((DAT_0097a108 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a108), iVar2 != 0)) {
    FUN_006000fc(&DAT_0097b348,&local_60);
    __cxa_atexit(FUN_0060027c,&DAT_0097b348,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a108);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005000fc | FUN_006000fc */

void FUN_006000fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050027c | FUN_0060027c */

void FUN_0060027c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00500290 | FUN_00600290 */

void FUN_00600290(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_005ea604((long)__ptr + 0x10);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005002e0 | FUN_006002e0 */

void FUN_006002e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006002e0(param_1,*param_2);
    FUN_006002e0(param_1,param_2[1]);
    FUN_00600338(param_2 + 4);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00500338 | FUN_00600338 */

void FUN_00600338(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x60] & 1) == 0) {
    bVar1 = param_1[0x48];
  }
  else {
    free(*(void **)(param_1 + 0x70));
    bVar1 = param_1[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x005003d8 | FUN_006003d8 */

void FUN_006003d8(void)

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
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xb4619b7c83639f9f;
  local_70 = 0xb55c9ae7e603d2fb;
  uStack_58 = 0xe90ec916e303c8fa;
  uStack_60 = 0xd50ff617735f9eaa;
  uStack_48 = 0xb56a9b7a83669f97;
  local_50 = 0xb5679b47826c9f0b;
  uStack_38 = 0xfcb16ed03fefb;
  uStack_40 = 0xe40e6b72836b9f96;
  local_31 = 0xd3f7fbdf;
  if (((DAT_0097a120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a120), iVar2 != 0)) {
    FUN_006004cc(&DAT_0097bb00,&local_70);
    __cxa_atexit(FUN_006006f4,&DAT_0097bb00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a120);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005004cc | FUN_006004cc */

void FUN_006004cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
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
                    /* try { // try from 006005b4 to 007005bf has its CatchHandler @ 006006e0 */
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
                    /* try { // try from 00600644 to 00700653 has its CatchHandler @ 006006f4 */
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
                    /* try { // try from 006006d4 to 007006df has its CatchHandler @ 00600768 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* catch() { ... } // from try @ 006005b4 with catch @ 006006e0
                       try { // try from 006006e0 to 0070081b has its CatchHandler @ 005ff57c */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x005006f4 | FUN_006006f4 */

void FUN_006006f4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x3f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
                    /* catch() { ... } // from try @ 006004b4 with catch @ 00600708 */
  return;
}


/* ELF VA 0x0050070c | FUN_0060070c */

void FUN_0060070c(void)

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
  
                    /* catch() { ... } // from try @ 005fffc0 with catch @ 0060071c */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 005fff28 with catch @ 00600730 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005ffed8 with catch @ 00600744 */
  uStack_68 = 0xee409e0c010bbc3e;
  local_70 = 0xd341a80d350aa83f;
  uStack_58 = 0xb611cc5e645ae65a;
  uStack_60 = 0xb711ccfd000b8f3f;
  uStack_48 = 0x419f0c340ab63e;
  local_50 = 0xd941af0d9550e66e;
  uStack_39 = 0x91960c080b823fdc;
  uStack_41 = 0xd7;
  uStack_40 = 0x41af0d0b0b8a3f;
                    /* catch() { ... } // from try @ 005ffea4 with catch @ 00600754 */
                    /* catch() { ... } // from try @ 005ff8fc with catch @ 00600780 */
                    /* catch() { ... } // from try @ 005ff8e8 with catch @ 00600784 */
                    /* catch() { ... } // from try @ 005ffc5c with catch @ 00600788 */
                    /* catch() { ... } // from try @ 005ffdd4 with catch @ 0060078c */
  if (((DAT_0097a138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a138), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005ffd78 with catch @ 00600790 */
                    /* catch() { ... } // from try @ 005ffe1c with catch @ 00600794 */
                    /* catch() { ... } // from try @ 005ff904 with catch @ 00600798 */
                    /* catch() { ... } // from try @ 005ff7f8 with catch @ 0060079c */
    FUN_006007f8(&DAT_0097b7f8,&local_70);
                    /* catch() { ... } // from try @ 005ff7d0 with catch @ 006007a0 */
                    /* catch() { ... } // from try @ 005ff774 with catch @ 006007a4 */
                    /* catch() { ... } // from try @ 005ff76c with catch @ 006007a8 */
                    /* catch() { ... } // from try @ 005ff6f0 with catch @ 006007ac */
                    /* catch() { ... } // from try @ 005ffb48 with catch @ 006007b0
                       catch() { ... } // from try @ 005ffbb8 with catch @ 006007b0
                       catch() { ... } // from try @ 005ffc18 with catch @ 006007b0
                       catch() { ... } // from try @ 005ffc70 with catch @ 006007b0 */
                    /* catch() { ... } // from try @ 005ff924 with catch @ 006007b4 */
                    /* catch() { ... } // from try @ 005ff778 with catch @ 006007b8 */
    __cxa_atexit(FUN_00600a00,&DAT_0097b7f8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005ff698 with catch @ 006007bc */
    FUN_00850a04(&DAT_0097a138);
  }
                    /* catch() { ... } // from try @ 006006d4 with catch @ 00600768 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005ffbe8 with catch @ 0060076c */
                    /* catch() { ... } // from try @ 005ffb70 with catch @ 00600770 */
                    /* catch() { ... } // from try @ 005ffdb0 with catch @ 00600774 */
                    /* catch() { ... } // from try @ 005ffd10 with catch @ 00600778 */
                    /* catch() { ... } // from try @ 005ffc94 with catch @ 0060077c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005007f8 | FUN_006007f8 */

void FUN_006007f8(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00500a00 | FUN_00600a00 */

void FUN_00600a00(undefined8 *param_1)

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


/* ELF VA 0x00500a18 | FUN_00600a18 */

void FUN_00600a18(void)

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
  uStack_48 = 0x50b8d3f;
  local_50 = 0xe740a30d040b963f;
  uStack_3c = 0xb56be752b723cd65;
  uStack_44 = 0xb721cdfd;
  uStack_40 = 0x6559e655;
  if (((DAT_0097a150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a150), iVar2 != 0)) {
    FUN_00600af8(&DAT_0097ada4,&local_50);
    __cxa_atexit(FUN_00600be8,&DAT_0097ada4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a150);
  }
                    /* catch() { ... } // from try @ 00600ae8 with catch @ 00600a60 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00500af8 | FUN_00600af8 */

void FUN_00600af8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00600ad8 with catch @ 00600b0c */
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


/* ELF VA 0x00500be8 | FUN_00600be8 */

void FUN_00600be8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00500bfc | FUN_00600bfc */

void FUN_00600bfc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x67911dddb5db37ef;
    *param_1 = *param_1 ^ 0x67911dddb5db37ef;
    param_1[2] = param_1[2] ^ 0x67911dddb5db37ef;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb5db37ef;
  }
  return;
}


/* ELF VA 0x00500c54 | FUN_00600c54 */

void FUN_00600c54(void)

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
                    /* try { // try from 00600c7c to 00700c8b has its CatchHandler @ 00600cb0 */
  uStack_58 = 0xd9419c0c350ab43e;
  local_60 = 0xe640a80d350a1763;
  uStack_48 = 0x4724cd66655ae651;
  uStack_50 = 0xb72ecdfd98fb853f;
  uStack_38 = 0x40a20d050b803f;
                    /* try { // try from 00600c8c to 00700cdb has its CatchHandler @ 00600bfc */
  local_40 = 0xd2419d0c000b883f;
  uStack_31 = 0xe4;
  uStack_30 = 0x91ad0d0f0bb63e;
  uStack_78 = 0xb720cdfd3a0a873f;
  local_80 = 0xe5409c0c0d0b903f;
  uStack_68 = 0xb613cc5c646be768;
  uStack_70 = 0xb6b1276d656ce75f;
  if (((DAT_0097a168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a168), iVar2 != 0)) {
    FUN_00600d48(&DAT_0097beb0,&local_80);
    __cxa_atexit(FUN_00601010,&DAT_0097beb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a168);
  }
                    /* catch() { ... } // from try @ 00600c7c with catch @ 00600cb0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00500d48 | FUN_00600d48 */

void FUN_00600d48(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00600e54 with catch @ 00600dbc */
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
                    /* try { // try from 00600e44 to 00700e53 has its CatchHandler @ 00600e78 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 00600e54 to 00700ea3 has its CatchHandler @ 00600dbc */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00600e44 with catch @ 00600e78 */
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
  return;
}


/* ELF VA 0x00501010 | FUN_00601010 */

void FUN_00601010(undefined8 *param_1)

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


/* ELF VA 0x0050102c | FUN_0060102c */

void FUN_0060102c(void)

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
  uStack_48 = 0xa80d3e0a853f;
  local_50 = 0xd941aa0d050ba63f;
  uStack_3a = 0x1d56645ae66fb612;
  uStack_42 = 0xb6b1;
  uStack_40 = 0xcc5c646ee76f;
  if (((DAT_0097a180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a180), iVar2 != 0)) {
    FUN_00601110(&DAT_0097adff,&local_50);
    __cxa_atexit(FUN_00601210,&DAT_0097adff,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00601124 with catch @ 00601094 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00501110 | FUN_00601110 */

void FUN_00601110(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00601114 to 00701123 has its CatchHandler @ 00601148 */
  param_1[0x1e] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00601124 to 00701173 has its CatchHandler @ 00601094 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00601114 with catch @ 00601148 */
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


/* ELF VA 0x00501210 | FUN_00601210 */

void FUN_00601210(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00501224 | FUN_00601224 */

void FUN_00601224(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x67911dddb5db37ef;
    *param_1 = *param_1 ^ 0x67911dddb5db37ef;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x1d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xdd;
    param_1[2] = param_1[2] ^ 0x67911dddb5db37ef;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb5db37ef;
  }
  return;
}


/* ELF VA 0x00501298 | FUN_00601298 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00601298(void)

{
  int iVar1;
  
  if (((DAT_0097a198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a198), iVar1 != 0)) {
    DAT_0097c7d8 = 1;
    uRam000000000097c7b8 = 0xc786f0cbb1871985;
    _DAT_0097c7b0 = 0x96d0a23abe871385;
    uRam000000000097c7c8 = 0xaad1a23ab1871885;
    _DAT_0097c7c0 = 0x37b6f15ed1d772e0;
    DAT_0097c7d0 = 0x172fa13ab4872484;
    uRam000000000097c778 = 0x96d09f3bb38783eb;
    _DAT_0097c770 = 0xc7b2f15ed1d072da;
    uRam000000000097c788 = 0xa2d19a3bb3871d85;
    _DAT_0097c780 = 0xaad1913b83862284;
    uRam000000000097c798 = 0xc6bff154d17737d5;
    _DAT_0097c790 = 0xf521ae3ab9871e85;
    uRam000000000097c7a8 = 0xa0d1943b81861685;
    _DAT_0097c7a0 = 0xa8d1015ed1ec73d4;
    uRam000000000097c738 = 0x9cd09c3b8d861885;
    _DAT_0097c730 = 0xa7d1a33a80861d85;
    uRam000000000097c748 = 0x378af069d0d372ed;
    _DAT_0097c740 = 0xc781f063d0771685;
    uRam000000000097c758 = 0xc680f06bd0d472d4;
    _DAT_0097c750 = 0xc6b4f16bd0771b85;
    uRam000000000097c768 = 0xc681f055d1e47375;
    _DAT_0097c760 = 0xa0d1943bb08783de;
    uRam000000000097c6f8 = 0xc6bff16ad0772384;
    _DAT_0097c6f0 = 0xa9d1903b8a863185;
    uRam000000000097c708 = 0xc69ff1cb2fea73c4;
    _DAT_0097c700 = 0xc6bcf15bd1d772d0;
    uRam000000000097c718 = 0xc78af056d1ea73e0;
    _DAT_0097c710 = 0xc7b7f155d1ec73d7;
    uRam000000000097c728 = 0x372d993bba871685;
    _DAT_0097c720 = 0xa3d19f3bbd8783e0;
    __cxa_atexit(FUN_00601350,&DAT_0097c6f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a198);
    return;
  }
  return;
}


/* ELF VA 0x00501350 | FUN_00601350 */

void FUN_00601350(undefined8 *param_1)

{
  param_1[0x1c] = 0;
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
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  return;
}


/* ELF VA 0x0050137c | FUN_0060137c */

void FUN_0060137c(void)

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
  uStack_58 = 0x27328f75280b555a;
  local_60 = 0x273c8f49290c5559;
  uStack_48 = 0x4e57ef277d62a552;
  uStack_50 = 0x270c8e4a293f545c;
  uStack_38 = 0x358f4929315459;
  local_40 = 0x27348fd772623e37;
  uStack_31 = 0xb3ab6c26;
  uStack_78 = 0x26398f7628930536;
  local_80 = 0x4957ee2772621737;
  uStack_68 = 0x27138fd7d70e5576;
  uStack_70 = 0x263a8f4729335462;
  if (((DAT_0097a1b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a1b0), iVar2 != 0)) {
    FUN_00601474(&DAT_0097bdf0,&local_80);
    __cxa_atexit(FUN_0060171c,&DAT_0097bdf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a1b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00501474 | FUN_00601474 */

void FUN_00601474(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x53] = 1;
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
  return;
}


/* ELF VA 0x0050171c | FUN_0060171c */

void FUN_0060171c(undefined8 *param_1)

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


/* ELF VA 0x00501738 | FUN_00601738 */

undefined * FUN_00601738(void)

{
  int iVar1;
  
  if (((DAT_0097a1c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a1c0), iVar1 != 0)) {
    FUN_006017d4();
    FUN_006019e4(&DAT_0097aec2);
    DAT_0097a1b8 = &DAT_0097aec2;
    FUN_00850a04(&DAT_0097a1c0);
    return DAT_0097a1b8;
  }
  return DAT_0097a1b8;
}


/* ELF VA 0x005017d4 | FUN_006017d4 */

void FUN_006017d4(void)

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
  uStack_48 = 0x7b0e6d7a7f254a9d;
  local_50 = 0x25334f5e5b1976fe;
  uStack_38 = 0x6d0875786c3d03d8;
  uStack_40 = 0x6c06637a7d2a479d;
  local_30 = 0xbd;
  if (((DAT_0097a1c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a1c8), iVar2 != 0)) {
    FUN_006018b8(&DAT_0097aec2,&local_50);
    __cxa_atexit(FUN_006019d0,&DAT_0097aec2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a1c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005018b8 | FUN_006018b8 */

void FUN_006018b8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005019d0 | FUN_006019d0 */

void FUN_006019d0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005019e4 | FUN_006019e4 */

void FUN_006019e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xbd;
    param_1[1] = param_1[1] ^ 0x1f67011b094b23bd;
    *param_1 = *param_1 ^ 0x1f67011b094b23bd;
    param_1[3] = param_1[3] ^ 0x1f67011b094b23bd;
    param_1[2] = param_1[2] ^ 0x1f67011b094b23bd;
  }
  return;
}


/* ELF VA 0x00501a20 | FUN_00601a20 */

undefined8 *
FUN_00601a20(undefined8 *param_1,undefined8 *param_2,void *param_3,long param_4,long param_5)

{
  ulong uVar1;
  void *__src;
  undefined8 *__dest;
  undefined8 *puVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (param_5 < 1) {
    return param_2;
  }
  __dest = (undefined8 *)param_1[1];
  if (param_1[2] - (long)__dest >> 3 < param_5) {
    puVar13 = (undefined8 *)*param_1;
    uVar1 = param_5 + ((long)__dest - (long)puVar13 >> 3);
    if (uVar1 >> 0x3d != 0) {
      FUN_003d8f2c(param_1);
LAB_00601d20:
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    uVar5 = param_1[2] - (long)puVar13;
    uVar7 = (long)uVar5 >> 2;
    if (uVar7 <= uVar1) {
      uVar7 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar5) {
      uVar7 = 0x1fffffffffffffff;
    }
    if (uVar7 == 0) {
      lVar3 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 00601b2c with catch @ 00601a9c */
      if (uVar7 >> 0x3d != 0) goto LAB_00601d20;
      lVar3 = FUN_0086ab34(uVar7 << 3);
    }
    lVar14 = (long)param_2 - (long)puVar13;
    puVar11 = (undefined8 *)(lVar3 + (lVar14 >> 3) * 8);
    memcpy(puVar11,param_3,param_5 * 8);
    puVar9 = puVar11;
    if (puVar13 != param_2) {
      puVar6 = param_2;
      if ((0x37 < lVar14 - 8U) && (0x1f < (ulong)((long)param_2 + (-lVar14 - lVar3)))) {
        puVar12 = param_2 + -2;
        uVar1 = (lVar14 - 8U >> 3) + 1;
        uVar8 = uVar1 & 0x3ffffffffffffffc;
        puVar6 = param_2 + -uVar8;
        puVar9 = puVar11 + -uVar8;
        puVar10 = puVar11 + -2;
        uVar5 = uVar8;
        do {
          puVar2 = puVar12 + -1;
          uVar17 = puVar12[-2];
          uVar16 = puVar12[1];
          uVar15 = *puVar12;
          uVar5 = uVar5 - 4;
          puVar12 = puVar12 + -4;
          puVar10[-1] = *puVar2;
          puVar10[-2] = uVar17;
          puVar10[1] = uVar16;
          *puVar10 = uVar15;
          puVar10 = puVar10 + -4;
        } while (uVar5 != 0);
        if (uVar1 == uVar8) goto LAB_00601c18;
      }
      do {
        puVar6 = puVar6 + -1;
        puVar9 = puVar9 + -1;
        *puVar9 = *puVar6;
      } while (puVar6 != puVar13);
    }
LAB_00601c18:
    sVar4 = (long)__dest - (long)param_2;
    if (sVar4 != 0) {
      memmove(puVar11 + param_5,param_2,sVar4);
    }
    param_1[2] = lVar3 + uVar7 * 8;
    *param_1 = puVar9;
    param_1[1] = (long)(puVar11 + param_5) + sVar4;
    if (puVar13 == (undefined8 *)0x0) {
      return puVar11;
    }
    free(puVar13);
    return puVar11;
  }
  lVar3 = (long)__dest - (long)param_2 >> 3;
  if (lVar3 < param_5) {
    __src = (void *)((long)param_3 + ((long)__dest - (long)param_2));
    sVar4 = param_4 - (long)__src;
    if (sVar4 != 0) {
      memmove(__dest,__src,sVar4);
    }
    puVar13 = (undefined8 *)((long)__dest + sVar4);
    param_1[1] = puVar13;
    if (lVar3 < 1) {
      return param_2;
    }
    puVar11 = puVar13 + -param_5;
  }
  else {
                    /* try { // try from 00601b1c to 00701b2b has its CatchHandler @ 00601b50 */
    __src = (void *)((long)param_3 + param_5 * 8);
                    /* try { // try from 00601b2c to 00701b7b has its CatchHandler @ 00601a9c */
    puVar11 = __dest + -param_5;
    puVar13 = __dest;
  }
  puVar9 = puVar13;
  if (puVar11 < __dest) {
    puVar9 = __dest;
    if (__dest <= puVar11 + 1) {
      puVar9 = puVar11 + 1;
    }
                    /* catch() { ... } // from try @ 00601b1c with catch @ 00601b50 */
    uVar1 = (long)puVar9 + param_5 * 8 + ~(ulong)puVar13;
    puVar6 = puVar13;
    if ((0x37 < uVar1) && (0x1f < (ulong)(param_5 * 8))) {
      puVar9 = puVar13 + 2;
      uVar1 = (uVar1 >> 3) + 1;
      uVar5 = uVar1 & 0x3ffffffffffffffc;
      puVar6 = puVar11 + 2;
      uVar7 = uVar5;
      do {
        puVar10 = puVar6 + -1;
        uVar15 = puVar6[-2];
        uVar17 = puVar6[1];
        uVar16 = *puVar6;
        uVar7 = uVar7 - 4;
        puVar6 = puVar6 + 4;
        puVar9[-1] = *puVar10;
        puVar9[-2] = uVar15;
        puVar9[1] = uVar17;
        *puVar9 = uVar16;
        puVar9 = puVar9 + 4;
      } while (uVar7 != 0);
      puVar9 = puVar13 + uVar5;
      puVar6 = puVar13 + uVar5;
      puVar11 = puVar11 + uVar5;
      if (uVar1 == uVar5) goto LAB_00601cc4;
    }
    do {
      puVar10 = puVar11 + 1;
      *puVar6 = *puVar11;
      puVar9 = puVar6 + 1;
      puVar6 = puVar6 + 1;
      puVar11 = puVar10;
    } while (puVar10 < __dest);
  }
LAB_00601cc4:
  param_1[1] = puVar9;
  if (puVar13 != param_2 + param_5) {
    sVar4 = (long)puVar13 - (long)(param_2 + param_5);
    memmove((void *)((long)puVar13 - sVar4),param_2,sVar4);
  }
  if ((long)__src - (long)param_3 != 0) {
    memmove(param_2,param_3,(long)__src - (long)param_3);
  }
  return param_2;
}


/* ELF VA 0x00501d24 | FUN_00601d24 */

void FUN_00601d24(void)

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
  uStack_58 = 0x6733716edb3fb91c;
  local_60 = 0x6c33d507bb6de84c;
  uStack_48 = 0xfc34b6fd83f871d;
  uStack_50 = 0x6533746ede3fbe1c;
  uStack_38 = 0xdf53253fba5ae97f;
  local_40 = 0xf5a250fbb6fe879;
  uStack_78 = 0x6a334d6fd63f891d;
  local_80 = 0x6b334d6fdd3fa71d;
  uStack_68 = 0xe5d2502bb5de973;
  uStack_70 = 0xf612401bb5ce9ed;
  if (((DAT_0097a1e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a1e0), iVar2 != 0)) {
                    /* try { // try from 00601db4 to 00702387 has its CatchHandler @ 00601db4
                       catch() { ... } // from try @ 00601db4 with catch @ 00601db4
                       catch() { ... } // from try @ 006023fc with catch @ 00601db4 */
    FUN_00601e10(&DAT_0097bd30,&local_80);
    __cxa_atexit(FUN_006020a0,&DAT_0097bd30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a1e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00501e10 | FUN_00601e10 */

void FUN_00601e10(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x005020a0 | FUN_006020a0 */

void FUN_006020a0(undefined8 *param_1)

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


/* ELF VA 0x005020b8 | FUN_006020b8 */

undefined * FUN_006020b8(void)

{
  int iVar1;
  
  if (((DAT_0097a1f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a1f0), iVar1 != 0)) {
    FUN_00603524();
    FUN_00603734(&DAT_0097aee4);
    DAT_0097a1e8 = &DAT_0097aee4;
    FUN_00850a04(&DAT_0097a1f0);
    return DAT_0097a1e8;
  }
  return DAT_0097a1e8;
}


/* ELF VA 0x00502154 | FUN_00602154 */

bool FUN_00602154(byte *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  uVar3 = *(ulong *)(param_1 + 8);
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
    uVar3 = (ulong)(*param_1 >> 1);
  }
  uVar2 = uVar3;
  if (0x11 < uVar3) {
    uVar2 = 0x12;
  }
  pbVar1 = pbVar4 + uVar2;
  pbVar5 = pbVar1;
  pbVar6 = pbVar1;
  pbVar8 = pbVar4;
  if (uVar3 != 0) {
    while( true ) {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      do {
                        do {
                          do {
                            do {
                              do {
                                do {
                                  do {
                                    do {
                                      pbVar6 = pbVar5;
                                      pbVar7 = pbVar8 + 0x11;
                                      while (pbVar8 = pbVar7 + -0x10, pbVar7[-0x11] != 0x6e) {
                                        pbVar7 = pbVar7 + 1;
                                        if (pbVar8 == pbVar1) goto LAB_00602348;
                                      }
                                      if (pbVar8 == pbVar1) goto LAB_00602348;
                                      pbVar5 = pbVar6;
                                    } while (*pbVar8 != 0x65);
                                    if (pbVar7 + -0xf == pbVar1) goto LAB_00602348;
                                  } while (pbVar7[-0xf] != 0x69);
                                  if (pbVar7 + -0xe == pbVar1) goto LAB_00602348;
                                } while (pbVar7[-0xe] != 0x7a);
                                if (pbVar7 + -0xd == pbVar1) goto LAB_00602348;
                              } while (pbVar7[-0xd] != 0x7a);
                              if (pbVar7 + -0xc == pbVar1) goto LAB_00602348;
                            } while (pbVar7[-0xc] != 0x69);
                            if (pbVar7 + -0xb == pbVar1) goto LAB_00602348;
                          } while (pbVar7[-0xb] != 0x72);
                          if (pbVar7 + -10 == pbVar1) goto LAB_00602348;
                        } while (pbVar7[-10] != 0x2f);
                        if (pbVar7 + -9 == pbVar1) goto LAB_00602348;
                      } while (pbVar7[-9] != 99);
                      if (pbVar7 + -8 == pbVar1) goto LAB_00602348;
                    } while (pbVar7[-8] != 0x75);
                    if (pbVar7 + -7 == pbVar1) goto LAB_00602348;
                  } while (pbVar7[-7] != 0x73);
                  if (pbVar7 + -6 == pbVar1) goto LAB_00602348;
                } while (pbVar7[-6] != 0x74);
                if (pbVar7 + -5 == pbVar1) goto LAB_00602348;
              } while (pbVar7[-5] != 0x6f);
              if (pbVar7 + -4 == pbVar1) goto LAB_00602348;
            } while (pbVar7[-4] != 0x6d);
            if (pbVar7 + -3 == pbVar1) goto LAB_00602348;
          } while (pbVar7[-3] != 0x5f);
          if (pbVar7 + -2 == pbVar1) goto LAB_00602348;
        } while (pbVar7[-2] != 100);
        if (pbVar7 + -1 == pbVar1) goto LAB_00602348;
      } while (pbVar7[-1] != 0x62);
      if (pbVar7 == pbVar1) break;
      pbVar5 = pbVar7 + -0x11;
      if (*pbVar7 != 0x2f) {
        pbVar5 = pbVar6;
      }
    }
  }
LAB_00602348:
  return pbVar6 != pbVar1 && pbVar6 == pbVar4;
}


/* ELF VA 0x00502358 | FUN_00602358 */

undefined8 FUN_00602358(byte *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  byte bVar3;
  bool bVar4;
  void *__s2;
  int iVar5;
  byte *pbVar6;
  long *plVar7;
  
  bVar3 = *param_1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
                    /* try { // try from 00602388 to 0070238f has its CatchHandler @ 00602434 */
  if ((long)uVar1 < 0x11) {
                    /* try { // try from 006023fc to 0070245f has its CatchHandler @ 00601db4 */
    if (uVar1 == 0xc) {
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
                    /* catch() { ... } // from try @ 006024ac with catch @ 006024e4 */
      if (*(long *)pbVar6 == 0x2f72697a7a69656e && *(int *)(pbVar6 + 8) == 0x776f6e73) {
        return 0;
      }
    }
    else if (uVar1 == 0xd) {
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
      if (*(long *)pbVar6 == 0x2f72697a7a69656e && *(long *)(pbVar6 + 5) == 0x70757370662f7269) {
        return 0;
      }
    }
    else if (uVar1 == 0xf) {
                    /* catch() { ... } // from try @ 006023f0 with catch @ 00602414 */
      pbVar6 = *(byte **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 006023bc with catch @ 00602424 */
      if ((bVar3 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
                    /* catch() { ... } // from try @ 00602388 with catch @ 00602434 */
      if (*(long *)pbVar6 == 0x2f72697a7a69656e && *(long *)(pbVar6 + 7) == 0x72697a7a69656e2f) {
        return 1;
      }
    }
  }
  else if ((long)uVar1 < 0x14) {
    if (uVar1 == 0x11) {
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
      if ((*(long *)pbVar6 == 0x2f72697a7a69656e && *(long *)(pbVar6 + 8) == 0x697a7a69656e6d64) &&
          pbVar6[0x10] == 0x72) {
        return 0;
      }
    }
    else if (uVar1 == 0x13) {
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
                    /* try { // try from 006023bc to 007023c7 has its CatchHandler @ 00602424 */
                    /* try { // try from 006023f0 to 007023fb has its CatchHandler @ 00602414 */
      if ((*(long *)pbVar6 == 0x2f72697a7a69656e && *(long *)(pbVar6 + 8) == 0x625f736b726f6273) &&
          *(long *)(pbVar6 + 0xb) == 0x746f6f625f736b72) {
        return 1;
      }
    }
  }
  else if (uVar1 == 0x14) {
    pbVar6 = *(byte **)(param_1 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar6 = param_1 + 1;
    }
    if ((*(long *)pbVar6 == 0x2f72697a7a69656e && *(long *)(pbVar6 + 8) == 0x5f7261635f6c6564) &&
        *(int *)(pbVar6 + 0x10) == 0x776f6e73) {
      return 0;
    }
  }
  else {
                    /* catch() { ... } // from try @ 006024b8 with catch @ 00602460 */
    if (uVar1 == 0x15) {
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
                    /* try { // try from 006024ac to 007024b7 has its CatchHandler @ 006024e4 */
                    /* try { // try from 006024b8 to 007024fb has its CatchHandler @ 00602460 */
      if ((*(long *)pbVar6 == 0x2f72697a7a69656e && *(long *)(pbVar6 + 8) == 0x615f6d6f74737563) &&
          *(long *)(pbVar6 + 0xd) == 0x6576697463615f6d) {
        return 1;
      }
    }
  }
  plVar7 = *(long **)(param_2 + 8);
  if (plVar7 != (long *)0x0) {
    pbVar6 = *(byte **)(param_1 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar6 = param_1 + 1;
    }
    do {
      uVar2 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar2 = plVar7[5];
        __s2 = (void *)plVar7[6];
      }
      __n = uVar2;
      if (uVar1 <= uVar2) {
        __n = uVar1;
      }
      iVar5 = memcmp(pbVar6,__s2,__n);
      bVar4 = uVar1 < uVar2;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        iVar5 = memcmp(__s2,pbVar6,__n);
        bVar4 = uVar2 < uVar1;
        if (iVar5 != 0) {
          bVar4 = iVar5 < 0;
        }
        if (!bVar4) {
          return 1;
        }
        plVar7 = plVar7 + 1;
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
  return 0;
}


/* ELF VA 0x005026ac | FUN_006026ac */

void FUN_006026ac(undefined8 *param_1,long *param_2)

{
  size_t __n;
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  long *plVar8;
  ulong *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  byte *pbVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 **local_140;
  ulong **local_138 [2];
  void *local_128;
  ulong *local_120;
  ulong uStack_118;
  void *local_110;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined1 auStack_b8 [8];
  ulong *local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  void *local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_100 = &local_f8;
  local_70 = *(long *)(lVar3 + 0x28);
  puVar9 = (ulong *)*param_2;
  puVar15 = (ulong *)param_2[1];
  local_e8 = &local_e0;
  local_e0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_f8 = 0;
  local_d8 = 0;
  local_f0 = 0;
  local_d0 = &local_c8;
  if (puVar9 != puVar15) {
    do {
      if ((byte)puVar9[7] != 0) {
        puVar13 = puVar9 + 3;
        lVar5 = FUN_00825c04(puVar13,0x2f,0);
        if (lVar5 != -1) {
          FUN_007279a0(local_138,puVar9);
          puVar6 = (undefined8 *)FUN_00825c74(local_138,0,"__db/");
          local_110 = (void *)puVar6[2];
          uStack_118 = puVar6[1];
          local_120 = (ulong *)*puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
          puVar7 = (ulong *)FUN_00826470(&local_120,&DAT_0016f5a3);
          local_a0 = (void *)puVar7[2];
          uStack_a8 = puVar7[1];
          local_b0 = (ulong *)*puVar7;
          puVar7[1] = 0;
          puVar7[2] = 0;
          *puVar7 = 0;
          uVar18 = (ulong)(byte)((byte)puVar9[3] >> 1);
          pbVar14 = (byte *)((long)puVar9 + 0x19);
          if (((byte)puVar9[3] & 1) != 0) {
            uVar18 = puVar9[4];
            pbVar14 = (byte *)puVar9[5];
          }
          puVar6 = (undefined8 *)FUN_0081b7f0(&local_b0,pbVar14,uVar18);
          local_80 = (void *)puVar6[2];
          puStack_88 = (undefined8 *)puVar6[1];
          local_90 = (undefined8 *)*puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
          if (((ulong)local_b0 & 1) == 0) {
            if (((ulong)local_120 & 1) == 0) goto LAB_00602814;
LAB_00602848:
            free(local_110);
            if (((ulong)local_138[0] & 1) != 0) goto LAB_00602858;
LAB_0060281c:
            if ((*puVar9 & 1) == 0) goto LAB_00602824;
LAB_00602868:
            FUN_002f188c(&local_b0,puVar9[2],puVar9[1]);
          }
          else {
            free(local_a0);
            if (((ulong)local_120 & 1) != 0) goto LAB_00602848;
LAB_00602814:
            if (((ulong)local_138[0] & 1) == 0) goto LAB_0060281c;
LAB_00602858:
            free(local_128);
            if ((*puVar9 & 1) != 0) goto LAB_00602868;
LAB_00602824:
            local_a0 = (void *)puVar9[2];
            uStack_a8 = puVar9[1];
            local_b0 = (ulong *)*puVar9;
          }
                    /* catch() { ... } // from try @ 006028f4 with catch @ 00602874
                       catch() { ... } // from try @ 00602fdc with catch @ 00602874
                       catch() { ... } // from try @ 006033d4 with catch @ 00602874 */
          local_98 = puVar9[6];
          puVar6 = (undefined8 *)FUN_00605b94(&local_d0,&local_120,&local_b0);
          puVar16 = (undefined8 *)*puVar6;
          if (puVar16 == (undefined8 *)0x0) {
            puVar16 = (undefined8 *)FUN_0086ab34(0x58);
            pvVar10 = local_a0;
            uVar18 = uStack_a8;
            puVar7 = local_b0;
            uStack_a8 = 0;
            local_a0 = (void *)0x0;
            local_b0 = (ulong *)0x0;
            puVar16[6] = pvVar10;
            puVar16[7] = local_98;
            puVar16[9] = 0;
            puVar16[8] = puVar16 + 9;
            puVar16[5] = uVar18;
            puVar16[4] = puVar7;
            puVar16[10] = 0;
            *puVar16 = 0;
            puVar16[1] = 0;
            puVar16[2] = local_120;
            *puVar6 = puVar16;
            puVar11 = puVar16;
            if ((undefined8 *)*local_d0 != (undefined8 *)0x0) {
                    /* try { // try from 006028f0 to 007028f3 has its CatchHandler @ 006034a0 */
              puVar11 = (undefined8 *)*puVar6;
              local_d0 = (undefined8 *)*local_d0;
            }
                    /* try { // try from 006028f4 to 00702fcf has its CatchHandler @ 00602874 */
            FUN_003232f4(local_c8,puVar11);
            local_c0 = local_c0 + 1;
          }
          FUN_003a9e80(puVar16 + 8,&local_90,&local_90);
          if (((ulong)local_b0 & 1) != 0) {
            free(local_a0);
          }
          local_b0 = puVar13;
          lVar5 = FUN_00605ce4(&local_e8,puVar13,&DAT_0017b004,&local_b0,&local_120);
          FUN_003a9e80(lVar5 + 0x38,&local_90,&local_90);
          if (((ulong)local_90 & 1) != 0) {
            free(local_80);
          }
        }
      }
      puVar9 = puVar9 + 8;
    } while (puVar9 != puVar15);
    pbVar14 = (byte *)*param_2;
    pbVar1 = (byte *)param_2[1];
    if (pbVar14 != pbVar1) {
      do {
        if (pbVar14[0x38] != 0) {
          puVar9 = (ulong *)(pbVar14 + 0x18);
          lVar5 = FUN_00825c04(puVar9,0x2f,0);
          if (lVar5 == -1) {
            if ((*pbVar14 & 1) == 0) {
              local_a0 = *(void **)(pbVar14 + 0x10);
              uStack_a8 = *(ulong *)(pbVar14 + 8);
              local_b0 = *(ulong **)pbVar14;
            }
            else {
              FUN_002f188c(&local_b0,*(undefined8 *)(pbVar14 + 0x10),*(undefined8 *)(pbVar14 + 8));
            }
            local_98 = *(ulong *)(pbVar14 + 0x30);
            puVar6 = (undefined8 *)FUN_00605f50(&local_d0,&local_b0);
            if (((ulong)local_b0 & 1) != 0) {
              free(local_a0);
            }
            if (&local_c8 != puVar6) {
              local_b0 = puVar9;
              lVar5 = FUN_00605ce4(&local_100,puVar9,&DAT_0017b004,&local_b0,&local_90);
              if ((undefined8 *)puVar6[8] != puVar6 + 9) {
                uVar18 = lVar5 + 0x40;
                puVar16 = (undefined8 *)puVar6[8];
                do {
                  plVar8 = (long *)FUN_00322ea0(lVar5 + 0x38,uVar18,&local_90,&local_120,puVar16 + 4
                                               );
                  if (*plVar8 == 0) {
                    puVar9 = (ulong *)FUN_0086ab34(0x38);
                    local_a0 = (void *)((ulong)local_a0 & 0xffffffffffffff00);
                    local_b0 = puVar9;
                    uStack_a8 = uVar18;
                    if ((*(byte *)(puVar16 + 4) & 1) == 0) {
                      uVar19 = puVar16[5];
                      uVar17 = puVar16[4];
                      puVar9[6] = puVar16[6];
                      puVar9[5] = uVar19;
                      puVar9[4] = uVar17;
                    }
                    else {
                      FUN_002f188c(puVar9 + 4,puVar16[6],puVar16[5]);
                    }
                    *puVar9 = 0;
                    puVar9[1] = 0;
                    puVar9[2] = (ulong)local_90;
                    *plVar8 = (long)puVar9;
                    if (**(long **)(lVar5 + 0x38) != 0) {
                      *(long *)(lVar5 + 0x38) = **(long **)(lVar5 + 0x38);
                      puVar9 = (ulong *)*plVar8;
                    }
                    FUN_003232f4(*(undefined8 *)(lVar5 + 0x40),puVar9);
                    *(long *)(lVar5 + 0x48) = *(long *)(lVar5 + 0x48) + 1;
                    puVar11 = (undefined8 *)puVar16[1];
                    if ((undefined8 *)puVar16[1] != (undefined8 *)0x0) goto LAB_00602b64;
LAB_00602b74:
                    do {
                      puVar12 = (undefined8 *)puVar16[2];
                      bVar4 = (undefined8 *)*puVar12 != puVar16;
                      puVar16 = puVar12;
                    } while (bVar4);
                  }
                  else {
                    puVar11 = (undefined8 *)puVar16[1];
                    if ((undefined8 *)puVar16[1] == (undefined8 *)0x0) goto LAB_00602b74;
LAB_00602b64:
                    do {
                      puVar12 = puVar11;
                      puVar11 = (undefined8 *)*puVar12;
                    } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
                  }
                  puVar16 = puVar12;
                } while (puVar12 != puVar6 + 9);
              }
            }
          }
        }
        pbVar14 = pbVar14 + 0x40;
      } while (pbVar14 != pbVar1);
      pbVar14 = (byte *)*param_2;
      pbVar1 = (byte *)param_2[1];
      param_1[2] = 0;
      param_1[1] = 0;
      *param_1 = param_1 + 1;
      local_140 = &local_e8;
      if (pbVar14 != pbVar1) {
        do {
          if ((pbVar14[0x38] == 0) && (lVar5 = FUN_00825c04(pbVar14 + 0x18,0x2f,0), lVar5 != -1)) {
            FUN_006057d0(&local_120,&local_140,pbVar14 + 0x18);
            if ((*pbVar14 & 1) == 0) {
              local_a0 = *(void **)(pbVar14 + 0x10);
              uStack_a8 = *(ulong *)(pbVar14 + 8);
              local_b0 = *(ulong **)pbVar14;
            }
            else {
              FUN_002f188c(&local_b0,*(undefined8 *)(pbVar14 + 0x10),*(undefined8 *)(pbVar14 + 8));
            }
            local_98 = *(ulong *)(pbVar14 + 0x30);
            puVar16 = (undefined8 *)FUN_00605b94(&local_d0,&local_90,&local_b0);
            puVar6 = (undefined8 *)*puVar16;
            if (puVar6 == (undefined8 *)0x0) {
              puVar6 = (undefined8 *)FUN_0086ab34(0x58);
              pvVar10 = local_a0;
              uVar18 = uStack_a8;
              puVar9 = local_b0;
              uStack_a8 = 0;
              local_a0 = (void *)0x0;
              local_b0 = (ulong *)0x0;
              puVar6[6] = pvVar10;
              puVar6[7] = local_98;
              puVar6[9] = 0;
              puVar6[8] = puVar6 + 9;
              puVar6[5] = uVar18;
              puVar6[4] = puVar9;
              puVar6[10] = 0;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = local_90;
              *puVar16 = puVar6;
              puVar11 = puVar6;
              if ((undefined8 *)*local_d0 != (undefined8 *)0x0) {
                puVar11 = (undefined8 *)*puVar16;
                local_d0 = (undefined8 *)*local_d0;
              }
              FUN_003232f4(local_c8,puVar11);
              local_c0 = local_c0 + 1;
            }
            if (local_120 != &uStack_118) {
              puVar16 = puVar6 + 9;
              puVar9 = local_120;
              do {
                plVar8 = (long *)FUN_00322ea0(puVar6 + 8,puVar16,local_138,auStack_b8,puVar9 + 4);
                if (*plVar8 == 0) {
                  puVar11 = (undefined8 *)FUN_0086ab34(0x38);
                  local_80 = (void *)((ulong)local_80 & 0xffffffffffffff00);
                  local_90 = puVar11;
                  puStack_88 = puVar16;
                  if ((puVar9[4] & 1) == 0) {
                    uVar17 = puVar9[5];
                    uVar18 = puVar9[4];
                    puVar11[6] = puVar9[6];
                    puVar11[5] = uVar17;
                    puVar11[4] = uVar18;
                  }
                  else {
                    FUN_002f188c(puVar11 + 4,puVar9[6],puVar9[5]);
                  }
                  *puVar11 = 0;
                  puVar11[1] = 0;
                  puVar11[2] = local_138[0];
                  *plVar8 = (long)puVar11;
                  if (*(long *)puVar6[8] != 0) {
                    puVar6[8] = *(long *)puVar6[8];
                    puVar11 = (undefined8 *)*plVar8;
                  }
                  FUN_003232f4(puVar6[9],puVar11);
                  puVar6[10] = puVar6[10] + 1;
                  puVar15 = (ulong *)puVar9[1];
                  if ((ulong *)puVar9[1] != (ulong *)0x0) goto LAB_00602da4;
LAB_00602db4:
                  do {
                    puVar13 = (ulong *)puVar9[2];
                    bVar4 = (ulong *)*puVar13 != puVar9;
                    puVar9 = puVar13;
                  } while (bVar4);
                }
                else {
                  puVar15 = (ulong *)puVar9[1];
                  if ((ulong *)puVar9[1] == (ulong *)0x0) goto LAB_00602db4;
LAB_00602da4:
                  do {
                    puVar13 = puVar15;
                    puVar15 = (ulong *)*puVar13;
                  } while ((ulong *)*puVar13 != (ulong *)0x0);
                }
                puVar9 = puVar13;
              } while (puVar13 != &uStack_118);
            }
            if (((ulong)local_b0 & 1) != 0) {
              free(local_a0);
            }
            FUN_003234a8(&local_120,uStack_118);
          }
          pbVar14 = pbVar14 + 0x40;
        } while (pbVar14 != pbVar1);
        puVar9 = (ulong *)param_2[1];
        if ((ulong *)*param_2 != puVar9) {
          puVar15 = (ulong *)*param_2 + 3;
          do {
            FUN_006057d0(&local_90,&local_140,puVar15);
            lVar5 = FUN_00825c04(puVar15,0x2f,0);
            if (lVar5 == -1) {
              if ((puVar15[-3] & 1) == 0) {
                local_a0 = (void *)puVar15[-1];
                uStack_a8 = puVar15[-2];
                local_b0 = (ulong *)puVar15[-3];
              }
              else {
                FUN_002f188c(&local_b0,puVar15[-1],puVar15[-2]);
              }
              local_98 = puVar15[3];
              puVar16 = (undefined8 *)FUN_00605b94(&local_d0,&local_120,&local_b0);
              puVar6 = (undefined8 *)*puVar16;
              if (puVar6 == (undefined8 *)0x0) {
                puVar6 = (undefined8 *)FUN_0086ab34(0x58);
                pvVar10 = local_a0;
                uVar18 = uStack_a8;
                puVar13 = local_b0;
                uStack_a8 = 0;
                local_a0 = (void *)0x0;
                local_b0 = (ulong *)0x0;
                puVar6[6] = pvVar10;
                puVar6[7] = local_98;
                puVar6[9] = 0;
                puVar6[8] = puVar6 + 9;
                puVar6[5] = uVar18;
                puVar6[4] = puVar13;
                puVar6[10] = 0;
                *puVar6 = 0;
                puVar6[1] = 0;
                puVar6[2] = local_120;
                *puVar16 = puVar6;
                puVar11 = puVar6;
                if ((undefined8 *)*local_d0 != (undefined8 *)0x0) {
                  puVar11 = (undefined8 *)*puVar16;
                  local_d0 = (undefined8 *)*local_d0;
                }
                FUN_003232f4(local_c8,puVar11);
                local_c0 = local_c0 + 1;
              }
              if (&local_90 != (undefined8 **)(puVar6 + 8)) {
                FUN_005fca6c(&local_90,puVar6[8],puVar6 + 9);
              }
              if (((ulong)local_b0 & 1) != 0) {
                free(local_a0);
              }
                    /* try { // try from 0060308c to 0070308f has its CatchHandler @ 00603470 */
              if ((local_80 == (void *)0x0) &&
                 (local_b0 = puVar15,
                 lVar5 = FUN_00605ce4(&local_100,puVar15,&DAT_0017b004,&local_b0,&local_120),
                 &local_90 != (undefined8 **)(lVar5 + 0x38))) {
                FUN_005fca6c(&local_90,*(undefined8 *)(lVar5 + 0x38),lVar5 + 0x40);
              }
            }
            puVar6 = local_90;
            if (local_80 == (void *)0x1) {
              bVar2 = (byte)puVar15[-3];
              __n = (ulong)(bVar2 >> 1);
              if ((bVar2 & 1) != 0) {
                __n = puVar15[-2];
              }
              uVar18 = __n + 1;
              if (0xffffffffffffffef < uVar18) {
                if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_120);
                }
                goto LAB_006032a8;
              }
              if (uVar18 < 0x17) {
                uStack_118 = 0;
                local_110 = (void *)0x0;
                local_120 = (ulong *)(ulong)(byte)((int)uVar18 << 1);
                pvVar10 = (void *)((ulong)&local_120 | 1);
                if (__n != 0) goto LAB_00602fcc;
              }
              else {
                uVar17 = (uVar18 | 0xf) + 1;
                pvVar10 = (void *)FUN_0086ab34(uVar17);
                local_120 = (ulong *)(uVar17 | 1);
                uStack_118 = uVar18;
                local_110 = pvVar10;
LAB_00602fcc:
                    /* try { // try from 00602fd0 to 00702fdb has its CatchHandler @ 006034b0 */
                pbVar14 = (byte *)((long)puVar15 + -0x17);
                    /* try { // try from 00602fdc to 00703017 has its CatchHandler @ 00602874 */
                if ((bVar2 & 1) != 0) {
                  pbVar14 = (byte *)puVar15[-1];
                }
                memmove(pvVar10,pbVar14,__n);
              }
              *(undefined2 *)((long)pvVar10 + __n) = 0x3a;
              uVar18 = puVar15[1];
              pbVar14 = (byte *)puVar15[2];
              if (((byte)*puVar15 & 1) == 0) {
                pbVar14 = (byte *)((long)puVar15 + 1);
                uVar18 = (ulong)(byte)((byte)*puVar15 >> 1);
              }
              puVar16 = (undefined8 *)FUN_0081b7f0(&local_120,pbVar14,uVar18);
              local_a0 = (void *)puVar16[2];
              uStack_a8 = puVar16[1];
              local_b0 = (ulong *)*puVar16;
                    /* try { // try from 00603018 to 00703023 has its CatchHandler @ 00603490 */
              local_138[0] = &local_b0;
              puVar16[1] = 0;
              puVar16[2] = 0;
              *puVar16 = 0;
              lVar5 = FUN_00606294(param_1,&local_b0,&DAT_0017b004,local_138,auStack_b8);
              FUN_00826250(lVar5 + 0x38,puVar6 + 4);
                    /* try { // try from 00603058 to 00703063 has its CatchHandler @ 00603480 */
              if (((ulong)local_b0 & 1) != 0) {
                free(local_a0);
              }
              if (((ulong)local_120 & 1) != 0) {
                free(local_110);
              }
            }
            FUN_003234a8(&local_90,puStack_88);
            puVar13 = puVar15 + 5;
            puVar15 = puVar15 + 8;
          } while (puVar13 != puVar9);
        }
      }
      goto LAB_00602988;
    }
  }
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
LAB_00602988:
  FUN_00606418(&local_100,local_f8);
  FUN_00606418(&local_e8,local_e0);
  FUN_00606480(&local_d0,local_c8);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
LAB_006032a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005032ac | FUN_006032ac */

/* WARNING: Removing unreachable block (ram,0x00603414) */
/* WARNING: Removing unreachable block (ram,0x00603424) */

void FUN_006032ac(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  
                    /* try { // try from 006032b8 to 007032c3 has its CatchHandler @ 00603420 */
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  uVar11 = *param_2;
  if (uVar11 != 0) {
    plVar10 = (long *)*param_1;
                    /* try { // try from 006032f0 to 007032f7 has its CatchHandler @ 00603410 */
    plVar8 = (long *)plVar10[1];
    plVar5 = plVar10 + 1;
    while (plVar12 = plVar5, plVar8 != (long *)0x0) {
      while (plVar2 = plVar8, plVar5 = plVar2, (ulong)plVar2[4] <= uVar11) {
        if (uVar11 <= (ulong)plVar2[4]) goto LAB_00603380;
        plVar8 = (long *)plVar2[1];
        if ((long *)plVar2[1] == (long *)0x0) {
          plVar12 = plVar2 + 1;
          goto LAB_00603330;
        }
      }
      plVar8 = (long *)*plVar2;
    }
LAB_00603330:
                    /* try { // try from 00603330 to 00703337 has its CatchHandler @ 00603400 */
    plVar2 = (long *)FUN_0086ab34(0x38);
    plVar2[5] = 0;
    plVar2[6] = 0;
    plVar2[4] = uVar11;
    *plVar2 = 0;
    plVar2[1] = 0;
    plVar2[2] = (long)plVar5;
    *plVar12 = (long)plVar2;
    plVar5 = plVar2;
    if (*(long *)*plVar10 != 0) {
      *plVar10 = *(long *)*plVar10;
      plVar5 = (long *)*plVar12;
    }
    FUN_003232f4(plVar10[1],plVar5);
    plVar10[2] = plVar10[2] + 1;
LAB_00603380:
    uVar11 = plVar2[5];
    if (uVar11 == 0) {
      uVar11 = *param_2;
      puVar3 = (undefined8 *)FUN_0086ab34(0x230);
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = &DAT_00878098;
      FUN_005fe428(puVar3 + 3,uVar11);
      puVar6 = (undefined8 *)param_1[1];
                    /* try { // try from 006033c8 to 007033d3 has its CatchHandler @ 006033f0 */
      if (puVar3 + 0x40 != puVar6) {
        FUN_00392a98(puVar3 + 0x40,*puVar6,puVar6 + 1);
      }
                    /* try { // try from 006033d4 to 007034df has its CatchHandler @ 00602874 */
      plVar5 = (long *)plVar2[6];
      plVar2[5] = (long)(puVar3 + 3);
      plVar2[6] = (long)puVar3;
                    /* catch() { ... } // from try @ 006033c8 with catch @ 006033f0 */
      if ((plVar5 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)) {
                    /* catch() { ... } // from try @ 00603330 with catch @ 00603400 */
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_00825464(plVar5);
      }
                    /* catch() { ... } // from try @ 006032f0 with catch @ 00603410 */
      uVar11 = plVar2[5];
    }
                    /* catch() { ... } // from try @ 006031b8 with catch @ 00603440 */
    uVar9 = plVar2[6];
    if (uVar9 != 0) {
                    /* catch() { ... } // from try @ 00603174 with catch @ 00603450 */
      FUN_0086d320(1,uVar9 + 8);
    }
    plVar5 = (long *)param_2[1];
    *param_2 = uVar11;
    param_2[1] = uVar9;
                    /* catch() { ... } // from try @ 0060313c with catch @ 00603460 */
    if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)
       ) {
                    /* catch() { ... } // from try @ 006028f0 with catch @ 006034a0 */
      (**(code **)(*plVar5 + 0x10))(plVar5);
                    /* catch() { ... } // from try @ 00602fd0 with catch @ 006034b0 */
      if (*(long *)(lVar1 + 0x28) == lVar7) {
                    /* catch() { ... } // from try @ 0060352c with catch @ 006034e0 */
        FUN_00825464(plVar5);
        return;
      }
      goto LAB_00603520;
    }
  }
                    /* catch() { ... } // from try @ 0060308c with catch @ 00603470 */
  if (*(long *)(lVar1 + 0x28) == lVar7) {
                    /* catch() { ... } // from try @ 00603058 with catch @ 00603480 */
                    /* catch() { ... } // from try @ 00603018 with catch @ 00603490 */
    return;
  }
LAB_00603520:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00503524 | FUN_00603524 */

void FUN_00603524(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 00603528 to 0070352b has its CatchHandler @ 00603564 */
                    /* try { // try from 0060352c to 0070357b has its CatchHandler @ 006034e0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x317851ca0f2fb6b3;
  local_50 = 0x6f4573ee2b138ad0;
  uStack_38 = 0x277e49c81c37fff6;
  uStack_40 = 0x26705fca0d20bbb3;
  local_30 = 0x93;
                    /* catch() { ... } // from try @ 00603528 with catch @ 00603564 */
  if (((DAT_0097a1f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a1f8), iVar2 != 0)) {
    FUN_00603608(&DAT_0097aee4,&local_50);
                    /* try { // try from 006035c4 to 007035c7 has its CatchHandler @ 00603678 */
                    /* try { // try from 006035c8 to 0070368f has its CatchHandler @ 0060357c */
    __cxa_atexit(FUN_00603720,&DAT_0097aee4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a1f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 006035c8 with catch @ 0060357c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00503608 | FUN_00603608 */

void FUN_00603608(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006035c4 with catch @ 00603678 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 006036e8 with catch @ 00603690 */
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
                    /* try { // try from 006036dc to 007036e7 has its CatchHandler @ 00603714 */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 006036e8 to 0070372b has its CatchHandler @ 00603690 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 006036dc with catch @ 00603714 */
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x00503720 | FUN_00603720 */

void FUN_00603720(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
                    /* catch() { ... } // from try @ 00603784 with catch @ 0060372c */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00503734 | FUN_00603734 */

void FUN_00603734(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x93;
    param_1[1] = param_1[1] ^ 0x55113dab7941df93;
    *param_1 = *param_1 ^ 0x55113dab7941df93;
    param_1[3] = param_1[3] ^ 0x55113dab7941df93;
    param_1[2] = param_1[2] ^ 0x55113dab7941df93;
  }
  return;
}


/* ELF VA 0x00503770 | FUN_00603770 */

void FUN_00603770(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *__dest;
  ulong __n;
  undefined1 uStack_49;
  long local_48;
  
                    /* try { // try from 00603778 to 00703783 has its CatchHandler @ 006037b0 */
                    /* try { // try from 00603784 to 007037c7 has its CatchHandler @ 0060372c */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((long)*(char *)((long)param_2 + 0x17) < 0) {
    __n = param_2[1];
    param_2 = (undefined8 *)*param_2;
  }
  else {
    __n = 0x17 - (long)*(char *)((long)param_2 + 0x17);
                    /* catch() { ... } // from try @ 00603778 with catch @ 006037b0 */
  }
                    /* catch() { ... } // from try @ 00603814 with catch @ 006037c8 */
  if ((__n < 0x401) && ((__n == 0 || (param_2 != (undefined8 *)0x0)))) {
    if (__n == 0) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        return;
      }
    }
    else {
      if (__n < 0x17) {
        __dest = (void *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)__n << 1);
      }
      else {
                    /* try { // try from 00603810 to 00703813 has its CatchHandler @ 0060384c */
        __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
                    /* try { // try from 00603814 to 00703863 has its CatchHandler @ 006037c8 */
        param_1[1] = __n;
        param_1[2] = (long)__dest;
        *param_1 = (__n | 0xf) + 2;
      }
      memmove(__dest,param_2,__n);
      *(undefined1 *)((long)__dest + __n) = 0;
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 00603810 with catch @ 0060384c */
        return;
      }
    }
  }
  else {
                    /* catch() { ... } // from try @ 006038b0 with catch @ 00603864 */
    uVar2 = FUN_0086ac5c(0x10);
    uVar3 = FUN_006038d4(&uStack_49);
    FUN_008257ac(uVar2,uVar3);
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005038d4 | FUN_006038d4 */

void FUN_006038d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00979d70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979d70), iVar2 != 0)) {
    uVar3 = FUN_00603998(&uStack_39);
                    /* catch() { ... } // from try @ 006038ac with catch @ 00603954 */
    FUN_00603b98();
    DAT_00979d68 = uVar3;
    FUN_00850a04(&DAT_00979d70);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00979d68);
}


/* ELF VA 0x00503998 | FUN_00603998 */

undefined * FUN_00603998(void)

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
                    /* try { // try from 006039b8 to 007039c3 has its CatchHandler @ 006039f0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xd5aced23d4bf;
                    /* try { // try from 006039c4 to 00703a07 has its CatchHandler @ 0060396c */
  local_50 = 0x2319f788c91fe8dc;
  uStack_3a = 0xb9aaf524cfeb6a6d;
  uStack_42 = 0x7d24;
  uStack_40 = 0xf599c80cf8bf;
  if (((DAT_00979d98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979d98), iVar2 != 0)) {
    FUN_00603a84(&DAT_00979d78,&local_50);
    __cxa_atexit(FUN_00603b84,&DAT_00979d78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979d98);
                    /* try { // try from 00603a54 to 00703a5f has its CatchHandler @ 00603a8c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 006039b8 with catch @ 006039f0 */
                    /* catch() { ... } // from try @ 00603a60 with catch @ 00603a08 */
    return &DAT_00979d78;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00503a84 | FUN_00603a84 */

void FUN_00603a84(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00603a54 with catch @ 00603a8c */
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00603af0 with catch @ 00603aa4 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00603aec to 00703aef has its CatchHandler @ 00603b28 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00603af0 to 00703b3f has its CatchHandler @ 00603aa4 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00603aec with catch @ 00603b28 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 00603b8c with catch @ 00603b40 */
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


/* ELF VA 0x00503b84 | FUN_00603b84 */

void FUN_00603b84(undefined8 *param_1)

{
                    /* try { // try from 00603b88 to 00703b8b has its CatchHandler @ 00603c1c */
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00603b8c to 00703c33 has its CatchHandler @ 00603b40 */
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00503b98 | FUN_00603b98 */

void FUN_00603b98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x194db9cd9b4dbd9f;
    *param_1 = *param_1 ^ 0x194db9cd9b4dbd9f;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xcd;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xb9;
    param_1[2] = param_1[2] ^ 0x194db9cd9b4dbd9f;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9b4dbd9f;
  }
  return;
}


/* ELF VA 0x00503c10 | FUN_00603c10 */

undefined * FUN_00603c10(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00603b88 with catch @ 00603c1c */
  if (((DAT_0097a208 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a208), iVar1 != 0)) {
    FUN_00604074();
    FUN_00604270(&DAT_0097ae80);
    DAT_0097a200 = &DAT_0097ae80;
    FUN_00850a04(&DAT_0097a208);
                    /* try { // try from 00603c80 to 00703c8b has its CatchHandler @ 00603cb8 */
                    /* try { // try from 00603c8c to 00703ccf has its CatchHandler @ 00603c34 */
    return DAT_0097a200;
  }
                    /* catch() { ... } // from try @ 00603c8c with catch @ 00603c34 */
  return DAT_0097a200;
}


/* ELF VA 0x00503cac | FUN_00603cac */

undefined * FUN_00603cac(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00603c80 with catch @ 00603cb8 */
  if (((DAT_0097a220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a220), iVar1 != 0)) {
    FUN_0060429c();
    FUN_006044b4(&DAT_0097af4c);
    DAT_0097a218 = &DAT_0097af4c;
    FUN_00850a04(&DAT_0097a220);
                    /* try { // try from 00603d1c to 00703d27 has its CatchHandler @ 00603d54 */
                    /* try { // try from 00603d28 to 00703d6b has its CatchHandler @ 00603cd0 */
    return DAT_0097a218;
  }
                    /* catch() { ... } // from try @ 00603d28 with catch @ 00603cd0 */
  return DAT_0097a218;
}


/* ELF VA 0x00503d48 | FUN_00603d48 */

void FUN_00603d48(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
                    /* catch() { ... } // from try @ 00603d1c with catch @ 00603d54 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00603db8 with catch @ 00603d6c */
                    /* try { // try from 00603db4 to 00703db7 has its CatchHandler @ 00603df0 */
                    /* try { // try from 00603db8 to 00703e07 has its CatchHandler @ 00603d6c */
  if (((DAT_00979da8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979da8), iVar2 != 0)) {
    uVar3 = FUN_00603e0c(&uStack_39);
    FUN_0060402c();
    DAT_00979da0 = uVar3;
    FUN_00850a04(&DAT_00979da8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00603e54 with catch @ 00603e08 */
  __stack_chk_fail(DAT_00979da0);
}


/* ELF VA 0x00503e0c | FUN_00603e0c */

undefined * FUN_00603e0c(void)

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
  uStack_48 = 0xa97ce56e6981f65d;
  local_50 = 0xf741c74a4dbdca3e;
  uStack_38 = 0xb970e26c6a8dbf18;
  uStack_40 = 0xbe74eb6e6b8efb5d;
  local_30 = 0x9f0e;
                    /* try { // try from 00603e50 to 00703e53 has its CatchHandler @ 00603ee8 */
  if (((DAT_00979dd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00979dd8), iVar2 != 0)) {
    FUN_00603ef8(&DAT_00979db0,&local_50);
    __cxa_atexit(FUN_00604018,&DAT_00979db0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00979dd8);
  }
                    /* try { // try from 00603e54 to 00703eff has its CatchHandler @ 00603e08 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00979db0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00503ef8 | FUN_00603ef8 */

void FUN_00603ef8(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00603f58 with catch @ 00603f00 */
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
                    /* try { // try from 00603f4c to 00703f57 has its CatchHandler @ 00603f84 */
  param_1[9] = param_2[9];
                    /* try { // try from 00603f58 to 00703f9b has its CatchHandler @ 00603f00 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00603f4c with catch @ 00603f84 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00603ff4 with catch @ 00603f9c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00603fe8 to 00703ff3 has its CatchHandler @ 00604020 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 00603ff4 to 00704037 has its CatchHandler @ 00603f9c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x00504018 | FUN_00604018 */

void FUN_00604018(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00603fe8 with catch @ 00604020 */
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050402c | FUN_0060402c */

void FUN_0060402c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
                    /* catch() { ... } // from try @ 00604084 with catch @ 00604038 */
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x7d;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x9f;
    param_1[1] = param_1[1] ^ 0xcd15890f1fef9f7d;
    *param_1 = *param_1 ^ 0xcd15890f1fef9f7d;
    param_1[3] = param_1[3] ^ 0xcd15890f1fef9f7d;
    param_1[2] = param_1[2] ^ 0xcd15890f1fef9f7d;
  }
  return;
}


/* ELF VA 0x00504074 | FUN_00604074 */

void FUN_00604074(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 00604080 to 00704083 has its CatchHandler @ 006040bc */
                    /* try { // try from 00604084 to 007040d3 has its CatchHandler @ 00604038 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x814c42df8a3a9833;
  local_50 = 0x9b7b65f6bb11ae50;
  uStack_38 = 0xa15b4ed88a369933;
  uStack_40 = 0xc45c4ad188379a77;
  if (((DAT_0097a210 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a210), iVar2 != 0)) {
    FUN_00604150(&DAT_0097ae80,&local_50);
    __cxa_atexit(FUN_00604260,&DAT_0097ae80,&PTR_LOOP_008764b0);
                    /* try { // try from 0060411c to 0070411f has its CatchHandler @ 006041a8 */
    FUN_00850a04(&DAT_0097a210);
                    /* try { // try from 00604120 to 007041bf has its CatchHandler @ 006040d4 */
  }
                    /* catch() { ... } // from try @ 00604080 with catch @ 006040bc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00604120 with catch @ 006040d4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00504150 | FUN_00604150 */

void FUN_00604150(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0060411c with catch @ 006041a8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00604218 with catch @ 006041c0 */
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
                    /* try { // try from 0060420c to 00704217 has its CatchHandler @ 00604244 */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00604218 to 0070425b has its CatchHandler @ 006041c0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0060420c with catch @ 00604244 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 006042b4 with catch @ 0060425c */
  return;
}


/* ELF VA 0x00504260 | FUN_00604260 */

void FUN_00604260(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00504270 | FUN_00604270 */

void FUN_00604270(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xa12f2bb3e943fb13;
    *param_1 = *param_1 ^ 0xa12f2bb3e943fb13;
    param_1[3] = param_1[3] ^ 0xa12f2bb3e943fb13;
    param_1[2] = param_1[2] ^ 0xa12f2bb3e943fb13;
  }
  return;
}


/* ELF VA 0x0050429c | FUN_0060429c */

void FUN_0060429c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 006042a8 to 007042b3 has its CatchHandler @ 006042e0 */
  lVar1 = tpidr_el0;
                    /* try { // try from 006042b4 to 007042f7 has its CatchHandler @ 0060425c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x72aca17e1192b1d1;
  local_50 = 0x3b998d5a37a180b2;
  uStack_38 = 0x68a0aa73459fb482;
  uStack_40 = 0x73a8b57e1787f594;
  local_30 = 0xd585;
                    /* catch() { ... } // from try @ 006042a8 with catch @ 006042e0 */
  if (((DAT_0097a228 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a228), iVar2 != 0)) {
    FUN_00604380(&DAT_0097af4c,&local_50);
                    /* try { // try from 00604340 to 00704343 has its CatchHandler @ 0060437c */
    __cxa_atexit(FUN_006044a0,&DAT_0097af4c,&PTR_LOOP_008764b0);
                    /* try { // try from 00604344 to 00704393 has its CatchHandler @ 006042f8 */
    FUN_00850a04(&DAT_0097a228);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00604344 with catch @ 006042f8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00604340 with catch @ 0060437c */
  __stack_chk_fail();
}


/* ELF VA 0x00504380 | FUN_00604380 */

void FUN_00604380(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 006043e0 with catch @ 00604394 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 006043dc to 007043df has its CatchHandler @ 00604468 */
                    /* try { // try from 006043e0 to 0070447f has its CatchHandler @ 00604394 */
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
                    /* catch() { ... } // from try @ 006043dc with catch @ 00604468 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 006044d8 with catch @ 00604480 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x005044a0 | FUN_006044a0 */

void FUN_006044a0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005044b4 | FUN_006044b4 */

void FUN_006044b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
                    /* try { // try from 006044cc to 007044d7 has its CatchHandler @ 00604504 */
                    /* try { // try from 006044d8 to 0070451b has its CatchHandler @ 00604480 */
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xf1;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xd5;
    param_1[1] = param_1[1] ^ 0x1cdc31f65f3d5f1;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
    param_1[3] = param_1[3] ^ 0x1cdc31f65f3d5f1;
    param_1[2] = param_1[2] ^ 0x1cdc31f65f3d5f1;
  }
  return;
}


/* ELF VA 0x005044fc | FUN_006044fc */

/* WARNING: Removing unreachable block (ram,0x00604614) */

void FUN_006044fc(long param_1,ulong *param_2,ulong *param_3,ulong param_4,byte param_5)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_78;
  ulong uStack_70;
  void *local_68;
  ulong local_60;
  byte local_58;
  long local_48;
  
                    /* catch() { ... } // from try @ 006044cc with catch @ 00604504 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 00604574 with catch @ 0060451c */
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = FUN_00604708(param_3);
  if ((uVar3 & 1) == 0) goto LAB_00604650;
  if ((*param_2 & 1) == 0) {
    uStack_88 = param_2[1];
    local_90 = *param_2;
    local_80 = (void *)param_2[2];
    if ((*param_3 & 1) != 0) goto LAB_00604564;
LAB_00604588:
    uStack_a8 = param_3[1];
    local_b0 = *param_3;
    local_a0 = (void *)param_3[2];
  }
  else {
                    /* try { // try from 00604574 to 007045b7 has its CatchHandler @ 0060451c */
    FUN_002f188c(&local_90,param_2[2],param_2[1]);
    if ((*param_3 & 1) == 0) goto LAB_00604588;
LAB_00604564:
                    /* try { // try from 00604568 to 00704573 has its CatchHandler @ 006045a0 */
    FUN_002f188c(&local_b0,param_3[2],param_3[1]);
  }
                    /* catch() { ... } // from try @ 00604568 with catch @ 006045a0 */
  FUN_007274b0(&local_78,&local_b0,1);
  puVar1 = *(ulong **)(param_1 + 8);
  local_58 = param_5 & 1;
                    /* catch() { ... } // from try @ 00604604 with catch @ 006045b8 */
  local_60 = param_4;
  if (puVar1 < *(ulong **)(param_1 + 0x10)) {
    puVar1[2] = (ulong)local_80;
    puVar1[1] = uStack_88;
    *puVar1 = local_90;
    uStack_88 = 0;
    local_80 = (void *)0x0;
    local_90 = 0;
    puVar1[4] = uStack_70;
    puVar1[3] = local_78;
    puVar1[5] = (ulong)local_68;
    uStack_70 = 0;
    local_68 = (void *)0x0;
    local_78 = 0;
    *(byte *)(puVar1 + 7) = local_58;
                    /* try { // try from 00604600 to 00704603 has its CatchHandler @ 0060463c */
    puVar1[6] = param_4;
                    /* try { // try from 00604604 to 00704653 has its CatchHandler @ 006045b8 */
    *(ulong **)(param_1 + 8) = puVar1 + 8;
  }
  else {
    uVar4 = FUN_00604a74(&local_b0,param_1,&local_90);
    *(undefined8 *)(param_1 + 8) = uVar4;
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
LAB_00604650:
                    /* catch() { ... } // from try @ 006046a0 with catch @ 00604654 */
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00504708 | FUN_00604708 */

bool FUN_00604708(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  byte *pbVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  ulong local_a8;
  ulong local_a0;
  char *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  byte local_70 [8];
  ulong local_68;
  char *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((*param_1 & 1) == 0) {
                    /* catch() { ... } // from try @ 0060469c with catch @ 00604744 */
    uStack_88 = param_1[1];
    local_90 = *param_1;
    local_80 = (void *)param_1[2];
  }
  else {
                    /* catch() { ... } // from try @ 006047b4 with catch @ 0060475c */
    FUN_002f188c(&local_90,param_1[2],param_1[1]);
  }
  FUN_007274b0(local_70,&local_90,1);
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  lVar6 = FUN_00825de4(local_70,0x2f,0xffffffffffffffff);
  uVar1 = lVar6 + 1;
                    /* try { // try from 006047a8 to 007047b3 has its CatchHandler @ 006047e0 */
  uVar2 = (ulong)(local_70[0] >> 1);
  if ((local_70[0] & 1) != 0) {
    uVar2 = local_68;
  }
  uVar9 = uVar2 - uVar1;
                    /* try { // try from 006047b4 to 007047f7 has its CatchHandler @ 0060475c */
  if (uVar2 < uVar1) {
                    /* try { // try from 006049e4 to 007049e7 has its CatchHandler @ 00604a88 */
                    /* try { // try from 006049e8 to 00704a9f has its CatchHandler @ 0060499c */
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&local_a8);
    }
    goto LAB_00604a70;
  }
  pcVar11 = (char *)((ulong)local_70 | 1);
  pcVar7 = pcVar11;
  if ((local_70[0] & 1) != 0) {
    pcVar7 = local_60;
  }
  if (0xffffffffffffffef < uVar9) {
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_a8);
    }
    goto LAB_00604a70;
  }
  if (uVar9 < 0x17) {
                    /* catch() { ... } // from try @ 006047a8 with catch @ 006047e0 */
    pcVar10 = (char *)((ulong)&local_a8 | 1);
    local_a8 = CONCAT71(local_a8._1_7_,(char)((int)uVar9 << 1));
    if (uVar2 != uVar1) goto LAB_00604814;
  }
  else {
                    /* catch() { ... } // from try @ 00604844 with catch @ 006047f8 */
    uVar2 = (uVar9 | 0xf) + 1;
    pcVar10 = (char *)FUN_0086ab34(uVar2);
    local_a8 = uVar2 | 1;
    local_a0 = uVar9;
    local_98 = pcVar10;
LAB_00604814:
    memmove(pcVar10,pcVar7 + uVar1,uVar9);
  }
  pcVar10[uVar9] = '\0';
  iVar5 = FUN_00826168(&local_a8,0,5,"radar");
                    /* try { // try from 00604840 to 00704843 has its CatchHandler @ 0060487c */
  if (iVar5 == 0) {
                    /* try { // try from 00604844 to 00704893 has its CatchHandler @ 006047f8 */
    uVar1 = local_a8 >> 1 & 0x7f;
    if ((local_a8 & 1) != 0) {
      uVar1 = local_a0;
    }
    if (uVar1 - 9 < 0xfffffffffffffffd) goto LAB_006048c4;
    pbVar8 = (byte *)((ulong)&local_a8 | 6);
    pcVar7 = (char *)((ulong)&local_a8 | 1);
                    /* catch() { ... } // from try @ 00604840 with catch @ 0060487c */
    if ((local_a8 & 1) != 0) {
      pbVar8 = (byte *)(local_98 + 5);
      pcVar7 = local_98;
    }
    pcVar10 = pcVar7 + ~(ulong)pbVar8;
    do {
                    /* catch() { ... } // from try @ 006048e0 with catch @ 00604894 */
      if ((0x3f < (ulong)*pbVar8) || ((1L << ((ulong)*pbVar8 & 0x3f) & 0x3ff000000000000U) == 0)) {
        if (pcVar10 != (char *)0x0) goto LAB_006048c4;
        break;
      }
      pbVar8 = pbVar8 + 1;
      pcVar10 = pcVar10 + -1;
    } while (pbVar8 != (byte *)(pcVar7 + uVar1));
    uVar9 = (ulong)(local_70[0] >> 1);
    uVar2 = uVar9;
    if ((local_70[0] & 1) != 0) {
      uVar2 = local_68;
    }
    if (uVar2 == uVar1) {
      if ((local_70[0] & 1) != 0) {
        iVar5 = memcmp(local_60,pcVar7,local_68);
        if (iVar5 != 0) goto LAB_00604958;
        goto LAB_00604974;
      }
      bVar4 = true;
      if (1 < local_70[0]) {
        do {
          if (*pcVar11 != *pcVar7) goto LAB_00604958;
          uVar9 = uVar9 - 1;
          pcVar11 = pcVar11 + 1;
          pcVar7 = pcVar7 + 1;
        } while (uVar9 != 0);
      }
    }
    else {
LAB_00604958:
      lVar6 = FUN_00604c34(local_70,"map/images/maptiles/",0);
      if (lVar6 == -1) {
                    /* catch() { ... } // from try @ 006048dc with catch @ 00604984 */
        lVar6 = FUN_00604c34(local_70,"map/images/maptilesen/",0);
        bVar4 = lVar6 != -1;
                    /* catch() { ... } // from try @ 006049e8 with catch @ 0060499c */
      }
      else {
LAB_00604974:
        bVar4 = true;
      }
    }
  }
  else {
LAB_006048c4:
    bVar4 = false;
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
                    /* try { // try from 006048dc to 007048df has its CatchHandler @ 00604984 */
  if ((local_70[0] & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_00604a70:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
                    /* try { // try from 006048e0 to 0070499b has its CatchHandler @ 00604894 */
    free(local_60);
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00604a70;
  }
  return bVar4;
}


/* ELF VA 0x00504a74 | FUN_00604a74 */

undefined8 * FUN_00604a74(long *param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined1 uVar5;
  byte bVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *__ptr;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
                    /* catch() { ... } // from try @ 006049e4 with catch @ 00604a88 */
  lVar12 = param_1[1] - *param_1 >> 6;
  uVar2 = lVar12 + 1;
                    /* catch() { ... } // from try @ 00604af8 with catch @ 00604aa0 */
  if (uVar2 >> 0x3a != 0) {
    FUN_00604c1c(param_1);
LAB_00604c18:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar9 = param_1[2] - *param_1;
  uVar11 = (long)uVar9 >> 5;
  if (uVar11 <= uVar2) {
    uVar11 = uVar2;
  }
  if (0x7fffffffffffffbf < uVar9) {
    uVar11 = 0x3ffffffffffffff;
  }
  if (uVar11 == 0) {
    lVar7 = 0;
  }
  else {
    if (uVar11 >> 0x3a != 0) goto LAB_00604c18;
    lVar7 = FUN_0086ab34(uVar11 << 6);
  }
  puVar10 = (undefined8 *)(lVar7 + lVar12 * 0x40);
                    /* try { // try from 00604aec to 00704af7 has its CatchHandler @ 00604b24 */
  uVar15 = param_2[1];
  uVar14 = *param_2;
  uVar8 = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 00604af8 to 00704b3b has its CatchHandler @ 00604aa0 */
  uVar5 = *(undefined1 *)(param_2 + 7);
  puVar10[1] = uVar15;
  *puVar10 = uVar14;
  uVar16 = param_2[4];
  uVar15 = param_2[3];
  puVar10[2] = uVar8;
  uVar8 = param_2[5];
  uVar14 = param_2[6];
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  puVar3 = puVar10 + 8;
  pvVar4 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  puVar10[5] = uVar8;
  puVar10[6] = uVar14;
  lVar7 = lVar7 + uVar11 * 0x40;
                    /* catch() { ... } // from try @ 00604aec with catch @ 00604b24 */
  *(undefined1 *)(puVar10 + 7) = uVar5;
  puVar10[4] = uVar16;
  puVar10[3] = uVar15;
  if (__ptr == pvVar4) {
    *param_1 = (long)puVar10;
    param_1[1] = (long)puVar3;
    param_1[2] = lVar7;
  }
  else {
    do {
      uVar14 = *(undefined8 *)((long)__ptr + -0x38);
      uVar8 = *(undefined8 *)((long)__ptr + -0x40);
                    /* catch() { ... } // from try @ 00604b88 with catch @ 00604b3c */
      puVar10[-6] = *(undefined8 *)((long)__ptr + -0x30);
      puVar10[-7] = uVar14;
      puVar10[-8] = uVar8;
      uVar14 = *(undefined8 *)((long)__ptr + -0x20);
      uVar8 = *(undefined8 *)((long)__ptr + -0x28);
      *(undefined8 *)((long)__ptr + -0x38) = 0;
      *(undefined8 *)((long)__ptr + -0x30) = 0;
      *(undefined8 *)((long)__ptr + -0x40) = 0;
      puVar10[-3] = *(undefined8 *)((long)__ptr + -0x18);
      puVar10[-4] = uVar14;
      puVar10[-5] = uVar8;
      puVar1 = (undefined1 *)((long)__ptr + -8);
      uVar8 = *(undefined8 *)((long)__ptr + -0x10);
      *(undefined8 *)((long)__ptr + -0x20) = 0;
      *(undefined8 *)((long)__ptr + -0x18) = 0;
      *(undefined8 *)((long)__ptr + -0x28) = 0;
      __ptr = (void *)((long)__ptr + -0x40);
      *(undefined1 *)(puVar10 + -1) = *puVar1;
      puVar10[-2] = uVar8;
      puVar10 = puVar10 + -8;
    } while (__ptr != pvVar4);
                    /* try { // try from 00604b84 to 00704b87 has its CatchHandler @ 00604bc0 */
    pvVar4 = (void *)*param_1;
    pvVar13 = (void *)param_1[1];
                    /* try { // try from 00604b88 to 00704bd7 has its CatchHandler @ 00604b3c */
    *param_1 = (long)puVar10;
    param_1[1] = (long)puVar3;
    param_1[2] = lVar7;
    __ptr = pvVar13;
    for (; pvVar13 != pvVar4; pvVar13 = (void *)((long)pvVar13 + -0x40)) {
      if ((*(byte *)((long)pvVar13 + -0x28) & 1) == 0) {
        bVar6 = *(byte *)((long)pvVar13 + -0x40);
      }
      else {
                    /* catch() { ... } // from try @ 00604b84 with catch @ 00604bc0 */
        free(*(void **)((long)pvVar13 + -0x18));
        bVar6 = *(byte *)((long)pvVar13 + -0x40);
      }
      if ((bVar6 & 1) != 0) {
        free(*(void **)((long)pvVar13 + -0x30));
      }
      __ptr = pvVar4;
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar3;
}


/* ELF VA 0x00504c1c | FUN_00604c1c */

void FUN_00604c1c(void)

{
                    /* try { // try from 00604c20 to 00704c23 has its CatchHandler @ 00604c5c */
                    /* try { // try from 00604c24 to 00704c73 has its CatchHandler @ 00604bd8 */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00504c34 | FUN_00604c34 */

ulong FUN_00604c34(byte *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  size_t __n;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  
  uVar2 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 00604c20 with catch @ 00604c5c */
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  __n = strlen((char *)param_2);
                    /* catch() { ... } // from try @ 00604ccc with catch @ 00604c74 */
  if (uVar2 < param_3) {
    param_3 = 0xffffffffffffffff;
  }
  else if (__n != 0) {
    pbVar6 = pbVar3 + param_3;
    pbVar1 = pbVar3 + uVar2;
    lVar7 = (long)pbVar1 - (long)pbVar6;
    pbVar8 = pbVar1;
    if ((long)__n <= lVar7) {
                    /* try { // try from 00604ccc to 00704d0f has its CatchHandler @ 00604c74 */
      bVar4 = *param_2;
      do {
        pbVar8 = pbVar1;
                    /* catch() { ... } // from try @ 00604cc0 with catch @ 00604cf8 */
        if (((0xfffffffffffffffe < lVar7 - __n) ||
            (pbVar6 = memchr(pbVar6,(uint)bVar4,(lVar7 - __n) + 1), pbVar6 == (byte *)0x0)) ||
           (iVar5 = memcmp(pbVar6,param_2,__n), pbVar8 = pbVar6, iVar5 == 0)) break;
        pbVar6 = pbVar6 + 1;
        lVar7 = (long)pbVar1 - (long)pbVar6;
        pbVar8 = pbVar1;
      } while ((long)__n <= lVar7);
    }
    param_3 = (long)pbVar8 - (long)pbVar3;
    if (pbVar8 == pbVar1) {
      param_3 = 0xffffffffffffffff;
    }
  }
                    /* try { // try from 00604cc0 to 00704ccb has its CatchHandler @ 00604cf8 */
  return param_3;
}


/* ELF VA 0x00504d10 | FUN_00604d10 */

long * FUN_00604d10(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  float fVar13;
  
  uVar2 = *param_2;
  uVar9 = param_1[1];
  uVar5 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
                    /* try { // try from 00604d5c to 00704d67 has its CatchHandler @ 00604d94 */
  uVar5 = (uVar2 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
                    /* try { // try from 00604d68 to 00704dab has its CatchHandler @ 00604d10 */
  uVar5 = uVar5 ^ uVar5 >> 0x2f;
  uVar10 = uVar5 * -0x622015f714c7d297;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x24 = uVar10 & uVar9 - 1;
                    /* catch() { ... } // from try @ 00604d5c with catch @ 00604d94 */
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar1 = 0;
        if (uVar9 != 0) {
          uVar1 = uVar10 / uVar9;
        }
                    /* catch() { ... } // from try @ 00604df8 with catch @ 00604dac */
        unaff_x24 = uVar10 - uVar1 * uVar9;
      }
    }
    plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
                    /* catch() { ... } // from try @ 00604df4 with catch @ 00604e30 */
          if (plVar6[1] == uVar10) {
            if (plVar6[2] == uVar2) {
              return plVar6;
            }
          }
          else if ((plVar6[1] & uVar9 - 1) != unaff_x24) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar10) {
                    /* try { // try from 00604df4 to 00704df7 has its CatchHandler @ 00604e30 */
                    /* try { // try from 00604df8 to 00704e47 has its CatchHandler @ 00604dac */
            if (plVar6[2] == uVar2) {
              return plVar6;
            }
          }
          else {
            if (uVar9 <= uVar7) {
              uVar1 = 0;
              if (uVar9 != 0) {
                uVar1 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar1 * uVar9;
            }
            if (uVar7 != unaff_x24) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
                    /* catch() { ... } // from try @ 00604e94 with catch @ 00604e48 */
  plVar6 = (long *)FUN_0086ab34(0x18);
  lVar3 = param_1[3];
  fVar13 = *(float *)(param_1 + 4);
  *plVar6 = 0;
  plVar6[1] = uVar10;
  plVar6[2] = *param_3;
  if ((uVar9 == 0) || (fVar13 * (float)uVar9 < (float)(lVar3 + 1))) {
    if (uVar9 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (ulong)((uVar9 & uVar9 - 1) != 0);
    }
    uVar2 = uVar2 | uVar9 << 1;
    uVar7 = (ulong)((float)(lVar3 + 1) / fVar13);
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    if (uVar2 - 1 == 0) {
      uVar2 = 2;
    }
    else if ((uVar2 & uVar2 - 1) != 0) {
      uVar2 = FUN_00824cb0(uVar2);
      uVar9 = param_1[1];
    }
    if (uVar9 < uVar2) {
LAB_00604f00:
      FUN_00605060(param_1,uVar2);
    }
    else if (uVar2 < uVar9) {
      uVar7 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
                    /* catch() { ... } // from try @ 00604e90 with catch @ 00604f30 */
      if ((uVar9 < 3) ||
         (uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar9 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar9 >> 8)),
                                                                  POPCOUNT((char)uVar9)))))))),
         uVar11 = NEON_uaddlv(uVar12,1),
         1 < (CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff))) {
        uVar7 = FUN_00824cb0();
      }
      else {
                    /* catch() { ... } // from try @ 00604fa0 with catch @ 00604f48 */
        if (1 < uVar7) {
          uVar7 = 1L << (-LZCOUNT(uVar7 - 1) & 0x3fU);
        }
      }
      if (uVar2 <= uVar7) {
        uVar2 = uVar7;
      }
      if (uVar2 < uVar9) goto LAB_00604f00;
    }
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
                    /* try { // try from 00604f94 to 00704f9f has its CatchHandler @ 00604fcc */
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
      goto joined_r0x00604fe4;
    }
    if (uVar10 < uVar9) {
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar5 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar10;
      goto joined_r0x00604fe4;
    }
    uVar2 = 0;
    if (uVar9 != 0) {
      uVar2 = uVar10 / uVar9;
    }
    unaff_x24 = uVar10 - uVar2 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00604e90;
LAB_00604f9c:
    plVar4 = param_1 + 2;
                    /* try { // try from 00604fa0 to 00704fe3 has its CatchHandler @ 00604f48 */
    lVar8 = *plVar4;
    *plVar4 = (long)plVar6;
    *plVar6 = lVar8;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar6 == 0) goto LAB_00605020;
    uVar2 = *(ulong *)(*plVar6 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar2 = uVar2 & uVar9 - 1;
                    /* catch() { ... } // from try @ 00604f94 with catch @ 00604fcc */
    }
    else if (uVar9 <= uVar2) {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar2 / uVar9;
      }
      uVar2 = uVar2 - uVar5 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
joined_r0x00604fe4:
                    /* catch() { ... } // from try @ 0060503c with catch @ 00604fe4 */
    if (plVar4 == (long *)0x0) goto LAB_00604f9c;
LAB_00604e90:
                    /* try { // try from 00604e90 to 00704e93 has its CatchHandler @ 00604f30 */
                    /* try { // try from 00604e94 to 00704f47 has its CatchHandler @ 00604e48 */
    *plVar6 = *plVar4;
  }
  *plVar4 = (long)plVar6;
LAB_00605020:
  param_1[3] = param_1[3] + 1;
                    /* try { // try from 00605030 to 0070503b has its CatchHandler @ 00605068 */
                    /* try { // try from 0060503c to 0070507f has its CatchHandler @ 00604fe4 */
  return plVar6;
}


/* ELF VA 0x00505060 | FUN_00605060 */

void FUN_00605060(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
                    /* catch() { ... } // from try @ 00605030 with catch @ 00605068 */
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
    return;
  }
                    /* catch() { ... } // from try @ 006050cc with catch @ 00605080 */
  if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar2 = FUN_0086ab34(param_2 << 3);
  pvVar3 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  uVar4 = 0;
  param_1[1] = param_2;
  do {
    *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
    uVar4 = uVar4 + 1;
  } while (param_2 != uVar4);
  plVar6 = param_1 + 2;
  plVar5 = (long *)*plVar6;
  if (plVar5 == (long *)0x0) {
    return;
  }
                    /* try { // try from 006050c8 to 007050cb has its CatchHandler @ 0060518c */
                    /* try { // try from 006050cc to 007051a3 has its CatchHandler @ 00605080 */
  uVar4 = plVar5[1];
  uVar10 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(param_2 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(param_2 >>
                                                                                         8)),
                                                                          POPCOUNT((char)param_2))))
                                              ))));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar8 < 2) {
    uVar4 = uVar4 & param_2 - 1;
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
  }
  else {
    if (param_2 <= uVar4) {
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar4 / param_2;
      }
      uVar4 = uVar4 - uVar1 * param_2;
    }
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
    if (1 < uVar8) {
      do {
        while( true ) {
          uVar8 = plVar6[1];
          if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) break;
LAB_006051f0:
                    /* try { // try from 006051f0 to 007052a7 has its CatchHandler @ 006051a4 */
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
          if (plVar6 == (long *)0x0) {
            return;
          }
        }
        if (*(long *)(*param_1 + uVar8 * 8) != 0) {
          *plVar5 = *plVar6;
          *plVar6 = **(long **)(*param_1 + uVar8 * 8);
          **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
                    /* try { // try from 006051ec to 007051ef has its CatchHandler @ 00605290 */
          plVar6 = plVar5;
          goto LAB_006051f0;
        }
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        plVar7 = (long *)*plVar6;
        plVar5 = plVar6;
        uVar4 = uVar8;
        plVar6 = plVar7;
        if (plVar7 == (long *)0x0) {
          return;
        }
      } while( true );
    }
  }
  do {
    uVar8 = plVar6[1] & param_2 - 1;
    if (uVar8 != uVar4) {
      if (*(long *)(*param_1 + uVar8 * 8) == 0) {
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        uVar4 = uVar8;
      }
      else {
                    /* catch() { ... } // from try @ 006050c8 with catch @ 0060518c */
        *plVar5 = *plVar6;
        *plVar6 = **(long **)(*param_1 + uVar8 * 8);
                    /* catch() { ... } // from try @ 006051f0 with catch @ 006051a4 */
        **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
        plVar6 = plVar5;
      }
    }
    plVar7 = (long *)*plVar6;
    plVar5 = plVar6;
    plVar6 = plVar7;
  } while (plVar7 != (long *)0x0);
  return;
}


/* ELF VA 0x00505244 | FUN_00605244 */

void FUN_00605244(void)

{
  int iVar1;
  
  if (((DAT_0097a248 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a248), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006051ec with catch @ 00605290 */
    DAT_00979e06 = 1;
    DAT_00979e04 = 0x89cb;
    __cxa_atexit(FUN_006052c8,&DAT_00979e04,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a248);
    return;
  }
  return;
}


/* ELF VA 0x005052c8 | FUN_006052c8 */

void FUN_006052c8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005052d4 | FUN_006052d4 */

long * FUN_006052d4(long *param_1,ulong *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  float fVar11;
  
  uVar7 = param_1[1];
  uVar8 = *param_2;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar4 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar4 < 2) {
      unaff_x24 = uVar7 - 1 & uVar8;
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar5 = 0;
        if (uVar7 != 0) {
          uVar5 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar5 * uVar7;
      }
    }
    plVar3 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar3 != (long *)0x0) && (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0)) {
      if (uVar4 < 2) {
        do {
          if (plVar3[1] == uVar8) {
            if (plVar3[2] == uVar8) {
              return plVar3;
            }
          }
          else if ((plVar3[1] & uVar7 - 1) != unaff_x24) break;
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
      else {
        do {
          uVar4 = plVar3[1];
          if (uVar4 == uVar8) {
            if (plVar3[2] == uVar8) {
              return plVar3;
            }
          }
          else {
            if (uVar7 <= uVar4) {
              uVar5 = 0;
              if (uVar7 != 0) {
                uVar5 = uVar4 / uVar7;
              }
              uVar4 = uVar4 - uVar5 * uVar7;
            }
            if (uVar4 != unaff_x24) break;
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
    }
  }
  plVar3 = (long *)FUN_0086ab34(0x18);
  lVar1 = param_1[3];
  fVar11 = *(float *)(param_1 + 4);
  *plVar3 = 0;
  plVar3[1] = uVar8;
  plVar3[2] = *param_3;
  if ((uVar7 == 0) || (fVar11 * (float)uVar7 < (float)(lVar1 + 1))) {
    if (uVar7 < 3) {
      uVar4 = 1;
    }
    else {
      uVar4 = (ulong)((uVar7 & uVar7 - 1) != 0);
    }
    uVar4 = uVar4 | uVar7 << 1;
    uVar5 = (ulong)((float)(lVar1 + 1) / fVar11);
    if (uVar4 <= uVar5) {
      uVar4 = uVar5;
    }
    if (uVar4 - 1 == 0) {
      uVar4 = 2;
    }
    else if ((uVar4 & uVar4 - 1) != 0) {
      uVar4 = FUN_00824cb0(uVar4);
      uVar7 = param_1[1];
    }
    if (uVar7 < uVar4) {
LAB_0060548c:
      FUN_006055ec(param_1,uVar4);
    }
    else if (uVar4 < uVar7) {
      uVar5 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar7 < 3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar7 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar7 >> 8)),
                                                                  POPCOUNT((char)uVar7)))))))),
         uVar9 = NEON_uaddlv(uVar10,1),
         1 < (CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff))) {
        uVar5 = FUN_00824cb0();
      }
      else if (1 < uVar5) {
        uVar5 = 1L << (-LZCOUNT(uVar5 - 1) & 0x3fU);
      }
      if (uVar4 <= uVar5) {
        uVar4 = uVar5;
      }
      if (uVar4 < uVar7) goto LAB_0060548c;
    }
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = uVar7 - 1 & uVar8;
      lVar1 = *param_1;
      plVar2 = *(long **)(lVar1 + unaff_x24 * 8);
      goto joined_r0x00605570;
    }
    if (uVar8 < uVar7) {
      lVar1 = *param_1;
      plVar2 = *(long **)(lVar1 + uVar8 * 8);
      unaff_x24 = uVar8;
      goto joined_r0x00605570;
    }
    uVar4 = 0;
    if (uVar7 != 0) {
      uVar4 = uVar8 / uVar7;
    }
    unaff_x24 = uVar8 - uVar4 * uVar7;
    lVar1 = *param_1;
    plVar2 = *(long **)(lVar1 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_0060541c;
LAB_00605528:
    plVar2 = param_1 + 2;
    lVar6 = *plVar2;
    *plVar2 = (long)plVar3;
    *plVar3 = lVar6;
    *(long **)(lVar1 + unaff_x24 * 8) = plVar2;
    if (*plVar3 == 0) goto LAB_006055ac;
    uVar8 = *(ulong *)(*plVar3 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar4 = 0;
      if (uVar7 != 0) {
        uVar4 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar4 * uVar7;
    }
    plVar2 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar1 = *param_1;
    plVar2 = *(long **)(lVar1 + unaff_x24 * 8);
joined_r0x00605570:
    if (plVar2 == (long *)0x0) goto LAB_00605528;
LAB_0060541c:
    *plVar3 = *plVar2;
  }
  *plVar2 = (long)plVar3;
LAB_006055ac:
  param_1[3] = param_1[3] + 1;
  return plVar3;
}


/* ELF VA 0x005055ec | FUN_006055ec */

void FUN_006055ec(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
                    /* catch() { ... } // from try @ 00605680 with catch @ 006055f0 */
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
                    /* catch() { ... } // from try @ 00605670 with catch @ 006056a4 */
      free(pvVar3);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar2 = FUN_0086ab34(param_2 << 3);
  pvVar3 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  uVar4 = 0;
  param_1[1] = param_2;
  do {
    *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
    uVar4 = uVar4 + 1;
  } while (param_2 != uVar4);
  plVar6 = param_1 + 2;
  plVar5 = (long *)*plVar6;
  if (plVar5 == (long *)0x0) {
    return;
  }
  uVar4 = plVar5[1];
  uVar10 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(param_2 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(param_2 >>
                                                                                         8)),
                                                                          POPCOUNT((char)param_2))))
                                              ))));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar8 < 2) {
                    /* try { // try from 00605670 to 0070567f has its CatchHandler @ 006056a4 */
    uVar4 = uVar4 & param_2 - 1;
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
                    /* try { // try from 00605680 to 007056cf has its CatchHandler @ 006055f0 */
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
  }
  else {
    if (param_2 <= uVar4) {
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar4 / param_2;
      }
      uVar4 = uVar4 - uVar1 * param_2;
    }
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
    if (1 < uVar8) {
      do {
        while( true ) {
          uVar8 = plVar6[1];
          if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) break;
LAB_0060577c:
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
          if (plVar6 == (long *)0x0) {
            return;
          }
        }
        if (*(long *)(*param_1 + uVar8 * 8) != 0) {
          *plVar5 = *plVar6;
          *plVar6 = **(long **)(*param_1 + uVar8 * 8);
          **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
          plVar6 = plVar5;
          goto LAB_0060577c;
        }
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        plVar7 = (long *)*plVar6;
        plVar5 = plVar6;
        uVar4 = uVar8;
        plVar6 = plVar7;
        if (plVar7 == (long *)0x0) {
          return;
        }
      } while( true );
    }
  }
  do {
    uVar8 = plVar6[1] & param_2 - 1;
    if (uVar8 != uVar4) {
      if (*(long *)(*param_1 + uVar8 * 8) == 0) {
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        uVar4 = uVar8;
      }
      else {
        *plVar5 = *plVar6;
        *plVar6 = **(long **)(*param_1 + uVar8 * 8);
        **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
        plVar6 = plVar5;
      }
    }
    plVar7 = (long *)*plVar6;
    plVar5 = plVar6;
    plVar6 = plVar7;
  } while (plVar7 != (long *)0x0);
  return;
}


/* ELF VA 0x005057d0 | FUN_006057d0 */

void FUN_006057d0(undefined8 *param_1,undefined8 *param_2,byte *param_3)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  ulong __n_00;
  void *pvVar14;
  undefined1 uStack_89;
  byte **local_88;
  byte *local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  iVar6 = FUN_00826168(param_3,0,5,"__db/");
  if (iVar6 == 0) {
    uVar8 = FUN_00825c04(param_3,0x2f,5);
                    /* try { // try from 006058cc to 007058db has its CatchHandler @ 00605900 */
    if (uVar8 != 0xffffffffffffffff) {
      bVar2 = *param_3;
                    /* try { // try from 006058dc to 0070592b has its CatchHandler @ 0060584c */
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(param_3 + 8);
      }
      if (uVar1 <= uVar8) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(&local_80);
        }
        goto LAB_00605b90;
      }
      uVar8 = uVar8 + 1;
      pbVar9 = *(byte **)(param_3 + 0x10);
      __n_00 = uVar1 - uVar8;
                    /* catch() { ... } // from try @ 006058cc with catch @ 00605900 */
      if ((bVar2 & 1) == 0) {
        pbVar9 = param_3 + 1;
      }
      if (0xffffffffffffffef < __n_00) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_00605b90;
      }
      uVar11 = *param_2;
      if (__n_00 < 0x17) {
        pvVar14 = (void *)((ulong)&local_80 | 1);
        local_80 = (byte *)CONCAT71(local_80._1_7_,(char)((int)__n_00 << 1));
        if (uVar1 != uVar8) goto LAB_00605950;
      }
      else {
        pvVar14 = (void *)FUN_0086ab34((__n_00 | 0xf) + 1);
        local_80 = (byte *)((__n_00 | 0xf) + 2);
        uStack_78 = __n_00;
        local_70 = pvVar14;
LAB_00605950:
        memmove(pvVar14,pbVar9 + uVar8,__n_00);
      }
      local_88 = &local_80;
      *(undefined1 *)((long)pvVar14 + __n_00) = 0;
      lVar7 = FUN_00606108(uVar11,&local_80,&DAT_0017b004,&local_88,&uStack_89);
      plVar12 = *(long **)(lVar7 + 0x40);
      if (plVar12 != (long *)0x0) {
        pbVar9 = param_3 + 1;
        uVar8 = (ulong)(*param_3 >> 1);
        if ((*param_3 & 1) != 0) {
          pbVar9 = *(byte **)(param_3 + 0x10);
          uVar8 = *(ulong *)(param_3 + 8);
        }
        do {
          uVar1 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
          pvVar14 = (void *)((long)plVar12 + 0x21);
          if ((*(byte *)(plVar12 + 4) & 1) != 0) {
            uVar1 = plVar12[5];
            pvVar14 = (void *)plVar12[6];
          }
          __n = uVar1;
          if (uVar8 <= uVar1) {
            __n = uVar8;
          }
          iVar6 = memcmp(pbVar9,pvVar14,__n);
          bVar5 = uVar8 < uVar1;
          if (iVar6 != 0) {
            bVar5 = iVar6 < 0;
          }
          if (!bVar5) {
            iVar6 = memcmp(pvVar14,pbVar9,__n);
            bVar5 = uVar1 < uVar8;
            if (iVar6 != 0) {
              bVar5 = iVar6 < 0;
            }
            if (!bVar5) {
              bVar5 = true;
              goto joined_r0x00605a3c;
            }
            plVar12 = plVar12 + 1;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      bVar5 = false;
joined_r0x00605a3c:
      if (((ulong)local_80 & 1) != 0) {
        free(local_70);
      }
      if (bVar5) {
        if ((*param_3 & 1) == 0) {
          uStack_78 = *(ulong *)(param_3 + 8);
          local_80 = *(byte **)param_3;
          local_70 = *(void **)(param_3 + 0x10);
        }
        else {
          FUN_002f188c(&local_80,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
        }
        param_1[2] = 0;
        puVar10 = param_1 + 1;
        *puVar10 = 0;
        *param_1 = puVar10;
        FUN_00322d64(param_1,puVar10,&local_80,&local_80);
        if (((ulong)local_80 & 1) != 0) {
          free(local_70);
        }
        goto LAB_00605a88;
      }
    }
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = param_1 + 1;
  }
  else {
    local_80 = param_3;
    lVar7 = FUN_00605ce4(*param_2,param_3,&DAT_0017b004,&local_80,&local_88);
                    /* catch() { ... } // from try @ 006058dc with catch @ 0060584c */
    param_1[2] = 0;
    puVar10 = param_1 + 1;
    *puVar10 = 0;
    *param_1 = puVar10;
    plVar12 = *(long **)(lVar7 + 0x38);
    while (plVar12 != (long *)(lVar7 + 0x40)) {
      FUN_00322d64(param_1,puVar10,plVar12 + 4,plVar12 + 4);
      plVar4 = (long *)plVar12[1];
      plVar13 = plVar12;
      if ((long *)plVar12[1] == (long *)0x0) {
        do {
          plVar12 = (long *)plVar13[2];
          bVar5 = (long *)*plVar12 != plVar13;
          plVar13 = plVar12;
        } while (bVar5);
      }
      else {
        do {
          plVar12 = plVar4;
          plVar4 = (long *)*plVar12;
        } while ((long *)*plVar12 != (long *)0x0);
      }
    }
  }
LAB_00605a88:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00605b90:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00505b94 | FUN_00605b94 */

long * FUN_00605b94(long param_1,undefined8 *param_2,byte *param_3)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  
  plVar6 = (long *)(param_1 + 8);
  plVar5 = (long *)*plVar6;
  plVar7 = plVar6;
  if (plVar5 != (long *)0x0) {
    uVar1 = *(ulong *)(param_3 + 8);
    __s1 = *(byte **)(param_3 + 0x10);
    uVar8 = *(ulong *)(param_3 + 0x18);
    if ((*param_3 & 1) == 0) {
      __s1 = param_3 + 1;
      uVar1 = (ulong)(*param_3 >> 1);
    }
    do {
      while( true ) {
        plVar7 = plVar5;
        __s2 = (void *)((long)plVar7 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
        if ((*(byte *)(plVar7 + 4) & 1) != 0) {
          __s2 = (void *)plVar7[6];
          uVar3 = plVar7[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) break;
LAB_00605be4:
        plVar5 = (long *)*plVar7;
        plVar6 = plVar7;
        if ((long *)*plVar7 == (long *)0x0) goto LAB_00605cbc;
      }
      iVar4 = memcmp(__s2,__s1,__n);
                    /* catch() { ... } // from try @ 00605ce8 with catch @ 00605c58 */
      bVar2 = uVar3 < uVar1;
      if (iVar4 != 0) {
        bVar2 = iVar4 < 0;
      }
      if ((!bVar2) && (uVar8 < (ulong)plVar7[7])) goto LAB_00605be4;
      iVar4 = memcmp(__s2,__s1,__n);
      bVar2 = uVar3 < uVar1;
      if (iVar4 != 0) {
        bVar2 = iVar4 < 0;
      }
      if ((!bVar2) && (uVar8 <= (ulong)plVar7[7])) break;
      plVar6 = plVar7 + 1;
      plVar5 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
  }
LAB_00605cbc:
  *param_2 = plVar7;
                    /* try { // try from 00605cd8 to 00705ce7 has its CatchHandler @ 00605d0c */
  return plVar6;
}


/* ELF VA 0x00505ce4 | FUN_00605ce4 */

long * FUN_00605ce4(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  byte *pbVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
                    /* try { // try from 00605ce8 to 00705d37 has its CatchHandler @ 00605c58 */
  lVar11 = tpidr_el0;
                    /* catch() { ... } // from try @ 00605cd8 with catch @ 00605d0c */
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar12 = plVar9;
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
        if ((*(byte *)(plVar12 + 4) & 1) != 0) {
          __s2 = (void *)plVar12[6];
          uVar3 = plVar12[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(pbVar10,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,pbVar10,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x00605e98;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_00605de4;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_00605de4:
  plVar9 = (long *)FUN_0086ab34(0x50);
  pbVar10 = (byte *)*param_4;
  if ((*pbVar10 & 1) == 0) {
    lVar15 = *(long *)(pbVar10 + 8);
    lVar14 = *(long *)pbVar10;
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar15;
    plVar9[4] = lVar14;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
  plVar9[9] = 0;
  plVar9[8] = 0;
  plVar9[7] = (long)(plVar9 + 8);
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  *plVar13 = (long)plVar9;
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
  uVar7 = 1;
                    /* catch() { ... } // from try @ 00605f08 with catch @ 00605e70 */
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x00605e98:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00505eec | FUN_00605eec */

void FUN_00605eec(undefined8 *param_1)

{
  void *__ptr;
  
                    /* try { // try from 00605ef8 to 00705f07 has its CatchHandler @ 00605f2c */
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
                    /* try { // try from 00605f08 to 00705f57 has its CatchHandler @ 00605e70 */
    if ((*(char *)(param_1 + 2) != '\0') &&
       (FUN_003234a8((long)__ptr + 0x38,*(undefined8 *)((long)__ptr + 0x40)),
       (*(byte *)((long)__ptr + 0x20) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x30));
    }
                    /* catch() { ... } // from try @ 00605ef8 with catch @ 00605f2c */
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00505f50 | FUN_00605f50 */

long * FUN_00605f50(long param_1,byte *param_2)

{
  void *pvVar1;
  ulong uVar2;
  size_t sVar3;
  ulong uVar4;
  byte *__s2;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  
  plVar8 = (long *)(param_1 + 8);
  plVar12 = (long *)*plVar8;
  plVar7 = plVar8;
  if (plVar12 != (long *)0x0) {
    uVar4 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    uVar9 = *(ulong *)(param_2 + 0x18);
    plVar11 = plVar8;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar4 = (ulong)(*param_2 >> 1);
    }
    do {
      pvVar1 = (void *)((long)plVar12 + 0x21);
      uVar2 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
      if ((*(byte *)(plVar12 + 4) & 1) != 0) {
        pvVar1 = (void *)plVar12[6];
        uVar2 = plVar12[5];
      }
      sVar3 = uVar4;
      if (uVar2 <= uVar4) {
        sVar3 = uVar2;
      }
      iVar6 = memcmp(pvVar1,__s2,sVar3);
      bVar5 = uVar2 < uVar4;
      if (iVar6 != 0) {
        bVar5 = iVar6 < 0;
      }
      if (bVar5) {
        plVar10 = plVar11;
        plVar13 = plVar12 + 1;
      }
      else {
        iVar6 = memcmp(__s2,pvVar1,sVar3);
        bVar5 = uVar4 < uVar2;
        if (iVar6 != 0) {
          bVar5 = iVar6 < 0;
        }
        plVar10 = plVar12;
        plVar13 = plVar12;
        if ((!bVar5) && (plVar10 = plVar11, plVar13 = plVar12 + 1, uVar9 <= (ulong)plVar12[7])) {
          plVar10 = plVar12;
          plVar13 = plVar12;
        }
      }
      plVar12 = (long *)*plVar13;
      plVar11 = plVar10;
    } while (plVar12 != (long *)0x0);
    if (plVar10 != plVar8) {
      uVar2 = (ulong)(*(byte *)(plVar10 + 4) >> 1);
      pvVar1 = (void *)((long)plVar10 + 0x21);
      if ((*(byte *)(plVar10 + 4) & 1) != 0) {
        uVar2 = plVar10[5];
        pvVar1 = (void *)plVar10[6];
      }
      sVar3 = uVar2;
      if (uVar4 <= uVar2) {
        sVar3 = uVar4;
      }
      iVar6 = memcmp(__s2,pvVar1,sVar3);
      bVar5 = uVar4 < uVar2;
      if (iVar6 != 0) {
        bVar5 = iVar6 < 0;
      }
      if (!bVar5) {
        iVar6 = memcmp(pvVar1,__s2,sVar3);
        bVar5 = uVar2 < uVar4;
        if (iVar6 != 0) {
          bVar5 = iVar6 < 0;
        }
        plVar7 = plVar10;
        if ((!bVar5) && (plVar7 = plVar8, (ulong)plVar10[7] <= uVar9)) {
          plVar7 = plVar10;
        }
      }
    }
  }
  return plVar7;
}


/* ELF VA 0x00506108 | FUN_00606108 */

undefined1  [16] FUN_00606108(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  plVar8 = param_1 + 1;
  plVar7 = (long *)*plVar8;
  plVar9 = plVar8;
  if (plVar7 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar8 = plVar7;
        __s2 = (void *)((long)plVar8 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar8 + 4) >> 1);
        if ((*(byte *)(plVar8 + 4) & 1) != 0) {
          __s2 = (void *)plVar8[6];
          uVar3 = plVar8[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        iVar4 = memcmp(__s2,__s1,__n);
        bVar2 = uVar3 < uVar1;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) {
          uVar6 = 0;
          goto LAB_00606274;
        }
        plVar7 = (long *)plVar8[1];
        if ((long *)plVar8[1] == (long *)0x0) {
          plVar9 = plVar8 + 1;
          goto LAB_006061f4;
        }
      }
      plVar7 = (long *)*plVar8;
      plVar9 = plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
  }
LAB_006061f4:
  plVar5 = (long *)FUN_0086ab34(0x50);
  plVar7 = (long *)*param_4;
  lVar11 = plVar7[1];
  lVar10 = *plVar7;
  plVar5[6] = plVar7[2];
  plVar5[5] = lVar11;
  plVar5[4] = lVar10;
  *plVar7 = 0;
  plVar7[1] = 0;
  plVar7[2] = 0;
  plVar5[9] = 0;
  plVar5[8] = 0;
  plVar5[7] = (long)(plVar5 + 8);
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = (long)plVar8;
  *plVar9 = (long)plVar5;
  plVar7 = plVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar7 = (long *)*plVar9;
  }
  FUN_003232f4(param_1[1],plVar7);
  uVar6 = 1;
  param_1[2] = param_1[2] + 1;
  plVar8 = plVar5;
LAB_00606274:
  auVar12._8_8_ = uVar6;
  auVar12._0_8_ = plVar8;
  return auVar12;
}


/* ELF VA 0x00506294 | FUN_00606294 */

undefined1  [16] FUN_00606294(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  plVar9 = param_1 + 1;
  plVar7 = (long *)*plVar9;
  plVar10 = plVar9;
  if (plVar7 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar9 = plVar7;
        __s2 = (void *)((long)plVar9 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar9 + 4) >> 1);
        if ((*(byte *)(plVar9 + 4) & 1) != 0) {
          __s2 = (void *)plVar9[6];
          uVar3 = plVar9[5];
        }
                    /* catch() { ... } // from try @ 006063a4 with catch @ 00606310 */
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        iVar4 = memcmp(__s2,__s1,__n);
        bVar2 = uVar3 < uVar1;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) {
          uVar6 = 0;
          goto LAB_006063f8;
        }
        plVar7 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar10 = plVar9 + 1;
          goto LAB_00606380;
        }
      }
      plVar7 = (long *)*plVar9;
      plVar10 = plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
  }
LAB_00606380:
  plVar5 = (long *)FUN_0086ab34(0x50);
  plVar7 = (long *)*param_4;
                    /* try { // try from 00606394 to 007063a3 has its CatchHandler @ 006063c8 */
  lVar11 = *plVar7;
  lVar8 = plVar7[2];
  plVar5[5] = plVar7[1];
  plVar5[4] = lVar11;
                    /* try { // try from 006063a4 to 007063f3 has its CatchHandler @ 00606310 */
  plVar5[6] = lVar8;
  *plVar7 = 0;
  plVar7[1] = 0;
  plVar7[2] = 0;
  plVar5[8] = 0;
  plVar5[9] = 0;
  plVar5[7] = 0;
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = (long)plVar9;
  *plVar10 = (long)plVar5;
                    /* catch() { ... } // from try @ 00606394 with catch @ 006063c8 */
  plVar7 = plVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar7 = (long *)*plVar10;
  }
  FUN_003232f4(param_1[1],plVar7);
  uVar6 = 1;
  param_1[2] = param_1[2] + 1;
  plVar9 = plVar5;
LAB_006063f8:
  auVar12._8_8_ = uVar6;
  auVar12._0_8_ = plVar9;
  return auVar12;
}


/* ELF VA 0x00506418 | FUN_00606418 */

void FUN_00606418(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00606418(param_1,*param_2);
    FUN_00606418(param_1,param_2[1]);
    FUN_003234a8(param_2 + 7,param_2[8]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00506480 | FUN_00606480 */

void FUN_00606480(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00606480(param_1,*param_2);
    FUN_00606480(param_1,param_2[1]);
    FUN_003234a8(param_2 + 8,param_2[9]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005064e8 | FUN_006064e8 */

bool FUN_006064e8(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  byte *pbVar7;
  ulong uVar8;
  byte *pbVar9;
  
  bVar3 = *param_1;
  bVar4 = *param_2;
                    /* catch() { ... } // from try @ 00606590 with catch @ 006064f8 */
  uVar8 = (ulong)(bVar3 >> 1);
  sVar1 = uVar8;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 != sVar2) {
    return false;
  }
  pbVar9 = *(byte **)(param_2 + 0x10);
  if ((bVar4 & 1) == 0) {
    pbVar9 = param_2 + 1;
  }
  if ((bVar3 & 1) == 0) {
    pbVar7 = param_1;
    if (1 < bVar3) {
      do {
        if (pbVar7[1] != *pbVar9) {
          return false;
        }
        uVar8 = uVar8 - 1;
        pbVar9 = pbVar9 + 1;
        pbVar7 = pbVar7 + 1;
      } while (uVar8 != 0);
    }
  }
  else {
                    /* try { // try from 00606580 to 0070658f has its CatchHandler @ 006065b4 */
    iVar6 = memcmp(*(void **)(param_1 + 0x10),pbVar9,*(size_t *)(param_1 + 8));
                    /* try { // try from 00606590 to 007065df has its CatchHandler @ 006064f8 */
    if (iVar6 != 0) {
      return false;
    }
  }
  bVar3 = param_1[0x18];
                    /* catch() { ... } // from try @ 00606580 with catch @ 006065b4 */
  bVar4 = param_2[0x18];
  uVar8 = (ulong)(bVar3 >> 1);
  sVar1 = uVar8;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 0x20);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 0x20);
  }
  if (sVar1 == sVar2) {
    pbVar9 = param_2 + 0x19;
    if ((bVar4 & 1) != 0) {
      pbVar9 = *(byte **)(param_2 + 0x28);
    }
    if ((bVar3 & 1) == 0) {
      if (bVar3 < 2) {
        return true;
      }
      pbVar7 = param_1 + 0x19;
      do {
        uVar8 = uVar8 - 1;
        bVar5 = *pbVar7 == *pbVar9;
        if (!bVar5) {
          return bVar5;
        }
        pbVar9 = pbVar9 + 1;
        pbVar7 = pbVar7 + 1;
      } while (uVar8 != 0);
      return bVar5;
    }
    iVar6 = memcmp(*(void **)(param_1 + 0x28),pbVar9,*(size_t *)(param_1 + 0x20));
    return iVar6 == 0;
  }
  return false;
}


/* ELF VA 0x00506670 | FUN_00606670 */

void FUN_00606670(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00606670(param_1,*param_2);
  FUN_00606670(param_1,param_2[1]);
  plVar2 = (long *)param_2[6];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    free(param_2);
    return;
  }
  free(param_2);
  return;
}


/* ELF VA 0x00506700 | FUN_00606700 */

void FUN_00606700(void)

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
  uStack_58 = 0x2d76a5b568651d51;
  local_60 = 0x7c12cde707953851;
  uStack_48 = 0x6958701;
  uStack_50 = 0x2c40a4b568c4763b;
  uStack_3c = 0xb9f977312d43a483;
  local_44 = 0x2de3cbe7;
  uStack_40 = 0x69f5773b;
  if (((DAT_0097a260 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a260), iVar2 != 0)) {
    FUN_006067e4(&DAT_0097b288,&local_60);
    __cxa_atexit(FUN_00606954,&DAT_0097b288,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a260);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005067e4 | FUN_006067e4 */

void FUN_006067e4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00506954 | FUN_00606954 */

void FUN_00606954(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00506968 | FUN_00606968 */

void FUN_00606968(long param_1)

{
  byte bVar1;
  char cVar2;
  void *__ptr;
  
                    /* catch() { ... } // from try @ 00606a0c with catch @ 00606978 */
  if ((*(byte *)(param_1 + 0x2b0) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x290);
  }
  else {
    free(*(void **)(param_1 + 0x2c0));
    bVar1 = *(byte *)(param_1 + 0x290);
  }
  if ((bVar1 & 1) == 0) {
    cVar2 = *(char *)(param_1 + 0x288);
  }
  else {
    free(*(void **)(param_1 + 0x2a0));
    cVar2 = *(char *)(param_1 + 0x288);
  }
  if (cVar2 != '\0') {
    if ((*(byte *)(param_1 + 0x250) & 1) != 0) {
      free(*(void **)(param_1 + 0x260));
    }
    if ((*(byte *)(param_1 + 0x238) & 1) != 0) {
      free(*(void **)(param_1 + 0x248));
    }
  }
  if (*(char *)(param_1 + 0x230) != '\0') {
    if ((*(byte *)(param_1 + 0x1f8) & 1) != 0) {
      free(*(void **)(param_1 + 0x208));
    }
    if ((*(byte *)(param_1 + 0x1e0) & 1) != 0) {
                    /* try { // try from 006069fc to 00706a0b has its CatchHandler @ 00606a30 */
      free(*(void **)(param_1 + 0x1f0));
    }
  }
  __ptr = *(void **)(param_1 + 0x1b8);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x1c0) = __ptr;
                    /* try { // try from 00606a0c to 00706a5b has its CatchHandler @ 00606978 */
    free(__ptr);
  }
  FUN_005e4368(param_1);
  return;
}


/* ELF VA 0x00506a24 | FUN_00606a24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00606a24(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006069fc with catch @ 00606a30 */
  if (((DAT_0097a278 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a278), iVar1 != 0)) {
    DAT_0097c615 = 1;
    uRam000000000097c5e8 = 0x7e6353c55e3301e;
    _DAT_0097c5e0 = 0x7ee35a938b3547b;
    uRam000000000097c5f8 = 0x5780505902b2c111;
    _DAT_0097c5f0 = 0x7d0340a54dc311b;
    uRam000000000097c608 = 0x3455e0301b;
    _DAT_0097c600 = 0x7ea35a932b3547b;
    DAT_0097c60d._0_3_ = 0x7d634;
    DAT_0097c60d._3_5_ = 0x89abe3301e;
    uRam000000000097c5a8 = 0x58805e5931b3c190;
    _DAT_0097c5a0 = 0x5c80585930b3687a;
    uRam000000000097c5b8 = 0xf7ef353a55dd3116;
    _DAT_0097c5b0 = 0x7ea353755dc318b;
    uRam000000000097c5c8 = 0x6781675835b3617a;
    _DAT_0097c5c0 = 0x658152593bb3537b;
    uRam000000000097c5d8 = 0x6181665838b3c120;
    _DAT_0097c5d0 = 0x6e6353955d2318b;
    uRam000000000097c568 = 0x7716e5804b2617a;
    _DAT_0097c560 = 0x5480645830b3417b;
    uRam000000000097c578 = 0x6a81675835b3637a;
    _DAT_0097c570 = 0x5f80c53e55d6311a;
    uRam000000000097c588 = 0x7ea353955de311b;
    _DAT_0097c580 = 0x7715b5936b35f7b;
    uRam000000000097c598 = 0x54805a593bb3617a;
    _DAT_0097c590 = 0x6881c53955d03115;
    __cxa_atexit(FUN_00606ad4,&DAT_0097c560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a278);
    return;
  }
  return;
}


/* ELF VA 0x00506ad4 | FUN_00606ad4 */

void FUN_00606ad4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xad) = 0;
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
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00506afc | FUN_00606afc */

void FUN_00606afc(void)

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
  uStack_58 = 0x68555764e80d7449;
  local_60 = 0xfdbfbada29aebeda;
  uStack_48 = 0xdf0c4a48;
  uStack_50 = 0x5e546865ed0d7c49;
  uStack_3c = 0x5d5e1a190c36070d;
  local_44 = 0x5f546f65;
  uStack_40 = 0x8dfd7e49;
  if (((DAT_0097a290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a290), iVar2 != 0)) {
    FUN_00606be0(&DAT_0097b2b8,&local_60);
    __cxa_atexit(FUN_00606d50,&DAT_0097b2b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00606bf8 with catch @ 00606b60 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00506be0 | FUN_00606be0 */

void FUN_00606be0(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00606be8 to 00706bf7 has its CatchHandler @ 00606c1c */
  param_1[0x2c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00606bf8 to 00706c47 has its CatchHandler @ 00606b60 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00606be8 with catch @ 00606c1c */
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


/* ELF VA 0x00506d50 | FUN_00606d50 */

void FUN_00606d50(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00506d64 | FUN_00606d64 */

long * FUN_00606d64(long *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  
  lVar10 = tpidr_el0;
  lVar8 = *(long *)(lVar10 + 0x28);
  plVar11 = param_1 + 1;
  plVar9 = (long *)*plVar11;
  plVar12 = plVar11;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar11 = plVar9;
        __s2 = (void *)((long)plVar11 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar11 + 4) >> 1);
        if ((*(byte *)(plVar11 + 4) & 1) != 0) {
          __s2 = (void *)plVar11[6];
          uVar3 = plVar11[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,__s1,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar10 = *(long *)(lVar10 + 0x28);
          plVar9 = plVar11;
          goto joined_r0x00606ef0;
        }
        plVar9 = (long *)plVar11[1];
        if ((long *)plVar11[1] == (long *)0x0) {
          plVar12 = plVar11 + 1;
          goto LAB_00606e68;
        }
      }
      plVar9 = (long *)*plVar11;
      plVar12 = plVar11;
    } while ((long *)*plVar11 != (long *)0x0);
  }
LAB_00606e68:
  plVar9 = (long *)FUN_0086ab34(0x88);
  FUN_00606fd0(plVar9 + 4,param_3,param_4);
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar11;
  *plVar12 = (long)plVar9;
  plVar11 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar11 = (long *)*plVar12;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar11);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar10 = *(long *)(lVar10 + 0x28);
joined_r0x00606ef0:
  if (lVar10 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00506f44 | FUN_00606f44 */

void FUN_00606f44(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) == '\0') goto LAB_00606f88;
  if ((*(byte *)((long)__ptr + 0x50) & 1) == 0) {
    if ((*(byte *)((long)__ptr + 0x38) & 1) == 0) goto LAB_00606f78;
LAB_00606fbc:
    free(*(void **)((long)__ptr + 0x48));
    bVar1 = *(byte *)((long)__ptr + 0x20);
  }
  else {
    free(*(void **)((long)__ptr + 0x60));
    if ((*(byte *)((long)__ptr + 0x38) & 1) != 0) goto LAB_00606fbc;
LAB_00606f78:
    bVar1 = *(byte *)((long)__ptr + 0x20);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)((long)__ptr + 0x30));
  }
LAB_00606f88:
  free(__ptr);
  return;
}


/* ELF VA 0x00506fd0 | FUN_00606fd0 */

void FUN_00606fd0(undefined8 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* catch() { ... } // from try @ 0060705c with catch @ 00606fd4 */
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
    bVar1 = *param_3;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    bVar1 = *param_3;
  }
  if ((bVar1 & 1) == 0) {
                    /* try { // try from 0060704c to 0070705b has its CatchHandler @ 00607080 */
    uVar3 = *(undefined8 *)(param_3 + 8);
    uVar2 = *(undefined8 *)param_3;
    param_1[5] = *(undefined8 *)(param_3 + 0x10);
    param_1[4] = uVar3;
    param_1[3] = uVar2;
                    /* try { // try from 0060705c to 007070ab has its CatchHandler @ 00606fd4 */
    bVar1 = param_3[0x18];
  }
  else {
    FUN_002f188c(param_1 + 3,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
    bVar1 = param_3[0x18];
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_3 + 0x20);
    uVar2 = *(undefined8 *)(param_3 + 0x18);
    param_1[8] = *(undefined8 *)(param_3 + 0x28);
    param_1[7] = uVar3;
    param_1[6] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 6,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x20));
  }
  uVar2 = *(undefined8 *)(param_3 + 0x3c);
  uVar4 = *(undefined8 *)(param_3 + 0x38);
  uVar3 = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)((long)param_1 + 0x5c) = *(undefined8 *)(param_3 + 0x44);
  *(undefined8 *)((long)param_1 + 0x54) = uVar2;
                    /* catch() { ... } // from try @ 0060704c with catch @ 00607080 */
  param_1[10] = uVar4;
  param_1[9] = uVar3;
  return;
}


/* ELF VA 0x005070e0 | FUN_006070e0 */

undefined * FUN_006070e0(void)

{
  int iVar1;
  
  if (((DAT_0097a2a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a2a0), iVar1 != 0)) {
    FUN_00607358();
    FUN_006074e8(&DAT_0097ac32);
    DAT_0097a298 = &DAT_0097ac32;
    FUN_00850a04(&DAT_0097a2a0);
    return DAT_0097a298;
  }
  return DAT_0097a298;
}


/* ELF VA 0x0050717c | FUN_0060717c */

undefined4 * FUN_0060717c(void)

{
  int iVar1;
  
  if (((DAT_0097a2b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a2b8), iVar1 != 0)) {
    FUN_0060752c();
    if (DAT_00979e20._3_1_ != '\0') {
      DAT_00979e20._3_1_ = '\0';
      DAT_00979e20._0_1_ = (byte)DAT_00979e20 ^ 0xdd;
      DAT_00979e20._1_1_ = DAT_00979e20._1_1_ ^ 0x53;
                    /* catch() { ... } // from try @ 00607290 with catch @ 006071f8 */
      DAT_00979e20._2_1_ = DAT_00979e20._2_1_ ^ 0x5f;
    }
    DAT_0097a2b0 = &DAT_00979e20;
    FUN_00850a04(&DAT_0097a2b8);
    return DAT_0097a2b0;
  }
  return DAT_0097a2b0;
}


/* ELF VA 0x00507224 | FUN_00607224 */

undefined2 * FUN_00607224(void)

{
  int iVar1;
  
  if (((DAT_0097a2d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a2d0), iVar1 != 0)) {
    FUN_006075bc();
    if (DAT_00979e0a != '\0') {
                    /* try { // try from 00607280 to 0070728f has its CatchHandler @ 006072b4 */
      DAT_00979e0a = '\0';
      DAT_00979e08._0_1_ = (byte)DAT_00979e08 ^ 0xdd;
                    /* try { // try from 00607290 to 007072df has its CatchHandler @ 006071f8 */
      DAT_00979e08._1_1_ = DAT_00979e08._1_1_ ^ 0x53;
    }
    DAT_0097a2c8 = &DAT_00979e08;
    FUN_00850a04(&DAT_0097a2d0);
                    /* catch() { ... } // from try @ 00607280 with catch @ 006072b4 */
    return DAT_0097a2c8;
  }
  return DAT_0097a2c8;
}


/* ELF VA 0x005072bc | FUN_006072bc */

undefined * FUN_006072bc(void)

{
  int iVar1;
  
  if (((DAT_0097a2e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a2e8), iVar1 != 0)) {
    FUN_0060764c();
    FUN_00607894(&DAT_0097b208);
    DAT_0097a2e0 = &DAT_0097b208;
    FUN_00850a04(&DAT_0097a2e8);
    return DAT_0097a2e0;
  }
  return DAT_0097a2e0;
}


/* ELF VA 0x00507358 | FUN_00607358 */

void FUN_00607358(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfdf5e19ec08ed10c;
  local_40 = 0xccf4db9ff68ff10d;
  local_30 = 0x53fd;
  if (((DAT_0097a2a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a2a8), iVar2 != 0)) {
    FUN_00607438(&DAT_0097ac32,&local_40);
    __cxa_atexit(FUN_006074d8,&DAT_0097ac32,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a2a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00507438 | FUN_00607438 */

void FUN_00607438(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005074d8 | FUN_006074d8 */

void FUN_006074d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005074e8 | FUN_006074e8 */

void FUN_006074e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xdd;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x53;
    param_1[1] = param_1[1] ^ 0x4d25614f435f53dd;
    *param_1 = *param_1 ^ 0x4d25614f435f53dd;
  }
  return;
}


/* ELF VA 0x0050752c | FUN_0060752c */

void FUN_0060752c(void)

{
  int iVar1;
  
  if (((DAT_0097a2c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a2c0), iVar1 != 0)) {
    DAT_00979e20 = 0x15f7bfd;
    __cxa_atexit(FUN_006075ac,&DAT_00979e20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a2c0);
    return;
  }
  return;
}


/* ELF VA 0x005075ac | FUN_006075ac */

void FUN_006075ac(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005075bc | FUN_006075bc */

void FUN_006075bc(void)

{
  int iVar1;
  
  if (((DAT_0097a2d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a2d8), iVar1 != 0)) {
    DAT_00979e0a = 1;
    DAT_00979e08 = 0x53a5;
                    /* catch() { ... } // from try @ 006076b8 with catch @ 00607628 */
    __cxa_atexit(FUN_00607640,&DAT_00979e08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a2d8);
    return;
  }
  return;
}


/* ELF VA 0x00507640 | FUN_00607640 */

void FUN_00607640(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0050764c | FUN_0060764c */

void FUN_0060764c(void)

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
  uStack_48 = 0x89432f262a2407a5;
  local_50 = 0x8c4327261e25955c;
  uStack_38 = 0xe9267743714065f5;
  uStack_40 = 0xe82c77d7232400a5;
  local_30 = 0x39b39da2f1b295ce;
                    /* try { // try from 006076b8 to 00707707 has its CatchHandler @ 00607628 */
  if (((DAT_0097a2f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a2f0), iVar2 != 0)) {
    FUN_00607730(&DAT_0097b208,&local_50);
                    /* catch() { ... } // from try @ 006076a8 with catch @ 006076dc */
    __cxa_atexit(FUN_00607880,&DAT_0097b208,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a2f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006076a8 to 007076b7 has its CatchHandler @ 006076dc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00507730 | FUN_00607730 */

void FUN_00607730(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00507880 | FUN_00607880 */

void FUN_00607880(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00507894 | FUN_00607894 */

void FUN_00607894(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
                    /* catch() { ... } // from try @ 0060795c with catch @ 006078c4 */
    param_1[1] = param_1[1] ^ 0x3993a7f7a1f5b575;
    *param_1 = *param_1 ^ 0x3993a7f7a1f5b575;
    param_1[3] = param_1[3] ^ 0x3993a7f7a1f5b575;
    param_1[2] = param_1[2] ^ 0x3993a7f7a1f5b575;
    param_1[4] = param_1[4] ^ 0x3993a7f7a1f5b575;
  }
  return;
}


/* ELF VA 0x005078d4 | FUN_006078d4 */

void FUN_006078d4(long *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined2 uVar16;
  long lVar17;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
  uVar7 = FUN_0034cb08(&local_80,pbVar3,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar15 
                                                  >> 8)),POPCOUNT((char)uVar15))))))));
    uVar16 = NEON_uaddlv(uVar10,1);
    uVar14 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar16) & 0xffffffff;
                    /* try { // try from 0060794c to 0070795b has its CatchHandler @ 00607980 */
    if (uVar14 < 2) {
      unaff_x25 = uVar15 - 1 & uVar7;
                    /* try { // try from 0060795c to 007079ab has its CatchHandler @ 006078c4 */
    }
    else {
      unaff_x25 = uVar7;
      if (uVar15 <= uVar7) {
        uVar9 = 0;
        if (uVar15 != 0) {
          uVar9 = uVar7 / uVar15;
        }
        unaff_x25 = uVar7 - uVar9 * uVar15;
      }
    }
    puVar13 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
                    /* catch() { ... } // from try @ 0060794c with catch @ 00607980 */
    if ((puVar13 != (undefined8 *)0x0) && (plVar8 = (long *)*puVar13, plVar8 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if (uVar14 < 2) {
        do {
          if (plVar8[1] == uVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_00607aec;
                uVar14 = 0;
                while (*(byte *)((long)plVar8 + uVar14 + 0x11) == pbVar3[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar4 >> 1 == uVar14) goto LAB_00607aec;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_00607aec;
              }
            }
          }
          else if ((plVar8[1] & uVar15 - 1) != unaff_x25) break;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar14 = plVar8[1];
          if (uVar14 == uVar7) {
            bVar4 = *(byte *)(plVar8 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar8[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_00607aec;
                uVar14 = 0;
                while (*(byte *)((long)plVar8 + uVar14 + 0x11) == pbVar3[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar4 >> 1 == uVar14) goto LAB_00607aec;
                }
              }
              else {
                iVar6 = memcmp((void *)plVar8[4],pbVar3,plVar8[3]);
                if (iVar6 == 0) goto LAB_00607aec;
              }
            }
          }
          else {
            if (uVar15 <= uVar14) {
              uVar9 = 0;
              if (uVar15 != 0) {
                uVar9 = uVar14 / uVar15;
              }
              uVar14 = uVar14 - uVar9 * uVar15;
            }
            if (uVar14 != unaff_x25) break;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  plVar8 = param_1 + 2;
  local_80 = (long *)FUN_0086ab34(0x28);
  bVar4 = *param_3;
  local_70 = 0;
  *local_80 = 0;
  local_80[1] = uVar7;
  plStack_78 = plVar8;
  if ((bVar4 & 1) == 0) {
    lVar17 = *(long *)param_3;
    lVar11 = *(long *)(param_3 + 0x10);
    local_80[3] = *(long *)(param_3 + 8);
    local_80[2] = lVar17;
    local_80[4] = lVar11;
  }
  else {
    FUN_002f188c(local_80 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  local_70 = 1;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    if (uVar15 < 3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)((uVar15 & uVar15 - 1) != 0);
    }
    uVar14 = uVar14 | uVar15 << 1;
    uVar15 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar14 <= uVar15) {
      uVar14 = uVar15;
    }
    if (uVar14 - 1 == 0) {
      uVar14 = 2;
    }
    else if ((uVar14 & uVar14 - 1) != 0) {
      uVar14 = FUN_00824cb0(uVar14);
    }
    uVar15 = param_1[1];
    if (uVar15 < uVar14) {
LAB_00607be8:
      FUN_00607d90(param_1,uVar14);
    }
    else if (uVar14 < uVar15) {
      uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar15 < 3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15)))))))),
         uVar16 = NEON_uaddlv(uVar10,1),
         1 < (CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar16) & 0xffffffff))) {
        uVar9 = FUN_00824cb0();
      }
      else if (1 < uVar9) {
        uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
      }
      if (uVar14 <= uVar9) {
        uVar14 = uVar9;
      }
      if (uVar14 < uVar15) goto LAB_00607be8;
    }
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x25 = uVar15 - 1 & uVar7;
      plVar12 = *(long **)(*param_1 + unaff_x25 * 8);
      goto joined_r0x00607cdc;
    }
    if (uVar7 < uVar15) {
      plVar12 = *(long **)(*param_1 + uVar7 * 8);
      unaff_x25 = uVar7;
      goto joined_r0x00607cdc;
    }
    uVar14 = 0;
    if (uVar15 != 0) {
      uVar14 = uVar7 / uVar15;
    }
    unaff_x25 = uVar7 - uVar14 * uVar15;
    plVar12 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar12 == (long *)0x0) goto LAB_00607c88;
LAB_00607b70:
    *local_80 = *plVar12;
    *plVar12 = (long)local_80;
  }
  else {
    plVar12 = *(long **)(*param_1 + unaff_x25 * 8);
joined_r0x00607cdc:
    if (plVar12 != (long *)0x0) goto LAB_00607b70;
LAB_00607c88:
    *local_80 = param_1[2];
    param_1[2] = (long)local_80;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar8;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar14 * uVar15;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80;
    }
  }
  uVar10 = 1;
  param_1[3] = param_1[3] + 1;
  plVar8 = local_80;
LAB_00607d2c:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar8,uVar10);
LAB_00607aec:
  uVar10 = 0;
  goto LAB_00607d2c;
}


/* ELF VA 0x00507d90 | FUN_00607d90 */

void FUN_00607d90(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar2 = FUN_0086ab34(param_2 << 3);
  pvVar3 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  uVar4 = 0;
  param_1[1] = param_2;
  do {
    *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
    uVar4 = uVar4 + 1;
  } while (param_2 != uVar4);
  plVar6 = param_1 + 2;
  plVar5 = (long *)*plVar6;
                    /* try { // try from 00607df4 to 00707e03 has its CatchHandler @ 00607e28 */
  if (plVar5 == (long *)0x0) {
    return;
  }
  uVar4 = plVar5[1];
  uVar10 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(param_2 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(param_2 >>
                                                                                         8)),
                                                                          POPCOUNT((char)param_2))))
                                              ))));
                    /* try { // try from 00607e04 to 00707e53 has its CatchHandler @ 00607d74 */
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar8 < 2) {
    uVar4 = uVar4 & param_2 - 1;
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
                    /* catch() { ... } // from try @ 00607df4 with catch @ 00607e28 */
    if (plVar6 == (long *)0x0) {
      return;
    }
  }
  else {
    if (param_2 <= uVar4) {
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar4 / param_2;
      }
      uVar4 = uVar4 - uVar1 * param_2;
    }
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
    if (1 < uVar8) {
      do {
        while( true ) {
          uVar8 = plVar6[1];
          if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) break;
LAB_00607f20:
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
          if (plVar6 == (long *)0x0) {
            return;
          }
        }
        if (*(long *)(*param_1 + uVar8 * 8) != 0) {
          *plVar5 = *plVar6;
          *plVar6 = **(long **)(*param_1 + uVar8 * 8);
          **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
          plVar6 = plVar5;
          goto LAB_00607f20;
        }
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        plVar7 = (long *)*plVar6;
        plVar5 = plVar6;
        uVar4 = uVar8;
        plVar6 = plVar7;
        if (plVar7 == (long *)0x0) {
          return;
        }
      } while( true );
    }
  }
  do {
    uVar8 = plVar6[1] & param_2 - 1;
    if (uVar8 != uVar4) {
      if (*(long *)(*param_1 + uVar8 * 8) == 0) {
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        uVar4 = uVar8;
      }
      else {
        *plVar5 = *plVar6;
        *plVar6 = **(long **)(*param_1 + uVar8 * 8);
        **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
        plVar6 = plVar5;
      }
    }
    plVar7 = (long *)*plVar6;
    plVar5 = plVar6;
    plVar6 = plVar7;
  } while (plVar7 != (long *)0x0);
  return;
}


/* ELF VA 0x00507f74 | FUN_00607f74 */

undefined8 * FUN_00607f74(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* catch() { ... } // from try @ 00608024 with catch @ 00607f8c */
  if (*(char *)(param_1 + 10) == '\0') {
    if ((*param_2 & 1) == 0) {
      uVar3 = *(undefined8 *)(param_2 + 8);
      uVar2 = *(undefined8 *)param_2;
      param_1[2] = *(undefined8 *)(param_2 + 0x10);
      param_1[1] = uVar3;
      *param_1 = uVar2;
      bVar1 = param_2[0x18];
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
                    /* try { // try from 00608014 to 00708023 has its CatchHandler @ 00608048 */
      bVar1 = param_2[0x18];
    }
    if ((bVar1 & 1) == 0) {
      uVar3 = *(undefined8 *)(param_2 + 0x20);
      uVar2 = *(undefined8 *)(param_2 + 0x18);
                    /* try { // try from 00608024 to 00708073 has its CatchHandler @ 00607f8c */
      param_1[5] = *(undefined8 *)(param_2 + 0x28);
      param_1[4] = uVar3;
      param_1[3] = uVar2;
    }
    else {
      FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    }
    uVar3 = *(undefined8 *)(param_2 + 0x44);
    uVar2 = *(undefined8 *)(param_2 + 0x3c);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    uVar4 = *(undefined8 *)(param_2 + 0x30);
    *(undefined1 *)(param_1 + 10) = 1;
    *(undefined8 *)((long)param_1 + 0x44) = uVar3;
    *(undefined8 *)((long)param_1 + 0x3c) = uVar2;
    param_1[7] = uVar5;
    param_1[6] = uVar4;
                    /* catch() { ... } // from try @ 00608014 with catch @ 00608048 */
    return param_1;
  }
  FUN_00826250(param_1,param_2);
  FUN_00826250(param_1 + 3,param_2 + 0x18);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar4 = *(undefined8 *)(param_2 + 0x44);
  uVar3 = *(undefined8 *)(param_2 + 0x3c);
  param_1[7] = *(undefined8 *)(param_2 + 0x38);
  param_1[6] = uVar2;
  *(undefined8 *)((long)param_1 + 0x44) = uVar4;
  *(undefined8 *)((long)param_1 + 0x3c) = uVar3;
  return param_1;
}


/* ELF VA 0x00508074 | FUN_00608074 */

undefined8 * FUN_00608074(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(char *)(param_1 + 10) == '\0') {
    if ((*param_2 & 1) == 0) {
      uVar3 = *(undefined8 *)(param_2 + 8);
      uVar2 = *(undefined8 *)param_2;
      param_1[2] = *(undefined8 *)(param_2 + 0x10);
      param_1[1] = uVar3;
      *param_1 = uVar2;
      bVar1 = param_2[0x18];
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      bVar1 = param_2[0x18];
    }
    if ((bVar1 & 1) == 0) {
      uVar3 = *(undefined8 *)(param_2 + 0x20);
      uVar2 = *(undefined8 *)(param_2 + 0x18);
      param_1[5] = *(undefined8 *)(param_2 + 0x28);
      param_1[4] = uVar3;
      param_1[3] = uVar2;
    }
    else {
      FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    }
    uVar3 = *(undefined8 *)(param_2 + 0x44);
    uVar2 = *(undefined8 *)(param_2 + 0x3c);
    uVar5 = *(undefined8 *)(param_2 + 0x38);
    uVar4 = *(undefined8 *)(param_2 + 0x30);
    *(undefined1 *)(param_1 + 10) = 1;
    *(undefined8 *)((long)param_1 + 0x44) = uVar3;
    *(undefined8 *)((long)param_1 + 0x3c) = uVar2;
    param_1[7] = uVar5;
    param_1[6] = uVar4;
    return param_1;
  }
  FUN_00826250(param_1,param_2);
  FUN_00826250(param_1 + 3,param_2 + 0x18);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar4 = *(undefined8 *)(param_2 + 0x44);
  uVar3 = *(undefined8 *)(param_2 + 0x3c);
  param_1[7] = *(undefined8 *)(param_2 + 0x38);
  param_1[6] = uVar2;
  *(undefined8 *)((long)param_1 + 0x44) = uVar4;
  *(undefined8 *)((long)param_1 + 0x3c) = uVar3;
  return param_1;
}


/* ELF VA 0x00508174 | FUN_00608174 */

long * FUN_00608174(byte *param_1)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined1 uStack_59;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar13 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar13 = (ulong)(*param_1 >> 1);
  }
  uVar8 = FUN_0034cb08(&uStack_59,pbVar3,uVar13);
  uVar13 = DAT_0097b148;
  if (DAT_0097b148 == 0) {
LAB_00608394:
    plVar10 = (long *)0x0;
  }
  else {
    uVar15 = CONCAT17(POPCOUNT((char)(DAT_0097b148 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_0097b148 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_0097b148 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_0097b148 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_0097b148 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_0097b148 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_0097b148 >> 8)),POPCOUNT((char)DAT_0097b148)))
                                                  )))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar11 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar11 < 2) {
      uVar12 = DAT_0097b148 - 1 & uVar8;
    }
    else {
      uVar12 = uVar8;
      if (DAT_0097b148 <= uVar8) {
        uVar12 = 0;
        if (DAT_0097b148 != 0) {
          uVar12 = uVar8 / DAT_0097b148;
        }
        uVar12 = uVar8 - uVar12 * DAT_0097b148;
      }
    }
    plVar9 = *(long **)(DAT_0097b140 + uVar12 * 8);
    plVar10 = (long *)0x0;
    if ((plVar9 != (long *)0x0) && (plVar10 = (long *)*plVar9, plVar10 != (long *)0x0)) {
      sVar1 = (ulong)(*param_1 >> 1);
      pbVar3 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        sVar1 = *(size_t *)(param_1 + 8);
        pbVar3 = *(byte **)(param_1 + 0x10);
      }
      if (uVar11 < 2) {
        uVar13 = DAT_0097b148 - 1;
        do {
          if (plVar10[1] == uVar8) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_00608398;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else if ((plVar10[1] & uVar13) != uVar12) goto LAB_00608394;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar10[1];
          if (uVar11 == uVar8) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_00608398;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else {
            if (uVar13 <= uVar11) {
              uVar5 = 0;
              if (uVar13 != 0) {
                uVar5 = uVar11 / uVar13;
              }
              uVar11 = uVar11 - uVar5 * uVar13;
            }
            if (uVar11 != uVar12) goto LAB_00608394;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
LAB_00608398:
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

