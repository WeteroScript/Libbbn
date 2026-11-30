/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00591604 | FUN_00691604 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00691604(void)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  undefined *puVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  ulong local_40;
  undefined8 uStack_38;
  void *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = (ulong)(DAT_00984940 >> 1);
  if ((DAT_00984940 & 1) != 0) {
    uVar1 = ram0x00984948;
  }
  if (uVar1 == 0) {
    if (DAT_009846d0 == 0) {
      uVar6 = 0;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = (void *)0x0;
      goto LAB_00691660;
    }
    local_40 = 0;
    uStack_38 = 0;
    pbVar4 = (byte *)(DAT_009846d0 + 0x50);
    local_30 = (void *)0x0;
    uVar1 = (ulong)(*pbVar4 >> 1);
    if ((*pbVar4 & 1) != 0) {
      uVar1 = *(ulong *)(DAT_009846d0 + 0x58);
    }
    if (uVar1 == 0) {
      if (*(long *)(DAT_009846d0 + 0x18) != 0) {
        if (*(char *)(DAT_009846d0 + 0x70) == '\0') {
          puVar7 = &DAT_009843d0;
          if (((DAT_009843d8 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
            FUN_0069c5d0();
            puVar5 = &DAT_00984c40;
            if (DAT_00984c75 != '\0') {
              DAT_00984c75 = '\0';
              _DAT_00984c40 = _DAT_00984c40 ^ 0xedc1e78fafbbe305;
              uRam0000000000984c48 = uRam0000000000984c48 ^ 0xedc1e78fafbbe305;
              _DAT_00984c50 = _DAT_00984c50 ^ 0xedc1e78fafbbe305;
              uRam0000000000984c58 = uRam0000000000984c58 ^ 0xedc1e78fafbbe305;
              DAT_00984c74 = DAT_00984c74 ^ 0x8f;
                    /* catch() { ... } // from try @ 006918e4 with catch @ 00691844 */
              _DAT_00984c60 = _DAT_00984c60 ^ 0xedc1e78fafbbe305;
              uRam0000000000984c68 = uRam0000000000984c68 ^ 0xedc1e78fafbbe305;
              DAT_00984c70 = DAT_00984c70 ^ 0xafbbe305;
            }
            goto LAB_0069185c;
          }
        }
        else {
          puVar7 = &DAT_009843b8;
          if (((DAT_009843c0 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
            FUN_0069c294();
            puVar5 = &DAT_00984d80;
            if (DAT_00984dc5 != '\0') {
              DAT_00984dc5 = '\0';
              _DAT_00984d80 = _DAT_00984d80 ^ 0xedc1e78fafbbe305;
              uRam0000000000984d88 = uRam0000000000984d88 ^ 0xedc1e78fafbbe305;
              _DAT_00984d90 = _DAT_00984d90 ^ 0xedc1e78fafbbe305;
              uRam0000000000984d98 = uRam0000000000984d98 ^ 0xedc1e78fafbbe305;
              DAT_00984dc4 = DAT_00984dc4 ^ 0x8f;
              DAT_00984dc0 = DAT_00984dc0 ^ 0xafbbe305;
              _DAT_00984da0 = _DAT_00984da0 ^ 0xedc1e78fafbbe305;
              uRam0000000000984da8 = uRam0000000000984da8 ^ 0xedc1e78fafbbe305;
              _DAT_00984db0 = _DAT_00984db0 ^ 0xedc1e78fafbbe305;
              uRam0000000000984db8 = uRam0000000000984db8 ^ 0xedc1e78fafbbe305;
            }
LAB_0069185c:
            *puVar7 = puVar5;
            FUN_00850a04(puVar7 + 1);
          }
        }
        thunk_FUN_00826214(&local_40,*puVar7);
      }
      uVar6 = 0;
      goto LAB_00691660;
    }
  }
  else {
    pbVar4 = &DAT_00984940;
  }
  local_30 = (void *)0x0;
  uStack_38 = 0;
  local_40 = 0;
  FUN_00826250(&local_40,pbVar4);
  uVar6 = 1;
LAB_00691660:
  FUN_00828d90(&DAT_00984a9c);
  if ((_DAT_00984988 & 1) != 0) {
    free(DAT_00984998);
  }
  DAT_00984990 = uStack_38;
  _DAT_00984988 = local_40;
  DAT_00984998 = local_30;
  local_40 = local_40 & 0xffffffffffff0000;
  DAT_00983c64 = uVar6;
  FUN_00828dbc(&DAT_00984a9c);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005918cc | FUN_006918cc */

void FUN_006918cc(void)

{
  long *plVar1;
  long lVar2;
  
                    /* try { // try from 006918d4 to 007918e3 has its CatchHandler @ 00691908 */
                    /* try { // try from 006918e4 to 00791933 has its CatchHandler @ 00691844 */
  FUN_00828ec4(&DAT_00984a74);
  plVar1 = DAT_009846e8;
  DAT_009846e0 = 0;
  DAT_009846e8 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_00825464(plVar1);
    FUN_00828ef0(&DAT_00984a74);
    return;
  }
                    /* catch() { ... } // from try @ 006918d4 with catch @ 00691908 */
  FUN_00828ef0(&DAT_00984a74);
  return;
}


/* ELF VA 0x00591950 | FUN_00691950 */

void FUN_00691950(undefined8 *param_1)

{
  long lVar1;
  
  FUN_00828ec4(&DAT_00984a74);
  lVar1 = DAT_009846c8;
  *param_1 = DAT_009846c0;
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  FUN_00828ef0(&DAT_00984a74);
  return;
}


/* ELF VA 0x005919a4 | FUN_006919a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_006919a4(long *param_1)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  FUN_00828ec4(&DAT_00984a74);
  lVar7 = DAT_0095fff0;
  uVar1 = (ulong)(DAT_00984940 >> 1);
  if ((DAT_00984940 & 1) != 0) {
    uVar1 = ram0x00984948;
  }
  if (uVar1 != 0) {
    uVar6 = FUN_0086ac5c(0x10);
    FUN_00825718(uVar6,&DAT_00984940);
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar6,&PTR_PTR_0087b328,FUN_00850f64);
  }
  if (DAT_009849c8 == 0) {
    lVar7 = *param_1;
  }
  else {
    if (((DAT_009843f0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009843f0), iVar4 != 0)) {
      FUN_0069c88c();
      DAT_009843e8 = FUN_0069c918(&DAT_009845a0);
      FUN_00850a04(&DAT_009843f0);
    }
    lVar5 = FUN_007a715c(DAT_009843e8);
    uVar3 = (*(code *)(lVar5 + lVar7))();
    lVar7 = *param_1;
    if ((uVar3 & 1) == 0 && DAT_009846f0 != lVar7) {
      bVar2 = false;
      goto LAB_00691a54;
    }
  }
  bVar2 = DAT_009846d0 == lVar7;
LAB_00691a54:
  FUN_00828ef0(&DAT_00984a74);
  return bVar2;
}


/* ELF VA 0x00591b50 | FUN_00691b50 */

void FUN_00691b50(void)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long local_90;
  int local_88;
  int local_84;
  void *local_80 [3];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (((DAT_00983c68 & 1) != 0) && (uVar4 = FUN_006424dc(), (uVar4 & 1) != 0)) {
    FUN_00828ec4(&DAT_00984a74);
    if (DAT_009846c0 != DAT_009846d0) {
      if (((DAT_009846c0 != 0) && (*(long *)(DAT_009846c0 + 0x18) != 0)) &&
         (*(long *)(DAT_009846c0 + 0x68) == 0)) {
        local_80[0] = (void *)0x0;
        local_84 = 0;
        local_88 = 0;
        FUN_007dc770(*(undefined8 *)(DAT_009846c0 + 0x10),local_80,&local_84,&local_88,0);
        if (((local_80[0] == (void *)0x0) || (local_84 < 1)) ||
           ((local_88 < 1 || ((0x1000 < local_84 || (0x1000 < local_88)))))) {
          uVar9 = FUN_0086ac5c(0x10);
          uVar8 = FUN_0069c970();
          FUN_008257ac(uVar9,uVar8);
        }
        else {
                    /* catch() { ... } // from try @ 00691cd0 with catch @ 00691c40 */
          lVar5 = (*(code *)(DAT_0095fff0 + 0x159b610))(local_84,local_88,0,0xb40,0);
          if (lVar5 == 0) {
            uVar9 = FUN_0086ac5c(0x10);
            uVar8 = FUN_0069ca74();
            FUN_008257ac(uVar9,uVar8);
          }
          else {
            pvVar6 = (void *)(*(code *)(DAT_0095fff0 + 0x159b81c))(lVar5,0,5);
            if (pvVar6 != (void *)0x0) {
              memcpy(pvVar6,local_80[0],(long)local_88 * (long)local_84);
              (*(code *)(DAT_0095fff0 + 0x159b83c))(lVar5,0);
                    /* try { // try from 00691cc0 to 00791ccf has its CatchHandler @ 00691cf4 */
              (*(code *)(DAT_0095fff0 + 0x159d964))(&local_90,lVar5);
                    /* try { // try from 00691cd0 to 00791d1f has its CatchHandler @ 00691c40 */
              if (local_90 == 0) {
                    /* catch() { ... } // from try @ 006920e8 with catch @ 0069211c */
                (*(code *)(DAT_0095fff0 + 0x159b79c))(lVar5);
                uVar8 = FUN_0086ac5c(0x10);
                uVar9 = FUN_0069cc08();
                FUN_008257ac(uVar8,uVar9);
                if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_006922e0;
              }
              *(long *)(DAT_009846c0 + 0x68) = local_90;
              *(undefined1 *)(local_90 + 0x60) = 2;
              plVar13 = DAT_00984978;
              lVar5 = DAT_009846c0;
                    /* catch() { ... } // from try @ 00691cc0 with catch @ 00691cf4 */
              *(long *)(*(long *)(DAT_009846c0 + 0x10) + 8) = local_90;
              plVar12 = DAT_009846c8;
              if (plVar13 < DAT_00984980) {
                *plVar13 = lVar5;
                plVar13[1] = (long)plVar12;
                if (plVar12 != (long *)0x0) {
                  FUN_0086d320(1,plVar12 + 1);
                }
                DAT_00984978 = plVar13 + 2;
              }
              else {
                DAT_00984978 = (long *)FUN_0069d73c(&DAT_00984970,&DAT_009846c0);
              }
              goto LAB_00691d3c;
            }
            (*(code *)(DAT_0095fff0 + 0x159b79c))(lVar5);
            uVar9 = FUN_0086ac5c(0x10);
            uVar8 = FUN_0069cb10();
                    /* try { // try from 006920e8 to 007920f7 has its CatchHandler @ 0069211c */
            FUN_008257ac(uVar9,uVar8);
          }
        }
                    /* try { // try from 006920f8 to 00792147 has its CatchHandler @ 00692064 */
        if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006922e0;
      }
LAB_00691d3c:
      plVar12 = DAT_009846c8;
      lVar5 = DAT_009846c0;
      if (DAT_009846c8 != (long *)0x0) {
        FUN_0086d320(1,DAT_009846c8 + 1);
      }
      plVar13 = DAT_009846d8;
      DAT_009846d8 = plVar12;
      DAT_009846d0 = lVar5;
      if ((plVar13 != (long *)0x0) &&
         (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), lVar5 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_00825464(plVar13);
      }
      DAT_00983c60 = '\x01';
      FUN_00691604();
    }
    lVar5 = DAT_0095fff0;
    if (DAT_00983c60 == '\x01') {
                    /* catch() { ... } // from try @ 00691e2c with catch @ 00691da4 */
      if (((DAT_00984468 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00984468), iVar3 != 0)) {
        FUN_0069d9f4();
        DAT_00984460 = FUN_0064493c(&DAT_009845b0);
        FUN_00850a04(&DAT_00984468);
      }
      lVar7 = FUN_007a715c(DAT_00984460);
      lVar10 = DAT_0095fff0;
      if (*(char *)(lVar7 + lVar5) == '\x01') {
        if (((DAT_00984480 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00984480), iVar3 != 0)) {
          FUN_0069da80();
                    /* catch() { ... } // from try @ 006920f8 with catch @ 00692064 */
          DAT_00984478 = FUN_0069db0c(&DAT_009845c0);
          FUN_00850a04(&DAT_00984480);
        }
        lVar5 = FUN_007a715c(DAT_00984478);
        uVar4 = (*(code *)(lVar5 + lVar10))();
        lVar5 = DAT_0095fff0;
                    /* try { // try from 00691e1c to 00791e2b has its CatchHandler @ 00691e50 */
                    /* try { // try from 00691e2c to 00791e7b has its CatchHandler @ 00691da4 */
        if ((((((uVar4 & 1) != 0) && (lVar10 = *(long *)(DAT_0095fff0 + 0x234d990), lVar10 != 0)) &&
             (*(char *)(lVar10 + 0x3f8) != '\0')) &&
            ((*(char *)(DAT_0095fff0 + 0x34ff918) != '\0' && (*(long *)(lVar10 + 0x3a8) != 0)))) &&
           (*(long *)(*(long *)(lVar10 + 0x3a8) + 0x38) != 0)) {
          FUN_0069d8bc();
          lVar7 = FUN_007a715c();
          lVar10 = DAT_0095fff0;
          if (0 < *(int *)(lVar7 + lVar5)) {
                    /* catch() { ... } // from try @ 00691e1c with catch @ 00691e50 */
            FUN_0069d958();
            lVar5 = FUN_007a715c();
            if (0 < *(int *)(lVar10 + lVar5 + 4)) {
              (*(code *)(DAT_0095fff0 + 0x16ae434))();
                    /* catch() { ... } // from try @ 00691f10 with catch @ 00691e7c */
              DAT_00983c60 = '\0';
            }
          }
        }
      }
    }
    plVar12 = DAT_00984970;
    plVar13 = DAT_00984978;
    if (DAT_00984970 != DAT_00984978) {
      do {
        while (((lVar5 = *plVar12, lVar5 != DAT_009846d0 && (lVar5 != DAT_009846e0)) &&
               (lVar5 != DAT_009846f0))) {
          (*(code *)(DAT_0095fff0 + 0x159d800))(*(undefined8 *)(lVar5 + 0x68));
          lVar5 = *plVar12;
          pvVar6 = *(void **)(lVar5 + 0x10);
          *(undefined8 *)(lVar5 + 0x68) = 0;
          *(undefined8 *)(lVar5 + 0x10) = 0;
                    /* try { // try from 00691f00 to 00791f0f has its CatchHandler @ 00691f34 */
          if (pvVar6 != (void *)0x0) {
            FUN_007dc574(pvVar6);
                    /* try { // try from 00691f10 to 00791f5f has its CatchHandler @ 00691e7c */
            free(pvVar6);
          }
          plVar2 = DAT_00984978;
          *(undefined8 *)(*plVar12 + 0x18) = 0;
          plVar11 = plVar12 + 2;
          plVar14 = plVar11;
          plVar13 = plVar12;
          while (plVar11 != plVar2) {
            lVar10 = plVar13[3];
            lVar5 = plVar13[2];
            plVar11 = (long *)plVar13[1];
            plVar13[2] = 0;
            plVar13[3] = 0;
            plVar13[1] = lVar10;
            *plVar13 = lVar5;
            if ((plVar11 != (long *)0x0) &&
               (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar5 == 0)) {
              (**(code **)(*plVar11 + 0x10))(plVar11);
              FUN_00825464(plVar11);
            }
                    /* catch() { ... } // from try @ 00691f00 with catch @ 00691f34 */
            plVar11 = plVar13 + 4;
            plVar14 = DAT_00984978;
            plVar13 = plVar13 + 2;
          }
          for (; plVar14 != plVar13; plVar14 = plVar14 + -2) {
            plVar11 = (long *)plVar14[-1];
            if ((plVar11 != (long *)0x0) &&
               (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar5 == 0)) {
              (**(code **)(*plVar11 + 0x10))(plVar11);
              FUN_00825464(plVar11);
            }
          }
          DAT_00984978 = plVar13;
          if (plVar12 == plVar13) goto LAB_00691fd8;
        }
        plVar12 = plVar12 + 2;
      } while (plVar12 != plVar13);
    }
LAB_00691fd8:
    FUN_00828ef0(&DAT_00984a74);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_006922e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005922e8 | FUN_006922e8 */

undefined * FUN_006922e8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006922cc with catch @ 00692300 */
  if (((DAT_009844c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009844c8), iVar1 != 0)) {
    FUN_0069dc78();
    FUN_0069de28(&DAT_00984922);
    DAT_009844c0 = &DAT_00984922;
    FUN_00850a04(&DAT_009844c8);
    return DAT_009844c0;
  }
  return DAT_009844c0;
}


/* ELF VA 0x00592384 | FUN_00692384 */

void FUN_00692384(void)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  void *__src;
  void *pvVar4;
  byte bVar5;
  long lVar6;
  long *plVar7;
  char *__src_00;
  long *plVar8;
  bool bVar9;
  int iVar10;
  long *plVar11;
  size_t __n_00;
  long lVar12;
  undefined8 uVar13;
  ulong *puVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong local_98;
  ulong local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((DAT_00983c68 & 1) != 0) {
    FUN_00828ec4(&DAT_00984a74);
    plVar7 = DAT_00983d00;
    if (DAT_009846f0 == DAT_009846d0) {
LAB_00692520:
      if (DAT_009849a0 != &DAT_009849a8) {
        bVar5 = 0;
        puVar18 = DAT_009849a0;
                    /* try { // try from 00692544 to 00792553 has its CatchHandler @ 00692578 */
                    /* try { // try from 00692554 to 007925a3 has its CatchHandler @ 006924c4 */
        do {
          plVar7 = DAT_00983d00;
                    /* catch() { ... } // from try @ 00692544 with catch @ 00692578 */
          bVar9 = DAT_00983d00 != (long *)0x0;
          if ((DAT_00983d00 == (long *)0x0) && (*(char *)(puVar18 + 6) == '\0')) {
            puVar17 = (undefined8 *)puVar18[1];
joined_r0x006926ac:
            if (puVar17 != (undefined8 *)0x0) goto LAB_00692674;
LAB_006926b0:
            do {
              puVar16 = (undefined8 *)puVar18[2];
              bVar9 = (undefined8 *)*puVar16 != puVar18;
              puVar18 = puVar16;
                    /* catch() { ... } // from try @ 00692750 with catch @ 006926c0 */
            } while (bVar9);
          }
          else {
            plVar8 = puVar18 + 5;
            lVar12 = DAT_0095fff0;
            if ((DAT_00983d00 != (long *)0x0) && (*(char *)(puVar18 + 6) == '\0')) {
              if (*(long *)(DAT_0095fff0 + 0x3bfb2c0) == 0) {
                lVar19 = 0;
                plVar11 = (long *)*plVar8;
              }
              else {
                plVar11 = (long *)(*(code *)(DAT_0095fff0 + 0x1b7d9d8))
                                            (puVar18[4],*(long *)(DAT_0095fff0 + 0x3bfb2c0),8);
                lVar19 = *plVar11;
                if (lVar19 != 0) {
                  FUN_0086d290(1,lVar19 + 8);
                }
                plVar11 = (long *)*plVar8;
              }
              if ((plVar11 != (long *)0x0) &&
                 (iVar10 = FUN_0086d2f0(0xffffffff,plVar11 + 1), iVar10 == 1)) {
                (**(code **)(*plVar11 + 0x28))(plVar11);
              }
              lVar12 = DAT_0095fff0;
              *plVar8 = lVar19;
            }
            if (*(long *)(lVar12 + 0x3bfb2c0) == 0) {
              lVar12 = 0;
            }
            else {
              plVar11 = (long *)(*(code *)(lVar12 + 0x1b7d9d8))
                                          (puVar18[4],*(long *)(lVar12 + 0x3bfb2c0),8);
              lVar12 = *plVar11;
            }
            plVar11 = (long *)&DAT_00983d00;
            if (plVar7 == (long *)0x0) {
              plVar11 = plVar8;
            }
            if ((lVar12 != *plVar11) &&
               ((plVar7 != (long *)0x0 || (*(char *)(puVar18 + 6) != '\0')))) {
              (*(code *)(DAT_0095fff0 + 0x1e29e84))(puVar18[4]);
              bVar5 = 1;
              *(bool *)(puVar18 + 6) = bVar9;
              puVar17 = (undefined8 *)puVar18[1];
              goto joined_r0x006926ac;
            }
            *(bool *)(puVar18 + 6) = bVar9;
            puVar17 = (undefined8 *)puVar18[1];
            if ((undefined8 *)puVar18[1] == (undefined8 *)0x0) goto LAB_006926b0;
LAB_00692674:
            do {
              puVar16 = puVar17;
              puVar17 = (undefined8 *)*puVar16;
            } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
          }
          puVar18 = puVar16;
        } while (puVar16 != &DAT_009849a8);
        puVar18 = DAT_009849b8;
        if ((bool)(bVar5 & DAT_009849b8 != &DAT_009849c0)) {
          do {
            *(undefined1 *)(puVar18[4] + 0x2a0) = 1;
            puVar17 = (undefined8 *)puVar18[1];
            if ((undefined8 *)puVar18[1] == (undefined8 *)0x0) {
              do {
                puVar16 = (undefined8 *)puVar18[2];
                bVar9 = (undefined8 *)*puVar16 != puVar18;
                puVar18 = puVar16;
              } while (bVar9);
            }
            else {
              do {
                puVar16 = puVar17;
                puVar17 = (undefined8 *)*puVar16;
              } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
            }
            puVar18 = puVar16;
          } while (puVar16 != &DAT_009849c0);
        }
      }
    }
    else {
      if (((DAT_009846d0 == 0) || (*(long *)(DAT_009846d0 + 0x18) == 0)) ||
         (*(char *)(DAT_009846d0 + 0x70) == '\0')) {
        DAT_00983d00 = (long *)0x0;
        plVar11 = DAT_00983d00;
        lVar12 = DAT_009846d0;
        plVar8 = DAT_009846d8;
joined_r0x006924a4:
        DAT_00983d00 = plVar11;
        DAT_009846d0 = lVar12;
        DAT_009846d8 = plVar8;
        if (plVar8 != (long *)0x0) {
          FUN_0086d320(1,plVar8 + 1);
        }
        plVar11 = DAT_009846f8;
                    /* catch() { ... } // from try @ 00692554 with catch @ 006924c4 */
        DAT_009846f0 = lVar12;
        if ((DAT_009846f8 != (long *)0x0) &&
           (plVar1 = DAT_009846f8 + 1, DAT_009846f8 = plVar8,
           lVar12 = FUN_0086d350(0xffffffffffffffff,plVar1), plVar8 = DAT_009846f8, lVar12 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_00825464(plVar11);
          plVar8 = DAT_009846f8;
        }
        DAT_009846f8 = plVar8;
        if ((plVar7 != (long *)0x0) && (iVar10 = FUN_0086d2f0(0xffffffff,plVar7 + 1), iVar10 == 1))
        {
          (**(code **)(*plVar7 + 0x28))(plVar7);
        }
        goto LAB_00692520;
      }
      plVar11 = (long *)(*(code *)(DAT_0095fff0 + 0x1b59068))(0x250);
      lVar12 = DAT_009846d0;
      if (plVar11 != (long *)0x0) {
        if (((DAT_009844f8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009844f8), iVar10 != 0)) {
          FUN_0069df74();
          if (DAT_00983c72 != '\0') {
            DAT_00983c72 = '\0';
            DAT_00983c70 = DAT_00983c70 ^ 0x53;
            DAT_00983c71 = DAT_00983c71 ^ 0xf7;
          }
          DAT_009844f0 = (char *)&DAT_00983c70;
          FUN_00850a04(&DAT_009844f8);
        }
        __src_00 = DAT_009844f0;
        bVar5 = *(byte *)(lVar12 + 0x20);
        __n = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          __n = *(size_t *)(lVar12 + 0x28);
        }
        __n_00 = strlen(DAT_009844f0);
        uVar3 = __n + __n_00;
        if (0xffffffffffffffef < uVar3) {
          if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_98);
          }
          goto LAB_006929b0;
        }
        if (uVar3 < 0x17) {
          local_90 = 0;
          uVar15 = ((uint)uVar3 & 0xff) << 1;
          local_88 = (void *)0x0;
          local_98 = (ulong)(byte)uVar15;
        }
        else {
          uVar2 = (uVar3 | 0xf) + 1;
          local_88 = (void *)FUN_0086ab34(uVar2);
          local_98 = uVar2 | 1;
          uVar15 = (uint)local_98 & 0xff;
          local_90 = uVar3;
        }
        pvVar4 = (void *)((ulong)&local_98 | 1);
        if ((uVar15 & 1) != 0) {
          pvVar4 = local_88;
        }
        if (__n != 0) {
          __src = (void *)(lVar12 + 0x21);
          if ((bVar5 & 1) != 0) {
            __src = *(void **)(lVar12 + 0x30);
          }
          memmove(pvVar4,__src,__n);
        }
        if (__n_00 != 0) {
          memmove((void *)((long)pvVar4 + __n),__src_00,__n_00);
        }
        *(undefined1 *)((long)((long)pvVar4 + __n) + __n_00) = 0;
        uVar3 = (ulong)(*(byte *)(DAT_009846d0 + 0x38) >> 1);
        lVar12 = DAT_009846d0 + 0x39;
        if ((*(byte *)(DAT_009846d0 + 0x38) & 1) != 0) {
          uVar3 = *(ulong *)(DAT_009846d0 + 0x40);
          lVar12 = *(long *)(DAT_009846d0 + 0x48);
        }
        puVar14 = (ulong *)FUN_0081b7f0(&local_98,lVar12,uVar3);
        local_70 = (void *)puVar14[2];
        uStack_78 = puVar14[1];
        local_80 = *puVar14;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = 0;
        if ((local_98 & 1) != 0) {
          free(local_88);
        }
        pvVar4 = (void *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pvVar4 = local_70;
        }
        (*(code *)(DAT_0095fff0 + 0x1c965d0))(plVar11,pvVar4);
        plVar7 = DAT_00983d00;
        lVar12 = DAT_009846d0;
        plVar8 = DAT_009846d8;
        if ((local_80 & 1) != 0) {
          free(local_70);
          plVar7 = DAT_00983d00;
          lVar12 = DAT_009846d0;
          plVar8 = DAT_009846d8;
        }
        goto joined_r0x006924a4;
      }
                    /* try { // try from 00692740 to 0079274f has its CatchHandler @ 00692774 */
      uVar13 = FUN_006929b4();
                    /* try { // try from 00692750 to 0079279f has its CatchHandler @ 006926c0 */
      thunk_FUN_00826214(&DAT_00984940,uVar13);
      FUN_00691604();
    }
    FUN_00828ef0(&DAT_00984a74);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00692740 with catch @ 00692774 */
    return;
  }
LAB_006929b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005929b4 | FUN_006929b4 */

undefined8 * FUN_006929b4(void)

{
  int iVar1;
  
  if (((DAT_009844e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009844e0), iVar1 != 0)) {
    FUN_0069de88();
    if (DAT_00984d34 != '\0') {
      DAT_00984d34 = '\0';
      DAT_00984cf8 = DAT_00984cf8 ^ 0xb373b3395d3b0745;
      DAT_00984d00 = DAT_00984d00 ^ 0xb373b3395d3b0745;
      DAT_00984d08 = DAT_00984d08 ^ 0xb373b3395d3b0745;
      DAT_00984d30 = DAT_00984d30 ^ 0x45;
      DAT_00984d10 = DAT_00984d10 ^ 0xb373b3395d3b0745;
      DAT_00984d31 = DAT_00984d31 ^ 7;
                    /* try { // try from 00692a60 to 00792a6f has its CatchHandler @ 00692a94 */
      DAT_00984d18 = DAT_00984d18 ^ 0xb373b3395d3b0745;
                    /* try { // try from 00692a70 to 00792abf has its CatchHandler @ 006929e8 */
      DAT_00984d20 = DAT_00984d20 ^ 0xb373b3395d3b0745;
      DAT_00984d32 = DAT_00984d32 ^ 0x3b;
      DAT_00984d28 = DAT_00984d28 ^ 0xb373b3395d3b0745;
      DAT_00984d33 = DAT_00984d33 ^ 0x5d;
                    /* catch() { ... } // from try @ 00692a60 with catch @ 00692a94 */
    }
    DAT_009844d8 = &DAT_00984cf8;
    FUN_00850a04(&DAT_009844e0);
    return DAT_009844d8;
  }
                    /* catch() { ... } // from try @ 00692a70 with catch @ 006929e8 */
  return DAT_009844d8;
}


/* ELF VA 0x00592ad8 | FUN_00692ad8 */

void FUN_00692ad8(void)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  FUN_00828ec4(&DAT_00984a74);
  plVar1 = DAT_00984978;
  plVar4 = DAT_00984970;
  plVar3 = DAT_00984970;
  if (DAT_00984970 != DAT_00984978) {
    do {
      lVar2 = *plVar3;
      if (*(long *)(lVar2 + 0x68) != 0) {
        (*(code *)(DAT_0095fff0 + 0x159d800))();
        lVar2 = *plVar3;
      }
      plVar3 = plVar3 + 2;
      *(undefined8 *)(lVar2 + 0x68) = 0;
      *(undefined8 *)(*(long *)(lVar2 + 0x10) + 8) = 0;
      plVar4 = DAT_00984970;
      plVar5 = DAT_00984978;
    } while (plVar3 != plVar1);
    for (; plVar5 != plVar4; plVar5 = plVar5 + -2) {
      plVar3 = (long *)plVar5[-1];
      if ((plVar3 != (long *)0x0) &&
         (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)) {
                    /* catch() { ... } // from try @ 00692c14 with catch @ 00692b84 */
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
      }
    }
  }
  plVar3 = DAT_009846d8;
  DAT_009846d0 = 0;
  DAT_009846d8 = (long *)0x0;
  DAT_00984978 = plVar4;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  DAT_00983c60 = 0;
  FUN_00691604();
                    /* try { // try from 00692c04 to 00792c13 has its CatchHandler @ 00692c38 */
  FUN_00828ef0(&DAT_00984a74);
  return;
}


/* ELF VA 0x00592c3c | FUN_00692c3c */

undefined1 FUN_00692c3c(void)

{
  undefined1 uVar1;
  
  FUN_00828d90(&DAT_00984a9c);
  uVar1 = DAT_00983c64;
  FUN_00828dbc(&DAT_00984a9c);
  return uVar1;
}


/* ELF VA 0x00592c7c | FUN_00692c7c */

void FUN_00692c7c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00828d90(&DAT_00984a9c);
  uVar2 = DAT_00984998;
  if ((DAT_00984988 & 1) == 0) {
    uVar1 = CONCAT71(uRam0000000000984989,DAT_00984988);
    param_1[1] = DAT_00984990;
    *param_1 = uVar1;
    param_1[2] = uVar2;
    FUN_00828dbc(&DAT_00984a9c);
    return;
  }
  FUN_002f188c(param_1,DAT_00984998,DAT_00984990);
  FUN_00828dbc(&DAT_00984a9c);
  return;
}


/* ELF VA 0x00592d14 | FUN_00692d14 */

void FUN_00692d14(void)

{
  int iVar1;
  ulong uVar2;
  
  if (((DAT_00983c68 & 1) == 0) && (uVar2 = FUN_006424dc(), (uVar2 & 1) != 0)) {
                    /* catch() { ... } // from try @ 00692e40 with catch @ 00692db0 */
                    /* try { // try from 00692e30 to 00792e3f has its CatchHandler @ 00692e64 */
                    /* try { // try from 00692e40 to 00792e8f has its CatchHandler @ 00692db0 */
                    /* catch() { ... } // from try @ 00692e30 with catch @ 00692e64 */
    if (((*(long *)(DAT_0095fff0 + 0x1871f98) != -0x2fff4112efdbc01) ||
        (((((*(long *)(DAT_0095fff0 + 0x1863bbc) != 0x6d0223e9d10203ff ||
            (*(long *)(DAT_0095fff0 + 0x16c9e8c) != -0x2ffdc152efd3c01)) ||
           (*(long *)(DAT_0095fff0 + 0x16ca250) != -0x56fe840203e3f018)) ||
          ((*(long *)(DAT_0095fff0 + 0xc53838) != -0x56f984022efd7c01 ||
           (*(long *)(DAT_0095fff0 + 0xc53ce0) != -0x56f884022efd3c01)))) ||
         (*(long *)(DAT_0095fff0 + 0xcd4f20) != 0x34000188394a8008)))) ||
       ((((*(long *)(DAT_0095fff0 + 0x1e24540) != -0x56feb00b5641a802 ||
          (*(long *)(DAT_0095fff0 + 0x1e24618) != -0x56fea80907e2f002)) ||
         (*(long *)(DAT_0095fff0 + 0x159b610) != -0x6fff40656448403)) ||
        ((((*(long *)(DAT_0095fff0 + 0x159d964) != -0x56fe84022efe7c01 ||
           (*(long *)(DAT_0095fff0 + 0x18612a4) != -0x56fea80956428403)) ||
          (*(long *)(DAT_0095fff0 + 0x18613f8) != -0x2efffaf7467f57f8)) ||
         (((*(long *)(DAT_0095fff0 + 0x1c965d0) != -0x56fea80907e2f002 ||
           (*(long *)(DAT_0095fff0 + 0x1e29e84) != -0x56fdb0012eff3c01)) ||
          (((*(long *)(DAT_0095fff0 + 0x1b7d9d8) != -0x6ffec012efebc01 ||
            ((*(long *)(DAT_0095fff0 + 0x1ea3404) != -0x56fcf4012efebc01 ||
             (*(long *)(DAT_0095fff0 + 0x16ae434) != -0x2fff4112efd7c01)))) ||
           (*(long *)(DAT_0095fff0 + 0x1b59068) != -0xfffcf366ffefaf8)))))))))) {
      FUN_00828ec4(&DAT_00984a74);
      if (((DAT_00984510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984510), iVar1 != 0)) {
        FUN_0069e004();
        if (DAT_00984d76 != '\0') {
          DAT_00984d38 = DAT_00984d38 ^ 0x3137030b2137eb3b;
          DAT_00984d40 = DAT_00984d40 ^ 0x3137030b2137eb3b;
          DAT_00984d76 = '\0';
          DAT_00984d70 = DAT_00984d70 ^ 0x3b;
          DAT_00984d71 = DAT_00984d71 ^ 0xeb;
          DAT_00984d58 = DAT_00984d58 ^ 0x3137030b2137eb3b;
          DAT_00984d60 = DAT_00984d60 ^ 0x3137030b2137eb3b;
          DAT_00984d72 = DAT_00984d72 ^ 0x37;
          DAT_00984d48 = DAT_00984d48 ^ 0x3137030b2137eb3b;
          DAT_00984d73 = DAT_00984d73 ^ 0x21;
          DAT_00984d50 = DAT_00984d50 ^ 0x3137030b2137eb3b;
          DAT_00984d68 = DAT_00984d68 ^ 0x3137030b2137eb3b;
          DAT_00984d74 = DAT_00984d74 ^ 0xb;
          DAT_00984d75 = DAT_00984d75 ^ 3;
        }
        DAT_00984508 = &DAT_00984d38;
        FUN_00850a04(&DAT_00984510);
      }
      thunk_FUN_00826214(&DAT_00984940,DAT_00984508);
      FUN_00691604();
      FUN_00828ef0(&DAT_00984a74);
      return;
    }
    FUN_00484a10((long *)(DAT_0095fff0 + 0x16c9e8c),FUN_006932f0,&DAT_00983d08);
                    /* catch() { ... } // from try @ 006930c4 with catch @ 00693034 */
    FUN_00484a10(DAT_0095fff0 + 0x16ca250,FUN_006934b0,&DAT_00983d10);
    FUN_00484a10(DAT_0095fff0 + 0x1871f98,FUN_00693640,&DAT_00983d18);
    FUN_00484a10(DAT_0095fff0 + 0x1863bbc,FUN_00693728,&DAT_00983d20);
    FUN_00484a10(DAT_0095fff0 + 0xc53838,FUN_00693868,&DAT_00983d28);
    FUN_00484a10(DAT_0095fff0 + 0xc53ce0,FUN_00693ab8,&DAT_00983d30);
                    /* try { // try from 006930b4 to 007930c3 has its CatchHandler @ 006930e8 */
    FUN_00484a10(DAT_0095fff0 + 0xcd4f20,FUN_00693de8,&DAT_00983d38);
                    /* try { // try from 006930c4 to 00793113 has its CatchHandler @ 00693034 */
    FUN_00484a10(DAT_0095fff0 + 0x1e24540,FUN_00693f4c,&DAT_00983d40);
                    /* catch() { ... } // from try @ 006930b4 with catch @ 006930e8 */
    FUN_00484a10(DAT_0095fff0 + 0x1e24618,FUN_00693f80,&DAT_00983d48);
    DAT_00983c68 = 0;
    if ((((DAT_00983d08 != 0) && (DAT_00983d10 != 0)) && (DAT_00983d18 != 0)) &&
       (((DAT_00983d20 != 0 && (DAT_00983d28 != 0)) &&
        ((DAT_00983d30 != 0 && ((DAT_00983d38 != 0 && (DAT_00983d40 != 0)))))))) {
      DAT_00983c68 = DAT_00983d48 != 0;
    }
  }
  return;
}


/* ELF VA 0x005932f0 | FUN_006932f0 */

void FUN_006932f0(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5,undefined8 param_6,undefined8 param_7,uint param_8)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  long lVar5;
  long unaff_x30;
  
  puVar3 = (undefined1 *)FUN_0086c640(&DAT_0093cae8);
  pcVar2 = DAT_00983d08;
  uVar1 = *puVar3;
  lVar5 = unaff_x30 - DAT_0095fff0;
  uVar4 = 1;
  if (lVar5 < 0x16afb84) {
    if (lVar5 < 0x16aefec) {
      if ((lVar5 == 0x16aeb5c) || (lVar5 == 0x16aebe4)) goto LAB_00693458;
    }
    else if ((lVar5 == 0x16aefec) || ((lVar5 == 0x16af0f0 || (lVar5 == 0x16af9bc))))
    goto LAB_00693458;
  }
  else if (lVar5 < 0x16b09e0) {
    if (((lVar5 == 0x16afb84) || (lVar5 == 0x16afc54)) || (lVar5 == 0x16afe58)) goto LAB_00693458;
  }
  else if (((lVar5 == 0x16b09e0) || (lVar5 == 0x16b0d08)) || (lVar5 == 0x16b1be8))
  goto LAB_00693458;
  uVar4 = 0;
LAB_00693458:
  *puVar3 = uVar4;
  (*pcVar2)(param_1,param_2,param_3,param_4,param_5 & 1,param_6,param_7,param_8 & 1);
  *puVar3 = uVar1;
  return;
}


/* ELF VA 0x005934b0 | FUN_006934b0 */

void FUN_006934b0(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  long lVar5;
  long unaff_x30;
  
  puVar3 = (undefined1 *)FUN_0086c640(&DAT_0093cb08);
  pcVar2 = DAT_00983d10;
  uVar1 = *puVar3;
  lVar5 = unaff_x30 - DAT_0095fff0;
  uVar4 = 1;
  if (lVar5 < 0x16afb84) {
    if (lVar5 < 0x16aefec) {
                    /* catch() { ... } // from try @ 006935b8 with catch @ 006935ec */
      if ((lVar5 == 0x16aeb5c) || (lVar5 == 0x16aebe4)) goto LAB_00693600;
    }
    else if ((lVar5 == 0x16aefec) || ((lVar5 == 0x16af0f0 || (lVar5 == 0x16af9bc))))
    goto LAB_00693600;
  }
  else if (lVar5 < 0x16b09e0) {
                    /* catch() { ... } // from try @ 006935c8 with catch @ 00693538 */
    if (((lVar5 == 0x16afb84) || (lVar5 == 0x16afc54)) || (lVar5 == 0x16afe58)) goto LAB_00693600;
  }
  else {
                    /* try { // try from 006935b8 to 007935c7 has its CatchHandler @ 006935ec */
                    /* try { // try from 006935c8 to 00793617 has its CatchHandler @ 00693538 */
    if (((lVar5 == 0x16b09e0) || (lVar5 == 0x16b0d08)) || (lVar5 == 0x16b1be8)) goto LAB_00693600;
  }
  uVar4 = 0;
LAB_00693600:
  *puVar3 = uVar4;
  (*pcVar2)(param_1,param_2,param_3,param_4);
  *puVar3 = uVar1;
  return;
}


/* ELF VA 0x00593640 | FUN_00693640 */

undefined4
FUN_00693640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  undefined4 uVar2;
  
  FUN_00828ec4(&DAT_00984a74);
  pcVar1 = (char *)FUN_0086c640(&DAT_0093cb08);
  if (((*pcVar1 != '\0') && (DAT_009846d0 != 0)) && (*(long *)(DAT_009846d0 + 0x68) != 0)) {
    param_4 = *(undefined8 *)(DAT_009846d0 + 0x18);
  }
  uVar2 = (*DAT_00983d18)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_00828ef0(&DAT_00984a74);
  return uVar2;
}


/* ELF VA 0x00593728 | FUN_00693728 */

void FUN_00693728(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  bool bVar1;
  char *pcVar2;
  
                    /* catch() { ... } // from try @ 006937c8 with catch @ 00693730 */
  FUN_00828ec4(&DAT_00984a74);
  pcVar2 = (char *)FUN_0086c640(&DAT_0093cae8);
  if (((*pcVar2 == '\0') || (DAT_009846d0 == 0)) || (*(long *)(DAT_009846d0 + 0x68) == 0)) {
    bVar1 = false;
  }
  else {
    param_4 = *(undefined8 *)(DAT_009846d0 + 0x18);
                    /* try { // try from 006937b8 to 007937c7 has its CatchHandler @ 006937ec */
    (*(code *)(DAT_0095fff0 + 0x18612a4))(param_3);
    bVar1 = true;
                    /* try { // try from 006937c8 to 00793817 has its CatchHandler @ 00693730 */
  }
                    /* catch() { ... } // from try @ 006937b8 with catch @ 006937ec */
  (*DAT_00983d20)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (bVar1) {
    (*(code *)(DAT_0095fff0 + 0x18613f8))(param_3);
  }
  FUN_00828ef0(&DAT_00984a74);
  return;
}


/* ELF VA 0x00593868 | FUN_00693868 */

void FUN_00693868(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__s1;
  ulong uVar2;
  size_t __n;
  long lVar3;
  bool bVar4;
  byte bVar5;
  void *__s2;
  long lVar6;
  int iVar7;
  long *plVar8;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00828ec4(&DAT_00984a74);
  FUN_0069e308(local_80,param_2);
  bVar5 = local_80[0] & 1;
  uVar1 = (ulong)(local_80[0] >> 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
  }
  if (uVar1 == 0) {
    (*DAT_00983d28)(param_1,param_2);
  }
  else if (DAT_00984960 != (long *)0x0) {
    plVar8 = DAT_00984960;
    __s1 = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      __s1 = local_70;
    }
    do {
      uVar2 = (ulong)(*(byte *)(plVar8 + 4) >> 1);
      __s2 = (void *)((long)plVar8 + 0x21);
      if ((*(byte *)(plVar8 + 4) & 1) != 0) {
        uVar2 = plVar8[5];
        __s2 = (void *)plVar8[6];
      }
      __n = uVar2;
      if (uVar1 <= uVar2) {
        __n = uVar1;
      }
      iVar7 = memcmp(__s1,__s2,__n);
      bVar4 = uVar1 < uVar2;
      if (iVar7 != 0) {
        bVar4 = iVar7 < 0;
      }
      if (!bVar4) {
        iVar7 = memcmp(__s2,__s1,__n);
        lVar6 = DAT_0095fff0;
        bVar4 = uVar2 < uVar1;
        if (iVar7 != 0) {
          bVar4 = iVar7 < 0;
        }
        if (!bVar4) {
          if (((DAT_00984540 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00984540), iVar7 != 0)) {
            FUN_0069e6e4();
            DAT_00984538 = FUN_004079f4(&DAT_009845f0);
            FUN_00850a04(&DAT_00984540);
          }
                    /* catch() { ... } // from try @ 00693a98 with catch @ 00693a10 */
          (*(code *)(lVar6 + 0x1ea3404))(param_1,param_2,DAT_00984538);
          if ((local_80[0] & 1) == 0) goto LAB_0069399c;
          goto LAB_00693994;
        }
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  if (bVar5 != 0) {
LAB_00693994:
    free(local_70);
  }
LAB_0069399c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    FUN_00828ef0(&DAT_00984a74);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00593ab8 | FUN_00693ab8 */

void FUN_00693ab8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  char *__s2;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  size_t sVar7;
  size_t __n;
  long *plVar8;
  void *pvVar9;
  ulong local_88;
  size_t local_80;
  void *local_78;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 00693a88 with catch @ 00693abc */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00828ec4(&DAT_00984a74);
  FUN_0069e308(local_70,param_3);
  uVar1 = (ulong)(local_70[0] >> 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
  }
  if (uVar1 == 0) {
    (*DAT_00983d30)(param_1,param_2,param_3,param_4);
  }
  else {
    *param_1 = 0;
    puVar6 = (undefined8 *)FUN_00690d7c(local_70);
    if ((param_4 != (char *)0x0) && (puVar6 != &DAT_00984960)) {
      sVar7 = strlen(param_4);
      if (0xffffffffffffffef < sVar7) {
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_88);
        }
        goto LAB_00693de4;
      }
      if (sVar7 < 0x17) {
        pvVar9 = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar7 << 1));
        if (sVar7 != 0) goto LAB_00693bbc;
      }
      else {
        uVar1 = (sVar7 | 0xf) + 1;
        pvVar9 = (void *)FUN_0086ab34(uVar1);
        local_88 = uVar1 | 1;
        local_80 = sVar7;
        local_78 = pvVar9;
LAB_00693bbc:
        memcpy(pvVar9,param_4,sVar7);
      }
      *(undefined1 *)((long)pvVar9 + sVar7) = 0;
      if (((DAT_00984558 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00984558), iVar5 != 0)) {
        FUN_0069e770();
        DAT_00984550 = (char *)FUN_0069e7fc(&DAT_00984600);
        FUN_00850a04(&DAT_00984558);
      }
      __s2 = DAT_00984550;
      __n = strlen(DAT_00984550);
      uVar1 = local_88;
      sVar7 = local_88 >> 1 & 0x7f;
      if ((local_88 & 1) != 0) {
        sVar7 = local_80;
      }
      if (__n == sVar7) {
        if (__n == 0xffffffffffffffff) {
          if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_88);
          }
          goto LAB_00693de4;
        }
        pvVar9 = (void *)((ulong)&local_88 | 1);
        if ((local_88 & 1) != 0) {
          pvVar9 = local_78;
        }
        iVar5 = memcmp(pvVar9,__s2,__n);
        bVar4 = iVar5 != 0;
      }
      else {
        bVar4 = true;
      }
      if ((uVar1 & 1) != 0) {
        free(local_78);
      }
      if ((!bVar4) &&
         (plVar8 = (long *)(*(code *)(DAT_0095fff0 + 0x1b59068))(0x20), plVar8 != (long *)0x0)) {
        plVar8[1] = 0;
        *plVar8 = 0;
        plVar8[3] = 0;
        plVar8[2] = 0;
        lVar3 = DAT_0095fff0;
        *(undefined4 *)(plVar8 + 1) = 1;
        *plVar8 = lVar3 + 0x20547e8;
        plVar8[2] = *(long *)puVar6[7];
        *(int *)(plVar8 + 3) = ((int *)puVar6[7])[2] - *(int *)puVar6[7];
        *param_1 = plVar8;
      }
    }
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    FUN_00828ef0(&DAT_00984a74);
    return;
  }
LAB_00693de4:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00693e74 with catch @ 00693de4 */
  __stack_chk_fail();
}


/* ELF VA 0x00593de8 | FUN_00693de8 */

void FUN_00693de8(ulong param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar3 = &DAT_009849c0;
  FUN_00828ec4(&DAT_00984a74);
  puVar2 = DAT_009849c0;
  do {
    puVar4 = puVar3;
    if (puVar2 == (undefined8 *)0x0) {
LAB_00693e58:
      puVar2 = (undefined8 *)FUN_0086ab34(0x28);
                    /* try { // try from 00693e64 to 00793e73 has its CatchHandler @ 00693e98 */
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = puVar3;
      *puVar4 = puVar2;
      plVar1 = DAT_009849b8;
                    /* try { // try from 00693e74 to 00793ec3 has its CatchHandler @ 00693de4 */
      puVar2[4] = param_1;
      if ((long *)*plVar1 != (long *)0x0) {
        puVar2 = (undefined8 *)*puVar4;
        DAT_009849b8 = (long *)*plVar1;
      }
      FUN_003232f4(DAT_009849c0,puVar2);
                    /* catch() { ... } // from try @ 00693e64 with catch @ 00693e98 */
      DAT_009849c8 = DAT_009849c8 + 1;
LAB_00693ea0:
      FUN_0069e854(param_1);
      if ((*(long *)(DAT_0095fff0 + 0x34ca0b8) != 0) &&
         (puVar3 = (undefined8 *)
                   (*(code *)(DAT_0095fff0 + 0x1b7d9d8))
                             (param_1,*(long *)(DAT_0095fff0 + 0x34ca0b8),8),
         puVar3 != (undefined8 *)0x0)) {
        FUN_0069e854(*puVar3);
      }
      FUN_00828ef0(&DAT_00984a74);
                    /* WARNING: Could not recover jumptable at 0x00693f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00983d38)(param_1,param_2);
      return;
    }
    while (puVar3 = puVar2, (ulong)puVar3[4] <= param_1) {
      if (param_1 <= (ulong)puVar3[4]) goto LAB_00693ea0;
      puVar2 = (undefined8 *)puVar3[1];
      if ((undefined8 *)puVar3[1] == (undefined8 *)0x0) {
        puVar4 = puVar3 + 1;
        goto LAB_00693e58;
      }
    }
    puVar2 = (undefined8 *)*puVar3;
  } while( true );
}


/* ELF VA 0x00593f4c | FUN_00693f4c */

void FUN_00693f4c(undefined8 param_1)

{
  FUN_0069e9b8();
                    /* WARNING: Could not recover jumptable at 0x00693f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00983d40)(param_1);
  return;
}


/* ELF VA 0x00593f80 | FUN_00693f80 */

void FUN_00693f80(undefined8 param_1)

{
  FUN_0069e9b8();
                    /* WARNING: Could not recover jumptable at 0x00693fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00983d48)(param_1);
  return;
}


/* ELF VA 0x00593fb4 | FUN_00693fb4 */

void FUN_00693fb4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7a7d16d7fab328a;
  local_40 = 0x75a08a6a25a93c85;
  if (((DAT_00983d60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983d60), iVar2 != 0)) {
    FUN_006940b4(&DAT_00984710,&local_40);
    __cxa_atexit(FUN_00694144,&DAT_00984710,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983d60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059408c | FUN_0069408c */

void FUN_0069408c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x7c1a51951c753e3;
    *param_1 = *param_1 ^ 0x7c1a51951c753e3;
  }
  return;
}


/* ELF VA 0x005940b4 | FUN_006940b4 */

void FUN_006940b4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00694190 with catch @ 00694100 */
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


/* ELF VA 0x00594144 | FUN_00694144 */

void FUN_00694144(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00594150 | FUN_00694150 */

void FUN_00694150(void)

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
                    /* try { // try from 00694180 to 0079418f has its CatchHandler @ 006941b4 */
  uStack_58 = 0x8d01d89552bdc999;
  local_60 = 0xdf54886468bcc899;
  uStack_48 = 0x8d34d99553bdcc99;
  uStack_50 = 0xe555290e3bd4a7f9;
  uStack_38 = 0x559565cb5557fc;
  local_40 = 0x8d0dd8393ad6a7f7;
                    /* try { // try from 00694190 to 007941df has its CatchHandler @ 00694100 */
  uStack_31 = 0x6de699e5;
  if (((DAT_00983d78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983d78), iVar2 != 0)) {
    FUN_0069423c(&DAT_00984bc0,&local_60);
    __cxa_atexit(FUN_006943e4,&DAT_00984bc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983d78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00694180 with catch @ 006941b4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059423c | FUN_0069423c */

void FUN_0069423c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0069442c with catch @ 00694394 */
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


/* ELF VA 0x005943e4 | FUN_006943e4 */

void FUN_006943e4(undefined8 *param_1)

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


/* ELF VA 0x005943fc | FUN_006943fc */

void FUN_006943fc(void)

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
                    /* try { // try from 0069441c to 0079442b has its CatchHandler @ 00694450 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf4f1617386ad;
                    /* try { // try from 0069442c to 0079447b has its CatchHandler @ 00694394 */
  local_50 = 0xde7dc9f060738fad;
  uStack_3a = 0x499a011ae1cdbb29;
  uStack_42 = 0xd67d;
  uStack_40 = 0x98016873baac;
  if (((DAT_00983d90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983d90), iVar2 != 0)) {
    FUN_006944dc(&DAT_009849ec,&local_50);
    __cxa_atexit(FUN_006945dc,&DAT_009849ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983d90);
  }
                    /* catch() { ... } // from try @ 0069441c with catch @ 00694450 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005944dc | FUN_006944dc */

void FUN_006944dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005945dc | FUN_006945dc */

void FUN_006945dc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005945f0 | FUN_006945f0 */

void FUN_006945f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x6bad4921d1a3317d;
    *param_1 = *param_1 ^ 0x6bad4921d1a3317d;
                    /* catch() { ... } // from try @ 006946dc with catch @ 0069464c */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x21;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x49;
    param_1[2] = param_1[2] ^ 0x6bad4921d1a3317d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd1a3317d;
  }
  return;
}


/* ELF VA 0x00594668 | FUN_00694668 */

uint FUN_00694668(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  uVar4 = param_2 - param_1;
  if ((uVar4 < param_3) || (uVar4 - param_3 < 2)) {
                    /* try { // try from 006946dc to 0079472b has its CatchHandler @ 0069464c */
    uVar2 = FUN_0086ac5c(0x10);
    uVar3 = FUN_006961c8();
    FUN_008257ac(uVar2,uVar3);
  }
  else {
    uVar1 = param_3 + 2;
    if ((uVar1 <= uVar4) && (1 < uVar4 - uVar1)) {
                    /* try { // try from 006946cc to 007946db has its CatchHandler @ 00694700 */
      return (uint)((byte *)(param_1 + param_3))[1] << 0x10 |
             (uint)*(byte *)(param_1 + param_3) << 0x18 | (uint)((byte *)(param_1 + uVar1))[1] |
             (uint)*(byte *)(param_1 + uVar1) << 8;
    }
    uVar2 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 006946cc with catch @ 00694700 */
    uVar3 = FUN_006961c8();
    FUN_008257ac(uVar2,uVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar2,&PTR_PTR_0087b328,FUN_00850f64);
}


/* ELF VA 0x00594754 | FUN_00694754 */

undefined * FUN_00694754(void)

{
  int iVar1;
  
  if (((DAT_00983da0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983da0), iVar1 != 0)) {
    FUN_00695fa4();
    FUN_0069619c(&DAT_00984a2a);
    DAT_00983d98 = &DAT_00984a2a;
    FUN_00850a04(&DAT_00983da0);
    return DAT_00983d98;
  }
  return DAT_00983d98;
}


/* ELF VA 0x005947f0 | FUN_006947f0 */

undefined8 FUN_006947f0(void)

{
  int iVar1;
  
  if (((DAT_00983dd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983dd0), iVar1 != 0)) {
    FUN_00696348();
    DAT_00983dc8 = FUN_006963d8(&DAT_00984640);
    FUN_00850a04(&DAT_00983dd0);
    return DAT_00983dc8;
  }
  return DAT_00983dc8;
}


/* ELF VA 0x0059488c | FUN_0069488c */

undefined * FUN_0069488c(void)

{
  int iVar1;
  
  if (((DAT_00983de8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983de8), iVar1 != 0)) {
    FUN_0069642c();
    FUN_006965d4(&DAT_0098489c);
    DAT_00983de0 = &DAT_0098489c;
    FUN_00850a04(&DAT_00983de8);
                    /* catch() { ... } // from try @ 0069498c with catch @ 006948fc */
    return DAT_00983de0;
  }
  return DAT_00983de0;
}


/* ELF VA 0x00594928 | FUN_00694928 */

undefined * FUN_00694928(void)

{
  int iVar1;
  
  if (((DAT_00983e00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983e00), iVar1 != 0)) {
    FUN_00696888();
                    /* try { // try from 0069497c to 0079498b has its CatchHandler @ 006949b0 */
    FUN_00696a30(&DAT_009848b2);
    DAT_00983df8 = &DAT_009848b2;
                    /* try { // try from 0069498c to 007949db has its CatchHandler @ 006948fc */
    FUN_00850a04(&DAT_00983e00);
    return DAT_00983df8;
  }
  return DAT_00983df8;
}


/* ELF VA 0x005949c4 | FUN_006949c4 */

undefined * FUN_006949c4(void)

{
  int iVar1;
  
  if (((DAT_00983ed8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983ed8), iVar1 != 0)) {
    FUN_00696f10();
    FUN_006970ac(&DAT_0098480d);
    DAT_00983ed0 = &DAT_0098480d;
    FUN_00850a04(&DAT_00983ed8);
    return DAT_00983ed0;
  }
  return DAT_00983ed0;
}


/* ELF VA 0x00594a60 | FUN_00694a60 */

long * FUN_00694a60(long param_1,byte *param_2)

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
      while( true ) {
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
        iVar4 = memcmp(__s1,__s2,__n);
        bVar3 = uVar2 < uVar1;
        if (iVar4 != 0) {
          bVar3 = iVar4 < 0;
        }
        if (bVar3) break;
        iVar4 = memcmp(__s2,__s1,__n);
        bVar3 = uVar1 < uVar2;
        if (iVar4 != 0) {
          bVar3 = iVar4 < 0;
        }
        if (!bVar3) {
          return plVar5 + 7;
        }
        plVar5 = (long *)plVar5[1];
        if (plVar5 == (long *)0x0) goto LAB_00694b28;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
LAB_00694b28:
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88("map::at:  key not found");
}


/* ELF VA 0x00594b50 | FUN_00694b50 */

undefined8 FUN_00694b50(void)

{
  int iVar1;
  
  if (((DAT_00983f68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983f68), iVar1 != 0)) {
    FUN_006973fc();
    DAT_00983f60 = FUN_0069748c(&DAT_00984650);
    FUN_00850a04(&DAT_00983f68);
    return DAT_00983f60;
  }
                    /* catch() { ... } // from try @ 00694c00 with catch @ 00694b70 */
  return DAT_00983f60;
}


/* ELF VA 0x00594bec | FUN_00694bec */

undefined * FUN_00694bec(void)

{
  int iVar1;
  
                    /* try { // try from 00694bf0 to 00794bff has its CatchHandler @ 00694c24 */
                    /* try { // try from 00694c00 to 00794c4f has its CatchHandler @ 00694b70 */
                    /* catch() { ... } // from try @ 00694bf0 with catch @ 00694c24 */
  if (((DAT_00983f98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983f98), iVar1 != 0)) {
    FUN_006975b8();
    FUN_00697754(&DAT_00984821);
    DAT_00983f90 = &DAT_00984821;
    FUN_00850a04(&DAT_00983f98);
    return DAT_00983f90;
  }
  return DAT_00983f90;
}


/* ELF VA 0x00594c88 | FUN_00694c88 */

undefined * FUN_00694c88(void)

{
  int iVar1;
  
  if (((DAT_00983fb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983fb0), iVar1 != 0)) {
    FUN_006977a4();
    FUN_00697934(&DAT_009847d4);
    DAT_00983fa8 = &DAT_009847d4;
    FUN_00850a04(&DAT_00983fb0);
    return DAT_00983fa8;
  }
  return DAT_00983fa8;
}


/* ELF VA 0x00594d24 | FUN_00694d24 */

undefined * FUN_00694d24(void)

{
  int iVar1;
  
  if (((DAT_00983fc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983fc8), iVar1 != 0)) {
    FUN_00697978();
    FUN_00697b28(&DAT_009848f4);
    DAT_00983fc0 = &DAT_009848f4;
    FUN_00850a04(&DAT_00983fc8);
    return DAT_00983fc0;
  }
  return DAT_00983fc0;
}


/* ELF VA 0x00594dc0 | FUN_00694dc0 */

undefined * FUN_00694dc0(void)

{
  int iVar1;
  
  if (((DAT_00983fe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983fe0), iVar1 != 0)) {
    FUN_00697c20();
                    /* catch() { ... } // from try @ 00694ea4 with catch @ 00694e0c */
    FUN_00697dd0(&DAT_0098490b);
    DAT_00983fd8 = &DAT_0098490b;
    FUN_00850a04(&DAT_00983fe0);
    return DAT_00983fd8;
  }
  return DAT_00983fd8;
}


/* ELF VA 0x00594e5c | FUN_00694e5c */

undefined * FUN_00694e5c(void)

{
  int iVar1;
  
                    /* try { // try from 00694e94 to 00794ea3 has its CatchHandler @ 00694ec8 */
  if (((DAT_00984010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984010), iVar1 != 0)) {
                    /* try { // try from 00694ea4 to 00794ef3 has its CatchHandler @ 00694e0c */
    FUN_006980cc();
    FUN_00591210(&DAT_00984835);
    DAT_00984008 = &DAT_00984835;
    FUN_00850a04(&DAT_00984010);
                    /* catch() { ... } // from try @ 00694e94 with catch @ 00694ec8 */
    return DAT_00984008;
  }
  return DAT_00984008;
}


/* ELF VA 0x00594ef8 | FUN_00694ef8 */

undefined8 FUN_00694ef8(void)

{
  int iVar1;
  
  if (((DAT_00984028 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984028), iVar1 != 0)) {
    FUN_006981b0();
    DAT_00984020 = FUN_00698290(&DAT_00984732);
    FUN_00850a04(&DAT_00984028);
    return DAT_00984020;
  }
  return DAT_00984020;
}


/* ELF VA 0x00594f94 | FUN_00694f94 */

undefined8 * FUN_00694f94(void)

{
  int iVar1;
  
  if (((DAT_00984040 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984040), iVar1 != 0)) {
    FUN_0069836c();
    FUN_00698548(&DAT_009849d0);
    DAT_00984038 = &DAT_009849d0;
    FUN_00850a04(&DAT_00984040);
    return DAT_00984038;
  }
  return DAT_00984038;
}


/* ELF VA 0x00595030 | FUN_00695030 */

undefined8 FUN_00695030(void)

{
  int iVar1;
  
  if (((DAT_009840a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009840a0), iVar1 != 0)) {
    FUN_00698e2c();
    DAT_00984098 = FUN_00357afc(&DAT_00984580);
    FUN_00850a04(&DAT_009840a0);
    return DAT_00984098;
  }
  return DAT_00984098;
}


/* ELF VA 0x005950cc | FUN_006950cc */

undefined * FUN_006950cc(void)

{
  int iVar1;
  
  if (((DAT_009840b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009840b8), iVar1 != 0)) {
    FUN_00698eb8();
    FUN_0059b560(&DAT_009847e7);
    DAT_009840b0 = &DAT_009847e7;
    FUN_00850a04(&DAT_009840b8);
    return DAT_009840b0;
  }
  return DAT_009840b0;
}


/* ELF VA 0x00595168 | FUN_00695168 */

undefined8 FUN_00695168(void)

{
  int iVar1;
  
  if (((DAT_009840d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009840d0), iVar1 != 0)) {
    FUN_00698f98();
    DAT_009840c8 = FUN_00699078(&DAT_00984744);
    FUN_00850a04(&DAT_009840d0);
    return DAT_009840c8;
  }
  return DAT_009840c8;
}


/* ELF VA 0x00595204 | FUN_00695204 */

undefined * FUN_00695204(void)

{
  int iVar1;
  
  if (((DAT_009840e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009840e8), iVar1 != 0)) {
                    /* try { // try from 0069524c to 0079524f has its CatchHandler @ 006952ec */
    FUN_00699158();
                    /* try { // try from 00695250 to 00795303 has its CatchHandler @ 0069515c */
    FUN_006992fc(&DAT_00984872);
    DAT_009840e0 = &DAT_00984872;
    FUN_00850a04(&DAT_009840e8);
    return DAT_009840e0;
  }
  return DAT_009840e0;
}


/* ELF VA 0x005952a0 | FUN_006952a0 */

undefined8 FUN_006952a0(void)

{
  int iVar1;
  
  if (((DAT_00984100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984100), iVar1 != 0)) {
    FUN_00699340();
                    /* catch() { ... } // from try @ 0069524c with catch @ 006952ec */
    DAT_009840f8 = FUN_006993d0(&DAT_00984660);
                    /* try { // try from 00695304 to 00795487 has its CatchHandler @ 00695304
                       catch() { ... } // from try @ 00695304 with catch @ 00695304
                       catch() { ... } // from try @ 0069552c with catch @ 00695304 */
    FUN_00850a04(&DAT_00984100);
    return DAT_009840f8;
  }
  return DAT_009840f8;
}


/* ELF VA 0x0059533c | FUN_0069533c */

undefined8 FUN_0069533c(void)

{
  int iVar1;
  
  if (((DAT_00984118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984118), iVar1 != 0)) {
    FUN_00699424();
    DAT_00984110 = FUN_00699504(&DAT_00984756);
    FUN_00850a04(&DAT_00984118);
    return DAT_00984110;
  }
  return DAT_00984110;
}


/* ELF VA 0x005953d8 | FUN_006953d8 */

undefined8 FUN_006953d8(void)

{
  int iVar1;
  
  if (((DAT_00984130 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984130), iVar1 != 0)) {
    FUN_006995e0();
    DAT_00984128 = FUN_00699678(&DAT_009846a0);
    FUN_00850a04(&DAT_00984130);
    return DAT_00984128;
  }
  return DAT_00984128;
}


/* ELF VA 0x00595474 | FUN_00695474 */

undefined8 FUN_00695474(void)

{
  int iVar1;
  
                    /* try { // try from 00695488 to 0079548b has its CatchHandler @ 00695598 */
  if (((DAT_00984148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984148), iVar1 != 0)) {
                    /* try { // try from 006954bc to 007954c7 has its CatchHandler @ 00695580 */
    FUN_006996e8();
    DAT_00984140 = FUN_00699780(&DAT_009846b0);
    FUN_00850a04(&DAT_00984148);
                    /* try { // try from 006954f0 to 007954f3 has its CatchHandler @ 00695568 */
    return DAT_00984140;
  }
  return DAT_00984140;
}


/* ELF VA 0x00595510 | FUN_00695510 */

undefined * FUN_00695510(void)

{
  int iVar1;
  
                    /* try { // try from 00695528 to 0079552b has its CatchHandler @ 00695550 */
                    /* try { // try from 0069552c to 007955af has its CatchHandler @ 00695304 */
                    /* catch() { ... } // from try @ 00695528 with catch @ 00695550 */
  if (((DAT_00984160 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984160), iVar1 != 0)) {
    FUN_006997f0();
                    /* catch() { ... } // from try @ 006954f0 with catch @ 00695568 */
    FUN_0069998c(&DAT_00984849);
    DAT_00984158 = &DAT_00984849;
    FUN_00850a04(&DAT_00984160);
                    /* catch() { ... } // from try @ 006954bc with catch @ 00695580 */
    return DAT_00984158;
  }
  return DAT_00984158;
}


/* ELF VA 0x005955ac | FUN_006955ac */

undefined8 FUN_006955ac(void)

{
  int iVar1;
  
                    /* try { // try from 006955b0 to 00795837 has its CatchHandler @ 006955b0
                       catch() { ... } // from try @ 006955b0 with catch @ 006955b0
                       catch() { ... } // from try @ 0069583c with catch @ 006955b0
                       catch() { ... } // from try @ 00695f5c with catch @ 006955b0 */
  if (((DAT_00984178 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984178), iVar1 != 0)) {
    FUN_006999e4();
    DAT_00984170 = FUN_00699a60(&DAT_00984700);
    FUN_00850a04(&DAT_00984178);
    return DAT_00984170;
  }
  return DAT_00984170;
}


/* ELF VA 0x00595648 | FUN_00695648 */

undefined8 FUN_00695648(void)

{
  int iVar1;
  
  if (((DAT_00984190 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984190), iVar1 != 0)) {
    FUN_00699ae0();
    DAT_00984188 = FUN_00699bc0(&DAT_00984768);
    FUN_00850a04(&DAT_00984190);
    return DAT_00984188;
  }
  return DAT_00984188;
}


/* ELF VA 0x005956e4 | FUN_006956e4 */

undefined8 FUN_006956e4(void)

{
  int iVar1;
  
  if (((DAT_009841a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009841a8), iVar1 != 0)) {
    FUN_00699c9c();
    DAT_009841a0 = FUN_00699d2c(&DAT_00984670);
    FUN_00850a04(&DAT_009841a8);
    return DAT_009841a0;
  }
  return DAT_009841a0;
}


/* ELF VA 0x00595780 | FUN_00695780 */

undefined8 FUN_00695780(void)

{
  int iVar1;
  
  if (((DAT_009841c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009841c0), iVar1 != 0)) {
    FUN_00699d80();
    DAT_009841b8 = FUN_00699e60(&DAT_0098477a);
    FUN_00850a04(&DAT_009841c0);
    return DAT_009841b8;
  }
  return DAT_009841b8;
}


/* ELF VA 0x0059581c | FUN_0069581c */

undefined8 FUN_0069581c(void)

{
  int iVar1;
  
                    /* try { // try from 00695838 to 0079583b has its CatchHandler @ 00695fec */
  if (((DAT_009841d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009841d8), iVar1 != 0)) {
    FUN_00699f40();
    DAT_009841d0 = FUN_00699fc8(&DAT_00984610);
    FUN_00850a04(&DAT_009841d8);
    return DAT_009841d0;
  }
                    /* try { // try from 0069583c to 00795a8f has its CatchHandler @ 006955b0 */
  return DAT_009841d0;
}


/* ELF VA 0x005958b8 | FUN_006958b8 */

undefined8 FUN_006958b8(void)

{
  int iVar1;
  
  if (((DAT_009841f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009841f0), iVar1 != 0)) {
    FUN_0069a030();
    DAT_009841e8 = FUN_0069a110(&DAT_0098478c);
    FUN_00850a04(&DAT_009841f0);
    return DAT_009841e8;
  }
  return DAT_009841e8;
}


/* ELF VA 0x00595954 | FUN_00695954 */

undefined8 FUN_00695954(void)

{
  int iVar1;
  
  if (((DAT_00984208 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984208), iVar1 != 0)) {
    FUN_0069a1f0();
    DAT_00984200 = FUN_0039081c(&DAT_00984620);
    FUN_00850a04(&DAT_00984208);
    return DAT_00984200;
  }
  return DAT_00984200;
}


/* ELF VA 0x005959f0 | FUN_006959f0 */

undefined * FUN_006959f0(void)

{
  int iVar1;
  
  if (((DAT_00984220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984220), iVar1 != 0)) {
    FUN_0069a278();
    FUN_0069a408(&DAT_009847fa);
    DAT_00984218 = &DAT_009847fa;
    FUN_00850a04(&DAT_00984220);
    return DAT_00984218;
  }
  return DAT_00984218;
}


/* ELF VA 0x00595a8c | FUN_00695a8c */

undefined8 FUN_00695a8c(void)

{
  int iVar1;
  
                    /* try { // try from 00695a90 to 00795a97 has its CatchHandler @ 0069607c */
                    /* try { // try from 00695ac8 to 00795acf has its CatchHandler @ 0069606c */
  if (((DAT_00984238 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984238), iVar1 != 0)) {
    FUN_0069a450();
    DAT_00984230 = FUN_0069a530(&DAT_0098479e);
    FUN_00850a04(&DAT_00984238);
                    /* try { // try from 00695b00 to 00795b07 has its CatchHandler @ 0069605c */
    return DAT_00984230;
  }
  return DAT_00984230;
}


/* ELF VA 0x00595b28 | FUN_00695b28 */

undefined * FUN_00695b28(void)

{
  int iVar1;
  
                    /* try { // try from 00695b38 to 00795b3f has its CatchHandler @ 0069604c */
  if (((DAT_00984250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984250), iVar1 != 0)) {
                    /* try { // try from 00695b70 to 00795b77 has its CatchHandler @ 0069603c */
    FUN_0069a610();
    FUN_0069a804(&DAT_00984a0b);
    DAT_00984248 = &DAT_00984a0b;
    FUN_00850a04(&DAT_00984250);
    return DAT_00984248;
  }
  return DAT_00984248;
}


/* ELF VA 0x00595bc4 | FUN_00695bc4 */

undefined * FUN_00695bc4(void)

{
  int iVar1;
  
  if (((DAT_00984268 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984268), iVar1 != 0)) {
    FUN_0069a87c();
    FUN_0069aa20(&DAT_00984887);
                    /* try { // try from 00695c24 to 00795c2b has its CatchHandler @ 0069600c */
    DAT_00984260 = &DAT_00984887;
    FUN_00850a04(&DAT_00984268);
    return DAT_00984260;
  }
                    /* try { // try from 00695bec to 00795bf7 has its CatchHandler @ 0069601c */
  return DAT_00984260;
}


/* ELF VA 0x00595c60 | FUN_00695c60 */

undefined8 FUN_00695c60(void)

{
  int iVar1;
  
                    /* try { // try from 00695c64 to 00795c6b has its CatchHandler @ 00695ffc */
  if (((DAT_00984298 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984298), iVar1 != 0)) {
    FUN_0069aaec();
    DAT_00984290 = FUN_0069ab78(&DAT_00984590);
    FUN_00850a04(&DAT_00984298);
    return DAT_00984290;
  }
  return DAT_00984290;
}


/* ELF VA 0x00595cfc | FUN_00695cfc */

undefined8 FUN_00695cfc(void)

{
  int iVar1;
  
                    /* try { // try from 00695d0c to 00795d13 has its CatchHandler @ 00695fdc */
  if (((DAT_009842b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009842b0), iVar1 != 0)) {
    FUN_0069abd0();
                    /* try { // try from 00695d4c to 00795d53 has its CatchHandler @ 00695fcc */
    DAT_009842a8 = FUN_0069acb0(&DAT_009847b0);
    FUN_00850a04(&DAT_009842b0);
    return DAT_009842a8;
  }
  return DAT_009842a8;
}


/* ELF VA 0x00595d98 | FUN_00695d98 */

undefined8 FUN_00695d98(void)

{
  int iVar1;
  
  if (((DAT_009842c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009842c8), iVar1 != 0)) {
    FUN_0069ad90();
    DAT_009842c0 = FUN_0069ae70(&DAT_009847c2);
    FUN_00850a04(&DAT_009842c8);
    return DAT_009842c0;
  }
                    /* try { // try from 00695dc0 to 00795dc3 has its CatchHandler @ 00695fac */
  return DAT_009842c0;
}


/* ELF VA 0x00595e34 | FUN_00695e34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00695e34(void)

{
  int iVar1;
  
                    /* try { // try from 00695e44 to 00795e4b has its CatchHandler @ 00695f9c */
  if (((DAT_00984300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984300), iVar1 != 0)) {
    FUN_0069afcc();
    if (DAT_00984c34 != '\0') {
      DAT_00984c34 = '\0';
      _DAT_00984c00 = _DAT_00984c00 ^ 0x73c5e5572545d7f1;
      uRam0000000000984c08 = uRam0000000000984c08 ^ 0x73c5e5572545d7f1;
      _DAT_00984c10 = _DAT_00984c10 ^ 0x73c5e5572545d7f1;
      uRam0000000000984c18 = uRam0000000000984c18 ^ 0x73c5e5572545d7f1;
      _DAT_00984c20 = _DAT_00984c20 ^ 0x73c5e5572545d7f1;
      uRam0000000000984c28 = uRam0000000000984c28 ^ 0x73c5e5572545d7f1;
      DAT_00984c30 = DAT_00984c30 ^ 0x2545d7f1;
    }
    DAT_009842f8 = &DAT_00984c00;
    FUN_00850a04(&DAT_00984300);
    return DAT_009842f8;
  }
  return DAT_009842f8;
}


/* ELF VA 0x00595f1c | FUN_00695f1c */

void FUN_00695f1c(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 00695e44 with catch @ 00695f9c */
    return;
  }
  puVar2 = (undefined8 *)param_1[1];
  puVar1 = puVar3;
  if (puVar2 != puVar3) {
    do {
      puVar1 = puVar2 + -3;
      __ptr = (void *)*puVar1;
      if (__ptr != (void *)0x0) {
        puVar2[-2] = __ptr;
        free(__ptr);
      }
      puVar2 = puVar1;
                    /* try { // try from 00695f5c to 007960ab has its CatchHandler @ 006955b0 */
    } while (puVar1 != puVar3);
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = puVar3;
                    /* catch() { ... } // from try @ 00695f50 with catch @ 00695f7c */
                    /* catch() { ... } // from try @ 00695f04 with catch @ 00695f8c */
  free(puVar1);
  return;
}


/* ELF VA 0x00595fa4 | FUN_00695fa4 */

void FUN_00695fa4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 00695dc0 with catch @ 00695fac */
                    /* catch() { ... } // from try @ 00695d84 with catch @ 00695fbc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00695d4c with catch @ 00695fcc */
  uStack_48 = 0x9ad64f5ec04955bd;
  local_50 = 0xafd7755fc3495bbd;
  uStack_38 = 0x1b4199db55fc9514;
  uStack_40 = 0x4f62b8fd21b96abc;
                    /* catch() { ... } // from try @ 00695d0c with catch @ 00695fdc */
                    /* catch() { ... } // from try @ 00695c24 with catch @ 0069600c */
  if (((DAT_00983da8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983da8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00695bec with catch @ 0069601c */
    FUN_0069607c(&DAT_00984a2a,&local_50);
                    /* catch() { ... } // from try @ 00695bb0 with catch @ 0069602c */
                    /* catch() { ... } // from try @ 00695b70 with catch @ 0069603c */
    __cxa_atexit(FUN_0069618c,&DAT_00984a2a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983da8);
                    /* catch() { ... } // from try @ 00695b38 with catch @ 0069604c */
  }
                    /* catch() { ... } // from try @ 00695838 with catch @ 00695fec */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00695c64 with catch @ 00695ffc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059607c | FUN_0069607c */

void FUN_0069607c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 006960ac to 00796303 has its CatchHandler @ 006960ac
                       catch() { ... } // from try @ 006960ac with catch @ 006960ac
                       catch() { ... } // from try @ 006965ac with catch @ 006960ac */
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


/* ELF VA 0x0059618c | FUN_0069618c */

void FUN_0069618c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0059619c | FUN_0069619c */

void FUN_0069619c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x1b07cd8f7599e56d;
    *param_1 = *param_1 ^ 0x1b07cd8f7599e56d;
    param_1[3] = param_1[3] ^ 0x1b07cd8f7599e56d;
    param_1[2] = param_1[2] ^ 0x1b07cd8f7599e56d;
  }
  return;
}


/* ELF VA 0x005961c8 | FUN_006961c8 */

undefined8 FUN_006961c8(void)

{
  int iVar1;
  
  if (((DAT_00983db8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983db8), iVar1 != 0)) {
    FUN_00696264();
    DAT_00983db0 = FUN_006962f4(&DAT_00984630);
    FUN_00850a04(&DAT_00983db8);
    return DAT_00983db0;
  }
  return DAT_00983db0;
}


/* ELF VA 0x00596264 | FUN_00696264 */

void FUN_00696264(void)

{
  int iVar1;
  
  if (((DAT_00983dc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983dc0), iVar1 != 0)) {
    DAT_0098463c = 1;
    DAT_00984630 = 0xae0cb185e569f109;
    DAT_00984638 = 0xdf5cc133;
    __cxa_atexit(FUN_00696338,&DAT_00984630,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983dc0);
    return;
  }
  return;
}


/* ELF VA 0x005962f4 | FUN_006962f4 */

void FUN_006962f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* try { // try from 00696304 to 0079630b has its CatchHandler @ 0069665c */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xdb63d3a5df2fa55d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdf2fa55d;
  }
  return;
}


/* ELF VA 0x00596338 | FUN_00696338 */

void FUN_00696338(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00596348 | FUN_00696348 */

void FUN_00696348(void)

{
  int iVar1;
  
                    /* try { // try from 00696358 to 00796363 has its CatchHandler @ 00696660 */
                    /* try { // try from 00696364 to 00796367 has its CatchHandler @ 00696664 */
  if (((DAT_00983dd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983dd8), iVar1 != 0)) {
    DAT_0098464c = 1;
    DAT_00984640 = 0x4b0647173d99cdad;
    DAT_00984648 = 0x7acfc95;
    __cxa_atexit(FUN_0069641c,&DAT_00984640,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983dd8);
    return;
  }
  return;
}


/* ELF VA 0x005963d8 | FUN_006963d8 */

void FUN_006963d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* try { // try from 006963f8 to 007963fb has its CatchHandler @ 00696648 */
    *param_1 = *param_1 ^ 0x2967333707df99f9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7df99f9;
  }
  return;
}


/* ELF VA 0x0059641c | FUN_0069641c */

void FUN_0069641c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059642c | FUN_0069642c */

void FUN_0069642c(void)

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
  uStack_38 = 0xa071fab47b;
                    /* try { // try from 00696460 to 00796463 has its CatchHandler @ 00696624 */
  local_40 = 0x544dd1e53fdd8341;
  uStack_33 = 0x551fc1;
  uStack_30 = 0xc560f7b574;
                    /* try { // try from 0069649c to 007964a7 has its CatchHandler @ 00696614 */
  if (((DAT_00983df0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983df0), iVar2 != 0)) {
    FUN_0069650c(&DAT_0098489c,&local_40);
                    /* try { // try from 006964d0 to 007964d3 has its CatchHandler @ 00696604 */
    __cxa_atexit(FUN_006965c4,&DAT_0098489c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983df0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059650c | FUN_0069650c */

void FUN_0069650c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00696540 to 00796543 has its CatchHandler @ 006965f4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00696574 to 0079657f has its CatchHandler @ 006965e4 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006965a8 to 007965ab has its CatchHandler @ 006965d0 */
                    /* try { // try from 006965ac to 0079668b has its CatchHandler @ 006960ac */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x005965c4 | FUN_006965c4 */

void FUN_006965c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
                    /* catch() { ... } // from try @ 006965a8 with catch @ 006965d0 */
  return;
}


/* ELF VA 0x005965d4 | FUN_006965d4 */

void FUN_006965d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
                    /* catch() { ... } // from try @ 00696574 with catch @ 006965e4 */
                    /* catch() { ... } // from try @ 00696540 with catch @ 006965f4 */
    *(undefined1 *)((long)param_1 + 0x15) = 0;
                    /* catch() { ... } // from try @ 006964d0 with catch @ 00696604 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xc5;
                    /* catch() { ... } // from try @ 0069649c with catch @ 00696614 */
    param_1[1] = param_1[1] ^ 0x213fa5c5059bd715;
    *param_1 = *param_1 ^ 0x213fa5c5059bd715;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x59bd715;
  }
                    /* catch() { ... } // from try @ 00696460 with catch @ 00696624 */
  return;
}


/* ELF VA 0x00596628 | FUN_00696628 */

long * FUN_00696628(long *param_1,byte *param_2,byte *param_3,long *param_4)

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
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  
                    /* catch() { ... } // from try @ 0069642c with catch @ 00696638 */
                    /* catch() { ... } // from try @ 006963f8 with catch @ 00696648 */
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
                    /* catch() { ... } // from try @ 00696304 with catch @ 0069665c */
                    /* catch() { ... } // from try @ 00696358 with catch @ 00696660 */
                    /* catch() { ... } // from try @ 00696338 with catch @ 00696664
                       catch() { ... } // from try @ 00696364 with catch @ 00696664 */
  plVar9 = (long *)*plVar12;
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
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
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x006967d8;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_0069672c;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_0069672c:
  plVar9 = (long *)FUN_0086ab34(0x48);
  if ((*param_3 & 1) == 0) {
    lVar14 = *(long *)param_3;
    lVar10 = *(long *)(param_3 + 0x10);
    plVar9[5] = *(long *)(param_3 + 8);
    plVar9[4] = lVar14;
    plVar9[6] = lVar10;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  lVar10 = *param_4;
  plVar9[8] = param_4[1];
  plVar9[7] = lVar10;
  *plVar13 = (long)plVar9;
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x006967d8:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x0059682c | FUN_0069682c */

void FUN_0069682c(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') && ((*(byte *)((long)__ptr + 0x20) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x30));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00596888 | FUN_00696888 */

void FUN_00696888(void)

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
  uStack_38 = 0x656c084c2d;
  local_40 = 0xdd0c2531372d7115;
  uStack_33 = 0xd95924;
  uStack_30 = 0x1168074720;
  if (((DAT_00983e08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983e08), iVar2 != 0)) {
    FUN_00696968(&DAT_009848b2,&local_40);
    __cxa_atexit(FUN_00696a20,&DAT_009848b2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983e08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00596968 | FUN_00696968 */

void FUN_00696968(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00596a20 | FUN_00696a20 */

void FUN_00696a20(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00596a30 | FUN_00696a30 */

void FUN_00696a30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x11;
    param_1[1] = param_1[1] ^ 0xad7941110d6b2541;
    *param_1 = *param_1 ^ 0xad7941110d6b2541;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xd6b2541;
  }
  return;
}


/* ELF VA 0x00596a80 | FUN_00696a80 */

void FUN_00696a80(void)

{
  int iVar1;
  
  if (((DAT_00983e20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983e20), iVar1 != 0)) {
                    /* try { // try from 00696ae8 to 00796aef has its CatchHandler @ 00697488 */
    DAT_00983c74 = 0xbb586c4f;
    DAT_00983c78 = 0x16f;
                    /* try { // try from 00696af0 to 00796b1b has its CatchHandler @ 0069668c */
    __cxa_atexit(FUN_00696b48,&DAT_00983c74,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983e20);
    return;
  }
  return;
}


/* ELF VA 0x00596b08 | FUN_00696b08 */

void FUN_00696b08(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00696b1c to 00796b23 has its CatchHandler @ 00697478 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6f;
    *param_1 = *param_1 ^ 0xdf390927;
  }
  return;
}


/* ELF VA 0x00596b48 | FUN_00696b48 */

void FUN_00696b48(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00596b58 | FUN_00696b58 */

void FUN_00696b58(void)

{
  int iVar1;
  
                    /* try { // try from 00696b68 to 00796b73 has its CatchHandler @ 00697440 */
                    /* try { // try from 00696b74 to 00796bf3 has its CatchHandler @ 0069668c */
  if (((DAT_00983e38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983e38), iVar1 != 0)) {
    DAT_00983c7c = 0xbe5c614f;
    DAT_00983c80 = 0x16f;
    __cxa_atexit(FUN_00696b48,&DAT_00983c7c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983e38);
    return;
  }
  return;
}


/* ELF VA 0x00596be0 | FUN_00696be0 */

void FUN_00696be0(void)

{
  int iVar1;
  
                    /* try { // try from 00696bf4 to 00796bf7 has its CatchHandler @ 0069730c */
                    /* try { // try from 00696bf8 to 00796cb7 has its CatchHandler @ 0069668c */
  if (((DAT_00983e50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983e50), iVar1 != 0)) {
    DAT_00983c84 = 0xa74d644f;
    DAT_00983c88 = 0x16f;
    __cxa_atexit(FUN_00696b48,&DAT_00983c84,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983e50);
    return;
  }
  return;
}


/* ELF VA 0x00596c68 | FUN_00696c68 */

void FUN_00696c68(void)

{
  int iVar1;
  
  if (((DAT_00983e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983e68), iVar1 != 0)) {
                    /* try { // try from 00696cb8 to 00796cbb has its CatchHandler @ 0069741c */
    DAT_00983c8c = 0xaf41684a;
    DAT_00983c90 = 0x16f;
    __cxa_atexit(FUN_00696b48,&DAT_00983c8c,&PTR_LOOP_008764b0);
                    /* try { // try from 00696ce8 to 00796ceb has its CatchHandler @ 0069740c */
    FUN_00850a04(&DAT_00983e68);
    return;
  }
  return;
}


/* ELF VA 0x00596cf0 | FUN_00696cf0 */

void FUN_00696cf0(void)

{
  int iVar1;
  
  if (((DAT_00983e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983e80), iVar1 != 0)) {
    DAT_00983c94 = 0xbe5a664b;
    DAT_00983c98 = 0x16f;
    __cxa_atexit(FUN_00696b48,&DAT_00983c94,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983e80);
    return;
  }
  return;
}


/* ELF VA 0x00596d78 | FUN_00696d78 */

void FUN_00696d78(void)

{
  int iVar1;
  
  if (((DAT_00983e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983e98), iVar1 != 0)) {
                    /* try { // try from 00696dd4 to 00796ddf has its CatchHandler @ 006973ec */
    DAT_00983c9c = 0xb9406540;
    DAT_00983ca0 = 0x16f;
    __cxa_atexit(FUN_00696b48,&DAT_00983c9c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983e98);
    return;
  }
                    /* try { // try from 00696da0 to 00796da3 has its CatchHandler @ 006973fc */
  return;
}


/* ELF VA 0x00596e00 | FUN_00696e00 */

void FUN_00696e00(void)

{
  int iVar1;
  
                    /* try { // try from 00696e08 to 00796e13 has its CatchHandler @ 006973dc */
                    /* try { // try from 00696e38 to 00796e47 has its CatchHandler @ 0069742c */
  if (((DAT_00983eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983eb0), iVar1 != 0)) {
    DAT_00983ca4 = 0xaf586444;
                    /* try { // try from 00696e6c to 00796e6f has its CatchHandler @ 006973cc */
    DAT_00983ca8 = 0x16f;
    __cxa_atexit(FUN_00696b48,&DAT_00983ca4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983eb0);
    return;
  }
  return;
}


/* ELF VA 0x00596e88 | FUN_00696e88 */

void FUN_00696e88(void)

{
  int iVar1;
  
                    /* try { // try from 00696e9c to 00796e9f has its CatchHandler @ 006973bc */
  if (((DAT_00983ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983ec8), iVar1 != 0)) {
                    /* try { // try from 00696ed0 to 00796edb has its CatchHandler @ 006973ac */
    DAT_00983cac = 0xba546849;
    DAT_00983cb0 = 0x16f;
    __cxa_atexit(FUN_00696b48,&DAT_00983cac,&PTR_LOOP_008764b0);
                    /* try { // try from 00696f04 to 00796f0f has its CatchHandler @ 0069739c */
    FUN_00850a04(&DAT_00983ec8);
    return;
  }
  return;
}


/* ELF VA 0x00596f10 | FUN_00696f10 */

void FUN_00696f10(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5e974fb8576054;
                    /* try { // try from 00696f38 to 00796f43 has its CatchHandler @ 0069738c */
  local_40 = 0xee568e4fe57f5d73;
  uStack_31 = 0x396c4bff;
  if (((DAT_00983ee0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983ee0), iVar2 != 0)) {
    FUN_00696ff4(&DAT_0098480d,&local_40);
                    /* try { // try from 00696fa4 to 00796fa7 has its CatchHandler @ 0069736c */
    __cxa_atexit(FUN_0069709c,&DAT_0098480d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983ee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00696f6c to 00796f6f has its CatchHandler @ 0069737c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00596ff4 | FUN_00696ff4 */

void FUN_00696ff4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0069700c to 0079700f has its CatchHandler @ 0069734c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00697048 to 00797053 has its CatchHandler @ 0069733c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00697080 to 0079708b has its CatchHandler @ 0069732c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0059709c | FUN_0069709c */

void FUN_0069709c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x005970ac | FUN_006970ac */

void FUN_006970ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* try { // try from 006970b8 to 007970c3 has its CatchHandler @ 0069731c */
                    /* try { // try from 006970c4 to 00797103 has its CatchHandler @ 0069668c */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x27;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 9;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x39;
    param_1[1] = param_1[1] ^ 0x9d3fe36fdf390927;
    *param_1 = *param_1 ^ 0x9d3fe36fdf390927;
  }
  return;
}


/* ELF VA 0x00597104 | FUN_00697104 */

void FUN_00697104(void)

{
  int iVar1;
  
  if (((DAT_00983ef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983ef8), iVar1 != 0)) {
    DAT_00983cb4 = 0xe32a605b;
    DAT_00983cb8 = 0x121;
    __cxa_atexit(FUN_006971cc,&DAT_00983cb4,&PTR_LOOP_008764b0);
                    /* try { // try from 00697180 to 0079718b has its CatchHandler @ 006972ec */
    FUN_00850a04(&DAT_00983ef8);
    return;
  }
                    /* try { // try from 00697130 to 0079713b has its CatchHandler @ 006972fc */
  return;
}


/* ELF VA 0x0059718c | FUN_0069718c */

void FUN_0069718c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 006971b0 to 007971b3 has its CatchHandler @ 006972dc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *param_1 = *param_1 ^ 0x874b0533;
  }
  return;
}


/* ELF VA 0x005971cc | FUN_006971cc */

void FUN_006971cc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005971dc | FUN_006971dc */

void FUN_006971dc(void)

{
  int iVar1;
  
  if (((DAT_00983f10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983f10), iVar1 != 0)) {
    DAT_00983cbc = 0xf733645e;
    DAT_00983cc0 = 0x121;
    __cxa_atexit(FUN_006971cc,&DAT_00983cbc,&PTR_LOOP_008764b0);
                    /* try { // try from 0069725c to 00797267 has its CatchHandler @ 006972cc */
    FUN_00850a04(&DAT_00983f10);
    return;
  }
  return;
}


/* ELF VA 0x00597264 | FUN_00697264 */

void FUN_00697264(void)

{
  int iVar1;
  
                    /* try { // try from 00697298 to 007972a3 has its CatchHandler @ 006972bc */
  if (((DAT_00983f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983f28), iVar1 != 0)) {
                    /* try { // try from 006972a4 to 007974b7 has its CatchHandler @ 0069668c */
                    /* catch() { ... } // from try @ 00697298 with catch @ 006972bc */
                    /* catch() { ... } // from try @ 0069725c with catch @ 006972cc */
    DAT_00983cc4 = 0xe62e6d5b;
    DAT_00983cc8 = 0x121;
    __cxa_atexit(FUN_006971cc,&DAT_00983cc4,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006971b0 with catch @ 006972dc */
    FUN_00850a04(&DAT_00983f28);
    return;
  }
  return;
}


/* ELF VA 0x005972ec | FUN_006972ec */

void FUN_006972ec(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00697130 with catch @ 006972fc */
                    /* catch() { ... } // from try @ 006970b8 with catch @ 0069731c */
  if (((DAT_00983f40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983f40), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00697080 with catch @ 0069732c */
                    /* catch() { ... } // from try @ 00697048 with catch @ 0069733c */
                    /* catch() { ... } // from try @ 0069700c with catch @ 0069734c */
    DAT_00983ccc = 0xe6286a5f;
    DAT_00983cd0 = 0x121;
                    /* catch() { ... } // from try @ 00696fd8 with catch @ 0069735c */
    __cxa_atexit(FUN_006971cc,&DAT_00983ccc,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00696fa4 with catch @ 0069736c */
    FUN_00850a04(&DAT_00983f40);
    return;
  }
                    /* catch() { ... } // from try @ 00696bf4 with catch @ 0069730c */
  return;
}


/* ELF VA 0x00597374 | FUN_00697374 */

void FUN_00697374(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00696f6c with catch @ 0069737c */
                    /* catch() { ... } // from try @ 00696f38 with catch @ 0069738c */
                    /* catch() { ... } // from try @ 00696ed0 with catch @ 006973ac */
  if (((DAT_00983f58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983f58), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00696e9c with catch @ 006973bc */
                    /* catch() { ... } // from try @ 00696e6c with catch @ 006973cc */
                    /* catch() { ... } // from try @ 00696e08 with catch @ 006973dc */
    DAT_00983cd4 = 0xe1326954;
    DAT_00983cd8 = 0x121;
    __cxa_atexit(FUN_006971cc,&DAT_00983cd4,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00696dd4 with catch @ 006973ec */
    FUN_00850a04(&DAT_00983f58);
    return;
  }
                    /* catch() { ... } // from try @ 00696f04 with catch @ 0069739c */
  return;
}


/* ELF VA 0x005973fc | FUN_006973fc */

void FUN_006973fc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00696ce8 with catch @ 0069740c */
                    /* catch() { ... } // from try @ 00696e38 with catch @ 0069742c */
  if (((DAT_00983f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983f70), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00696b68 with catch @ 00697440 */
    DAT_0098465c = 1;
    DAT_00984650 = 0xc04a4393d305af47;
    DAT_00984658 = 0xe9319e77;
    __cxa_atexit(FUN_006974d0,&DAT_00984650,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00696b1c with catch @ 00697478 */
                    /* catch() { ... } // from try @ 00696ae8 with catch @ 00697488
                       catch() { ... } // from try @ 00697104 with catch @ 00697488 */
    FUN_00850a04(&DAT_00983f70);
    return;
  }
                    /* catch() { ... } // from try @ 00696cb8 with catch @ 0069741c */
  return;
}


/* ELF VA 0x0059748c | FUN_0069748c */

void FUN_0069748c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xa12f2bb3e943fb13;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe943fb13;
  }
  return;
}


/* ELF VA 0x005974d0 | FUN_006974d0 */

void FUN_006974d0(undefined8 *param_1)

{
                    /* try { // try from 006974d4 to 00797abf has its CatchHandler @ 006974d4
                       catch() { ... } // from try @ 006974d4 with catch @ 006974d4
                       catch() { ... } // from try @ 00697ac4 with catch @ 006974d4
                       catch() { ... } // from try @ 00697c50 with catch @ 006974d4
                       catch() { ... } // from try @ 006982ac with catch @ 006974d4 */
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005974e0 | FUN_006974e0 */

void FUN_006974e0(void)

{
  int iVar1;
  
  if (((DAT_00983f88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983f88), iVar1 != 0)) {
    DAT_00983cdc = 0xa5213ce7;
    DAT_00983ce0 = 0x135;
    __cxa_atexit(FUN_006975a8,&DAT_00983cdc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983f88);
    return;
  }
  return;
}


/* ELF VA 0x00597568 | FUN_00697568 */

void FUN_00697568(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *param_1 = *param_1 ^ 0xdd55518f;
  }
  return;
}


/* ELF VA 0x005975a8 | FUN_006975a8 */

void FUN_006975a8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005975b8 | FUN_006975b8 */

void FUN_006975b8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcfef50b07539ff;
  local_40 = 0x94d1fc15e71305db;
  uStack_31 = 0x5522ec84;
  if (((DAT_00983fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983fa0), iVar2 != 0)) {
    FUN_0069769c(&DAT_00984821,&local_40);
    __cxa_atexit(FUN_00697744,&DAT_00984821,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983fa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059769c | FUN_0069769c */

void FUN_0069769c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00597744 | FUN_00697744 */

void FUN_00697744(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00597754 | FUN_00697754 */

void FUN_00697754(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x8f;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x51;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x55;
    param_1[1] = param_1[1] ^ 0xedbd9b35dd55518f;
    *param_1 = *param_1 ^ 0xedbd9b35dd55518f;
  }
  return;
}


/* ELF VA 0x005977a4 | FUN_006977a4 */

void FUN_006977a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x65a3b67007d3bd81;
  local_40 = 0x78a1a43f5fb581a5;
  local_30 = 0xd582;
  if (((DAT_00983fb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983fb8), iVar2 != 0)) {
    FUN_00697884(&DAT_009847d4,&local_40);
    __cxa_atexit(FUN_00697924,&DAT_009847d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983fb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00597884 | FUN_00697884 */

void FUN_00697884(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00597924 | FUN_00697924 */

void FUN_00697924(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00597934 | FUN_00697934 */

void FUN_00697934(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd5;
    param_1[1] = param_1[1] ^ 0x1cdc31f65f3d5f1;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
  }
  return;
}


/* ELF VA 0x00597978 | FUN_00697978 */

void FUN_00697978(void)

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
  uStack_38 = 0xfb91366caefb;
  local_40 = 0xb5b6addd6d4993db;
  uStack_32 = 0xa2be;
  uStack_30 = 0xdb8e3466b5fb;
  if (((DAT_00983fd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983fd0), iVar2 != 0)) {
    FUN_00697a58(&DAT_009848f4,&local_40);
    __cxa_atexit(FUN_00697b18,&DAT_009848f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983fd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00597a58 | FUN_00697a58 */

void FUN_00697a58(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00697ac0 to 00797ac3 has its CatchHandler @ 00698378 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00697ac4 to 00797c4b has its CatchHandler @ 006974d4 */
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


/* ELF VA 0x00597b18 | FUN_00697b18 */

void FUN_00697b18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00597b28 | FUN_00697b28 */

void FUN_00697b28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xdb;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0xc7d3dbfd570fc78f;
    *param_1 = *param_1 ^ 0xc7d3dbfd570fc78f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x570fc78f;
  }
  return;
}


/* ELF VA 0x00597b88 | FUN_00697b88 */

void FUN_00697b88(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    puVar3 = (undefined8 *)*param_1;
    puVar4 = (undefined8 *)*puVar3;
    if (puVar4 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)puVar3[1];
      puVar1 = puVar4;
      if (puVar2 != puVar4) {
        do {
          puVar1 = puVar2 + -3;
          __ptr = (void *)*puVar1;
          if (__ptr != (void *)0x0) {
            puVar2[-2] = __ptr;
            free(__ptr);
          }
          puVar2 = puVar1;
        } while (puVar1 != puVar4);
        puVar1 = *(undefined8 **)*param_1;
      }
      puVar3[1] = puVar4;
      free(puVar1);
      return;
    }
  }
  return;
}


/* ELF VA 0x00597c20 | FUN_00697c20 */

void FUN_00697c20(void)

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
  uStack_38 = 0xb6cc13b94b4f;
                    /* try { // try from 00697c4c to 00797c4f has its CatchHandler @ 00698368 */
                    /* try { // try from 00697c50 to 00797cd7 has its CatchHandler @ 006974d4 */
  local_40 = 0xd2b3bc854ddf776b;
  uStack_32 = 0xc5ba;
  uStack_30 = 0xdbd619f64a4c;
  if (((DAT_00983fe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983fe8), iVar2 != 0)) {
    FUN_00697d00(&DAT_0098490b,&local_40);
    __cxa_atexit(FUN_00697dc0,&DAT_0098490b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983fe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00597d00 | FUN_00697d00 */

void FUN_00697d00(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00697d18 to 00797d2b has its CatchHandler @ 00698458 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00697d58 to 00797d5f has its CatchHandler @ 00698428 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00697d90 to 00797da3 has its CatchHandler @ 00698448 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x00597dc0 | FUN_00697dc0 */

void FUN_00697dc0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00597dd0 | FUN_00697dd0 */

void FUN_00697dd0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xa5;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xdb;
    param_1[1] = param_1[1] ^ 0xabdfdba57799233f;
    *param_1 = *param_1 ^ 0xabdfdba57799233f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7799233f;
  }
  return;
}


/* ELF VA 0x00597e34 | FUN_00697e34 */

undefined * FUN_00697e34(void)

{
  int iVar1;
  
                    /* try { // try from 00697e48 to 00797e4f has its CatchHandler @ 00698418 */
  if (((DAT_00983ff8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983ff8), iVar1 != 0)) {
    FUN_00697ed0();
                    /* try { // try from 00697e88 to 00797e8f has its CatchHandler @ 00698408 */
    FUN_00698078(&DAT_009848c8);
    DAT_00983ff0 = &DAT_009848c8;
    FUN_00850a04(&DAT_00983ff8);
    return DAT_00983ff0;
  }
  return DAT_00983ff0;
}


/* ELF VA 0x00597ed0 | FUN_00697ed0 */

void FUN_00697ed0(void)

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
  uStack_38 = 0x88731806b9;
                    /* try { // try from 00697f00 to 00797f13 has its CatchHandler @ 006983e8 */
  local_40 = 0xd66355cd3d3f3183;
  uStack_33 = 0xc43145;
  uStack_30 = 0xed6f091cbb;
                    /* try { // try from 00697f3c to 00797f43 has its CatchHandler @ 006983c8 */
  if (((DAT_00984000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984000), iVar2 != 0)) {
    FUN_00697fb0(&DAT_009848c8,&local_40);
    __cxa_atexit(FUN_00698068,&DAT_009848c8,&PTR_LOOP_008764b0);
                    /* try { // try from 00697f7c to 00797f87 has its CatchHandler @ 006983b8 */
    FUN_00850a04(&DAT_00984000);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00597fb0 | FUN_00697fb0 */

void FUN_00697fb0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00697ff0 to 00797ff7 has its CatchHandler @ 006983a8 */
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


/* ELF VA 0x00598068 | FUN_00698068 */

void FUN_00698068(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00598078 | FUN_00698078 */

void FUN_00698078(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xed;
                    /* try { // try from 006980bc to 007980c3 has its CatchHandler @ 00698398 */
    param_1[1] = param_1[1] ^ 0xa31121ed077965d7;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x77965d7;
  }
  return;
}


/* ELF VA 0x005980cc | FUN_006980cc */

void FUN_006980cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x92a87018e6635;
                    /* try { // try from 006980f8 to 007980fb has its CatchHandler @ 00698388 */
  local_40 = 0x4714268749bd5d15;
  uStack_31 = 0xfb7b244d;
  if (((DAT_00984018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984018), iVar2 != 0)) {
    FUN_00591158(&DAT_00984835,&local_40);
    __cxa_atexit(FUN_00591200,&DAT_00984835,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005981b0 | FUN_006981b0 */

void FUN_006981b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 006981c4 to 007981cb has its CatchHandler @ 00698358 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7c1c1cdddbb34fb7;
  local_40 = 0x76171a9187d57393;
  local_30 = 199;
  if (((DAT_00984030 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984030), iVar2 != 0)) {
    FUN_006982c4(&DAT_00984732,&local_40);
    __cxa_atexit(FUN_0069835c,&DAT_00984732,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984030);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00598290 | FUN_00698290 */

void FUN_00698290(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* try { // try from 006982a8 to 007982ab has its CatchHandler @ 00698348 */
                    /* try { // try from 006982ac to 00798487 has its CatchHandler @ 006974d4 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 199;
    param_1[1] = param_1[1] ^ 0xf7b7db1bd9327c7;
    *param_1 = *param_1 ^ 0xf7b7db1bd9327c7;
  }
  return;
}


/* ELF VA 0x005982c4 | FUN_006982c4 */

void FUN_006982c4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006982a8 with catch @ 00698348 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 006981c4 with catch @ 00698358 */
  return;
}


/* ELF VA 0x0059835c | FUN_0069835c */

void FUN_0069835c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* catch() { ... } // from try @ 00697c4c with catch @ 00698368 */
  return;
}


/* ELF VA 0x0059836c | FUN_0069836c */

void FUN_0069836c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
                    /* catch() { ... } // from try @ 00697ac0 with catch @ 00698378 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 006980f8 with catch @ 00698388 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3b4bf2;
                    /* catch() { ... } // from try @ 006980bc with catch @ 00698398 */
  local_50 = 0xb8653afb510d6fd3;
                    /* catch() { ... } // from try @ 00697ff0 with catch @ 006983a8 */
  uStack_3d = 0x4b5ef3a27820ab06;
  uStack_45 = 0xaf6e3ba904;
  uStack_40 = 0x2458a7;
                    /* catch() { ... } // from try @ 00697fb0 with catch @ 006983d8 */
                    /* catch() { ... } // from try @ 00697f00 with catch @ 006983e8 */
  if (((DAT_00984048 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984048), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00697ec0 with catch @ 006983f8 */
    FUN_0069844c(&DAT_009849d0,&local_50);
                    /* catch() { ... } // from try @ 00697e88 with catch @ 00698408 */
    __cxa_atexit(FUN_00698534,&DAT_009849d0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00697e48 with catch @ 00698418 */
    FUN_00850a04(&DAT_00984048);
  }
                    /* catch() { ... } // from try @ 00697f7c with catch @ 006983b8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00697f3c with catch @ 006983c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00697d90 with catch @ 00698448 */
  __stack_chk_fail();
}


/* ELF VA 0x0059844c | FUN_0069844c */

void FUN_0069844c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
                    /* catch() { ... } // from try @ 00697d18 with catch @ 00698458 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00698488 to 00798757 has its CatchHandler @ 00698488
                       catch() { ... } // from try @ 00698488 with catch @ 00698488
                       catch() { ... } // from try @ 0069875c with catch @ 00698488
                       catch() { ... } // from try @ 0069880c with catch @ 00698488
                       catch() { ... } // from try @ 006988c0 with catch @ 00698488
                       catch() { ... } // from try @ 00698978 with catch @ 00698488
                       catch() { ... } // from try @ 006990d8 with catch @ 00698488 */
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


/* ELF VA 0x00598534 | FUN_00698534 */

void FUN_00698534(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00598548 | FUN_00698548 */

void FUN_00698548(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x87;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x3b;
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x4b;
    param_1[2] = param_1[2] ^ 0xcb0b4fdb6b4b3b87;
  }
  return;
}


/* ELF VA 0x005985b0 | FUN_006985b0 */

void FUN_006985b0(void)

{
  return;
}


/* ELF VA 0x005985b8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005985c0 | FUN_006985c0 */

void FUN_006985c0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  *puVar1 = &PTR_FUN_00878438;
  puVar1[2] = uVar3;
  puVar1[1] = uVar2;
  puVar1[4] = uVar5;
  puVar1[3] = uVar4;
  return;
}


/* ELF VA 0x00598608 | FUN_00698608 */

void FUN_00698608(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_00878438;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


/* ELF VA 0x0059862c | FUN_0069862c */

void FUN_0069862c(void)

{
  return;
}


/* ELF VA 0x00598634 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0059863c | FUN_0069863c */

void FUN_0069863c(long param_1,long *param_2,ulong *param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long local_68;
  long lStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar7 = *param_3;
  if (uVar7 < 0x21) {
    lVar10 = *param_2;
    cVar2 = *(char *)(**(long **)(param_1 + 8) + lVar10);
    if (cVar2 != '\x01') {
      if (cVar2 != '\x02') {
        *(undefined1 *)(**(long **)(param_1 + 8) + lVar10) = 1;
        plVar9 = (long *)(**(long **)(param_1 + 0x10) + lVar10 * 0x18);
        plVar11 = (long *)*plVar9;
        plVar9 = (long *)plVar9[1];
        if (plVar11 != plVar9) {
          lVar1 = uVar7 + 1;
          do {
            lVar12 = *plVar11;
            plVar4 = *(long **)(*(long *)(param_1 + 0x18) + 0x20);
            local_68 = lVar1;
            lStack_60 = lVar12;
            if (plVar4 == (long *)0x0) {
                    /* try { // try from 0069875c to 00798807 has its CatchHandler @ 00698488 */
              if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00698804;
              FUN_0036da70();
LAB_00698770:
              uVar5 = FUN_0086ac5c(0x10);
              uVar6 = FUN_006988d4();
              FUN_008257ac(uVar5,uVar6);
              goto LAB_00698790;
            }
            (**(code **)(*plVar4 + 0x30))(plVar4,&lStack_60,&local_68);
            lVar8 = **(long **)(param_1 + 0x20);
            uVar7 = *(long *)(lVar8 + lVar10 * 8) + *(long *)(lVar8 + lVar12 * 8);
            *(ulong *)(lVar8 + lVar10 * 8) = uVar7;
            if (0x10000 < uVar7) goto LAB_00698770;
            plVar11 = plVar11 + 1;
          } while (plVar11 != plVar9);
        }
        *(undefined1 *)(**(long **)(param_1 + 8) + lVar10) = 2;
      }
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 00698758 to 0079875b has its CatchHandler @ 006991d4 */
        return;
      }
      goto LAB_00698804;
    }
  }
  uVar5 = FUN_0086ac5c(0x10);
  uVar6 = FUN_00698838();
  FUN_008257ac(uVar5,uVar6);
LAB_00698790:
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar5,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_00698804:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00598808 | FUN_00698808 */

long FUN_00698808(long param_1,long param_2)

{
                    /* try { // try from 0069880c to 007988bb has its CatchHandler @ 00698488 */
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN6Sborks8ChatFont12_GLOBAL__N_16FamilyERKNSt6__ndk16vectorIhNS2_9allocatorIhEEEEE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x00598828 | FUN_00698828 */

undefined ** FUN_00698828(void)

{
  return &PTR_PTR_008784a8;
}


/* ELF VA 0x00598838 | FUN_00698838 */

undefined * FUN_00698838(void)

{
  int iVar1;
  
  if (((DAT_00984058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984058), iVar1 != 0)) {
    FUN_00698970();
    FUN_00698b18(&DAT_009848de);
    DAT_00984050 = &DAT_009848de;
    FUN_00850a04(&DAT_00984058);
    return DAT_00984050;
  }
  return DAT_00984050;
}


/* ELF VA 0x005988d4 | FUN_006988d4 */

undefined * FUN_006988d4(void)

{
  int iVar1;
  
  if (((DAT_00984070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984070), iVar1 != 0)) {
    FUN_00698b6c();
    FUN_00698d10(&DAT_0098485d);
    DAT_00984068 = &DAT_0098485d;
    FUN_00850a04(&DAT_00984070);
    return DAT_00984068;
  }
  return DAT_00984068;
}


/* ELF VA 0x00598970 | FUN_00698970 */

void FUN_00698970(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 00698974 to 00798977 has its CatchHandler @ 006991a4 */
                    /* try { // try from 00698978 to 00798a6f has its CatchHandler @ 00698488 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb140c4f56;
  local_40 = 0xeeea735d47396977;
  uStack_33 = 0xeaaf64;
  uStack_30 = 0x7d150f444f;
  if (((DAT_00984060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984060), iVar2 != 0)) {
    FUN_00698a50(&DAT_009848de,&local_40);
    __cxa_atexit(FUN_00698b08,&DAT_009848de,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00598a50 | FUN_00698a50 */

void FUN_00698a50(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00698a70 to 00798a77 has its CatchHandler @ 00699284 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 00698ab0 to 00798ab7 has its CatchHandler @ 00699274 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00698ae8 to 00798afb has its CatchHandler @ 00699294 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x00598b08 | FUN_00698b08 */

void FUN_00698b08(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00598b18 | FUN_00698b18 */

void FUN_00698b18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
                    /* try { // try from 00698b30 to 00798b3b has its CatchHandler @ 00699264 */
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0x8d8f017d7d7f3d23;
    *param_1 = *param_1 ^ 0x8d8f017d7d7f3d23;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7d7f3d23;
  }
                    /* try { // try from 00698b68 to 00798b6f has its CatchHandler @ 00699254 */
  return;
}


/* ELF VA 0x00598b6c | FUN_00698b6c */

void FUN_00698b6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfeaf6409140c5253;
  local_40 = 0xe0e0625d47396977;
  local_30 = 0x7d1a474a;
  if (((DAT_00984078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984078), iVar2 != 0)) {
    FUN_00698c50(&DAT_0098485d,&local_40);
                    /* try { // try from 00698c04 to 00798c0b has its CatchHandler @ 00699244 */
    __cxa_atexit(FUN_00698d00,&DAT_0098485d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984078);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00598c50 | FUN_00698c50 */

void FUN_00698c50(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00698cac to 00798cb7 has its CatchHandler @ 00699234 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00698cf4 to 00798cfb has its CatchHandler @ 00699224 */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00598d00 | FUN_00698d00 */

void FUN_00698d00(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00598d10 | FUN_00698d10 */

void FUN_00698d10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 00698d34 to 00798d3b has its CatchHandler @ 00699214 */
    param_1[1] = param_1[1] ^ 0x8d8f017d7d7f3d23;
    *param_1 = *param_1 ^ 0x8d8f017d7d7f3d23;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7d7f3d23;
  }
  return;
}


/* ELF VA 0x00598d54 | FUN_00698d54 */

void FUN_00698d54(void)

{
  int iVar1;
  
  if (((DAT_00984090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984090), iVar1 != 0)) {
                    /* try { // try from 00698db4 to 00798dbb has its CatchHandler @ 006991f4 */
    DAT_00983ce4 = 0xc5c2d22e;
    DAT_00983ce8 = 0x1b3;
    __cxa_atexit(FUN_00698e1c,&DAT_00983ce4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984090);
    return;
  }
                    /* try { // try from 00698d74 to 00798d7b has its CatchHandler @ 00699204 */
  return;
}


/* ELF VA 0x00598ddc | FUN_00698ddc */

void FUN_00698ddc(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00698df4 to 00798dfb has its CatchHandler @ 006991e4 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb3;
    *param_1 = *param_1 ^ 0xb5a3bf4d;
  }
  return;
}


/* ELF VA 0x00598e1c | FUN_00698e1c */

void FUN_00698e1c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00598e2c | FUN_00698e2c */

void FUN_00698e2c(void)

{
  int iVar1;
  
  if (((DAT_009840a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009840a8), iVar1 != 0)) {
    DAT_0098458a = 1;
                    /* try { // try from 00698e98 to 00798e9b has its CatchHandler @ 00699194 */
    DAT_00984580 = 0xa8264e938fe5eb19;
    DAT_00984588 = 0xbf3d;
    __cxa_atexit(FUN_00357b40,&DAT_00984580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009840a8);
    return;
  }
  return;
}


/* ELF VA 0x00598eb8 | FUN_00698eb8 */

void FUN_00698eb8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6b2186887e571ffd;
  local_40 = 0x6e3e8acb21636bd9;
  local_30 = 0x3ffe;
  if (((DAT_009840c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009840c0), iVar2 != 0)) {
    FUN_0059b4b0(&DAT_009847e7,&local_40);
    __cxa_atexit(FUN_0059b550,&DAT_009847e7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009840c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00598f98 | FUN_00698f98 */

void FUN_00698f98(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7b0e58f179e2b311;
  local_40 = 0x6e0648b725cbc735;
  local_30 = 0x61;
  if (((DAT_009840d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009840d8), iVar2 != 0)) {
    FUN_006990b0(&DAT_00984744,&local_40);
    __cxa_atexit(FUN_00699148,&DAT_00984744,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009840d8);
                    /* try { // try from 00699048 to 0079904b has its CatchHandler @ 00699174 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00599078 | FUN_00699078 */

void FUN_00699078(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x61;
    param_1[1] = param_1[1] ^ 0xf6b2b971f8d9361;
    *param_1 = *param_1 ^ 0xf6b2b971f8d9361;
  }
  return;
}


/* ELF VA 0x005990b0 | FUN_006990b0 */

void FUN_006990b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 006990d4 to 007990d7 has its CatchHandler @ 00699164 */
                    /* try { // try from 006990d8 to 007992c3 has its CatchHandler @ 00698488 */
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


/* ELF VA 0x00599148 | FUN_00699148 */

void FUN_00699148(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00599158 | FUN_00699158 */

void FUN_00699158(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 006990d4 with catch @ 00699164 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00699048 with catch @ 00699174 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00698f6c with catch @ 00699184 */
  uStack_38 = 0x6da45bdcec827962;
  local_40 = 0x6dae5193b5ad4363;
  local_30 = 0x8f9b765a;
                    /* catch() { ... } // from try @ 00698e98 with catch @ 00699194 */
                    /* catch() { ... } // from try @ 00698758 with catch @ 006991d4 */
  if (((DAT_009840f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009840f0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00698df4 with catch @ 006991e4 */
    FUN_0069923c(&DAT_00984872,&local_40);
                    /* catch() { ... } // from try @ 00698db4 with catch @ 006991f4 */
    __cxa_atexit(FUN_006992ec,&DAT_00984872,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00698d74 with catch @ 00699204 */
    FUN_00850a04(&DAT_009840f0);
  }
                    /* catch() { ... } // from try @ 00698974 with catch @ 006991a4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 006988bc with catch @ 006991b4 */
                    /* catch() { ... } // from try @ 00698808 with catch @ 006991c4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059923c | FUN_0069923c */

void FUN_0069923c(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00698c04 with catch @ 00699244 */
  param_1[0x14] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00698b68 with catch @ 00699254 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00698b30 with catch @ 00699264 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00698ab0 with catch @ 00699274 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00698a70 with catch @ 00699284 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00698ae8 with catch @ 00699294 */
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


/* ELF VA 0x005992ec | FUN_006992ec */

void FUN_006992ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005992fc | FUN_006992fc */

void FUN_006992fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* catch() { ... } // from try @ 006993a0 with catch @ 00699314 */
    param_1[1] = param_1[1] ^ 0x4dc13fb38feb1737;
    *param_1 = *param_1 ^ 0x4dc13fb38feb1737;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8feb1737;
  }
  return;
}


/* ELF VA 0x00599340 | FUN_00699340 */

void FUN_00699340(void)

{
  int iVar1;
  
  if (((DAT_00984108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984108), iVar1 != 0)) {
                    /* try { // try from 00699390 to 0079939f has its CatchHandler @ 006993cc */
                    /* try { // try from 006993a0 to 007993f7 has its CatchHandler @ 00699314 */
    DAT_0098466c = 1;
    DAT_00984660 = 0x24dfeed9293d9b3b;
    DAT_00984668 = 0x1308bf1a;
    __cxa_atexit(FUN_00699414,&DAT_00984660,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00699390 with catch @ 006993cc */
    FUN_00850a04(&DAT_00984108);
    return;
  }
  return;
}


/* ELF VA 0x005993d0 | FUN_006993d0 */

void FUN_006993d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x4bad89f9137bcf6f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x137bcf6f;
  }
  return;
}


/* ELF VA 0x00599414 | FUN_00699414 */

void FUN_00699414(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00599424 | FUN_00699424 */

void FUN_00699424(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf30388c97ac91b4f;
  local_40 = 0xfa1a8c8725e36f6b;
  local_30 = 0x3f;
  if (((DAT_00984120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984120), iVar2 != 0)) {
    FUN_00699538(&DAT_00984756,&local_40);
    __cxa_atexit(FUN_006995d0,&DAT_00984756,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984120);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00599504 | FUN_00699504 */

void FUN_00699504(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x3f;
    param_1[1] = param_1[1] ^ 0x9b77efa71fa53b3f;
    *param_1 = *param_1 ^ 0x9b77efa71fa53b3f;
  }
  return;
}


/* ELF VA 0x00599538 | FUN_00699538 */

void FUN_00699538(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00699610 with catch @ 0069957c */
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


/* ELF VA 0x005995d0 | FUN_006995d0 */

void FUN_006995d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005995e0 | FUN_006995e0 */

void FUN_006995e0(void)

{
  int iVar1;
  
                    /* try { // try from 00699610 to 0079965f has its CatchHandler @ 0069957c */
  if (((DAT_00984138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984138), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00699600 with catch @ 00699634 */
    DAT_009846ae = 1;
    DAT_009846a0 = 0x4c58bc958f95c12f;
    DAT_009846a8 = 0xc1bdf016;
    DAT_009846ac = 0xcfc6;
    __cxa_atexit(FUN_006996d8,&DAT_009846a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984138);
    return;
  }
                    /* try { // try from 00699600 to 0079960f has its CatchHandler @ 00699634 */
  return;
}


/* ELF VA 0x00599678 | FUN_00699678 */

void FUN_00699678(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xcf;
    *param_1 = *param_1 ^ 0x2b3dcfb5b5d3957b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb5d3957b;
  }
  return;
}


/* ELF VA 0x005996d8 | FUN_006996d8 */

void FUN_006996d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005996e8 | FUN_006996e8 */

void FUN_006996e8(void)

{
  int iVar1;
  
  if (((DAT_00984150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984150), iVar1 != 0)) {
    DAT_009846be = 1;
    DAT_009846b0 = 0xf6e8cac103c105b7;
    DAT_009846b8 = 0x4de9348e;
    DAT_009846bc = 0xb992;
    __cxa_atexit(FUN_006997e0,&DAT_009846b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984150);
    return;
  }
  return;
}


/* ELF VA 0x00599780 | FUN_00699780 */

void FUN_00699780(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb9;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe1;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x398751e3;
  }
  return;
}


/* ELF VA 0x005997e0 | FUN_006997e0 */

void FUN_006997e0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005997f0 | FUN_006997f0 */

void FUN_006997f0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf9c4e9c1b7be70;
  local_40 = 0xf4eed8e98f9f8f49;
  uStack_31 = 0xd9a978f7;
  if (((DAT_00984168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984168), iVar2 != 0)) {
    FUN_006998d4(&DAT_00984849,&local_40);
    __cxa_atexit(FUN_0069997c,&DAT_00984849,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984168);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005998d4 | FUN_006998d4 */

void FUN_006998d4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00699984 with catch @ 006998f4 */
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
                    /* try { // try from 00699974 to 00799983 has its CatchHandler @ 006999a8 */
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0059997c | FUN_0069997c */

void FUN_0069997c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00699984 to 007999d3 has its CatchHandler @ 006998f4 */
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0059998c | FUN_0069998c */

void FUN_0069998c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* catch() { ... } // from try @ 00699974 with catch @ 006999a8 */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x1d;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xdb;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0x938babc9b5d9db1d;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
  }
  return;
}


/* ELF VA 0x005999e4 | FUN_006999e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006999e4(void)

{
  int iVar1;
  
  if (((DAT_00984180 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984180), iVar1 != 0)) {
    uRam0000000000984708 = 0x15faf30883fc107;
    _DAT_00984700 = 0x1033b871df59fd23;
    __cxa_atexit(FUN_00699ad0,&DAT_00984700,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984180);
    return;
  }
  return;
}


/* ELF VA 0x00599a60 | FUN_00699a60 */

void FUN_00699a60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x51;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x5f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xdf;
    *param_1 = *param_1 ^ 0x695fdf51e51fa977;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe51fa977;
  }
  return;
}


/* ELF VA 0x00599ad0 | FUN_00699ad0 */

void FUN_00699ad0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00599ae0 | FUN_00699ae0 */

void FUN_00699ae0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00699b80 with catch @ 00699af0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x113abb3f8c3fc107;
  local_40 = 0x1033b871df59fd23;
  local_30 = 0x77;
  if (((DAT_00984198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984198), iVar2 != 0)) {
    FUN_00699bf4(&DAT_00984768,&local_40);
                    /* try { // try from 00699b70 to 00799b7f has its CatchHandler @ 00699ba4 */
                    /* try { // try from 00699b80 to 00799bcf has its CatchHandler @ 00699af0 */
    __cxa_atexit(FUN_00699c8c,&DAT_00984768,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984198);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00599bc0 | FUN_00699bc0 */

void FUN_00699bc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x77;
    param_1[1] = param_1[1] ^ 0x695fdf51e51fa977;
    *param_1 = *param_1 ^ 0x695fdf51e51fa977;
  }
  return;
}


/* ELF VA 0x00599bf4 | FUN_00699bf4 */

void FUN_00699bf4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00599c8c | FUN_00699c8c */

void FUN_00699c8c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00599c9c | FUN_00699c9c */

void FUN_00699c9c(void)

{
  int iVar1;
  
  if (((DAT_009841b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009841b0), iVar1 != 0)) {
    DAT_0098467c = 1;
    DAT_00984670 = 0xc2118a1d4f0fe321;
    DAT_00984678 = 0x753ac700;
    __cxa_atexit(FUN_00699d70,&DAT_00984670,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009841b0);
    return;
  }
  return;
}


/* ELF VA 0x00599d2c | FUN_00699d2c */

void FUN_00699d2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xad63ed3d7549b775;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7549b775;
  }
  return;
}


/* ELF VA 0x00599d70 | FUN_00699d70 */

void FUN_00699d70(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00599d80 | FUN_00699d80 */

void FUN_00699d80(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00699dac to 00799dbb has its CatchHandler @ 00699de0 */
  uStack_38 = 0xf87d029142d1b12;
  local_40 = 0x885ce65494b3f33;
  local_30 = 0x67;
                    /* try { // try from 00699dbc to 00799e0b has its CatchHandler @ 00699d2c */
  if (((DAT_009841c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009841c8), iVar2 != 0)) {
    FUN_00699e98(&DAT_0098477a,&local_40);
    __cxa_atexit(FUN_00699f30,&DAT_0098477a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009841c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00699dac with catch @ 00699de0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00599e60 | FUN_00699e60 */

void FUN_00699e60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x67;
    param_1[1] = param_1[1] ^ 0x67f7a945730d6b67;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
  }
  return;
}


/* ELF VA 0x00599e98 | FUN_00699e98 */

void FUN_00699e98(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00599f30 | FUN_00699f30 */

void FUN_00699f30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00599f40 | FUN_00699f40 */

void FUN_00699f40(void)

{
  int iVar1;
  
  if (((DAT_009841e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009841e0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0069a01c with catch @ 00699f8c */
    DAT_00984610 = 0x86d24eb59f0d7937;
    DAT_00984618 = 0x14b1d13;
    __cxa_atexit(FUN_0069a020,&DAT_00984610,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009841e0);
    return;
  }
  return;
}


/* ELF VA 0x00599fc8 | FUN_00699fc8 */

void FUN_00699fc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
                    /* try { // try from 0069a00c to 0079a01b has its CatchHandler @ 0069a040 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2d;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x4b;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
  }
                    /* try { // try from 0069a01c to 0079a06b has its CatchHandler @ 00699f8c */
  return;
}


/* ELF VA 0x0059a020 | FUN_0069a020 */

void FUN_0069a020(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059a030 | FUN_0069a030 */

void FUN_0069a030(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0069a00c with catch @ 0069a040 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8fcf54f9c26b1d13;
  local_40 = 0x86d24eb59f0d7937;
  local_30 = 99;
  if (((DAT_009841f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009841f8), iVar2 != 0)) {
    FUN_0069a148(&DAT_0098478c,&local_40);
    __cxa_atexit(FUN_0069a1e0,&DAT_0098478c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009841f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059a110 | FUN_0069a110 */

void FUN_0069a110(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 99;
    param_1[1] = param_1[1] ^ 0xe7bf2d95a54b2d63;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
  }
  return;
}


/* ELF VA 0x0059a148 | FUN_0069a148 */

void FUN_0069a148(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0059a1e0 | FUN_0069a1e0 */

void FUN_0069a1e0(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0069a278 with catch @ 0069a1e4 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0059a1f0 | FUN_0069a1f0 */

void FUN_0069a1f0(void)

{
  int iVar1;
  
  if (((DAT_00984210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984210), iVar1 != 0)) {
    DAT_00984620 = 0x28809e1fb3c77bf1;
    DAT_00984628 = 0x18119d5;
    __cxa_atexit(FUN_00390870,&DAT_00984620,&PTR_LOOP_008764b0);
                    /* try { // try from 0069a268 to 0079a277 has its CatchHandler @ 0069a29c */
    FUN_00850a04(&DAT_00984210);
    return;
  }
  return;
}


/* ELF VA 0x0059a278 | FUN_0069a278 */

void FUN_0069a278(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0069a268 with catch @ 0069a29c */
  uStack_38 = 0x3d8a935ae5a119d5;
  local_40 = 0x28809e1fb3c77bf1;
  local_30 = 0x2fcd;
  if (((DAT_00984228 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984228), iVar2 != 0)) {
    FUN_0069a358(&DAT_009847fa,&local_40);
    __cxa_atexit(FUN_0069a3f8,&DAT_009847fa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984228);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059a358 | FUN_0069a358 */

void FUN_0069a358(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0069a45c with catch @ 0069a3cc */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x0059a3f8 | FUN_0069a3f8 */

void FUN_0069a3f8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0059a408 | FUN_0069a408 */

void FUN_0069a408(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa5;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x2f;
    param_1[1] = param_1[1] ^ 0x49edfd3f89812fa5;
    *param_1 = *param_1 ^ 0x49edfd3f89812fa5;
  }
                    /* try { // try from 0069a44c to 0079a45b has its CatchHandler @ 0069a480 */
  return;
}


/* ELF VA 0x0059a450 | FUN_0069a450 */

void FUN_0069a450(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 0069a45c to 0079a4ab has its CatchHandler @ 0069a3cc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0069a44c with catch @ 0069a480 */
  uStack_38 = 0x219d8453eea119d5;
  local_40 = 0x28809e1fb3c77bf1;
  local_30 = 0xa5;
  if (((DAT_00984240 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984240), iVar2 != 0)) {
    FUN_0069a568(&DAT_0098479e,&local_40);
    __cxa_atexit(FUN_0069a600,&DAT_0098479e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984240);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059a530 | FUN_0069a530 */

void FUN_0069a530(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa5;
    param_1[1] = param_1[1] ^ 0x49edfd3f89812fa5;
    *param_1 = *param_1 ^ 0x49edfd3f89812fa5;
  }
  return;
}


/* ELF VA 0x0059a568 | FUN_0069a568 */

void FUN_0069a568(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0069a62c with catch @ 0069a59c */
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


/* ELF VA 0x0059a600 | FUN_0069a600 */

void FUN_0069a600(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0059a610 | FUN_0069a610 */

void FUN_0069a610(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* try { // try from 0069a61c to 0079a62b has its CatchHandler @ 0069a650 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0069a62c to 0079a67b has its CatchHandler @ 0069a59c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x943deafbdf2;
  local_50 = 0xb6f108118b9999d3;
  uStack_3a = 0x7d41d0b2aea7a0fb;
  uStack_42 = 0xa1fa;
  uStack_40 = 0x1252d8b198a7;
                    /* catch() { ... } // from try @ 0069a61c with catch @ 0069a650 */
  if (((DAT_00984258 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984258), iVar2 != 0)) {
    FUN_0069a6f0(&DAT_00984a0b,&local_50);
    __cxa_atexit(FUN_0069a7f0,&DAT_00984a0b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984258);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059a6f0 | FUN_0069a6f0 */

void FUN_0069a6f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0059a7f0 | FUN_0069a7f0 */

void FUN_0069a7f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0059a804 | FUN_0069a804 */

void FUN_0069a804(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xc59f7d31b1dfcd87;
    *param_1 = *param_1 ^ 0xc59f7d31b1dfcd87;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x31;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x7d;
    param_1[2] = param_1[2] ^ 0xc59f7d31b1dfcd87;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb1dfcd87;
  }
  return;
}


/* ELF VA 0x0059a87c | FUN_0069a87c */

void FUN_0069a87c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6ad3be0d51368964;
  local_40 = 0x33d0b70d1f11b553;
  local_30 = 0x25248977;
  if (((DAT_00984270 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984270), iVar2 != 0)) {
    FUN_0069a960(&DAT_00984887,&local_40);
    __cxa_atexit(FUN_0069aa10,&DAT_00984887,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984270);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059a960 | FUN_0069a960 */

void FUN_0069a960(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0069a9c8 to 0079a9d7 has its CatchHandler @ 0069aa04 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0069a9d8 to 0079aa2f has its CatchHandler @ 0069a940 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0069a9c8 with catch @ 0069aa04 */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x0059aa10 | FUN_0069aa10 */

void FUN_0069aa10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0059aa20 | FUN_0069aa20 */

void FUN_0069aa20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x13bfd92d2557e107;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x0059aa64 | FUN_0069aa64 */

void FUN_0069aa64(void)

{
  int iVar1;
  
  if (((DAT_00984288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984288), iVar1 != 0)) {
    DAT_00983cec = 0x566e4c9b;
    DAT_00983cf0 = 0x113;
    __cxa_atexit(FUN_00359038,&DAT_00983cec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984288);
    return;
  }
  return;
}


/* ELF VA 0x0059aaec | FUN_0069aaec */

void FUN_0069aaec(void)

{
  int iVar1;
  
  if (((DAT_009842a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009842a0), iVar1 != 0)) {
    DAT_0098459a = 1;
    DAT_00984590 = 0x9836e133094579a1;
    DAT_00984598 = 0x2d90;
    __cxa_atexit(FUN_0069abc0,&DAT_00984590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009842a0);
    return;
  }
  return;
}


/* ELF VA 0x0059ab78 | FUN_0069ab78 */

void FUN_0069ab78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2d;
    *param_1 = *param_1 ^ 0xf5578f1333032df5;
  }
  return;
}


/* ELF VA 0x0059abc0 | FUN_0069abc0 */

void FUN_0069abc0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059abd0 | FUN_0069abd0 */

void FUN_0069abd0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x740d999e843bfbb6;
  local_40 = 0x6a0899cbd11f8f87;
  local_30 = 0xd3;
  if (((DAT_009842b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009842b8), iVar2 != 0)) {
    FUN_0069ace8(&DAT_009847b0,&local_40);
                    /* catch() { ... } // from try @ 0069acfc with catch @ 0069ac60 */
    __cxa_atexit(FUN_0069ad80,&DAT_009847b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009842b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059acb0 | FUN_0069acb0 */

void FUN_0069acb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x769f7ebeb59dbd3;
    *param_1 = *param_1 ^ 0x769f7ebeb59dbd3;
  }
  return;
}


/* ELF VA 0x0059ace8 | FUN_0069ace8 */

void FUN_0069ace8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0069acec to 0079acfb has its CatchHandler @ 0069ad28 */
  param_1[0x11] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0069acfc to 0079ad53 has its CatchHandler @ 0069ac60 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0069acec with catch @ 0069ad28 */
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


/* ELF VA 0x0059ad80 | FUN_0069ad80 */

void FUN_0069ad80(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0059ad90 | FUN_0069ad90 */

void FUN_0069ad90(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb4ebbc356792fb96;
  local_40 = 0xbee4bb6729a78fa7;
  local_30 = 0xf3;
  if (((DAT_009842d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009842d0), iVar2 != 0)) {
    FUN_0069aea4(&DAT_009847c2,&local_40);
    __cxa_atexit(FUN_0069af3c,&DAT_009847c2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009842d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059ae70 | FUN_0069ae70 */

void FUN_0069ae70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf3;
    param_1[1] = param_1[1] ^ 0xd385d54713e1dbf3;
    *param_1 = *param_1 ^ 0xd385d54713e1dbf3;
  }
  return;
}


/* ELF VA 0x0059aea4 | FUN_0069aea4 */

void FUN_0069aea4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0059af3c | FUN_0069af3c */

void FUN_0069af3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0059af4c | FUN_0069af4c */

void FUN_0069af4c(void)

{
  int iVar1;
  
  if (((DAT_009842f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009842f0), iVar1 != 0)) {
    DAT_009842e8 = 0x13def7011beffb2;
    __cxa_atexit(FUN_0039a6e4,&DAT_009842e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009842f0);
    return;
  }
  return;
}


/* ELF VA 0x0059afcc | FUN_0069afcc */

void FUN_0069afcc(void)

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
  uStack_58 = 0xa27035e7f5c70649;
  local_60 = 0xa342347790956a21;
  uStack_48 = 0xa3443477aa946b21;
  uStack_50 = 0xcb15c5d8f4c40673;
                    /* catch() { ... } // from try @ 0069b0a4 with catch @ 0069b008 */
  uStack_38 = 0x537535e5f5c70670;
  local_40 = 0xa27c35e2f5f90744;
  local_30 = 0x250383a5;
  if (((DAT_00984308 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984308), iVar2 != 0)) {
    FUN_0069b0b8(&DAT_00984c00,&local_60);
    __cxa_atexit(FUN_0069b268,&DAT_00984c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984308);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059b0b8 | FUN_0069b0b8 */

void FUN_0069b0b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0069b094 with catch @ 0069b0d0 */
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
  return;
}


/* ELF VA 0x0059b268 | FUN_0069b268 */

void FUN_0069b268(undefined8 *param_1)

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


/* ELF VA 0x0059b280 | FUN_0069b280 */

void FUN_0069b280(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0069b280(param_1,*param_2);
    FUN_0069b280(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x0059b2dc | FUN_0069b2dc */

void FUN_0069b2dc(void)

{
  int iVar1;
  
  if (((DAT_00984320 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984320), iVar1 != 0)) {
    DAT_00984680 = 0x265cdd3e0a5730b8;
    DAT_00984688 = 0x764f3ebb;
    DAT_0098468c = 0x171;
    __cxa_atexit(FUN_003bd41c,&DAT_00984680,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984320);
    return;
  }
  return;
}

