/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00388d60 | FUN_00488d60 */

void FUN_00488d60(void)

{
  if (DAT_00943ef4 != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00488d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0095ddf8)();
  return;
}


/* ELF VA 0x00388d84 | FUN_00488d84 */

void FUN_00488d84(float param_1,undefined4 param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float local_60;
  float fStack_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar5 = FUN_00376c98(DAT_0095ffd8);
  if (*(char *)(lVar5 + 0xdc) == '\0') {
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Could not recover jumptable at 0x00488e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0095de00)(param_1,param_2,param_3,param_4);
      return;
    }
  }
  else {
    lVar5 = FUN_00376c98(DAT_0095ffd8);
    fVar7 = *(float *)(lVar5 + 0xe0);
    (*DAT_0095de00)(param_1,param_2,param_3,param_4);
    lVar5 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 00488f2c with catch @ 00488e98 */
    if (((((0.0 < fVar7 && param_3 != 0) && (long *)(param_3 + 400) != (long *)0x0) &&
         (lVar6 = *(long *)(param_3 + 400), lVar6 != 0)) &&
        (uVar1 = *(uint *)(lVar6 + 0x14), 0 < (int)uVar1)) &&
       (uVar2 = *(uint *)(lVar6 + 0x18), 0 < (int)uVar2)) {
      if (uVar2 < uVar1) {
        local_60 = param_1;
        param_1 = ((float)(int)uVar2 * param_1) / (float)(int)uVar1;
      }
      else {
        local_60 = ((float)(int)uVar1 * param_1) / (float)(int)uVar2;
      }
      local_60 = local_60 / fVar7;
      fStack_5c = param_1;
                    /* try { // try from 00488f2c to 00588f83 has its CatchHandler @ 00488e98 */
      if (((DAT_0095e360 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095e360), iVar4 != 0)) {
        FUN_00495bdc();
        DAT_0095e358 = FUN_00495c60(&DAT_0095f080);
        FUN_00850a04(&DAT_0095e360);
      }
      lVar6 = FUN_007a715c(DAT_0095e358);
      (*(code *)(lVar6 + lVar5))(param_3,&local_60);
                    /* try { // try from 00488f1c to 00588f2b has its CatchHandler @ 00488f58 */
    }
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00388f84 | FUN_00488f84 */

void FUN_00488f84(void)

{
  FUN_0063b780();
  FUN_00528d18();
  FUN_005e6658();
  FUN_0062afd0();
  FUN_005b91e8();
  (*DAT_0095de08)();
  FUN_005ba624();
  FUN_007a3af4();
  FUN_004fa920();
  FUN_00635f94();
  FUN_007a3b90(0);
  FUN_0050baa8();
  return;
}


/* ELF VA 0x00388fd4 | FUN_00488fd4 */

void FUN_00488fd4(undefined8 param_1,undefined8 param_2)

{
  FUN_0040d4c4(param_1,param_2,DAT_0095de10);
  return;
}


/* ELF VA 0x00388fe4 | FUN_00488fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00488fe4(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_0040d604(param_1,param_2,DAT_0095de18);
  if ((lVar2 != 0) && ((DAT_0095dfe8 & 1) == 0)) {
    if (((DAT_0095e378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e378), iVar1 != 0)) {
      FUN_00495cb4();
      if (DAT_0095fbf2 != '\0') {
        DAT_0095fbf2 = '\0';
        DAT_0095fbf0 = DAT_0095fbf0 ^ 0xe7;
        DAT_0095fbf1 = DAT_0095fbf1 ^ 0x21;
        _DAT_0095fbc0 = _DAT_0095fbc0 ^ 0x7f670303571321e7;
        uRam000000000095fbc8 = uRam000000000095fbc8 ^ 0x7f670303571321e7;
        _DAT_0095fbd0 = _DAT_0095fbd0 ^ 0x7f670303571321e7;
        uRam000000000095fbd8 = uRam000000000095fbd8 ^ 0x7f670303571321e7;
        uRam000000000095fbe8 = uRam000000000095fbe8 ^ 0x7f670303571321e7;
        _DAT_0095fbe0 = _DAT_0095fbe0 ^ 0x7f670303571321e7;
      }
      DAT_0095e370 = &DAT_0095fbc0;
      FUN_00850a04(&DAT_0095e378);
    }
    FUN_007b14c0(DAT_0095e370,lVar2);
    DAT_0095dfe8 = 1;
  }
  return lVar2;
}


/* ELF VA 0x003890fc | FUN_004890fc */

void FUN_004890fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined4 param_7,uint param_8)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00501da4();
  if (*pcVar1 != '\0') {
    FUN_00501db4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8 & 1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004891c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0095de20)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8 & 1);
  return;
}


/* ELF VA 0x003891c4 | FUN_004891c4 */

void FUN_004891c4(undefined1 param_1 [16],float param_2,float param_3,long param_4,int param_5)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  float local_bc;
  float fStack_b8;
  float local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  long local_98;
  undefined1 uStack_89;
  long *local_88;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined1 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_98 = param_4;
  (*DAT_0095de28)();
                    /* catch() { ... } // from try @ 004892b0 with catch @ 0048921c */
  if ((((param_4 != 0) && (DAT_0095ffd8 != 0)) &&
      (lVar5 = FUN_00376c98(), *(int *)(lVar5 + 0x2c) != 0)) && (DAT_0095f930 != 0)) {
    uVar6 = (ulong)param_5;
    uVar11 = CONCAT17(POPCOUNT((char)(DAT_0095f930 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_0095f930 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_0095f930 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_0095f930 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_0095f930 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_0095f930 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_0095f930 >> 8)),POPCOUNT((char)DAT_0095f930)))
                                                  )))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar8 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar8 < 2) {
      uVar7 = DAT_0095f930 - 1 & uVar6;
    }
    else {
      uVar7 = uVar6;
      if (DAT_0095f930 <= uVar6) {
        uVar7 = 0;
        if (DAT_0095f930 != 0) {
          uVar7 = uVar6 / DAT_0095f930;
        }
        uVar7 = uVar6 - uVar7 * DAT_0095f930;
      }
    }
    plVar9 = *(long **)(DAT_0095f928 + uVar7 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar9[1] == uVar6) {
            if ((int)plVar9[2] == param_5) goto LAB_004892fc;
          }
          else if ((plVar9[1] & DAT_0095f930 - 1) != uVar7) break;
          plVar9 = (long *)*plVar9;
                    /* catch() { ... } // from try @ 004892a0 with catch @ 004892dc */
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar9[1];
          if (uVar8 == uVar6) {
            if ((int)plVar9[2] == param_5) goto LAB_004892fc;
          }
          else {
                    /* try { // try from 004892b0 to 00589307 has its CatchHandler @ 0048921c */
            if (DAT_0095f930 <= uVar8) {
              uVar1 = 0;
              if (DAT_0095f930 != 0) {
                uVar1 = uVar8 / DAT_0095f930;
              }
              uVar8 = uVar8 - uVar1 * DAT_0095f930;
            }
            if (uVar8 != uVar7) break;
          }
          plVar9 = (long *)*plVar9;
                    /* try { // try from 004892a0 to 005892af has its CatchHandler @ 004892dc */
        } while (plVar9 != (long *)0x0);
      }
    }
  }
LAB_00489444:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_004892fc:
  local_7c[0] = 0;
  local_78 = 0;
  local_74 = 0;
  local_b0 = 0x33000000ffffaa00;
  local_a8 = 0x2440000000;
  local_a0 = 0x41400000;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  if (((DAT_0095e390 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095e390), iVar4 != 0)) {
    FUN_00495f58();
    if (DAT_0095e04c._3_1_ != '\0') {
      DAT_0095e04c._3_1_ = '\0';
      DAT_0095e04c._0_1_ = (byte)DAT_0095e04c ^ 0x79;
      DAT_0095e04c._1_1_ = DAT_0095e04c._1_1_ ^ 0x25;
      DAT_0095e04c._2_1_ = DAT_0095e04c._2_1_ ^ 0xdb;
    }
    DAT_0095e388 = &DAT_0095e04c;
    FUN_00850a04(&DAT_0095e390);
  }
  FUN_00489508(&local_70,0x30,0x30,DAT_0095e388,plVar9[3]);
  uStack_48 = uStack_48 & 0xffffffffffffff;
  local_bc = (float)FUN_007a5040(local_98 + 8);
  fStack_b8 = param_2;
  local_b4 = param_3;
  if (((((ABS(local_bc) != INFINITY) && (!NAN(ABS(local_bc)))) && (ABS(param_2) != INFINITY)) &&
      ((!NAN(ABS(param_2)) && (ABS(param_3) != INFINITY)))) && (!NAN(ABS(param_3)))) {
    uVar3 = FUN_00635e14(8,&local_bc,&local_b0,local_7c,&local_70,0);
    FUN_00828d90(&DAT_0095f978);
    lVar5 = FUN_004a2cf8(&DAT_0095f950,&local_98);
    if (lVar5 == 0) {
      local_88 = &local_98;
      lVar5 = FUN_004a2e0c(&DAT_0095f950,&local_98,&DAT_0017b004,&local_88,&uStack_89);
      *(undefined4 *)(lVar5 + 0x18) = uVar3;
    }
    else {
      FUN_00635d68(*(undefined4 *)(lVar5 + 0x18));
      *(undefined4 *)(lVar5 + 0x18) = uVar3;
    }
    FUN_00828dbc(&DAT_0095f978);
  }
  goto LAB_00489444;
}


/* ELF VA 0x00389508 | FUN_00489508 */

void FUN_00489508(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                    /* catch() { ... } // from try @ 00489614 with catch @ 00489580 */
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


/* ELF VA 0x003895b4 | FUN_004895b4 */

void FUN_004895b4(undefined8 param_1)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  undefined8 local_48;
  void *local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = param_1;
  FUN_006c4554();
  FUN_00828d90(&DAT_0095f978);
  lVar2 = FUN_004a2cf8(&DAT_0095f950,&local_48);
  if (lVar2 != 0) {
                    /* try { // try from 00489604 to 00589613 has its CatchHandler @ 00489640 */
    FUN_00635d68(*(undefined4 *)(lVar2 + 0x18));
                    /* try { // try from 00489614 to 0058966b has its CatchHandler @ 00489580 */
    FUN_004a3348(local_40,&DAT_0095f950,lVar2);
    __ptr = local_40[0];
    local_40[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  FUN_00828dbc(&DAT_0095f978);
                    /* catch() { ... } // from try @ 00489604 with catch @ 00489640 */
  (*DAT_0095de30)(local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00389698 | FUN_00489698 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00489698(void)

{
  size_t sVar1;
  undefined2 uVar2;
  long lVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  size_t sVar18;
  char *pcVar19;
  ulong *puVar20;
  long lVar21;
  undefined8 uVar22;
  char *pcVar23;
  char *pcVar24;
  void *pvVar25;
  ulong local_110;
  size_t local_108;
  void *local_100;
  byte local_f8 [8];
  ulong local_f0;
  void *local_e8;
  ulong local_e0;
  size_t sStack_d8;
  char *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  void *local_a8;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_0040c1c4();
  if ((DAT_0095e014 == '\x02') &&
     ((iVar6 = FUN_004a4ab4(), DAT_0095e048 == 0 || (2999 < (uint)(iVar6 - DAT_0095e048))))) {
    DAT_0095e048 = iVar6;
    if ((DAT_0095e018 & 1) == 0) {
      FUN_00491974();
    }
    else {
      FUN_0047da80();
                    /* try { // try from 00489940 to 0058994f has its CatchHandler @ 0048997c */
    }
  }
                    /* catch() { ... } // from try @ 00489950 with catch @ 004898bc */
  if (((DAT_00950010 & 1) != 0) && (iVar6 = FUN_0032ef08(), iVar6 != 0xe)) {
    FUN_003cc83c();
  }
  FUN_0047bd5c();
  lVar16 = DAT_0095fff0;
  if (((DAT_0095e3a8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e3a8), iVar6 != 0)) {
    FUN_00495fe8();
    DAT_0095e3a0 = FUN_0049606c(&DAT_0095f090);
    FUN_00850a04(&DAT_0095e3a8);
  }
  lVar15 = FUN_007a715c(DAT_0095e3a0);
  lVar21 = DAT_0095fff0;
  if (((DAT_0095e3c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e3c0), iVar6 != 0)) {
    FUN_004960c4();
    DAT_0095e3b8 = FUN_00496148(&DAT_0095f0a0);
    FUN_00850a04(&DAT_0095e3c0);
  }
  pcVar19 = (char *)(lVar15 + lVar16);
  lVar16 = FUN_007a715c(DAT_0095e3b8);
  uVar2 = *(undefined2 *)(lVar16 + lVar21);
  uVar7 = FUN_0032ef08();
  FUN_003ffb54(pcVar19,uVar2,uVar7);
  if ((pcVar19 == (char *)0x0) || (*pcVar19 == '\0')) {
    FUN_003c87e0(0);
    FUN_00350248(0);
    FUN_00828d90(&DAT_0095f9a0);
    if (((ushort)DAT_0095f590 & 1) == 0) {
      DAT_0095f590._0_2_ = 0;
    }
    else {
      *DAT_0095f5a0 = 0;
      DAT_0095f598 = 0;
    }
    FUN_00828dbc(&DAT_0095f9a0);
    FUN_0048a5d0(0,0);
    sVar18 = FUN_0048acc0();
    DAT_00943f08 = 0;
    if (*(long *)(lVar3 + 0x28) == local_68) goto LAB_00489874;
    goto LAB_0048a558;
  }
  if ((DAT_0095dfec == 0) &&
     ((DAT_0095e03c == 0 || (iVar6 = FUN_004a4ab4(), 0x270 < (uint)(iVar6 - DAT_0095e03c) >> 3)))) {
    DAT_0095e03c = FUN_004a4ab4();
    bVar5 = FUN_003024fc();
    DAT_0095dfec = bVar5 & 1;
    if (((bVar5 & 1) == 0) && ((DAT_0095dfed & 1) == 0)) {
      DAT_0095dfed = 1;
    }
  }
  uVar8 = FUN_0039df04();
  uVar9 = FUN_0039df28(pcVar19,uVar2);
  uVar14 = uVar9 & 1;
  uVar10 = FUN_0039e04c(pcVar19,uVar2);
  if (((uVar8 & 1) == 0) && ((uVar9 & 1) == 0)) {
    uVar17 = FUN_0039e2fc(pcVar19,uVar2);
    if ((uVar17 & 1) == 0) {
                    /* try { // try from 00489950 to 005899a7 has its CatchHandler @ 004898bc */
      uVar12 = FUN_003993b4(pcVar19,uVar2);
      uVar11 = FUN_003c87e0(uVar12 & 1);
      if ((uVar12 & 1) == 0) goto LAB_00489978;
    }
    else {
      uVar11 = FUN_003c87e0(1);
    }
LAB_00489964:
    if (((uVar8 & uVar11 & 1) != 0) && (iVar6 = FUN_003c257c(), iVar6 == 2)) goto LAB_00489978;
    FUN_0048acc0();
    sVar18 = strlen(pcVar19);
    if (0xffffffffffffffef < sVar18) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_e0);
      }
      goto LAB_0048a558;
    }
    if (sVar18 < 0x17) {
      pcVar24 = (char *)((ulong)&local_e0 | 1);
      local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar18 << 1));
      if (sVar18 != 0) goto LAB_00489a44;
    }
    else {
      pcVar24 = (char *)FUN_0086ab34((sVar18 | 0xf) + 1);
      local_e0 = (sVar18 | 0xf) + 2;
      sStack_d8 = sVar18;
      local_d0 = pcVar24;
LAB_00489a44:
      memmove(pcVar24,pcVar19,sVar18);
    }
    pcVar24[sVar18] = '\0';
    puVar20 = (ulong *)FUN_00826470(&local_e0,&DAT_001727fb);
    local_b0 = (void *)puVar20[2];
    uStack_b8 = puVar20[1];
    local_c0 = *puVar20;
    puVar20[1] = 0;
    puVar20[2] = 0;
    *puVar20 = 0;
    FUN_00826f38(local_f8,uVar2);
    uVar17 = (ulong)(local_f8[0] >> 1);
    pvVar25 = (void *)((ulong)local_f8 | 1);
    if ((local_f8[0] & 1) != 0) {
      uVar17 = local_f0;
      pvVar25 = local_e8;
    }
    puVar20 = (ulong *)FUN_0081b7f0(&local_c0,pvVar25,uVar17);
    uStack_88 = puVar20[1];
    local_90 = *puVar20;
    local_80 = (void *)puVar20[2];
    puVar20[1] = 0;
    puVar20[2] = 0;
    *puVar20 = 0;
    FUN_0032ef08();
    if ((uVar8 & 1) == 0) {
      pcVar19 = &DAT_0016ef08;
    }
    else {
      pcVar19 = (char *)FUN_003c3660();
    }
    sVar18 = strlen(pcVar19);
    if (0xffffffffffffffef < sVar18) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_110);
      }
      goto LAB_0048a558;
    }
    if (sVar18 < 0x17) {
      pvVar25 = (void *)((ulong)&local_110 | 1);
      local_110 = CONCAT71(local_110._1_7_,(char)((int)sVar18 << 1));
      if (sVar18 != 0) goto LAB_00489b3c;
    }
    else {
      uVar17 = (sVar18 | 0xf) + 1;
      pvVar25 = (void *)FUN_0086ab34(uVar17);
      local_110 = uVar17 | 1;
      local_108 = sVar18;
      local_100 = pvVar25;
LAB_00489b3c:
      memmove(pvVar25,pcVar19,sVar18);
    }
    *(undefined1 *)((long)pvVar25 + sVar18) = 0;
    FUN_0048af38(&local_90,&local_110);
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    if ((local_f8[0] & 1) != 0) {
      free(local_e8);
    }
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    FUN_0032efc4();
LAB_00489b90:
    sVar18 = 0;
  }
  else {
    uVar11 = FUN_003c87e0(uVar14);
    if ((uVar9 & 1) != 0) goto LAB_00489964;
LAB_00489978:
                    /* catch() { ... } // from try @ 00489940 with catch @ 0048997c */
    sVar18 = FUN_0048a5d0(pcVar19,uVar2);
    uVar11 = (uint)sVar18 & 0xff;
    if (uVar11 == 2) goto LAB_00489b90;
    if (uVar11 == 1) {
      lVar16 = FUN_00823060();
      if ((DAT_0095e0a0 != 0) && (lVar16 - DAT_0095e0a0 < 0x6fc23ac01)) goto LAB_00489b90;
      if (((DAT_0095e480 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e480), iVar6 != 0)) {
        FUN_004972ac();
        if (DAT_0095dfde != '\0') {
          DAT_0095df40 = DAT_0095df40 ^ 0xbd9d2bff15df8f13;
          DAT_0095df48 = DAT_0095df48 ^ 0xbd9d2bff15df8f13;
          DAT_0095df50 = DAT_0095df50 ^ 0xbd9d2bff15df8f13;
          DAT_0095df58 = DAT_0095df58 ^ 0xbd9d2bff15df8f13;
          DAT_0095df68 = DAT_0095df68 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfd8 = DAT_0095dfd8 ^ 0x13;
          DAT_0095df60 = DAT_0095df60 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfd9 = DAT_0095dfd9 ^ 0x8f;
          DAT_0095dfda = DAT_0095dfda ^ 0xdf;
          DAT_0095df78 = DAT_0095df78 ^ 0xbd9d2bff15df8f13;
          DAT_0095df70 = DAT_0095df70 ^ 0xbd9d2bff15df8f13;
          DAT_0095df80 = DAT_0095df80 ^ 0xbd9d2bff15df8f13;
          DAT_0095df88 = DAT_0095df88 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfdb = DAT_0095dfdb ^ 0x15;
          DAT_0095dfdc = ~DAT_0095dfdc;
          DAT_0095df90 = DAT_0095df90 ^ 0xbd9d2bff15df8f13;
          DAT_0095df98 = DAT_0095df98 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfde = '\0';
          DAT_0095dfdd = DAT_0095dfdd ^ 0x2b;
          DAT_0095dfa0 = DAT_0095dfa0 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfa8 = DAT_0095dfa8 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfb0 = DAT_0095dfb0 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfb8 = DAT_0095dfb8 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfc0 = DAT_0095dfc0 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfc8 = DAT_0095dfc8 ^ 0xbd9d2bff15df8f13;
          DAT_0095dfd0 = DAT_0095dfd0 ^ 0xbd9d2bff15df8f13;
        }
        DAT_0095e478 = &DAT_0095df40;
        FUN_00850a04(&DAT_0095e480);
      }
      FUN_003f7670(DAT_0095e478);
      sVar18 = 0;
      DAT_0095e0a0 = lVar16;
    }
    else {
      if ((DAT_0095e008 & 1) == 0) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
LAB_00489874:
                    /* WARNING: Could not recover jumptable at 0x00489894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_0095de38)();
          return;
        }
        goto LAB_0048a558;
      }
      if ((uVar9 & 1) == 0 && (uVar10 & 1) == 0) {
        uVar9 = FUN_004027a8();
      }
      else {
        uVar9 = 1;
      }
      FUN_00350248(uVar9 & 1);
      sVar18 = strlen(pcVar19);
      if (0xffffffffffffffef < sVar18) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_c0);
        }
        goto LAB_0048a558;
      }
      if (sVar18 < 0x17) {
        pvVar25 = (void *)((ulong)&local_c0 | 1);
        local_c0 = CONCAT71(local_c0._1_7_,(char)((int)sVar18 << 1));
        if (sVar18 != 0) goto LAB_00489ca4;
      }
      else {
        pvVar25 = (void *)FUN_0086ab34((sVar18 | 0xf) + 1);
        local_c0 = (sVar18 | 0xf) + 2;
        uStack_b8 = sVar18;
        local_b0 = pvVar25;
LAB_00489ca4:
        memmove(pvVar25,pcVar19,sVar18);
      }
      *(undefined1 *)((long)pvVar25 + sVar18) = 0;
                    /* try { // try from 00489cb8 to 00589cc7 has its CatchHandler @ 00489cf4 */
      if (((DAT_0095e498 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e498), iVar6 != 0)) {
        FUN_00497378();
                    /* catch() { ... } // from try @ 0048a388 with catch @ 0048a2f4 */
        if (DAT_0095e02e != '\0') {
          DAT_0095e02e = '\0';
          DAT_0095e02c._0_1_ = (byte)DAT_0095e02c ^ 0xe5;
          DAT_0095e02c._1_1_ = DAT_0095e02c._1_1_ ^ 0xf3;
        }
        DAT_0095e490 = &DAT_0095e02c;
        FUN_00850a04(&DAT_0095e498);
      }
                    /* try { // try from 00489cc8 to 00589d1f has its CatchHandler @ 00489c34 */
      puVar20 = (ulong *)FUN_00826470(&local_c0,DAT_0095e490);
      local_80 = (void *)puVar20[2];
      uStack_88 = puVar20[1];
      local_90 = *puVar20;
      puVar20[1] = 0;
      puVar20[2] = 0;
      *puVar20 = 0;
                    /* catch() { ... } // from try @ 00489cb8 with catch @ 00489cf4 */
      FUN_00826f38(local_f8,uVar2);
      uVar17 = (ulong)(local_f8[0] >> 1);
      pvVar25 = (void *)((ulong)local_f8 | 1);
      if ((local_f8[0] & 1) != 0) {
        uVar17 = local_f0;
        pvVar25 = local_e8;
      }
      puVar20 = (ulong *)FUN_0081b7f0(&local_90,pvVar25,uVar17);
      local_d0 = (char *)puVar20[2];
      sStack_d8 = puVar20[1];
      local_e0 = *puVar20;
      puVar20[1] = 0;
      puVar20[2] = 0;
      *puVar20 = 0;
      if ((local_f8[0] & 1) != 0) {
        free(local_e8);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if (((DAT_0095e0a8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e0a8), iVar6 != 0)) {
        _DAT_0095f5c0 = 0;
        DAT_0095f5c8 = 0;
        DAT_0095f5d0 = (void *)0x0;
        __cxa_atexit(FUN_0081b9a0,&DAT_0095f5c0,&PTR_LOOP_008764b0);
        FUN_00850a04(&DAT_0095e0a8);
      }
      iVar6 = FUN_0032ef08();
      FUN_003944c0(&local_90);
      uVar17 = (ulong)(DAT_0095f5c0 >> 1);
      sVar18 = uVar17;
      if ((_DAT_0095f5c0 & 1) != 0) {
        sVar18 = DAT_0095f5c8;
      }
      sVar1 = local_e0 >> 1 & 0x7f;
      if ((local_e0 & 1) != 0) {
        sVar1 = sStack_d8;
      }
      if (sVar18 == sVar1) {
        pcVar24 = (char *)((ulong)&local_e0 | 1);
        if ((local_e0 & 1) != 0) {
          pcVar24 = local_d0;
        }
        if ((_DAT_0095f5c0 & 1) == 0) {
          if (1 < DAT_0095f5c0) {
            pcVar23 = &DAT_0095f5c1;
            do {
              if (*pcVar23 != *pcVar24) goto LAB_00489e8c;
              uVar17 = uVar17 - 1;
              pcVar23 = pcVar23 + 1;
              pcVar24 = pcVar24 + 1;
            } while (uVar17 != 0);
          }
        }
        else {
          iVar13 = memcmp(DAT_0095f5d0,pcVar24,DAT_0095f5c8);
          if (iVar13 != 0) goto LAB_00489e8c;
        }
        if ((((DAT_008835d4 != (uVar8 & 1)) || (DAT_008835d8 != uVar14)) || (DAT_008835dc != iVar6))
           || (DAT_008835e0 != (byte)local_90)) goto LAB_00489e8c;
      }
      else {
LAB_00489e8c:
        FUN_00826250(&DAT_0095f5c0,&local_e0);
        DAT_008835d4 = uVar8 & 1;
        DAT_008835e0 = (uint)(byte)local_90;
        DAT_008835d8 = uVar14;
        DAT_008835dc = iVar6;
      }
      if ((uVar8 & 1) == 0) {
        FUN_0048acc0();
        DAT_00943f08 = (char)uVar14;
                    /* catch() { ... } // from try @ 0048a028 with catch @ 00489f94 */
        bVar5 = FUN_0032f08c();
        if (((bVar5 & DAT_0095ffd8 != 0) == 1) &&
           (lVar16 = FUN_00376c98(), *(int *)(lVar16 + 0x10) != 0)) {
          lVar21 = FUN_00376ca0(DAT_0095ffd8);
          lVar16 = DAT_0095ffd8;
          *(undefined4 *)(lVar21 + 0x10) = 0;
          FUN_00376c98(lVar16);
          FUN_0047a114();
          FUN_0040d33c();
          FUN_0040d244();
        }
        sVar18 = (*DAT_0095de38)();
      }
      else {
        uVar8 = FUN_0032f08c();
        DAT_00943f08 = (char)uVar14;
        uVar14 = FUN_0032f08c();
        if (((uVar8 | uVar14 ^ 0xffffffff) & 1) == 0) {
          if ((DAT_0095ffd8 != 0) && (lVar16 = FUN_00376c98(), *(int *)(lVar16 + 0x10) != 0)) {
            lVar21 = FUN_00376ca0(DAT_0095ffd8);
            lVar16 = DAT_0095ffd8;
            *(undefined4 *)(lVar21 + 0x10) = 0;
            FUN_00376c98(lVar16);
            FUN_0047a114();
            FUN_0040d33c();
            FUN_0040d244();
          }
          FUN_0048b374();
          FUN_003f7670();
        }
        if ((uVar10 & 1) == 0) {
          FUN_0048a55c();
          FUN_0048acc0();
LAB_0048a008:
          sVar18 = (*DAT_0095de38)();
        }
        else {
          uVar7 = FUN_0032ef08();
          FUN_0048b468(&local_e0,uVar7);
          if ((DAT_0095ffd8 == 0) || (lVar16 = FUN_00376c98(), *(int *)(lVar16 + 0xd8) == 0)) {
                    /* try { // try from 0048a018 to 0058a027 has its CatchHandler @ 0048a054 */
            uVar22 = FUN_0048b618();
            FUN_002c318c(&local_c0,uVar22);
                    /* try { // try from 0048a028 to 0058a07f has its CatchHandler @ 00489f94 */
            FUN_0048af38(&local_e0,&local_c0);
            if ((local_c0 & 1) != 0) {
              free(local_b0);
            }
          }
          else {
            FUN_003944c0(&local_c0);
            cVar4 = (char)local_c0;
            if ((char)local_c0 == '\x01') {
              FUN_0048a55c();
              uVar17 = FUN_0032f074(uVar7);
              if ((uVar17 & 1) != 0) {
                FUN_0048b74c(pcVar19,uVar2);
              }
            }
            else {
              FUN_00394558(local_f8,&local_c0);
                    /* catch() { ... } // from try @ 0048a018 with catch @ 0048a054 */
              FUN_0048af38(&local_e0,local_f8);
              if ((local_f8[0] & 1) != 0) {
                free(local_e8);
              }
            }
            if ((uStack_b8 & 1) != 0) {
              free(local_a8);
            }
            if (cVar4 == '\x01') goto LAB_0048a008;
          }
          sVar18 = 0;
        }
      }
      if ((uStack_88 & 1) != 0) {
        free(local_78);
      }
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0048a558:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar18);
}


/* ELF VA 0x0038a55c | FUN_0048a55c */

void FUN_0048a55c(void)

{
  FUN_00828d90(&DAT_0095f9a0);
  if (((ushort)DAT_0095f590 & 1) == 0) {
    DAT_0095f590._0_2_ = 0;
    FUN_00828dbc(&DAT_0095f9a0);
    return;
  }
  *DAT_0095f5a0 = 0;
  DAT_0095f598 = 0;
  FUN_00828dbc(&DAT_0095f9a0);
  return;
}


/* ELF VA 0x0038a5d0 | FUN_0048a5d0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0048a5d0(char *param_1,short param_2)

{
  size_t sVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  ulong *puVar12;
  char *pcVar13;
  char *pcVar14;
  ulong uVar15;
  size_t __n;
  size_t sVar16;
  void *pvVar17;
  char cVar18;
  pthread_t local_d0;
  ulong local_c8;
  void *local_c0;
  ulong *local_b8;
  size_t local_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  size_t sStack_78;
  char *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 0048a67c with catch @ 0048a5f0 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar9 = FUN_007a7b18();
  if ((uVar9 & 1) == 0) {
    if (((param_1 == (char *)0x0) || (param_2 == 0)) || (*param_1 == '\0')) {
      FUN_00828d90(&DAT_0095f9c8);
      if (((ushort)DAT_0095f5a8 & 1) == 0) {
        DAT_0095f5a8._0_2_ = 0;
      }
      else {
        *DAT_0095f5b8 = 0;
        DAT_0095f5b0 = 0;
      }
      DAT_0095e3d0 = 0;
      FUN_00828d90(&DAT_0095fdcc);
      DAT_0095fe10 = '\0';
      FUN_00828dbc(&DAT_0095fdcc);
      FUN_00828dbc(&DAT_0095f9c8);
      sVar10 = 0;
    }
    else {
      local_80 = 0;
      sStack_78 = 0;
      local_70 = (char *)0x0;
      FUN_00828d90(&DAT_0095fdcc);
      cVar18 = DAT_0095fe10;
      cVar4 = DAT_0095fdf6;
      cVar3 = DAT_0095fdf5;
      if (DAT_0095fdf4 == '\0') {
        FUN_00828dbc(&DAT_0095fdcc);
      }
      else {
        DAT_0095fdf4 = '\0';
        DAT_0095fe10 = '\x01';
                    /* try { // try from 0048a66c to 0058a67b has its CatchHandler @ 0048a6a8 */
        FUN_00826250(&local_80,&DAT_0095fdf8);
        cVar18 = DAT_0095fe10;
                    /* try { // try from 0048a67c to 0058a6d3 has its CatchHandler @ 0048a5f0 */
        FUN_00828dbc(&DAT_0095fdcc);
        if ((cVar3 == '\0') && (bVar6 = FUN_007a7b18(), (cVar4 == '\0' & (bVar6 ^ 1)) == 0)) {
          FUN_0049619c(&local_80);
                    /* catch() { ... } // from try @ 0048a66c with catch @ 0048a6a8 */
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
          goto LAB_0048a610;
        }
      }
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      lVar11 = FUN_00823060();
      sVar10 = strlen(param_1);
      if (0xffffffffffffffef < sVar10) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_b8);
        }
        goto LAB_0048acbc;
      }
      if (sVar10 < 0x17) {
        pvVar17 = (void *)((ulong)&local_b8 | 1);
        local_b8 = (ulong *)CONCAT71(local_b8._1_7_,(char)((int)sVar10 << 1));
        if (sVar10 != 0) goto LAB_0048a7d0;
      }
      else {
        pvVar17 = (void *)FUN_0086ab34((sVar10 | 0xf) + 1);
        local_b8 = (ulong *)((sVar10 | 0xf) + 2);
        local_b0 = sVar10;
        local_a8 = pvVar17;
LAB_0048a7d0:
        memcpy(pvVar17,param_1,sVar10);
      }
      *(undefined1 *)((long)pvVar17 + sVar10) = 0;
      if (((DAT_0095e410 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0095e410), iVar7 != 0)) {
        FUN_004967a4();
        if (DAT_0095e026 != '\0') {
          DAT_0095e026 = '\0';
          DAT_0095e024._0_1_ = (byte)DAT_0095e024 ^ 0x7f;
          DAT_0095e024._1_1_ = DAT_0095e024._1_1_ ^ 0x29;
        }
        DAT_0095e408 = &DAT_0095e024;
        FUN_00850a04(&DAT_0095e410);
      }
      puVar12 = (ulong *)FUN_00826470(&local_b8,DAT_0095e408);
      local_90 = (void *)puVar12[2];
      uStack_98 = puVar12[1];
      local_a0 = *puVar12;
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      FUN_00826f38(&local_d0,param_2);
      uVar9 = (ulong)((byte)local_d0 >> 1);
      pvVar17 = (void *)((ulong)&local_d0 | 1);
      if (((byte)local_d0 & 1) != 0) {
        uVar9 = local_c8;
        pvVar17 = local_c0;
      }
      puVar12 = (ulong *)FUN_0081b7f0(&local_a0,pvVar17,uVar9);
      local_70 = (char *)puVar12[2];
      sStack_78 = puVar12[1];
      local_80 = *puVar12;
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      if (((byte)local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if (((ulong)local_b8 & 1) != 0) {
        free(local_a8);
      }
      FUN_00828d90(&DAT_0095f9c8);
      uVar9 = local_80;
      __n = DAT_0095f5b0;
      bVar6 = (byte)DAT_0095f5a8;
      sVar16 = (size_t)((byte)DAT_0095f5a8 >> 1);
      sVar10 = sVar16;
      if (((ushort)DAT_0095f5a8 & 1) != 0) {
        sVar10 = DAT_0095f5b0;
      }
      sVar1 = local_80 >> 1 & 0x7f;
      if ((local_80 & 1) != 0) {
        sVar1 = sStack_78;
      }
      if (sVar10 == sVar1) {
        pcVar13 = (char *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pcVar13 = local_70;
        }
        if (((ushort)DAT_0095f5a8 & 1) == 0) {
          if (1 < (byte)DAT_0095f5a8) {
            pcVar14 = (char *)((long)&DAT_0095f5a8 + 1);
            uVar15 = sVar16;
            do {
              if (*pcVar14 != *pcVar13) goto LAB_0048a964;
              uVar15 = uVar15 - 1;
              pcVar14 = pcVar14 + 1;
              pcVar13 = pcVar13 + 1;
            } while (uVar15 != 0);
          }
                    /* catch() { ... } // from try @ 0048a9ac with catch @ 0048a918 */
          bVar5 = cVar18 != '\0';
        }
        else {
          iVar7 = memcmp(DAT_0095f5b8,pcVar13,DAT_0095f5b0);
          bVar5 = cVar18 != '\0';
          if (iVar7 != 0) goto LAB_0048a964;
        }
      }
      else {
LAB_0048a964:
        FUN_00828d90(&DAT_0095fdcc);
        DAT_0095fe10 = '\0';
        DAT_0095fdf4 = '\0';
        FUN_00828dbc(&DAT_0095fdcc);
        bVar5 = false;
        sVar16 = (size_t)((byte)DAT_0095f5a8 >> 1);
        __n = DAT_0095f5b0;
        bVar6 = (byte)DAT_0095f5a8;
      }
      sVar10 = sVar16;
      if ((bVar6 & 1) != 0) {
        sVar10 = __n;
      }
                    /* try { // try from 0048a99c to 0058a9ab has its CatchHandler @ 0048a9d8 */
      if (sVar10 == sVar1) {
                    /* try { // try from 0048a9ac to 0058aa03 has its CatchHandler @ 0048a918 */
        pcVar13 = (char *)((ulong)&local_80 | 1);
        if ((uVar9 & 1) != 0) {
          pcVar13 = local_70;
        }
        if ((bVar6 & 1) == 0) {
          if (1 < bVar6) {
            pcVar14 = (char *)((long)&DAT_0095f5a8 + 1);
            do {
                    /* catch() { ... } // from try @ 0048a99c with catch @ 0048a9d8 */
              if (*pcVar14 != *pcVar13) goto LAB_0048aa24;
              sVar16 = sVar16 - 1;
              pcVar14 = pcVar14 + 1;
              pcVar13 = pcVar13 + 1;
            } while (sVar16 != 0);
          }
        }
        else {
          iVar7 = memcmp(DAT_0095f5b8,pcVar13,__n);
          if (iVar7 != 0) goto LAB_0048aa24;
        }
        if ((DAT_0095e3d0 == 0) || (4999999999 < lVar11 - DAT_0095e3d0)) goto LAB_0048aa24;
      }
      else {
LAB_0048aa24:
        FUN_00826250(&DAT_0095f5a8,&local_80);
        DAT_0095e3d0 = lVar11;
        iVar7 = FUN_0086d0c0(0,1,&DAT_0095fdc8);
        if (iVar7 == 0) {
          uVar9 = FUN_0086ab34(8);
          FUN_008292c4();
          local_a0 = uVar9;
          local_b8 = (ulong *)FUN_0086ab34(8);
          local_a0 = 0;
          *local_b8 = uVar9;
          uVar8 = pthread_create(&local_d0,(pthread_attr_t *)0x0,FUN_00496834,local_b8);
          sVar10 = (size_t)uVar8;
          if (uVar8 != 0) {
            if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_008284f4(sVar10,"thread constructor failed");
            }
            goto LAB_0048acbc;
          }
          FUN_00829068(&local_d0);
          FUN_00828ffc(&local_d0);
        }
      }
      FUN_00828dbc(&DAT_0095f9c8);
      uVar9 = FUN_007a7b18();
      uVar8 = 0;
      if (!bVar5) {
        uVar8 = 2;
      }
      if ((uVar9 & 1) != 0) {
        uVar8 = 1;
      }
      sVar10 = (size_t)uVar8;
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
    }
  }
  else {
LAB_0048a610:
    sVar10 = 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_0048acbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar10);
}


/* ELF VA 0x0038acc0 | FUN_0048acc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048acc0(void)

{
  ulong uVar1;
  size_t sVar2;
  undefined1 *puVar3;
  size_t __n;
  
  FUN_00828d90(&DAT_0095f9a0);
  uVar1 = (ulong)(DAT_0095f500 >> 1);
  if ((_DAT_0095f500 & 1) != 0) {
    uVar1 = DAT_0095f508;
  }
  if (uVar1 == 0) {
    __n = (size_t)((byte)DAT_0095f4e8 >> 1);
    sVar2 = __n;
    if ((DAT_0095f4e8 & 1) != 0) {
      sVar2 = DAT_0095f4f0;
    }
    if (sVar2 == 0) {
      sVar2 = (ulong)(DAT_0095f530 >> 1);
      if ((_DAT_0095f530 & 1) != 0) {
        sVar2 = DAT_0095f538;
      }
      if (((sVar2 == 0) && ((DAT_0095e001 & 1) == 0)) && (DAT_0095e001._1_1_ == '\0'))
      goto LAB_0048ad54;
    }
  }
  else {
    __n = (size_t)((byte)DAT_0095f4e8 >> 1);
  }
  DAT_0095e3f0 = DAT_0095e3f0 + 1;
LAB_0048ad54:
  if ((DAT_0095f4e8 & 1) != 0) {
    __n = DAT_0095f4f0;
  }
  if (0 < (long)__n) {
    puVar3 = DAT_0095f4f8;
    if ((DAT_0095f4e8 & 1) == 0) {
      puVar3 = (undefined1 *)((long)&DAT_0095f4e8 + 1);
    }
    memset(puVar3,0,__n);
  }
  if (((byte)DAT_0095f4e8 & 1) == 0) {
    DAT_0095f4e8 = 0;
  }
  else {
    *DAT_0095f4f8 = 0;
    DAT_0095f4f0 = 0;
  }
  sVar2 = (ulong)(DAT_0095f530 >> 1);
  if ((_DAT_0095f530 & 1) != 0) {
    sVar2 = DAT_0095f538;
  }
  if (0 < (long)sVar2) {
    puVar3 = DAT_0095f540;
    if ((_DAT_0095f530 & 1) == 0) {
      puVar3 = &DAT_0095f531;
    }
    memset(puVar3,0,sVar2);
  }
  if ((DAT_0095f530 & 1) == 0) {
    _DAT_0095f530 = 0;
  }
  else {
    *DAT_0095f540 = 0;
    DAT_0095f538 = 0;
  }
  if ((_DAT_0095f548 & 1) == 0) {
    _DAT_0095f548 = 0;
  }
  else {
    *DAT_0095f558 = 0;
    DAT_0095f550 = 0;
  }
  if ((_DAT_0095f560 & 1) == 0) {
    _DAT_0095f560 = 0;
  }
  else {
    *DAT_0095f570 = 0;
    DAT_0095f568 = 0;
  }
  if ((_DAT_0095f500 & 1) == 0) {
    _DAT_0095f500 = 0;
  }
  else {
    *DAT_0095f510 = 0;
    DAT_0095f508 = 0;
  }
  if ((DAT_0095f518 & 1) == 0) {
    DAT_0095f518 = 0;
  }
  else {
    *DAT_0095f528 = 0;
    DAT_0095f520 = 0;
  }
  DAT_0095e001 = 0;
  DAT_0095e050 = 0;
  DAT_0095e400 = 0;
  DAT_0095e3f8 = 0;
  if ((_DAT_0095f578 & 1) == 0) {
    _DAT_0095f578 = 0;
  }
  else {
    *DAT_0095f588 = 0;
    DAT_0095f580 = 0;
  }
  DAT_0095e054 = 0;
  DAT_008835d0 = 1;
  FUN_00828dbc(&DAT_0095f9a0);
  return;
}


/* ELF VA 0x0038af38 | FUN_0048af38 */

/* WARNING: Removing unreachable block (ram,0x0048afe0) */

void FUN_0048af38(byte *param_1,byte *param_2)

{
  size_t sVar1;
  byte bVar2;
  long lVar3;
  void *__dest;
  ulong uVar4;
  int iVar5;
  size_t sVar6;
  ulong *puVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined8 extraout_x1;
  byte *pbVar10;
  ulong uVar11;
  char *pcVar12;
  ulong local_b0;
  size_t sStack_a8;
  char *local_a0;
  ulong local_90;
  ulong local_88;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (((DAT_0095e450 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e450), iVar5 != 0)) {
    FUN_00497138();
    if (DAT_0095e02a != '\0') {
      DAT_0095e02a = '\0';
      DAT_0095e028._0_1_ = (byte)DAT_0095e028 ^ 0xa3;
      DAT_0095e028._1_1_ = DAT_0095e028._1_1_ ^ 0x49;
    }
    DAT_0095e448 = (char *)&DAT_0095e028;
    FUN_00850a04(&DAT_0095e450);
  }
  pcVar9 = DAT_0095e448;
  bVar2 = *param_1;
  sVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  sVar6 = strlen(DAT_0095e448);
  uVar11 = sVar1 + sVar6;
  if (0xffffffffffffffef < uVar11) {
                    /* try { // try from 0048b2b8 to 0058b2c7 has its CatchHandler @ 0048b2f4 */
    if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_90);
    }
    goto LAB_0048b370;
  }
  if (uVar11 < 0x17) {
    local_88 = 0;
    local_80 = (void *)0x0;
    local_90 = (ulong)(byte)(((uint)uVar11 & 0xff) << 1);
    __dest = (void *)((ulong)&local_90 | 1);
  }
  else {
    local_80 = (void *)FUN_0086ab34((uVar11 | 0xf) + 1);
    local_90 = (uVar11 | 0xf) + 2;
    local_88 = uVar11;
    __dest = (void *)((ulong)&local_90 | 1);
    if ((local_90 & 1) != 0) {
      __dest = local_80;
    }
  }
  if (sVar1 != 0) {
    pbVar10 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar10 = param_1 + 1;
    }
    memmove(__dest,pbVar10,sVar1);
  }
  if (sVar6 != 0) {
    memmove((void *)((long)__dest + sVar1),pcVar9,sVar6);
  }
  bVar2 = *param_2;
  uVar11 = *(ulong *)(param_2 + 8);
  pbVar10 = *(byte **)(param_2 + 0x10);
  *(undefined1 *)((long)((long)__dest + sVar1) + sVar6) = 0;
  if ((bVar2 & 1) == 0) {
    pbVar10 = param_2 + 1;
    uVar11 = (ulong)(bVar2 >> 1);
  }
  puVar7 = (ulong *)FUN_0081b7f0(&local_90,pbVar10,uVar11);
  local_a0 = (char *)puVar7[2];
  sStack_a8 = puVar7[1];
  local_b0 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  FUN_00828d90(&DAT_0095f9a0);
  uVar4 = local_b0;
  uVar11 = (ulong)((byte)DAT_0095f590 >> 1);
  sVar1 = uVar11;
  if (((byte)DAT_0095f590 & 1) != 0) {
    sVar1 = DAT_0095f598;
  }
  sVar6 = local_b0 >> 1 & 0x7f;
  if ((local_b0 & 1) != 0) {
    sVar6 = sStack_a8;
  }
  if (sVar1 == sVar6) {
    pcVar9 = (char *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      pcVar9 = local_a0;
    }
    if (((byte)DAT_0095f590 & 1) == 0) {
      if (1 < (byte)DAT_0095f590) {
        pcVar12 = (char *)((long)&DAT_0095f590 + 1);
        do {
          if (*pcVar12 != *pcVar9) goto LAB_0048b164;
          uVar11 = uVar11 - 1;
          pcVar12 = pcVar12 + 1;
          pcVar9 = pcVar9 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar5 = memcmp(DAT_0095f5a0,pcVar9,DAT_0095f598);
      if (iVar5 != 0) goto LAB_0048b164;
    }
    if (DAT_0095e440 != DAT_0095e3f0) goto LAB_0048b164;
    FUN_00828dbc(&DAT_0095f9a0);
  }
  else {
LAB_0048b164:
    FUN_00826250(&DAT_0095f590,&local_b0);
    DAT_0095e440 = DAT_0095e3f0;
    FUN_00828dbc(&DAT_0095f9a0);
                    /* try { // try from 0048b2c8 to 0058b31f has its CatchHandler @ 0048b234 */
    if (((DAT_0095e468 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e468), iVar5 != 0)) {
      FUN_004971c8();
      DAT_0095e460 = FUN_00497248(&DAT_0095f280);
                    /* catch() { ... } // from try @ 0048b2b8 with catch @ 0048b2f4 */
      FUN_00850a04(&DAT_0095e468);
    }
    pbVar10 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar10 = *(byte **)(param_2 + 0x10);
    }
    FUN_003f7670(DAT_0095e460,pbVar10);
    FUN_003c257c();
    uVar8 = FUN_003c3634();
    pbVar10 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar10 = *(byte **)(param_2 + 0x10);
    }
    __android_log_print(5,"KOLSON_WEAPON","connection blocked: status=%s generation=%llu reason=%s",
                        uVar8,extraout_x1,pbVar10);
    FUN_003944c0(&local_90);
    uVar4 = local_b0;
    if ((local_88 & 1) != 0) {
      free(local_78);
      uVar4 = local_b0;
    }
  }
  if ((uVar4 & 1) != 0) {
    free(local_a0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0048b2c8 with catch @ 0048b234 */
    return;
  }
LAB_0048b370:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038b374 | FUN_0048b374 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0048b374(void)

{
  int iVar1;
  
  if (((DAT_0095e4b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e4b0), iVar1 != 0)) {
    FUN_00497408();
    if (DAT_0095fea2 != '\0') {
      DAT_0095fea2 = '\0';
      _DAT_0095fe20 = _DAT_0095fe20 ^ 0xd7c1a1ab55cff307;
      uRam000000000095fe28 = uRam000000000095fe28 ^ 0xd7c1a1ab55cff307;
      _DAT_0095fe30 = _DAT_0095fe30 ^ 0xd7c1a1ab55cff307;
      uRam000000000095fe38 = uRam000000000095fe38 ^ 0xd7c1a1ab55cff307;
      _DAT_0095fe60 = _DAT_0095fe60 ^ 0xd7c1a1ab55cff307;
      uRam000000000095fe68 = uRam000000000095fe68 ^ 0xd7c1a1ab55cff307;
      DAT_0095fea0._0_1_ = (byte)DAT_0095fea0 ^ 7;
      DAT_0095fea0._1_1_ = DAT_0095fea0._1_1_ ^ 0xf3;
      _DAT_0095fe70 = _DAT_0095fe70 ^ 0xd7c1a1ab55cff307;
      uRam000000000095fe78 = uRam000000000095fe78 ^ 0xd7c1a1ab55cff307;
      _DAT_0095fe40 = _DAT_0095fe40 ^ 0xd7c1a1ab55cff307;
      uRam000000000095fe48 = uRam000000000095fe48 ^ 0xd7c1a1ab55cff307;
      _DAT_0095fe50 = _DAT_0095fe50 ^ 0xd7c1a1ab55cff307;
      uRam000000000095fe58 = uRam000000000095fe58 ^ 0xd7c1a1ab55cff307;
      _DAT_0095fe80 = _DAT_0095fe80 ^ 0xd7c1a1ab55cff307;
      uRam000000000095fe88 = uRam000000000095fe88 ^ 0xd7c1a1ab55cff307;
      _DAT_0095fe90 = _DAT_0095fe90 ^ 0xd7c1a1ab55cff307;
      uRam000000000095fe98 = uRam000000000095fe98 ^ 0xd7c1a1ab55cff307;
    }
    DAT_0095e4a8 = &DAT_0095fe20;
    FUN_00850a04(&DAT_0095e4b0);
    return DAT_0095e4a8;
  }
  return DAT_0095e4a8;
}


/* ELF VA 0x0038b468 | FUN_0048b468 */

void FUN_0048b468(byte *param_1,uint param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *__s2;
  
  FUN_00828d90(&DAT_0095f9a0);
  bVar5 = FUN_0032f074(param_2);
  bVar3 = *param_1;
  uVar7 = (ulong)(DAT_0095f578 >> 1);
  sVar1 = uVar7;
  if ((DAT_0095f578 & 1) != 0) {
    sVar1 = DAT_0095f580;
  }
  sVar2 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    sVar2 = *(size_t *)(param_1 + 8);
  }
  if (sVar1 == sVar2) {
    __s2 = *(byte **)(param_1 + 0x10);
    if ((bVar3 & 1) == 0) {
      __s2 = param_1 + 1;
    }
    if ((DAT_0095f578 & 1) == 0) {
      if (1 < DAT_0095f578) {
        pbVar8 = &DAT_0095f579;
        do {
          if (*pbVar8 != *__s2) goto LAB_0048b554;
          uVar7 = uVar7 - 1;
          pbVar8 = pbVar8 + 1;
          __s2 = __s2 + 1;
        } while (uVar7 != 0);
      }
      bVar4 = (param_2 & 0xfffffffd) == 0xd && DAT_0095e054 == 0xe;
                    /* catch() { ... } // from try @ 0048b5c4 with catch @ 0048b52c */
    }
    else {
      iVar6 = memcmp(DAT_0095f588,__s2,DAT_0095f580);
      bVar4 = (param_2 & 0xfffffffd) == 0xd && DAT_0095e054 == 0xe;
      if (iVar6 != 0) goto LAB_0048b554;
    }
    if ((param_2 < 10) && ((1 << (ulong)(param_2 & 0x1f) & 0x211U) != 0)) {
      DAT_008835d0 = 1;
      goto LAB_0048b5ac;
    }
    if (DAT_008835d0 != 0) {
      bVar4 = true;
    }
    if (!bVar4) goto LAB_0048b5ac;
  }
  else {
LAB_0048b554:
    FUN_00826250(&DAT_0095f578,param_1);
    DAT_008835d0 = (bVar5 ^ 0xff) & 1;
    if ((bVar5 & 1) == 0) goto LAB_0048b5ac;
  }
  FUN_004974c8(param_1,param_2);
LAB_0048b5ac:
  DAT_0095e054 = param_2;
                    /* try { // try from 0048b5b4 to 0058b5c3 has its CatchHandler @ 0048b5f0 */
                    /* try { // try from 0048b5c4 to 0058b61b has its CatchHandler @ 0048b52c */
  FUN_00828dbc(&DAT_0095f9a0);
  return;
}


/* ELF VA 0x0038b618 | FUN_0048b618 */

undefined8 * FUN_0048b618(void)

{
  int iVar1;
  
  if (((DAT_0095e4c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e4c8), iVar1 != 0)) {
    FUN_004976c0();
    if (DAT_0095ffc2 != '\0') {
      DAT_0095ff38 = DAT_0095ff38 ^ 0x4d09a18535552feb;
      DAT_0095ff40 = DAT_0095ff40 ^ 0x4d09a18535552feb;
      DAT_0095ff48 = DAT_0095ff48 ^ 0x4d09a18535552feb;
      DAT_0095ff50 = DAT_0095ff50 ^ 0x4d09a18535552feb;
      DAT_0095ffc2 = '\0';
      DAT_0095ff60 = DAT_0095ff60 ^ 0x4d09a18535552feb;
      DAT_0095ffc0 = DAT_0095ffc0 ^ 0xeb;
      DAT_0095ff58 = DAT_0095ff58 ^ 0x4d09a18535552feb;
      DAT_0095ffc1 = DAT_0095ffc1 ^ 0x2f;
      DAT_0095ff70 = DAT_0095ff70 ^ 0x4d09a18535552feb;
      DAT_0095ff68 = DAT_0095ff68 ^ 0x4d09a18535552feb;
      DAT_0095ff78 = DAT_0095ff78 ^ 0x4d09a18535552feb;
      DAT_0095ff80 = DAT_0095ff80 ^ 0x4d09a18535552feb;
      DAT_0095ff88 = DAT_0095ff88 ^ 0x4d09a18535552feb;
      DAT_0095ff90 = DAT_0095ff90 ^ 0x4d09a18535552feb;
      DAT_0095ff98 = DAT_0095ff98 ^ 0x4d09a18535552feb;
      DAT_0095ffa0 = DAT_0095ffa0 ^ 0x4d09a18535552feb;
      DAT_0095ffa8 = DAT_0095ffa8 ^ 0x4d09a18535552feb;
      DAT_0095ffb0 = DAT_0095ffb0 ^ 0x4d09a18535552feb;
      DAT_0095ffb8 = DAT_0095ffb8 ^ 0x4d09a18535552feb;
    }
    DAT_0095e4c0 = &DAT_0095ff38;
    FUN_00850a04(&DAT_0095e4c8);
    return DAT_0095e4c0;
  }
  return DAT_0095e4c0;
}


/* ELF VA 0x0038b74c | FUN_0048b74c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048b74c(char *param_1,uint param_2)

{
  size_t sVar1;
  void *pvVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong *puVar11;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  undefined1 local_118 [8];
  ulong uStack_110;
  void *local_108;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined1 auStack_d8 [8];
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong local_b8;
  size_t local_b0;
  void *local_a8;
  byte local_a0;
  undefined7 uStack_9f;
  ulong uStack_98;
  void *local_90;
  ulong local_88;
  ulong uStack_80;
  void *local_78;
  byte local_70 [8];
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 == '\0') {
    if (((DAT_0095e4e0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e4e0), iVar6 != 0)) {
      FUN_00497db0();
      FUN_00497f44(&DAT_0095f389);
      DAT_0095e4d8 = &DAT_0095f389;
      if (*(long *)(lVar3 + 0x28) == local_58) {
        puVar8 = &DAT_0095e4e0;
LAB_0048b96c:
        FUN_00850a04(puVar8);
        return;
      }
      goto LAB_0048c2d4;
    }
  }
  else if ((param_2 & 0xffff) == 0) {
                    /* try { // try from 0048b868 to 0058b877 has its CatchHandler @ 0048b8a4 */
                    /* try { // try from 0048b878 to 0058b8cf has its CatchHandler @ 0048b7e4 */
    if (((DAT_0095e4f8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e4f8), iVar6 != 0)) {
      FUN_00497f8c();
      FUN_00498120(&DAT_0095f39c);
      DAT_0095e4f0 = &DAT_0095f39c;
                    /* catch() { ... } // from try @ 0048b868 with catch @ 0048b8a4 */
      if (*(long *)(lVar3 + 0x28) == local_58) {
        puVar8 = &DAT_0095e4f8;
        goto LAB_0048b96c;
      }
      goto LAB_0048c2d4;
    }
  }
  else if (DAT_0095ffe8 == 0) {
    if (((DAT_0095e510 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e510), iVar6 != 0)) {
      FUN_00498168();
      FUN_00498358(&DAT_0095f768);
      DAT_0095e508 = &DAT_0095f768;
      if (*(long *)(lVar3 + 0x28) == local_58) {
        puVar8 = &DAT_0095e510;
        goto LAB_0048b96c;
      }
      goto LAB_0048c2d4;
    }
  }
  else {
    uVar7 = FUN_0032d018();
    if ((uVar7 & 1) == 0) {
      if (((DAT_0095e528 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e528), iVar6 != 0)) {
        FUN_004983c0();
        FUN_00498590(&DAT_0095f652);
        DAT_0095e520 = &DAT_0095f652;
        if (*(long *)(lVar3 + 0x28) == local_58) {
          puVar8 = &DAT_0095e528;
          goto LAB_0048b96c;
        }
        goto LAB_0048c2d4;
      }
    }
    else {
      FUN_0039e198(local_70,param_1,param_2);
      uVar7 = (ulong)(local_70[0] >> 1);
      if ((local_70[0] & 1) != 0) {
        uVar7 = uStack_68;
      }
      if (uVar7 == 0) {
        if (((DAT_0095e540 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e540), iVar6 != 0)) {
          FUN_004985dc();
          FUN_004987a0(&DAT_0095f620);
          DAT_0095e538 = &DAT_0095f620;
          FUN_00850a04(&DAT_0095e540);
        }
      }
      else {
        local_88 = 0;
        uStack_80 = 0;
        local_78 = (void *)0x0;
                    /* catch() { ... } // from try @ 0048b878 with catch @ 0048b7e4 */
        FUN_004007bc(param_1,param_2,&local_88);
        uVar7 = local_88 >> 1 & 0x7f;
        if ((local_88 & 1) != 0) {
          uVar7 = uStack_80;
        }
        if (uVar7 == 0) {
          if (((DAT_0095e558 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e558), iVar6 != 0)) {
            FUN_004987dc();
            FUN_00498984(&DAT_0095f3eb);
            DAT_0095e550 = &DAT_0095f3eb;
            FUN_00850a04(&DAT_0095e558);
          }
        }
        else if (uVar7 < 0x31) {
          uVar9 = FUN_00497808();
          lVar10 = FUN_0039d890(&local_88,uVar9,0);
          if (lVar10 == -1) {
            FUN_002c318c(&local_b8,param_1);
            uVar9 = FUN_0049795c();
            puVar11 = (ulong *)FUN_00826470(&local_b8,uVar9);
            local_120 = (void *)puVar11[2];
            uStack_128 = puVar11[1];
            local_130 = *puVar11;
            puVar11[1] = 0;
            puVar11[2] = 0;
            *puVar11 = 0;
            FUN_00826f38(&local_d0,param_2 & 0xffff);
            FUN_002c3234(&local_a0,&local_130,&local_d0);
            if ((local_d0 & 1) != 0) {
              free(local_c0);
            }
            if ((local_130 & 1) != 0) {
                    /* catch() { ... } // from try @ 0048bb40 with catch @ 0048bb7c */
              free(local_120);
            }
            if (((byte)local_b8 & 1) != 0) {
              free(local_a8);
            }
            lVar10 = FUN_00823060();
            local_b8 = 0;
            local_b0 = 0;
                    /* catch() { ... } // from try @ 0048bb50 with catch @ 0048babc */
            local_a8 = (void *)0x0;
            FUN_00828d90(&DAT_0095f9a0);
            uVar7 = FUN_002cd65c(&DAT_0095f500,&local_a0);
            if (((uVar7 & 1) == 0) &&
               (uVar7 = FUN_002cd65c(&DAT_0095f518,&local_88), (uVar7 & 1) == 0)) {
              if ((DAT_0095e001 & 0x100) == 0) {
                bVar4 = false;
                    /* catch() { ... } // from try @ 0048bec0 with catch @ 0048be2c */
                goto LAB_0048bbc4;
              }
              FUN_00828dbc(&DAT_0095f9a0);
              uVar9 = 0;
LAB_0048bce4:
              sVar1 = local_b8 >> 1 & 0x7f;
              if ((local_b8 & 1) != 0) {
                sVar1 = local_b0;
              }
              if (sVar1 != 0) {
                bVar5 = false;
                goto LAB_0048bd00;
              }
              FUN_00497a7c();
            }
            else {
              FUN_00826250(&DAT_0095f500,&local_a0);
              FUN_00826250(&DAT_0095f518,&local_88);
              sVar1 = (ulong)((byte)DAT_0095f4e8 >> 1);
              if ((DAT_0095f4e8 & 1) != 0) {
                sVar1 = DAT_0095f4f0;
              }
              if (0 < (long)sVar1) {
                    /* try { // try from 0048bb40 to 0058bb4f has its CatchHandler @ 0048bb7c */
                puVar8 = DAT_0095f4f8;
                if ((DAT_0095f4e8 & 1) == 0) {
                  puVar8 = (undefined1 *)((long)&DAT_0095f4e8 + 1);
                }
                    /* try { // try from 0048bb50 to 0058bba7 has its CatchHandler @ 0048babc */
                memset(puVar8,0,sVar1);
              }
              if (((byte)DAT_0095f4e8 & 1) == 0) {
                DAT_0095f4e8 = 0;
              }
              else {
                *DAT_0095f4f8 = 0;
                DAT_0095f4f0 = 0;
              }
              DAT_0095e001 = 0;
              bVar4 = true;
              DAT_0095e050 = 0;
              DAT_0095e400 = 0;
              DAT_0095e3f8 = 0;
LAB_0048bbc4:
              sVar1 = (ulong)((byte)DAT_0095f4e8 >> 1);
              if ((DAT_0095f4e8 & 1) != 0) {
                sVar1 = DAT_0095f4f0;
              }
              if ((((((sVar1 != 0) && (DAT_0095e050 < 5)) && (DAT_0095e400 != 0)) &&
                   (1999999999 < lVar10 - DAT_0095e400)) &&
                  (((DAT_0095e3f8 == 0 || (2999999999 < lVar10 - DAT_0095e3f8)) &&
                   (FUN_00826250(&local_b8,&DAT_0095f4e8), DAT_0095e3f8 = lVar10,
                   (DAT_0095e001 & 0x100) != 0)))) ||
                 ((uVar9 = DAT_0095e3f0, (DAT_0095e00c & 1) != 0 || ((DAT_0095e001 & 1) != 0)))) {
                FUN_00828dbc(&DAT_0095f9a0);
                uVar9 = 0;
                if (bVar4) {
                  bVar5 = false;
                  goto LAB_0048bcd4;
                }
                goto LAB_0048bce4;
              }
              bVar5 = true;
              DAT_0095e001 = CONCAT11(DAT_0095e001._1_1_,1);
              DAT_0095e00c = 1;
              FUN_00828dbc(&DAT_0095f9a0);
              if (bVar4) {
LAB_0048bcd4:
                FUN_004979f4();
                if (!bVar5) goto LAB_0048bce4;
                bVar5 = true;
              }
LAB_0048bd00:
              local_d0 = 0;
              uStack_c8 = 0;
              local_c0 = (void *)0x0;
              uVar7 = FUN_00319aa4(&local_d0);
              if ((uVar7 & 1) == 0) {
                if (bVar5) {
                  DAT_0095e00c = 0;
                }
                FUN_0030b2c4();
                FUN_0032cb04(&local_d0);
                sVar1 = local_b8 >> 1 & 0x7f;
                if ((local_b8 & 1) != 0) {
                  sVar1 = local_b0;
                }
                if (0 < (long)sVar1) {
                  pvVar2 = (void *)((ulong)&local_b8 | 1);
                  if ((local_b8 & 1) != 0) {
                    pvVar2 = local_a8;
                  }
                  memset(pvVar2,0,sVar1);
                }
              }
              else {
                sVar1 = local_b8 >> 1 & 0x7f;
                if ((local_b8 & 1) != 0) {
                  sVar1 = local_b0;
                }
                if (sVar1 != 0) {
                  pvVar2 = (void *)((ulong)&local_b8 | 1);
                  if ((local_b8 & 1) != 0) {
                    pvVar2 = local_a8;
                  }
                  uVar7 = FUN_0032ee14(pvVar2);
                  if ((uVar7 & 1) != 0) {
                    FUN_00828d90(&DAT_0095f9a0);
                    uVar7 = FUN_0049707c(&DAT_0095f4e8,&local_b8);
                    if ((uVar7 & 1) != 0) {
                      DAT_0095e050 = DAT_0095e050 + 1;
                    }
                    if (DAT_0095e050 < 5) {
                      if (DAT_0095e001._1_1_ == '\x01') goto LAB_0048be64;
                    }
                    else {
                      sVar1 = (ulong)((byte)DAT_0095f4e8 >> 1);
                      if ((DAT_0095f4e8 & 1) != 0) {
                        sVar1 = DAT_0095f4f0;
                      }
                      if (0 < (long)sVar1) {
                        puVar8 = DAT_0095f4f8;
                        if ((DAT_0095f4e8 & 1) == 0) {
                          puVar8 = (undefined1 *)((long)&DAT_0095f4e8 + 1);
                        }
                        memset(puVar8,0,sVar1);
                      }
                      if (((byte)DAT_0095f4e8 & 1) == 0) {
                        DAT_0095f4e8 = 0;
                      }
                      else {
                        *DAT_0095f4f8 = 0;
                        DAT_0095f4f0 = 0;
                      }
                      DAT_0095e001 = CONCAT11(1,(undefined1)DAT_0095e001);
LAB_0048be64:
                      uVar7 = FUN_0049707c(&DAT_0095f530,&local_b8);
                      if ((uVar7 & 1) != 0) {
                        sVar1 = (ulong)(DAT_0095f530 >> 1);
                        if ((_DAT_0095f530 & 1) != 0) {
                          sVar1 = DAT_0095f538;
                        }
                        if (0 < (long)sVar1) {
                          puVar8 = DAT_0095f540;
                          if ((_DAT_0095f530 & 1) == 0) {
                            puVar8 = &DAT_0095f531;
                          }
                          memset(puVar8,0,sVar1);
                        }
                    /* try { // try from 0048beb0 to 0058bebf has its CatchHandler @ 0048beec */
                        if ((DAT_0095f530 & 1) == 0) {
                          _DAT_0095f530 = 0;
                        }
                        else {
                    /* try { // try from 0048bec0 to 0058bf17 has its CatchHandler @ 0048be2c */
                          *DAT_0095f540 = 0;
                          DAT_0095f538 = 0;
                        }
                      }
                    }
                    FUN_00828dbc(&DAT_0095f9a0);
                  }
                    /* catch() { ... } // from try @ 0048beb0 with catch @ 0048beec */
                  sVar1 = local_b8 >> 1 & 0x7f;
                  if ((local_b8 & 1) != 0) {
                    sVar1 = local_b0;
                  }
                  if (0 < (long)sVar1) {
                    pvVar2 = (void *)((ulong)&local_b8 | 1);
                    if ((local_b8 & 1) != 0) {
                      pvVar2 = local_a8;
                    }
                    memset(pvVar2,0,sVar1);
                  }
                }
                if (bVar5) {
                  if ((local_a0 & 1) == 0) {
                    local_130 = CONCAT71(uStack_9f,local_a0);
                    uStack_128 = uStack_98;
                    local_120 = local_90;
                  }
                  else {
                    FUN_002f188c(&local_130,local_90,uStack_98);
                  }
                  if ((local_70[0] & 1) == 0) {
                    uStack_110 = uStack_68;
                    local_108 = local_60;
                  }
                  else {
                    FUN_002f188c(local_118,local_60,uStack_68);
                  }
                  if ((local_88 & 1) == 0) {
                    uStack_f8 = uStack_80;
                    local_100 = local_88;
                    local_f0 = local_78;
                  }
                  else {
                    FUN_002f188c(&local_100,local_78,uStack_80);
                  }
                  local_e8 = uVar9;
                  FUN_00497b8c(auStack_d8,&local_130);
                  FUN_00829068(auStack_d8);
                  FUN_00828ffc(auStack_d8);
                  FUN_00497d40(&local_130);
                }
                else {
                  FUN_00497b04();
                }
              }
              if ((local_d0 & 1) != 0) {
                free(local_c0);
              }
            }
            if ((local_b8 & 1) != 0) {
              free(local_a8);
            }
            if ((local_a0 & 1) != 0) {
              free(local_90);
            }
          }
          else {
            FUN_004978d4();
          }
        }
        else {
          FUN_00497780();
        }
        if ((local_88 & 1) != 0) {
          free(local_78);
        }
      }
      if ((local_70[0] & 1) != 0) {
        free(local_60);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0048c2d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038c2d8 | FUN_0048c2d8 */

void FUN_0048c2d8(undefined4 param_1)

{
  FUN_004061f0();
                    /* WARNING: Could not recover jumptable at 0x0048c308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0095de48)(param_1);
  return;
}


/* ELF VA 0x0038c30c | FUN_0048c30c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048c30c(void)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  long *plVar17;
  undefined4 *puVar18;
  uint uVar19;
  ulong *puVar20;
  undefined8 uVar21;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  
  lVar11 = tpidr_el0;
  lVar12 = *(long *)(lVar11 + 0x28);
  FUN_00402998();
  uVar6 = FUN_0032f08c();
  if ((uVar6 & 1) != 0) {
    if ((DAT_0095ffd8 != 0) && (lVar7 = FUN_00376c98(), *(int *)(lVar7 + 0x10) != 0)) {
      lVar8 = FUN_00376ca0(DAT_0095ffd8);
      lVar7 = DAT_0095ffd8;
      *(undefined4 *)(lVar8 + 0x10) = 0;
      FUN_00376c98(lVar7);
      FUN_0047a114();
      FUN_0040d33c();
      FUN_0040d244();
    }
    if ((DAT_00950010 & 1) != 0) {
      FUN_003cc83c();
    }
    if (DAT_00954d00 != '\0') {
      DAT_00954d00 = '\0';
      FUN_0040bcb4();
    }
    FUN_0032f218();
    uVar9 = FUN_003e8308();
    if ((uVar9 & 1) != 0) {
      FUN_003e7964();
    }
    FUN_00440168();
    if ((DAT_0095e010 == '\0') && (uVar9 = FUN_004027a8(), (uVar9 & 1) != 0)) {
      if (((DAT_0095e638 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e638), iVar5 != 0)) {
        FUN_0049a0e8();
        if (DAT_0095ff32 != '\0') {
          DAT_0095ff32 = '\0';
          _DAT_0095feb0 = _DAT_0095feb0 ^ 0x69ff45a31d4567a1;
          uRam000000000095feb8 = uRam000000000095feb8 ^ 0x69ff45a31d4567a1;
          _DAT_0095fec0 = _DAT_0095fec0 ^ 0x69ff45a31d4567a1;
          uRam000000000095fec8 = uRam000000000095fec8 ^ 0x69ff45a31d4567a1;
          _DAT_0095fef0 = _DAT_0095fef0 ^ 0x69ff45a31d4567a1;
          uRam000000000095fef8 = uRam000000000095fef8 ^ 0x69ff45a31d4567a1;
          DAT_0095ff30 = DAT_0095ff30 ^ 0xa1;
          DAT_0095ff31 = DAT_0095ff31 ^ 0x67;
          _DAT_0095ff00 = _DAT_0095ff00 ^ 0x69ff45a31d4567a1;
          uRam000000000095ff08 = uRam000000000095ff08 ^ 0x69ff45a31d4567a1;
          _DAT_0095fed0 = _DAT_0095fed0 ^ 0x69ff45a31d4567a1;
          uRam000000000095fed8 = uRam000000000095fed8 ^ 0x69ff45a31d4567a1;
          _DAT_0095fee0 = _DAT_0095fee0 ^ 0x69ff45a31d4567a1;
          uRam000000000095fee8 = uRam000000000095fee8 ^ 0x69ff45a31d4567a1;
          _DAT_0095ff10 = _DAT_0095ff10 ^ 0x69ff45a31d4567a1;
          uRam000000000095ff18 = uRam000000000095ff18 ^ 0x69ff45a31d4567a1;
          _DAT_0095ff20 = _DAT_0095ff20 ^ 0x69ff45a31d4567a1;
          uRam000000000095ff28 = uRam000000000095ff28 ^ 0x69ff45a31d4567a1;
        }
        DAT_0095e630 = &DAT_0095feb0;
        FUN_00850a04(&DAT_0095e638);
      }
      FUN_003f7670(DAT_0095e630);
    }
  }
  uVar19 = (uint)uVar6;
  DAT_0095e010 = (byte)uVar6 & 1;
  FUN_0040c1c4();
  (*DAT_0095de40)();
  FUN_003cc918();
  local_80 = (undefined4 *)0x0;
  local_78 = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  FUN_00828d90(&DAT_0095f9f0);
  if (DAT_0095fb10 == 0) {
LAB_0048c9b4:
    FUN_00828dbc(&DAT_0095f9f0);
  }
  else {
    iVar5 = FUN_0032ef08();
    if (iVar5 != 0xe) {
      if (DAT_0095faf8 == DAT_0095faf0) {
        DAT_0095fb10 = 0;
        uVar9 = 0;
      }
      else {
        uVar9 = DAT_0095fb10 + DAT_0095fb08;
        plVar17 = DAT_0095faf0 + DAT_0095fb08 / 0x55;
        lVar7 = *plVar17;
        lVar10 = DAT_0095faf0[uVar9 / 0x55];
        lVar8 = lVar7 + (DAT_0095fb08 % 0x55) * 0x30;
        while (lVar8 != lVar10 + (uVar9 % 0x55) * 0x30) {
          if ((*(byte *)(lVar8 + 8) & 1) == 0) {
            lVar14 = (lVar8 + 0x30) - lVar7;
          }
          else {
            free(*(void **)(lVar8 + 0x18));
            lVar7 = *plVar17;
            lVar14 = (lVar8 + 0x30) - lVar7;
          }
          lVar8 = lVar8 + 0x30;
          if (lVar14 == 0xff0) {
            plVar17 = plVar17 + 1;
            lVar7 = *plVar17;
            lVar8 = lVar7;
                    /* catch() { ... } // from try @ 0048c8b4 with catch @ 0048c820 */
          }
        }
        DAT_0095fb10 = 0;
        lVar7 = (long)DAT_0095faf8 - (long)DAT_0095faf0;
        while (uVar9 = lVar7 >> 3, 2 < uVar9) {
          free((void *)*DAT_0095faf0);
          DAT_0095faf0 = DAT_0095faf0 + 1;
          lVar7 = (long)DAT_0095faf8 - (long)DAT_0095faf0;
        }
      }
      if (uVar9 == 1) {
        DAT_0095fb08 = 0x2a;
      }
      else if (uVar9 == 2) {
        DAT_0095fb08 = 0x55;
      }
      DAT_0095e044 = 0;
      goto LAB_0048c9b4;
    }
    lVar7 = FUN_00823060();
    if (DAT_0095fb10 == 0) goto LAB_0048c9b4;
    do {
                    /* catch() { ... } // from try @ 0048c53c with catch @ 0048c4a8 */
      uVar9 = DAT_0095fb08 % 0x55;
      lVar8 = DAT_0095faf0[DAT_0095fb08 / 0x55];
      puVar18 = (undefined4 *)(lVar8 + uVar9 * 0x30);
      puVar20 = (ulong *)(puVar18 + 8);
      if ((ulong)(lVar7 / 1000000) < *puVar20) break;
      if (local_78 < local_70) {
        lVar8 = lVar8 + uVar9 * 0x30;
        *local_78 = *puVar18;
        uVar21 = *(undefined8 *)(lVar8 + 0x10);
        uVar16 = *(undefined8 *)(lVar8 + 8);
        *(undefined8 *)(local_78 + 6) = *(undefined8 *)(lVar8 + 0x18);
        *(undefined8 *)(local_78 + 4) = uVar21;
        *(undefined8 *)(local_78 + 2) = uVar16;
        *(undefined8 *)(lVar8 + 0x10) = 0;
        *(undefined8 *)(lVar8 + 0x18) = 0;
        uVar3 = *(undefined1 *)(puVar18 + 10);
        *(undefined8 *)(lVar8 + 8) = 0;
        uVar9 = *puVar20;
        *(undefined1 *)(local_78 + 10) = uVar3;
        *(ulong *)(local_78 + 8) = uVar9;
        puVar13 = local_78;
      }
      else {
                    /* try { // try from 0048c52c to 0058c53b has its CatchHandler @ 0048c568 */
                    /* try { // try from 0048c53c to 0058c593 has its CatchHandler @ 0048c4a8 */
        lVar14 = (long)local_78 - (long)local_80 >> 4;
        lVar10 = lVar14 * -0x5555555555555555;
        uVar1 = lVar10 + 1;
        if (0x555555555555555 < uVar1) {
          if (*(long *)(lVar11 + 0x28) != lVar12) goto LAB_0048ce40;
          FUN_0049a5c0();
          goto LAB_0048cbe4;
        }
        lVar10 = (long)local_70 - (long)local_80 >> 4;
        uVar15 = lVar10 * 0x5555555555555556;
        if (uVar15 < uVar1 || uVar15 - uVar1 == 0) {
          uVar15 = uVar1;
        }
                    /* catch() { ... } // from try @ 0048c52c with catch @ 0048c568 */
        if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
          uVar15 = 0x555555555555555;
        }
        if (uVar15 == 0) {
          lVar10 = 0;
        }
        else {
          if (0x555555555555555 < uVar15) {
            if (*(long *)(lVar11 + 0x28) == lVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1818();
            }
            goto LAB_0048ce40;
          }
          lVar10 = FUN_0086ab34(uVar15 * 0x30);
        }
        puVar13 = (undefined4 *)(lVar10 + lVar14 * 0x10);
        lVar8 = lVar8 + uVar9 * 0x30;
        *puVar13 = *puVar18;
        uVar21 = *(undefined8 *)(lVar8 + 0x10);
        uVar16 = *(undefined8 *)(lVar8 + 8);
        *(undefined8 *)(puVar13 + 6) = *(undefined8 *)(lVar8 + 0x18);
        local_70 = (undefined4 *)(lVar10 + uVar15 * 0x30);
        *(undefined8 *)(puVar13 + 4) = uVar21;
        *(undefined8 *)(puVar13 + 2) = uVar16;
        *(undefined8 *)(lVar8 + 0x10) = 0;
        *(undefined8 *)(lVar8 + 0x18) = 0;
        uVar3 = *(undefined1 *)(puVar18 + 10);
        *(undefined8 *)(lVar8 + 8) = 0;
        uVar9 = *puVar20;
        *(undefined1 *)(puVar13 + 10) = uVar3;
        *(ulong *)(puVar13 + 8) = uVar9;
        puVar4 = puVar13;
        puVar18 = local_78;
        if (local_78 != local_80) {
          lVar8 = 0;
          do {
            lVar10 = lVar8 + -0x30;
            *(undefined4 *)((long)puVar13 + lVar8 + -0x30) =
                 *(undefined4 *)((long)local_78 + lVar8 + -0x30);
            uVar21 = *(undefined8 *)((long)local_78 + lVar8 + -0x20);
            uVar16 = *(undefined8 *)((long)local_78 + lVar8 + -0x28);
            *(undefined8 *)((long)puVar13 + lVar8 + -0x18) =
                 *(undefined8 *)((long)local_78 + lVar8 + -0x18);
            *(undefined8 *)((long)puVar13 + lVar8 + -0x20) = uVar21;
            *(undefined8 *)((long)puVar13 + lVar8 + -0x28) = uVar16;
            *(undefined8 *)((long)local_78 + lVar8 + -0x20) = 0;
            *(undefined8 *)((long)local_78 + lVar8 + -0x18) = 0;
            *(undefined8 *)((long)local_78 + lVar8 + -0x28) = 0;
            uVar16 = *(undefined8 *)((long)local_78 + lVar8 + -0x10);
            *(undefined1 *)((long)puVar13 + lVar8 + -8) =
                 *(undefined1 *)((long)local_78 + lVar8 + -8);
            *(undefined8 *)((long)puVar13 + lVar8 + -0x10) = uVar16;
            lVar8 = lVar10;
          } while ((undefined4 *)((long)local_78 + lVar10) != local_80);
          for (; puVar4 = (undefined4 *)((long)puVar13 + lVar10), local_78 != local_80;
              local_78 = local_78 + -0xc) {
            if ((*(byte *)(local_78 + -10) & 1) != 0) {
              free(*(void **)(local_78 + -6));
            }
            puVar18 = local_80;
          }
        }
        local_80 = puVar4;
        if (puVar18 != (undefined4 *)0x0) {
          free(puVar18);
        }
      }
      local_78 = puVar13 + 0xc;
      lVar8 = DAT_0095faf0[DAT_0095fb08 / 0x55] + (DAT_0095fb08 % 0x55) * 0x30;
      if ((*(byte *)(lVar8 + 8) & 1) != 0) {
        free(*(void **)(lVar8 + 0x18));
      }
      DAT_0095fb08 = DAT_0095fb08 + 1;
      DAT_0095fb10 = DAT_0095fb10 + -1;
      if (0xa9 < DAT_0095fb08) {
        free((void *)*DAT_0095faf0);
        DAT_0095faf0 = DAT_0095faf0 + 1;
        DAT_0095fb08 = DAT_0095fb08 - 0x55;
      }
    } while (DAT_0095fb10 != 0);
    FUN_00828dbc(&DAT_0095f9f0);
    puVar13 = local_78;
    lVar7 = DAT_0095fff0;
    for (puVar18 = local_80; DAT_0095fff0 = lVar7, puVar18 != local_78; puVar18 = puVar18 + 0xc) {
      uVar2 = *puVar18;
      lVar8 = (long)puVar18 + 9;
      if ((*(byte *)(puVar18 + 2) & 1) != 0) {
        lVar8 = *(long *)(puVar18 + 6);
      }
      if (((DAT_0095e6e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e6e0), iVar5 != 0)) {
        FUN_0049a6f8();
        DAT_0095e6d8 = FUN_0049a77c(&DAT_0095f0b0);
                    /* catch() { ... } // from try @ 0048c8a4 with catch @ 0048c8e0 */
        FUN_00850a04(&DAT_0095e6e0);
      }
      lVar10 = FUN_007a715c(DAT_0095e6d8);
                    /* try { // try from 0048c8a4 to 0058c8b3 has its CatchHandler @ 0048c8e0 */
      (*(code *)(lVar10 + lVar7))(uVar2,lVar8);
                    /* try { // try from 0048c8b4 to 0058c90b has its CatchHandler @ 0048c820 */
      if (*(char *)(puVar18 + 10) != '\0') {
        FUN_003e7a9c();
      }
      puVar13 = local_80;
      lVar7 = DAT_0095fff0;
    }
    if (puVar13 != (undefined4 *)0x0) {
      for (; local_78 != puVar13; local_78 = local_78 + -0xc) {
        if ((*(byte *)(local_78 + -10) & 1) != 0) {
          free(*(void **)(local_78 + -6));
        }
      }
      free(puVar13);
    }
  }
  puVar20 = (ulong *)(uVar6 & 0xffffffff);
  FUN_004355dc();
  FUN_0034bae8();
  FUN_0034bc6c();
  lVar10 = lVar11;
  if ((DAT_0095e0b8 & 1) == 0) {
LAB_0048cbe4:
    uVar19 = (uint)puVar20;
    iVar5 = FUN_008508d4(&DAT_0095e0b8);
                    /* try { // try from 0048cbf0 to 0058cbff has its CatchHandler @ 0048cc2c */
    if (iVar5 != 0) {
      FUN_0048ce44();
      DAT_0095e0b0 = FUN_007a715c();
                    /* try { // try from 0048cc00 to 0058cc57 has its CatchHandler @ 0048cb6c */
      FUN_00850a04(&DAT_0095e0b8);
    }
  }
  if (((DAT_0095e0c8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e0c8), iVar5 != 0)) {
                    /* catch() { ... } // from try @ 0048cbf0 with catch @ 0048cc2c */
    FUN_0048cee0();
    DAT_0095e0c0 = FUN_007a715c();
    FUN_00850a04(&DAT_0095e0c8);
  }
  if (((DAT_0095e0d8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e0d8), iVar5 != 0)) {
    FUN_0048cf7c();
    DAT_0095e0d0 = FUN_007a715c();
    FUN_00850a04(&DAT_0095e0d8);
  }
  lVar11 = FUN_004a9ec4();
  if (DAT_0095e0e0 != lVar11) {
    _DAT_0095dfee = 0;
    DAT_0095e0e0 = lVar11;
  }
  if (lVar11 != 0) {
    if ((uVar19 & 1) == 0 && DAT_00943efc != 0) {
      if ((_DAT_0095dfee & 1) == 0) {
        DAT_008835c8 = *(undefined4 *)(lVar11 + DAT_0095e0b0);
        _DAT_0095dfee = CONCAT11(DAT_0095dfef,1);
      }
      *(undefined4 *)(lVar11 + DAT_0095e0b0) = 0x41f00000;
    }
    else if (DAT_0095dfee != '\0') {
      *(undefined4 *)(lVar11 + DAT_0095e0b0) = DAT_008835c8;
      _DAT_0095dfee = _DAT_0095dfee & 0xff00;
    }
    if (DAT_00943f00 == 0) {
      if (DAT_0095dfef != '\0') {
        *(undefined1 *)(lVar11 + DAT_0095e0c0) = DAT_0095dff0;
        _DAT_0095dfee = _DAT_0095dfee & 0xff;
      }
    }
    else {
      if ((_DAT_0095dfee & 0x100) == 0) {
        DAT_0095dff0 = *(undefined1 *)(lVar11 + DAT_0095e0c0);
        _DAT_0095dfee = CONCAT11(1,DAT_0095dfee);
      }
      *(undefined1 *)(lVar11 + DAT_0095e0c0) = 1;
      lVar7 = FUN_007a4188(1);
      if (lVar7 != 0) {
        *(undefined2 *)(lVar7 + 0x10e) = 0;
        *(undefined2 *)(lVar7 + 0x4c) = 0;
      }
    }
    if ((((uVar19 & 1) == 0 && DAT_00943f04 != 0) && (*(float *)(DAT_0095e0d0 + lVar11) < 40.0)) &&
       ((iVar5 = FUN_004a4ab4(), DAT_0095e040 == 0 || (2999 < (uint)(iVar5 - DAT_0095e040))))) {
      DAT_0095e040 = iVar5;
      if (((DAT_0095e698 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e698), iVar5 != 0)) {
        FUN_0049a470();
        DAT_0095e690 = FUN_0049a4f4(&DAT_0095ef38);
        FUN_00850a04(&DAT_0095e698);
      }
      if (*(long *)(lVar10 + 0x28) == lVar12) {
        FUN_0032ed6c(DAT_0095e690);
        return;
      }
      goto LAB_0048ce40;
    }
  }
  if (*(long *)(lVar10 + 0x28) == lVar12) {
                    /* catch() { ... } // from try @ 0048cc00 with catch @ 0048cb6c */
    return;
  }
LAB_0048ce40:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038ce44 | FUN_0048ce44 */

undefined8 FUN_0048ce44(void)

{
  int iVar1;
  
  if (((DAT_0095e650 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e650), iVar1 != 0)) {
    FUN_0049a1a8();
    DAT_0095e648 = FUN_0049a238(&DAT_0095e088);
    FUN_00850a04(&DAT_0095e650);
    return DAT_0095e648;
  }
  return DAT_0095e648;
}


/* ELF VA 0x0038cee0 | FUN_0048cee0 */

undefined8 FUN_0048cee0(void)

{
  int iVar1;
  
  if (((DAT_0095e668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e668), iVar1 != 0)) {
    FUN_0049a298();
    DAT_0095e660 = FUN_0049a328(&DAT_0095e090);
    FUN_00850a04(&DAT_0095e668);
                    /* try { // try from 0048cf5c to 0058cf6b has its CatchHandler @ 0048cf98 */
    return DAT_0095e660;
  }
  return DAT_0095e660;
}


/* ELF VA 0x0038cf7c | FUN_0048cf7c */

undefined8 FUN_0048cf7c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0048cf5c with catch @ 0048cf98 */
  if (((DAT_0095e680 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e680), iVar1 != 0)) {
    FUN_0049a384();
    DAT_0095e678 = FUN_0049a414(&DAT_0095e098);
    FUN_00850a04(&DAT_0095e680);
    return DAT_0095e678;
  }
  return DAT_0095e678;
}


/* ELF VA 0x0038d018 | FUN_0048d018 */

void FUN_0048d018(long param_1)

{
  long lVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if ((param_1 != 0) && (lVar1 = FUN_004a9ec4(), lVar1 == param_1)) {
    puVar2 = (undefined2 *)FUN_007a4188(0);
    if (puVar2 == (undefined2 *)0x0) {
      uVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
    }
    FUN_003e73e8();
    FUN_003e7b24();
    FUN_0043f01c(uVar3,uVar4);
    FUN_005c9b68(param_1,DAT_0095de50);
    FUN_003e7ab4();
    FUN_004400bc();
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = uVar3;
      puVar2[1] = uVar4;
    }
    return;
  }
  FUN_005c9b68(param_1,DAT_0095de50);
  return;
}


/* ELF VA 0x0038d0d0 | FUN_0048d0d0 */

void FUN_0048d0d0(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)param_1[2];
  if (puVar8 == puVar6) {
    param_1[5] = 0;
    uVar3 = 0;
    puVar8 = puVar6;
  }
  else {
    uVar4 = param_1[4];
    uVar3 = param_1[5] + uVar4;
    plVar9 = puVar6 + uVar4 / 0x55;
    lVar1 = *plVar9;
    lVar11 = lVar1 + (uVar4 % 0x55) * 0x30;
    lVar10 = puVar6[uVar3 / 0x55] + (uVar3 % 0x55) * 0x30;
    if (lVar11 != lVar10) {
      do {
        if ((*(byte *)(lVar11 + 8) & 1) == 0) {
          lVar5 = (lVar11 + 0x30) - lVar1;
        }
        else {
          free(*(void **)(lVar11 + 0x18));
          lVar1 = *plVar9;
          lVar5 = (lVar11 + 0x30) - lVar1;
        }
        lVar11 = lVar11 + 0x30;
        if (lVar5 == 0xff0) {
          plVar9 = plVar9 + 1;
          lVar1 = *plVar9;
          lVar11 = lVar1;
        }
      } while (lVar11 != lVar10);
      puVar6 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar1 = (long)puVar8 - (long)puVar6;
    while (uVar3 = lVar1 >> 3, 2 < uVar3) {
      free((void *)*puVar6);
      puVar8 = (undefined8 *)param_1[2];
      puVar6 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar6;
      lVar1 = (long)puVar8 - (long)puVar6;
                    /* catch() { ... } // from try @ 0048d270 with catch @ 0048d1dc */
    }
  }
  if (uVar3 == 1) {
    uVar2 = 0x2a;
  }
  else {
    if (uVar3 != 2) goto LAB_0048d224;
    uVar2 = 0x55;
  }
  param_1[4] = uVar2;
LAB_0048d224:
  if (puVar6 != puVar8) {
    do {
      puVar7 = puVar6 + 1;
      free((void *)*puVar6);
      puVar6 = puVar7;
    } while (puVar7 != puVar8);
    lVar1 = param_1[2];
    if (lVar1 != param_1[1]) {
      param_1[2] = lVar1 + ((param_1[1] - lVar1) + 7U & 0xfffffffffffffff8);
    }
  }
                    /* try { // try from 0048d260 to 0058d26f has its CatchHandler @ 0048d29c */
  if ((void *)*param_1 != (void *)0x0) {
                    /* try { // try from 0048d270 to 0058d2c7 has its CatchHandler @ 0048d1dc */
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0038d29c | FUN_0048d29c */

ulong FUN_0048d29c(int param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined4 local_a4;
  undefined8 local_a0;
  char local_98 [16];
  long local_88;
  long local_80 [4];
  long *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_88 = param_2;
  if (param_2 == 0) {
    if (*(long *)(lVar3 + 0x28) == local_48) {
      param_2 = 0;
      goto LAB_0048d4b8;
    }
    goto LAB_0048d648;
  }
  uVar7 = FUN_00527160(param_1);
  if (((uVar7 & 1) != 0) || (uVar7 = FUN_00442200(param_1,param_2), (uVar7 & 1) != 0)) {
    uVar6 = 1;
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0048d648;
    goto LAB_0048d304;
  }
  if (param_1 == 0x74) {
    if (DAT_00943f08 == '\0') {
      if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0048d648;
      param_1 = 0x74;
      goto LAB_0048d4b8;
    }
    if ((DAT_0095ffd8 != 0) && (lVar8 = FUN_00376c98(), *(int *)(lVar8 + 0x34) != 0)) {
      uVar11 = FUN_0048ea38();
      uVar9 = 0x74;
LAB_0048d41c:
      FUN_0048dccc(uVar9,uVar11);
      uVar6 = 1;
      if (*(long *)(lVar3 + 0x28) == local_48) goto LAB_0048d304;
      goto LAB_0048d648;
    }
  }
  else if (param_1 == 0x4c) {
    if (DAT_00943f08 == '\0') {
      if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0048d648;
      param_1 = 0x4c;
      goto LAB_0048d4b8;
    }
    if ((DAT_0095ffd8 != 0) && (lVar8 = FUN_00376c98(), *(int *)(lVar8 + 0x38) != 0)) {
      uVar11 = FUN_0048e99c();
      uVar9 = 0x4c;
      goto LAB_0048d41c;
    }
  }
  else if (param_1 == 0x1f) {
    if ((DAT_0095ffd8 == 0) || (lVar8 = FUN_00376c98(), *(int *)(lVar8 + 0xcc) == 0)) {
      if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0048d648;
      param_1 = 0x1f;
      goto LAB_0048d4b8;
    }
    local_60 = (long *)0x0;
    FUN_0048d6cc(local_98,&local_88,local_80,0,0);
    if (local_60 == local_80) {
      lVar8 = 4;
      plVar10 = local_80;
LAB_0048d4dc:
      (**(code **)(*plVar10 + lVar8 * 8))();
    }
    else if (local_60 != (long *)0x0) {
      lVar8 = 5;
      plVar10 = local_60;
      goto LAB_0048d4dc;
    }
    if (local_98[0] == '\x01') {
      local_a0 = FUN_0048db9c();
      local_a4 = 0xffffffff;
      iVar4 = FUN_0048d974(local_98,&local_a0,&local_a4);
      local_a0 = FUN_0048dc38();
      local_a4 = 0xffffffff;
      iVar5 = FUN_0048d974(local_98,&local_a0,&local_a4);
      lVar8 = FUN_00376c98(DAT_0095ffd8);
      uVar2 = *(uint *)(lVar8 + 0xd4);
      uVar1 = uVar2;
      if (9999 < (int)uVar2) {
        uVar1 = 10000;
      }
      uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
      if ((iVar4 == 1) && (iVar5 == 1)) {
        if ((int)uVar2 < 1) {
          uVar11 = FUN_0048dd84();
                    /* try { // try from 0048d608 to 0058d65f has its CatchHandler @ 0048d574 */
          FUN_0048dccc(0x1f,uVar11);
        }
        else {
          uVar11 = FUN_0048e7c8();
                    /* catch() { ... } // from try @ 0048d608 with catch @ 0048d574 */
          FUN_0048de20(uVar11,uVar1,0);
        }
      }
      else {
        uVar6 = 1;
        if ((iVar4 != 1) || (iVar5 != 2)) goto LAB_0048d630;
        FUN_00828d90(&DAT_0095f9f0);
        iVar5 = DAT_0095e044;
        iVar4 = 0;
        if (DAT_0095e044 < 1) {
          iVar4 = DAT_0095e044 + 1;
        }
        DAT_0095e044 = iVar4;
        FUN_00828dbc(&DAT_0095f9f0);
        if ((int)uVar2 < 1) {
          uVar11 = FUN_0048e864();
          FUN_0048dccc(0x1f,uVar11);
          if (0 < iVar5) {
            FUN_003e7a9c();
          }
        }
        else {
          uVar11 = FUN_0048e900();
          FUN_0048de20(uVar11,uVar1,0 < iVar5);
                    /* try { // try from 0048d5f8 to 0058d607 has its CatchHandler @ 0048d634 */
        }
      }
      uVar6 = 1;
    }
    else {
      uVar6 = (*DAT_0095de58)(0x1f,local_88);
    }
LAB_0048d630:
                    /* catch() { ... } // from try @ 0048d5f8 with catch @ 0048d634 */
    FUN_0036383c(local_98);
    if (*(long *)(lVar3 + 0x28) == local_48) {
LAB_0048d304:
      return (ulong)(uVar6 & 1);
    }
    goto LAB_0048d648;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
LAB_0048d4b8:
                    /* WARNING: Could not recover jumptable at 0x0048d4d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*DAT_0095de58)(param_1,param_2);
    return uVar7;
  }
LAB_0048d648:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038d6cc | FUN_0048d6cc */

void FUN_0048d6cc(undefined1 *param_1,long *param_2,long *param_3,uint param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long **pplVar4;
  long lVar5;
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
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar5 = *param_2;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  lVar2 = __strlen_chk(lVar5,0xffffffffffffffff);
  plVar3 = (long *)param_3[4];
  local_1a0 = lVar5;
  lStack_198 = lVar5 + lVar2;
  if (plVar3 == (long *)0x0) {
    local_170[0] = (long *)0x0;
LAB_0048d75c:
    pplVar4 = local_70;
LAB_0048d7a4:
    *pplVar4 = (long *)0x0;
  }
  else {
    if (plVar3 == param_3) {
      local_170[0] = local_190;
      (**(code **)(*param_3 + 0x18))(param_3,local_190);
    }
    else {
      local_170[0] = (long *)(**(code **)(*plVar3 + 0x10))();
    }
    if (local_170[0] == (long *)0x0) goto LAB_0048d75c;
    if (local_170[0] != local_190) {
      pplVar4 = local_170;
      local_70[0] = local_170[0];
      goto LAB_0048d7a4;
    }
    local_70[0] = local_90;
    (**(code **)(local_190[0] + 0x18))(local_190,local_90);
  }
  FUN_003c3dd8(local_160,&local_1a0,local_90,param_4 & 1,param_5 & 1);
  if (local_70[0] == local_90) {
    lVar2 = 4;
    plVar3 = local_90;
LAB_0048d7e4:
    (**(code **)(*plVar3 + lVar2 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar2 = 5;
    plVar3 = local_70[0];
    goto LAB_0048d7e4;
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
    lVar2 = 4;
    local_140 = local_160;
LAB_0048d844:
    (**(code **)(*local_140 + lVar2 * 8))();
  }
  else if (local_140 != (long *)0x0) {
    lVar2 = 5;
    goto LAB_0048d844;
  }
  if (local_170[0] == local_190) {
    lVar2 = 4;
    plVar3 = local_190;
  }
  else {
    if (local_170[0] == (long *)0x0) goto LAB_0048d880;
    lVar2 = 5;
    plVar3 = local_170[0];
  }
  (**(code **)(*plVar3 + lVar2 * 8))();
LAB_0048d880:
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0048d92c with catch @ 0048d890 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038d974 | FUN_0048d974 */

void FUN_0048d974(char *param_1,undefined8 *param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0048db98;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,*param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,*param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0048da74:
    if ((uVar5 & 1) == 0) goto LAB_0048da98;
LAB_0048da78:
    uVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0048da74;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0048da78;
LAB_0048da98:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0048db98:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0038db9c | FUN_0048db9c */

undefined1 * FUN_0048db9c(void)

{
  int iVar1;
  
  if (((DAT_0095e6b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e6b0), iVar1 != 0)) {
    FUN_0049a5d8();
    if (DAT_0095e036 != '\0') {
      DAT_0095e036 = '\0';
      DAT_0095e034 = DAT_0095e034 ^ 0x51;
      DAT_0095e035 = DAT_0095e035 ^ 199;
    }
    DAT_0095e6a8 = &DAT_0095e034;
    FUN_00850a04(&DAT_0095e6b0);
    return DAT_0095e6a8;
  }
  return DAT_0095e6a8;
}


/* ELF VA 0x0038dc38 | FUN_0048dc38 */

undefined1 * FUN_0048dc38(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0048dce4 with catch @ 0048dc50 */
  if (((DAT_0095e6c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e6c8), iVar1 != 0)) {
    FUN_0049a668();
    if (DAT_0095e03a != '\0') {
      DAT_0095e03a = '\0';
      DAT_0095e038 = ~DAT_0095e038;
      DAT_0095e039 = DAT_0095e039 ^ 0xf3;
    }
    DAT_0095e6c0 = &DAT_0095e038;
    FUN_00850a04(&DAT_0095e6c8);
    return DAT_0095e6c0;
  }
  return DAT_0095e6c0;
}


/* ELF VA 0x0038dccc | FUN_0048dccc */

void FUN_0048dccc(undefined4 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
                    /* try { // try from 0048dcd4 to 0058dce3 has its CatchHandler @ 0048dd10 */
                    /* try { // try from 0048dce4 to 0058dd3b has its CatchHandler @ 0048dc50 */
  if (((DAT_0095e6e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e6e0), iVar2 != 0)) {
    FUN_0049a6f8();
    DAT_0095e6d8 = FUN_0049a77c(&DAT_0095f0b0);
    FUN_00850a04(&DAT_0095e6e0);
  }
  lVar3 = FUN_007a715c(DAT_0095e6d8);
                    /* catch() { ... } // from try @ 0048dcd4 with catch @ 0048dd10 */
                    /* WARNING: Could not recover jumptable at 0x0048dd30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(lVar3 + lVar1))(param_1,param_2);
  return;
}


/* ELF VA 0x0038dd84 | FUN_0048dd84 */

undefined8 FUN_0048dd84(void)

{
  int iVar1;
  
  if (((DAT_0095e6f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e6f8), iVar1 != 0)) {
    FUN_0049a7d4();
    DAT_0095e6f0 = FUN_0049a858(&DAT_0095ef48);
    FUN_00850a04(&DAT_0095e6f8);
    return DAT_0095e6f0;
  }
  return DAT_0095e6f0;
}


/* ELF VA 0x0038de20 | FUN_0048de20 */

void FUN_0048de20(char *param_1,uint param_2,byte param_3)

{
  long lVar1;
  bool bVar2;
  size_t sVar3;
  void *__dest;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 local_90;
  size_t sStack_88;
  void *local_80;
  long local_78;
  byte local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00828d90(&DAT_0095f9f0);
  if (0xf < DAT_0095fb10) {
    lVar12 = DAT_0095faf0[DAT_0095fb08 / 0x55] + (DAT_0095fb08 % 0x55) * 0x30;
    if ((*(byte *)(lVar12 + 8) & 1) != 0) {
      free(*(void **)(lVar12 + 0x18));
    }
    DAT_0095fb08 = DAT_0095fb08 + 1;
    DAT_0095fb10 = DAT_0095fb10 - 1;
    if (0xa9 < DAT_0095fb08) {
      free((void *)*DAT_0095faf0);
      DAT_0095faf0 = DAT_0095faf0 + 1;
      DAT_0095fb08 = DAT_0095fb08 - 0x55;
    }
  }
  sVar3 = strlen(param_1);
  if (0xffffffffffffffef < sVar3) {
    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_90);
    }
    goto LAB_0048e7c4;
  }
  if (sVar3 < 0x17) {
    __dest = (void *)((long)&local_90 + 1);
    local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar3 << 1));
    if (sVar3 != 0) goto LAB_0048df64;
  }
  else {
    uVar10 = (sVar3 | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar10);
    local_90 = uVar10 | 1;
    sStack_88 = sVar3;
    local_80 = __dest;
LAB_0048df64:
    memcpy(__dest,param_1,sVar3);
  }
  param_3 = param_3 & 1;
  *(undefined1 *)((long)__dest + sVar3) = 0;
  lVar12 = FUN_00823060();
  puVar16 = DAT_0095fb00;
  puVar13 = DAT_0095faf8;
  puVar17 = DAT_0095faf0;
  puVar8 = DAT_0095fae8;
  uVar10 = (long)DAT_0095faf8 - (long)DAT_0095faf0;
  local_78 = lVar12 / 1000000 + (ulong)(param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU));
  lVar12 = 0;
  if (uVar10 != 0) {
    lVar12 = ((long)DAT_0095faf8 - (long)DAT_0095faf0 >> 3) * 0x55 + -1;
  }
  local_70 = param_3;
  if (lVar12 == DAT_0095fb10 + DAT_0095fb08) {
    uVar7 = DAT_0095fb08 - 0x55;
    if (DAT_0095fb08 < 0x55) {
      if (uVar10 < (ulong)((long)DAT_0095fb00 - (long)DAT_0095fae8)) {
        uVar19 = FUN_0086ab34(0xff0);
        if (puVar16 == puVar13) {
          puVar4 = puVar17;
          if (puVar17 == puVar8) {
            uVar7 = (long)puVar16 - (long)puVar17 >> 2;
            if (puVar13 == puVar17) {
              uVar7 = 1;
            }
            if (uVar7 >> 0x3d != 0) goto LAB_0048e72c;
            DAT_0095fae8 = (undefined8 *)FUN_0086ab34(uVar7 << 3);
            DAT_0095fb00 = DAT_0095fae8 + uVar7;
            uVar7 = uVar7 + 3 >> 2;
            DAT_0095faf0 = DAT_0095fae8 + uVar7;
            DAT_0095faf8 = DAT_0095faf0;
                    /* try { // try from 0048e30c to 0058e31b has its CatchHandler @ 0048e348 */
            if ((long)puVar13 - (long)puVar17 != 0) {
              uVar14 = ((long)puVar13 - (long)puVar17) - 8;
              DAT_0095faf8 = (undefined8 *)((long)DAT_0095faf0 + uVar10);
                    /* try { // try from 0048e31c to 0058e373 has its CatchHandler @ 0048e290 */
              puVar8 = DAT_0095faf0;
              puVar13 = puVar17;
              if ((0x37 < uVar14) && (0x1f < (long)DAT_0095fae8 + (uVar7 * 8 - (long)puVar17))) {
                    /* catch() { ... } // from try @ 0048e30c with catch @ 0048e348 */
                puVar8 = puVar17 + 2;
                puVar13 = DAT_0095fae8 + uVar7 + 2;
                uVar10 = (uVar14 >> 3) + 1;
                uVar14 = uVar10 & 0x3ffffffffffffffc;
                uVar7 = uVar14;
                do {
                  puVar16 = puVar8 + -1;
                  uVar20 = puVar8[-2];
                  uVar22 = puVar8[1];
                  uVar21 = *puVar8;
                  uVar7 = uVar7 - 4;
                  puVar8 = puVar8 + 4;
                  puVar13[-1] = *puVar16;
                  puVar13[-2] = uVar20;
                  puVar13[1] = uVar22;
                  *puVar13 = uVar21;
                  puVar13 = puVar13 + 4;
                } while (uVar7 != 0);
                puVar8 = DAT_0095faf0 + uVar14;
                puVar13 = puVar17 + uVar14;
                if (uVar10 == uVar14) goto LAB_0048e39c;
              }
              do {
                puVar16 = puVar8 + 1;
                *puVar8 = *puVar13;
                puVar8 = puVar16;
                puVar13 = puVar13 + 1;
              } while (puVar16 != DAT_0095faf8);
            }
LAB_0048e39c:
            puVar4 = DAT_0095faf0;
            if (puVar17 != (undefined8 *)0x0) {
              free(puVar17);
              puVar4 = DAT_0095faf0;
            }
          }
          puVar4[-1] = uVar19;
          puVar13 = DAT_0095faf8;
          puVar17 = DAT_0095faf0;
          puVar8 = DAT_0095fae8;
          uVar19 = DAT_0095faf0[-1];
          if (DAT_0095faf8 == DAT_0095fb00) {
            if (DAT_0095faf0 < DAT_0095fae8 || (long)DAT_0095faf0 - (long)DAT_0095fae8 == 0) {
              uVar10 = (long)DAT_0095faf8 - (long)DAT_0095fae8 >> 2;
              if ((long)DAT_0095faf8 - (long)DAT_0095fae8 == 0) {
                uVar10 = 1;
              }
              if (uVar10 >> 0x3d != 0) goto LAB_0048e72c;
              DAT_0095fae8 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
              uVar7 = uVar10 >> 2;
              DAT_0095fb00 = DAT_0095fae8 + uVar10;
              lVar12 = (long)puVar13 - (long)puVar17;
              DAT_0095faf0 = DAT_0095fae8 + uVar7;
              DAT_0095faf8 = DAT_0095faf0;
              if (lVar12 != 0) {
                DAT_0095faf8 = (undefined8 *)((long)DAT_0095faf0 + lVar12);
                puVar13 = DAT_0095faf0;
                if ((0x37 < lVar12 - 8U) &&
                   (0x1f < (long)DAT_0095fae8 + (uVar7 * 8 - (long)puVar17))) {
                  puVar13 = puVar17 + 2;
                  puVar16 = DAT_0095fae8 + uVar7 + 2;
                  uVar10 = (lVar12 - 8U >> 3) + 1;
                  uVar14 = uVar10 & 0x3ffffffffffffffc;
                  puVar17 = puVar17 + uVar14;
                  uVar7 = uVar14;
                  do {
                    puVar4 = puVar13 + -1;
                    uVar20 = puVar13[-2];
                    uVar22 = puVar13[1];
                    uVar21 = *puVar13;
                    uVar7 = uVar7 - 4;
                    puVar13 = puVar13 + 4;
                    puVar16[-1] = *puVar4;
                    puVar16[-2] = uVar20;
                    puVar16[1] = uVar22;
                    *puVar16 = uVar21;
                    puVar16 = puVar16 + 4;
                  } while (uVar7 != 0);
                  puVar13 = DAT_0095faf0 + uVar14;
                  if (uVar10 == uVar14) goto LAB_0048e624;
                }
                do {
                  puVar16 = puVar13 + 1;
                  *puVar13 = *puVar17;
                  puVar13 = puVar16;
                  puVar17 = puVar17 + 1;
                } while (puVar16 != DAT_0095faf8);
              }
LAB_0048e624:
              if (puVar8 != (undefined8 *)0x0) {
                free(puVar8);
              }
            }
            else {
              lVar6 = (long)DAT_0095faf0 - (long)DAT_0095fae8 >> 3;
              lVar12 = lVar6 + 2;
              if (-2 < lVar6) {
                lVar12 = lVar6 + 1;
              }
              sVar3 = (long)DAT_0095faf8 - (long)DAT_0095faf0;
              puVar17 = DAT_0095faf0 + -(lVar12 >> 1);
              if (sVar3 != 0) {
                memmove(puVar17,DAT_0095faf0,sVar3);
              }
              DAT_0095faf0 = DAT_0095faf0 + -(lVar12 >> 1);
                    /* catch() { ... } // from try @ 0048e4cc with catch @ 0048e438 */
              DAT_0095faf8 = (undefined8 *)((long)puVar17 + sVar3);
            }
          }
          *DAT_0095faf8 = uVar19;
        }
        else {
          *puVar13 = uVar19;
        }
        DAT_0095faf8 = DAT_0095faf8 + 1;
      }
      else {
        uVar7 = (long)DAT_0095fb00 - (long)DAT_0095fae8 >> 2;
                    /* try { // try from 0048e0a0 to 0058e0af has its CatchHandler @ 0048e0dc */
        if (DAT_0095fb00 == DAT_0095fae8) {
          uVar7 = 1;
        }
        if (uVar7 >> 0x3d != 0) {
LAB_0048e72c:
          if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_0048e7c4;
        }
                    /* try { // try from 0048e0b0 to 0058e107 has its CatchHandler @ 0048e01c */
        puVar4 = (undefined8 *)FUN_0086ab34(uVar7 << 3);
        uVar19 = FUN_0086ab34(0xff0);
        puVar8 = puVar4 + uVar7;
        puVar16 = (undefined8 *)((long)puVar4 + uVar10);
        if (puVar16 == puVar8) {
          if (0 < (long)uVar10) {
            puVar18 = (undefined8 *)((long)puVar16 - ((uVar10 >> 1) + 4 & 0xfffffffffffffff8));
            *puVar18 = uVar19;
            puVar8 = puVar16;
            puVar16 = puVar18;
            goto joined_r0x0048e170;
          }
          uVar10 = (long)uVar10 >> 2;
          if (puVar13 == puVar17) {
            uVar10 = 1;
          }
          if (uVar10 >> 0x3d != 0) {
            if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1818();
            }
            goto LAB_0048e7c4;
          }
          puVar5 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
          puVar8 = puVar5 + uVar10;
          puVar16 = puVar5 + (uVar10 >> 2);
          free(puVar4);
          puVar13 = DAT_0095faf8;
          bVar2 = DAT_0095faf8 != DAT_0095faf0;
          puVar18 = puVar16 + 1;
          *puVar16 = uVar19;
          if (bVar2) goto LAB_0048e1a0;
        }
        else {
                    /* catch() { ... } // from try @ 0048e0a0 with catch @ 0048e0dc */
          *puVar16 = uVar19;
joined_r0x0048e170:
          puVar18 = puVar16 + 1;
          puVar5 = puVar4;
          if (puVar13 != puVar17) {
LAB_0048e1a0:
            do {
              puVar17 = puVar16;
              if (puVar16 == puVar5) {
                if (puVar18 < puVar8) {
                  lVar12 = (long)puVar8 - (long)puVar18 >> 3;
                  uVar10 = lVar12 + 2;
                  if (-2 < lVar12) {
                    uVar10 = lVar12 + 1;
                  }
                  puVar4 = puVar18 + (uVar10 >> 1);
                  sVar3 = (long)puVar18 - (long)puVar16;
                  puVar17 = (undefined8 *)((long)puVar4 - ((long)puVar18 - (long)puVar16));
                  puVar5 = puVar18;
                  puVar18 = puVar4;
                  if (sVar3 != 0) {
                    memmove(puVar17,puVar16,sVar3);
                    puVar5 = puVar16;
                  }
                }
                else {
                  uVar10 = (long)puVar8 - (long)puVar16 >> 2;
                  if ((long)puVar8 - (long)puVar16 == 0) {
                    uVar10 = 1;
                  }
                  if (uVar10 >> 0x3d != 0) {
                    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e1818();
                    }
                    goto LAB_0048e7c4;
                  }
                  puVar5 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
                  uVar7 = uVar10 + 3 >> 2;
                  lVar12 = (long)puVar18 - (long)puVar16;
                  puVar17 = puVar5 + uVar7;
                  puVar18 = puVar17;
                  if (lVar12 != 0) {
                    puVar18 = (undefined8 *)((long)puVar17 + lVar12);
                    puVar8 = puVar17;
                    puVar4 = puVar16;
                    if ((0x37 < lVar12 - 8U) && (0x1f < (long)puVar5 + (uVar7 * 8 - (long)puVar16)))
                    {
                      puVar8 = puVar16 + 2;
                      puVar4 = puVar5 + uVar7 + 2;
                      uVar7 = (lVar12 - 8U >> 3) + 1;
                      uVar15 = uVar7 & 0x3ffffffffffffffc;
                      uVar14 = uVar15;
                      do {
                        puVar9 = puVar8 + -1;
                        uVar19 = puVar8[-2];
                        uVar21 = puVar8[1];
                        uVar20 = *puVar8;
                        uVar14 = uVar14 - 4;
                        puVar8 = puVar8 + 4;
                    /* catch() { ... } // from try @ 0048e31c with catch @ 0048e290 */
                        puVar4[-1] = *puVar9;
                        puVar4[-2] = uVar19;
                        puVar4[1] = uVar21;
                        *puVar4 = uVar20;
                        puVar4 = puVar4 + 4;
                      } while (uVar14 != 0);
                      puVar8 = puVar17 + uVar15;
                      puVar4 = puVar16 + uVar15;
                      if (uVar7 == uVar15) goto LAB_0048e2b4;
                    }
                    do {
                      puVar9 = puVar8 + 1;
                      *puVar8 = *puVar4;
                      puVar8 = puVar9;
                      puVar4 = puVar4 + 1;
                    } while (puVar9 != puVar18);
                  }
LAB_0048e2b4:
                  puVar8 = puVar5 + uVar10;
                  free(puVar16);
                }
              }
              puVar13 = puVar13 + -1;
              bVar2 = puVar13 != DAT_0095faf0;
              puVar16 = puVar17 + -1;
              *puVar16 = *puVar13;
            } while (bVar2);
          }
        }
        puVar17 = DAT_0095fae8;
        bVar2 = DAT_0095fae8 != (undefined8 *)0x0;
        DAT_0095fae8 = puVar5;
        DAT_0095faf0 = puVar16;
        DAT_0095faf8 = puVar18;
        DAT_0095fb00 = puVar8;
        if (bVar2) {
                    /* try { // try from 0048e4bc to 0058e4cb has its CatchHandler @ 0048e4f8 */
          free(puVar17);
        }
      }
    }
    else {
      puVar16 = DAT_0095faf0 + 1;
      uVar19 = *DAT_0095faf0;
      DAT_0095faf0 = puVar16;
      DAT_0095fb08 = uVar7;
      if (DAT_0095faf8 == DAT_0095fb00) {
        if (puVar16 < DAT_0095fae8 || (long)puVar16 - (long)DAT_0095fae8 == 0) {
          uVar7 = (long)DAT_0095faf8 - (long)DAT_0095fae8 >> 2;
          if ((long)DAT_0095faf8 - (long)DAT_0095fae8 == 0) {
            uVar7 = 1;
          }
          if (uVar7 >> 0x3d != 0) goto LAB_0048e72c;
          DAT_0095fae8 = (undefined8 *)FUN_0086ab34(uVar7 << 3);
          uVar14 = uVar7 >> 2;
          DAT_0095fb00 = DAT_0095fae8 + uVar7;
          DAT_0095faf0 = DAT_0095fae8 + uVar14;
          DAT_0095faf8 = DAT_0095faf0;
          if ((long)puVar13 - (long)puVar16 != 0) {
            DAT_0095faf8 = (undefined8 *)((long)DAT_0095faf0 + ((long)puVar13 - (long)puVar16));
            puVar13 = DAT_0095faf0;
                    /* try { // try from 0048e4cc to 0058e523 has its CatchHandler @ 0048e438 */
            if ((0x47 < uVar10 - 0x10) &&
               (0x1f < (long)DAT_0095fae8 + (uVar14 * 8 - (long)puVar17) + -8)) {
              puVar13 = DAT_0095fae8 + uVar14 + 2;
              uVar10 = (uVar10 - 0x10 >> 3) + 1;
              uVar14 = uVar10 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 0048e4bc with catch @ 0048e4f8 */
              puVar16 = puVar16 + uVar14;
              puVar17 = puVar17 + 3;
              uVar7 = uVar14;
              do {
                puVar4 = puVar17 + -1;
                uVar20 = puVar17[-2];
                uVar22 = puVar17[1];
                uVar21 = *puVar17;
                uVar7 = uVar7 - 4;
                puVar17 = puVar17 + 4;
                puVar13[-1] = *puVar4;
                puVar13[-2] = uVar20;
                puVar13[1] = uVar22;
                *puVar13 = uVar21;
                puVar13 = puVar13 + 4;
              } while (uVar7 != 0);
              puVar13 = DAT_0095faf0 + uVar14;
              if (uVar10 == uVar14) goto LAB_0048e534;
            }
            do {
              puVar17 = puVar13 + 1;
              *puVar13 = *puVar16;
              puVar13 = puVar17;
              puVar16 = puVar16 + 1;
            } while (puVar17 != DAT_0095faf8);
          }
LAB_0048e534:
          free(puVar8);
        }
        else {
          lVar6 = (long)puVar16 - (long)DAT_0095fae8 >> 3;
                    /* catch() { ... } // from try @ 0048e0b0 with catch @ 0048e01c */
          lVar12 = lVar6 + 2;
          if (-2 < lVar6) {
            lVar12 = lVar6 + 1;
          }
          sVar3 = (long)DAT_0095faf8 - (long)puVar16;
          if (sVar3 != 0) {
            memmove(puVar16 + -(lVar12 >> 1),puVar16,sVar3);
            DAT_0095faf8 = DAT_0095faf0;
          }
          DAT_0095faf0 = DAT_0095faf8 + -(lVar12 >> 1);
          DAT_0095faf8 = (undefined8 *)((long)(puVar16 + -(lVar12 >> 1)) + sVar3);
        }
      }
      *DAT_0095faf8 = uVar19;
      DAT_0095faf8 = DAT_0095faf8 + 1;
    }
  }
  puVar11 = (undefined4 *)
            (DAT_0095faf0[(DAT_0095fb10 + DAT_0095fb08) / 0x55] +
            ((DAT_0095fb10 + DAT_0095fb08) % 0x55) * 0x30);
  *puVar11 = 0x1f;
  *(void **)(puVar11 + 6) = local_80;
  *(size_t *)(puVar11 + 4) = sStack_88;
  *(ulong *)(puVar11 + 2) = local_90;
  *(byte *)(puVar11 + 10) = local_70;
  *(long *)(puVar11 + 8) = local_78;
  DAT_0095fb10 = DAT_0095fb10 + 1;
  if (*(long *)(lVar1 + 0x28) == local_68) {
    FUN_00828dbc(&DAT_0095f9f0);
    return;
  }
LAB_0048e7c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038e7c8 | FUN_0048e7c8 */

undefined8 FUN_0048e7c8(void)

{
  int iVar1;
  
                    /* try { // try from 0048e808 to 0058e817 has its CatchHandler @ 0048e844 */
  if (((DAT_0095e710 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e710), iVar1 != 0)) {
    FUN_0049a88c();
                    /* try { // try from 0048e818 to 0058e86f has its CatchHandler @ 0048e78c */
    DAT_0095e708 = FUN_0049a910(&DAT_0095ef58);
    FUN_00850a04(&DAT_0095e710);
                    /* catch() { ... } // from try @ 0048e808 with catch @ 0048e844 */
    return DAT_0095e708;
  }
  return DAT_0095e708;
}


/* ELF VA 0x0038e864 | FUN_0048e864 */

undefined8 FUN_0048e864(void)

{
  int iVar1;
  
  if (((DAT_0095e728 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e728), iVar1 != 0)) {
    FUN_0049a944();
    DAT_0095e720 = FUN_0049a9c8(&DAT_0095ef68);
    FUN_00850a04(&DAT_0095e728);
    return DAT_0095e720;
  }
  return DAT_0095e720;
}


/* ELF VA 0x0038e900 | FUN_0048e900 */

undefined8 FUN_0048e900(void)

{
  int iVar1;
  
  if (((DAT_0095e740 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e740), iVar1 != 0)) {
    FUN_0049a9fc();
    DAT_0095e738 = FUN_0049aa80(&DAT_0095ef78);
    FUN_00850a04(&DAT_0095e740);
    return DAT_0095e738;
  }
  return DAT_0095e738;
}


/* ELF VA 0x0038e99c | FUN_0048e99c */

undefined8 FUN_0048e99c(void)

{
  int iVar1;
  
  if (((DAT_0095e758 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e758), iVar1 != 0)) {
    FUN_0049aab4();
    DAT_0095e750 = FUN_0049ab38(&DAT_0095ef88);
    FUN_00850a04(&DAT_0095e758);
    return DAT_0095e750;
  }
  return DAT_0095e750;
}


/* ELF VA 0x0038ea38 | FUN_0048ea38 */

undefined8 FUN_0048ea38(void)

{
  int iVar1;
  
  if (((DAT_0095e770 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e770), iVar1 != 0)) {
    FUN_0049ab6c();
    DAT_0095e768 = FUN_0049abf0(&DAT_0095ef98);
    FUN_00850a04(&DAT_0095e770);
    return DAT_0095e768;
  }
  return DAT_0095e768;
}


/* ELF VA 0x0038ead4 | FUN_0048ead4 */

void FUN_0048ead4(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  
  (*DAT_0095de60)();
  if (DAT_0095ffd8 != 0) {
    lVar1 = FUN_00376c98();
    if (*(int *)(lVar1 + 0x40) != 0) {
      FUN_004105a0(param_1,param_2);
      return;
    }
  }
  return;
}


/* ELF VA 0x0038eb3c | FUN_0048eb3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0048eb3c(undefined1 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  byte local_f0 [8];
  ulong local_e8;
  undefined1 *local_e0;
  undefined1 auStack_d8 [96];
  long local_78;
  
                    /* try { // try from 0048eb54 to 0058eb63 has its CatchHandler @ 0048eb90 */
                    /* try { // try from 0048eb64 to 0058ebbb has its CatchHandler @ 0048ead0 */
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar7 = FUN_0047d1b8();
                    /* catch() { ... } // from try @ 0048eb54 with catch @ 0048eb90 */
  if ((uVar7 & 1) == 0) {
    uVar5 = 0;
    if (*(long *)(lVar3 + 0x28) == local_78) goto LAB_0048ec30;
    goto LAB_0048ef1c;
  }
  lVar8 = FUN_004a9ec4();
  if ((lVar8 == param_3) && (piVar9 = (int *)FUN_00376c98(DAT_0095ffd8), *piVar9 != 0)) {
    if (DAT_0095ffd0 == 0) {
                    /* catch() { ... } // from try @ 0048eec4 with catch @ 0048ee30 */
      if (((DAT_0095e7d0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e7d0), iVar6 != 0)) {
        FUN_0049b134();
        if (DAT_0095fd37 != '\0') {
          DAT_0095fd34 = DAT_0095fd34 ^ 0xb;
          _DAT_0095fd00 = _DAT_0095fd00 ^ 0x9b53890bedafffb9;
          uRam000000000095fd08 = uRam000000000095fd08 ^ 0x9b53890bedafffb9;
          _DAT_0095fd10 = _DAT_0095fd10 ^ 0x9b53890bedafffb9;
          uRam000000000095fd18 = uRam000000000095fd18 ^ 0x9b53890bedafffb9;
          _DAT_0095fd20 = _DAT_0095fd20 ^ 0x9b53890bedafffb9;
          uRam000000000095fd28 = uRam000000000095fd28 ^ 0x9b53890bedafffb9;
          DAT_0095fd35 = DAT_0095fd35 ^ 0x89;
          DAT_0095fd36 = DAT_0095fd36 ^ 0x53;
          DAT_0095fd37 = '\0';
                    /* try { // try from 0048eeb4 to 0058eec3 has its CatchHandler @ 0048eef0 */
          DAT_0095fd30 = DAT_0095fd30 ^ 0xedafffb9;
        }
                    /* try { // try from 0048eec4 to 0058ef1b has its CatchHandler @ 0048ee30 */
        DAT_0095e7c8 = &DAT_0095fd00;
        FUN_00850a04(&DAT_0095e7d0);
      }
      FUN_007b14c0(DAT_0095e7c8);
    }
    else {
      if (DAT_008835cc == 3) {
        DAT_008835cc = 1;
        uVar10 = FUN_0048f058();
        FUN_00489508(auStack_d8,0x60,0x60,uVar10,DAT_0095fff8);
        FUN_006aab14(local_f0,3);
        bVar4 = (local_f0[0] & 1) != 0;
        uVar7 = (ulong)(local_f0[0] >> 1);
        if (bVar4) {
          uVar7 = local_e8;
        }
        puVar1 = (undefined1 *)((ulong)local_f0 | 1);
        if (bVar4) {
          puVar1 = local_e0;
        }
        puVar2 = auStack_d8;
        if (uVar7 != 0) {
          puVar2 = puVar1;
        }
        FUN_0034bdd8(DAT_0095ffd0,puVar2);
      }
      else if (DAT_008835cc == 2) {
        DAT_008835cc = 3;
        uVar10 = FUN_0048efbc();
        FUN_00489508(auStack_d8,0x60,0x60,uVar10,DAT_0095fff8);
        FUN_006aab14(local_f0,2);
        bVar4 = (local_f0[0] & 1) != 0;
        uVar7 = (ulong)(local_f0[0] >> 1);
        if (bVar4) {
          uVar7 = local_e8;
        }
        puVar1 = (undefined1 *)((ulong)local_f0 | 1);
        if (bVar4) {
          puVar1 = local_e0;
        }
        puVar2 = auStack_d8;
        if (uVar7 != 0) {
          puVar2 = puVar1;
        }
        FUN_0034bdd8(DAT_0095ffd0,puVar2);
      }
      else {
        if (DAT_008835cc != 1) goto LAB_0048eba0;
        DAT_008835cc = 2;
        uVar10 = FUN_0048ef20();
        FUN_00489508(auStack_d8,0x60,0x60,uVar10,DAT_0095fff8);
        FUN_006aab14(local_f0,1);
        bVar4 = (local_f0[0] & 1) != 0;
        uVar7 = (ulong)(local_f0[0] >> 1);
        if (bVar4) {
          uVar7 = local_e8;
        }
        puVar1 = (undefined1 *)((ulong)local_f0 | 1);
        if (bVar4) {
          puVar1 = local_e0;
        }
        puVar2 = auStack_d8;
        if (uVar7 != 0) {
          puVar2 = puVar1;
        }
        FUN_0034bdd8(DAT_0095ffd0,puVar2);
      }
      if ((local_f0[0] & 1) != 0) {
        free(local_e0);
      }
    }
  }
LAB_0048eba0:
  FUN_004fa820(param_2,param_4);
  uVar7 = FUN_003d2fc8(param_2);
  if ((uVar7 & 1) == 0) {
    uVar5 = (*DAT_0095de68)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (*(long *)(lVar3 + 0x28) == local_78) goto LAB_0048ec30;
  }
  else {
    FUN_003d5600(param_2,param_3,param_4);
    uVar5 = 1;
    if (*(long *)(lVar3 + 0x28) == local_78) {
LAB_0048ec30:
      return uVar5 & 1;
    }
  }
LAB_0048ef1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0038ef20 | FUN_0048ef20 */

undefined * FUN_0048ef20(void)

{
  int iVar1;
  
  if (((DAT_0095e788 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e788), iVar1 != 0)) {
    FUN_0049ac24();
    FUN_0049add8(&DAT_0095f485);
    DAT_0095e780 = &DAT_0095f485;
    FUN_00850a04(&DAT_0095e788);
    return DAT_0095e780;
  }
  return DAT_0095e780;
}


/* ELF VA 0x0038efbc | FUN_0048efbc */

undefined * FUN_0048efbc(void)

{
  int iVar1;
  
  if (((DAT_0095e7a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e7a0), iVar1 != 0)) {
    FUN_0049ae3c();
    FUN_002ead54(&DAT_0095f49c);
    DAT_0095e798 = &DAT_0095f49c;
    FUN_00850a04(&DAT_0095e7a0);
    return DAT_0095e798;
  }
  return DAT_0095e798;
}


/* ELF VA 0x0038f058 | FUN_0048f058 */

undefined * FUN_0048f058(void)

{
  int iVar1;
  
  if (((DAT_0095e7b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e7b8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0048f12c with catch @ 0048f0a0 */
    FUN_0049af20();
    FUN_0049b0d4(&DAT_0095f4b3);
    DAT_0095e7b0 = &DAT_0095f4b3;
    FUN_00850a04(&DAT_0095e7b8);
    return DAT_0095e7b0;
  }
  return DAT_0095e7b0;
}


/* ELF VA 0x0038f0f4 | FUN_0048f0f4 */

void FUN_0048f0f4(char *param_1,long param_2,undefined8 *param_3,undefined1 *param_4)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  undefined8 local_78;
  undefined8 local_70;
  code *local_68;
  code *local_60;
  long local_58;
  
  lVar3 = DAT_0095de78;
  lVar2 = tpidr_el0;
                    /* try { // try from 0048f11c to 0058f12b has its CatchHandler @ 0048f158 */
  bVar4 = false;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0048f12c to 0058f183 has its CatchHandler @ 0048f0a0 */
  if (((param_2 == 0) || (DAT_0095de70 == (code *)0x0)) || (*param_1 != '\x02')) goto LAB_0048f290;
  if (DAT_0095de78 == 0) {
    bVar4 = false;
    goto LAB_0048f290;
  }
                    /* catch() { ... } // from try @ 0048f11c with catch @ 0048f158 */
  FUN_00364420(local_98,param_1,0xffffffff,0x20,0,0);
  if (((DAT_0095e7e8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e7e8), iVar5 != 0)) {
    FUN_0049b400();
    DAT_0095e7e0 = FUN_0049b484(&DAT_0095f0c0);
    FUN_00850a04(&DAT_0095e7e8);
  }
  lVar6 = FUN_007a715c(DAT_0095e7e0);
  if (((DAT_0095e800 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e800), iVar5 != 0)) {
    FUN_0049b4d8();
    DAT_0095e7f8 = FUN_0049b55c(&DAT_0095efa8);
    FUN_00850a04(&DAT_0095e800);
  }
  lVar7 = FUN_007a715c(DAT_0095e7f8);
  local_60 = (code *)(lVar7 + lVar3);
  local_68 = (code *)(lVar6 + lVar3);
  bVar4 = false;
  pvVar1 = (void *)((ulong)local_98 | 1);
  if ((local_98[0] & 1) != 0) {
    pvVar1 = local_88;
  }
  local_78 = 0;
  local_70 = 0;
  local_80 = 0;
  if (((local_68 != (code *)0x0) && (pvVar1 != (void *)0x0)) && (local_60 != (code *)0x0)) {
    (*local_68)(&local_80);
    if ((char)local_70 == '\0') {
      bVar4 = false;
    }
    else {
      bVar4 = (char)local_80 == '\x02';
      if (bVar4) {
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        uVar8 = (*DAT_0095de70)(&local_80,param_2);
        *param_3 = uVar8;
        if ((char)local_70 == '\0') {
          bVar4 = true;
          goto joined_r0x0048f278;
        }
      }
      if (local_60 != (code *)0x0) {
        (*local_60)(&local_78,local_80 & 0xff);
      }
    }
  }
joined_r0x0048f278:
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
LAB_0048f290:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}


/* ELF VA 0x0038f3ac | FUN_0048f3ac */

void FUN_0048f3ac(undefined8 *param_1)

{
  if ((*(char *)(param_1 + 2) != '\0') && ((code *)param_1[4] != (code *)0x0)) {
                    /* catch() { ... } // from try @ 0048f464 with catch @ 0048f3d0 */
    (*(code *)param_1[4])(param_1 + 1,*(undefined1 *)param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0038f3f8 | FUN_0048f3f8 */

void FUN_0048f3f8(char *param_1,undefined8 param_2)

{
  long lVar1;
  int *piVar2;
  ulong uVar3;
  undefined1 local_84 [4];
  int *local_80;
  undefined1 local_78 [8];
  undefined1 auStack_70 [8];
  char local_68 [8];
  long *local_60;
  ulong local_58;
  undefined8 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_0086d320(1,&DAT_0095dfe0);
  piVar2 = (int *)FUN_0086c640(&DAT_008835e8);
  if (*piVar2 != 0) {
                    /* try { // try from 0048f454 to 0058f463 has its CatchHandler @ 0048f490 */
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0048f464 to 0058f4bb has its CatchHandler @ 0048f3d0 */
                    /* WARNING: Could not recover jumptable at 0x0048f484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0095de70)(param_1,param_2);
      return;
    }
    goto LAB_0048f7ac;
  }
  local_84[0] = 0;
                    /* catch() { ... } // from try @ 0048f454 with catch @ 0048f490 */
  if ((param_1 == (char *)0x0) || (*param_1 != '\x02')) {
    local_50 = (undefined8 *)0x0;
    local_58 = 2;
    local_50 = (undefined8 *)FUN_0086ab34(0x18);
    *local_50 = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    FUN_00398ef8(&local_58);
    FUN_00366678(&local_50,local_58 & 0xff);
    local_84[0] = 1;
    piVar2 = (int *)(*DAT_0095de70)(param_1,param_2);
  }
  else {
    local_68[0] = '\0';
    local_60 = (long *)0x0;
    FUN_0049b5a4(local_78,param_1,local_68);
    if (local_68[0] == '\0') {
LAB_0048f4dc:
      local_50 = (undefined8 *)0x0;
      local_58 = 2;
      local_50 = (undefined8 *)FUN_0086ab34(0x18);
      *local_50 = 0;
      local_50[1] = 0;
      local_50[2] = 0;
      FUN_00398ef8(&local_58);
      FUN_00366678(&local_50,local_58 & 0xff);
      local_84[0] = 1;
      piVar2 = (int *)(*DAT_0095de70)(param_1,param_2);
    }
    else {
      if (local_68[0] == '\x02') {
        if (*local_60 == local_60[1]) goto LAB_0048f4dc;
      }
      else if ((local_68[0] == '\x01') && (local_60[2] == 0)) goto LAB_0048f4dc;
      FUN_00398ef8(local_68);
      local_80 = (int *)0x0;
      uVar3 = FUN_0048f0f4(local_78,param_2,&local_80,local_84);
      piVar2 = local_80;
      if ((uVar3 & 1) == 0) {
        local_50 = (undefined8 *)0x0;
        local_58 = 2;
        local_50 = (undefined8 *)FUN_0086ab34(0x18);
        *local_50 = 0;
        local_50[1] = 0;
        local_50[2] = 0;
        FUN_00398ef8(&local_58);
        FUN_00366678(&local_50,local_58 & 0xff);
        local_84[0] = 1;
        piVar2 = (int *)(*DAT_0095de70)(param_1,param_2);
      }
    }
    FUN_00366678(auStack_70,local_78[0]);
    FUN_00366678(&local_60,local_68[0]);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0048f7ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar2);
}


/* ELF VA 0x0038f824 | FUN_0048f824 */

undefined * FUN_0048f824(void)

{
  int iVar1;
  
  if (((DAT_0095e878 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e878), iVar1 != 0)) {
    FUN_0049cc20();
    FUN_0049cdf8(&DAT_0095f6bc);
    DAT_0095e870 = &DAT_0095f6bc;
    FUN_00850a04(&DAT_0095e878);
    return DAT_0095e870;
  }
  return DAT_0095e870;
}


/* ELF VA 0x0038f8c0 | FUN_0048f8c0 */

undefined * FUN_0048f8c0(void)

{
  int iVar1;
  
  if (((DAT_0095e890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e890), iVar1 != 0)) {
    FUN_0049ce50();
    FUN_0049d048(&DAT_0095f7c4);
    DAT_0095e888 = &DAT_0095f7c4;
    FUN_00850a04(&DAT_0095e890);
    return DAT_0095e888;
  }
  return DAT_0095e888;
}


/* ELF VA 0x0038f95c | FUN_0048f95c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0048f95c(long param_1)

{
  ulong uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  bool bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  ulong *puVar18;
  ulong *local_98;
  ulong *puStack_90;
  undefined8 local_88;
  ulong *local_80;
  ulong *puStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_00828d90(&DAT_0095fa18);
  bVar8 = false;
  if (param_1 == 0) goto LAB_0048fd28;
  uVar13 = FUN_003fc318(param_1);
  if ((uVar13 & 1) == 0) {
    bVar8 = false;
    goto LAB_0048fd28;
  }
  if ((DAT_0095dff4 != 0) && (DAT_0095e0e8 == param_1)) {
    bVar8 = true;
    goto LAB_0048fd28;
  }
  if ((DAT_0095e0e8 != 0) && (DAT_0095e0e8 != param_1)) {
    if (((DAT_0095e8a8 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0095e8a8), iVar12 != 0)) {
      FUN_0049d0bc();
      if (DAT_0095fc73 != '\0') {
        DAT_0095fc73 = '\0';
        DAT_0095fc72 = DAT_0095fc72 ^ 0x6d;
        _DAT_0095fc40 = _DAT_0095fc40 ^ 0x1ba517a5cf6d83a7;
        uRam000000000095fc48 = uRam000000000095fc48 ^ 0x1ba517a5cf6d83a7;
        _DAT_0095fc50 = _DAT_0095fc50 ^ 0x1ba517a5cf6d83a7;
        uRam000000000095fc58 = uRam000000000095fc58 ^ 0x1ba517a5cf6d83a7;
        DAT_0095fc70 = DAT_0095fc70 ^ 0xa7;
        DAT_0095fc71 = DAT_0095fc71 ^ 0x83;
        _DAT_0095fc60 = _DAT_0095fc60 ^ 0x1ba517a5cf6d83a7;
        uRam000000000095fc68 = uRam000000000095fc68 ^ 0x1ba517a5cf6d83a7;
      }
      DAT_0095e8a0 = &DAT_0095fc40;
      FUN_00850a04(&DAT_0095e8a8);
    }
    FUN_007b14c0(DAT_0095e8a0,DAT_0095e0e8,param_1);
    DAT_0095dff8 = 0;
    DAT_0095dff4 = 0;
    DAT_0095de78 = 0;
    DAT_0095dffc = 0;
    DAT_0095e0e8 = 0;
  }
  if (((DAT_0095e8c0 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0095e8c0), iVar12 != 0)) {
    FUN_0049d36c();
    DAT_0095e8b8 = FUN_0049d3f0(&DAT_0095f0d0);
    FUN_00850a04(&DAT_0095e8c0);
  }
  lVar14 = FUN_007a715c(DAT_0095e8b8);
  local_80 = (ulong *)0x0;
  puStack_78 = (ulong *)0x0;
  local_70 = 0;
  local_98 = (ulong *)0x0;
  puStack_90 = (ulong *)0x0;
  local_88 = 0;
  uVar11 = FUN_0049038c(&local_98);
  uVar15 = FUN_004909d0(&local_80);
  uVar13 = lVar14 + param_1;
  if ((uVar15 & 1) != 0) {
    puVar18 = local_80;
    if (uVar13 != 0) {
      for (; puVar18 != puStack_78; puVar18 = puVar18 + 2) {
        if ((*puVar18 <= uVar13) && (uVar13 < puVar18[1])) goto LAB_0048fb00;
      }
    }
    if ((uVar13 != 0) && (puVar18 = local_98, ((uVar11 ^ 1) & 1) == 0)) {
      for (; puVar18 != puStack_90; puVar18 = puVar18 + 2) {
        if ((*puVar18 <= uVar13) && (uVar13 < puVar18[1])) goto LAB_0048fb00;
      }
    }
  }
  if (((DAT_0095e9b0 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0095e9b0), iVar12 != 0)) {
    FUN_0049dfec();
    if (DAT_0095fcb5 != '\0') {
      DAT_0095fcb5 = '\0';
      _DAT_0095fc80 = _DAT_0095fc80 ^ 0x73eda71d57cfcf1f;
      uRam000000000095fc88 = uRam000000000095fc88 ^ 0x73eda71d57cfcf1f;
      _DAT_0095fc90 = _DAT_0095fc90 ^ 0x73eda71d57cfcf1f;
      uRam000000000095fc98 = uRam000000000095fc98 ^ 0x73eda71d57cfcf1f;
      DAT_0095fcb4 = DAT_0095fcb4 ^ 0x1d;
      _DAT_0095fca0 = _DAT_0095fca0 ^ 0x73eda71d57cfcf1f;
      uRam000000000095fca8 = uRam000000000095fca8 ^ 0x73eda71d57cfcf1f;
      DAT_0095fcb0 = DAT_0095fcb0 ^ 0x57cfcf1f;
    }
    DAT_0095e9a8 = &DAT_0095fc80;
    FUN_00850a04(&DAT_0095e9b0);
  }
                    /* catch() { ... } // from try @ 0048fb64 with catch @ 0048fad0 */
  FUN_007b14c0(DAT_0095e9a8,uVar13);
  goto LAB_0048fd0c;
LAB_0048fb00:
  if (((DAT_0095e9c8 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0095e9c8), iVar12 != 0)) {
    FUN_0049e2a8();
    DAT_0095e9c0 = FUN_0049e32c(&DAT_0095f0f0);
    FUN_00850a04(&DAT_0095e9c8);
  }
  lVar14 = FUN_007a715c(DAT_0095e9c0);
  if (((DAT_0095e9e0 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0095e9e0), iVar12 != 0)) {
    FUN_0049e37c();
    DAT_0095e9d8 = FUN_0049e400(&DAT_0095efb8);
    FUN_00850a04(&DAT_0095e9e0);
  }
  lVar16 = FUN_007a715c(DAT_0095e9d8);
  uVar15 = lVar14 + param_1;
  uVar3 = uVar11 ^ 1;
  puVar18 = local_80;
  if (uVar15 != 0) {
                    /* try { // try from 0048fb54 to 0058fb63 has its CatchHandler @ 0048fb90 */
    for (; puVar18 != puStack_78; puVar18 = puVar18 + 2) {
      if ((*puVar18 <= uVar15) && (uVar15 < puVar18[1])) goto LAB_0048fbcc;
                    /* try { // try from 0048fb64 to 0058fbbb has its CatchHandler @ 0048fad0 */
    }
  }
  puVar18 = local_98;
                    /* catch() { ... } // from try @ 0048fb54 with catch @ 0048fb90 */
  if (uVar15 != 0 && (uVar3 & 1) == 0) {
    for (; puVar18 != puStack_90; puVar18 = puVar18 + 2) {
      if ((*puVar18 <= uVar15) && (uVar15 < puVar18[1])) goto LAB_0048fbcc;
    }
  }
  goto LAB_0048fcec;
LAB_0048fbcc:
  uVar1 = uVar15 + 0xf;
  puVar18 = local_80;
  if (uVar15 != 0xfffffffffffffff1) {
    for (; puVar18 != puStack_78; puVar18 = puVar18 + 2) {
      if ((*puVar18 <= uVar1) && (uVar1 < puVar18[1])) goto LAB_0048fc50;
    }
  }
  puVar18 = local_98;
  if (uVar15 != 0xfffffffffffffff1 && (uVar3 & 1) == 0) {
    for (; puVar18 != puStack_90; puVar18 = puVar18 + 2) {
      if ((*puVar18 <= uVar1) && (uVar1 < puVar18[1])) goto LAB_0048fc50;
    }
  }
  goto LAB_0048fcec;
LAB_0048fc50:
  uVar15 = lVar16 + param_1;
  puVar18 = local_80;
  if (uVar15 != 0) {
    for (; puVar18 != puStack_78; puVar18 = puVar18 + 2) {
      if ((*puVar18 <= uVar15) && (uVar15 < puVar18[1])) goto LAB_0048fcd4;
    }
  }
  puVar18 = local_98;
  if (uVar15 != 0 && (uVar3 & 1) == 0) {
    for (; puVar18 != puStack_90; puVar18 = puVar18 + 2) {
      if ((*puVar18 <= uVar15) && (uVar15 < puVar18[1])) goto LAB_0048fcd4;
    }
  }
  goto LAB_0048fcec;
LAB_0048fdb8:
                    /* try { // try from 00490218 to 00590227 has its CatchHandler @ 00490254 */
  if (((DAT_0095ea10 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0095ea10), iVar12 != 0)) {
    FUN_0049e71c();
                    /* try { // try from 00490228 to 0059027f has its CatchHandler @ 00490190 */
    DAT_0095ea08 = FUN_0049e7a0(&DAT_0095f100);
    FUN_00850a04(&DAT_0095ea10);
  }
  lVar14 = FUN_007a715c(DAT_0095ea08);
  if (*(long *)(lVar14 + param_1) != -0x6fff40356438403 ||
      ((long *)(lVar14 + param_1))[1] != -0x56fcb00b56fda80a) {
LAB_0048fe44:
    FUN_00490e6c();
    FUN_007b14c0();
    goto LAB_0048fd0c;
  }
  FUN_00490dd0();
  lVar14 = FUN_007a715c();
                    /* catch() { ... } // from try @ 0048fec0 with catch @ 0048fe2c */
  if (*(long *)(lVar14 + param_1) != -0x56fa84022efd3c01 ||
      ((long *)(lVar14 + param_1))[1] != -0x56f8980556f99004) goto LAB_0048fe44;
  DAT_0095de78 = param_1;
  lVar14 = DAT_0095e0e8;
  if (DAT_0095dff8 == 0) {
    bVar9 = FUN_00484a10(uVar13,FUN_0048f3f8,&DAT_0095de70);
    DAT_0095dff8 = bVar9 & 1;
    lVar14 = param_1;
    if ((bVar9 & 1) != 0) goto LAB_0048fe94;
    bVar9 = 0;
                    /* catch() { ... } // from try @ 0048feb0 with catch @ 0048feec */
    if (DAT_0095dffc == 0) goto LAB_0048fef0;
LAB_0048fea4:
    bVar10 = 1;
  }
  else {
LAB_0048fe94:
    DAT_0095e0e8 = lVar14;
    bVar9 = 1;
    if (DAT_0095dffc != 0) goto LAB_0048fea4;
LAB_0048fef0:
    puVar7 = puStack_78;
    puVar6 = local_80;
    puVar5 = puStack_90;
    puVar18 = local_98;
    plVar2 = (long *)(param_1 + 0x1325fd4);
    uVar13 = FUN_00490d5c(plVar2,local_80,puStack_78,local_98,puStack_90,uVar11 & 1);
    if ((((uVar13 & 1) == 0) ||
        (uVar13 = FUN_00490d5c(param_1 + 0x1325fe3,puVar6,puVar7,puVar18,puVar5,uVar11 & 1),
        (uVar13 & 1) == 0)) ||
       (*plVar2 != -0x56ff040203e5f018 || *(long *)(param_1 + 0x1325fdc) != -0x56fd980506fff004)) {
      FUN_00490f40();
      FUN_007b14c0();
      goto LAB_0048fd0c;
    }
    bVar10 = FUN_00484a10(plVar2,FUN_00491034,&DAT_0095e0f0);
    DAT_0095dffc = bVar10 & 1;
    bVar9 = DAT_0095dff8;
  }
                    /* try { // try from 0048feb0 to 0058febf has its CatchHandler @ 0048feec */
  DAT_0095dff4 = bVar9 != 0 & bVar10;
  uVar17 = FUN_00491620();
                    /* try { // try from 0048fec0 to 0058ff17 has its CatchHandler @ 0048fe2c */
  FUN_007b14c0(uVar17,DAT_0095dff4);
  bVar8 = DAT_0095dff4 != 0;
  goto joined_r0x0048fed8;
LAB_0048fcd4:
  uVar1 = uVar15 + 0xf;
  puVar18 = local_80;
  if (uVar15 != 0xfffffffffffffff1) {
    for (; puVar18 != puStack_78; puVar18 = puVar18 + 2) {
      if ((*puVar18 <= uVar1) && (uVar1 < puVar18[1])) goto LAB_0048fdb8;
    }
  }
  puVar18 = local_98;
  if (uVar15 != 0xfffffffffffffff1 && (uVar3 & 1) == 0) {
    for (; puVar18 != puStack_90; puVar18 = puVar18 + 2) {
      if ((*puVar18 <= uVar1) && (uVar1 < puVar18[1])) goto LAB_0048fdb8;
    }
  }
LAB_0048fcec:
                    /* catch() { ... } // from try @ 00490228 with catch @ 00490190 */
  if (((DAT_0095e9f8 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0095e9f8), iVar12 != 0)) {
    FUN_0049e448();
    if (DAT_0095fd70 != '\0') {
      DAT_0095fd70 = '\0';
      DAT_0095fd38 = DAT_0095fd38 ^ 0x3fc92717c3570f73;
      DAT_0095fd40 = DAT_0095fd40 ^ 0x3fc92717c3570f73;
      DAT_0095fd48 = DAT_0095fd48 ^ 0x3fc92717c3570f73;
      DAT_0095fd50 = DAT_0095fd50 ^ 0x3fc92717c3570f73;
      DAT_0095fd58 = DAT_0095fd58 ^ 0x3fc92717c3570f73;
      DAT_0095fd60 = DAT_0095fd60 ^ 0x3fc92717c3570f73;
      DAT_0095fd68 = DAT_0095fd68 ^ 0x3fc92717c3570f73;
    }
    DAT_0095e9f0 = &DAT_0095fd38;
    FUN_00850a04(&DAT_0095e9f8);
  }
  FUN_007b14c0(DAT_0095e9f0,uVar15);
LAB_0048fd0c:
  bVar8 = false;
joined_r0x0048fed8:
  if (local_98 != (ulong *)0x0) {
    free(local_98);
  }
  if (local_80 != (ulong *)0x0) {
    free(local_80);
  }
LAB_0048fd28:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00828dbc(&DAT_0095fa18);
  return bVar8;
}


/* ELF VA 0x0039038c | FUN_0049038c */

void FUN_0049038c(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  FILE *__stream;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  size_t sVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  ulong *__ptr;
  ulong *puVar19;
  ulong local_480;
  ulong uStack_478;
  char acStack_470 [1024];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  param_1[1] = *param_1;
                    /* catch() { ... } // from try @ 00490914 with catch @ 00490880 */
  if (((DAT_0095e8d8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e8d8), iVar6 != 0)) {
    FUN_0049d444();
    DAT_0095e8d0 = (char *)FUN_0049d520(&DAT_0095f320);
    FUN_00850a04(&DAT_0095e8d8);
  }
  pcVar7 = DAT_0095e8d0;
  if (((DAT_0095e8f0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e8f0), iVar6 != 0)) {
    FUN_0049d5e4();
    if (DAT_0095e05b != '\0') {
      DAT_0095e05b = '\0';
                    /* try { // try from 00490904 to 00590913 has its CatchHandler @ 00490940 */
      DAT_0095e058 = DAT_0095e058 ^ 0x65;
      DAT_0095e059 = ~DAT_0095e059;
      DAT_0095e05a = DAT_0095e05a ^ 0xcf;
                    /* try { // try from 00490914 to 0059096b has its CatchHandler @ 00490880 */
    }
    DAT_0095e8e8 = (char *)&DAT_0095e058;
    FUN_00850a04(&DAT_0095e8f0);
  }
  __stream = fopen(pcVar7,DAT_0095e8e8);
  uVar12 = 0;
  if (__stream != (FILE *)0x0) {
    memset(acStack_470,0,0x400);
    pcVar7 = fgets(acStack_470,0x400,__stream);
    uVar17 = 0;
    while (pcVar7 != (char *)0x0) {
      if (((DAT_0095e908 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e908), iVar6 != 0)) {
        FUN_0049d674();
        DAT_0095e900 = (char *)FUN_0049d704(&DAT_0095f2c0);
        FUN_00850a04(&DAT_0095e908);
      }
      pcVar7 = DAT_0095e900;
      if ((DAT_0095e900 == (char *)0x0) ||
         (pcVar8 = (char *)__strchr_chk(acStack_470,0x2f,0x400), pcVar8 == (char *)0x0)) {
LAB_004904f8:
        if (((DAT_0095e920 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e920), iVar6 != 0)) {
          FUN_0049d778();
          FUN_0049d92c(&DAT_0095f4ca);
          DAT_0095e918 = &DAT_0095f4ca;
          FUN_00850a04(&DAT_0095e920);
        }
        pcVar7 = DAT_0095e918;
                    /* catch() { ... } // from try @ 004905a4 with catch @ 0049050c */
        if ((DAT_0095e918 != (char *)0x0) &&
           (pcVar8 = (char *)__strchr_chk(acStack_470,0x2f,0x400), pcVar8 != (char *)0x0)) {
          pcVar9 = strrchr(pcVar8,0x2f);
          if (pcVar9 != (char *)0x0) {
            pcVar8 = pcVar9 + 1;
          }
          sVar10 = strlen(pcVar7);
          iVar6 = strncmp(pcVar8,pcVar7,sVar10);
          if ((iVar6 == 0) && ((ulong)(byte)pcVar8[sVar10] < 0x21)) {
            uVar17 = (uint)(0x100002601 >> ((ulong)(byte)pcVar8[sVar10] & 0x3f)) | uVar17;
          }
        }
      }
      else {
        pcVar9 = strrchr(pcVar8,0x2f);
        if (pcVar9 != (char *)0x0) {
          pcVar8 = pcVar9 + 1;
        }
        sVar10 = strlen(pcVar7);
        iVar6 = strncmp(pcVar8,pcVar7,sVar10);
        if (((iVar6 != 0) || (0x20 < (ulong)(byte)pcVar8[sVar10])) ||
           ((0x100002601U >> ((ulong)(byte)pcVar8[sVar10] & 0x3f) & 1) == 0)) goto LAB_004904f8;
        uVar17 = 1;
      }
      if (((DAT_0095e938 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e938), iVar6 != 0)) {
        FUN_0049d990();
        FUN_0049db60(&DAT_0095f66c);
        DAT_0095e930 = &DAT_0095f66c;
        FUN_00850a04(&DAT_0095e938);
      }
      pcVar7 = DAT_0095e930;
      if ((DAT_0095e930 != (char *)0x0) &&
         (pcVar8 = (char *)__strchr_chk(acStack_470,0x2f,0x400), pcVar8 != (char *)0x0)) {
                    /* try { // try from 00490594 to 005905a3 has its CatchHandler @ 004905d0 */
        pcVar9 = strrchr(pcVar8,0x2f);
                    /* try { // try from 004905a4 to 005905fb has its CatchHandler @ 0049050c */
        if (pcVar9 != (char *)0x0) {
          pcVar8 = pcVar9 + 1;
        }
        sVar10 = strlen(pcVar7);
        iVar6 = strncmp(pcVar8,pcVar7,sVar10);
                    /* catch() { ... } // from try @ 00490594 with catch @ 004905d0 */
        if (((iVar6 == 0) && ((byte)pcVar8[sVar10] < 0x21)) &&
           ((1L << ((ulong)(byte)pcVar8[sVar10] & 0x3f) & 0x100002601U) != 0)) {
          local_480 = 0;
          uStack_478 = 0;
          if (((DAT_0095e950 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095e950), iVar6 != 0)) {
            FUN_0049dbac();
            DAT_0095e948 = (char *)FUN_0049dc30(&DAT_0095f0e0);
            FUN_00850a04(&DAT_0095e950);
          }
          iVar6 = sscanf(acStack_470,DAT_0095e948,&uStack_478,&local_480);
          uVar5 = uStack_478;
          uVar4 = local_480;
          if ((iVar6 == 2) && (uStack_478 < local_480)) {
            __ptr = (ulong *)param_1[1];
            if (__ptr < (ulong *)param_1[2]) {
              *__ptr = uStack_478;
              __ptr[1] = local_480;
              puVar19 = __ptr + 2;
            }
            else {
              puVar19 = (ulong *)*param_1;
              lVar18 = (long)__ptr - (long)puVar19 >> 4;
              uVar1 = lVar18 + 1;
              uVar12 = 2;
              if (uVar1 >> 0x3c != 0) {
                    /* catch() { ... } // from try @ 00490904 with catch @ 00490940 */
                if (*(long *)(lVar2 + 0x28) == local_70) {
                  uVar12 = FUN_0049dc88();
LAB_00490948:
                  if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1818();
                  }
                }
                goto LAB_004909cc;
              }
              uVar13 = (long)param_1[2] - (long)puVar19;
              uVar16 = (long)uVar13 >> 3;
              if (uVar16 <= uVar1) {
                uVar16 = uVar1;
              }
              if (0x7fffffffffffffef < uVar13) {
                uVar16 = 0xfffffffffffffff;
              }
              if (uVar16 == 0) {
                lVar11 = 0;
                puVar14 = (ulong *)(lVar18 * 0x10);
                *puVar14 = uStack_478;
                puVar14[1] = local_480;
                puVar15 = puVar14;
                if (__ptr == puVar19) goto LAB_00490744;
LAB_0049070c:
                do {
                  puVar3 = __ptr + -1;
                  uVar12 = __ptr[-2];
                  __ptr = __ptr + -2;
                  puVar15[-1] = *puVar3;
                  puVar15[-2] = uVar12;
                  puVar15 = puVar15 + -2;
                } while (__ptr != puVar19);
                __ptr = (ulong *)*param_1;
                puVar19 = puVar14 + 2;
                *param_1 = (ulong)puVar15;
                param_1[1] = (ulong)puVar19;
                param_1[2] = lVar11 + uVar16 * 0x10;
              }
              else {
                if (uVar16 >> 0x3c != 0) goto LAB_00490948;
                lVar11 = FUN_0086ab34(uVar16 << 4);
                puVar14 = (ulong *)(lVar11 + lVar18 * 0x10);
                *puVar14 = uVar5;
                puVar14[1] = uVar4;
                puVar15 = puVar14;
                if (__ptr != puVar19) goto LAB_0049070c;
LAB_00490744:
                puVar19 = puVar14 + 2;
                *param_1 = (ulong)puVar14;
                param_1[1] = (ulong)puVar19;
                param_1[2] = lVar11 + uVar16 * 0x10;
              }
              if (__ptr != (ulong *)0x0) {
                free(__ptr);
              }
            }
            param_1[1] = (ulong)puVar19;
          }
        }
      }
      pcVar7 = fgets(acStack_470,0x400,__stream);
    }
    fclose(__stream);
    uVar12 = (ulong)(uVar17 & *param_1 != param_1[1]);
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
LAB_004909cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}


/* ELF VA 0x003909d0 | FUN_004909d0 */

void FUN_004909d0(ulong *param_1)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  FILE *__stream;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *__ptr;
  long lVar16;
  ulong uVar17;
  ulong local_488;
  ulong uStack_480;
  undefined4 local_478;
  undefined1 local_474;
  char acStack_470 [1024];
  long local_70;
  
  puVar13 = (undefined1 *)tpidr_el0;
  __stream = (FILE *)&DAT_0095e960;
  local_70 = *(long *)(puVar13 + 0x28);
  param_1[1] = *param_1;
  puVar12 = puVar13;
  if ((DAT_0095e968 & 1) == 0) goto LAB_00490c44;
LAB_00490a24:
  pcVar6 = *(char **)__stream;
  if ((((ulong)__stream->_IO_write_base & 1) == 0) &&
     (iVar5 = FUN_008508d4(&DAT_0095e980), iVar5 != 0)) {
    FUN_0049de40();
    if (DAT_0095e05f != '\0') {
      DAT_0095e05f = '\0';
      DAT_0095e05c = DAT_0095e05c ^ 0x65;
      DAT_0095e05d = DAT_0095e05d ^ 0x93;
      DAT_0095e05e = DAT_0095e05e ^ 0xb1;
    }
    DAT_0095e978 = (char *)&DAT_0095e05c;
    FUN_00850a04(&DAT_0095e980);
  }
  __stream = fopen(pcVar6,DAT_0095e978);
  uVar4 = false;
  if (__stream != (FILE *)0x0) {
    memset(acStack_470,0,0x400);
    pcVar6 = fgets(acStack_470,0x400,__stream);
    if (pcVar6 != (char *)0x0) {
      puVar13 = &DAT_0095e998;
      do {
        local_488 = 0;
        uStack_480 = 0;
        local_474 = 0;
        local_478 = 0;
        if (((DAT_0095e998 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e998), iVar5 != 0)) {
          FUN_0049ded0();
          DAT_0095e990 = (char *)FUN_0049df60(&DAT_0095f2d0);
          FUN_00850a04(&DAT_0095e998);
        }
        iVar5 = sscanf(acStack_470,DAT_0095e990,&uStack_480,&local_488,&local_478);
        uVar3 = uStack_480;
        uVar17 = local_488;
        if (((iVar5 == 3) && (local_478._2_1_ == 'x')) && (uStack_480 < local_488)) {
          __ptr = (ulong *)param_1[1];
          if (__ptr < (ulong *)param_1[2]) {
            *__ptr = uStack_480;
            __ptr[1] = local_488;
            puVar14 = __ptr + 2;
          }
          else {
            puVar15 = (ulong *)*param_1;
            lVar16 = (long)__ptr - (long)puVar15 >> 4;
            uVar1 = lVar16 + 1;
            uVar4 = 3;
            if (uVar1 >> 0x3c != 0) goto LAB_00490c2c;
            uVar9 = (long)param_1[2] - (long)puVar15;
            uVar11 = (long)uVar9 >> 3;
            if (uVar11 <= uVar1) {
              uVar11 = uVar1;
            }
            if (0x7fffffffffffffef < uVar9) {
              uVar11 = 0xfffffffffffffff;
            }
            if (uVar11 == 0) {
              lVar7 = 0;
              puVar14 = (ulong *)(lVar16 * 0x10);
              *puVar14 = uStack_480;
              puVar14[1] = local_488;
            }
            else {
              if (uVar11 >> 0x3c != 0) {
                if (*(long *)(puVar12 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                goto LAB_00490d58;
              }
              lVar7 = FUN_0086ab34(uVar11 << 4);
              puVar14 = (ulong *)(lVar7 + lVar16 * 0x10);
              *puVar14 = uVar3;
              puVar14[1] = uVar17;
            }
            puVar10 = puVar14;
            if (__ptr != puVar15) {
              do {
                puVar2 = __ptr + -1;
                uVar17 = __ptr[-2];
                __ptr = __ptr + -2;
                puVar10[-1] = *puVar2;
                puVar10[-2] = uVar17;
                puVar10 = puVar10 + -2;
              } while (__ptr != puVar15);
              __ptr = (ulong *)*param_1;
            }
            puVar14 = puVar14 + 2;
            *param_1 = (ulong)puVar10;
            param_1[1] = (ulong)puVar14;
            param_1[2] = lVar7 + uVar11 * 0x10;
            if (__ptr != (ulong *)0x0) {
              free(__ptr);
            }
          }
          param_1[1] = (ulong)puVar14;
        }
        pcVar6 = fgets(acStack_470,0x400,__stream);
        if (pcVar6 == (char *)0x0) break;
      } while( true );
    }
    fclose(__stream);
    uVar4 = *param_1 != param_1[1];
  }
  if (*(long *)(puVar12 + 0x28) == local_70) {
    return;
  }
LAB_00490d58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
LAB_00490c2c:
  if (*(long *)(puVar12 + 0x28) != local_70) goto LAB_00490d58;
  FUN_0049dfd4();
LAB_00490c44:
  iVar5 = FUN_008508d4(&DAT_0095e968);
  puVar12 = puVar13;
  if (iVar5 != 0) {
    FUN_0049dca0();
    uVar8 = FUN_0049dd7c(&DAT_0095f331);
    *(undefined8 *)__stream = uVar8;
    FUN_00850a04(&__stream->_IO_read_ptr);
  }
  goto LAB_00490a24;
}


/* ELF VA 0x00390d5c | FUN_00490d5c */

bool FUN_00490d5c(ulong param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5,
                 uint param_6)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  
  if (param_1 != 0) {
    for (; param_2 != param_3; param_2 = param_2 + 2) {
      if ((*param_2 <= param_1) && (param_1 < param_2[1])) {
        return true;
      }
    }
  }
  bVar3 = false;
  if ((param_1 != 0) && ((param_6 & 1) != 0)) {
    for (; param_4 != param_5; param_4 = param_4 + 2) {
      uVar1 = param_4[1];
      bVar2 = param_1 >= *param_4;
      bVar3 = (bVar2 && param_1 <= uVar1) && (param_1 < *param_4 || uVar1 != param_1);
      if (bVar2 && param_1 < uVar1) {
        return bVar3;
      }
    }
  }
  return bVar3;
}


/* ELF VA 0x00390dd0 | FUN_00490dd0 */

undefined8 FUN_00490dd0(void)

{
  int iVar1;
  
                    /* try { // try from 00490dd4 to 00590de3 has its CatchHandler @ 00490e08 */
                    /* try { // try from 00490de4 to 00590e33 has its CatchHandler @ 00490d48 */
                    /* catch() { ... } // from try @ 00490dd4 with catch @ 00490e08 */
  if (((DAT_0095ea28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ea28), iVar1 != 0)) {
    FUN_0049e7f8();
    DAT_0095ea20 = FUN_0049e87c(&DAT_0095efc8);
    FUN_00850a04(&DAT_0095ea28);
    return DAT_0095ea20;
  }
  return DAT_0095ea20;
}


/* ELF VA 0x00390e6c | FUN_00490e6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00490e6c(void)

{
  int iVar1;
  
  if (((DAT_0095ea40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ea40), iVar1 != 0)) {
    FUN_0049e8c4();
    if (DAT_0095fbb1 != '\0') {
      DAT_0095fbb1 = '\0';
      _DAT_0095fb80 = _DAT_0095fb80 ^ 0x553beb63f913b7f9;
      uRam000000000095fb88 = uRam000000000095fb88 ^ 0x553beb63f913b7f9;
      _DAT_0095fb90 = _DAT_0095fb90 ^ 0x553beb63f913b7f9;
      uRam000000000095fb98 = uRam000000000095fb98 ^ 0x553beb63f913b7f9;
      _DAT_0095fba0 = _DAT_0095fba0 ^ 0x553beb63f913b7f9;
      uRam000000000095fba8 = uRam000000000095fba8 ^ 0x553beb63f913b7f9;
      DAT_0095fbb0 = DAT_0095fbb0 ^ 0xf9;
    }
    DAT_0095ea38 = &DAT_0095fb80;
    FUN_00850a04(&DAT_0095ea40);
    return DAT_0095ea38;
  }
  return DAT_0095ea38;
}


/* ELF VA 0x00390f40 | FUN_00490f40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00490f40(void)

{
  int iVar1;
  
  if (((DAT_0095ea58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ea58), iVar1 != 0)) {
    FUN_0049eb60();
    if (DAT_0095fc32 != '\0') {
      DAT_0095fc32 = '\0';
      DAT_0095fc30 = DAT_0095fc30 ^ 0x59;
      DAT_0095fc31 = DAT_0095fc31 ^ 0xe1;
      _DAT_0095fc00 = _DAT_0095fc00 ^ 0x43eb07433f4fe159;
      uRam000000000095fc08 = uRam000000000095fc08 ^ 0x43eb07433f4fe159;
      _DAT_0095fc10 = _DAT_0095fc10 ^ 0x43eb07433f4fe159;
      uRam000000000095fc18 = uRam000000000095fc18 ^ 0x43eb07433f4fe159;
      uRam000000000095fc28 = uRam000000000095fc28 ^ 0x43eb07433f4fe159;
      _DAT_0095fc20 = _DAT_0095fc20 ^ 0x43eb07433f4fe159;
    }
                    /* catch() { ... } // from try @ 0049108c with catch @ 00490ff4 */
    DAT_0095ea50 = &DAT_0095fc00;
    FUN_00850a04(&DAT_0095ea58);
    return DAT_0095ea50;
  }
  return DAT_0095ea50;
}


/* ELF VA 0x00391034 | FUN_00491034 */

void FUN_00491034(undefined8 *param_1,long param_2,long *param_3)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  undefined8 *__s;
  bool bVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  ulong local_128;
  ulong uStack_120;
  void *local_118;
  byte local_110 [8];
  long *local_108;
  byte local_100 [8];
  long *local_f8;
  char local_f0 [8];
  undefined1 auStack_e8 [8];
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  void *local_c0;
  ulong uStack_b8;
  void *local_b0;
  undefined4 local_a8;
  int iStack_a4;
  long local_a0 [4];
  long *local_80;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  piVar6 = (int *)FUN_0086c640(&DAT_008835e8);
                    /* try { // try from 0049107c to 0059108b has its CatchHandler @ 004910b0 */
  *piVar6 = *piVar6 + 1;
                    /* try { // try from 0049108c to 005910db has its CatchHandler @ 00490ff4 */
  if ((((param_3 == (long *)0x0) || (plVar11 = (long *)*param_3, plVar11 == (long *)0x0)) ||
      (param_2 == 0)) || (*plVar11 == 0)) {
    iVar5 = 0;
    bVar4 = false;
    local_e0 = 0;
    uStack_d8 = 0;
    local_d0 = (void *)0x0;
    local_c0 = (void *)0x0;
    uStack_b8 = 0;
    local_b0 = (void *)0x0;
    goto LAB_0049116c;
  }
  local_e0 = 0;
  uStack_d8 = 0;
                    /* catch() { ... } // from try @ 0049107c with catch @ 004910b0 */
  local_d0 = (void *)0x0;
  local_c0 = (void *)0x0;
  uStack_b8 = 0;
  local_b0 = (void *)0x0;
  if (param_1 == (undefined8 *)0x0) {
LAB_004911cc:
    iVar5 = 0;
    bVar4 = false;
    goto LAB_0049116c;
  }
  bVar4 = false;
  iVar5 = 0;
  if (plVar11[3] != param_2) goto LAB_0049116c;
  if (*(int *)(param_1 + 3) != 0) goto LAB_004911cc;
  iVar1 = *(int *)((long)param_1 + 0x1c);
  bVar4 = false;
  iVar5 = 0;
  if (99 < iVar1 - 200U) goto LAB_0049116c;
  bVar2 = *(byte *)((long)param_1 + 0x17);
  if ('\x17' < (char)bVar2) {
LAB_00491148:
    bVar4 = false;
    iVar5 = 0;
    goto LAB_0049116c;
  }
  uVar9 = 0x17 - (ulong)bVar2;
  __s = param_1;
  if ((char)bVar2 < '\0') {
    uVar9 = param_1[1];
    __s = (undefined8 *)*param_1;
  }
  if (__s == (undefined8 *)0x0) goto LAB_004911cc;
  bVar4 = false;
  iVar5 = 0;
  if (0x400000 < uVar9) goto LAB_0049116c;
  if ((*(char *)((long)__s + uVar9) != '\0') ||
     (pvVar7 = memchr(__s,0,uVar9), pvVar7 != (void *)0x0)) goto LAB_00491148;
  FUN_0081b9b4(&local_c0,__s,uVar9);
  local_80 = (long *)0x0;
  FUN_0041d5c0(local_f0,&local_c0,local_a0,1,0);
  if (local_80 == local_a0) {
    lVar12 = 4;
    plVar11 = local_a0;
LAB_00491228:
    (**(code **)(*plVar11 + lVar12 * 8))();
  }
  else if (local_80 != (long *)0x0) {
    lVar12 = 5;
    plVar11 = local_80;
    goto LAB_00491228;
  }
  bVar4 = local_f0[0] == '\x02';
  if (bVar4) {
    local_100[0] = 0;
    local_f8 = (long *)0x0;
    FUN_0049b5a4(local_110,local_f0,local_100);
    FUN_00364420(&local_128,local_110,0xffffffff,0x20,0,0);
    uStack_d8 = uStack_120;
    local_e0 = local_128;
    local_d0 = local_118;
    FUN_00398ef8(local_100);
    if (((DAT_0095ea70 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ea70), iVar5 != 0)) {
      FUN_0049ef3c();
                    /* try { // try from 00491374 to 00591383 has its CatchHandler @ 004913a8 */
      if (DAT_0095fb77 != '\0') {
                    /* try { // try from 00491384 to 005913d3 has its CatchHandler @ 004912e4 */
        DAT_0095fb77 = '\0';
        DAT_0095fb70 = DAT_0095fb70 ^ 0x9f;
        DAT_0095fb48 = DAT_0095fb48 ^ 0xd1014b0d4345559f;
        DAT_0095fb50 = DAT_0095fb50 ^ 0xd1014b0d4345559f;
                    /* catch() { ... } // from try @ 00491374 with catch @ 004913a8 */
        DAT_0095fb71 = DAT_0095fb71 ^ 0x55;
        DAT_0095fb72 = DAT_0095fb72 ^ 0x45;
        DAT_0095fb73 = DAT_0095fb73 ^ 0x43;
        DAT_0095fb74 = DAT_0095fb74 ^ 0xd;
        DAT_0095fb58 = DAT_0095fb58 ^ 0xd1014b0d4345559f;
        DAT_0095fb60 = DAT_0095fb60 ^ 0xd1014b0d4345559f;
        DAT_0095fb68 = DAT_0095fb68 ^ 0xd1014b0d4345559f;
        DAT_0095fb75 = DAT_0095fb75 ^ 0x4b;
        DAT_0095fb76 = DAT_0095fb76 ^ 1;
      }
      DAT_0095ea68 = &DAT_0095fb48;
      FUN_00850a04(&DAT_0095ea70);
    }
    uVar9 = (ulong)local_100[0];
    if (local_100[0] != 0) {
      if (local_100[0] == 1) {
        uVar9 = local_f8[2];
      }
      else if (local_100[0] == 2) {
        uVar9 = local_f8[1] - *local_f8 >> 4;
      }
      else {
                    /* catch() { ... } // from try @ 00491384 with catch @ 004912e4 */
        uVar9 = 1;
      }
    }
    uVar10 = (ulong)local_110[0];
    if (local_110[0] != 0) {
      if (local_110[0] == 1) {
        uVar10 = local_108[2];
      }
      else if (local_110[0] == 2) {
        uVar10 = local_108[1] - *local_108 >> 4;
      }
      else {
        uVar10 = 1;
      }
    }
    FUN_007b14c0(DAT_0095ea68,uVar9,uVar10);
    FUN_00366678(&local_108,local_110[0]);
    FUN_00366678(&local_f8,local_100[0]);
  }
  FUN_00366678(auStack_e8,local_f0[0]);
  iVar5 = iVar1;
LAB_0049116c:
  if (((ulong)local_c0 & 1) != 0) {
    free(local_b0);
  }
  if (bVar4) {
    local_a8 = 0;
    uStack_b8 = local_e0 >> 1 & 0x7f;
    local_c0 = (void *)((ulong)&local_e0 | 1);
    if ((local_e0 & 1) != 0) {
      uStack_b8 = uStack_d8;
      local_c0 = local_d0;
    }
    local_b0 = (void *)(uStack_b8 | 0x8000000000000000);
    iStack_a4 = iVar5;
    uVar8 = (*DAT_0095e0f0)(&local_c0,param_2,param_3);
  }
  else {
    uVar8 = (*DAT_0095e0f0)(param_1,param_2,param_3);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  *piVar6 = *piVar6 + -1;
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


/* ELF VA 0x00391620 | FUN_00491620 */

undefined * FUN_00491620(void)

{
  int iVar1;
  
  if (((DAT_0095eab8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eab8), iVar1 != 0)) {
    FUN_0049f6ec();
    FUN_0049f91c(&DAT_0095f866);
    DAT_0095eab0 = &DAT_0095f866;
    FUN_00850a04(&DAT_0095eab8);
    return DAT_0095eab0;
  }
  return DAT_0095eab0;
}


/* ELF VA 0x003916bc | FUN_004916bc */

undefined4 FUN_004916bc(long param_1)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined4 uVar8;
  ulong *local_78;
  ulong *puStack_70;
  undefined8 local_68;
  ulong *local_60;
  ulong *puStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00828d90(&DAT_0095fa40);
  if (param_1 == 0) {
    uVar8 = 0;
    goto LAB_00491864;
  }
  if ((DAT_0095e000 != 0) && (DAT_0095e0f8 == param_1)) {
    uVar8 = 1;
    goto LAB_00491864;
  }
  if (((DAT_0095ead0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095ead0), iVar4 != 0)) {
    FUN_0049f974();
    DAT_0095eac8 = FUN_0049f9f8(&DAT_0095f110);
    FUN_00850a04(&DAT_0095ead0);
  }
  lVar5 = FUN_007a715c(DAT_0095eac8);
  local_60 = (ulong *)0x0;
  puStack_58 = (ulong *)0x0;
  local_50 = 0;
  local_78 = (ulong *)0x0;
  puStack_70 = (ulong *)0x0;
  local_68 = 0;
  uVar3 = FUN_0049038c(&local_78);
  uVar6 = FUN_004909d0(&local_60);
  if ((uVar6 & 1) != 0) {
    uVar6 = lVar5 + param_1;
    puVar7 = local_60;
    if (uVar6 != 0) {
      for (; puVar7 != puStack_58; puVar7 = puVar7 + 2) {
        if ((*puVar7 <= uVar6) && (uVar6 < puVar7[1])) goto LAB_004917e8;
      }
    }
    uVar8 = 0;
    if (((uVar6 == 0) || (((uVar3 ^ 1) & 1) != 0)) || (puVar7 = local_78, local_78 == puStack_70))
    goto LAB_0049184c;
    do {
      if ((*puVar7 <= uVar6) && (uVar6 < puVar7[1])) goto LAB_004917e8;
      puVar7 = puVar7 + 2;
    } while (puVar7 != puStack_70);
  }
LAB_00491848:
  uVar8 = 0;
  goto LAB_0049184c;
LAB_004917e8:
  if ((DAT_0095e0f8 != 0) && (DAT_0095e0f8 != param_1)) {
    DAT_0095e000 = 0;
  }
  FUN_0086d1c0(0,param_1,&DAT_0095fff0);
  bVar2 = FUN_00484a10(uVar6,FUN_00489698,&DAT_0095de38);
  DAT_0095e000 = bVar2 & 1;
  if ((bVar2 & 1) == 0) goto LAB_00491848;
  uVar8 = 1;
  DAT_0095e0f8 = param_1;
LAB_0049184c:
  if (local_78 != (ulong *)0x0) {
    free(local_78);
  }
  if (local_60 != (ulong *)0x0) {
    free(local_60);
  }
LAB_00491864:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00828dbc(&DAT_0095fa40);
  return uVar8;
}


/* ELF VA 0x00391974 | FUN_00491974 */

void FUN_00491974(void)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  void *__ptr;
  void *local_98;
  undefined8 local_90;
  undefined8 local_88;
  void *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((((DAT_0095e018 & 1) == 0) && (uVar9 = FUN_003092bc(), (uVar9 & 1) != 0)) &&
     (uVar9 = FUN_0030cd7c(), (uVar9 & 1) != 0)) {
    if (((DAT_0095eae0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0095eae0), iVar8 != 0)) {
      __cxa_atexit(FUN_00828d70,&DAT_0095fa90,&PTR_LOOP_008764b0);
      FUN_00850a04(&DAT_0095eae0);
    }
    FUN_00828d90(&DAT_0095fa90);
    if ((DAT_0095e018 & 1) == 0) {
      lVar10 = FUN_0030d8f8(7,DAT_0095fff0,1);
      lVar11 = FUN_0030d8f8(8,DAT_0095fff0,1);
      local_80 = (void *)0x0;
      uStack_78 = 0;
      local_70 = 0;
      local_98 = (void *)0x0;
      local_90 = 0;
      local_88 = 0;
      uVar7 = FUN_0049038c(&local_98);
      __ptr = local_98;
      if (((lVar10 != 0) && (lVar11 != 0)) &&
         ((uVar9 = FUN_004909d0(&local_80), uVar4 = uStack_78, pvVar3 = local_80, uVar2 = local_90,
          __ptr = local_98, (uVar9 & 1) != 0 &&
          ((uVar9 = FUN_00490d5c(lVar10,local_80,uStack_78,local_98,local_90,uVar7 & 1),
           (uVar9 & 1) != 0 &&
           (uVar9 = FUN_00490d5c(lVar11,pvVar3,uVar4,__ptr,uVar2,uVar7 & 1), (uVar9 & 1) != 0))))))
      {
        FUN_0047da80();
        FUN_003d5b90();
        FUN_0040ca10();
        FUN_0040d33c();
        bVar5 = FUN_00484a10(lVar10,FUN_00488fd4,&DAT_0095de10);
        bVar6 = FUN_00484a10(lVar11,FUN_00488fe4,&DAT_0095de18);
        DAT_0095e018 = bVar5 & bVar6 & 1;
        if ((bVar5 & bVar6 & 1) != 0) {
          FUN_0049fa50();
          FUN_007a5654();
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      if (local_80 != (void *)0x0) {
        free(local_80);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_68) {
      FUN_00828dbc(&DAT_0095fa90);
      return;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00391c5c | FUN_00491c5c */

bool FUN_00491c5c(void)

{
  long lVar1;
  ulong *puVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  size_t __n;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  void *pvVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong local_140;
  size_t local_138;
  void *local_130;
  ulong *local_128;
  ulong *local_120;
  void *local_118;
  ulong *local_110;
  ulong *local_108;
  ulong *local_100;
  ulong *local_f8;
  ulong *puStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  long local_70;
  
                    /* try { // try from 00491c60 to 00591c6f has its CatchHandler @ 00491c94 */
                    /* try { // try from 00491c70 to 00591cbf has its CatchHandler @ 00491bd0 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00491c60 with catch @ 00491c94 */
  iVar5 = FUN_0086d0c0(0,1,&DAT_0095e014);
  if (iVar5 == 0) {
    if (((DAT_0095eb08 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095eb08), iVar5 != 0)) {
      FUN_0049fbec();
      FUN_0049fd94(&DAT_0095f400);
                    /* try { // try from 0049290c to 00592917 has its CatchHandler @ 00492988 */
      DAT_0095eb00 = &DAT_0095f400;
      FUN_00850a04(&DAT_0095eb08);
                    /* try { // try from 00492918 to 005929af has its CatchHandler @ 00492890 */
    }
    FUN_007a5654(DAT_0095eb00);
    uVar7 = FUN_0032d030();
    if ((uVar7 & 1) == 0) {
      bVar4 = false;
      DAT_0095e014 = 0;
    }
    else {
      uVar7 = FUN_003092bc();
      if ((uVar7 & 1) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_0030cd7c();
        uVar7 = uVar7 & 0xffffffff;
      }
      lVar19 = DAT_0095fff0;
      local_110 = (ulong *)0x0;
      local_108 = (ulong *)0x0;
      local_100 = (ulong *)0x0;
      if (((DAT_0095eb20 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095eb20), iVar5 != 0)) {
        FUN_0049fdd8();
        DAT_0095eb18 = FUN_0049fe5c(&DAT_0095f120);
        FUN_00850a04(&DAT_0095eb20);
      }
      lVar8 = FUN_007a715c(DAT_0095eb18);
      lVar9 = DAT_0095fff0;
      local_f8 = (ulong *)(lVar8 + lVar19);
      if (((DAT_0095eb38 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095eb38), iVar5 != 0)) {
        FUN_0049feb0();
        DAT_0095eb30 = FUN_0049ff34(&DAT_0095f130);
        FUN_00850a04(&DAT_0095eb38);
                    /* catch() { ... } // from try @ 0049290c with catch @ 00492988 */
      }
      lVar8 = FUN_007a715c(DAT_0095eb30);
      lVar19 = DAT_0095fff0;
      puStack_f0 = (ulong *)(lVar8 + lVar9);
      if (((DAT_0095eb50 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095eb50), iVar5 != 0)) {
        FUN_0049ff8c();
        DAT_0095eb48 = FUN_004a0010(&DAT_0095f140);
                    /* try { // try from 004929b0 to 00592a03 has its CatchHandler @ 004929b0
                       catch() { ... } // from try @ 004929b0 with catch @ 004929b0
                       catch() { ... } // from try @ 00492a4c with catch @ 004929b0 */
        FUN_00850a04(&DAT_0095eb50);
      }
      lVar8 = FUN_007a715c(DAT_0095eb48);
      lVar9 = DAT_0095fff0;
      local_e8 = lVar8 + lVar19;
      if (((DAT_0095eb68 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095eb68), iVar5 != 0)) {
        FUN_004a0068();
        DAT_0095eb60 = FUN_004a00ec(&DAT_0095f150);
        FUN_00850a04(&DAT_0095eb68);
      }
      lVar8 = FUN_007a715c(DAT_0095eb60);
      lVar19 = DAT_0095fff0;
      uStack_e0 = lVar8 + lVar9;
                    /* try { // try from 00492a04 to 00592a0b has its CatchHandler @ 00492a74 */
      if (((DAT_0095eb80 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095eb80), iVar5 != 0)) {
        FUN_004a0140();
        DAT_0095eb78 = FUN_004a01c4(&DAT_0095f160);
        FUN_00850a04(&DAT_0095eb80);
      }
      lVar8 = FUN_007a715c(DAT_0095eb78);
      lVar9 = DAT_0095fff0;
      local_d8 = lVar8 + lVar19;
      if (((DAT_0095eb98 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095eb98), iVar5 != 0)) {
                    /* try { // try from 00492a44 to 00592a4b has its CatchHandler @ 00492a64 */
        FUN_004a021c();
                    /* try { // try from 00492a4c to 00592a97 has its CatchHandler @ 004929b0 */
        DAT_0095eb90 = FUN_004a02a0(&DAT_0095efd8);
                    /* catch() { ... } // from try @ 00492a44 with catch @ 00492a64 */
        FUN_00850a04(&DAT_0095eb98);
      }
      lVar8 = FUN_007a715c(DAT_0095eb90);
      lVar19 = DAT_0095fff0;
      uStack_d0 = lVar8 + lVar9;
                    /* catch() { ... } // from try @ 00492a04 with catch @ 00492a74 */
      if (((DAT_0095ebb0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ebb0), iVar5 != 0)) {
        FUN_004a02e4();
        DAT_0095eba8 = FUN_004a0368(&DAT_0095f170);
                    /* catch() { ... } // from try @ 00492ba0 with catch @ 00492a98 */
        FUN_00850a04(&DAT_0095ebb0);
      }
      lVar8 = FUN_007a715c(DAT_0095eba8);
      lVar9 = DAT_0095fff0;
      local_c8 = lVar8 + lVar19;
      if (((DAT_0095ebc8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ebc8), iVar5 != 0)) {
        FUN_004a03c0();
        DAT_0095ebc0 = FUN_004a043c(&DAT_0095eff0);
        FUN_00850a04(&DAT_0095ebc8);
      }
      lVar8 = FUN_007a715c(DAT_0095ebc0);
      lVar19 = DAT_0095fff0;
      uStack_c0 = lVar8 + lVar9;
      if (((DAT_0095ebe0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ebe0), iVar5 != 0)) {
        FUN_004a0484();
        DAT_0095ebd8 = FUN_004a0500(&DAT_0095f000);
        FUN_00850a04(&DAT_0095ebe0);
      }
      lVar8 = FUN_007a715c(DAT_0095ebd8);
      lVar9 = DAT_0095fff0;
      local_b8 = lVar8 + lVar19;
      if (((DAT_0095ebf8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ebf8), iVar5 != 0)) {
        FUN_004a0544();
        DAT_0095ebf0 = FUN_004a05c8(&DAT_0095f180);
        FUN_00850a04(&DAT_0095ebf8);
      }
      lVar8 = FUN_007a715c(DAT_0095ebf0);
      lVar19 = DAT_0095fff0;
      uStack_b0 = lVar8 + lVar9;
      if (((DAT_0095ec10 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ec10), iVar5 != 0)) {
        FUN_004a0620();
        DAT_0095ec08 = FUN_004a06a4(&DAT_0095f190);
                    /* try { // try from 00492b7c to 00592b9f has its CatchHandler @ 00492d1c */
        FUN_00850a04(&DAT_0095ec10);
      }
      lVar8 = FUN_007a715c(DAT_0095ec08);
      lVar9 = DAT_0095fff0;
      local_a8 = lVar8 + lVar19;
      if (((DAT_0095ec28 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ec28), iVar5 != 0)) {
        FUN_004a06f4();
                    /* try { // try from 00492ba0 to 00592d43 has its CatchHandler @ 00492a98 */
        DAT_0095ec20 = FUN_004a0770(&DAT_0095f010);
        FUN_00850a04(&DAT_0095ec28);
      }
      lVar8 = FUN_007a715c(DAT_0095ec20);
      lVar19 = DAT_0095fff0;
      local_a0 = lVar8 + lVar9;
      if (((DAT_0095ec40 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ec40), iVar5 != 0)) {
        FUN_004a07b8();
        DAT_0095ec38 = FUN_004a083c(&DAT_0095f1a0);
        FUN_00850a04(&DAT_0095ec40);
      }
      lVar8 = FUN_007a715c(DAT_0095ec38);
      lVar9 = DAT_0095fff0;
      local_98 = lVar8 + lVar19;
      if (((DAT_0095ec58 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ec58), iVar5 != 0)) {
        FUN_004a0890();
        DAT_0095ec50 = FUN_004a090c(&DAT_0095f020);
        FUN_00850a04(&DAT_0095ec58);
      }
      lVar8 = FUN_007a715c(DAT_0095ec50);
      lVar19 = DAT_0095fff0;
      uStack_90 = lVar8 + lVar9;
      if (((DAT_0095ec70 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ec70), iVar5 != 0)) {
        FUN_004a0954();
        DAT_0095ec68 = FUN_004a09d8(&DAT_0095f1b0);
        FUN_00850a04(&DAT_0095ec70);
      }
      lVar8 = FUN_007a715c(DAT_0095ec68);
      lVar9 = DAT_0095fff0;
      local_88 = lVar8 + lVar19;
      if (((DAT_0095ec88 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ec88), iVar5 != 0)) {
        FUN_004a0a2c();
        DAT_0095ec80 = FUN_004a0ab0(&DAT_0095f1c0);
        FUN_00850a04(&DAT_0095ec88);
      }
      lVar8 = FUN_007a715c(DAT_0095ec80);
      lVar19 = DAT_0095fff0;
      local_80 = lVar8 + lVar9;
      if (((DAT_0095eca0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095eca0), iVar5 != 0)) {
        FUN_004a0b08();
        DAT_0095ec98 = FUN_004a0b8c(&DAT_0095f1d0);
        FUN_00850a04(&DAT_0095eca0);
      }
                    /* catch() { ... } // from try @ 00492044 with catch @ 00491fa4 */
      lVar9 = FUN_007a715c(DAT_0095ec98);
      local_78 = lVar9 + lVar19;
      if ((ulong)((long)local_100 - (long)local_110) < 0x88) {
        if (local_110 != (ulong *)0x0) {
          free(local_110);
          local_110 = (ulong *)0x0;
          local_108 = (ulong *)0x0;
          local_100 = (ulong *)0x0;
        }
        uVar11 = (long)local_100 >> 2;
        if (uVar11 < 0x12) {
          uVar11 = 0x11;
        }
        if ((ulong *)0x7ffffffffffffff7 < local_100) {
          uVar11 = 0x1fffffffffffffff;
        }
        if (uVar11 >> 0x3d == 0) {
          local_110 = (ulong *)FUN_0086ab34(uVar11 << 3);
          local_100 = local_110 + uVar11;
          local_110[0xd] = uStack_90;
          local_110[0xc] = local_98;
          local_110[0xf] = local_80;
          local_110[0xe] = local_88;
                    /* try { // try from 00492034 to 00592043 has its CatchHandler @ 00492068 */
          local_110[0x10] = local_78;
LAB_004920b4:
          local_108 = local_110 + 0x11;
          local_110[5] = uStack_d0;
          local_110[4] = local_d8;
          local_110[7] = uStack_c0;
          local_110[6] = local_c8;
          local_110[9] = uStack_b0;
          local_110[8] = local_b8;
          local_110[0xb] = local_a0;
          local_110[10] = local_a8;
          local_110[1] = (ulong)puStack_f0;
          *local_110 = (ulong)local_f8;
          local_110[3] = uStack_e0;
          local_110[2] = local_e8;
          puVar10 = local_108;
          if ((uVar7 & 1) == 0) goto LAB_00492374;
LAB_004920d4:
          uVar11 = FUN_0030d8f8(7,DAT_0095fff0,1);
          puVar16 = local_108;
          puVar10 = local_110;
          if (local_100 <= local_108) {
            lVar9 = (long)local_108 - (long)local_110;
            lVar19 = lVar9 >> 3;
            uVar15 = lVar19 + 1;
            if (uVar15 >> 0x3d == 0) {
              uVar13 = (long)local_100 - (long)local_110 >> 2;
              if (uVar13 <= uVar15) {
                uVar13 = uVar15;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_100 - (long)local_110)) {
                uVar13 = 0x1fffffffffffffff;
              }
              if (uVar13 == 0) {
                lVar8 = 0;
                local_110 = (ulong *)(lVar19 * 8);
                local_100 = (ulong *)0x0;
                *local_110 = uVar11;
joined_r0x00492204:
                puVar17 = local_110 + 1;
                if ((long)puVar16 - (long)puVar10 != 0) {
                  uVar11 = ((long)puVar16 - (long)puVar10) - 8;
                  puVar12 = local_110;
                  if ((0x37 < uVar11) && (0x1f < (ulong)((long)puVar16 + (-lVar9 - lVar8)))) {
                    puVar14 = puVar16 + -2;
                    uVar11 = (uVar11 >> 3) + 1;
                    uVar13 = uVar11 & 0x3ffffffffffffffc;
                    puVar16 = puVar16 + -uVar13;
                    puVar12 = local_110 + -uVar13;
                    local_110 = local_110 + -2;
                    uVar15 = uVar13;
                    do {
                      puVar2 = puVar14 + -1;
                      uVar22 = puVar14[-2];
                      uVar21 = puVar14[1];
                      uVar20 = *puVar14;
                      uVar15 = uVar15 - 4;
                      puVar14 = puVar14 + -4;
                      local_110[-1] = *puVar2;
                      local_110[-2] = uVar22;
                      local_110[1] = uVar21;
                      *local_110 = uVar20;
                      local_110 = local_110 + -4;
                    } while (uVar15 != 0);
                    local_110 = puVar12;
                    if (uVar11 == uVar13) goto LAB_0049220c;
                  }
                  do {
                    puVar16 = puVar16 + -1;
                    local_110 = puVar12 + -1;
                    *local_110 = *puVar16;
                    puVar12 = local_110;
                  } while (puVar16 != puVar10);
                }
LAB_0049220c:
                if (puVar10 != (ulong *)0x0) {
                  free(puVar10);
                }
                goto LAB_00492220;
              }
              if (uVar13 >> 0x3d == 0) {
                lVar8 = FUN_0086ab34(uVar13 << 3);
                local_110 = (ulong *)(lVar8 + lVar19 * 8);
                local_100 = (ulong *)(lVar8 + uVar13 * 8);
                *local_110 = uVar11;
                goto joined_r0x00492204;
              }
            }
            else {
              if (*(long *)(lVar1 + 0x28) != local_70) goto LAB_004931f0;
              FUN_003d8f2c(&local_110);
LAB_00492e70:
              if (*(long *)(lVar1 + 0x28) != local_70) goto LAB_004931f0;
              FUN_003d8f2c(&local_110);
            }
            if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1818();
            }
            goto LAB_004931f0;
          }
          puVar17 = local_108 + 1;
          *local_108 = uVar11;
LAB_00492220:
          local_108 = puVar17;
          uVar11 = FUN_0030d8f8(8,DAT_0095fff0,1);
          puVar17 = local_108;
          puVar16 = local_110;
          if (local_108 < local_100) {
            *local_108 = uVar11;
            puVar10 = local_108 + 1;
            goto LAB_00492374;
          }
          lVar9 = (long)local_108 - (long)local_110;
          lVar19 = lVar9 >> 3;
          uVar15 = lVar19 + 1;
          if (uVar15 >> 0x3d != 0) goto LAB_00492e70;
          uVar13 = (long)local_100 - (long)local_110 >> 2;
          if (uVar13 <= uVar15) {
            uVar13 = uVar15;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_100 - (long)local_110)) {
            uVar13 = 0x1fffffffffffffff;
          }
          if (uVar13 == 0) {
            lVar8 = 0;
            local_110 = (ulong *)(lVar19 * 8);
            local_100 = (ulong *)0x0;
                    /* catch() { ... } // from try @ 004923e0 with catch @ 00492350 */
            *local_110 = uVar11;
          }
          else {
            if (uVar13 >> 0x3d != 0) {
              if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
              goto LAB_004931f0;
            }
            lVar8 = FUN_0086ab34(uVar13 << 3);
            local_110 = (ulong *)(lVar8 + lVar19 * 8);
            local_100 = (ulong *)(lVar8 + uVar13 * 8);
            *local_110 = uVar11;
          }
          puVar10 = local_110 + 1;
          if ((long)puVar17 - (long)puVar16 != 0) {
            uVar11 = ((long)puVar17 - (long)puVar16) - 8;
            puVar12 = local_110;
            if ((0x37 < uVar11) && (0x1f < (ulong)((long)puVar17 + (-lVar9 - lVar8)))) {
              puVar14 = puVar17 + -2;
              uVar11 = (uVar11 >> 3) + 1;
              uVar13 = uVar11 & 0x3ffffffffffffffc;
              puVar17 = puVar17 + -uVar13;
              puVar12 = local_110 + -uVar13;
              local_110 = local_110 + -2;
              uVar15 = uVar13;
              do {
                puVar2 = puVar14 + -1;
                uVar22 = puVar14[-2];
                uVar21 = puVar14[1];
                uVar20 = *puVar14;
                uVar15 = uVar15 - 4;
                puVar14 = puVar14 + -4;
                local_110[-1] = *puVar2;
                local_110[-2] = uVar22;
                local_110[1] = uVar21;
                *local_110 = uVar20;
                local_110 = local_110 + -4;
              } while (uVar15 != 0);
              local_110 = puVar12;
              if (uVar11 == uVar13) goto LAB_0049235c;
            }
            do {
              puVar17 = puVar17 + -1;
              local_110 = puVar12 + -1;
              *local_110 = *puVar17;
              puVar12 = local_110;
            } while (puVar17 != puVar16);
          }
LAB_0049235c:
          if (puVar16 != (ulong *)0x0) {
            free(puVar16);
          }
          goto LAB_00492374;
        }
        if (*(long *)(lVar1 + 0x28) != local_70) goto LAB_004931f0;
        FUN_003d8f2c(&local_110);
LAB_00492cec:
        iVar5 = FUN_008508d4(&DAT_0095ecb8);
        if (iVar5 != 0) {
          FUN_004a0be4();
          FUN_004a0de0(&DAT_0095f821);
          DAT_0095ecb0 = &DAT_0095f821;
                    /* catch() { ... } // from try @ 00492b7c with catch @ 00492d1c */
          FUN_00850a04(&DAT_0095ecb8);
        }
LAB_0049271c:
        pcVar3 = DAT_0095ecb0;
        puVar10 = (ulong *)strlen(DAT_0095ecb0);
        if ((ulong *)0xffffffffffffffef < puVar10) {
          if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_128);
          }
          goto LAB_004931f0;
        }
        if (puVar10 < (ulong *)0x17) {
          pvVar18 = (void *)((ulong)&local_128 | 1);
          local_128 = (ulong *)CONCAT71(local_128._1_7_,(char)((int)puVar10 << 1));
          if (puVar10 != (ulong *)0x0) goto LAB_004927c4;
        }
        else {
                    /* try { // try from 004927a8 to 0059282b has its CatchHandler @ 004927a8
                       catch() { ... } // from try @ 004927a8 with catch @ 004927a8
                       catch() { ... } // from try @ 00492840 with catch @ 004927a8 */
          uVar7 = ((ulong)puVar10 | 0xf) + 1;
          pvVar18 = (void *)FUN_0086ab34(uVar7);
          local_128 = (ulong *)(uVar7 | 1);
          local_120 = puVar10;
          local_118 = pvVar18;
LAB_004927c4:
          memmove(pvVar18,pcVar3,(size_t)puVar10);
        }
        *(undefined1 *)((long)pvVar18 + (long)puVar10) = 0;
        FUN_0032cb04(&local_128);
        if (((ulong)local_128 & 1) != 0) {
          free(local_118);
        }
        bVar4 = false;
      }
      else {
                    /* try { // try from 00492044 to 00592093 has its CatchHandler @ 00491fa4 */
        uVar11 = (long)local_108 - (long)local_110;
        if (0x87 < uVar11) {
          local_110[0x10] = local_78;
          local_110[0xd] = uStack_90;
          local_110[0xc] = local_98;
          local_110[0xf] = local_80;
          local_110[0xe] = local_88;
          goto LAB_004920b4;
        }
        puVar10 = local_110;
        if (local_108 != local_110) {
                    /* catch() { ... } // from try @ 00492034 with catch @ 00492068 */
          memcpy(local_110,&local_f8,uVar11);
          puVar10 = local_108;
        }
        memcpy(puVar10,(void *)((long)&local_f8 + uVar11),0x88 - uVar11);
        local_108 = (ulong *)((long)puVar10 + (0x88 - uVar11));
        puVar10 = local_108;
        if ((uVar7 & 1) != 0) goto LAB_004920d4;
LAB_00492374:
        local_108 = puVar10;
        local_f8 = (ulong *)0x0;
        puStack_f0 = (ulong *)0x0;
        local_e8 = 0;
        uVar11 = FUN_004909d0(&local_f8);
        if ((uVar11 & 1) == 0) {
          DAT_0095e014 = 0;
          if ((DAT_0095ecb8 & 1) == 0) goto LAB_00492cec;
          goto LAB_0049271c;
        }
        local_128 = (ulong *)0x0;
        local_120 = (ulong *)0x0;
        local_118 = (void *)0x0;
        uVar6 = FUN_0049038c(&local_128);
        if (local_110 != local_108) {
          puVar10 = local_110;
          do {
            uVar11 = *puVar10;
            puVar16 = local_f8;
            if (uVar11 != 0) {
              for (; puVar16 != puStack_f0; puVar16 = puVar16 + 2) {
                if ((*puVar16 <= uVar11) && (uVar11 < puVar16[1])) goto LAB_00492430;
              }
            }
                    /* try { // try from 004923d0 to 005923df has its CatchHandler @ 00492404 */
            puVar16 = local_128;
            if (uVar11 == 0 || ((uVar6 ^ 1) & 1) != 0) {
LAB_00492758:
              DAT_0095e014 = 0;
              if (((DAT_0095ecd0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ecd0), iVar5 != 0)) {
                FUN_004a0e0c();
                FUN_004a1004(&DAT_0095f7e3);
                DAT_0095ecc8 = &DAT_0095f7e3;
                FUN_00850a04(&DAT_0095ecd0);
              }
              pcVar3 = DAT_0095ecc8;
              __n = strlen(DAT_0095ecc8);
              if (0xffffffffffffffef < __n) {
                if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_140);
                }
                goto LAB_004931f0;
              }
              if (__n < 0x17) {
                pvVar18 = (void *)((ulong)&local_140 | 1);
                local_140 = CONCAT71(local_140._1_7_,(char)((int)__n << 1));
                if (__n != 0) goto LAB_00492818;
              }
              else {
                uVar7 = (__n | 0xf) + 1;
                pvVar18 = (void *)FUN_0086ab34(uVar7);
                local_140 = uVar7 | 1;
                local_138 = __n;
                local_130 = pvVar18;
LAB_00492818:
                memmove(pvVar18,pcVar3,__n);
              }
              *(undefined1 *)((long)pvVar18 + __n) = 0;
                    /* try { // try from 0049282c to 0059283f has its CatchHandler @ 00492870 */
              FUN_0032cb04(&local_140);
              if ((local_140 & 1) != 0) {
                    /* try { // try from 00492840 to 0059288f has its CatchHandler @ 004927a8 */
                free(local_130);
              }
              if (((DAT_0095ece8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095ece8), iVar5 != 0)) {
                FUN_004a1074();
                if (DAT_0095fae6 != '\0') {
                  DAT_0095fae6 = '\0';
                  DAT_0095fae0 = DAT_0095fae0 ^ 0x97;
                  DAT_0095fae1 = DAT_0095fae1 ^ 1;
                  DAT_0095fab8 = DAT_0095fab8 ^ 0xf3ddc9a9a58f0197;
                  DAT_0095fac0 = DAT_0095fac0 ^ 0xf3ddc9a9a58f0197;
                  DAT_0095fae2 = DAT_0095fae2 ^ 0x8f;
                  DAT_0095fae3 = DAT_0095fae3 ^ 0xa5;
                  DAT_0095fac8 = DAT_0095fac8 ^ 0xf3ddc9a9a58f0197;
                  DAT_0095fad0 = DAT_0095fad0 ^ 0xf3ddc9a9a58f0197;
                  DAT_0095fad8 = DAT_0095fad8 ^ 0xf3ddc9a9a58f0197;
                  DAT_0095fae4 = DAT_0095fae4 ^ 0xa9;
                  DAT_0095fae5 = DAT_0095fae5 ^ 0xc9;
                }
                DAT_0095ece0 = &DAT_0095fab8;
                FUN_00850a04(&DAT_0095ece8);
              }
              FUN_007b14c0(DAT_0095ece0,uVar11);
              bVar4 = false;
              goto joined_r0x0049286c;
            }
            while( true ) {
              if (puVar16 == local_120) goto LAB_00492758;
                    /* catch() { ... } // from try @ 004923d0 with catch @ 00492404 */
              if ((*puVar16 <= uVar11) && (uVar11 < puVar16[1])) break;
              puVar16 = puVar16 + 2;
            }
LAB_00492430:
            puVar10 = puVar10 + 1;
          } while (puVar10 != local_108);
        }
        uVar11 = FUN_0048f95c(DAT_0095fff0);
        if (((uVar11 & 1) == 0) || (uVar11 = FUN_004916bc(DAT_0095fff0), (uVar11 & 1) == 0)) {
LAB_004928d0:
          bVar4 = false;
          DAT_0095e014 = 0;
        }
        else {
          uVar11 = FUN_003fc798(DAT_0095fff0);
          if ((uVar11 & 1) == 0) {
            FUN_00493324();
            FUN_007a5654();
            goto LAB_004928d0;
          }
          FUN_004933c0();
          FUN_007a5654();
          FUN_005604d0();
          FUN_0049345c();
          FUN_007a5654();
          FUN_0040bd1c();
          FUN_004934f8();
          FUN_007a5654();
          FUN_0064264c();
          FUN_00493594();
          FUN_007a5654();
          FUN_005b1364();
          FUN_00493630();
          FUN_007a5654();
          FUN_0063ddd0();
          FUN_004936cc();
          FUN_007a5654();
          lVar19 = DAT_0095fff0;
          FUN_00493768();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_00487bf4,&DAT_0095dde0);
          lVar19 = DAT_0095fff0;
          FUN_00493804();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_004884b0,&DAT_0095dde8);
          lVar19 = DAT_0095fff0;
          FUN_004938a0();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_00488d3c,&DAT_0095ddf0);
          lVar19 = DAT_0095fff0;
          FUN_0049393c();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_00488d60,&DAT_0095ddf8);
          lVar19 = DAT_0095fff0;
          FUN_004939d8();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_00488d84,&DAT_0095de00);
          lVar19 = DAT_0095fff0;
          FUN_00493a74();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_0048eb3c,&DAT_0095de68);
          lVar19 = DAT_0095fff0;
          FUN_00493b10();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_00488f84,&DAT_0095de08);
          lVar19 = DAT_0095fff0;
          FUN_00493bac();
          lVar9 = FUN_007a715c();
                    /* catch() { ... } // from try @ 00492670 with catch @ 004925ac */
          FUN_00484a10(lVar9 + lVar19,FUN_004890fc,&DAT_0095de20);
          lVar19 = DAT_0095fff0;
          FUN_00493c48();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_004891c4,&DAT_0095de28);
          lVar19 = DAT_0095fff0;
          FUN_00493ce4();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_004895b4,&DAT_0095de30);
          lVar19 = DAT_0095fff0;
                    /* try { // try from 0049260c to 00592617 has its CatchHandler @ 00492694 */
          FUN_00493d80();
          lVar9 = FUN_007a715c();
          FUN_00484a10(lVar9 + lVar19,FUN_0048c30c,&DAT_0095de40);
          lVar19 = DAT_0095fff0;
                    /* try { // try from 00492630 to 00592637 has its CatchHandler @ 0049268c */
          FUN_00493e1c();
          lVar9 = FUN_007a715c();
                    /* try { // try from 00492648 to 0059266f has its CatchHandler @ 004926a8 */
          FUN_00484a10(lVar9 + lVar19,FUN_0048ead4,&DAT_0095de60);
          lVar19 = DAT_0095fff0;
          FUN_00493eb8();
          lVar9 = FUN_007a715c();
                    /* try { // try from 00492670 to 005926cf has its CatchHandler @ 004925ac */
          FUN_00484a10(lVar9 + lVar19,FUN_0048d29c,&DAT_0095de58);
          lVar19 = DAT_0095fff0;
          FUN_00493f54();
          lVar9 = FUN_007a715c();
                    /* catch() { ... } // from try @ 00492630 with catch @ 0049268c */
                    /* catch() { ... } // from try @ 0049260c with catch @ 00492694 */
          FUN_00484a10(lVar9 + lVar19,FUN_0048d018,&DAT_0095de50);
          lVar19 = DAT_0095fff0;
          FUN_00493ff0();
          lVar9 = FUN_007a715c();
                    /* catch() { ... } // from try @ 00492648 with catch @ 004926a8 */
          FUN_00484a10(lVar9 + lVar19,FUN_0048c2d8,&DAT_0095de48);
          if ((uVar7 & 1) != 0) {
            FUN_00491974();
          }
          FUN_0049408c();
          FUN_007b14c0();
          FUN_003c928c(DAT_0095fff0);
          DAT_0095e008 = 1;
          DAT_0095e014 = 2;
          FUN_00494128();
          FUN_007a5654();
          bVar4 = true;
        }
joined_r0x0049286c:
        if (local_128 != (ulong *)0x0) {
                    /* catch() { ... } // from try @ 0049282c with catch @ 00492870 */
          free(local_128);
        }
      }
      if (local_f8 != (ulong *)0x0) {
        free(local_f8);
      }
      if (local_110 != (ulong *)0x0) {
        local_108 = local_110;
        free(local_110);
      }
    }
  }
  else {
    bVar4 = iVar5 == 2;
  }
                    /* try { // try from 00492890 to 0059290b has its CatchHandler @ 00492890
                       catch() { ... } // from try @ 00492890 with catch @ 00492890
                       catch() { ... } // from try @ 00492918 with catch @ 00492890 */
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return bVar4;
  }
LAB_004931f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00393324 | FUN_00493324 */

undefined * FUN_00493324(void)

{
  int iVar1;
  
  if (((DAT_0095ed00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed00), iVar1 != 0)) {
    FUN_004a12ec();
    FUN_004a14d4(&DAT_0095f74b);
    DAT_0095ecf8 = &DAT_0095f74b;
    FUN_00850a04(&DAT_0095ed00);
    return DAT_0095ecf8;
  }
  return DAT_0095ecf8;
}


/* ELF VA 0x003933c0 | FUN_004933c0 */

undefined8 FUN_004933c0(void)

{
  int iVar1;
  
  if (((DAT_0095ed18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed18), iVar1 != 0)) {
    FUN_004a152c();
    DAT_0095ed10 = FUN_004a15ac(&DAT_0095f290);
    FUN_00850a04(&DAT_0095ed18);
    return DAT_0095ed10;
  }
  return DAT_0095ed10;
}


/* ELF VA 0x0039345c | FUN_0049345c */

undefined8 FUN_0049345c(void)

{
  int iVar1;
  
  if (((DAT_0095ed30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed30), iVar1 != 0)) {
    FUN_004a1610();
    DAT_0095ed28 = FUN_004a1698(&DAT_0095f2b0);
    FUN_00850a04(&DAT_0095ed30);
                    /* catch() { ... } // from try @ 00493574 with catch @ 004934dc */
    return DAT_0095ed28;
  }
  return DAT_0095ed28;
}


/* ELF VA 0x003934f8 | FUN_004934f8 */

undefined8 FUN_004934f8(void)

{
  int iVar1;
  
  if (((DAT_0095ed48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed48), iVar1 != 0)) {
    FUN_004a16fc();
    DAT_0095ed40 = FUN_004a178c(&DAT_0095f2f0);
    FUN_00850a04(&DAT_0095ed48);
                    /* try { // try from 00493564 to 00593573 has its CatchHandler @ 00493598 */
                    /* try { // try from 00493574 to 005935c3 has its CatchHandler @ 004934dc */
    return DAT_0095ed40;
  }
  return DAT_0095ed40;
}


/* ELF VA 0x00393594 | FUN_00493594 */

undefined8 FUN_00493594(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00493564 with catch @ 00493598 */
  if (((DAT_0095ed60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed60), iVar1 != 0)) {
    FUN_004a1800();
    DAT_0095ed58 = FUN_004a18e4(&DAT_0095f377);
    FUN_00850a04(&DAT_0095ed60);
    return DAT_0095ed58;
  }
  return DAT_0095ed58;
}


/* ELF VA 0x00393630 | FUN_00493630 */

undefined8 FUN_00493630(void)

{
  int iVar1;
  
  if (((DAT_0095ed78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed78), iVar1 != 0)) {
    FUN_004a19c4();
    DAT_0095ed70 = FUN_004a1aa0(&DAT_0095f342);
    FUN_00850a04(&DAT_0095ed78);
    return DAT_0095ed70;
  }
  return DAT_0095ed70;
}


/* ELF VA 0x003936cc | FUN_004936cc */

undefined8 FUN_004936cc(void)

{
  int iVar1;
  
  if (((DAT_0095ed90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed90), iVar1 != 0)) {
    FUN_004a1b64();
    DAT_0095ed88 = FUN_004a1be4(&DAT_0095f2a0);
    FUN_00850a04(&DAT_0095ed90);
    return DAT_0095ed88;
  }
  return DAT_0095ed88;
}


/* ELF VA 0x00393768 | FUN_00493768 */

undefined8 FUN_00493768(void)

{
  int iVar1;
  
  if (((DAT_0095eda8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eda8), iVar1 != 0)) {
    FUN_004a1c4c();
    DAT_0095eda0 = FUN_004a1cd0(&DAT_0095f1e0);
    FUN_00850a04(&DAT_0095eda8);
                    /* try { // try from 004937d4 to 0059390b has its CatchHandler @ 004937d4
                       catch() { ... } // from try @ 004937d4 with catch @ 004937d4
                       catch() { ... } // from try @ 00493914 with catch @ 004937d4 */
    return DAT_0095eda0;
  }
  return DAT_0095eda0;
}


/* ELF VA 0x00393804 | FUN_00493804 */

undefined8 FUN_00493804(void)

{
  int iVar1;
  
  if (((DAT_0095edc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095edc0), iVar1 != 0)) {
    FUN_004a1d24();
    DAT_0095edb8 = FUN_004a1da8(&DAT_0095f1f0);
    FUN_00850a04(&DAT_0095edc0);
    return DAT_0095edb8;
  }
  return DAT_0095edb8;
}


/* ELF VA 0x003938a0 | FUN_004938a0 */

undefined8 FUN_004938a0(void)

{
  int iVar1;
  
  if (((DAT_0095edd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095edd8), iVar1 != 0)) {
    FUN_004a1e00();
    DAT_0095edd0 = FUN_004a1e84(&DAT_0095f200);
    FUN_00850a04(&DAT_0095edd8);
                    /* try { // try from 0049390c to 00593913 has its CatchHandler @ 004939ac */
                    /* try { // try from 00493914 to 005939d3 has its CatchHandler @ 004937d4 */
    return DAT_0095edd0;
  }
  return DAT_0095edd0;
}


/* ELF VA 0x0039393c | FUN_0049393c */

undefined8 FUN_0049393c(void)

{
  int iVar1;
  
  if (((DAT_0095edf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095edf0), iVar1 != 0)) {
    FUN_004a1ed8();
    DAT_0095ede8 = FUN_004a1f5c(&DAT_0095f210);
    FUN_00850a04(&DAT_0095edf0);
                    /* catch() { ... } // from try @ 0049390c with catch @ 004939ac */
    return DAT_0095ede8;
  }
  return DAT_0095ede8;
}


/* ELF VA 0x003939d8 | FUN_004939d8 */

undefined8 FUN_004939d8(void)

{
  int iVar1;
  
  if (((DAT_0095ee08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee08), iVar1 != 0)) {
    FUN_004a1fb0();
    DAT_0095ee00 = FUN_004a2034(&DAT_0095f220);
    FUN_00850a04(&DAT_0095ee08);
    return DAT_0095ee00;
  }
  return DAT_0095ee00;
}


/* ELF VA 0x00393a74 | FUN_00493a74 */

undefined8 FUN_00493a74(void)

{
  int iVar1;
  
                    /* try { // try from 00493a7c to 00593a8b has its CatchHandler @ 00493af4 */
  if (((DAT_0095ee20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee20), iVar1 != 0)) {
    FUN_004a2088();
    DAT_0095ee18 = FUN_004a210c(&DAT_0095f230);
                    /* catch() { ... } // from try @ 00493a94 with catch @ 00493ad0
                       try { // try from 00493ad0 to 00593b1b has its CatchHandler @ 004939d4 */
    FUN_00850a04(&DAT_0095ee20);
                    /* catch() { ... } // from try @ 00493a7c with catch @ 00493af4 */
    return DAT_0095ee18;
  }
                    /* try { // try from 00493a94 to 00593acf has its CatchHandler @ 00493ad0 */
  return DAT_0095ee18;
}


/* ELF VA 0x00393b10 | FUN_00493b10 */

undefined8 FUN_00493b10(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00493c14 with catch @ 00493b1c */
  if (((DAT_0095ee38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee38), iVar1 != 0)) {
    FUN_004a2164();
    DAT_0095ee30 = FUN_004a21e0(&DAT_0095f030);
                    /* try { // try from 00493b70 to 00593b77 has its CatchHandler @ 00493cd4 */
                    /* try { // try from 00493b78 to 00593b9b has its CatchHandler @ 00493cbc */
    FUN_00850a04(&DAT_0095ee38);
    return DAT_0095ee30;
  }
  return DAT_0095ee30;
}


/* ELF VA 0x00393bac | FUN_00493bac */

undefined8 FUN_00493bac(void)

{
  int iVar1;
  
                    /* try { // try from 00493bb0 to 00593bc3 has its CatchHandler @ 00493c98 */
  if (((DAT_0095ee50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee50), iVar1 != 0)) {
    FUN_004a2228();
    DAT_0095ee48 = FUN_004a22ac(&DAT_0095f240);
                    /* try { // try from 00493c0c to 00593c13 has its CatchHandler @ 00493c7c */
                    /* try { // try from 00493c14 to 00593d03 has its CatchHandler @ 00493b1c */
    FUN_00850a04(&DAT_0095ee50);
    return DAT_0095ee48;
  }
  return DAT_0095ee48;
}


/* ELF VA 0x00393c48 | FUN_00493c48 */

undefined8 FUN_00493c48(void)

{
  int iVar1;
  
  if (((DAT_0095ee68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee68), iVar1 != 0)) {
    FUN_004a2300();
                    /* catch() { ... } // from try @ 00493bb0 with catch @ 00493c98 */
    DAT_0095ee60 = FUN_004a237c(&DAT_0095f040);
    FUN_00850a04(&DAT_0095ee68);
                    /* catch() { ... } // from try @ 00493b78 with catch @ 00493cbc */
    return DAT_0095ee60;
  }
                    /* catch() { ... } // from try @ 00493c0c with catch @ 00493c7c */
  return DAT_0095ee60;
}


/* ELF VA 0x00393ce4 | FUN_00493ce4 */

undefined8 FUN_00493ce4(void)

{
  int iVar1;
  
  if (((DAT_0095ee80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee80), iVar1 != 0)) {
    FUN_004a23c4();
    DAT_0095ee78 = FUN_004a2440(&DAT_0095f050);
    FUN_00850a04(&DAT_0095ee80);
                    /* try { // try from 00493d60 to 00593d6f has its CatchHandler @ 00493e84 */
    return DAT_0095ee78;
  }
                    /* try { // try from 00493d04 to 00593d5f has its CatchHandler @ 00493d04
                       catch() { ... } // from try @ 00493d04 with catch @ 00493d04
                       catch() { ... } // from try @ 00493db4 with catch @ 00493d04
                       catch() { ... } // from try @ 00493e54 with catch @ 00493d04 */
  return DAT_0095ee78;
}


/* ELF VA 0x00393d80 | FUN_00493d80 */

undefined8 FUN_00493d80(void)

{
  int iVar1;
  
  if (((DAT_0095ee98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee98), iVar1 != 0)) {
    FUN_004a2488();
    DAT_0095ee90 = FUN_004a2504(&DAT_0095f060);
    FUN_00850a04(&DAT_0095ee98);
                    /* try { // try from 00493e00 to 00593e0f has its CatchHandler @ 00493e64 */
    return DAT_0095ee90;
  }
                    /* try { // try from 00493db4 to 00593dff has its CatchHandler @ 00493d04 */
  return DAT_0095ee90;
}


/* ELF VA 0x00393e1c | FUN_00493e1c */

undefined8 FUN_00493e1c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00493e18 with catch @ 00493e54
                       try { // try from 00493e54 to 00593eab has its CatchHandler @ 00493d04 */
  if (((DAT_0095eeb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eeb0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00493e00 with catch @ 00493e64 */
    FUN_004a254c();
                    /* catch() { ... } // from try @ 00493d78 with catch @ 00493e68 */
    DAT_0095eea8 = FUN_004a25d0(&DAT_0095f250);
                    /* catch() { ... } // from try @ 00493d60 with catch @ 00493e84 */
    FUN_00850a04(&DAT_0095eeb0);
    return DAT_0095eea8;
  }
  return DAT_0095eea8;
}


/* ELF VA 0x00393eb8 | FUN_00493eb8 */

undefined8 FUN_00493eb8(void)

{
  int iVar1;
  
  if (((DAT_0095eec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eec8), iVar1 != 0)) {
    FUN_004a2628();
    DAT_0095eec0 = FUN_004a26a4(&DAT_0095f070);
    FUN_00850a04(&DAT_0095eec8);
    return DAT_0095eec0;
  }
  return DAT_0095eec0;
}


/* ELF VA 0x00393f54 | FUN_00493f54 */

undefined8 FUN_00493f54(void)

{
  int iVar1;
  
  if (((DAT_0095eee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eee0), iVar1 != 0)) {
    FUN_004a26ec();
    DAT_0095eed8 = FUN_004a2770(&DAT_0095f260);
    FUN_00850a04(&DAT_0095eee0);
    return DAT_0095eed8;
  }
  return DAT_0095eed8;
}


/* ELF VA 0x00393ff0 | FUN_00493ff0 */

undefined8 FUN_00493ff0(void)

{
  int iVar1;
  
  if (((DAT_0095eef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eef8), iVar1 != 0)) {
    FUN_004a27c8();
    DAT_0095eef0 = FUN_004a284c(&DAT_0095f270);
    FUN_00850a04(&DAT_0095eef8);
    return DAT_0095eef0;
  }
  return DAT_0095eef0;
}


/* ELF VA 0x0039408c | FUN_0049408c */

undefined * FUN_0049408c(void)

{
  int iVar1;
  
  if (((DAT_0095ef10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ef10), iVar1 != 0)) {
    FUN_004a28a0();
    FUN_004a2a98(&DAT_0095f802);
    DAT_0095ef08 = &DAT_0095f802;
    FUN_00850a04(&DAT_0095ef10);
    return DAT_0095ef08;
  }
  return DAT_0095ef08;
}


/* ELF VA 0x00394128 | FUN_00494128 */

undefined * FUN_00494128(void)

{
  int iVar1;
  
  if (((DAT_0095ef28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ef28), iVar1 != 0)) {
    FUN_004a2b08();
    FUN_004a2ca8(&DAT_0095f3d7);
    DAT_0095ef20 = &DAT_0095f3d7;
    FUN_00850a04(&DAT_0095ef28);
    return DAT_0095ef20;
  }
  return DAT_0095ef20;
}


/* ELF VA 0x003941c4 | FUN_004941c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004941c4(void)

{
  int iVar1;
  
  if (((DAT_0095e110 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e110), iVar1 != 0)) {
    uRam000000000095f308 = 0x1e34a4a3942eba3;
    _DAT_0095f300 = 0xb8327b4b0543c2a3;
    __cxa_atexit(FUN_0033685c,&DAT_0095f300,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e110);
    return;
  }
  return;
}


/* ELF VA 0x00394238 | FUN_00494238 */

void FUN_00494238(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc9f9098cae52e7;
  local_40 = 0x25c9f4098dae73e7;
  uStack_31 = 0x7f57e72a;
  if (((DAT_0095e128 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e128), iVar2 != 0)) {
    FUN_00336954(&DAT_0095f3af,&local_40);
    __cxa_atexit(FUN_003369fc,&DAT_0095f3af,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e128);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394320 | FUN_00494320 */

void FUN_00494320(void)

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
  uStack_48 = 0xf049;
  local_50 = 0x72afccf3de7dd149;
  uStack_3e = 0x472917cba7a0ba2d;
  uStack_46 = 0x48aec7f3d67d;
  uStack_40 = 0x96b9;
  if (((DAT_0095e140 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e140), iVar2 != 0)) {
    FUN_00336b40(&DAT_0095f686,&local_50);
    __cxa_atexit(FUN_00336c20,&DAT_0095f686,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e140);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394404 | FUN_00494404 */

void FUN_00494404(void)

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
  uStack_38 = 0x9542418057;
  local_40 = 0x79a799944c41a757;
  uStack_33 = 0x72a7a5;
  uStack_30 = 0x4545418557;
  if (((DAT_0095e158 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e158), iVar2 != 0)) {
    FUN_00336d70(&DAT_0095f415,&local_40);
    __cxa_atexit(FUN_00336e28,&DAT_0095f415,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e158);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003944e8 | FUN_004944e8 */

void FUN_004944e8(void)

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
  uStack_48 = 0x11d5dc0d;
                    /* try { // try from 00494520 to 00594523 has its CatchHandler @ 00494540 */
  local_50 = 0xc8d1c97e1ad5f50d;
                    /* try { // try from 00494524 to 00594557 has its CatchHandler @ 004944c0 */
  uStack_3c = 0xab8eba60adb99918;
  uStack_44 = 0xac21f17f;
  uStack_40 = 0x7bb0bb5d;
                    /* try { // try from 00494558 to 0059470f has its CatchHandler @ 00494558
                       catch() { ... } // from try @ 00494558 with catch @ 00494558
                       catch() { ... } // from try @ 00494750 with catch @ 00494558
                       catch() { ... } // from try @ 004947e0 with catch @ 00494558
                       catch() { ... } // from try @ 00494a5c with catch @ 00494558 */
  if (((DAT_0095e170 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e170), iVar2 != 0)) {
    FUN_00336f70(&DAT_0095f6d7,&local_50);
    __cxa_atexit(FUN_00337060,&DAT_0095f6d7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e170);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00494520 with catch @ 00494540 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003945cc | FUN_004945cc */

void FUN_004945cc(void)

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
  uStack_48 = 0x39d767f30919373e;
  local_50 = 0x6d66df30a192a3f;
  uStack_38 = 0xca1604a645e;
  uStack_40 = 0x572752f20119073f;
  local_32 = 0x578c;
  uStack_30 = 0xdd9361736554;
  if (((DAT_0095e188 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e188), iVar2 != 0)) {
    FUN_003371b0(&DAT_0095f88c,&local_50);
    __cxa_atexit(FUN_003372f0,&DAT_0095f88c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e188);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003946b0 | FUN_004946b0 */

void FUN_004946b0(void)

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
  uStack_38 = 0x218613531e53d;
  local_40 = 0xc70319613131fb3d;
  uStack_31 = 0xfd;
  uStack_30 = 0xd315613a31eb3d;
  if (((DAT_0095e1a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e1a0), iVar2 != 0)) {
    FUN_0033744c(&DAT_0095f5d8,&local_40);
                    /* try { // try from 00494748 to 0059474f has its CatchHandler @ 00494c80 */
                    /* try { // try from 00494750 to 0059479f has its CatchHandler @ 00494558 */
    __cxa_atexit(FUN_00337514,&DAT_0095f5d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e1a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00494710 to 00594717 has its CatchHandler @ 00494ccc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394794 | FUN_00494794 */

void FUN_00494794(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 004947a0 to 005947a7 has its CatchHandler @ 00494cbc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa527f78d2a92683;
  local_40 = 0x32534d79daa93383;
  local_30 = 0x53;
                    /* try { // try from 004947d8 to 005947df has its CatchHandler @ 00494c7c */
  if (((DAT_0095e1b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e1b8), iVar2 != 0)) {
    FUN_003376b4(&DAT_0095f353,&local_40);
    __cxa_atexit(FUN_0033774c,&DAT_0095f353,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e1b8);
  }
                    /* try { // try from 004947e0 to 005949a7 has its CatchHandler @ 00494558 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394878 | FUN_00494878 */

void FUN_00494878(void)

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
  uStack_48 = 0x959c021d239d3f4e;
  local_50 = 0x989c031d2e9d1f4f;
  uStack_38 = 0x69764bf36d2d;
  uStack_40 = 0xc96d0c1d259d004f;
  local_32 = 0xc9f3;
  uStack_30 = 0xb9734bf06d25;
  if (((DAT_0095e1d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e1d0), iVar2 != 0)) {
    FUN_00337840(&DAT_0095f8b3,&local_50);
    __cxa_atexit(FUN_00337980,&DAT_0095f8b3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e1d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039495c | FUN_0049495c */

void FUN_0049495c(void)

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
  uStack_48 = 0x317d91bf3e1;
  local_50 = 0x41b85070b3ebebe1;
  uStack_3a = 0xd31fd988938f11d4;
  uStack_42 = 0x11d1;
  uStack_40 = 0x323d8859383;
  if (((DAT_0095e1e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e1e8), iVar2 != 0)) {
    FUN_00337ae0(&DAT_0095f786,&local_50);
    __cxa_atexit(FUN_00337be0,&DAT_0095f786,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e1e8);
  }
                    /* try { // try from 004949a8 to 005949ab has its CatchHandler @ 00494c58 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394a40 | FUN_00494a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00494a40(void)

{
  int iVar1;
  
                    /* try { // try from 00494a58 to 00594a5b has its CatchHandler @ 00494c48 */
  if (((DAT_0095e200 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e200), iVar1 != 0)) {
    uRam000000000095f318 = 0x12b42a4c9001179;
    _DAT_0095f310 = 0xeefa73a5f5013879;
    __cxa_atexit(FUN_00337d54,&DAT_0095f310,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e200);
    return;
  }
                    /* try { // try from 00494a5c to 00594cf7 has its CatchHandler @ 00494558 */
  return;
}


/* ELF VA 0x00394ab4 | FUN_00494ab4 */

void FUN_00494ab4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc531df9e3e2aad;
  local_40 = 0x7fc53cdf9f3e0bad;
  uStack_31 = 0xef2fad70;
  if (((DAT_0095e218 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e218), iVar2 != 0)) {
    FUN_00337e4c(&DAT_0095f3c3,&local_40);
    __cxa_atexit(FUN_00337ef4,&DAT_0095f3c3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e218);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394b9c | FUN_00494b9c */

void FUN_00494b9c(void)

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
  uStack_48 = 0xeedf;
  local_50 = 0xda857645ce73cfdf;
  uStack_3e = 0x59bfbfe11d16aa23;
  uStack_46 = 0xe0847d45c673;
  uStack_40 = 0x882f;
  if (((DAT_0095e230 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e230), iVar2 != 0)) {
    FUN_00338038(&DAT_0095f6a1,&local_50);
    __cxa_atexit(FUN_00338118,&DAT_0095f6a1,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00494a58 with catch @ 00494c48 */
    FUN_00850a04(&DAT_0095e230);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004947d8 with catch @ 00494c7c */
  __stack_chk_fail();
}


/* ELF VA 0x00394c80 | FUN_00494c80 */

void FUN_00494c80(void)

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
  uStack_38 = 0x2d9ed9c0ab;
  local_40 = 0x5341af2c90d9e7ab;
                    /* catch() { ... } // from try @ 004947a0 with catch @ 00494cbc */
  uStack_33 = 0x584193;
  uStack_30 = 0xfd99d9c5ab;
                    /* catch() { ... } // from try @ 00494d90 with catch @ 00494cf8 */
  if (((DAT_0095e248 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e248), iVar2 != 0)) {
    FUN_00338268(&DAT_0095f42b,&local_40);
    __cxa_atexit(FUN_00338320,&DAT_0095f42b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e248);
  }
                    /* catch() { ... } // from try @ 00494710 with catch @ 00494ccc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394d64 | FUN_00494d64 */

void FUN_00494d64(void)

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
                    /* try { // try from 00494d80 to 00594d8f has its CatchHandler @ 00494db4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc1b5b679;
                    /* try { // try from 00494d90 to 00594ddf has its CatchHandler @ 00494cf8 */
  local_50 = 0xe22ba13ccab59f79;
  uStack_3c = 0x7beed0148743f15a;
  uStack_44 = 0x86db993d;
  uStack_40 = 0xabd0d129;
  if (((DAT_0095e260 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e260), iVar2 != 0)) {
    FUN_00338464(&DAT_0095f6f4,&local_50);
    __cxa_atexit(FUN_00338554,&DAT_0095f6f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e260);
  }
                    /* catch() { ... } // from try @ 00494d80 with catch @ 00494db4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394e48 | FUN_00494e48 */

void FUN_00494e48(void)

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
  uStack_48 = 0x65b3697567ff278c;
  local_50 = 0x5ab2637564ff3a8d;
  uStack_38 = 0x2270eac74ec;
  uStack_40 = 0xb435c746fff178d;
  local_32 = 0xbe8;
  uStack_30 = 0xd3150f9575e6;
  if (((DAT_0095e278 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e278), iVar2 != 0)) {
    FUN_003386a4(&DAT_0095f8da,&local_50);
    __cxa_atexit(FUN_003387e4,&DAT_0095f8da,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e278);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00394f2c | FUN_00494f2c */

void FUN_00494f2c(void)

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
  uStack_38 = 0x478411b6ffd39;
  local_40 = 0xed0579411f6fe339;
  uStack_31 = 0xd7;
  uStack_30 = 0xd57541146ff339;
  if (((DAT_0095e290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e290), iVar2 != 0)) {
    FUN_00338944(&DAT_0095f5f0,&local_40);
    __cxa_atexit(FUN_00338a0c,&DAT_0095f5f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00395010 | FUN_00495010 */

void FUN_00495010(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7a92bb3c282f9a1f;
  local_40 = 0x4293893d202f8f1f;
  local_30 = 0xcf;
  if (((DAT_0095e2a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e2a8), iVar2 != 0)) {
    FUN_00338ba8(&DAT_0095f365,&local_40);
    __cxa_atexit(FUN_00338c40,&DAT_0095f365,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e2a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003950f4 | FUN_004950f4 */

void FUN_004950f4(void)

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
  uStack_48 = 0x97d6765fcd4967bc;
  local_50 = 0x9ad6775fc04947bd;
  uStack_38 = 0x1d34a52735df;
  uStack_40 = 0xcb27785fcb4958bd;
  local_32 = 0xcbb9;
  uStack_30 = 0xcd31a52435d7;
  if (((DAT_0095e2c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e2c0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00495218 with catch @ 00495178 */
    FUN_00338d34(&DAT_0095f901,&local_50);
    __cxa_atexit(FUN_00338e74,&DAT_0095f901,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e2c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003951d8 | FUN_004951d8 */

void FUN_004951d8(void)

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
  uStack_48 = 0xe381d7ff2929;
                    /* try { // try from 00495208 to 00595217 has its CatchHandler @ 0049523c */
  local_50 = 0xa9b6b0e6bd0f3129;
  uStack_3a = 0x3389d76c4947f9da;
  uStack_42 = 0xf9df;
  uStack_40 = 0xe3b5d661494b;
                    /* try { // try from 00495218 to 00595267 has its CatchHandler @ 00495178 */
  if (((DAT_0095e2d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e2d8), iVar2 != 0)) {
    FUN_00338fd0(&DAT_0095f7a5,&local_50);
    __cxa_atexit(FUN_003390d0,&DAT_0095f7a5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e2d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00495208 with catch @ 0049523c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003952bc | FUN_004952bc */

undefined * FUN_004952bc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb115d314d2eba43;
  local_40 = 0x3a0e11206b16814f;
  local_30 = 0xd36a;
  if (((DAT_0095dea8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095dea8), iVar2 != 0)) {
    FUN_004953a8(&DAT_0095de90,&local_40);
    __cxa_atexit(FUN_00495448,&DAT_0095de90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095dea8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0095de90;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003953a8 | FUN_004953a8 */

void FUN_004953a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00395448 | FUN_00495448 */

void FUN_00495448(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00395458 | FUN_00495458 */

void FUN_00495458(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x656173452549d30d;
    *param_1 = *param_1 ^ 0x656173452549d30d;
  }
  return;
}


/* ELF VA 0x003954a0 | FUN_004954a0 */

undefined * FUN_004954a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x20f036b533ab25f;
  local_40 = 0x3a0e11206b16814f;
  local_30 = 0xd;
  if (((DAT_0095ded8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ded8), iVar2 != 0)) {
    FUN_004955c4(&DAT_0095dec0,&local_40);
    __cxa_atexit(FUN_0049565c,&DAT_0095dec0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ded8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0095dec0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039558c | FUN_0049558c */

void FUN_0049558c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd;
    param_1[1] = param_1[1] ^ 0x656173452549d30d;
    *param_1 = *param_1 ^ 0x656173452549d30d;
  }
  return;
}


/* ELF VA 0x003955c4 | FUN_004955c4 */

void FUN_004955c4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039565c | FUN_0049565c */

void FUN_0049565c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0039566c | FUN_0049566c */

undefined * FUN_0049566c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004957a4 with catch @ 0049569c */
  uStack_38 = 0x65061d350b30b249;
  local_40 = 0x3a0e11206b16814f;
  if (((DAT_0095df08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095df08), iVar2 != 0)) {
    FUN_0032d3b4(&DAT_0095def0,&local_40);
    __cxa_atexit(FUN_0032d444,&DAT_0095def0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095df08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0095def0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00395750 | FUN_00495750 */

undefined * FUN_00495750(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb115d314422b257;
  local_40 = 0x3a0e11206b16814f;
  local_30 = 0xd36a;
  if (((DAT_0095df38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095df38), iVar2 != 0)) {
    FUN_004953a8(&DAT_0095df20,&local_40);
    __cxa_atexit(FUN_00495448,&DAT_0095df20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095df38);
  }
                    /* try { // try from 00495798 to 005957a3 has its CatchHandler @ 004957bc */
                    /* try { // try from 004957a4 to 005957d3 has its CatchHandler @ 0049569c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00495798 with catch @ 004957bc */
    return &DAT_0095df20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039583c | FUN_0049583c */

void FUN_0049583c(void)

{
  int iVar1;
  
  if (((DAT_0095e2f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e2f0), iVar1 != 0)) {
    DAT_0095e01e = 1;
    DAT_0095e01c = 0xf3bf;
    __cxa_atexit(FUN_004958c0,&DAT_0095e01c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e2f0);
    return;
  }
                    /* try { // try from 0049585c to 00595a57 has its CatchHandler @ 0049585c
                       catch() { ... } // from try @ 0049585c with catch @ 0049585c
                       catch() { ... } // from try @ 00495a74 with catch @ 0049585c */
  return;
}


/* ELF VA 0x003958c0 | FUN_004958c0 */

void FUN_004958c0(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003958cc | FUN_004958cc */

void FUN_004958cc(void)

{
  int iVar1;
  
  if (((DAT_0095e308 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e308), iVar1 != 0)) {
    DAT_0095e070 = 0xd949e7eb;
    DAT_0095e074 = 0x115;
    __cxa_atexit(FUN_00495994,&DAT_0095e070,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e308);
    return;
  }
  return;
}


/* ELF VA 0x00395954 | FUN_00495954 */

void FUN_00495954(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x15;
    *param_1 = *param_1 ^ 0x9f7f9fdb;
  }
  return;
}


/* ELF VA 0x00395994 | FUN_00495994 */

void FUN_00495994(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003959a4 | FUN_004959a4 */

void FUN_004959a4(void)

{
  int iVar1;
  
  if (((DAT_0095e320 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e320), iVar1 != 0)) {
    DAT_0095e078 = 0xe1306971;
    DAT_0095e07c = 0x111;
    __cxa_atexit(FUN_00495a68,&DAT_0095e078,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e320);
    return;
  }
  return;
}


/* ELF VA 0x00395a2c | FUN_00495a2c */

void FUN_00495a2c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x11;
                    /* try { // try from 00495a58 to 00595a5f has its CatchHandler @ 00495b38 */
    *param_1 = *param_1 ^ 0xd1071141;
  }
                    /* try { // try from 00495a64 to 00595a73 has its CatchHandler @ 00495b34 */
  return;
}


/* ELF VA 0x00395a68 | FUN_00495a68 */

void FUN_00495a68(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 00495a74 to 00595b67 has its CatchHandler @ 0049585c */
  return;
}


/* ELF VA 0x00395a78 | FUN_00495a78 */

void FUN_00495a78(void)

{
  int iVar1;
  
  if (((DAT_0095e338 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e338), iVar1 != 0)) {
    DAT_0095e080 = 0xaf669fcd;
    DAT_0095e084 = 0x13f;
    __cxa_atexit(FUN_00495b3c,&DAT_0095e080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e338);
    return;
  }
  return;
}


/* ELF VA 0x00395b00 | FUN_00495b00 */

void FUN_00495b00(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
                    /* catch() { ... } // from try @ 00495a64 with catch @ 00495b34 */
    *param_1 = *param_1 ^ 0x9f51e7fd;
  }
                    /* catch() { ... } // from try @ 00495a58 with catch @ 00495b38 */
  return;
}


/* ELF VA 0x00395b3c | FUN_00495b3c */

void FUN_00495b3c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00395b4c | FUN_00495b4c */

void FUN_00495b4c(void)

{
  int iVar1;
  
                    /* try { // try from 00495b68 to 00595bfb has its CatchHandler @ 00495b68
                       catch() { ... } // from try @ 00495b68 with catch @ 00495b68
                       catch() { ... } // from try @ 00495c50 with catch @ 00495b68 */
  if (((DAT_0095e350 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e350), iVar1 != 0)) {
    DAT_0095e022 = 1;
    DAT_0095e020 = 0xedbf;
    __cxa_atexit(FUN_00495bd0,&DAT_0095e020,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e350);
    return;
  }
  return;
}


/* ELF VA 0x00395bd0 | FUN_00495bd0 */

void FUN_00495bd0(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00395bdc | FUN_00495bdc */

void FUN_00495bdc(void)

{
  int iVar1;
  
  if (((DAT_0095e368 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e368), iVar1 != 0)) {
                    /* try { // try from 00495c14 to 00595c4f has its CatchHandler @ 00495c50 */
    DAT_0095f08a = 1;
    DAT_0095f080 = 0x6233435228eaf103;
    DAT_0095f088 = 0x890b;
    __cxa_atexit(FUN_00495ca4,&DAT_0095f080,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00495c14 with catch @ 00495c50
                       try { // try from 00495c50 to 00595c9b has its CatchHandler @ 00495b68 */
    FUN_00850a04(&DAT_0095e368);
    return;
  }
                    /* try { // try from 00495bfc to 00595c0b has its CatchHandler @ 00495c74 */
  return;
}


/* ELF VA 0x00395c60 | FUN_00495c60 */

void FUN_00495c60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 00495bfc with catch @ 00495c74 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x33;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x89;
                    /* try { // try from 00495c9c to 00595e1f has its CatchHandler @ 00495c9c
                       catch() { ... } // from try @ 00495c9c with catch @ 00495c9c
                       catch() { ... } // from try @ 00495e28 with catch @ 00495c9c */
    *param_1 = *param_1 ^ 0x510173671ddb8933;
  }
  return;
}


/* ELF VA 0x00395ca4 | FUN_00495ca4 */

void FUN_00495ca4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00395cb4 | FUN_00495cb4 */

void FUN_00495cb4(void)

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
  uStack_58 = 0x14346f66337c6c8b;
  local_60 = 0x1024776a1f6744a0;
  uStack_48 = 0x1c0623703e334a88;
  uStack_50 = 0x100f2367327d4f8e;
  uStack_38 = 0x5a5a6f66337c6c8b;
  local_40 = 0x1004232d32654893;
  local_30 = 0x2197;
  if (((DAT_0095e380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e380), iVar2 != 0)) {
    FUN_00495da0(&DAT_0095fbc0,&local_60);
    __cxa_atexit(FUN_00495f40,&DAT_0095fbc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00395da0 | FUN_00495da0 */

void FUN_00495da0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00495e20 to 00595e27 has its CatchHandler @ 00495e84 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00495e28 to 00595eb3 has its CatchHandler @ 00495c9c */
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
                    /* catch() { ... } // from try @ 00495e20 with catch @ 00495e84 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00495eb4 to 00596087 has its CatchHandler @ 00495eb4
                       catch() { ... } // from try @ 00495eb4 with catch @ 00495eb4
                       catch() { ... } // from try @ 004960cc with catch @ 00495eb4 */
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


/* ELF VA 0x00395f40 | FUN_00495f40 */

void FUN_00495f40(undefined8 *param_1)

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


/* ELF VA 0x00395f58 | FUN_00495f58 */

void FUN_00495f58(void)

{
  int iVar1;
  
  if (((DAT_0095e398 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e398), iVar1 != 0)) {
    DAT_0095e04c = 0x1db565c;
    __cxa_atexit(FUN_00495fd8,&DAT_0095e04c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e398);
    return;
  }
  return;
}


/* ELF VA 0x00395fd8 | FUN_00495fd8 */

void FUN_00495fd8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00395fe8 | FUN_00495fe8 */

void FUN_00495fe8(void)

{
  int iVar1;
  
  if (((DAT_0095e3b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e3b0), iVar1 != 0)) {
    DAT_0095f09a = 1;
    DAT_0095f090 = 0x5c9d7c8267e0371b;
    DAT_0095f098 = 0x4f1b;
    __cxa_atexit(FUN_004960b4,&DAT_0095f090,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e3b0);
    return;
  }
  return;
}


/* ELF VA 0x0039606c | FUN_0049606c */

void FUN_0049606c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 00496088 to 00596093 has its CatchHandler @ 00496104 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4f;
    *param_1 = *param_1 ^ 0x65df4bc753d34f2b;
  }
  return;
}


/* ELF VA 0x003960b4 | FUN_004960b4 */

void FUN_004960b4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 004960c0 to 005960cb has its CatchHandler @ 004960ec */
  return;
}


/* ELF VA 0x003960c4 | FUN_004960c4 */

void FUN_004960c4(void)

{
  int iVar1;
  
                    /* try { // try from 004960cc to 0059611b has its CatchHandler @ 00495eb4 */
                    /* catch() { ... } // from try @ 004960c0 with catch @ 004960ec */
  if (((DAT_0095e3c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e3c8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00496088 with catch @ 00496104 */
                    /* try { // try from 0049611c to 005961f7 has its CatchHandler @ 0049611c
                       catch() { ... } // from try @ 0049611c with catch @ 0049611c
                       catch() { ... } // from try @ 00496478 with catch @ 0049611c
                       catch() { ... } // from try @ 00497630 with catch @ 0049611c */
    DAT_0095f0aa = 1;
    DAT_0095f0a0 = 0xf09004b275140daf;
    DAT_0095f0a8 = 0x75af;
    __cxa_atexit(FUN_0049618c,&DAT_0095f0a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e3c8);
    return;
  }
  return;
}


/* ELF VA 0x00396148 | FUN_00496148 */

void FUN_00496148(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x75;
    *param_1 = *param_1 ^ 0xc9d333f74127759f;
  }
  return;
}


/* ELF VA 0x0039618c | FUN_0049618c */

void FUN_0049618c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039619c | FUN_0049619c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049619c(ulong *param_1)

{
  ulong uVar1;
  undefined1 *puVar2;
  byte bVar3;
  long lVar4;
  char *__src;
  int iVar5;
  size_t sVar6;
  void *__dest;
  ulong local_60;
  size_t sStack_58;
  void *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_007ac5cc();
  FUN_0030b2c4();
  bVar3 = (byte)*param_1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (uVar1 == 0) {
    if (((DAT_0095e3e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095e3e0), iVar5 != 0)) {
      FUN_00496564();
      FUN_0049674c(&DAT_0095f711);
                    /* try { // try from 004964fc to 0059650b has its CatchHandler @ 004977f4 */
      DAT_0095e3d8 = &DAT_0095f711;
      FUN_00850a04(&DAT_0095e3e0);
    }
    __src = DAT_0095e3d8;
    sVar6 = strlen(DAT_0095e3d8);
    if (0xffffffffffffffef < sVar6) {
      if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_00496560;
    }
    if (sVar6 < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00496278;
    }
    else {
      __dest = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
      local_60 = (sVar6 | 0xf) + 2;
      sStack_58 = sVar6;
      local_50 = __dest;
LAB_00496278:
      memmove(__dest,__src,sVar6);
    }
    *(undefined1 *)((long)__dest + sVar6) = 0;
  }
  else if ((bVar3 & 1) == 0) {
    sStack_58 = param_1[1];
    local_60 = *param_1;
    local_50 = (void *)param_1[2];
                    /* try { // try from 004961f8 to 00596207 has its CatchHandler @ 00497ee8 */
  }
  else {
    FUN_002f188c(&local_60,param_1[2]);
  }
  FUN_0032cb04(&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
                    /* try { // try from 004962ac to 005962bb has its CatchHandler @ 00497ed8 */
  FUN_00828d90(&DAT_0095f9a0);
                    /* try { // try from 004962bc to 005962c7 has its CatchHandler @ 00497ec4 */
  sVar6 = (ulong)((byte)DAT_0095f4e8 >> 1);
  if ((DAT_0095f4e8 & 1) != 0) {
    sVar6 = DAT_0095f4f0;
  }
  DAT_0095e3f0 = DAT_0095e3f0 + 1;
  if (0 < (long)sVar6) {
    puVar2 = DAT_0095f4f8;
    if ((DAT_0095f4e8 & 1) == 0) {
      puVar2 = (undefined1 *)((long)&DAT_0095f4e8 + 1);
    }
                    /* try { // try from 004962f0 to 005962fb has its CatchHandler @ 00497804 */
    memset(puVar2,0,sVar6);
  }
  if (((byte)DAT_0095f4e8 & 1) == 0) {
    DAT_0095f4e8 = 0;
  }
  else {
    *DAT_0095f4f8 = 0;
    DAT_0095f4f0 = 0;
  }
  sVar6 = (ulong)(DAT_0095f530 >> 1);
  if ((_DAT_0095f530 & 1) != 0) {
    sVar6 = DAT_0095f538;
  }
  if (0 < (long)sVar6) {
    puVar2 = DAT_0095f540;
    if ((_DAT_0095f530 & 1) == 0) {
      puVar2 = &DAT_0095f531;
    }
    memset(puVar2,0,sVar6);
  }
  if ((DAT_0095f530 & 1) == 0) {
    _DAT_0095f530 = 0;
                    /* try { // try from 00496364 to 0059636b has its CatchHandler @ 0049785c */
    if ((_DAT_0095f548 & 1) == 0) goto LAB_00496408;
LAB_00496370:
    *DAT_0095f558 = 0;
    DAT_0095f550 = 0;
    if ((_DAT_0095f560 & 1) == 0) goto LAB_00496418;
LAB_00496390:
                    /* try { // try from 00496390 to 0059639f has its CatchHandler @ 00497ebc */
    *DAT_0095f570 = 0;
                    /* try { // try from 004963a0 to 005963ab has its CatchHandler @ 00497ea8 */
    DAT_0095f568 = 0;
    if ((_DAT_0095f500 & 1) == 0) goto LAB_00496428;
LAB_004963b0:
    *DAT_0095f510 = 0;
    DAT_0095f508 = 0;
    if ((DAT_0095f518 & 1) == 0) goto LAB_00496438;
LAB_004963d0:
                    /* try { // try from 004963d8 to 005963e3 has its CatchHandler @ 00497ea0 */
    *DAT_0095f528 = 0;
    DAT_0095f520 = 0;
  }
  else {
    *DAT_0095f540 = 0;
    DAT_0095f538 = 0;
                    /* try { // try from 004963fc to 00596407 has its CatchHandler @ 00497e98 */
    if ((_DAT_0095f548 & 1) != 0) goto LAB_00496370;
LAB_00496408:
    _DAT_0095f548 = 0;
    if ((_DAT_0095f560 & 1) != 0) goto LAB_00496390;
LAB_00496418:
    _DAT_0095f560 = 0;
    if ((_DAT_0095f500 & 1) != 0) goto LAB_004963b0;
LAB_00496428:
    _DAT_0095f500 = 0;
    if ((DAT_0095f518 & 1) != 0) goto LAB_004963d0;
LAB_00496438:
    DAT_0095f518 = 0;
  }
  DAT_0095e050 = 0;
  DAT_0095e001 = 0x100;
  DAT_0095e400 = 0;
  DAT_0095e3f8 = 0;
  if ((_DAT_0095f578 & 1) == 0) {
    _DAT_0095f578 = 0;
  }
  else {
                    /* try { // try from 00496470 to 00596477 has its CatchHandler @ 00497ee0 */
                    /* try { // try from 00496478 to 0059649f has its CatchHandler @ 0049611c */
    *DAT_0095f588 = 0;
    DAT_0095f580 = 0;
  }
  DAT_0095e054 = 0;
  DAT_008835d0 = 1;
                    /* try { // try from 004964a0 to 005964b3 has its CatchHandler @ 00497e84 */
  FUN_00828dbc(&DAT_0095f9a0);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_00496560:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00396564 | FUN_00496564 */

void FUN_00496564(void)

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
                    /* try { // try from 00496584 to 0059659f has its CatchHandler @ 00497d90 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xb9ba0d70;
  local_50 = 0x550695da8be196c;
  uStack_3c = 0xdda60578055d6845;
  uStack_44 = 0x16506d09;
  uStack_40 = 0xfdbb127d;
  if (((DAT_0095e3e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e3e8), iVar2 != 0)) {
    FUN_00496648(&DAT_0095f711,&local_50);
                    /* try { // try from 004965f0 to 005965f7 has its CatchHandler @ 00497d60 */
    __cxa_atexit(FUN_00496738,&DAT_0095f711,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e3e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004965cc to 005965db has its CatchHandler @ 00497d7c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00396648 | FUN_00496648 */

void FUN_00496648(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00496674 to 0059667f has its CatchHandler @ 00497d40 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00496698 to 005966af has its CatchHandler @ 00497d34 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004966e0 to 005966ef has its CatchHandler @ 00497d20 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00496704 to 0059670b has its CatchHandler @ 00497d04 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00496730 to 00596737 has its CatchHandler @ 0049783c */
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x00396738 | FUN_00496738 */

void FUN_00496738(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00496740 to 00596757 has its CatchHandler @ 00497cf8 */
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0039674c | FUN_0049674c */

void FUN_0049674c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 00496788 to 00596797 has its CatchHandler @ 00497ce4 */
    param_1[1] = param_1[1] ^ 0x773f0129dddf7719;
    *param_1 = *param_1 ^ 0x773f0129dddf7719;
    param_1[2] = param_1[2] ^ 0x773f0129dddf7719;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xdddf7719;
  }
  return;
}


/* ELF VA 0x003967a4 | FUN_004967a4 */

void FUN_004967a4(void)

{
  int iVar1;
  
                    /* try { // try from 004967ac to 005967b3 has its CatchHandler @ 00497cc8 */
                    /* try { // try from 004967d8 to 005967df has its CatchHandler @ 0049782c */
  if (((DAT_0095e418 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e418), iVar1 != 0)) {
                    /* try { // try from 004967e8 to 005967ff has its CatchHandler @ 00497cbc */
    DAT_0095e026 = 1;
    DAT_0095e024 = 0x2945;
    __cxa_atexit(FUN_00496828,&DAT_0095e024,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e418);
    return;
  }
  return;
}


/* ELF VA 0x00396828 | FUN_00496828 */

void FUN_00496828(undefined2 *param_1)

{
  *param_1 = 0;
                    /* try { // try from 00496830 to 0059683f has its CatchHandler @ 00497ca8 */
  return;
}


/* ELF VA 0x00396834 | FUN_00496834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00496834(undefined8 *param_1)

{
  pthread_key_t __key;
  long lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  pthread_key_t *ppVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *pvVar10;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  pthread_t pStack_50;
  undefined8 *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00496854 to 0059685b has its CatchHandler @ 00497c8c */
  local_38 = *(long *)(lVar1 + 0x28);
  ppVar6 = (pthread_key_t *)FUN_00829130();
  pvVar10 = (void *)*param_1;
  __key = *ppVar6;
  *param_1 = 0;
  iVar4 = pthread_setspecific(__key,pvVar10);
  local_68 = 0;
  uStack_60 = 0;
  local_58 = (void *)0x0;
  lVar7 = FUN_00823060(iVar4);
                    /* try { // try from 00496880 to 00596887 has its CatchHandler @ 0049781c */
  uVar8 = FUN_007ac558();
                    /* try { // try from 00496890 to 005968a7 has its CatchHandler @ 00497c80 */
                    /* try { // try from 004968d8 to 005968e7 has its CatchHandler @ 00497c6c */
  if (((((uVar8 & 1) == 0) && (uVar5 = FUN_007a7b18(), (uVar5 & 1) == 0 && DAT_0095ffe8 != 0)) &&
      ((DAT_0095e420 == 0 || (29999999999 < lVar7 - DAT_0095e420)))) &&
     (iVar4 = FUN_0086d0c0(0,1,&DAT_0095e004), iVar4 == 0)) {
    DAT_0095e420 = lVar7;
                    /* try { // try from 004968f4 to 00596903 has its CatchHandler @ 00497c50 */
    uVar9 = FUN_0086ab34(8);
    FUN_008292c4();
    local_40 = uVar9;
                    /* try { // try from 00496908 to 0059691f has its CatchHandler @ 00497c44 */
    local_48 = (undefined8 *)FUN_0086ab34(8);
    local_40 = 0;
    *local_48 = uVar9;
    iVar4 = pthread_create(&pStack_50,(pthread_attr_t *)0x0,FUN_00496b48,local_48);
    if (iVar4 != 0) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_008284f4(iVar4,"thread constructor failed");
      }
      goto LAB_00496abc;
    }
    FUN_00829068(&pStack_50);
    FUN_00828ffc(&pStack_50);
  }
  bVar2 = FUN_00319aa4(&local_68);
  bVar3 = FUN_007ac558();
                    /* try { // try from 00496950 to 0059695f has its CatchHandler @ 00497c30 */
  FUN_00828d90(&DAT_0095fdcc);
                    /* try { // try from 00496968 to 0059696f has its CatchHandler @ 00497c24 */
  DAT_0095fdf5 = bVar2 & 1;
  DAT_0095fdf4 = 1;
  DAT_0095fdf6 = bVar3 & 1;
                    /* try { // try from 0049697c to 00596983 has its CatchHandler @ 00497b38 */
  if ((_DAT_0095fdf8 & 1) != 0) {
    free(DAT_0095fe08);
  }
  _DAT_0095fdf8 = local_68;
                    /* try { // try from 004969a4 to 005969bb has its CatchHandler @ 00497b2c */
  local_68 = local_68 & 0xffffffffffff0000;
  DAT_0095fe00 = uStack_60;
  DAT_0095fe08 = local_58;
  FUN_00828dbc(&DAT_0095fdcc);
  DAT_0095fdc8 = 0;
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if (param_1 != (undefined8 *)0x0) {
    pvVar10 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar10 != (void *)0x0) {
      FUN_00829300(pvVar10);
                    /* try { // try from 004969ec to 005969fb has its CatchHandler @ 00497b18 */
      free(pvVar10);
    }
    free(param_1);
  }
                    /* try { // try from 00496a04 to 00596a0b has its CatchHandler @ 00497b0c */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 00496a18 to 00596a1f has its CatchHandler @ 00497ab4 */
    return 0;
  }
LAB_00496abc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00396aec | FUN_00496aec */

void FUN_00496aec(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
                    /* try { // try from 00496afc to 00596b0b has its CatchHandler @ 00497a58 */
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
    __ptr_00 = (void *)*__ptr;
    *__ptr = 0;
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
                    /* try { // try from 00496b20 to 00596b27 has its CatchHandler @ 00497a3c */
      free(__ptr_00);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00396b48 | FUN_00496b48 */

undefined8 FUN_00496b48(undefined8 *param_1)

{
  pthread_key_t __key;
  long lVar1;
  ulong *puVar2;
  char *__src;
  ulong *puVar3;
  int iVar4;
  pthread_key_t *ppVar5;
  ulong uVar6;
  size_t __n;
  void *pvVar7;
  ulong *puVar8;
  ulong local_80;
  size_t sStack_78;
  void *local_70;
  ulong *local_60;
  ulong *local_58;
  undefined8 local_50;
  long local_48;
  
                    /* try { // try from 00496b4c to 00596b53 has its CatchHandler @ 0049780c */
                    /* try { // try from 00496b5c to 00596b73 has its CatchHandler @ 00497a30 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  ppVar5 = (pthread_key_t *)FUN_00829130();
  pvVar7 = (void *)*param_1;
  __key = *ppVar5;
  *param_1 = 0;
  pthread_setspecific(__key,pvVar7);
  local_60 = (ulong *)0x0;
  local_58 = (ulong *)0x0;
  local_50 = 0;
  FUN_007a8a3c(&local_60);
  uVar6 = FUN_007a7b18();
                    /* try { // try from 00496ba0 to 00596baf has its CatchHandler @ 00497a1c */
  if ((uVar6 & 1) != 0) {
    if (local_60 == local_58) {
                    /* try { // try from 00496bcc to 00596bd3 has its CatchHandler @ 00497990 */
      if (((DAT_0095e430 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095e430), iVar4 != 0)) {
        FUN_00496e3c();
        FUN_00497024(&DAT_0095f72e);
        DAT_0095e428 = &DAT_0095f72e;
        FUN_00850a04(&DAT_0095e430);
      }
      __src = DAT_0095e428;
      __n = strlen(DAT_0095e428);
                    /* try { // try from 00496bf0 to 00596c07 has its CatchHandler @ 00497960 */
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_00496ddc;
      }
      if (__n < 0x17) {
        pvVar7 = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_00496c48;
      }
      else {
        uVar6 = (__n | 0xf) + 1;
                    /* try { // try from 00496c34 to 00596c43 has its CatchHandler @ 00497950 */
        pvVar7 = (void *)FUN_0086ab34(uVar6);
        local_80 = uVar6 | 1;
        sStack_78 = __n;
        local_70 = pvVar7;
LAB_00496c48:
                    /* try { // try from 00496c4c to 00596c5b has its CatchHandler @ 00497938 */
        memmove(pvVar7,__src,__n);
      }
      *(undefined1 *)((long)pvVar7 + __n) = 0;
    }
    else if ((*local_60 & 1) == 0) {
                    /* try { // try from 00496bb8 to 00596bbf has its CatchHandler @ 004979bc */
      local_70 = (void *)local_60[2];
      sStack_78 = local_60[1];
      local_80 = *local_60;
    }
    else {
      FUN_002f188c(&local_80,local_60[2],local_60[1]);
    }
                    /* try { // try from 00496c60 to 00596c77 has its CatchHandler @ 00497918 */
    FUN_0049619c(&local_80);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
  }
  puVar3 = local_60;
  DAT_0095e004 = 0;
  puVar8 = local_58;
  if (local_60 != (ulong *)0x0) {
    while (puVar2 = puVar8, puVar2 != puVar3) {
      puVar8 = puVar2 + -3;
      if ((*puVar8 & 1) != 0) {
        free((void *)puVar2[-1]);
      }
    }
    local_58 = puVar3;
    free(local_60);
  }
  if (param_1 != (undefined8 *)0x0) {
    pvVar7 = (void *)*param_1;
    *param_1 = 0;
                    /* try { // try from 00496cdc to 00596cf7 has its CatchHandler @ 0049786c */
    if (pvVar7 != (void *)0x0) {
      FUN_00829300(pvVar7);
      free(pvVar7);
    }
    free(param_1);
  }
                    /* try { // try from 00496cfc to 00596dbb has its CatchHandler @ 00497f38 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 0;
  }
LAB_00496ddc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00396de0 | FUN_00496de0 */

void FUN_00496de0(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
                    /* try { // try from 00496dfc to 00596e0f has its CatchHandler @ 00497f2c */
    __ptr_00 = (void *)*__ptr;
    *__ptr = 0;
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
      free(__ptr_00);
    }
                    /* try { // try from 00496e28 to 00596e3b has its CatchHandler @ 00497f28 */
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00396e3c | FUN_00496e3c */

void FUN_00496e3c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
                    /* try { // try from 00496e44 to 00596e57 has its CatchHandler @ 00497f24 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc7fced7c;
                    /* try { // try from 00496e60 to 00596e73 has its CatchHandler @ 00497f20 */
  local_50 = 0x55a43fa5d6f8f960;
  uStack_3c = 0xa3e0e57455a93ebd;
  uStack_44 = 0x46a43bf1;
  uStack_40 = 0x83fdf271;
  if (((DAT_0095e438 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e438), iVar2 != 0)) {
                    /* try { // try from 00496eb8 to 00596ecb has its CatchHandler @ 00497f18 */
    FUN_00496f20(&DAT_0095f72e,&local_50);
                    /* try { // try from 00496ed4 to 00596ee7 has its CatchHandler @ 00497f14 */
    __cxa_atexit(FUN_00497010,&DAT_0095f72e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e438);
                    /* try { // try from 00496ef0 to 00596f03 has its CatchHandler @ 00497f10 */
  }
                    /* try { // try from 00496e8c to 00596e9f has its CatchHandler @ 00497f1c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00396f20 | FUN_00496f20 */

void FUN_00496f20(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00496f28 to 00596f3b has its CatchHandler @ 00497f08 */
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00496f44 to 00596f57 has its CatchHandler @ 00497f04 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00496f60 to 00596f73 has its CatchHandler @ 00497f00 */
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


/* ELF VA 0x00397010 | FUN_00497010 */

void FUN_00497010(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00397024 | FUN_00497024 */

void FUN_00497024(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x27cb57d1a3999715;
    *param_1 = *param_1 ^ 0x27cb57d1a3999715;
    param_1[2] = param_1[2] ^ 0x27cb57d1a3999715;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xa3999715;
  }
  return;
}


/* ELF VA 0x0039707c | FUN_0049707c */

bool FUN_0049707c(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  byte *__s2;
  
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
        bVar5 = true;
      }
      else {
        do {
          uVar7 = uVar7 - 1;
          param_1 = param_1 + 1;
                    /* try { // try from 0049711c to 00597127 has its CatchHandler @ 004977bc */
          bVar5 = *param_1 == *__s2;
          if (!bVar5) {
            return bVar5;
          }
          __s2 = __s2 + 1;
        } while (uVar7 != 0);
      }
      return bVar5;
    }
    iVar6 = memcmp(*(void **)(param_1 + 0x10),__s2,*(size_t *)(param_1 + 8));
    return iVar6 == 0;
  }
  return false;
}


/* ELF VA 0x00397138 | FUN_00497138 */

void FUN_00497138(void)

{
  int iVar1;
  
                    /* try { // try from 00497154 to 0059715f has its CatchHandler @ 004977a8 */
  if (((DAT_0095e458 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e458), iVar1 != 0)) {
                    /* try { // try from 0049718c to 00597197 has its CatchHandler @ 00497794 */
    DAT_0095e02a = 1;
    DAT_0095e028 = 0x49a9;
    __cxa_atexit(FUN_004971bc,&DAT_0095e028,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e458);
    return;
  }
  return;
}


/* ELF VA 0x003971bc | FUN_004971bc */

void FUN_004971bc(undefined2 *param_1)

{
  *param_1 = 0;
                    /* try { // try from 004971c4 to 005971cf has its CatchHandler @ 00497780 */
  return;
}


/* ELF VA 0x003971c8 | FUN_004971c8 */

void FUN_004971c8(void)

{
  int iVar1;
  
                    /* try { // try from 004971fc to 00597207 has its CatchHandler @ 0049776c */
  if (((DAT_0095e470 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e470), iVar1 != 0)) {
    DAT_0095f280 = 0x76b479125b15219c;
    DAT_0095f288 = 0x15314c2;
                    /* try { // try from 00497230 to 0059723b has its CatchHandler @ 00497758 */
    __cxa_atexit(FUN_0049729c,&DAT_0095f280,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e470);
    return;
  }
  return;
}


/* ELF VA 0x00397248 | FUN_00497248 */

void FUN_00497248(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 00497264 to 0059726b has its CatchHandler @ 00497ee0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x67;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x53;
    *param_1 = *param_1 ^ 0xb834d216d5367e7;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0039729c | FUN_0049729c */

void FUN_0049729c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003972ac | FUN_004972ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004972ac(void)

{
  int iVar1;
  
  if (((DAT_0095e488 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e488), iVar1 != 0)) {
                    /* try { // try from 004972e8 to 005972f3 has its CatchHandler @ 00497740 */
    DAT_0095dfa8 = 0xd2f004927aabfc66;
    DAT_0095dfa0 = 0xfebd932fae0f37c3;
    DAT_0095dfb8 = 0x6d1dfa4ac5605f33;
    DAT_0095dfb0 = 0x54d0b8c70b3fa77;
    DAT_0095dfc8._0_6_ = 0xfb7dc45e5e90;
    DAT_0095dfc0 = 0x6c22fb4fc5685fa6;
    ram0x0095dfd6 = 0x2bd1960e0fc20e4d;
    DAT_0095dfc8._6_2_ = 0x6c25;
    DAT_0095dfd0._0_6_ = 0x932f356a5f91;
    DAT_0095dfde = 1;
    DAT_0095df68 = 0xc4d932fa40fafa6;
    DAT_0095df60 = 0x6d25fb42c5625fad;
    DAT_0095df78 = 0x6dbd932faf0f3ac3;
    DAT_0095df70 = 0x3f4c952fad0f34c3;
    DAT_0095df88 = 0x8cbd932faf0f30c3;
    DAT_0095df80 = 0xd4d942f35685fab;
    DAT_0095df98 = 0x9dee4e9360bbe05e;
    DAT_0095df90 = 0x92cf62a54f96ca5d;
    DAT_0095df48 = 0x64d9b2fa10f2cc3;
    DAT_0095df40 = 0xc0aa1fcc2399c968;
    DAT_0095df58 = 0x6d1dfa41c55d5e92;
    DAT_0095df50 = 0x6cbd9e2f970e37c3;
    __cxa_atexit(FUN_00497354,&DAT_0095df40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e488);
    return;
  }
  return;
}


/* ELF VA 0x00397354 | FUN_00497354 */

void FUN_00497354(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x96) = 0;
  *(undefined8 *)((long)param_1 + 0x8e) = 0;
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
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00397378 | FUN_00497378 */

void FUN_00497378(void)

{
  int iVar1;
  
                    /* try { // try from 00497388 to 00597393 has its CatchHandler @ 00497728 */
  if (((DAT_0095e4a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e4a0), iVar1 != 0)) {
                    /* try { // try from 004973c0 to 005973cb has its CatchHandler @ 00497710 */
    DAT_0095e02e = 1;
    DAT_0095e02c = 0xf3df;
    __cxa_atexit(FUN_004973fc,&DAT_0095e02c,&PTR_LOOP_008764b0);
                    /* try { // try from 004973f8 to 00597403 has its CatchHandler @ 004976f8 */
    FUN_00850a04(&DAT_0095e4a0);
    return;
  }
  return;
}


/* ELF VA 0x003973fc | FUN_004973fc */

void FUN_004973fc(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00397408 | FUN_00497408 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00497408(void)

{
  int iVar1;
  
                    /* try { // try from 00497430 to 0059743b has its CatchHandler @ 004976e0 */
  if (((DAT_0095e4b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e4b8), iVar1 != 0)) {
    DAT_0095fea2 = 1;
                    /* try { // try from 00497468 to 00597473 has its CatchHandler @ 004976c8 */
    DAT_0095fea0 = 0xf329;
    uRam000000000095fe68 = 0x7e12d7ad71e78d6;
    _DAT_0095fe60 = 0x66118129844c22b4;
    uRam000000000095fe78 = 0x774712c847723ba;
    _DAT_0095fe70 = 0x771712b847c23b9;
    uRam000000000095fe88 = 0x77f712984422227;
    _DAT_0095fe80 = 0x67111c7b754422ba;
    uRam000000000095fe98 = 0x6211217ae01f41d7;
    _DAT_0095fe90 = 0x5710147bd41ed3bb;
    uRam000000000095fe28 = 0x69111b7be01f6ed7;
    _DAT_0095fe20 = 0xaaf695986389b57c;
    uRam000000000095fe38 = 0x742702f84ef46d7;
    _DAT_0095fe30 = 0x5c10217aeb1f71d6;
    uRam000000000095fe48 = 0x5410117bee1fd3bf;
    _DAT_0095fe40 = 0x779712d847523ba;
    uRam000000000095fe58 = 0x77f711785ef43d7;
    _DAT_0095fe50 = 0x5710147bd21e4ed7;
    __cxa_atexit(FUN_004974a8,&DAT_0095fe20,&PTR_LOOP_008764b0);
                    /* try { // try from 004974a0 to 005974ab has its CatchHandler @ 004976b0 */
    FUN_00850a04(&DAT_0095e4b8);
    return;
  }
  return;
}


/* ELF VA 0x003974a8 | FUN_004974a8 */

void FUN_004974a8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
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


/* ELF VA 0x003974c8 | FUN_004974c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004974c8(undefined8 param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined1 *puVar2;
  
                    /* try { // try from 004974d8 to 005974e3 has its CatchHandler @ 00497698 */
  sVar1 = (ulong)((byte)DAT_0095f4e8 >> 1);
  if ((DAT_0095f4e8 & 1) != 0) {
    sVar1 = DAT_0095f4f0;
  }
  DAT_0095e3f0 = DAT_0095e3f0 + 1;
  if (0 < (long)sVar1) {
    puVar2 = DAT_0095f4f8;
    if ((DAT_0095f4e8 & 1) == 0) {
      puVar2 = (undefined1 *)((long)&DAT_0095f4e8 + 1);
    }
    memset(puVar2,0,sVar1);
  }
  if (((byte)DAT_0095f4e8 & 1) == 0) {
    DAT_0095f4e8 = 0;
  }
  else {
    *DAT_0095f4f8 = 0;
    DAT_0095f4f0 = 0;
  }
  sVar1 = (ulong)(DAT_0095f530 >> 1);
  if ((_DAT_0095f530 & 1) != 0) {
    sVar1 = DAT_0095f538;
  }
  if (0 < (long)sVar1) {
                    /* try { // try from 0049757c to 00597587 has its CatchHandler @ 00497680 */
    puVar2 = DAT_0095f540;
    if ((_DAT_0095f530 & 1) == 0) {
      puVar2 = &DAT_0095f531;
    }
    memset(puVar2,0,sVar1);
  }
  if ((DAT_0095f530 & 1) == 0) {
    _DAT_0095f530 = 0;
  }
  else {
                    /* try { // try from 00497624 to 0059762f has its CatchHandler @ 00497648 */
    *DAT_0095f540 = 0;
                    /* try { // try from 00497630 to 00597f3b has its CatchHandler @ 0049611c */
    DAT_0095f538 = 0;
  }
  if ((_DAT_0095f548 & 1) == 0) {
    _DAT_0095f548 = 0;
                    /* catch() { ... } // from try @ 00497624 with catch @ 00497648 */
  }
  else {
                    /* try { // try from 004975b4 to 005975bf has its CatchHandler @ 0049766c */
    *DAT_0095f558 = 0;
    DAT_0095f550 = 0;
  }
  if ((_DAT_0095f560 & 1) == 0) {
    _DAT_0095f560 = 0;
                    /* catch() { ... } // from try @ 004975ec with catch @ 00497658 */
  }
  else {
    *DAT_0095f570 = 0;
    DAT_0095f568 = 0;
  }
  if ((_DAT_0095f500 & 1) == 0) {
    _DAT_0095f500 = 0;
  }
  else {
                    /* try { // try from 004975ec to 005975f7 has its CatchHandler @ 00497658 */
    *DAT_0095f510 = 0;
    DAT_0095f508 = 0;
  }
                    /* catch() { ... } // from try @ 004975b4 with catch @ 0049766c */
  if ((DAT_0095f518 & 1) == 0) {
    DAT_0095f518 = 0;
  }
  else {
    *DAT_0095f528 = 0;
    DAT_0095f520 = 0;
  }
                    /* catch() { ... } // from try @ 0049757c with catch @ 00497680 */
  DAT_0095e001 = 0;
  DAT_0095e050 = 0;
                    /* catch() { ... } // from try @ 004974d8 with catch @ 00497698 */
  DAT_0095e400 = 0;
  DAT_0095e3f8 = 0;
  FUN_00826250(&DAT_0095f578,param_1);
  DAT_0095e054 = param_2;
  DAT_008835d0 = 0;
                    /* catch() { ... } // from try @ 004974a0 with catch @ 004976b0 */
  return;
}


/* ELF VA 0x003976c0 | FUN_004976c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004976c0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00497468 with catch @ 004976c8 */
  if (((DAT_0095e4d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e4d0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004973f8 with catch @ 004976f8 */
                    /* catch() { ... } // from try @ 004973c0 with catch @ 00497710 */
    DAT_0095ffa0 = 0x9c292254b5849c3b;
    DAT_0095ff98 = 0xf5d98130e5d7fe53;
    DAT_0095ffb0._0_2_ = 0xf5c;
    DAT_0095ffa8 = 0x9dbc7105e4e0ff6c;
                    /* catch() { ... } // from try @ 00497388 with catch @ 00497728 */
    ram0x0095ffba = 0x2fc5cdd81455b284;
    DAT_0095ffb0._2_6_ = 0xced811558e85;
    DAT_0095ffb8._0_2_ = 0x923b;
    DAT_0095ffc2 = 1;
    DAT_0095ff60 = 0xc9d88135e5d5fe5e;
    DAT_0095ff58 = 0x9d8e7038e5d6fe5b;
    DAT_0095ff70 = 0x44cefa5bb84973b;
    DAT_0095ff68 = 0xcbd81b558885ac3a;
    DAT_0095ff80 = 0x9cbc713ae575973b;
    DAT_0095ff78 = 0x6d44e5a5671c75b1;
    DAT_0095ff90 = 0x9d8b7004e4d6fe54;
    DAT_0095ff88 = 0x9db97132e5e0ff6b;
                    /* catch() { ... } // from try @ 004972e8 with catch @ 00497740 */
    DAT_0095ff40 = 0xf8d923548d85a83a;
    DAT_0095ff38 = 0xc3d81a558f85bd3b;
    DAT_0095ff50 = 0x9db271a5bb84923b;
    DAT_0095ff48 = 0xf8d91d5515e7ffcb;
    __cxa_atexit(FUN_00497760,&DAT_0095ff38,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00497230 with catch @ 00497758 */
    FUN_00850a04(&DAT_0095e4d0);
    return;
  }
                    /* catch() { ... } // from try @ 00497430 with catch @ 004976e0 */
  return;
}


/* ELF VA 0x00397760 | FUN_00497760 */

void FUN_00497760(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x82) = 0;
  *(undefined8 *)((long)param_1 + 0x7a) = 0;
                    /* catch() { ... } // from try @ 004971fc with catch @ 0049776c */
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


/* ELF VA 0x00397780 | FUN_00497780 */

void FUN_00497780(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0049718c with catch @ 00497794 */
                    /* catch() { ... } // from try @ 0049711c with catch @ 004977bc */
  if (((DAT_0095e570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e570), iVar1 != 0)) {
    FUN_004989c8();
                    /* catch() { ... } // from try @ 0049707c with catch @ 004977d0 */
    FUN_00498b84(&DAT_0095f608);
    DAT_0095e568 = &DAT_0095f608;
    FUN_00850a04(&DAT_0095e570);
    return;
  }
                    /* catch() { ... } // from try @ 00497154 with catch @ 004977a8 */
  return;
}


/* ELF VA 0x00397808 | FUN_00497808 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00497808(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00496b4c with catch @ 0049780c */
                    /* catch() { ... } // from try @ 00496880 with catch @ 0049781c */
                    /* catch() { ... } // from try @ 0049661c with catch @ 0049784c */
  if (((DAT_0095e588 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e588), iVar1 != 0)) {
    FUN_00498bf4();
                    /* catch() { ... } // from try @ 00496364 with catch @ 0049785c */
                    /* catch() { ... } // from try @ 00496248 with catch @ 00497864 */
    if (DAT_0095fdc0 != '\0') {
                    /* catch() { ... } // from try @ 00496cdc with catch @ 0049786c */
      DAT_0095fdc0 = '\0';
      _DAT_0095fd80 = _DAT_0095fd80 ^ 0xc9656501933d6703;
      uRam000000000095fd88 = uRam000000000095fd88 ^ 0xc9656501933d6703;
      _DAT_0095fd90 = _DAT_0095fd90 ^ 0xc9656501933d6703;
      uRam000000000095fd98 = uRam000000000095fd98 ^ 0xc9656501933d6703;
      _DAT_0095fda0 = _DAT_0095fda0 ^ 0xc9656501933d6703;
      uRam000000000095fda8 = uRam000000000095fda8 ^ 0xc9656501933d6703;
      _DAT_0095fdb0 = _DAT_0095fdb0 ^ 0xc9656501933d6703;
      uRam000000000095fdb8 = uRam000000000095fdb8 ^ 0xc9656501933d6703;
    }
    DAT_0095e580 = &DAT_0095fd80;
    FUN_00850a04(&DAT_0095e588);
    return DAT_0095e580;
  }
                    /* catch() { ... } // from try @ 004967d8 with catch @ 0049782c */
                    /* catch() { ... } // from try @ 00496730 with catch @ 0049783c */
  return DAT_0095e580;
}


/* ELF VA 0x003978d4 | FUN_004978d4 */

void FUN_004978d4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00496cc0 with catch @ 004978e8 */
                    /* catch() { ... } // from try @ 00496ca4 with catch @ 00497908 */
  if (((DAT_0095e5a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e5a0), iVar1 != 0)) {
    FUN_00498efc();
                    /* catch() { ... } // from try @ 00496c60 with catch @ 00497918 */
    FUN_004990b0(&DAT_0095f457);
    DAT_0095e598 = &DAT_0095f457;
                    /* catch() { ... } // from try @ 00496c4c with catch @ 00497938 */
    FUN_00850a04(&DAT_0095e5a0);
    return;
  }
  return;
}


/* ELF VA 0x0039795c | FUN_0049795c */

undefined1 * FUN_0049795c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00496bf0 with catch @ 00497960 */
                    /* catch() { ... } // from try @ 00496bcc with catch @ 00497990 */
  if (((DAT_0095e5b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e5b8), iVar1 != 0)) {
    FUN_00499114();
    if (DAT_0095e032 != '\0') {
                    /* catch() { ... } // from try @ 00496bb8 with catch @ 004979bc */
      DAT_0095e032 = '\0';
      DAT_0095e030 = DAT_0095e030 ^ 0x33;
      DAT_0095e031 = DAT_0095e031 ^ 0x7d;
    }
    DAT_0095e5b0 = &DAT_0095e030;
    FUN_00850a04(&DAT_0095e5b8);
    return DAT_0095e5b0;
  }
  return DAT_0095e5b0;
}


/* ELF VA 0x003979f4 | FUN_004979f4 */

void FUN_004979f4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00496b5c with catch @ 00497a30 */
  if (((DAT_0095e5d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e5d0), iVar1 != 0)) {
    FUN_004991a4();
                    /* catch() { ... } // from try @ 00496b20 with catch @ 00497a3c */
    FUN_00499358(&DAT_0095f46e);
    DAT_0095e5c8 = &DAT_0095f46e;
                    /* catch() { ... } // from try @ 00496afc with catch @ 00497a58 */
    FUN_00850a04(&DAT_0095e5d0);
    return;
  }
                    /* catch() { ... } // from try @ 00496ba0 with catch @ 00497a1c */
  return;
}


/* ELF VA 0x00397a7c | FUN_00497a7c */

void FUN_00497a7c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00496a88 with catch @ 00497a94 */
                    /* catch() { ... } // from try @ 00496a18 with catch @ 00497ab4 */
  if (((DAT_0095e5e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e5e8), iVar1 != 0)) {
    FUN_004993b8();
    FUN_00499564(&DAT_0095f441);
    DAT_0095e5e0 = &DAT_0095f441;
    FUN_00850a04(&DAT_0095e5e8);
    return;
  }
                    /* catch() { ... } // from try @ 00496a40 with catch @ 00497aa8 */
  return;
}


/* ELF VA 0x00397b04 | FUN_00497b04 */

void FUN_00497b04(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00496a04 with catch @ 00497b0c */
                    /* catch() { ... } // from try @ 004969ec with catch @ 00497b18 */
                    /* catch() { ... } // from try @ 0049697c with catch @ 00497b38 */
  if (((DAT_0095e600 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e600), iVar1 != 0)) {
    FUN_004995b4();
    FUN_00499778(&DAT_0095f639);
    DAT_0095e5f8 = &DAT_0095f639;
    FUN_00850a04(&DAT_0095e600);
    return;
  }
                    /* catch() { ... } // from try @ 004969a4 with catch @ 00497b2c */
  return;
}


/* ELF VA 0x00397b8c | FUN_00497b8c */

void FUN_00497b8c(pthread_t *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *__arg;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_0086ab34(8);
  FUN_008292c4();
  local_50 = uVar4;
  __arg = (undefined8 *)FUN_0086ab34(0x58);
  bVar1 = *param_2;
  local_50 = 0;
  *__arg = uVar4;
  if ((bVar1 & 1) == 0) {
    uVar5 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    __arg[2] = *(undefined8 *)(param_2 + 8);
    __arg[1] = uVar5;
    __arg[3] = uVar4;
  }
  else {
    FUN_002f188c(__arg + 1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  if ((param_2[0x18] & 1) == 0) {
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    uVar4 = *(undefined8 *)(param_2 + 0x28);
                    /* catch() { ... } // from try @ 00496968 with catch @ 00497c24 */
    __arg[5] = *(undefined8 *)(param_2 + 0x20);
    __arg[4] = uVar5;
    __arg[6] = uVar4;
  }
  else {
                    /* catch() { ... } // from try @ 00496950 with catch @ 00497c30 */
    FUN_002f188c(__arg + 4,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  }
  uVar4 = *(undefined8 *)(param_2 + 0x40);
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  uVar7 = *(undefined8 *)(param_2 + 0x38);
  uVar6 = *(undefined8 *)(param_2 + 0x30);
                    /* catch() { ... } // from try @ 00496908 with catch @ 00497c44 */
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  param_2[0x40] = 0;
  param_2[0x41] = 0;
  param_2[0x42] = 0;
  param_2[0x43] = 0;
  param_2[0x44] = 0;
  param_2[0x45] = 0;
  param_2[0x46] = 0;
  param_2[0x47] = 0;
  __arg[8] = uVar7;
  __arg[7] = uVar6;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_2[0x37] = 0;
                    /* catch() { ... } // from try @ 004968f4 with catch @ 00497c50 */
  __arg[9] = uVar4;
  __arg[10] = uVar5;
  local_58 = __arg;
                    /* catch() { ... } // from try @ 004968d8 with catch @ 00497c6c */
  iVar3 = pthread_create(param_1,(pthread_attr_t *)0x0,FUN_004997b4,__arg);
  if (iVar3 == 0) {
    local_58 = (undefined8 *)0x0;
    FUN_00499eb4(&local_58);
                    /* catch() { ... } // from try @ 00496890 with catch @ 00497c80 */
                    /* catch() { ... } // from try @ 00496854 with catch @ 00497c8c */
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 00496830 with catch @ 00497ca8 */
      return;
    }
  }
  else if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 004967e8 with catch @ 00497cbc */
                    /* WARNING: Subroutine does not return */
    FUN_008284f4(iVar3,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00397d40 | FUN_00497d40 */

void FUN_00497d40(byte *param_1)

{
  byte bVar1;
  
                    /* catch() { ... } // from try @ 0049662c with catch @ 00497d54 */
  if ((param_1[0x30] & 1) == 0) {
    bVar1 = param_1[0x18];
                    /* catch() { ... } // from try @ 004965f0 with catch @ 00497d60 */
  }
  else {
                    /* catch() { ... } // from try @ 004965cc with catch @ 00497d7c */
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
                    /* catch() { ... } // from try @ 00496584 with catch @ 00497d90 */
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 0049655c with catch @ 00497da0 */
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x00397db0 | FUN_00497db0 */

void FUN_00497db0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00496548 with catch @ 00497dc4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x96b2e78c8623bea8;
  local_40 = 0x96b4e28c9124bca8;
  local_30 = 0xd7af;
  if (((DAT_0095e4e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e4e8), iVar2 != 0)) {
    FUN_00497e94(&DAT_0095f389,&local_40);
    __cxa_atexit(FUN_00497f34,&DAT_0095f389,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e4e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00397e94 | FUN_00497e94 */

void FUN_00497e94(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004963fc with catch @ 00497e98 */
  param_1[0x12] = 1;
                    /* catch() { ... } // from try @ 004963d8 with catch @ 00497ea0 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004963a0 with catch @ 00497ea8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00496390 with catch @ 00497ebc */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004962bc with catch @ 00497ec4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004962ac with catch @ 00497ed8 */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00496470 with catch @ 00497ee0
                       catch() { ... } // from try @ 00497264 with catch @ 00497ee0 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004961f8 with catch @ 00497ee8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00496f60 with catch @ 00497f00 */
                    /* catch() { ... } // from try @ 00496f44 with catch @ 00497f04 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00496f28 with catch @ 00497f08 */
                    /* catch() { ... } // from try @ 00496f0c with catch @ 00497f0c */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00496ef0 with catch @ 00497f10 */
                    /* catch() { ... } // from try @ 00496ed4 with catch @ 00497f14 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00496eb8 with catch @ 00497f18 */
                    /* catch() { ... } // from try @ 00496e8c with catch @ 00497f1c */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00496e60 with catch @ 00497f20 */
                    /* catch() { ... } // from try @ 00496e44 with catch @ 00497f24 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00496e28 with catch @ 00497f28 */
                    /* catch() { ... } // from try @ 00496dfc with catch @ 00497f2c */
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00496de0 with catch @ 00497f30 */
  return;
}


/* ELF VA 0x00397f34 | FUN_00497f34 */

void FUN_00497f34(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00496cfc with catch @ 00497f38 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00397f44 | FUN_00497f44 */

void FUN_00497f44(ulong *param_1)

{
                    /* try { // try from 00497f4c to 00597f4f has its CatchHandler @ 00497f5c */
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00497f4c with catch @ 00497f5c
                        */
                    /* try { // try from 00497f60 to 00598047 has its CatchHandler @ 00497f60
                       catch(type#1 @ 00000000) { ... } // from try @ 00497f60 with catch @ 00497f60
                       catch(type#1 @ 00000000) { ... } // from try @ 00498074 with catch @ 00497f60
                       catch(type#1 @ 00000000) { ... } // from try @ 004980a4 with catch @ 00497f60
                       catch(type#1 @ 00000000) { ... } // from try @ 00498144 with catch @ 00497f60
                        */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xdb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd7;
    param_1[1] = param_1[1] ^ 0xe5dd8fd3e14dd7db;
    *param_1 = *param_1 ^ 0xe5dd8fd3e14dd7db;
  }
  return;
}


/* ELF VA 0x00397f8c | FUN_00497f8c */

void FUN_00497f8c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1bee13ccd697be2c;
  local_40 = 0x1ae80eccc190bc2c;
  local_30 = 0xd72b;
  if (((DAT_0095e500 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e500), iVar2 != 0)) {
    FUN_00498070(&DAT_0095f39c,&local_40);
    __cxa_atexit(FUN_00498110,&DAT_0095f39c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e500);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00398070 | FUN_00498070 */

void FUN_00498070(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00498074 to 0059808b has its CatchHandler @ 00497f60 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049805c with catch @ 00498078
                        */
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0049808c to 0059808f has its CatchHandler @ 004981bc */
  param_1[2] = param_2[2];
                    /* try { // try from 00498098 to 005980a3 has its CatchHandler @ 004981e0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004980a4 to 0059813f has its CatchHandler @ 00497f60 */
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


/* ELF VA 0x00398110 | FUN_00498110 */

void FUN_00498110(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00398120 | FUN_00498120 */

void FUN_00498120(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 00498140 to 00598143 has its CatchHandler @ 004981a8 */
                    /* try { // try from 00498144 to 005981e3 has its CatchHandler @ 00497f60 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5f;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd7;
    param_1[1] = param_1[1] ^ 0x69816393b1f9d75f;
    *param_1 = *param_1 ^ 0x69816393b1f9d75f;
  }
  return;
}


/* ELF VA 0x00398168 | FUN_00498168 */

void FUN_00498168(void)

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
  uStack_48 = 0x361fc404d9;
  local_50 = 0x5368fe0003ce30c2;
  uStack_3b = 0x5f16cb39d04b74fe;
  uStack_43 = 0x5373fa;
  uStack_40 = 0x2912c92eee;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00498140 with catch @ 004981a8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00498098 with catch @ 004981e0
                        */
  if (((DAT_0095e518 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e518), iVar2 != 0)) {
    FUN_0049824c(&DAT_0095f768,&local_50);
    __cxa_atexit(FUN_00498344,&DAT_0095f768,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e518);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00498048 with catch @ 004981bc
                       catch(type#1 @ 00000000) { ... } // from try @ 0049808c with catch @ 004981bc
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039824c | FUN_0049824c */

void FUN_0049824c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00498290 to 005982df has its CatchHandler @ 00498290
                       catch(type#1 @ 00000000) { ... } // from try @ 00498290 with catch @ 00498290
                       catch(type#1 @ 00000000) { ... } // from try @ 00498404 with catch @ 00498290
                        */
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
                    /* try { // try from 004982e0 to 00598327 has its CatchHandler @ 0049848c */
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


/* ELF VA 0x00398344 | FUN_00498344 */

void FUN_00498344(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00398358 | FUN_00498358 */

void FUN_00498358(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x271d9f5f73a75bb1;
    *param_1 = *param_1 ^ 0x271d9f5f73a75bb1;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x5f;
    param_1[2] = param_1[2] ^ 0x271d9f5f73a75bb1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x73a75bb1;
  }
                    /* try { // try from 004983bc to 005983c7 has its CatchHandler @ 004984ac */
  return;
}


/* ELF VA 0x003983c0 | FUN_004983c0 */

void FUN_004983c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
                    /* try { // try from 004983cc to 005983d3 has its CatchHandler @ 004984a0 */
                    /* try { // try from 004983d4 to 005983db has its CatchHandler @ 004984a8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x38;
                    /* try { // try from 004983e4 to 005983ef has its CatchHandler @ 00498490 */
  local_50 = 0xca6702220b580a22;
                    /* try { // try from 004983fc to 00598403 has its CatchHandler @ 004984a4 */
  uStack_3f = 0x51c366170e0e4315;
  uStack_47 = 0xd25c0d12124212;
  uStack_40 = 0x3f;
                    /* try { // try from 00498404 to 005984d3 has its CatchHandler @ 00498290 */
  if (((DAT_0095e530 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e530), iVar2 != 0)) {
    FUN_004984a4(&DAT_0095f652,&local_50);
    __cxa_atexit(FUN_0049857c,&DAT_0095f652,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e530);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004983cc with catch @ 004984a0
                        */
  __stack_chk_fail();
}


/* ELF VA 0x003984a4 | FUN_004984a4 */

void FUN_004984a4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004983d4 with catch @ 004984a8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004983bc with catch @ 004984ac
                        */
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


/* ELF VA 0x0039857c | FUN_0049857c */

void FUN_0049857c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00398590 | FUN_00498590 */

void FUN_00498590(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x51;
    param_1[1] = param_1[1] ^ 0xa703637d7b316151;
    *param_1 = *param_1 ^ 0xa703637d7b316151;
    param_1[2] = param_1[2] ^ 0xa703637d7b316151;
  }
  return;
}


/* ELF VA 0x003985dc | FUN_004985dc */

void FUN_004985dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfff6f9b856e11aa7;
  local_40 = 0xebfdf88443fc1ea6;
  local_30 = 0x9be1e8ad41f0068a;
  if (((DAT_0095e548 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e548), iVar2 != 0)) {
    FUN_004986c0(&DAT_0095f620,&local_40);
    __cxa_atexit(FUN_00498790,&DAT_0095f620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e548);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003986c0 | FUN_004986c0 */

void FUN_004986c0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00398790 | FUN_00498790 */

void FUN_00498790(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003987a0 | FUN_004987a0 */

void FUN_004987a0(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x9b938ddb339575d5;
    *param_1 = *param_1 ^ 0x9b938ddb339575d5;
    param_1[2] = param_1[2] ^ 0x9b938ddb339575d5;
  }
  return;
}


/* ELF VA 0x003987dc | FUN_004987dc */

void FUN_004987dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xee2464c88a5a5d54;
  local_40 = 0xe02855f29752584c;
  local_30 = 0xe742474f;
                    /* try { // try from 00498850 to 0059885f has its CatchHandler @ 00498dd0 */
  if (((DAT_0095e560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e560), iVar2 != 0)) {
    FUN_004988c4(&DAT_0095f3eb,&local_40);
    __cxa_atexit(FUN_00498974,&DAT_0095f3eb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e560);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003988c4 | FUN_004988c4 */

void FUN_004988c4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00398974 | FUN_00498974 */

void FUN_00498974(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00398984 | FUN_00498984 */

void FUN_00498984(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x83413bade73b333f;
    *param_1 = *param_1 ^ 0x83413bade73b333f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe73b333f;
  }
  return;
}


/* ELF VA 0x003989c8 | FUN_004989c8 */

void FUN_004989c8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004989e8 to 005989f3 has its CatchHandler @ 00498e58 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbbb62a625e67bc;
                    /* try { // try from 004989fc to 00598a03 has its CatchHandler @ 00498e48 */
  local_40 = 0xdca687107f5662a4;
  uStack_31 = 0xd0;
  uStack_30 = 0xcf8e21605356b8;
  if (((DAT_0095e578 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e578), iVar2 != 0)) {
    FUN_00498aac(&DAT_0095f608,&local_40);
                    /* try { // try from 00498a58 to 00598a67 has its CatchHandler @ 00498df4 */
    __cxa_atexit(FUN_00498b74,&DAT_0095f608,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e578);
  }
                    /* try { // try from 00498a1c to 00598a2b has its CatchHandler @ 00498e38 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00398aac | FUN_00498aac */

void FUN_00498aac(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00498b18 to 00598b23 has its CatchHandler @ 00498df0 */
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


/* ELF VA 0x00398b74 | FUN_00498b74 */

void FUN_00498b74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00398b84 | FUN_00498b84 */

void FUN_00498b84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x4f;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xe9;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xcf;
    param_1[1] = param_1[1] ^ 0xbfcfe94f0f3f09d7;
    *param_1 = *param_1 ^ 0xbfcfe94f0f3f09d7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf3f09d7;
  }
  return;
}


/* ELF VA 0x00398bf4 | FUN_00498bf4 */

void FUN_00498bf4(void)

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
  uStack_68 = 0x992a2b4cdf762d4a;
  local_70 = 0x81222344d77e2542;
  uStack_58 = 0xaf000162f15c3d5a;
  uStack_60 = 0x91323354c76e3552;
  uStack_48 = 0xbf101172e14c176c;
  local_50 = 0xa708096af9540f64;
  uStack_38 = 0xc93a5c39a40b5237;
  uStack_40 = 0xfa575431e9441f74;
                    /* try { // try from 00498c34 to 00598c3f has its CatchHandler @ 00498dbc */
                    /* try { // try from 00498c68 to 00598c73 has its CatchHandler @ 00498dac */
  if (((DAT_0095e590 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e590), iVar2 != 0)) {
    FUN_00498cd8(&DAT_0095fd80,&local_70);
    __cxa_atexit(FUN_00498ee8,&DAT_0095fd80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e590);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00398cd8 | FUN_00498cd8 */

void FUN_00498cd8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00498d24 to 00598d2f has its CatchHandler @ 00498d90 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00498d5c to 00598d67 has its CatchHandler @ 00498d80 */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00498d68 to 00598e83 has its CatchHandler @ 00498790 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00498d5c with catch @ 00498d80 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00498d24 with catch @ 00498d90 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00498c68 with catch @ 00498dac */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00498c34 with catch @ 00498dbc */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00498850 with catch @ 00498dd0 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004988bc with catch @ 00498de0 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 00498b18 with catch @ 00498df0 */
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 00498a58 with catch @ 00498df4 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 00498a1c with catch @ 00498e38 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 004989fc with catch @ 00498e48 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 004989e8 with catch @ 00498e58 */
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


/* ELF VA 0x00398ee8 | FUN_00498ee8 */

void FUN_00498ee8(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00499264 with catch @ 00498ef8
                       catch(type#1 @ 00000000) { ... } // from try @ 004992d0 with catch @ 00498ef8
                        */
  return;
}


/* ELF VA 0x00398efc | FUN_00498efc */

void FUN_00498efc(void)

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
  uStack_38 = 0x748094926192;
  local_40 = 0x7a0445ba899a648a;
  uStack_32 = 0x7704;
  uStack_30 = 0x2b81909f6e8f;
  if (((DAT_0095e5a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e5a8), iVar2 != 0)) {
    FUN_00498fe0(&DAT_0095f457,&local_40);
                    /* try { // try from 00498fa0 to 00598fab has its CatchHandler @ 0049938c */
    __cxa_atexit(FUN_004990a0,&DAT_0095f457,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e5a8);
                    /* try { // try from 00498fb0 to 00598fb7 has its CatchHandler @ 00499388 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00398fe0 | FUN_00498fe0 */

void FUN_00498fe0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00499004 to 00599017 has its CatchHandler @ 00499290 */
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


/* ELF VA 0x003990a0 | FUN_004990a0 */

void FUN_004990a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003990b0 | FUN_004990b0 */

void FUN_004990b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
                    /* try { // try from 004990f4 to 00599103 has its CatchHandler @ 0049928c */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xe5;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x2b;
    param_1[1] = param_1[1] ^ 0x196d2be5f9f30ff9;
    *param_1 = *param_1 ^ 0x196d2be5f9f30ff9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf9f30ff9;
  }
  return;
}


/* ELF VA 0x00399114 | FUN_00499114 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00499114(void)

{
  int iVar1;
  
  if (((DAT_0095e5c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e5c0), iVar1 != 0)) {
    DAT_0095e032 = 1;
    _DAT_0095e030 = 0x7d09;
    __cxa_atexit(FUN_00499198,&DAT_0095e030,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e5c0);
    return;
  }
  return;
}


/* ELF VA 0x00399198 | FUN_00499198 */

void FUN_00499198(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003991a4 | FUN_004991a4 */

void FUN_004991a4(void)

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
  uStack_38 = 0xb1dc04d37515;
  local_40 = 0xc67eabd000c0780f;
  uStack_32 = 0xfc55;
  uStack_30 = 0xdfcc0fc27409;
  if (((DAT_0095e5d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e5d8), iVar2 != 0)) {
    FUN_00499288(&DAT_0095f46e,&local_40);
    __cxa_atexit(FUN_00499348,&DAT_0095f46e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e5d8);
                    /* try { // try from 00499258 to 00599263 has its CatchHandler @ 00499274 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00399288 | FUN_00499288 */

void FUN_00499288(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004990f4 with catch @ 0049928c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00499004 with catch @ 00499290
                        */
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00498fd0 with catch @ 004992a8
                        */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004992b4 to 005992b7 has its CatchHandler @ 00499388 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004992c4 to 005992cf has its CatchHandler @ 00499384 */
  param_1[6] = param_2[6];
                    /* try { // try from 004992d0 to 005993b3 has its CatchHandler @ 00498ef8 */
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


/* ELF VA 0x00399348 | FUN_00499348 */

void FUN_00499348(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00399358 | FUN_00499358 */

void FUN_00499358(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004992c4 with catch @ 00499384
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00498fb0 with catch @ 00499388
                       catch(type#1 @ 00000000) { ... } // from try @ 004992b4 with catch @ 00499388
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00498fa0 with catch @ 0049938c
                        */
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb5;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xdf;
    param_1[1] = param_1[1] ^ 0xa321dfb56ba3117b;
    *param_1 = *param_1 ^ 0xa321dfb56ba3117b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x6ba3117b;
  }
                    /* try { // try from 004993b4 to 0059948f has its CatchHandler @ 004993b4
                       catch(type#1 @ 00000000) { ... } // from try @ 004993b4 with catch @ 004993b4
                        */
  return;
}


/* ELF VA 0x003993b8 | FUN_004993b8 */

void FUN_004993b8(void)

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
  uStack_38 = 0xea20869087;
  local_40 = 0xc4388de63f8c9884;
  uStack_33 = 0xe80097;
  uStack_30 = 0x8f2e919887;
  if (((DAT_0095e5f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e5f0), iVar2 != 0)) {
    FUN_0049949c(&DAT_0095f441,&local_40);
    __cxa_atexit(FUN_00499554,&DAT_0095f441,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e5f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00499490 with catch @ 00499498
                        */
  __stack_chk_fail();
}


/* ELF VA 0x0039949c | FUN_0049949c */

void FUN_0049949c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004994ec to 00599567 has its CatchHandler @ 004994ec
                       catch() { ... } // from try @ 004994ec with catch @ 004994ec
                       catch() { ... } // from try @ 004995c4 with catch @ 004994ec */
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


/* ELF VA 0x00399554 | FUN_00499554 */

void FUN_00499554(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00399564 | FUN_00499564 */

void FUN_00499564(ulong *param_1)

{
                    /* try { // try from 00499568 to 0059957b has its CatchHandler @ 00499624 */
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
                    /* try { // try from 00499580 to 005995c3 has its CatchHandler @ 00499600 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x8f;
    param_1[1] = param_1[1] ^ 0x9b5fe38f4be5f9f3;
    *param_1 = *param_1 ^ 0x9b5fe38f4be5f9f3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x4be5f9f3;
  }
  return;
}


/* ELF VA 0x003995b4 | FUN_004995b4 */

void FUN_004995b4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 004995c4 to 0059964f has its CatchHandler @ 004994ec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xadcaa7a112e8e60a;
  local_40 = 0xa8cab7aa18e6e211;
  local_30 = 0xcbf1a6a700ece50c;
                    /* catch() { ... } // from try @ 00499568 with catch @ 00499624 */
  if (((DAT_0095e608 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e608), iVar2 != 0)) {
    FUN_00499698(&DAT_0095f639,&local_40);
                    /* try { // try from 00499650 to 005996fb has its CatchHandler @ 00499650
                       catch() { ... } // from try @ 00499650 with catch @ 00499650
                       catch() { ... } // from try @ 00499758 with catch @ 00499650 */
    __cxa_atexit(FUN_00499768,&DAT_0095f639,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e608);
  }
                    /* catch() { ... } // from try @ 00499580 with catch @ 00499600 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00399698 | FUN_00499698 */

void FUN_00499698(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004996fc to 0059970f has its CatchHandler @ 0049977c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00499714 to 00599757 has its CatchHandler @ 00499758 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 00499714 with catch @ 00499758
                       try { // try from 00499758 to 005997a7 has its CatchHandler @ 00499650 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x00399768 | FUN_00499768 */

void FUN_00499768(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00399778 | FUN_00499778 */

void FUN_00499778(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004996fc with catch @ 0049977c */
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xcb95c3cf73858b65;
    *param_1 = *param_1 ^ 0xcb95c3cf73858b65;
    param_1[2] = param_1[2] ^ 0xcb95c3cf73858b65;
  }
  return;
}


/* ELF VA 0x003997b4 | FUN_004997b4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004997b4(undefined8 *param_1)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  pthread_key_t *ppVar7;
  undefined8 uVar8;
  ulong *puVar9;
  void *pvVar10;
  char *pcVar11;
  long extraout_x1;
  undefined8 *puVar12;
  char *pcVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  undefined8 *local_180;
  byte local_178 [16];
  void *local_168;
  ulong local_160;
  ulong uStack_158;
  void *local_150;
  undefined2 local_148;
  undefined6 uStack_146;
  size_t sStack_140;
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  long local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ushort local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  undefined1 local_d0 [8];
  ulong uStack_c8;
  void *local_c0;
  long local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulong uStack_88;
  undefined8 uStack_80;
  void *local_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_180 = param_1;
  ppVar7 = (pthread_key_t *)FUN_00829130();
  pvVar10 = (void *)*param_1;
  *param_1 = 0;
  iVar6 = pthread_setspecific(*ppVar7,pvVar10);
  FUN_00823060(iVar6);
  uStack_c8 = 0;
  local_d0 = (undefined1  [8])0x0;
  local_b8 = 0;
  local_c0 = (void *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_78 = (void *)0x0;
  uStack_80 = 0;
  FUN_004a41e8(&local_130,param_1 + 4,param_1 + 7);
  if (((ulong)local_d0 & 1) != 0) {
    free(local_c0);
  }
  local_d0 = (undefined1  [8])local_130;
  local_130 = local_130 & 0xffffffffffff0000;
  uStack_c8 = uStack_128;
  local_c0 = local_120;
  uStack_b0 = uStack_110;
  local_b8 = local_118;
  uStack_a0 = uStack_100;
  uStack_a8 = local_108;
  local_90 = uStack_f0;
  uStack_98 = local_f8;
  if ((uStack_88 & 1) == 0) {
    uStack_88 = (ulong)local_e8;
    uStack_80 = uStack_e0;
    local_78 = local_d8;
  }
  else {
    free(local_78);
    uStack_88 = (ulong)local_e8;
    local_e8 = 0;
    uStack_80 = uStack_e0;
    local_78 = local_d8;
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
  }
  FUN_00823060();
  if ((char)uStack_b0 != '\0') {
    local_130 = 0;
    uStack_128 = 0;
    local_120 = (void *)0x0;
    FUN_0081bfd4(&local_130,0x2b);
    lVar14 = 0;
    puVar12 = (undefined8 *)local_d0;
    do {
      uVar15 = (ulong)*(byte *)((long)puVar12 + 0x2a);
      while( true ) {
        bVar3 = *(byte *)(puVar12 + 5);
        bVar4 = *(byte *)((long)puVar12 + 0x29);
        FUN_0081bba8(&local_130,
                     "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"[bVar3 >> 2])
        ;
        uVar16 = (uint)bVar4 << 8;
        FUN_0081bba8(&local_130,
                     "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"
                     [(ulong)((uVar16 | (uint)bVar3 << 0x10) >> 0xc) & 0x3f]);
        FUN_0081bba8(&local_130,
                     "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"
                     [(ulong)(((uint)uVar15 | uVar16) >> 6) & 0x3f]);
        if (lVar14 == 0x1e) {
          uVar15 = (ulong)((byte)local_130 >> 1);
          if ((local_130 & 1) != 0) {
            uVar15 = uStack_128;
          }
          if (uVar15 != 0x2b) goto LAB_00499d6c;
          FUN_00828d90(&DAT_0095f9a0);
          if (DAT_0095e3f0 != param_1[10]) goto LAB_00499d58;
          bVar3 = *(byte *)(param_1 + 1);
          uVar15 = (ulong)(DAT_0095f500 >> 1);
          sVar2 = uVar15;
          if ((DAT_0095f500 & 1) != 0) {
            sVar2 = DAT_0095f508;
          }
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = param_1[2];
          }
          if (sVar2 != sVar1) goto LAB_00499d58;
          pcVar11 = (char *)((long)param_1 + 9);
          if ((bVar3 & 1) != 0) {
            pcVar11 = (char *)param_1[3];
          }
          if ((DAT_0095f500 & 1) != 0) {
            iVar6 = memcmp(DAT_0095f510,pcVar11,DAT_0095f508);
            if (iVar6 == 0) goto LAB_00499b64;
            goto LAB_00499d58;
          }
          if (DAT_0095f500 < 2) goto LAB_00499b64;
          pcVar13 = &DAT_0095f501;
          goto LAB_00499a00;
        }
        FUN_0081bba8(&local_130,
                     "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"
                     [uVar15 & 0x3f]);
        lVar14 = lVar14 + 3;
        puVar12 = (undefined8 *)((long)local_d0 + lVar14);
        if (lVar14 != 0x1e) break;
        uVar15 = 0;
      }
    } while( true );
  }
  FUN_00828d90(&DAT_0095f9a0);
  if (DAT_0095e3f0 == param_1[10]) {
    bVar3 = *(byte *)(param_1 + 1);
    uVar15 = (ulong)(DAT_0095f500 >> 1);
    sVar2 = uVar15;
    if ((DAT_0095f500 & 1) != 0) {
      sVar2 = DAT_0095f508;
    }
    sVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar1 = param_1[2];
    }
    if (sVar2 == sVar1) {
      pcVar11 = (char *)((long)param_1 + 9);
      if ((bVar3 & 1) != 0) {
        pcVar11 = (char *)param_1[3];
      }
      if ((DAT_0095f500 & 1) == 0) {
        if (1 < DAT_0095f500) {
          pcVar13 = &DAT_0095f501;
          do {
            if (*pcVar13 != *pcVar11) goto LAB_00499c00;
            uVar15 = uVar15 - 1;
            pcVar13 = pcVar13 + 1;
            pcVar11 = pcVar11 + 1;
          } while (uVar15 != 0);
        }
      }
      else {
        iVar6 = memcmp(DAT_0095f510,pcVar11,DAT_0095f508);
        if (iVar6 != 0) goto LAB_00499c00;
      }
      bVar3 = *(byte *)(param_1 + 7);
      uVar15 = (ulong)((byte)DAT_0095f518 >> 1);
      sVar2 = uVar15;
      if (((byte)DAT_0095f518 & 1) != 0) {
        sVar2 = DAT_0095f520;
      }
      sVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar1 = param_1[8];
      }
      if (sVar2 == sVar1) {
        pcVar11 = (char *)((long)param_1 + 0x39);
        if ((bVar3 & 1) != 0) {
          pcVar11 = (char *)param_1[9];
        }
        if (((byte)DAT_0095f518 & 1) == 0) {
          if (1 < (byte)DAT_0095f518) {
            pcVar13 = (char *)((long)&DAT_0095f518 + 1);
            do {
              if (*pcVar13 != *pcVar11) goto LAB_00499c00;
              uVar15 = uVar15 - 1;
              pcVar13 = pcVar13 + 1;
              pcVar11 = pcVar11 + 1;
            } while (uVar15 != 0);
          }
        }
        else {
          iVar6 = memcmp(DAT_0095f528,pcVar11,DAT_0095f520);
          if (iVar6 != 0) goto LAB_00499c00;
        }
        DAT_0095e001._1_1_ = 1;
      }
    }
  }
LAB_00499c00:
  FUN_00828dbc(&DAT_0095f9a0);
  goto LAB_00499d78;
  while( true ) {
    uVar15 = uVar15 - 1;
    pcVar13 = pcVar13 + 1;
    pcVar11 = pcVar11 + 1;
    if (uVar15 == 0) break;
LAB_00499a00:
    if (*pcVar13 != *pcVar11) goto LAB_00499d58;
  }
LAB_00499b64:
  bVar3 = *(byte *)(param_1 + 7);
  uVar15 = (ulong)((byte)DAT_0095f518 >> 1);
  sVar2 = uVar15;
  if (((byte)DAT_0095f518 & 1) != 0) {
    sVar2 = DAT_0095f520;
  }
  sVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    sVar1 = param_1[8];
  }
  if (sVar2 == sVar1) {
    pcVar11 = (char *)((long)param_1 + 0x39);
    if ((bVar3 & 1) != 0) {
      pcVar11 = (char *)param_1[9];
    }
    if (((byte)DAT_0095f518 & 1) == 0) {
      if (1 < (byte)DAT_0095f518) {
        pcVar13 = (char *)((long)&DAT_0095f518 + 1);
        do {
          if (*pcVar13 != *pcVar11) goto LAB_00499d58;
          uVar15 = uVar15 - 1;
          pcVar13 = pcVar13 + 1;
          pcVar11 = pcVar11 + 1;
        } while (uVar15 != 0);
      }
    }
    else {
      iVar6 = memcmp(DAT_0095f528,pcVar11,DAT_0095f520);
      if (iVar6 != 0) goto LAB_00499d58;
    }
    iVar6 = FUN_003c257c();
    if ((iVar6 == 2) && (FUN_003c257c(), extraout_x1 == local_b8)) {
      sVar2 = _DAT_0095f4e8 >> 1 & 0x7f;
      if ((_DAT_0095f4e8 & 1) != 0) {
        sVar2 = DAT_0095f4f0;
      }
      if (0 < (long)sVar2) {
        pvVar10 = (void *)((long)&DAT_0095f4e8 + 1);
        if ((_DAT_0095f4e8 & 1) != 0) {
          pvVar10 = DAT_0095f4f8;
        }
        memset(pvVar10,0,sVar2);
      }
      uVar8 = FUN_00499f60();
      FUN_0081c2fc(local_178,uVar8,&local_130);
      puVar9 = (ulong *)FUN_00826470(local_178,&DAT_0016d540);
      local_150 = (void *)puVar9[2];
      uStack_158 = puVar9[1];
      local_160 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      FUN_0043c194(&local_148,&local_160,local_d0);
      if ((_DAT_0095f4e8 & 1) != 0) {
        free(DAT_0095f4f8);
      }
      _DAT_0095f4e8 = CONCAT62(uStack_146,local_148);
      local_148 = 0;
      DAT_0095f4f0 = sStack_140;
      DAT_0095f4f8 = local_138;
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      if ((local_178[0] & 1) != 0) {
        free(local_168);
      }
      FUN_00826250(&DAT_0095f530,&DAT_0095f4e8);
      FUN_00826250(&DAT_0095f548,param_1 + 4);
      FUN_00826250(&DAT_0095f560,param_1 + 7);
      FUN_00823060();
      DAT_0095e050 = 0;
      DAT_0095e3f8 = 0;
      DAT_0095e400 = FUN_00823060();
    }
  }
LAB_00499d58:
  FUN_00828dbc(&DAT_0095f9a0);
LAB_00499d6c:
  if (((byte)local_130 & 1) != 0) {
    free(local_120);
  }
LAB_00499d78:
  DAT_0095e00c = 0;
  if (((byte)uStack_88 & 1) != 0) {
    free(local_78);
  }
  if (((ulong)local_d0 & 1) == 0) {
    FUN_00499eb4(&local_180);
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return 0;
    }
  }
  else {
    free(local_c0);
    FUN_00499eb4(&local_180);
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00399eb4 | FUN_00499eb4 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00499eb4(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
    if ((*(byte *)(__ptr + 7) & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 4);
    }
    else {
      free((void *)__ptr[9]);
      bVar1 = *(byte *)(__ptr + 4);
    }
    if ((bVar1 & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 1);
    }
    else {
      free((void *)__ptr[6]);
      bVar1 = *(byte *)(__ptr + 1);
    }
    if ((bVar1 & 1) == 0) {
      __ptr_00 = (void *)*__ptr;
      *__ptr = 0;
    }
    else {
      free((void *)__ptr[3]);
      __ptr_00 = (void *)*__ptr;
      *__ptr = 0;
    }
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
      free(__ptr_00);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00399f60 | FUN_00499f60 */

undefined8 FUN_00499f60(void)

{
  int iVar1;
  
  if (((DAT_0095e618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e618), iVar1 != 0)) {
    FUN_00499ffc();
    DAT_0095e610 = FUN_0049a07c(&DAT_0095e620);
    FUN_00850a04(&DAT_0095e618);
    return DAT_0095e610;
  }
  return DAT_0095e610;
}


/* ELF VA 0x00399ffc | FUN_00499ffc */

void FUN_00499ffc(void)

{
  int iVar1;
  
  if (((DAT_0095e628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e628), iVar1 != 0)) {
    DAT_0095e620 = 0x17b9bedebf82240;
    __cxa_atexit(FUN_0049a0d8,&DAT_0095e620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e628);
    return;
  }
  return;
}


/* ELF VA 0x0039a07c | FUN_0049a07c */

void FUN_0049a07c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xbb;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x7b;
    *param_1 = *param_1 ^ 0x87937d6f;
  }
  return;
}


/* ELF VA 0x0039a0d8 | FUN_0049a0d8 */

void FUN_0049a0d8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a0e8 | FUN_0049a0e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049a0e8(void)

{
  int iVar1;
  
  if (((DAT_0095e640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e640), iVar1 != 0)) {
    DAT_0095ff32 = 1;
    _DAT_0095ff30 = 0x678f;
    uRam000000000095fef8 = 0xb9dfc9729f94ec70;
    _DAT_0095fef0 = 0xd82f6521ccc6b612;
    uRam000000000095ff08 = 0xb94a9524ccfdb71c;
    _DAT_0095ff00 = 0xb94f9523ccf6b71f;
    uRam000000000095ff18 = 0xb9419521ccc8b681;
    _DAT_0095ff10 = 0xd92ff8733dceb61c;
    uRam000000000095ff28 = 0xdc2fc572a895d571;
    _DAT_0095ff20 = 0xe92ef0739c94471d;
    uRam000000000095feb8 = 0xd72fff73a895fa71;
    _DAT_0095feb0 = 0x14c871902b0321da;
    uRam000000000095fec8 = 0xb97c9427cc65d271;
    _DAT_0095fec0 = 0xe22ec572a395e570;
    uRam000000000095fed8 = 0xea2ef573a6954719;
    _DAT_0095fed0 = 0xb9479525ccffb71c;
    uRam000000000095fee8 = 0xb941951fcd65d771;
    _DAT_0095fee0 = 0xe92ef0739a94da71;
    __cxa_atexit(FUN_0049a188,&DAT_0095feb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e640);
    return;
  }
  return;
}


/* ELF VA 0x0039a188 | FUN_0049a188 */

void FUN_0049a188(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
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


/* ELF VA 0x0039a1a8 | FUN_0049a1a8 */

void FUN_0049a1a8(void)

{
  int iVar1;
  
  if (((DAT_0095e658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e658), iVar1 != 0)) {
    DAT_0095e08e = 1;
    DAT_0095e088 = 0x811d3bab;
    DAT_0095e08c = 0x2d51;
    __cxa_atexit(FUN_0049a288,&DAT_0095e088,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e658);
    return;
  }
  return;
}


/* ELF VA 0x0039a238 | FUN_0049a238 */

void FUN_0049a238(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x2d;
    *param_1 = *param_1 ^ 0xc729439b;
  }
  return;
}


/* ELF VA 0x0039a288 | FUN_0049a288 */

void FUN_0049a288(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a298 | FUN_0049a298 */

void FUN_0049a298(void)

{
  int iVar1;
  
  if (((DAT_0095e670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e670), iVar1 != 0)) {
    DAT_0095e096 = 1;
    DAT_0095e090 = 0xa494af87;
    DAT_0095e094 = 0xbf9a;
    __cxa_atexit(FUN_0049a374,&DAT_0095e090,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e670);
    return;
  }
  return;
}


/* ELF VA 0x0039a328 | FUN_0049a328 */

void FUN_0049a328(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xbf;
    *param_1 = *param_1 ^ 0xe5a3d7b7;
  }
  return;
}


/* ELF VA 0x0039a374 | FUN_0049a374 */

void FUN_0049a374(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a384 | FUN_0049a384 */

void FUN_0049a384(void)

{
  int iVar1;
  
  if (((DAT_0095e688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e688), iVar1 != 0)) {
    DAT_0095e09e = 1;
    DAT_0095e098 = 0xc723197b;
    DAT_0095e09c = 0xe70d;
    __cxa_atexit(FUN_0049a460,&DAT_0095e098,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e688);
    return;
  }
  return;
}


/* ELF VA 0x0039a414 | FUN_0049a414 */

void FUN_0049a414(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe7;
    *param_1 = *param_1 ^ 0x8517614b;
  }
  return;
}


/* ELF VA 0x0039a460 | FUN_0049a460 */

void FUN_0049a460(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a470 | FUN_0049a470 */

void FUN_0049a470(void)

{
  int iVar1;
  
  if (((DAT_0095e6a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e6a0), iVar1 != 0)) {
    DAT_0095ef40 = 1;
    DAT_0095ef38 = 0x7ba2508df24a21ac;
    __cxa_atexit(FUN_0049a51c,&DAT_0095ef38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e6a0);
    return;
  }
  return;
}


/* ELF VA 0x0039a4f4 | FUN_0049a4f4 */

void FUN_0049a4f4(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7bc73de1932f4983;
  }
  return;
}


/* ELF VA 0x0039a51c | FUN_0049a51c */

void FUN_0049a51c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a528 | FUN_0049a528 */

void FUN_0049a528(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 == __ptr) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    if ((*(byte *)((long)pvVar1 + -0x28) & 1) != 0) {
      free(*(void **)((long)pvVar1 + -0x18));
    }
    pvVar1 = (void *)((long)pvVar1 + -0x30);
  } while (pvVar1 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}


/* ELF VA 0x0039a5c0 | FUN_0049a5c0 */

void FUN_0049a5c0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0039a5d8 | FUN_0049a5d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049a5d8(void)

{
  int iVar1;
  
  if (((DAT_0095e6b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e6b8), iVar1 != 0)) {
    DAT_0095e036 = 1;
    _DAT_0095e034 = 0xc73e;
    __cxa_atexit(FUN_0049a65c,&DAT_0095e034,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e6b8);
    return;
  }
  return;
}


/* ELF VA 0x0039a65c | FUN_0049a65c */

void FUN_0049a65c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a668 | FUN_0049a668 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049a668(void)

{
  int iVar1;
  
  if (((DAT_0095e6d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e6d0), iVar1 != 0)) {
    DAT_0095e03a = 1;
    _DAT_0095e038 = 0xf398;
    __cxa_atexit(FUN_0049a6ec,&DAT_0095e038,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e6d0);
    return;
  }
  return;
}


/* ELF VA 0x0039a6ec | FUN_0049a6ec */

void FUN_0049a6ec(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a6f8 | FUN_0049a6f8 */

void FUN_0049a6f8(void)

{
  int iVar1;
  
  if (((DAT_0095e6e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e6e8), iVar1 != 0)) {
    DAT_0095f0ba = 1;
    DAT_0095f0b0 = 0x1b3f1975cc942fc5;
    DAT_0095f0b8 = 0x57b6;
    __cxa_atexit(FUN_0049a7c4,&DAT_0095f0b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e6e8);
    return;
  }
  return;
}

