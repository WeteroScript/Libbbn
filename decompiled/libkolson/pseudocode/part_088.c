/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x007529d0 | FUN_008529d0 */

void FUN_008529d0(long param_1)

{
  undefined8 *puVar1;
  undefined8 *__ptr;
  undefined8 *puVar2;
  
                    /* try { // try from 008529d8 to 00952a07 has its CatchHandler @ 0085377c */
  puVar1 = (undefined8 *)(param_1 + 0x330);
  __ptr = *(undefined8 **)(param_1 + 0x1330);
  while (__ptr != (undefined8 *)0x0) {
    while( true ) {
      puVar2 = (undefined8 *)*__ptr;
      *(undefined8 **)(param_1 + 0x1330) = puVar2;
      if (__ptr != puVar1) break;
      __ptr = puVar2;
      if (puVar2 == (undefined8 *)0x0) goto LAB_00852a18;
    }
    free(__ptr);
    __ptr = *(undefined8 **)(param_1 + 0x1330);
  }
LAB_00852a18:
                    /* try { // try from 00852a18 to 00952a1f has its CatchHandler @ 00853750 */
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
                    /* try { // try from 00852a24 to 00952a2f has its CatchHandler @ 0085377c */
  *(undefined8 **)(param_1 + 0x1330) = puVar1;
  if (*(void **)(param_1 + 0x2d0) != (void *)(param_1 + 0x2e8)) {
    free(*(void **)(param_1 + 0x2d0));
  }
                    /* try { // try from 00852a38 to 00952a3f has its CatchHandler @ 008536a0 */
                    /* try { // try from 00852a40 to 00952a4f has its CatchHandler @ 00853728 */
  if (*(void **)(param_1 + 0x298) != (void *)(param_1 + 0x2b0)) {
    free(*(void **)(param_1 + 0x298));
  }
  if (*(void **)(param_1 + 0x240) != (void *)(param_1 + 600)) {
    free(*(void **)(param_1 + 0x240));
  }
  if (*(void **)(param_1 + 0x128) != (void *)(param_1 + 0x140)) {
    free(*(void **)(param_1 + 0x128));
  }
  if (*(void **)(param_1 + 0x10) != (void *)(param_1 + 0x28)) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


/* ELF VA 0x00752aa0 | FUN_00852aa0 */

undefined8 FUN_00852aa0(long *param_1,void *param_2,size_t param_3)

{
  void *__s1;
  int iVar1;
  
                    /* try { // try from 00852ab4 to 00952ac3 has its CatchHandler @ 0085370c */
  __s1 = (void *)*param_1;
  if ((ulong)(param_1[1] - (long)__s1) < param_3) {
    return 0;
  }
  iVar1 = memcmp(__s1,param_2,param_3);
  if (iVar1 != 0) {
    return 0;
  }
  *param_1 = (long)__s1 + param_3;
                    /* try { // try from 00852b20 to 00952b2b has its CatchHandler @ 008536f4 */
  return 1;
}


/* ELF VA 0x00752b28 | FUN_00852b28 */

undefined8 * FUN_00852b28(long *param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  long extraout_x1;
  long lVar16;
  byte *pbVar17;
  long lVar18;
  char *pcVar19;
  byte *pbVar20;
  char *pcVar21;
  undefined8 *puVar22;
  long *plVar23;
  long lVar24;
  long *plVar25;
  ulong uVar26;
  ulong uVar27;
  void *pvVar28;
  size_t sVar29;
  undefined1 auVar30 [16];
  long local_150;
  long local_148;
  undefined1 local_140 [16];
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined1 local_118 [8];
  ulong local_110;
  char local_108;
  undefined1 auStack_100 [160];
  
                    /* try { // try from 00852b2c to 00952b43 has its CatchHandler @ 008536f0 */
                    /* try { // try from 00852b58 to 00952b5f has its CatchHandler @ 00853684 */
  FUN_00854ac4(auStack_100,param_1);
  auVar7._8_8_ = local_140._8_8_;
  auVar7._0_8_ = local_140._0_8_;
  auVar30._8_8_ = local_140._8_8_;
  auVar30._0_8_ = local_140._0_8_;
  pcVar21 = (char *)*param_1;
  pcVar19 = (char *)param_1[1];
  if (pcVar19 == pcVar21) {
LAB_00852bf0:
    local_120 = (local_120 >> 0x10 & 0xffff) << 0x10;
    local_110 = param_1[0x5b] - param_1[0x5a] >> 3;
    local_118[0] = 0;
                    /* try { // try from 00852c10 to 00952c1b has its CatchHandler @ 00853558 */
    local_108 = '\0';
    puVar13 = (undefined8 *)FUN_00854c78(param_1,&local_120);
    auVar30._8_8_ = local_140._8_8_;
    auVar30._0_8_ = local_140._0_8_;
    auVar4._8_8_ = local_140._8_8_;
    auVar4._0_8_ = local_140._0_8_;
    local_128 = puVar13;
    if (puVar13 == (undefined8 *)0x0) goto LAB_00853498;
    lVar16 = param_1[0x5a];
    uVar12 = param_1[0x5b] - lVar16 >> 3;
    if (local_110 < uVar12) {
                    /* try { // try from 00852c4c to 00952c57 has its CatchHandler @ 00853540 */
      puVar22 = (undefined8 *)param_1[0x53];
      if ((puVar22 != (undefined8 *)param_1[0x54]) &&
         (plVar25 = (long *)*puVar22, plVar25 != (long *)0x0)) {
        plVar23 = (long *)(lVar16 + local_110 * 8);
        lVar18 = *plVar25;
        lVar24 = *plVar23;
        uVar26 = *(ulong *)(lVar24 + 0x10);
        uVar27 = local_110;
        if (uVar26 < (ulong)(plVar25[1] - lVar18 >> 3)) {
          do {
            uVar27 = uVar27 + 1;
                    /* try { // try from 00852c88 to 00952c93 has its CatchHandler @ 0085352c */
            *(undefined8 *)(lVar24 + 0x18) = *(undefined8 *)(lVar18 + uVar26 * 8);
            if (uVar12 == uVar27) goto LAB_00852d90;
            plVar25 = (long *)*puVar22;
            if (plVar25 == (long *)0x0) break;
            lVar24 = *(long *)(lVar16 + uVar27 * 8);
            lVar18 = *plVar25;
            uVar26 = *(ulong *)(lVar24 + 0x10);
          } while (uVar26 < (ulong)(plVar25[1] - lVar18 >> 3));
          if (uVar12 <= uVar27) goto LAB_00852d94;
        }
      }
    }
    else {
      if (uVar12 < local_110) {
                    /* catch() { ... } // from try @ 00852cc4 with catch @ 00853504 */
                    /* catch() { ... } // from try @ 00852d04 with catch @ 00853518 */
                    /* WARNING: Subroutine does not return */
        FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x88,
                     "shrinkToSize() can\'t expand!");
      }
      plVar23 = (long *)(lVar16 + local_110 * 8);
LAB_00852d90:
      param_1[0x5b] = (long)plVar23;
LAB_00852d94:
      pbVar17 = (byte *)*param_1;
      pbVar20 = (byte *)param_1[1];
      local_140 = auVar4;
                    /* try { // try from 00852da0 to 00952dab has its CatchHandler @ 0085361c */
      if ((pbVar20 == pbVar17) ||
         ((local_140 = auVar30, *pbVar17 - 0x2e < 0x32 &&
          ((1L << ((ulong)(*pbVar17 - 0x2e) & 0x3f) & 0x2000000800001U) != 0)))) goto LAB_00853498;
      local_130 = 0;
      if (((ulong)((long)pbVar20 - (long)pbVar17) < 0xd) ||
         (*(long *)pbVar17 != 0x6c62616e65396155 || *(long *)(pbVar17 + 5) != 0x4966695f656c6261)) {
        uVar12 = local_120;
joined_r0x008534f8:
        local_148 = 0;
        bVar10 = (char)local_120 == '\0';
        local_120 = uVar12;
        if (bVar10) {
          local_148 = 0;
          local_120._1_1_ = (char)(uVar12 >> 8);
                    /* try { // try from 00852e1c to 00952e23 has its CatchHandler @ 00853688 */
          bVar10 = local_120._1_1_ != '\0';
          if (bVar10) {
                    /* try { // try from 00852e24 to 00952e47 has its CatchHandler @ 0085263c */
            local_148 = FUN_00853740(param_1);
            auVar30 = local_140;
            if (local_148 == 0) goto LAB_00853494;
          }
        }
        pcVar21 = (char *)*param_1;
        pcVar19 = (char *)param_1[1];
        local_140._0_8_ = 0;
        local_140._8_8_ = 0;
        auVar30 = ZEXT816(0);
                    /* try { // try from 00852e48 to 00952e5b has its CatchHandler @ 008535fc */
        if ((pcVar21 == pcVar19) || (*pcVar21 != 'v')) {
          plVar23 = param_1 + 5;
                    /* try { // try from 00853138 to 00953143 has its CatchHandler @ 008534dc */
          lVar16 = param_1[3] - param_1[2] >> 3;
          do {
            puVar22 = (undefined8 *)FUN_00853740(param_1);
            auVar30._8_8_ = local_140._8_8_;
            auVar30._0_8_ = local_140._0_8_;
            if (puVar22 == (undefined8 *)0x0) goto LAB_00853494;
            plVar25 = (long *)param_1[3];
            puVar13 = puVar22;
            if ((local_108 != '\0') && (lVar16 == (long)plVar25 - param_1[2] >> 3)) {
              pvVar28 = (void *)param_1[0x266];
                    /* try { // try from 00853174 to 0095317b has its CatchHandler @ 0085369c */
              lVar18 = *(long *)((long)pvVar28 + 8);
              puVar14 = pvVar28;
              if (lVar18 - 0xfd0U < 0xfffffffffffff010) {
                puVar14 = malloc(0x1000);
                if (puVar14 == (void *)0x0) goto LAB_00853520;
                    /* try { // try from 00853190 to 0095319b has its CatchHandler @ 008534c8 */
                lVar18 = 0;
                *puVar14 = pvVar28;
                puVar14[1] = 0;
                param_1[0x266] = (long)puVar14;
              }
              *(long *)((long)puVar14 + 8) = lVar18 + 0x20;
              puVar13 = (undefined8 *)((long)puVar14 + lVar18 + 0x10);
              *puVar13 = &PTR_FUN_0087d6e0;
              *(undefined1 *)((long)puVar14 + lVar18 + 0x18) = 0x57;
                    /* try { // try from 008531c8 to 009531d3 has its CatchHandler @ 008534b4 */
              *(undefined8 **)((long)puVar14 + lVar18 + 0x20) = puVar22;
              *(ushort *)((long)puVar14 + lVar18 + 0x19) =
                   *(ushort *)((long)puVar14 + lVar18 + 0x19) & 0xf000 | 0x540;
              plVar25 = (long *)param_1[3];
            }
            if (plVar25 == (long *)param_1[4]) {
              plVar15 = (long *)param_1[2];
              sVar29 = (long)plVar25 - (long)plVar15;
              if (plVar15 == plVar23) {
                pvVar28 = malloc(sVar29 * 2);
                if (pvVar28 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if (plVar25 != plVar23) {
                  memcpy(pvVar28,plVar23,sVar29);
                }
                param_1[2] = (long)pvVar28;
              }
              else {
                pvVar28 = realloc(plVar15,sVar29 * 2);
                    /* try { // try from 00853200 to 0095320b has its CatchHandler @ 008534a4 */
                param_1[2] = (long)pvVar28;
                if (pvVar28 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
              }
              plVar25 = (long *)((long)pvVar28 + sVar29);
              param_1[3] = (long)plVar25;
              param_1[4] = (long)((long)pvVar28 + ((long)sVar29 >> 2) * 8);
            }
                    /* try { // try from 00853248 to 00953253 has its CatchHandler @ 0085348c */
            param_1[3] = (long)(plVar25 + 1);
            *plVar25 = (long)puVar13;
          } while (((byte *)param_1[1] != (byte *)*param_1) &&
                  ((uVar11 = *(byte *)*param_1 - 0x2e, 0x31 < uVar11 ||
                   ((1L << ((ulong)uVar11 & 0x3f) & 0x2000800800001U) == 0))));
                    /* try { // try from 00853284 to 0095328f has its CatchHandler @ 00853470 */
          auVar30 = FUN_008558a8(param_1,lVar16);
          pcVar21 = (char *)*param_1;
          pcVar19 = (char *)param_1[1];
        }
        else {
          pcVar21 = pcVar21 + 1;
          *param_1 = (long)pcVar21;
        }
        local_150 = 0;
        local_140 = auVar30;
        if ((pcVar21 != pcVar19) && (*pcVar21 == 'Q')) {
          uVar3 = *(undefined1 *)((long)param_1 + 0x30a);
          *param_1 = (long)(pcVar21 + 1);
          *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 008532bc to 009532c7 has its CatchHandler @ 00853454 */
          local_150 = FUN_0085898c(param_1);
          *(undefined1 *)((long)param_1 + 0x30a) = uVar3;
          auVar30 = local_140;
          if (local_150 == 0) goto LAB_00853494;
        }
                    /* try { // try from 008532f0 to 009532fb has its CatchHandler @ 00853438 */
        puVar13 = (undefined8 *)
                  FUN_00855a04(param_1,&local_148,&local_128,local_140,&local_130,&local_150,
                               (ulong)&local_120 | 4,local_118);
        goto LAB_00853498;
      }
      lVar16 = param_1[2];
      lVar18 = param_1[3];
      pbVar17 = pbVar17 + 0xd;
      plVar23 = param_1 + 5;
      *param_1 = (long)pbVar17;
                    /* try { // try from 008533ec to 009533f3 has its CatchHandler @ 00853570 */
      while( true ) {
                    /* catch() { ... } // from try @ 00853344 with catch @ 00853424 */
        if ((pbVar17 != pbVar20) && (*pbVar17 == 0x45)) {
                    /* catch() { ... } // from try @ 00853190 with catch @ 008534c8 */
          *param_1 = (long)(pbVar17 + 1);
          local_140 = FUN_008558a8(param_1,lVar18 - lVar16 >> 3);
                    /* catch() { ... } // from try @ 00853138 with catch @ 008534dc */
          local_130 = FUN_00855808(param_1,local_140);
                    /* catch() { ... } // from try @ 008530f0 with catch @ 008534f0 */
          uVar12 = local_120;
          goto joined_r0x008534f8;
        }
                    /* catch() { ... } // from try @ 008532f0 with catch @ 00853438 */
        lVar24 = FUN_008553bc(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (lVar24 == 0) break;
        plVar25 = (long *)param_1[3];
        if (plVar25 == (long *)param_1[4]) {
          plVar15 = (long *)param_1[2];
                    /* catch() { ... } // from try @ 008532bc with catch @ 00853454 */
          sVar29 = (long)plVar25 - (long)plVar15;
          if (plVar15 == plVar23) {
            pvVar28 = malloc(sVar29 * 2);
            if (pvVar28 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00852c88 with catch @ 0085352c */
              abort();
            }
                    /* catch() { ... } // from try @ 00853284 with catch @ 00853470 */
            if (plVar25 != plVar23) {
              memcpy(pvVar28,plVar23,sVar29);
            }
                    /* catch() { ... } // from try @ 00853248 with catch @ 0085348c */
            param_1[2] = (long)pvVar28;
          }
          else {
            pvVar28 = realloc(plVar15,sVar29 * 2);
                    /* catch() { ... } // from try @ 008533b8 with catch @ 008533f4
                       try { // try from 008533f4 to 00953863 has its CatchHandler @ 0085263c */
            param_1[2] = (long)pvVar28;
            if (pvVar28 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar25 = (long *)((long)pvVar28 + sVar29);
          param_1[3] = (long)plVar25;
          param_1[4] = (long)((long)pvVar28 + ((long)sVar29 >> 2) * 8);
        }
                    /* catch() { ... } // from try @ 00853380 with catch @ 00853410 */
        param_1[3] = (long)(plVar25 + 1);
        *plVar25 = lVar24;
        pbVar17 = (byte *)*param_1;
        pbVar20 = (byte *)param_1[1];
      }
    }
  }
  else if (*pcVar21 == 'G') {
    if (1 < (ulong)((long)pcVar19 - (long)pcVar21)) {
      cVar2 = pcVar21[1];
      if (cVar2 == 'I') {
        local_120 = 0;
        *param_1 = (long)(pcVar21 + 2);
        uVar11 = FUN_00856610(param_1,&local_120);
        uVar12 = local_120;
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
                    /* try { // try from 00852fb8 to 00952fc3 has its CatchHandler @ 00853574 */
        if ((uVar11 & 1) == 0 && local_120 != 0) {
          pvVar28 = (void *)param_1[0x266];
          lVar16 = *(long *)((long)pvVar28 + 8);
          puVar22 = pvVar28;
          if (lVar16 - 0xfc0U < 0xfffffffffffff010) {
            puVar22 = malloc(0x1000);
            if (puVar22 == (void *)0x0) {
LAB_00853520:
                    /* WARNING: Subroutine does not return */
              FUN_00850ba4();
            }
            lVar16 = 0;
            *puVar22 = pvVar28;
            puVar22[1] = 0;
            param_1[0x266] = (long)puVar22;
          }
                    /* try { // try from 00852ff4 to 00952ffb has its CatchHandler @ 008536cc */
          *(long *)((long)puVar22 + 8) = lVar16 + 0x30;
          puVar13 = (undefined8 *)((long)puVar22 + lVar16 + 0x10);
          *puVar13 = &PTR_FUN_0087b530;
          *(ulong *)((long)puVar22 + lVar16 + 0x30) = uVar12;
          *(undefined1 *)((long)puVar22 + lVar16 + 0x18) = 0x15;
          *(char **)((long)puVar22 + lVar16 + 0x20) = "initializer for module ";
          *(undefined8 *)((long)puVar22 + lVar16 + 0x28) = 0x17;
          *(ushort *)((long)puVar22 + lVar16 + 0x19) =
               *(ushort *)((long)puVar22 + lVar16 + 0x19) & 0xf000 | 0x540;
          goto LAB_00853498;
        }
      }
      else if (cVar2 == 'R') {
        *param_1 = (long)(pcVar21 + 2);
        local_120 = FUN_00854c78(param_1,0);
        auVar9._8_8_ = local_140._8_8_;
        auVar9._0_8_ = local_140._0_8_;
        auVar8._8_8_ = local_140._8_8_;
        auVar8._0_8_ = local_140._0_8_;
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 != 0) {
          pbVar17 = (byte *)*param_1;
          pbVar20 = (byte *)param_1[1];
          if (((pbVar20 == pbVar17) || (bVar1 = *pbVar17, bVar1 < 0x30)) ||
             ((0x39 < bVar1 && (0x19 < bVar1 - 0x41)))) {
            bVar10 = true;
joined_r0x00852f80:
            if ((pbVar17 == pbVar20) || (*pbVar17 != 0x5f)) {
              auVar30 = auVar8;
              if (!bVar10) goto LAB_00853494;
            }
            else {
              *param_1 = (long)(pbVar17 + 1);
            }
            puVar13 = (undefined8 *)FUN_00856560(param_1,&local_120);
                    /* try { // try from 00852f94 to 00952fb7 has its CatchHandler @ 008536a4 */
            goto LAB_00853498;
          }
          do {
            bVar1 = *pbVar17;
                    /* try { // try from 00852f60 to 00952f67 has its CatchHandler @ 008535b8 */
                    /* try { // try from 00852f68 to 00952f77 has its CatchHandler @ 008535a8 */
            if ((bVar1 < 0x30) || ((0x39 < bVar1 && (0x19 < bVar1 - 0x41)))) {
              bVar10 = false;
              goto joined_r0x00852f80;
            }
            pbVar17 = pbVar17 + 1;
            *param_1 = (long)pbVar17;
            auVar30 = auVar9;
          } while (pbVar17 != pbVar20);
        }
      }
      else {
        auVar30 = auVar7;
        if (cVar2 == 'V') {
          *param_1 = (long)(pcVar21 + 2);
          lVar16 = FUN_00854c78(param_1,0);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (lVar16 != 0) {
                    /* try { // try from 00852d04 to 00952d0f has its CatchHandler @ 00853518 */
            pvVar28 = (void *)param_1[0x266];
            lVar18 = *(long *)((long)pvVar28 + 8);
            puVar22 = pvVar28;
            if (lVar18 - 0xfc0U < 0xfffffffffffff010) {
              puVar22 = malloc(0x1000);
              if (puVar22 == (void *)0x0) goto LAB_00853520;
              lVar18 = 0;
              *puVar22 = pvVar28;
              puVar22[1] = 0;
              param_1[0x266] = (long)puVar22;
            }
                    /* try { // try from 00852d44 to 00952d4f has its CatchHandler @ 00853640 */
            *(long *)((long)puVar22 + 8) = lVar18 + 0x30;
            puVar13 = (undefined8 *)((long)puVar22 + lVar18 + 0x10);
            *puVar13 = &PTR_FUN_0087b530;
            *(long *)((long)puVar22 + lVar18 + 0x30) = lVar16;
            *(undefined1 *)((long)puVar22 + lVar18 + 0x18) = 0x15;
                    /* try { // try from 00852d6c to 00952d73 has its CatchHandler @ 0085363c */
            *(char **)((long)puVar22 + lVar18 + 0x20) = "guard variable for ";
            *(undefined8 *)((long)puVar22 + lVar18 + 0x28) = 0x13;
                    /* try { // try from 00852d7c to 00952d83 has its CatchHandler @ 0085362c */
            *(ushort *)((long)puVar22 + lVar18 + 0x19) =
                 *(ushort *)((long)puVar22 + lVar18 + 0x19) & 0xf000 | 0x540;
            goto LAB_00853498;
          }
        }
      }
    }
  }
  else {
    if (*pcVar21 != 'T') goto LAB_00852bf0;
    if ((ulong)((long)pcVar19 - (long)pcVar21) < 2) {
LAB_008530b0:
                    /* try { // try from 008530b0 to 009530bf has its CatchHandler @ 00853724 */
      pcVar21 = pcVar21 + 1;
      *param_1 = (long)pcVar21;
      if (pcVar19 == pcVar21) {
        bVar10 = false;
        uVar12 = FUN_0085604c(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
      }
      else {
        bVar10 = *pcVar21 == 'v';
        uVar12 = FUN_0085604c(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
                    /* try { // try from 008530d4 to 009530db has its CatchHandler @ 00853680 */
      }
      if ((uVar12 & 1) == 0) {
                    /* try { // try from 008530f0 to 009530fb has its CatchHandler @ 008534f0 */
        local_120 = FUN_00852b28(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 != 0) {
          if (bVar10) {
            puVar13 = (undefined8 *)FUN_00856404();
          }
          else {
            puVar13 = (undefined8 *)FUN_008564b4(param_1,&local_120);
          }
          goto LAB_00853498;
        }
      }
    }
    else {
      bVar1 = pcVar21[1];
      if (bVar1 < 0x53) {
        if (bVar1 < 0x48) {
          if (bVar1 == 0x41) {
            *param_1 = (long)(pcVar21 + 2);
            local_120 = FUN_008553bc(param_1);
            auVar30._8_8_ = local_140._8_8_;
            auVar30._0_8_ = local_140._0_8_;
            if (local_120 != 0) {
              puVar13 = (undefined8 *)FUN_00855cdc(param_1,&local_120);
              goto LAB_00853498;
            }
          }
          else {
            if (bVar1 != 0x43) goto LAB_008530b0;
            *param_1 = (long)(pcVar21 + 2);
            local_120 = FUN_00853740(param_1);
            auVar30._8_8_ = local_140._8_8_;
            auVar30._0_8_ = local_140._0_8_;
            if (local_120 != 0) {
              FUN_00853600(param_1,1);
              auVar6._8_8_ = local_140._8_8_;
              auVar6._0_8_ = local_140._0_8_;
              auVar5._8_8_ = local_140._8_8_;
              auVar5._0_8_ = local_140._0_8_;
              auVar30._8_8_ = local_140._8_8_;
              auVar30._0_8_ = local_140._0_8_;
              if (((extraout_x1 != 0) &&
                  (pcVar21 = (char *)*param_1, auVar30 = auVar5, pcVar21 != (char *)param_1[1])) &&
                 (auVar30 = auVar6, *pcVar21 == '_')) {
                *param_1 = (long)(pcVar21 + 1);
                local_140._0_8_ = FUN_00853740(param_1);
                auVar30._8_8_ = local_140._8_8_;
                auVar30._0_8_ = local_140._0_8_;
                if (local_140._0_8_ != 0) {
                    /* try { // try from 00852ed4 to 00952edf has its CatchHandler @ 008535c8 */
                  puVar13 = (undefined8 *)FUN_008562ac(param_1,local_140,&local_120);
                  goto LAB_00853498;
                }
              }
            }
          }
        }
        else if (bVar1 == 0x48) {
          *param_1 = (long)(pcVar21 + 2);
                    /* try { // try from 00853328 to 0095332f has its CatchHandler @ 00853688 */
          local_120 = FUN_00854c78(param_1,0);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
                    /* try { // try from 00853344 to 0095334f has its CatchHandler @ 00853424 */
            puVar13 = (undefined8 *)FUN_00856354(param_1,&local_120);
            goto LAB_00853498;
          }
        }
        else {
          if (bVar1 != 0x49) goto LAB_008530b0;
          *param_1 = (long)(pcVar21 + 2);
          local_120 = FUN_00853740(param_1);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            puVar13 = (undefined8 *)FUN_00855eec(param_1,&local_120);
            goto LAB_00853498;
          }
        }
      }
      else if (bVar1 < 0x56) {
        if (bVar1 == 0x53) {
          *param_1 = (long)(pcVar21 + 2);
                    /* try { // try from 00853380 to 0095338b has its CatchHandler @ 00853410 */
          local_120 = FUN_00853740(param_1);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
            puVar13 = (undefined8 *)FUN_00855f9c(param_1,&local_120);
            goto LAB_00853498;
          }
        }
        else {
                    /* try { // try from 00853084 to 00953093 has its CatchHandler @ 00853774 */
          if (bVar1 != 0x54) goto LAB_008530b0;
          *param_1 = (long)(pcVar21 + 2);
          local_120 = FUN_00853740(param_1);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if (local_120 != 0) {
                    /* try { // try from 008530a8 to 009530af has its CatchHandler @ 00853740 */
            puVar13 = (undefined8 *)FUN_00855e3c(param_1,&local_120);
            goto LAB_00853498;
          }
        }
      }
      else if (bVar1 == 0x56) {
        *param_1 = (long)(pcVar21 + 2);
        local_120 = FUN_00853740(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 != 0) {
          puVar13 = (undefined8 *)FUN_00855d8c(param_1,&local_120);
          goto LAB_00853498;
        }
      }
      else if (bVar1 == 0x57) {
        *param_1 = (long)(pcVar21 + 2);
        local_120 = FUN_00854c78(param_1,0);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if (local_120 != 0) {
                    /* try { // try from 008533b8 to 009533c3 has its CatchHandler @ 008533f4 */
          puVar13 = (undefined8 *)
                    FUN_0085368c(param_1,"thread-local wrapper routine for ",&local_120);
          goto LAB_00853498;
        }
      }
      else {
        if (bVar1 != 99) goto LAB_008530b0;
        *param_1 = (long)(pcVar21 + 2);
        uVar12 = FUN_0085604c(param_1);
        auVar30._8_8_ = local_140._8_8_;
        auVar30._0_8_ = local_140._0_8_;
        if ((uVar12 & 1) == 0) {
          uVar12 = FUN_0085604c(param_1);
          auVar30._8_8_ = local_140._8_8_;
          auVar30._0_8_ = local_140._0_8_;
          if ((uVar12 & 1) == 0) {
            local_120 = FUN_00852b28(param_1);
            auVar30._8_8_ = local_140._8_8_;
            auVar30._0_8_ = local_140._0_8_;
            if (local_120 != 0) {
              puVar13 = (undefined8 *)FUN_008561fc(param_1,&local_120);
              goto LAB_00853498;
            }
          }
        }
      }
    }
  }
LAB_00853494:
  puVar13 = (undefined8 *)0x0;
  local_140 = auVar30;
LAB_00853498:
  FUN_00855af8(auStack_100);
                    /* catch() { ... } // from try @ 00853200 with catch @ 008534a4 */
                    /* catch() { ... } // from try @ 008531c8 with catch @ 008534b4 */
  return puVar13;
}


/* ELF VA 0x00753600 | FUN_00853600 */

undefined1  [16] FUN_00853600(long *param_1,ulong param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 auVar4 [16];
  
  auVar4._0_8_ = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  pbVar2 = auVar4._0_8_;
                    /* catch() { ... } // from try @ 00852da0 with catch @ 0085361c */
                    /* catch() { ... } // from try @ 00852d7c with catch @ 0085362c */
  if ((((param_2 & 1) != 0) && (auVar4._0_8_ != pbVar1)) && (*auVar4._0_8_ == 0x6e)) {
    pbVar2 = auVar4._0_8_ + 1;
    *param_1 = (long)pbVar2;
  }
                    /* catch() { ... } // from try @ 00852d6c with catch @ 0085363c */
                    /* catch() { ... } // from try @ 00852d44 with catch @ 00853640 */
                    /* catch() { ... } // from try @ 008527a0 with catch @ 00853644 */
                    /* catch() { ... } // from try @ 00852738 with catch @ 00853648 */
                    /* catch() { ... } // from try @ 00852730 with catch @ 0085364c */
  if ((pbVar1 == pbVar2) || (*pbVar2 - 0x3a < 0xfffffff6)) {
    return ZEXT816(0);
  }
  do {
    pbVar3 = pbVar2;
                    /* catch() { ... } // from try @ 008526f8 with catch @ 0085366c */
    if (*pbVar2 - 0x3a < 0xfffffff6) break;
    pbVar2 = pbVar2 + 1;
    *param_1 = (long)pbVar2;
    pbVar3 = pbVar1;
  } while (pbVar2 != pbVar1);
                    /* catch() { ... } // from try @ 00852b58 with catch @ 00853684 */
  auVar4._8_8_ = (long)pbVar3 - (long)auVar4._0_8_;
                    /* catch() { ... } // from try @ 00852e1c with catch @ 00853688
                       catch() { ... } // from try @ 00853328 with catch @ 00853688 */
  return auVar4;
}


/* ELF VA 0x0075368c | FUN_0085368c */

undefined8 * FUN_0085368c(long param_1,char *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  
                    /* catch() { ... } // from try @ 00853174 with catch @ 0085369c */
                    /* catch() { ... } // from try @ 00852a38 with catch @ 008536a0 */
  pvVar6 = *(void **)(param_1 + 0x1330);
                    /* catch() { ... } // from try @ 00852f94 with catch @ 008536a4 */
  lVar3 = *(long *)((long)pvVar6 + 8);
  puVar1 = pvVar6;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
                    /* catch() { ... } // from try @ 00852ff4 with catch @ 008536cc */
    lVar3 = 0;
                    /* catch() { ... } // from try @ 008526ac with catch @ 008536d0 */
    *puVar1 = pvVar6;
    puVar1[1] = 0;
                    /* catch() { ... } // from try @ 00852684 with catch @ 008536d8 */
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* catch() { ... } // from try @ 00852678 with catch @ 008536e0 */
  *(long *)((long)puVar1 + 8) = lVar3 + 0x30;
  sVar2 = strlen(param_2);
                    /* catch() { ... } // from try @ 00852b2c with catch @ 008536f0 */
                    /* catch() { ... } // from try @ 00852b20 with catch @ 008536f4 */
  uVar4 = *param_3;
  puVar5 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar5 = &PTR_FUN_0087b530;
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
                    /* catch() { ... } // from try @ 00852ab4 with catch @ 0085370c */
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 0x15;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
                    /* catch() { ... } // from try @ 008530b0 with catch @ 00853724 */
  *(undefined8 *)((long)puVar1 + lVar3 + 0x30) = uVar4;
                    /* catch() { ... } // from try @ 00852a40 with catch @ 00853728 */
  return puVar5;
}


/* ELF VA 0x00753740 | FUN_00853740 */

undefined8 * FUN_00853740(long *param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined *puVar8;
  ushort uVar9;
  long lVar10;
  byte *pbVar11;
  undefined8 uVar12;
  char *pcVar13;
  ulong uVar14;
  byte *pbVar15;
  uint uVar16;
  size_t __n;
  long *__src;
  long *plVar17;
  undefined8 *local_58;
  undefined1 local_50 [16];
  ulong local_28;
  
                    /* catch() { ... } // from try @ 00852a18 with catch @ 00853750 */
                    /* catch() { ... } // from try @ 008529b0 with catch @ 00853754 */
                    /* catch() { ... } // from try @ 0085299c with catch @ 00853758 */
                    /* catch() { ... } // from try @ 008529b8 with catch @ 0085375c */
  pbVar7 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  local_58 = (undefined8 *)0x0;
  uVar6 = (long)pbVar1 - (long)pbVar7;
  if (pbVar1 == pbVar7) goto code_r0x0085435c;
  bVar2 = *pbVar7;
                    /* catch() { ... } // from try @ 00853084 with catch @ 00853774 */
                    /* catch() { ... } // from try @ 008529d8 with catch @ 0085377c
                       catch() { ... } // from try @ 00852a24 with catch @ 0085377c */
  uVar16 = 0;
                    /* catch() { ... } // from try @ 008528f4 with catch @ 00853794 */
                    /* catch() { ... } // from try @ 00852910 with catch @ 00853798 */
  switch(bVar2) {
  case 0x41:
                    /* catch() { ... } // from try @ 0085291c with catch @ 008537a0 */
    pbVar11 = pbVar7 + 1;
    local_28 = 0;
                    /* catch() { ... } // from try @ 00852908 with catch @ 008537a8 */
    *param_1 = (long)pbVar11;
    if (pbVar1 == pbVar11) {
LAB_00854644:
      uVar6 = FUN_0085898c(param_1);
      puVar4 = (undefined8 *)0x0;
      if (uVar6 == 0) goto joined_r0x00854804;
      pcVar13 = (char *)*param_1;
      if ((pcVar13 == (char *)param_1[1]) || (*pcVar13 != '_')) {
        return (undefined8 *)0x0;
      }
      pbVar7 = (byte *)(pcVar13 + 1);
      local_28 = uVar6;
                    /* try { // try from 0085466c to 00954673 has its CatchHandler @ 00854720 */
    }
    else {
                    /* catch() { ... } // from try @ 0085292c with catch @ 008537b8 */
                    /* catch() { ... } // from try @ 0085296c with catch @ 008537bc */
      if (*pbVar11 - 0x3a < 0xfffffff6) {
        if (*pbVar11 != 0x5f) goto LAB_00854644;
        pbVar7 = pbVar7 + 2;
      }
      else {
        local_50 = FUN_00853600(param_1,0);
        local_28 = FUN_00858460(param_1,local_50);
        pcVar13 = (char *)*param_1;
        if (pcVar13 == (char *)param_1[1]) {
          return (undefined8 *)0x0;
        }
                    /* try { // try from 008546bc to 009546c3 has its CatchHandler @ 008546f4 */
        if (*pcVar13 != '_') {
          return (undefined8 *)0x0;
        }
        pbVar7 = (byte *)(pcVar13 + 1);
      }
    }
                    /* catch() { ... } // from try @ 008544dc with catch @ 008546c4
                       try { // try from 008546c4 to 00954833 has its CatchHandler @ 00853e5c */
    *param_1 = (long)pbVar7;
    pbVar7 = (byte *)FUN_00853740(param_1);
    puVar4 = (undefined8 *)0x0;
    local_50._0_8_ = pbVar7;
    if (pbVar7 != (byte *)0x0) {
                    /* catch() { ... } // from try @ 0085425c with catch @ 008546d8 */
      puVar4 = (undefined8 *)FUN_008699c8(param_1,local_50,&local_28);
    }
    goto joined_r0x00854804;
  default:
    goto code_r0x0085435c;
  case 0x43:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_00853740(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar4 = (undefined8 *)FUN_00868228(param_1,local_50);
    goto LAB_00854368;
  case 0x44:
    if (uVar6 < 2) {
      return (undefined8 *)0x0;
    }
    bVar2 = pbVar7[1];
    puVar3 = (undefined8 *)0x0;
                    /* try { // try from 008540c0 to 009540d3 has its CatchHandler @ 008547f4 */
    switch(bVar2) {
    case 0x42:
    case 0x55:
      pbVar7 = pbVar7 + 2;
      *param_1 = (long)pbVar7;
                    /* try { // try from 00854834 to 009548df has its CatchHandler @ 00854834
                       catch() { ... } // from try @ 00854834 with catch @ 00854834
                       catch() { ... } // from try @ 008548ec with catch @ 00854834
                       catch() { ... } // from try @ 00854964 with catch @ 00854834
                       catch() { ... } // from try @ 00854a70 with catch @ 00854834 */
      if ((pbVar1 == pbVar7) || (*pbVar7 - 0x3a < 0xfffffff6)) {
        local_50._0_8_ = FUN_0085898c(param_1);
        if (local_50._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
      }
      else {
                    /* try { // try from 00854a68 to 00954a6f has its CatchHandler @ 00854a70 */
        local_50 = FUN_00853600(param_1,0);
                    /* catch() { ... } // from try @ 00854a68 with catch @ 00854a70
                       try { // try from 00854a70 to 00954adb has its CatchHandler @ 00854834 */
        lVar10 = FUN_00858460(param_1,local_50);
        local_50._0_8_ = lVar10;
      }
      pcVar13 = (char *)*param_1;
                    /* catch() { ... } // from try @ 00854a30 with catch @ 00854a88 */
      if (pcVar13 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar13 != '_') {
        return (undefined8 *)0x0;
      }
                    /* catch() { ... } // from try @ 0085495c with catch @ 00854a98 */
      *param_1 = (long)(pcVar13 + 1);
                    /* catch() { ... } // from try @ 008548e0 with catch @ 00854aac */
      puVar4 = (undefined8 *)FUN_00867ac0(param_1,local_50,bVar2 == 0x42);
      return puVar4;
    default:
      goto code_r0x0085452c;
    case 0x46:
      *param_1 = (long)(pbVar7 + 2);
      local_50 = FUN_00853600(param_1,0);
      uVar12 = FUN_00858460(param_1,local_50);
      pcVar13 = (char *)*param_1;
      if ((pcVar13 != (char *)param_1[1]) && (*pcVar13 == '_')) {
        *param_1 = (long)(pcVar13 + 1);
        local_50._0_8_ = uVar12;
        puVar4 = (undefined8 *)FUN_00867a20(param_1,local_50);
        return puVar4;
      }
      return (undefined8 *)0x0;
    case 0x4b:
    case 0x6b:
                    /* catch() { ... } // from try @ 00853f48 with catch @ 008547a4 */
      local_50._0_8_ = " auto";
      if (bVar2 != 0x6b) {
        local_50._0_8_ = " decltype(auto)";
      }
                    /* catch() { ... } // from try @ 008544a4 with catch @ 008547c4 */
      local_50._8_8_ = 5;
      if (bVar2 != 0x6b) {
        local_50._8_8_ = 0xf;
      }
      *param_1 = (long)(pbVar7 + 2);
      local_28 = FUN_00854c78(param_1,0);
                    /* catch() { ... } // from try @ 00854464 with catch @ 008547dc */
      if (local_28 != 0) {
                    /* catch() { ... } // from try @ 0085420c with catch @ 008547f0 */
        puVar4 = (undefined8 *)FUN_00867b70(param_1,&local_28,local_50);
        return puVar4;
                    /* catch() { ... } // from try @ 008540c0 with catch @ 008547f4 */
      }
      return (undefined8 *)0x0;
    case 0x4f:
    case 0x6f:
    case 0x77:
    case 0x78:
      goto code_r0x008540d0;
    case 0x54:
    case 0x74:
      puVar4 = (undefined8 *)FUN_00857a60(param_1);
      break;
    case 0x61:
      puVar8 = &DAT_0016d7c0;
      goto LAB_008549c0;
    case 99:
      pcVar13 = "decltype(auto)";
      goto LAB_00854a38;
    case 100:
      pcVar13 = "decimal64";
      goto LAB_0085498c;
    case 0x65:
      *param_1 = (long)(pbVar7 + 2);
                    /* try { // try from 008548e0 to 009548eb has its CatchHandler @ 00854aac */
                    /* try { // try from 008548ec to 0095495b has its CatchHandler @ 00854834 */
      puVar4 = (undefined8 *)FUN_008678cc(param_1,"decimal128");
      return puVar4;
    case 0x66:
      pcVar13 = "decimal32";
                    /* try { // try from 0085495c to 00954963 has its CatchHandler @ 00854a98 */
LAB_0085498c:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_0086777c(param_1,pcVar13);
      return puVar4;
    case 0x68:
      puVar8 = &DAT_00174f9c;
LAB_008549c0:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_008585d8(param_1,puVar8);
      return puVar4;
    case 0x69:
                    /* try { // try from 00854964 to 00954a2f has its CatchHandler @ 00854834 */
      pcVar13 = "char32_t";
      goto LAB_008549f4;
    case 0x6e:
                    /* try { // try from 00854a30 to 00954a3f has its CatchHandler @ 00854a88 */
      pcVar13 = "std::nullptr_t";
LAB_00854a38:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_00865a74(param_1,pcVar13);
      return puVar4;
    case 0x70:
      *param_1 = (long)(pbVar7 + 2);
      local_50._0_8_ = FUN_00853740(param_1);
      if ((byte *)local_50._0_8_ == (byte *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar4 = (undefined8 *)FUN_0085c478(param_1,local_50);
      goto LAB_00854368;
    case 0x73:
      pcVar13 = "char16_t";
LAB_008549f4:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_00867824(param_1,pcVar13);
      return puVar4;
    case 0x75:
      *param_1 = (long)(pbVar7 + 2);
      puVar4 = (undefined8 *)FUN_0085eacc(param_1,"char8_t");
      return puVar4;
    case 0x76:
      puVar4 = (undefined8 *)FUN_00867c1c(param_1);
    }
    goto joined_r0x00854804;
  case 0x46:
    goto code_r0x008540d0;
  case 0x47:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_00853740(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar4 = (undefined8 *)FUN_008682d8(param_1,local_50);
    goto LAB_00854368;
  case 0x4b:
  case 0x56:
code_r0x00853da0:
                    /* try { // try from 00853da8 to 00953db7 has its CatchHandler @ 00853e30 */
    if (bVar2 == 0x56) {
      uVar16 = uVar16 + 1;
    }
    uVar14 = (ulong)uVar16;
    if (uVar14 < uVar6) {
LAB_00853db8:
      if (pbVar7[uVar14] == 0x4b) {
        uVar16 = uVar16 + 1;
      }
      uVar14 = (ulong)uVar16;
    }
    goto LAB_00853dcc;
  case 0x4d:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_00853740(param_1);
    puVar4 = (undefined8 *)0x0;
    if ((byte *)local_50._0_8_ != (byte *)0x0) {
      local_28 = FUN_00853740(param_1);
      puVar4 = (undefined8 *)0x0;
      if (local_28 != 0) {
        puVar4 = (undefined8 *)FUN_00869c44(param_1,local_50,&local_28);
      }
    }
    goto joined_r0x00854804;
  case 0x4f:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_00853740(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    local_28 = CONCAT44(local_28._4_4_,1);
    goto LAB_00854414;
  case 0x50:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_00853740(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar4 = (undefined8 *)FUN_008680c0(param_1,local_50);
    goto LAB_00854368;
  case 0x52:
    *param_1 = (long)(pbVar7 + 1);
    local_50._0_8_ = FUN_00853740(param_1);
    if ((byte *)local_50._0_8_ == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    local_28 = local_28 & 0xffffffff00000000;
LAB_00854414:
    puVar4 = (undefined8 *)FUN_0086816c(param_1,local_50,&local_28);
    goto LAB_00854368;
  case 0x53:
                    /* try { // try from 00854348 to 00954353 has its CatchHandler @ 00854758 */
                    /* try { // try from 00854354 to 0095435f has its CatchHandler @ 00854754 */
    if ((uVar6 < 2) || (pbVar7[1] != 0x74)) {
      local_28 = local_28 & 0xffffffffffffff00;
      puVar4 = (undefined8 *)FUN_00856ecc(param_1,0,&local_28);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
                    /* try { // try from 008545e4 to 009545e7 has its CatchHandler @ 00854748 */
      local_58 = puVar4;
      if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) {
        if ((local_28 & 0xff) != 0) {
          return puVar4;
        }
        goto LAB_00854368;
      }
      if (((char)local_28 != '\0') && ((char)param_1[0x61] == '\0')) {
        return puVar4;
      }
      if ((char)local_28 == '\0') {
        FUN_00855730(param_1 + 0x25,&local_58);
      }
                    /* try { // try from 0085461c to 00954623 has its CatchHandler @ 00854750 */
      local_50._0_8_ = FUN_0085704c(param_1,0);
                    /* try { // try from 00854628 to 0095462f has its CatchHandler @ 008546f0 */
      if ((byte *)local_50._0_8_ == (byte *)0x0) {
        return (undefined8 *)0x0;
      }
LAB_00854630:
                    /* try { // try from 00854630 to 0095463f has its CatchHandler @ 00854738 */
      puVar4 = (undefined8 *)FUN_008575e8(param_1,&local_58,local_50);
      goto LAB_00854368;
    }
    goto code_r0x0085435c;
  case 0x54:
    if (((uVar6 < 2) || (0x10 < pbVar7[1] - 0x65)) ||
       ((1 << (ulong)(pbVar7[1] - 0x65 & 0x1f) & 0x14001U) == 0)) {
      puVar4 = (undefined8 *)FUN_00857690(param_1);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      local_58 = puVar4;
      if ((((char)param_1[0x61] == '\0') || ((char *)param_1[1] == (char *)*param_1)) ||
         (*(char *)*param_1 != 'I')) goto LAB_00854368;
      local_50._0_8_ = FUN_0085704c(param_1,0);
      if ((byte *)local_50._0_8_ == (byte *)0x0) {
        return (undefined8 *)0x0;
      }
      goto LAB_00854630;
    }
code_r0x0085435c:
                    /* try { // try from 00854360 to 00954463 has its CatchHandler @ 00853e5c */
    puVar4 = (undefined8 *)FUN_00867f2c(param_1);
    goto joined_r0x00854804;
  case 0x55:
    goto code_r0x00853e24;
  case 0x61:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) {
LAB_00854abc:
                    /* WARNING: Subroutine does not return */
        FUN_00850ba4();
      }
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "signed char";
    goto LAB_00853c84;
  case 0x62:
                    /* try { // try from 008544ac to 009544db has its CatchHandler @ 00853e5c */
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
                    /* try { // try from 008544dc to 009544e7 has its CatchHandler @ 008546c4 */
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "bool";
    goto LAB_00854514;
  case 99:
                    /* try { // try from 00853b2c to 00953b3f has its CatchHandler @ 00853ba8 */
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
                    /* try { // try from 00853b44 to 00953b83 has its CatchHandler @ 00853b84 */
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
                    /* catch() { ... } // from try @ 00853b44 with catch @ 00853b84
                       try { // try from 00853b84 to 00953bcf has its CatchHandler @ 008539a0 */
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "char";
    goto LAB_00854514;
  case 100:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
                    /* try { // try from 008545a4 to 009545a7 has its CatchHandler @ 0085474c */
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "double";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar12 = 6;
    break;
  case 0x65:
                    /* try { // try from 00853c1c to 00953ce3 has its CatchHandler @ 00853bd0 */
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "long double";
LAB_00853c84:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar12 = 0xb;
    break;
  case 0x66:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
                    /* try { // try from 0085420c to 00954223 has its CatchHandler @ 008547f0 */
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "float";
    goto LAB_0085423c;
  case 0x67:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "__float128";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar12 = 10;
    break;
  case 0x68:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
                    /* catch() { ... } // from try @ 00853c18 with catch @ 00853ccc */
      param_1[0x266] = (long)puVar4;
    }
                    /* try { // try from 00853ce4 to 00953da7 has its CatchHandler @ 00853ce4
                       catch() { ... } // from try @ 00853ce4 with catch @ 00853ce4
                       catch() { ... } // from try @ 00853dec with catch @ 00853ce4 */
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned char";
    goto LAB_00853d74;
  case 0x69:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "int";
    goto LAB_0085414c;
  case 0x6a:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
                    /* try { // try from 00853e5c to 00953f47 has its CatchHandler @ 00853e5c
                       catch() { ... } // from try @ 00853e5c with catch @ 00853e5c
                       catch() { ... } // from try @ 00853f58 with catch @ 00853e5c
                       catch() { ... } // from try @ 00853ff8 with catch @ 00853e5c
                       catch() { ... } // from try @ 00854360 with catch @ 00853e5c
                       catch() { ... } // from try @ 008544ac with catch @ 00853e5c
                       catch() { ... } // from try @ 008546c4 with catch @ 00853e5c */
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned int";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar12 = 0xc;
    break;
  case 0x6c:
    pvVar5 = (void *)param_1[0x266];
                    /* try { // try from 0085425c to 00954267 has its CatchHandler @ 008546d8 */
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
                    /* try { // try from 008542a8 to 009542b3 has its CatchHandler @ 0085477c */
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "long";
    goto LAB_00854514;
  case 0x6d:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned long";
LAB_00853d74:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar12 = 0xd;
    break;
  case 0x6e:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    *(char **)((long)puVar4 + lVar10 + 0x20) = "__int128";
    *(undefined8 *)((long)puVar4 + lVar10 + 0x28) = 8;
    return puVar3;
  case 0x6f:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
                    /* try { // try from 00853950 to 00953957 has its CatchHandler @ 00853988 */
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
                    /* try { // try from 00853958 to 0095399f has its CatchHandler @ 00853864 */
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00853950 with catch @ 00853988
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00853894 with catch @ 0085398c
                        */
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
                    /* try { // try from 008539a0 to 00953b2b has its CatchHandler @ 008539a0
                       catch() { ... } // from try @ 008539a0 with catch @ 008539a0
                       catch() { ... } // from try @ 00853b84 with catch @ 008539a0 */
    pcVar13 = "unsigned __int128";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar12 = 0x11;
    break;
  case 0x72:
    if (1 < uVar6) {
      bVar2 = pbVar7[1];
      uVar16 = 1;
      goto code_r0x00853da0;
    }
    uVar16 = 1;
                    /* try { // try from 00854678 to 0095467f has its CatchHandler @ 008546ec */
    uVar14 = 1;
                    /* try { // try from 00854680 to 0095468f has its CatchHandler @ 0085470c */
    if (1 < uVar6) goto LAB_00853db8;
LAB_00853dcc:
                    /* try { // try from 00853de4 to 00953deb has its CatchHandler @ 00853dec */
                    /* catch() { ... } // from try @ 00853de4 with catch @ 00853dec
                       try { // try from 00853dec to 00953e5b has its CatchHandler @ 00853ce4 */
    if ((uVar14 < uVar6) &&
       ((pbVar7[uVar14] == 0x46 ||
        ((((pbVar7[uVar14] == 0x44 && ((ulong)uVar16 + 1 < uVar6)) &&
          (pbVar7[(ulong)uVar16 + 1] - 0x4f < 0x2a)) &&
         ((1L << ((ulong)(pbVar7[(ulong)uVar16 + 1] - 0x4f) & 0x3f) & 0x30100000001U) != 0)))))) {
code_r0x008540d0:
      puVar4 = (undefined8 *)FUN_00866d30(param_1);
    }
    else {
code_r0x00853e24:
      puVar4 = (undefined8 *)FUN_00867320(param_1);
    }
joined_r0x00854804:
    if (puVar4 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
LAB_00854368:
    plVar17 = (long *)param_1[0x26];
    if (plVar17 == (long *)param_1[0x27]) {
      __src = (long *)param_1[0x25];
      __n = (long)plVar17 - (long)__src;
      if (__src == param_1 + 0x28) {
        pvVar5 = malloc(__n * 2);
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar17 != __src) {
          memmove(pvVar5,__src,__n);
        }
        param_1[0x25] = (long)pvVar5;
      }
      else {
        pvVar5 = realloc(__src,__n * 2);
        param_1[0x25] = (long)pvVar5;
        if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar17 = (long *)((long)pvVar5 + __n);
      param_1[0x27] = (long)((long)pvVar5 + ((long)__n >> 2) * 8);
    }
    param_1[0x26] = (long)(plVar17 + 1);
    *plVar17 = (long)puVar4;
    return puVar4;
  case 0x73:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
                    /* try { // try from 00853f48 to 00953f57 has its CatchHandler @ 008547a4 */
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
                    /* try { // try from 00853f58 to 00953fa7 has its CatchHandler @ 00853e5c */
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "short";
LAB_0085423c:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar12 = 5;
    break;
  case 0x74:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
                    /* try { // try from 00854308 to 0095430b has its CatchHandler @ 00854774 */
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned short";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar12 = 0xe;
    break;
  case 0x75:
                    /* try { // try from 00853fa8 to 00953faf has its CatchHandler @ 0085478c */
    pbVar11 = pbVar7 + 1;
    *param_1 = (long)pbVar11;
    if (pbVar1 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    local_50._8_8_ = 0;
    pbVar11 = pbVar7 + 1;
    pbVar7 = pbVar7 + 2;
    do {
      *param_1 = (long)pbVar7;
                    /* try { // try from 00853fe8 to 00953ff7 has its CatchHandler @ 00854780 */
      local_50._8_8_ = ((ulong)pbVar7[-1] + local_50._8_8_ * 10) - 0x30;
      local_50._0_8_ = pbVar1;
      pbVar15 = pbVar1;
      if (pbVar7 == pbVar1) break;
      bVar2 = *pbVar7;
                    /* try { // try from 00853ff8 to 009540bf has its CatchHandler @ 00853e5c */
      local_50._0_8_ = pbVar11 + 1;
      pbVar11 = (byte *)local_50._0_8_;
      pbVar15 = pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar2 - 0x30 < 10);
    if ((ulong)((long)pbVar1 - local_50._0_8_) < (ulong)local_50._8_8_) {
      return (undefined8 *)0x0;
    }
    pbVar15 = pbVar15 + local_50._8_8_;
                    /* catch() { ... } // from try @ 0085466c with catch @ 00854720 */
    *param_1 = (long)pbVar15;
    if (local_50._8_8_ == 0) {
      return (undefined8 *)0x0;
    }
                    /* catch() { ... } // from try @ 00854630 with catch @ 00854738 */
    if ((pbVar15 == pbVar1) || (*pbVar15 != 0x49)) {
                    /* catch() { ... } // from try @ 00853fa8 with catch @ 0085478c */
      puVar4 = (undefined8 *)FUN_00856c54(param_1,local_50);
    }
    else {
                    /* catch() { ... } // from try @ 008545e4 with catch @ 00854748 */
      *param_1 = (long)(pbVar15 + 1);
                    /* catch() { ... } // from try @ 008545a4 with catch @ 0085474c */
      local_28 = FUN_00853740(param_1);
                    /* catch() { ... } // from try @ 0085461c with catch @ 00854750 */
                    /* catch() { ... } // from try @ 00854354 with catch @ 00854754 */
      if (local_28 == 0) {
        return (undefined8 *)0x0;
      }
                    /* catch() { ... } // from try @ 00854348 with catch @ 00854758 */
      pcVar13 = (char *)*param_1;
      if (pcVar13 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      if (*pcVar13 != 'E') {
        return (undefined8 *)0x0;
      }
                    /* catch() { ... } // from try @ 00854308 with catch @ 00854774 */
                    /* catch() { ... } // from try @ 008542a8 with catch @ 0085477c */
                    /* catch() { ... } // from try @ 00853fe8 with catch @ 00854780 */
      *param_1 = (long)(pcVar13 + 1);
      puVar4 = (undefined8 *)FUN_00867974(param_1,local_50,&local_28);
    }
    goto LAB_00854368;
  case 0x76:
    pvVar5 = (void *)param_1[0x266];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00853958 with catch @ 00853864
                        */
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
                    /* try { // try from 00853894 to 0095389f has its CatchHandler @ 0085398c */
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "void";
LAB_00854514:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar12 = 4;
    break;
  case 0x77:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
                    /* catch() { ... } // from try @ 00853b2c with catch @ 00853ba8 */
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
                    /* catch() { ... } // from try @ 00853c1c with catch @ 00853bd0 */
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "wchar_t";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar12 = 7;
    break;
  case 0x78:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
                    /* try { // try from 00854464 to 00954477 has its CatchHandler @ 008547dc */
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "long long";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar12 = 9;
                    /* try { // try from 008544a4 to 009544ab has its CatchHandler @ 008547c4 */
    break;
  case 0x79:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
                    /* catch() { ... } // from try @ 008528b0 with catch @ 008537e8 */
    lVar10 = *(long *)((long)pvVar5 + 8);
                    /* catch() { ... } // from try @ 008528d0 with catch @ 008537ec */
                    /* catch() { ... } // from try @ 008528a0 with catch @ 008537f0 */
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "unsigned long long";
    *(ushort *)((long)puVar4 + lVar10 + 0x19) =
         *(ushort *)((long)puVar4 + lVar10 + 0x19) & 0xf000 | 0x540;
    uVar12 = 0x12;
    break;
  case 0x7a:
    pvVar5 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar7 + 1);
    lVar10 = *(long *)((long)pvVar5 + 8);
    puVar4 = pvVar5;
    if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_00854abc;
      lVar10 = 0;
      *puVar4 = pvVar5;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar10 + 0x20;
    puVar3 = (undefined8 *)((long)puVar4 + lVar10 + 0x10);
    *puVar3 = &PTR_FUN_0087b620;
    uVar9 = *(ushort *)((long)puVar4 + lVar10 + 0x19);
    *(undefined1 *)((long)puVar4 + lVar10 + 0x18) = 8;
    pcVar13 = "...";
LAB_0085414c:
    *(ushort *)((long)puVar3 + 9) = uVar9 & 0xf000 | 0x540;
    uVar12 = 3;
  }
  puVar3[2] = pcVar13;
  puVar3[3] = uVar12;
code_r0x0085452c:
  return puVar3;
}


/* ELF VA 0x00754ac4 | FUN_00854ac4 */

void FUN_00854ac4(long *param_1,long param_2)

{
  size_t sVar1;
  long *plVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  long *__dest;
  long *plVar6;
  
                    /* catch() { ... } // from try @ 00854b28 with catch @ 00854adc */
  pvVar4 = (void *)(param_2 + 0x2b0);
  plVar2 = param_1 + 4;
  param_1[5] = 0;
  *plVar2 = 0;
  *param_1 = param_2;
  param_1[1] = (long)plVar2;
  __dest = param_1 + 0xb;
  param_1[0xc] = 0;
  *__dest = 0;
  plVar6 = param_1 + 8;
  *plVar6 = (long)__dest;
  param_1[2] = (long)plVar2;
  param_1[3] = (long)plVar6;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = (long)__dest;
  param_1[10] = (long)(param_1 + 0x13);
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
                    /* try { // try from 00854b24 to 00954b27 has its CatchHandler @ 00854b8c */
  pvVar3 = *(void **)(param_2 + 0x298);
                    /* try { // try from 00854b28 to 00954ba3 has its CatchHandler @ 00854adc */
  if (pvVar3 == pvVar4) {
    sVar1 = *(long *)(param_2 + 0x2a0) - (long)pvVar3;
    pvVar4 = pvVar3;
    if (sVar1 != 0) {
                    /* try { // try from 00854ba4 to 00954c6f has its CatchHandler @ 00854ba4
                       catch() { ... } // from try @ 00854ba4 with catch @ 00854ba4
                       catch() { ... } // from try @ 00854c7c with catch @ 00854ba4
                       catch() { ... } // from try @ 00854dec with catch @ 00854ba4
                       catch() { ... } // from try @ 00854e80 with catch @ 00854ba4
                       catch() { ... } // from try @ 00854f98 with catch @ 00854ba4 */
      memmove(plVar2,pvVar3,sVar1);
      pvVar3 = *(void **)(param_2 + 0x2a0);
      pvVar4 = *(void **)(param_2 + 0x298);
    }
    param_1[2] = (long)plVar2 + ((long)pvVar3 - (long)pvVar4);
    *(void **)(param_2 + 0x2a0) = pvVar4;
    pvVar4 = *(void **)(param_2 + 0x240);
    plVar2 = (long *)*plVar6;
    if (pvVar4 != (void *)(param_2 + 600)) goto LAB_00854b60;
LAB_00854c00:
    if (plVar2 != __dest) {
      free(plVar2);
      param_1[8] = (long)__dest;
      param_1[9] = (long)__dest;
      pvVar4 = *(void **)(param_2 + 0x240);
      param_1[10] = (long)(param_1 + 0x13);
    }
    sVar1 = *(long *)(param_2 + 0x248) - (long)pvVar4;
    pvVar3 = pvVar4;
    if (sVar1 != 0) {
      memmove(__dest,pvVar4,sVar1);
      pvVar4 = *(void **)(param_2 + 0x248);
      pvVar3 = *(void **)(param_2 + 0x240);
    }
    param_1[9] = (long)__dest + ((long)pvVar4 - (long)pvVar3);
  }
  else {
    param_1[1] = (long)pvVar3;
    lVar5 = *(long *)(param_2 + 0x2a0);
    param_1[3] = *(long *)(param_2 + 0x2a8);
    param_1[2] = lVar5;
    *(void **)(param_2 + 0x298) = pvVar4;
    *(void **)(param_2 + 0x2a0) = pvVar4;
    *(long *)(param_2 + 0x2a8) = param_2 + 0x2d0;
    pvVar4 = *(void **)(param_2 + 0x240);
    plVar2 = (long *)*plVar6;
    if (pvVar4 == (void *)(param_2 + 600)) goto LAB_00854c00;
LAB_00854b60:
    *plVar6 = (long)pvVar4;
    if (plVar2 == __dest) {
      lVar5 = *(long *)(param_2 + 0x248);
      param_1[10] = *(long *)(param_2 + 0x250);
      param_1[9] = lVar5;
      *(long *)(param_2 + 0x240) = param_2 + 600;
      *(long *)(param_2 + 0x248) = param_2 + 600;
      *(long *)(param_2 + 0x250) = param_2 + 0x298;
      goto LAB_00854c4c;
    }
    *(long **)(param_2 + 0x240) = plVar2;
    lVar5 = param_1[9];
    param_1[9] = *(long *)(param_2 + 0x248);
    *(long *)(param_2 + 0x248) = lVar5;
    lVar5 = param_1[10];
    param_1[10] = *(long *)(param_2 + 0x250);
                    /* catch() { ... } // from try @ 00854b24 with catch @ 00854b8c */
    pvVar3 = *(void **)(param_2 + 0x240);
    *(long *)(param_2 + 0x250) = lVar5;
  }
  *(void **)(param_2 + 0x248) = pvVar3;
LAB_00854c4c:
  lVar5 = *param_1;
  *(undefined8 *)(lVar5 + 0x2a0) = *(undefined8 *)(lVar5 + 0x298);
  *(undefined8 *)(lVar5 + 0x248) = *(undefined8 *)(lVar5 + 0x240);
                    /* try { // try from 00854c70 to 00954c7b has its CatchHandler @ 00854ffc */
  return;
}


/* ELF VA 0x00754c78 | FUN_00854c78 */

undefined8 * FUN_00854c78(long *param_1,long param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  size_t sVar15;
  long *plVar16;
  void *pvVar17;
  long *plVar18;
  long local_110;
  ulong local_108 [19];
  long local_70 [2];
  
                    /* try { // try from 00854c7c to 00954ccb has its CatchHandler @ 00854ba4 */
  pbVar2 = (byte *)*param_1;
  pbVar13 = (byte *)param_1[1];
  if (pbVar13 == pbVar2) {
LAB_00854cf8:
    local_108[0] = local_108[0] & 0xffffffffffffff00;
    puVar5 = (undefined8 *)FUN_00856ecc(param_1,param_2,local_108);
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (((char *)param_1[1] == (char *)*param_1) || (*(char *)*param_1 != 'I')) {
      if ((char)local_108[0] != '\0') {
        return (undefined8 *)0x0;
      }
      return puVar5;
    }
    if ((char)local_108[0] == '\0') {
      plVar16 = (long *)param_1[0x26];
      if (plVar16 == (long *)param_1[0x27]) {
        plVar8 = (long *)param_1[0x25];
        plVar18 = param_1 + 0x28;
        sVar15 = (long)plVar16 - (long)plVar8;
        if (plVar8 == plVar18) {
          pvVar17 = malloc(sVar15 * 2);
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar16 != plVar18) {
                    /* try { // try from 00855280 to 00955287 has its CatchHandler @ 00858ee0 */
                    /* try { // try from 00855288 to 00955293 has its CatchHandler @ 00859388 */
            memcpy(pvVar17,plVar18,sVar15);
          }
          param_1[0x25] = (long)pvVar17;
        }
        else {
          pvVar17 = realloc(plVar8,sVar15 * 2);
          param_1[0x25] = (long)pvVar17;
          if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
                    /* try { // try from 00855294 to 0095529f has its CatchHandler @ 00859380 */
        plVar16 = (long *)((long)pvVar17 + sVar15);
        param_1[0x26] = (long)plVar16;
        param_1[0x27] = (long)((long)pvVar17 + ((long)sVar15 >> 2) * 8);
      }
      param_1[0x26] = (long)(plVar16 + 1);
      *plVar16 = (long)puVar5;
    }
                    /* try { // try from 008552c0 to 009552cb has its CatchHandler @ 0085936c */
    lVar6 = FUN_0085704c(param_1,param_2 != 0);
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    if (param_2 != 0) {
      *(undefined1 *)(param_2 + 1) = 1;
    }
    puVar9 = (undefined8 *)param_1[0x266];
    lVar11 = *(long *)((long)puVar9 + 8);
    if (lVar11 - 0xfd0U < 0xfffffffffffff010) {
      puVar7 = malloc(0x1000);
                    /* try { // try from 008552f8 to 009552ff has its CatchHandler @ 0085934c */
      if (puVar7 == (void *)0x0) {
LAB_0085538c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0085538c to 0095539b has its CatchHandler @ 008592f8 */
        FUN_00850ba4();
      }
      lVar11 = 0;
                    /* try { // try from 00855300 to 0095530f has its CatchHandler @ 00859348 */
      *puVar7 = puVar9;
      puVar7[1] = 0;
      param_1[0x266] = (long)puVar7;
      puVar9 = puVar7;
    }
    *(long *)((long)puVar9 + 8) = lVar11 + 0x20;
    puVar7 = (undefined8 *)((long)puVar9 + lVar11 + 0x10);
    *puVar7 = &PTR_FUN_0087d520;
    *(undefined8 **)((long)puVar9 + lVar11 + 0x20) = puVar5;
    *(long *)((long)puVar9 + lVar11 + 0x28) = lVar6;
                    /* try { // try from 00855374 to 0095537b has its CatchHandler @ 00859320 */
    *(undefined1 *)((long)puVar9 + lVar11 + 0x18) = 0x2d;
                    /* try { // try from 0085537c to 0095538b has its CatchHandler @ 00859310 */
    *(ushort *)((long)puVar9 + lVar11 + 0x19) =
         *(ushort *)((long)puVar9 + lVar11 + 0x19) & 0xf000 | 0x540;
    return puVar7;
  }
  if (*pbVar2 != 0x5a) {
    if (*pbVar2 != 0x4e) goto LAB_00854cf8;
    pbVar12 = pbVar2 + 1;
                    /* try { // try from 00854ccc to 00954cd3 has its CatchHandler @ 00854fec */
    *param_1 = (long)pbVar12;
    pbVar10 = pbVar13;
    if (pbVar12 == pbVar13) {
      uVar14 = 0;
    }
    else {
      if (*pbVar12 == 0x48) {
        pbVar10 = pbVar2 + 2;
        *param_1 = (long)pbVar10;
        if (param_2 != 0) {
          *(undefined1 *)(param_2 + 0x18) = 1;
        }
        goto LAB_00854e8c;
      }
      if (*pbVar12 == 0x72) {
        pbVar12 = pbVar2 + 2;
        uVar14 = 4;
        *param_1 = (long)pbVar12;
      }
      else {
        uVar14 = 0;
      }
      if (pbVar12 != pbVar13) {
        if (*pbVar12 == 0x56) {
          pbVar12 = pbVar12 + 1;
          uVar14 = uVar14 | 2;
          *param_1 = (long)pbVar12;
        }
        if ((pbVar12 != pbVar13) && (pbVar10 = pbVar12, *pbVar12 == 0x4b)) {
          uVar14 = uVar14 | 1;
          *param_1 = (long)(pbVar12 + 1);
          pbVar10 = pbVar12 + 1;
        }
      }
    }
    if (param_2 != 0) {
      *(uint *)(param_2 + 4) = uVar14;
    }
    if (pbVar10 != pbVar13) {
      if (*pbVar10 == 0x4f) {
        pbVar10 = pbVar10 + 1;
        *param_1 = (long)pbVar10;
        if (param_2 != 0) {
          *(undefined1 *)(param_2 + 8) = 2;
        }
        goto LAB_00854e8c;
      }
      if (*pbVar10 == 0x52) {
        pbVar10 = pbVar10 + 1;
        *param_1 = (long)pbVar10;
        if (param_2 != 0) {
                    /* try { // try from 00854e78 to 00954e7f has its CatchHandler @ 0085502c */
          *(undefined1 *)(param_2 + 8) = 1;
                    /* try { // try from 00854e80 to 00954eab has its CatchHandler @ 00854ba4 */
        }
        goto LAB_00854e8c;
      }
    }
    if (param_2 != 0) {
      *(undefined1 *)(param_2 + 8) = 0;
    }
LAB_00854e8c:
    plVar16 = param_1 + 0x28;
    puVar5 = (undefined8 *)0x0;
LAB_00854ea8:
    do {
                    /* try { // try from 00854eac to 00954eb7 has its CatchHandler @ 00854f98 */
      if ((pbVar10 != pbVar13) && (*pbVar10 == 0x45)) {
        *param_1 = (long)(pbVar10 + 1);
        if (puVar5 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        if (param_1[0x25] == param_1[0x26]) {
                    /* try { // try from 00855330 to 0095533b has its CatchHandler @ 00859340 */
                    /* try { // try from 0085533c to 00955347 has its CatchHandler @ 00859338 */
          return (undefined8 *)0x0;
        }
        param_1[0x26] = param_1[0x26] + -8;
        return puVar5;
      }
      if (param_2 != 0) {
        *(undefined1 *)(param_2 + 1) = 0;
      }
      if (pbVar13 == pbVar10) {
LAB_00854fc4:
        puVar9 = (undefined8 *)0x0;
        goto LAB_00854fc8;
      }
      bVar4 = *pbVar10;
      puVar9 = (undefined8 *)0x0;
      if (bVar4 < 0x53) {
        if (bVar4 == 0x44) {
                    /* catch() { ... } // from try @ 00854f90 with catch @ 00854fac */
                    /* catch() { ... } // from try @ 00854f68 with catch @ 00854fb0 */
          if (((ulong)((long)pbVar13 - (long)pbVar10) < 2) || ((pbVar10[1] | 0x20) != 0x74))
          goto LAB_00854fc4;
                    /* catch() { ... } // from try @ 00854f70 with catch @ 00854fb4 */
          if (puVar5 != (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
                    /* catch() { ... } // from try @ 00854f48 with catch @ 00854fb8 */
                    /* catch() { ... } // from try @ 00854de0 with catch @ 00854fbc */
          puVar9 = (undefined8 *)FUN_00857a60(param_1);
                    /* catch() { ... } // from try @ 00854dd4 with catch @ 00854fc0 */
LAB_00854fd8:
                    /* catch() { ... } // from try @ 00854d98 with catch @ 00854fd8 */
          if (puVar9 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        }
        else {
          if (bVar4 != 0x49) goto LAB_00854fc8;
          if (puVar5 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          lVar6 = FUN_0085704c(param_1,param_2 != 0);
          if (lVar6 == 0) {
            return (undefined8 *)0x0;
          }
          if (*(char *)(puVar5 + 1) == '-') {
            return (undefined8 *)0x0;
          }
          if (param_2 != 0) {
            *(undefined1 *)(param_2 + 1) = 1;
          }
          pvVar17 = (void *)param_1[0x266];
          lVar11 = *(long *)((long)pvVar17 + 8);
          puVar7 = pvVar17;
          if (lVar11 - 0xfd0U < 0xfffffffffffff010) {
            puVar7 = malloc(0x1000);
            if (puVar7 == (void *)0x0) goto LAB_0085538c;
            lVar11 = 0;
            *puVar7 = pvVar17;
            puVar7[1] = 0;
                    /* try { // try from 00854f48 to 00954f57 has its CatchHandler @ 00854fb8 */
            param_1[0x266] = (long)puVar7;
          }
          *(long *)((long)puVar7 + 8) = lVar11 + 0x20;
          puVar9 = (undefined8 *)((long)puVar7 + lVar11 + 0x10);
          *puVar9 = &PTR_FUN_0087d520;
          *(undefined8 **)((long)puVar7 + lVar11 + 0x20) = puVar5;
          *(long *)((long)puVar7 + lVar11 + 0x28) = lVar6;
                    /* try { // try from 00854f68 to 00954f6f has its CatchHandler @ 00854fb0 */
          *(undefined1 *)((long)puVar7 + lVar11 + 0x18) = 0x2d;
                    /* try { // try from 00854f70 to 00954f7f has its CatchHandler @ 00854fb4 */
          *(ushort *)((long)puVar7 + lVar11 + 0x19) =
               *(ushort *)((long)puVar7 + lVar11 + 0x19) & 0xf000 | 0x540;
        }
        plVar18 = (long *)param_1[0x26];
        if (plVar18 == (long *)param_1[0x27]) {
                    /* catch() { ... } // from try @ 00854ccc with catch @ 00854fec */
          plVar8 = (long *)param_1[0x25];
          sVar15 = (long)plVar18 - (long)plVar8;
                    /* catch() { ... } // from try @ 00854c70 with catch @ 00854ffc */
          if (plVar8 == plVar16) {
            pvVar17 = malloc(sVar15 * 2);
            if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar18 != plVar16) {
                    /* catch() { ... } // from try @ 00854e78 with catch @ 0085502c */
              memcpy(pvVar17,plVar16,sVar15);
            }
            param_1[0x25] = (long)pvVar17;
          }
          else {
            pvVar17 = realloc(plVar8,sVar15 * 2);
            param_1[0x25] = (long)pvVar17;
            if (pvVar17 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
                    /* try { // try from 0085503c to 0095508b has its CatchHandler @ 0085503c
                       catch() { ... } // from try @ 0085503c with catch @ 0085503c
                       catch() { ... } // from try @ 00855130 with catch @ 0085503c
                       catch() { ... } // from try @ 008551e8 with catch @ 0085503c
                       catch() { ... } // from try @ 008557c8 with catch @ 0085503c
                       catch() { ... } // from try @ 00857150 with catch @ 0085503c
                       catch() { ... } // from try @ 00858a48 with catch @ 0085503c
                       catch() { ... } // from try @ 00858fcc with catch @ 0085503c
                       catch() { ... } // from try @ 00858fec with catch @ 0085503c
                       catch() { ... } // from try @ 00859ba0 with catch @ 0085503c */
          plVar18 = (long *)((long)pvVar17 + sVar15);
          param_1[0x26] = (long)plVar18;
          param_1[0x27] = (long)((long)pvVar17 + ((long)sVar15 >> 2) * 8);
        }
        param_1[0x26] = (long)(plVar18 + 1);
        *plVar18 = (long)puVar9;
        pbVar10 = (byte *)*param_1;
        pbVar2 = (byte *)param_1[1];
        pbVar13 = pbVar10;
        puVar5 = puVar9;
        if ((pbVar10 != pbVar2) && (pbVar13 = pbVar2, *pbVar10 == 0x4d)) {
          pbVar10 = pbVar10 + 1;
          *param_1 = (long)pbVar10;
        }
        goto LAB_00854ea8;
      }
      if (bVar4 != 0x53) {
        if (bVar4 == 0x54) {
          if (puVar5 != (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
                    /* try { // try from 00854f90 to 00954f97 has its CatchHandler @ 00854fac */
          puVar9 = (undefined8 *)FUN_00857690(param_1);
                    /* catch() { ... } // from try @ 00854eac with catch @ 00854f98
                       try { // try from 00854f98 to 0095503b has its CatchHandler @ 00854ba4 */
          goto LAB_00854fd8;
        }
LAB_00854fc8:
        puVar9 = (undefined8 *)FUN_00857e80(param_1,param_2,puVar5,puVar9);
        goto LAB_00854fd8;
      }
                    /* try { // try from 0085508c to 0095508f has its CatchHandler @ 00859390 */
      if (((ulong)((long)pbVar13 - (long)pbVar10) < 2) || (pbVar10[1] != 0x74)) {
        puVar9 = (undefined8 *)FUN_00857ba4(param_1);
        if (puVar9 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
      }
      else {
        pvVar17 = (void *)param_1[0x266];
        *param_1 = (long)(pbVar10 + 2);
        lVar6 = *(long *)((long)pvVar17 + 8);
        puVar7 = pvVar17;
        if (lVar6 - 0xfd0U < 0xfffffffffffff010) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) goto LAB_0085538c;
          lVar6 = 0;
          *puVar7 = pvVar17;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
        *(long *)((long)puVar7 + 8) = lVar6 + 0x20;
                    /* try { // try from 008550e8 to 009550ef has its CatchHandler @ 00859450 */
        puVar9 = (undefined8 *)((long)puVar7 + lVar6 + 0x10);
        *puVar9 = &PTR_FUN_0087b620;
        *(undefined1 *)((long)puVar7 + lVar6 + 0x18) = 8;
        *(ushort *)((long)puVar7 + lVar6 + 0x19) =
             *(ushort *)((long)puVar7 + lVar6 + 0x19) & 0xf000 | 0x540;
        *(undefined **)((long)puVar7 + lVar6 + 0x20) = &DAT_00174a75;
        *(undefined8 *)((long)puVar7 + lVar6 + 0x28) = 3;
      }
                    /* try { // try from 00855128 to 0095512f has its CatchHandler @ 008593bc */
                    /* try { // try from 00855130 to 009551db has its CatchHandler @ 0085503c */
      if (*(char *)(puVar9 + 1) == '\x1b') goto LAB_00854fc8;
      if (puVar5 != (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pbVar10 = (byte *)*param_1;
      pbVar13 = (byte *)param_1[1];
      puVar5 = puVar9;
    } while( true );
  }
  *param_1 = (long)(pbVar2 + 1);
  local_70[0] = FUN_00852b28(param_1);
  if (local_70[0] == 0) {
    return (undefined8 *)0x0;
  }
  pcVar3 = (char *)*param_1;
                    /* try { // try from 00854d98 to 00954d9b has its CatchHandler @ 00854fd8 */
  if (pcVar3 == (char *)param_1[1]) {
    return (undefined8 *)0x0;
  }
  if (*pcVar3 != 'E') {
    return (undefined8 *)0x0;
  }
  pcVar1 = pcVar3 + 1;
  *param_1 = (long)pcVar1;
  if ((pcVar1 != (char *)param_1[1]) && (*pcVar1 == 's')) {
    *param_1 = (long)(pcVar3 + 2);
    lVar6 = FUN_008659c4();
    *param_1 = lVar6;
                    /* try { // try from 00854dd4 to 00954ddf has its CatchHandler @ 00854fc0 */
                    /* try { // try from 00854de0 to 00954deb has its CatchHandler @ 00854fbc */
    local_108[0] = FUN_00865a74(param_1,"string literal");
                    /* try { // try from 00854dec to 00954e77 has its CatchHandler @ 00854ba4 */
    puVar5 = (undefined8 *)FUN_00865b1c(param_1,local_70,local_108);
    return puVar5;
  }
  FUN_00854ac4(local_108,param_1);
  pcVar3 = (char *)*param_1;
  if ((pcVar3 == (char *)param_1[1]) || (*pcVar3 != 'd')) {
    local_110 = FUN_00854c78(param_1,param_2);
    if (local_110 != 0) {
      lVar6 = FUN_008659c4(*param_1,param_1[1]);
      *param_1 = lVar6;
LAB_00855240:
      puVar5 = (undefined8 *)FUN_00865b1c(param_1,local_70,&local_110);
      goto LAB_0085525c;
    }
  }
  else {
                    /* try { // try from 008551dc to 009551e7 has its CatchHandler @ 00858e98 */
    *param_1 = (long)(pcVar3 + 1);
    FUN_00853600(param_1,1);
                    /* try { // try from 008551e8 to 0095527f has its CatchHandler @ 0085503c */
    pcVar3 = (char *)*param_1;
    if ((pcVar3 != (char *)param_1[1]) && (*pcVar3 == '_')) {
      *param_1 = (long)(pcVar3 + 1);
      local_110 = FUN_00854c78(param_1,param_2);
      if (local_110 != 0) goto LAB_00855240;
    }
  }
  puVar5 = (undefined8 *)0x0;
LAB_0085525c:
  FUN_00855af8(local_108);
  return puVar5;
}


/* ELF VA 0x007553bc | FUN_008553bc */

undefined8 * FUN_008553bc(long *param_1)

{
  long *__src;
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  long *__ptr;
  void *pvVar4;
  char *pcVar5;
  long lVar6;
  uint __c;
  byte *pbVar7;
  long lVar8;
  undefined **ppuVar9;
  undefined1 uVar10;
  byte *pbVar11;
  int iVar12;
  size_t __n;
  long *plVar13;
  undefined1 auVar14 [16];
  
  pbVar7 = (byte *)*param_1;
  pbVar11 = (byte *)param_1[1];
  if (pbVar11 == pbVar7) {
    iVar12 = 0x7fffffdb;
  }
  else {
    iVar12 = (int)(CONCAT14(*pbVar7,*pbVar7 - 0x4a) >> 1);
                    /* try { // try from 008553f0 to 009553fb has its CatchHandler @ 00858f48 */
    if (iVar12 < 5) {
      if (iVar12 == 0) {
        lVar8 = param_1[2];
        lVar6 = param_1[3];
        pbVar7 = pbVar7 + 1;
                    /* try { // try from 008554c0 to 009554cb has its CatchHandler @ 00859a5c */
        __src = param_1 + 5;
        *param_1 = (long)pbVar7;
                    /* try { // try from 008554cc to 009554f3 has its CatchHandler @ 00859b1c */
        while ((pbVar7 == pbVar11 || (*pbVar7 != 0x45))) {
          lVar3 = FUN_008553bc(param_1);
          if (lVar3 == 0) {
            return (undefined8 *)0x0;
          }
          plVar13 = (long *)param_1[3];
          if (plVar13 == (long *)param_1[4]) {
            __ptr = (long *)param_1[2];
            __n = (long)plVar13 - (long)__ptr;
            if (__ptr == __src) {
              pvVar4 = malloc(__n * 2);
              if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar13 != __src) {
                memcpy(pvVar4,__src,__n);
              }
              param_1[2] = (long)pvVar4;
            }
            else {
              pvVar4 = realloc(__ptr,__n * 2);
              param_1[2] = (long)pvVar4;
              if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00855724 to 00955733 has its CatchHandler @ 00858e3c */
                abort();
              }
            }
            plVar13 = (long *)((long)pvVar4 + __n);
            param_1[4] = (long)((long)pvVar4 + ((long)__n >> 2) * 8);
          }
          param_1[3] = (long)(plVar13 + 1);
          *plVar13 = lVar3;
          pbVar11 = (byte *)param_1[1];
          pbVar7 = (byte *)*param_1;
        }
                    /* try { // try from 008555d8 to 009555df has its CatchHandler @ 00858e74 */
        *param_1 = (long)(pbVar7 + 1);
        auVar14 = FUN_008558a8(param_1,lVar6 - lVar8 >> 3);
        pvVar4 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar4 + 8);
        puVar2 = pvVar4;
        if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
                    /* try { // try from 00855608 to 0095560f has its CatchHandler @ 00858e60 */
          puVar2 = malloc(0x1000);
          if (puVar2 == (void *)0x0) goto LAB_0085572c;
          lVar8 = 0;
          *puVar2 = pvVar4;
          puVar2[1] = 0;
          param_1[0x266] = (long)puVar2;
        }
        lVar6 = (long)puVar2 + lVar8;
        ppuVar9 = &PTR_FUN_0087d590;
        *(long *)((long)puVar2 + 8) = lVar8 + 0x20;
        uVar10 = 0x29;
        goto LAB_00855638;
      }
      if (iVar12 != 1) goto LAB_00855708;
                    /* try { // try from 0085540c to 00955413 has its CatchHandler @ 00858f24 */
      if (((ulong)((long)pbVar11 - (long)pbVar7) < 2) || (pbVar7[1] != 0x5a)) {
        puVar2 = (undefined8 *)FUN_0085a3e8(param_1);
        return puVar2;
      }
      *param_1 = (long)(pbVar7 + 2);
      puVar2 = (undefined8 *)FUN_00852b28(param_1);
      if (puVar2 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pcVar5 = (char *)*param_1;
                    /* try { // try from 00855430 to 0095543f has its CatchHandler @ 00858f10 */
      if (pcVar5 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      cVar1 = *pcVar5;
      goto joined_r0x00855494;
    }
  }
  if (iVar12 == 5) {
                    /* try { // try from 00855580 to 0095558f has its CatchHandler @ 00858edc */
    if ((pbVar11 != pbVar7) && (*pbVar7 == 0x54)) {
      if ((ulong)((long)pbVar11 - (long)pbVar7) < 2) {
        __c = 0;
      }
      else {
        __c = (uint)pbVar7[1];
      }
      pcVar5 = memchr("yptnk",__c,5);
      if ((pcVar5 != (char *)0x0) && (pcVar5 != "")) {
        lVar8 = FUN_0086008c(param_1,0);
        if (lVar8 == 0) {
          return (undefined8 *)0x0;
        }
        lVar6 = FUN_008553bc(param_1);
        auVar14._8_8_ = lVar6;
        auVar14._0_8_ = lVar8;
        if (lVar6 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar4 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar4 + 8);
        puVar2 = pvVar4;
        if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
          puVar2 = malloc(0x1000);
          if (puVar2 == (void *)0x0) {
LAB_0085572c:
                    /* WARNING: Subroutine does not return */
            FUN_00850ba4();
          }
          lVar8 = 0;
          *puVar2 = pvVar4;
          puVar2[1] = 0;
          param_1[0x266] = (long)puVar2;
        }
        lVar6 = (long)puVar2 + lVar8;
                    /* try { // try from 008556f8 to 009556ff has its CatchHandler @ 00858e70 */
        ppuVar9 = &PTR_FUN_0087d600;
        *(long *)((long)puVar2 + 8) = lVar8 + 0x20;
        uVar10 = 0x22;
LAB_00855638:
        *(undefined8 *)(lVar6 + 0x10) = ppuVar9;
                    /* try { // try from 00855648 to 0095565b has its CatchHandler @ 00858e40 */
        *(undefined1 *)(lVar6 + 0x18) = uVar10;
        *(undefined1 (*) [16])(lVar6 + 0x20) = auVar14;
        *(ushort *)(lVar6 + 0x19) = *(ushort *)(lVar6 + 0x19) & 0xf000 | 0x540;
        return (undefined8 *)(lVar6 + 0x10);
      }
    }
  }
  else {
                    /* try { // try from 00855464 to 0095546b has its CatchHandler @ 00858f0c */
    if (iVar12 == 7) {
      *param_1 = (long)(pbVar7 + 1);
      puVar2 = (undefined8 *)FUN_0085898c(param_1);
                    /* try { // try from 0085547c to 00955487 has its CatchHandler @ 008592f4 */
      if (puVar2 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pcVar5 = (char *)*param_1;
      if (pcVar5 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      cVar1 = *pcVar5;
joined_r0x00855494:
      if (cVar1 == 'E') {
        *param_1 = (long)(pcVar5 + 1);
        return puVar2;
      }
                    /* try { // try from 008555bc to 009555c7 has its CatchHandler @ 00858e84 */
      return (undefined8 *)0x0;
    }
  }
LAB_00855708:
  puVar2 = (undefined8 *)FUN_00853740(param_1);
  return puVar2;
}


/* ELF VA 0x00755730 | FUN_00855730 */

void FUN_00855730(undefined8 *param_1,undefined8 *param_2)

{
  void *__dest;
  undefined8 uVar1;
  size_t __n;
  undefined8 *__src;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 == (undefined8 *)param_1[2]) {
    __src = (undefined8 *)*param_1;
    __n = (long)puVar2 - (long)__src;
    if (__src == param_1 + 3) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (puVar2 != __src) {
        memmove(__dest,__src,__n);
      }
                    /* try { // try from 008557c0 to 009557c7 has its CatchHandler @ 00859398 */
      *param_1 = __dest;
    }
    else {
      __dest = realloc(__src,__n * 2);
      *param_1 = __dest;
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
                    /* try { // try from 008557c8 to 009557eb has its CatchHandler @ 0085503c */
    puVar2 = (undefined8 *)((long)__dest + __n);
    param_1[1] = puVar2;
    param_1[2] = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  uVar1 = *param_2;
  param_1[1] = puVar2 + 1;
  *puVar2 = uVar1;
                    /* try { // try from 008557ec to 009557fb has its CatchHandler @ 008592d4 */
  return;
}


/* ELF VA 0x00755808 | FUN_00855808 */

void FUN_00855808(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pvVar3 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar3 + 8);
                    /* try { // try from 00855828 to 00955833 has its CatchHandler @ 008592cc */
  puVar1 = pvVar3;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087d670;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 10;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar4;
  return;
}


/* ELF VA 0x007558a8 | FUN_008558a8 */

undefined1  [16] FUN_008558a8(long param_1,ulong param_2)

{
  void *__src;
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  size_t __n;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  lVar5 = *(long *)(param_1 + 0x10);
  pvVar1 = *(void **)(param_1 + 0x18);
  uVar6 = (long)pvVar1 - lVar5 >> 3;
  if (uVar6 < param_2) {
                    /* try { // try from 008559c0 to 009559d3 has its CatchHandler @ 00859a4c */
                    /* try { // try from 008559d4 to 009559e3 has its CatchHandler @ 00859a54 */
                    /* WARNING: Subroutine does not return */
    FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xaa1,
                 &DAT_0016f83a);
  }
  __src = (void *)(lVar5 + param_2 * 8);
  puVar4 = *(undefined8 **)(param_1 + 0x1330);
  __n = (long)pvVar1 - (long)__src;
  lVar3 = puVar4[1];
  uVar7 = (ulong)((int)__n + 0xf) & 0xfffffff0;
  puVar2 = puVar4;
                    /* try { // try from 00855904 to 0095590f has its CatchHandler @ 00859b14 */
  if (0xfef < lVar3 + uVar7) {
    if (0xff0 < uVar7) {
                    /* try { // try from 00855914 to 0095591b has its CatchHandler @ 00859ae4 */
      puVar2 = malloc(uVar7 + 0x10);
      if (puVar2 == (undefined8 *)0x0) {
LAB_00855a00:
                    /* WARNING: Subroutine does not return */
        FUN_00850ba4();
      }
      *puVar2 = *puVar4;
      puVar2[1] = 0;
                    /* try { // try from 00855924 to 0095592b has its CatchHandler @ 00859aec */
      *puVar4 = puVar2;
      puVar2 = puVar2 + 2;
                    /* try { // try from 0085592c to 0095593b has its CatchHandler @ 00859af0 */
      goto joined_r0x00855968;
    }
    puVar2 = malloc(0x1000);
    if (puVar2 == (undefined8 *)0x0) goto LAB_00855a00;
    lVar3 = 0;
    *puVar2 = puVar4;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  puVar2[1] = lVar3 + uVar7;
  puVar2 = (undefined8 *)((long)puVar2 + lVar3 + 0x10);
joined_r0x00855968:
  if (pvVar1 != __src) {
    memmove(puVar2,__src,__n);
    lVar5 = *(long *)(param_1 + 0x10);
    uVar6 = *(long *)(param_1 + 0x18) - lVar5 >> 3;
  }
  if (param_2 <= uVar6) {
    auVar8._8_8_ = (long)__n >> 3;
    *(ulong *)(param_1 + 0x18) = lVar5 + param_2 * 8;
    auVar8._0_8_ = puVar2;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x88,
               "shrinkToSize() can\'t expand!");
}


/* ELF VA 0x00755a04 | FUN_00855a04 */

void FUN_00855a04(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined4 *param_7,undefined1 *param_8)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
                    /* try { // try from 00855a0c to 00955a23 has its CatchHandler @ 008592c4 */
  pvVar9 = *(void **)(param_1 + 0x1330);
                    /* try { // try from 00855a28 to 00955a2f has its CatchHandler @ 008592bc */
  lVar4 = *(long *)((long)pvVar9 + 8);
  puVar3 = pvVar9;
  if (lVar4 - 4000U < 0xfffffffffffff010) {
    puVar3 = malloc(0x1000);
    if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar4 = 0;
    *puVar3 = pvVar9;
    puVar3[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar3;
  }
  *(long *)((long)puVar3 + 8) = lVar4 + 0x50;
  uVar11 = param_4[1];
  uVar10 = *param_4;
  *(undefined ***)((long)puVar3 + lVar4 + 0x10) = &PTR_FUN_0087d750;
  uVar5 = *param_2;
  uVar6 = *param_3;
                    /* try { // try from 00855aa0 to 00955aa7 has its CatchHandler @ 008599bc */
  uVar1 = *param_7;
  uVar2 = *param_8;
  *(undefined1 *)((long)puVar3 + lVar4 + 0x18) = 0x13;
                    /* try { // try from 00855aac to 00955abb has its CatchHandler @ 008599c4 */
  uVar7 = *param_5;
  uVar8 = *param_6;
                    /* try { // try from 00855abc to 00955ae3 has its CatchHandler @ 00859aa0 */
  *(undefined8 *)((long)puVar3 + lVar4 + 0x20) = uVar5;
  *(undefined8 *)((long)puVar3 + lVar4 + 0x28) = uVar6;
  *(ushort *)((long)puVar3 + lVar4 + 0x19) =
       *(ushort *)((long)puVar3 + lVar4 + 0x19) & 0xf000 | 0x100;
  *(undefined8 *)((long)puVar3 + lVar4 + 0x38) = uVar11;
  *(undefined8 *)((long)puVar3 + lVar4 + 0x30) = uVar10;
  *(undefined8 *)((long)puVar3 + lVar4 + 0x40) = uVar7;
  *(undefined8 *)((long)puVar3 + lVar4 + 0x48) = uVar8;
  *(undefined4 *)((long)puVar3 + lVar4 + 0x50) = uVar1;
  *(undefined1 *)((long)puVar3 + lVar4 + 0x54) = uVar2;
  return;
}


/* ELF VA 0x00755af8 | FUN_00855af8 */

void FUN_00855af8(long *param_1)

{
  long *plVar1;
  void *pvVar2;
  void *pvVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *param_1;
  plVar4 = (long *)param_1[1];
  plVar1 = param_1 + 4;
  pvVar3 = *(void **)(lVar8 + 0x298);
                    /* try { // try from 00855b20 to 00955b2f has its CatchHandler @ 008599cc */
  pvVar2 = (void *)(lVar8 + 0x2b0);
  if (plVar4 == plVar1) {
    if (pvVar3 != pvVar2) {
      free(pvVar3);
      *(void **)(lVar8 + 0x298) = pvVar2;
      plVar4 = (long *)param_1[1];
      *(void **)(lVar8 + 0x2a0) = pvVar2;
      *(long *)(lVar8 + 0x2a8) = lVar8 + 0x2d0;
    }
    plVar6 = plVar4;
    if (param_1[2] - (long)plVar4 != 0) {
      memmove(pvVar2,plVar4,param_1[2] - (long)plVar4);
      plVar4 = (long *)param_1[2];
      plVar6 = (long *)param_1[1];
    }
    *(long *)(lVar8 + 0x2a0) = (long)pvVar2 + ((long)plVar4 - (long)plVar6);
LAB_00855bc8:
    param_1[2] = (long)plVar6;
  }
  else {
    *(long **)(lVar8 + 0x298) = plVar4;
    if (pvVar3 != pvVar2) {
      param_1[1] = (long)pvVar3;
      lVar7 = *(long *)(lVar8 + 0x2a0);
      *(long *)(lVar8 + 0x2a0) = param_1[2];
                    /* try { // try from 00855b48 to 00955b4f has its CatchHandler @ 008599d4 */
      param_1[2] = lVar7;
      lVar7 = *(long *)(lVar8 + 0x2a8);
      *(long *)(lVar8 + 0x2a8) = param_1[3];
      plVar6 = (long *)param_1[1];
      param_1[3] = lVar7;
      goto LAB_00855bc8;
    }
    lVar7 = param_1[2];
                    /* try { // try from 00855ba4 to 00955bab has its CatchHandler @ 008595cc */
    *(long *)(lVar8 + 0x2a8) = param_1[3];
    *(long *)(lVar8 + 0x2a0) = lVar7;
                    /* try { // try from 00855bac to 00955bbb has its CatchHandler @ 008599f8 */
    param_1[1] = (long)plVar1;
    param_1[2] = (long)plVar1;
    param_1[3] = (long)(param_1 + 8);
  }
                    /* try { // try from 00855bcc to 00955bdf has its CatchHandler @ 00859a90 */
  lVar8 = *param_1;
  plVar6 = (long *)param_1[8];
  plVar4 = param_1 + 0xb;
  pvVar3 = *(void **)(lVar8 + 0x240);
  pvVar2 = (void *)(lVar8 + 600);
  if (plVar6 == plVar4) {
                    /* try { // try from 00855c28 to 00955c37 has its CatchHandler @ 00859640 */
    if (pvVar3 != pvVar2) {
      free(pvVar3);
      *(void **)(lVar8 + 0x240) = pvVar2;
      plVar6 = (long *)param_1[8];
      *(void **)(lVar8 + 0x248) = pvVar2;
      *(long *)(lVar8 + 0x250) = lVar8 + 0x298;
    }
    plVar5 = plVar6;
    if (param_1[9] - (long)plVar6 != 0) {
      memmove(pvVar2,plVar6,param_1[9] - (long)plVar6);
      plVar6 = (long *)param_1[8];
      plVar5 = (long *)param_1[9];
    }
    *(long *)(lVar8 + 0x248) = (long)pvVar2 + ((long)plVar5 - (long)plVar6);
    param_1[9] = (long)plVar6;
  }
  else {
    *(long **)(lVar8 + 0x240) = plVar6;
    if (pvVar3 == pvVar2) {
      lVar7 = param_1[9];
      *(long *)(lVar8 + 0x250) = param_1[10];
      *(long *)(lVar8 + 0x248) = lVar7;
      param_1[8] = (long)plVar4;
      param_1[9] = (long)plVar4;
      param_1[10] = (long)(param_1 + 0x13);
      goto LAB_00855ca0;
    }
    param_1[8] = (long)pvVar3;
    lVar7 = *(long *)(lVar8 + 0x248);
    *(long *)(lVar8 + 0x248) = param_1[9];
    param_1[9] = lVar7;
    lVar7 = *(long *)(lVar8 + 0x250);
    *(long *)(lVar8 + 0x250) = param_1[10];
    plVar6 = (long *)param_1[8];
    param_1[9] = (long)plVar6;
    param_1[10] = lVar7;
                    /* try { // try from 00855c20 to 00955c27 has its CatchHandler @ 00859460 */
  }
  if (plVar6 != plVar4) {
                    /* try { // try from 00855c9c to 00955cab has its CatchHandler @ 00859698 */
    free(plVar6);
  }
LAB_00855ca0:
  if ((long *)param_1[1] != plVar1) {
    free((long *)param_1[1]);
    return;
  }
  return;
}


/* ELF VA 0x00755cdc | FUN_00855cdc */

void FUN_00855cdc(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
                    /* try { // try from 00855d00 to 00955d3f has its CatchHandler @ 00859a80 */
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
                    /* try { // try from 00855d40 to 00955d47 has its CatchHandler @ 00859998 */
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
  *(char **)((long)puVar1 + lVar2 + 0x20) = "template parameter object for ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0x1e;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
                    /* try { // try from 00855d7c to 00955d87 has its CatchHandler @ 008599b0 */
  return;
}


/* ELF VA 0x00755d8c | FUN_00855d8c */

void FUN_00855d8c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
                    /* try { // try from 00855da0 to 00955dab has its CatchHandler @ 008599b4 */
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
                    /* try { // try from 00855dac to 00955dbb has its CatchHandler @ 008596c8 */
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
                    /* try { // try from 00855dec to 00955df3 has its CatchHandler @ 008596d0 */
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
  *(char **)((long)puVar1 + lVar2 + 0x20) = "vtable for ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0xb;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
  return;
}


/* ELF VA 0x00755e3c | FUN_00855e3c */

void FUN_00855e3c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
                    /* try { // try from 00855e60 to 00955e6b has its CatchHandler @ 008596f4 */
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
                    /* try { // try from 00855e6c to 00955e7b has its CatchHandler @ 008596fc */
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
                    /* try { // try from 00855eac to 00955eb3 has its CatchHandler @ 00859704 */
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
  *(char **)((long)puVar1 + lVar2 + 0x20) = "VTT for ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 8;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
  return;
}


/* ELF VA 0x00755eec | FUN_00855eec */

void FUN_00855eec(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
                    /* try { // try from 00855f18 to 00955f27 has its CatchHandler @ 008595e4 */
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
                    /* try { // try from 00855f28 to 00955f3f has its CatchHandler @ 008595bc */
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
                    /* try { // try from 00855f50 to 00955f5b has its CatchHandler @ 00859728 */
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
  *(char **)((long)puVar1 + lVar2 + 0x20) = "typeinfo for ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0xd;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
  return;
}


/* ELF VA 0x00755f9c | FUN_00855f9c */

void FUN_00855f9c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
                    /* try { // try from 00855fb8 to 00955fc3 has its CatchHandler @ 008593e8 */
  lVar2 = *(long *)((long)pvVar4 + 8);
                    /* try { // try from 00855fc4 to 00955fd3 has its CatchHandler @ 008593e0 */
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
                    /* try { // try from 00855fd4 to 00955feb has its CatchHandler @ 008593ec */
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 00855ff4 to 00955ffb has its CatchHandler @ 0085945c */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
                    /* try { // try from 00855ffc to 0095600b has its CatchHandler @ 00859648 */
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
  *(char **)((long)puVar1 + lVar2 + 0x20) = "typeinfo name for ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0x12;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
  return;
}


/* ELF VA 0x0075604c | FUN_0085604c */

undefined8 FUN_0085604c(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  if (pbVar3 == pbVar1) {
    return 1;
  }
  if (*pbVar3 == 0x68) {
    pbVar2 = pbVar3 + 1;
    *param_1 = (long)pbVar2;
    if (pbVar2 == pbVar1) {
      return 1;
    }
    pbVar4 = pbVar2;
    if (*pbVar2 == 0x6e) {
      pbVar4 = pbVar3 + 2;
      *param_1 = (long)pbVar4;
    }
    if (pbVar1 == pbVar4) {
      return 1;
    }
                    /* try { // try from 00856098 to 009560a7 has its CatchHandler @ 00859458 */
    if (*pbVar4 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
                    /* try { // try from 008560a8 to 009560b7 has its CatchHandler @ 00859474 */
      pbVar3 = pbVar4;
      if (*pbVar4 - 0x3a < 0xfffffff6) break;
      pbVar4 = pbVar4 + 1;
      *param_1 = (long)pbVar4;
      pbVar3 = pbVar1;
    } while (pbVar4 != pbVar1);
  }
  else {
    if (*pbVar3 != 0x76) {
      return 1;
    }
    pbVar2 = pbVar3 + 1;
    *param_1 = (long)pbVar2;
    if (pbVar2 == pbVar1) {
      return 1;
    }
    pbVar4 = pbVar2;
    if (*pbVar2 == 0x6e) {
      pbVar4 = pbVar3 + 2;
      *param_1 = (long)pbVar4;
    }
    if (pbVar1 == pbVar4) {
      return 1;
    }
                    /* try { // try from 0085613c to 00956147 has its CatchHandler @ 008593b0 */
    if (*pbVar4 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
      pbVar3 = pbVar4;
      if (*pbVar4 - 0x3a < 0xfffffff6) break;
                    /* try { // try from 00856164 to 00956173 has its CatchHandler @ 008593a4 */
      pbVar4 = pbVar4 + 1;
      *param_1 = (long)pbVar4;
      pbVar3 = pbVar1;
    } while (pbVar4 != pbVar1);
    if (pbVar3 == pbVar2) {
      return 1;
    }
    if (pbVar3 == pbVar1) {
      return 1;
    }
    if (*pbVar3 != 0x5f) {
      return 1;
    }
    pbVar2 = pbVar3 + 1;
    *param_1 = (long)pbVar2;
    if (pbVar2 == pbVar1) {
      return 1;
    }
    pbVar4 = pbVar2;
    if (*pbVar2 == 0x6e) {
      pbVar4 = pbVar3 + 2;
                    /* try { // try from 008561bc to 009561c7 has its CatchHandler @ 00859730 */
      *param_1 = (long)pbVar4;
    }
    if (pbVar1 == pbVar4) {
      return 1;
    }
    if (*pbVar4 - 0x3a < 0xfffffff6) {
      return 1;
    }
    do {
                    /* try { // try from 008561e0 to 009561e7 has its CatchHandler @ 00859740 */
      pbVar3 = pbVar4;
      if (*pbVar4 - 0x3a < 0xfffffff6) break;
      pbVar4 = pbVar4 + 1;
      *param_1 = (long)pbVar4;
      pbVar3 = pbVar1;
    } while (pbVar4 != pbVar1);
  }
                    /* try { // try from 008560d4 to 009560e3 has its CatchHandler @ 008593d4 */
  if (((pbVar3 != pbVar2) && (pbVar3 != pbVar1)) && (*pbVar3 == 0x5f)) {
                    /* try { // try from 008560ec to 009560f3 has its CatchHandler @ 008593d0 */
    *param_1 = (long)(pbVar3 + 1);
    return 0;
  }
  return 1;
}


/* ELF VA 0x007561fc | FUN_008561fc */

void FUN_008561fc(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
                    /* try { // try from 0085620c to 00956213 has its CatchHandler @ 008595d4 */
  pvVar4 = *(void **)(param_1 + 0x1330);
                    /* try { // try from 00856218 to 0095622f has its CatchHandler @ 00859758 */
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 00856258 to 00956263 has its CatchHandler @ 00859768 */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
                    /* try { // try from 0085627c to 00956293 has its CatchHandler @ 0085977c */
  *(char **)((long)puVar1 + lVar2 + 0x20) = "covariant return thunk to ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0x1a;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
  return;
}


/* ELF VA 0x007562ac | FUN_008562ac */

void FUN_008562ac(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  
                    /* try { // try from 008562c0 to 009562cb has its CatchHandler @ 00859788 */
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
                    /* try { // try from 008562dc to 009562e3 has its CatchHandler @ 0085979c */
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 0085630c to 00956313 has its CatchHandler @ 008594c8 */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b5b0;
                    /* try { // try from 0085631c to 00956333 has its CatchHandler @ 008597bc */
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x16;
  uVar3 = *param_2;
  uVar4 = *param_3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar4;
  return;
}


/* ELF VA 0x00756354 | FUN_00856354 */

void FUN_00856354(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
                    /* try { // try from 0085635c to 00956367 has its CatchHandler @ 008597c8 */
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
                    /* try { // try from 00856378 to 0095637f has its CatchHandler @ 008597dc */
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 008563a8 to 009563af has its CatchHandler @ 00859544 */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
                    /* try { // try from 008563b8 to 009563cf has its CatchHandler @ 008597fc */
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
  *(char **)((long)puVar1 + lVar2 + 0x20) = "thread-local initialization routine for ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0x28;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
                    /* try { // try from 008563f8 to 00956403 has its CatchHandler @ 00859808 */
  return;
}


/* ELF VA 0x00756404 | FUN_00856404 */

void FUN_00856404(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
                    /* try { // try from 0085641c to 00956433 has its CatchHandler @ 0085981c */
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 00856460 to 0095646b has its CatchHandler @ 00859828 */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
                    /* try { // try from 0085648c to 009564a3 has its CatchHandler @ 0085983c */
  *(char **)((long)puVar1 + lVar2 + 0x20) = "virtual thunk to ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0x11;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
                    /* try { // try from 008564a8 to 009564b7 has its CatchHandler @ 00859848 */
  return;
}


/* ELF VA 0x007564b4 | FUN_008564b4 */

void FUN_008564b4(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
                    /* try { // try from 008564bc to 009564ff has its CatchHandler @ 00859b90 */
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 00856504 to 0095651b has its CatchHandler @ 00859b40 */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
                    /* try { // try from 00856520 to 00956533 has its CatchHandler @ 00859b44 */
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
                    /* try { // try from 00856538 to 0095654f has its CatchHandler @ 00859b48 */
  *(char **)((long)puVar1 + lVar2 + 0x20) = "non-virtual thunk to ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0x15;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
                    /* try { // try from 00856554 to 00956567 has its CatchHandler @ 00859b34 */
  return;
}


/* ELF VA 0x00756560 | FUN_00856560 */

void FUN_00856560(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
                    /* try { // try from 0085656c to 00956583 has its CatchHandler @ 00859b38 */
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
                    /* try { // try from 00856588 to 0095659b has its CatchHandler @ 00859b3c */
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 008565bc to 009565c7 has its CatchHandler @ 008594dc */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b530;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x15;
                    /* try { // try from 008565e0 to 009565e7 has its CatchHandler @ 00859558 */
  *(char **)((long)puVar1 + lVar2 + 0x20) = "reference temporary for ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 0x18;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
                    /* try { // try from 00856600 to 0095660b has its CatchHandler @ 008594e0 */
  return;
}


/* ELF VA 0x00756610 | FUN_00856610 */

undefined8 FUN_00856610(long *param_1,undefined8 *param_2)

{
  long *__src;
  char *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *__ptr;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  size_t __n;
  undefined1 uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  
                    /* try { // try from 0085662c to 00956633 has its CatchHandler @ 00859568 */
  pcVar6 = (char *)*param_1;
  pcVar8 = (char *)param_1[1];
  if (pcVar6 != pcVar8) {
    __src = param_1 + 0x28;
    do {
      while( true ) {
        if (*pcVar6 != 'W') {
          return 0;
        }
        pcVar1 = pcVar6 + 1;
        *param_1 = (long)pcVar1;
        if ((pcVar1 == pcVar8) || (*pcVar1 != 'P')) {
          uVar9 = 0;
                    /* try { // try from 008566fc to 0095670b has its CatchHandler @ 0085942c */
          lVar3 = FUN_00856a98(param_1);
        }
        else {
          uVar9 = 1;
          *param_1 = (long)(pcVar6 + 2);
                    /* try { // try from 008566ec to 009566fb has its CatchHandler @ 008593fc */
          lVar3 = FUN_00856a98(param_1);
        }
        if (lVar3 == 0) {
          return 1;
        }
        pvVar11 = (void *)param_1[0x266];
                    /* try { // try from 0085670c to 00956717 has its CatchHandler @ 00859414 */
        lVar7 = *(long *)((long)pvVar11 + 8);
        puVar4 = pvVar11;
        if (lVar7 - 0xfc0U < 0xfffffffffffff010) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00850ba4();
          }
          lVar7 = 0;
          *puVar4 = pvVar11;
          puVar4[1] = 0;
          param_1[0x266] = (long)puVar4;
        }
                    /* try { // try from 00856664 to 0095666b has its CatchHandler @ 008594f0 */
        uVar5 = *param_2;
        *(long *)((long)puVar4 + 8) = lVar7 + 0x30;
        puVar10 = (undefined8 *)((long)puVar4 + lVar7 + 0x10);
        *puVar10 = &DAT_0087b690;
        *(undefined8 *)((long)puVar4 + lVar7 + 0x20) = uVar5;
        *(long *)((long)puVar4 + lVar7 + 0x28) = lVar3;
        *(undefined1 *)((long)puVar4 + lVar7 + 0x18) = 0x1b;
        *(undefined1 *)((long)puVar4 + lVar7 + 0x30) = uVar9;
        *(ushort *)((long)puVar4 + lVar7 + 0x19) =
             *(ushort *)((long)puVar4 + lVar7 + 0x19) & 0xf000 | 0x540;
        *param_2 = puVar10;
        plVar2 = (long *)param_1[0x26];
        if (plVar2 == (long *)param_1[0x27]) break;
        param_1[0x26] = (long)(plVar2 + 1);
        *plVar2 = (long)puVar10;
        pcVar6 = (char *)*param_1;
        pcVar8 = (char *)param_1[1];
        if (pcVar6 == pcVar8) {
          return 0;
        }
      }
      __ptr = (long *)param_1[0x25];
      __n = (long)plVar2 - (long)__ptr;
      if (__ptr == __src) {
                    /* try { // try from 00856768 to 0095676f has its CatchHandler @ 008593b4 */
        pvVar11 = malloc(__n * 2);
        if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar2 != __src) {
                    /* try { // try from 0085677c to 00956783 has its CatchHandler @ 008595a0 */
          memcpy(pvVar11,__src,__n);
        }
        param_1[0x25] = (long)pvVar11;
      }
      else {
        pvVar11 = realloc(__ptr,__n * 2);
        param_1[0x25] = (long)pvVar11;
        if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      param_1[0x26] = (long)((undefined8 *)((long)pvVar11 + __n) + 1);
      param_1[0x27] = (long)((long)pvVar11 + ((long)__n >> 2) * 8);
      *(undefined8 *)((long)pvVar11 + __n) = puVar10;
                    /* try { // try from 008567a8 to 009567af has its CatchHandler @ 00859404 */
      pcVar6 = (char *)*param_1;
      pcVar8 = (char *)param_1[1];
    } while (pcVar6 != pcVar8);
  }
                    /* try { // try from 008567b4 to 009567f3 has its CatchHandler @ 00859660 */
  return 0;
}


/* ELF VA 0x007567ec | FUN_008567ec */

undefined8 FUN_008567ec(void)

{
                    /* try { // try from 008567f4 to 009567fb has its CatchHandler @ 0085952c */
  return 0;
}


/* ELF VA 0x007567f8 | FUN_008567f8 */

undefined8 FUN_008567f8(void)

{
  return 0;
}


/* ELF VA 0x00756804 | FUN_00856804 */

undefined8 FUN_00856804(void)

{
  return 0;
}


/* ELF VA 0x00756810 | FUN_00856810 */

void FUN_00856810(void)

{
  return;
}


/* ELF VA 0x00756818 | FUN_00856818 */

void FUN_00856818(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  size_t __size;
  long lVar2;
  long *plVar3;
  size_t __n;
  void *__src;
  
  __n = *(size_t *)(param_1 + 0x18);
                    /* try { // try from 00856830 to 0095683b has its CatchHandler @ 008595b0 */
  if (__n != 0) {
    lVar2 = param_2[1];
    __ptr = (void *)*param_2;
    __src = *(void **)(param_1 + 0x10);
    if ((ulong)param_2[2] < lVar2 + __n) {
      __size = param_2[2] * 2;
      uVar1 = lVar2 + __n + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    memcpy((void *)((long)__ptr + lVar2),__src,__n);
    param_2[1] = param_2[1] + __n;
  }
  plVar3 = *(long **)(param_1 + 0x20);
  (**(code **)(*plVar3 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008568f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x007568f8 | FUN_008568f8 */

void FUN_008568f8(void)

{
  return;
}


/* ELF VA 0x00756900 | FUN_00856900 */

undefined1  [16] FUN_00856900(void)

{
  return ZEXT816(0);
}


/* ELF VA 0x00756910 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00756918 | FUN_00856918 */

void FUN_00856918(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long *plVar5;
  
                    /* try { // try from 0085691c to 00956927 has its CatchHandler @ 00858db4 */
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 0x18U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3f8;
                    /* try { // try from 00856958 to 00956963 has its CatchHandler @ 00858d8c */
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  builtin_strncpy((char *)((long)pvVar2 + lVar3),"construction vtable for ",0x18);
                    /* try { // try from 00856994 to 0095699f has its CatchHandler @ 00858d78 */
  plVar5 = *(long **)(param_1 + 0x10);
  lVar3 = *plVar5;
  param_2[1] = param_2[1] + 0x18;
  (**(code **)(lVar3 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
                    /* try { // try from 008569d0 to 009569db has its CatchHandler @ 00858d64 */
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 4U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e4;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* try { // try from 00856a0c to 00956a17 has its CatchHandler @ 00858d50 */
    lVar3 = param_2[1];
  }
  *(undefined4 *)((long)pvVar2 + lVar3) = 0x2d6e692d;
  plVar5 = *(long **)(param_1 + 0x18);
  lVar3 = *plVar5;
  param_2[1] = param_2[1] + 4;
  (**(code **)(lVar3 + 0x20))(plVar5,param_2);
                    /* try { // try from 00856a48 to 00956a53 has its CatchHandler @ 00858d18 */
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00856a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 00856a84 to 00956a8f has its CatchHandler @ 00858d00 */
  (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  return;
}


/* ELF VA 0x00756a90 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00756a98 | FUN_00856a98 */

undefined8 * FUN_00856a98(undefined8 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  undefined8 *puVar10;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
                    /* try { // try from 00856ac4 to 00956acf has its CatchHandler @ 00858ce8 */
  if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
    return (undefined8 *)0x0;
  }
  pbVar3 = pbVar1 + 1;
  pbVar1 = pbVar1 + 1;
  uVar8 = 0;
  do {
    uVar7 = uVar8;
    pbVar5 = pbVar1;
    pcVar9 = (char *)pbVar3;
    *param_1 = pbVar5;
    lVar6 = (ulong)pbVar5[-1] + uVar7 * 10;
    uVar8 = lVar6 - 0x30;
    if (pbVar5 == pbVar2) break;
                    /* try { // try from 00856b08 to 00956b13 has its CatchHandler @ 00858cd0 */
    pbVar3 = (byte *)(pcVar9 + 1);
    pbVar1 = pbVar5 + 1;
  } while (*pbVar5 - 0x30 < 10);
  if ((ulong)((long)pbVar2 - (long)pcVar9) <= lVar6 - 0x31U) {
    return (undefined8 *)0x0;
  }
  *param_1 = pbVar5 + (ulong)pbVar5[-1] + uVar7 * 10 + -0x30;
                    /* try { // try from 00856b4c to 00956b57 has its CatchHandler @ 00858cb8 */
  if ((uVar8 < 10) || (*(long *)pbVar5 != 0x5f4c41424f4c475f || *(short *)(pbVar5 + 8) != 0x4e5f)) {
    puVar10 = (undefined8 *)param_1[0x266];
    lVar6 = puVar10[1];
    if (0xfffffffffffff00f < lVar6 - 0xfd0U) goto LAB_00856ba0;
    puVar4 = malloc(0x1000);
    if (puVar4 == (void *)0x0) goto LAB_00856c50;
                    /* try { // try from 00856b90 to 00956b9b has its CatchHandler @ 00858ca0 */
    *puVar4 = puVar10;
    puVar4[1] = 0;
  }
  else {
    puVar10 = (undefined8 *)param_1[0x266];
    lVar6 = puVar10[1];
                    /* try { // try from 00856c0c to 00956c0f has its CatchHandler @ 00858d2c */
    if (0xfffffffffffff00f < lVar6 - 0xfd0U) {
      pcVar9 = "(anonymous namespace)";
      uVar8 = 0x15;
                    /* try { // try from 00856c4c to 00956c57 has its CatchHandler @ 00858c2c */
      goto LAB_00856ba0;
    }
    puVar4 = malloc(0x1000);
    if (puVar4 == (undefined8 *)0x0) {
LAB_00856c50:
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    *puVar4 = puVar10;
    puVar4[1] = 0;
    pcVar9 = "(anonymous namespace)";
    uVar8 = 0x15;
  }
  lVar6 = 0;
  param_1[0x266] = puVar4;
  puVar10 = puVar4;
LAB_00856ba0:
  puVar10[1] = lVar6 + 0x20;
  puVar4 = (undefined8 *)((long)puVar10 + lVar6 + 0x10);
  *puVar4 = &PTR_FUN_0087b620;
  *(char **)((long)puVar10 + lVar6 + 0x20) = pcVar9;
  *(ulong *)((long)puVar10 + lVar6 + 0x28) = uVar8;
  *(undefined1 *)((long)puVar10 + lVar6 + 0x18) = 8;
                    /* try { // try from 00856bd4 to 00956bdf has its CatchHandler @ 00858da0 */
  *(ushort *)((long)puVar10 + lVar6 + 0x19) =
       *(ushort *)((long)puVar10 + lVar6 + 0x19) & 0xf000 | 0x540;
  return puVar4;
}


/* ELF VA 0x00756c54 | FUN_00856c54 */

void FUN_00856c54(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pvVar3 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar3 + 8);
  puVar1 = pvVar3;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b620;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 8;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar4;
                    /* try { // try from 00856cec to 00956cf7 has its CatchHandler @ 00858c18 */
  return;
}


/* ELF VA 0x00756cf4 | FUN_00856cf4 */

void FUN_00856cf4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  size_t __size;
  long lVar2;
  size_t __n;
  void *__src;
  
  __n = *(size_t *)(param_1 + 0x18);
  if (__n != 0) {
    lVar2 = param_2[1];
    __ptr = (void *)*param_2;
    __src = *(void **)(param_1 + 0x10);
                    /* try { // try from 00856d20 to 00956d2f has its CatchHandler @ 008592ac */
    if ((ulong)param_2[2] < lVar2 + __n) {
      __size = param_2[2] * 2;
      uVar1 = lVar2 + __n + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
                    /* try { // try from 00856d54 to 00956d5b has its CatchHandler @ 008592a8 */
    memcpy((void *)((long)__ptr + lVar2),__src,__n);
    param_2[1] = param_2[1] + __n;
  }
                    /* try { // try from 00856d7c to 00956d87 has its CatchHandler @ 00859298 */
  return;
}


/* ELF VA 0x00756d88 | FUN_00856d88 */

undefined1  [16] FUN_00856d88(long param_1)

{
  return *(undefined1 (*) [16])(param_1 + 0x10);
}


/* ELF VA 0x00756d98 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00756da0 | FUN_00856da0 */

void FUN_00856da0(long param_1,undefined8 *param_2)

{
  void *__ptr;
  long lVar1;
  size_t __size;
  ulong uVar2;
  undefined1 uVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_1 + 0x10);
                    /* try { // try from 00856dbc to 00956dc3 has its CatchHandler @ 00859284 */
                    /* try { // try from 00856dc4 to 00956dcf has its CatchHandler @ 0085927c */
                    /* try { // try from 00856ddc to 00956de3 has its CatchHandler @ 00859264 */
  if ((plVar4 != (long *)0x0) &&
     ((**(code **)(*plVar4 + 0x20))(plVar4,param_2), (*(ushort *)((long)plVar4 + 9) & 0xc0) != 0x40)
     ) {
    (**(code **)(*plVar4 + 0x28))(plVar4,param_2);
  }
                    /* try { // try from 00856e00 to 00956e0f has its CatchHandler @ 00859254 */
  if ((*(long *)(param_1 + 0x10) != 0) || (*(char *)(param_1 + 0x20) != '\0')) {
    lVar1 = param_2[1];
    __ptr = (void *)*param_2;
    uVar3 = 0x2e;
    if (*(char *)(param_1 + 0x20) != '\0') {
      uVar3 = 0x3a;
    }
    uVar2 = lVar1 + 1;
    if ((ulong)param_2[2] < uVar2) {
      __size = param_2[2] * 2;
                    /* try { // try from 00856e34 to 00956e3b has its CatchHandler @ 00859250 */
      uVar2 = lVar1 + 0x3e1;
      if (__size < uVar2 || __size - uVar2 == 0) {
        __size = uVar2;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar1 = param_2[1];
      uVar2 = lVar1 + 1;
    }
    param_2[1] = uVar2;
    *(undefined1 *)((long)__ptr + lVar1) = uVar3;
  }
  plVar4 = *(long **)(param_1 + 0x18);
                    /* try { // try from 00856e6c to 00956e77 has its CatchHandler @ 00859240 */
  (**(code **)(*plVar4 + 0x20))(plVar4,param_2);
                    /* try { // try from 00856e78 to 00956e87 has its CatchHandler @ 00859230 */
  if ((*(ushort *)((long)plVar4 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* try { // try from 00856eac to 00956eb3 has its CatchHandler @ 0085922c */
                    /* WARNING: Could not recover jumptable at 0x00856ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x28))(plVar4,param_2);
  return;
}


/* ELF VA 0x00756ec4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00756ecc | FUN_00856ecc */

long FUN_00856ecc(long *param_1,undefined8 param_2,undefined1 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  short *psVar4;
  undefined8 *puVar5;
  void *pvVar6;
  
                    /* try { // try from 00856ed8 to 00956edf has its CatchHandler @ 00858efc */
  psVar4 = (short *)*param_1;
  if (((ulong)(param_1[1] - (long)psVar4) < 2) || (*psVar4 != 0x7453)) {
    puVar5 = (undefined8 *)0x0;
    if ((short *)param_1[1] == psVar4) goto LAB_00857000;
  }
  else {
    pvVar6 = (void *)param_1[0x266];
    *param_1 = (long)(psVar4 + 1);
    lVar2 = *(long *)((long)pvVar6 + 8);
    puVar3 = pvVar6;
    if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
      puVar3 = malloc(0x1000);
      if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00850ba4();
      }
      lVar2 = 0;
      *puVar3 = pvVar6;
      puVar3[1] = 0;
                    /* try { // try from 00856fa4 to 00956fab has its CatchHandler @ 0085963c */
                    /* try { // try from 00856fac to 00956fbb has its CatchHandler @ 00859638 */
      param_1[0x266] = (long)puVar3;
    }
    *(long *)((long)puVar3 + 8) = lVar2 + 0x20;
    puVar5 = (undefined8 *)((long)puVar3 + lVar2 + 0x10);
    *puVar5 = &PTR_FUN_0087b620;
                    /* try { // try from 00856fcc to 00956ff7 has its CatchHandler @ 008596c0 */
    *(undefined1 *)((long)puVar3 + lVar2 + 0x18) = 8;
    *(ushort *)((long)puVar3 + lVar2 + 0x19) =
         *(ushort *)((long)puVar3 + lVar2 + 0x19) & 0xf000 | 0x540;
    *(undefined **)((long)puVar3 + lVar2 + 0x20) = &DAT_00174a75;
    *(undefined8 *)((long)puVar3 + lVar2 + 0x28) = 3;
    psVar4 = (short *)*param_1;
    if ((short *)param_1[1] == psVar4) goto LAB_00857000;
  }
  if ((char)*psVar4 == 'S') {
    lVar1 = FUN_00857ba4();
    lVar2 = lVar1;
    if (lVar1 != 0) {
      if (*(char *)(lVar1 + 8) == '\x1b') {
        lVar2 = FUN_00857e80(param_1,param_2,puVar5);
        return lVar2;
      }
      lVar2 = 0;
      if ((param_3 != (undefined1 *)0x0) && (puVar5 == (undefined8 *)0x0)) {
                    /* try { // try from 00857030 to 00957097 has its CatchHandler @ 00859c3c */
        *param_3 = 1;
        lVar2 = lVar1;
      }
    }
    return lVar2;
  }
LAB_00857000:
                    /* try { // try from 00857004 to 00957017 has its CatchHandler @ 008593c4 */
  lVar2 = FUN_00857e80(param_1,param_2,puVar5,0);
  return lVar2;
}


/* ELF VA 0x0075704c | FUN_0085704c */

undefined8 * FUN_0085704c(long *param_1,ulong param_2)

{
  ushort uVar1;
  long *plVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  char cVar15;
  ushort uVar16;
  long lVar17;
  char *pcVar18;
  long lVar19;
  char *pcVar20;
  long lVar21;
  size_t sVar22;
  void *pvVar23;
  undefined1 auVar24 [16];
  
  pcVar18 = (char *)*param_1;
  if ((pcVar18 != (char *)param_1[1]) && (*pcVar18 == 'I')) {
    *param_1 = (long)(pcVar18 + 1);
    if ((param_2 & 1) != 0) {
      plVar9 = (long *)param_1[0x53];
                    /* try { // try from 008570a4 to 009570b7 has its CatchHandler @ 00859b50 */
      param_1[0x54] = (long)plVar9;
      if (plVar9 == (long *)param_1[0x55]) {
        if (plVar9 == param_1 + 0x56) {
          plVar9 = malloc(0);
                    /* try { // try from 008571cc to 009571d7 has its CatchHandler @ 00858e88 */
          if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          param_1[0x53] = (long)plVar9;
        }
        else {
          plVar9 = realloc(plVar9,0);
          param_1[0x53] = (long)plVar9;
          if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        param_1[0x54] = (long)plVar9;
        param_1[0x55] = (long)plVar9;
      }
                    /* try { // try from 008571dc to 009571eb has its CatchHandler @ 00858eec */
      param_1[0x54] = (long)(plVar9 + 1);
      plVar2 = param_1 + 5;
      plVar10 = param_1 + 0x4b;
      *plVar9 = (long)(param_1 + 0x48);
      param_1[0x49] = param_1[0x48];
                    /* try { // try from 00857210 to 00957217 has its CatchHandler @ 00858ee8 */
      lVar17 = param_1[3] - param_1[2] >> 3;
      pcVar18 = (char *)*param_1;
      pcVar20 = (char *)param_1[1];
LAB_00857230:
                    /* try { // try from 00857234 to 0095723f has its CatchHandler @ 0085921c */
      if ((pcVar18 != pcVar20) && (*pcVar18 == 'E')) goto LAB_008574c4;
                    /* try { // try from 00857244 to 00957253 has its CatchHandler @ 0085920c */
      puVar11 = (undefined8 *)FUN_008553bc(param_1);
      if (puVar11 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      plVar9 = (long *)param_1[3];
      if (plVar9 != (long *)param_1[4]) {
        cVar15 = *(char *)(puVar11 + 1);
        param_1[3] = (long)(plVar9 + 1);
        *plVar9 = (long)puVar11;
        if (cVar15 != '\"') goto LAB_00857278;
LAB_0085742c:
                    /* try { // try from 0085742c to 00957443 has its CatchHandler @ 008593c8 */
        puVar11 = (undefined8 *)puVar11[3];
        plVar9 = (long *)param_1[0x49];
        if (plVar9 == (long *)param_1[0x4a]) goto LAB_00857440;
        goto LAB_00857398;
      }
      plVar13 = (long *)param_1[2];
      sVar22 = (long)plVar9 - (long)plVar13;
      if (plVar13 == plVar2) {
        pvVar23 = malloc(sVar22 * 2);
        if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
                    /* try { // try from 008573e4 to 009573eb has its CatchHandler @ 00858ebc */
        if (plVar9 != plVar2) {
                    /* try { // try from 008573f0 to 009573ff has its CatchHandler @ 0085919c */
          memcpy(pvVar23,plVar2,sVar22);
        }
        param_1[2] = (long)pvVar23;
      }
      else {
        pvVar23 = realloc(plVar13,sVar22 * 2);
        param_1[2] = (long)pvVar23;
        if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008575c0 to 009575cf has its CatchHandler @ 00859150 */
          abort();
        }
      }
      puVar12 = (undefined8 *)((long)pvVar23 + sVar22);
      param_1[3] = (long)puVar12;
      param_1[4] = (long)((long)pvVar23 + ((long)sVar22 >> 2) * 8);
      cVar15 = *(char *)(puVar11 + 1);
      param_1[3] = (long)(puVar12 + 1);
                    /* try { // try from 00857424 to 0095742b has its CatchHandler @ 00859198 */
      *puVar12 = puVar11;
      if (cVar15 == '\"') goto LAB_0085742c;
LAB_00857278:
                    /* try { // try from 00857278 to 0095727f has its CatchHandler @ 00859208 */
      if (cVar15 != ')') goto LAB_00857388;
      pvVar23 = (void *)param_1[0x266];
      plVar9 = (long *)puVar11[2];
      lVar14 = puVar11[3];
      lVar19 = *(long *)((long)pvVar23 + 8);
                    /* try { // try from 00857290 to 0095729f has its CatchHandler @ 008591f8 */
      puVar12 = pvVar23;
      if (lVar19 - 0xfd0U < 0xfffffffffffff010) {
        puVar12 = malloc(0x1000);
        if (puVar12 == (void *)0x0) goto LAB_008575cc;
        lVar19 = 0;
        *puVar12 = pvVar23;
        puVar12[1] = 0;
        param_1[0x266] = (long)puVar12;
      }
                    /* try { // try from 008572c4 to 009572cb has its CatchHandler @ 008591f4 */
      *(long *)((long)puVar12 + 8) = lVar19 + 0x20;
      lVar21 = lVar14 << 3;
      puVar11 = (undefined8 *)((long)puVar12 + lVar19 + 0x10);
      *puVar11 = &PTR_FUN_0087d440;
      *(undefined1 *)((long)puVar12 + lVar19 + 0x18) = 0x28;
      uVar1 = *(ushort *)((long)puVar12 + lVar19 + 0x19) & 0xf000;
      *(long **)((long)puVar12 + lVar19 + 0x20) = plVar9;
      *(long *)((long)puVar12 + lVar19 + 0x28) = lVar14;
      uVar16 = uVar1 | 0xa80;
                    /* try { // try from 008572e4 to 009572f3 has its CatchHandler @ 008591e4 */
      *(ushort *)((long)puVar12 + lVar19 + 0x19) = uVar16;
      plVar13 = plVar9;
      lVar4 = lVar21;
      lVar6 = lVar14;
      while (plVar7 = plVar9, lVar5 = lVar21, lVar8 = lVar14, lVar6 != 0) {
        if ((*(ushort *)(*plVar13 + 9) & 0x300) != 0x100) goto joined_r0x00857320;
        plVar13 = plVar13 + 1;
        lVar4 = lVar4 + -8;
        lVar6 = lVar4;
      }
                    /* try { // try from 00857318 to 0095731f has its CatchHandler @ 008591e0 */
      uVar16 = uVar1 | 0x980;
      *(ushort *)((long)puVar12 + lVar19 + 0x19) = uVar16;
joined_r0x00857320:
      do {
        if (lVar8 == 0) goto LAB_0085734c;
                    /* try { // try from 0085732c to 00957333 has its CatchHandler @ 008591d0 */
        if ((*(ushort *)(*plVar7 + 9) & 0xc00) != 0x400) goto joined_r0x00857358;
        lVar5 = lVar5 + -8;
        plVar7 = plVar7 + 1;
        lVar8 = lVar5;
      } while( true );
    }
    plVar9 = param_1 + 5;
                    /* try { // try from 008570dc to 009570e3 has its CatchHandler @ 00859624 */
    lVar17 = param_1[3] - param_1[2] >> 3;
    pcVar18 = (char *)*param_1;
    pcVar20 = (char *)param_1[1];
LAB_008570f8:
    do {
      if ((pcVar18 != pcVar20) && (*pcVar18 == 'E')) goto LAB_008574c4;
      lVar14 = FUN_008553bc(param_1);
      if (lVar14 == 0) {
        return (undefined8 *)0x0;
      }
      plVar2 = (long *)param_1[3];
      if (plVar2 == (long *)param_1[4]) {
        plVar10 = (long *)param_1[2];
        sVar22 = (long)plVar2 - (long)plVar10;
                    /* try { // try from 00857150 to 009571b3 has its CatchHandler @ 0085503c */
        if (plVar10 == plVar9) {
          pvVar23 = malloc(sVar22 * 2);
          if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar2 != plVar9) {
            memcpy(pvVar23,plVar9,sVar22);
          }
          param_1[2] = (long)pvVar23;
        }
        else {
          pvVar23 = realloc(plVar10,sVar22 * 2);
          param_1[2] = (long)pvVar23;
          if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar2 = (long *)((long)pvVar23 + sVar22);
        param_1[3] = (long)plVar2;
        param_1[4] = (long)((long)pvVar23 + ((long)sVar22 >> 2) * 8);
        param_1[3] = (long)(plVar2 + 1);
        *plVar2 = lVar14;
                    /* try { // try from 008571b4 to 009571c3 has its CatchHandler @ 008593c8 */
        pcVar18 = (char *)*param_1;
        pcVar20 = (char *)param_1[1];
        if (pcVar18 == pcVar20) goto LAB_008570f8;
      }
      else {
        param_1[3] = (long)(plVar2 + 1);
        *plVar2 = lVar14;
        pcVar18 = (char *)*param_1;
        pcVar20 = (char *)param_1[1];
        if (pcVar18 == pcVar20) goto LAB_008570f8;
      }
                    /* try { // try from 008570f4 to 0095714f has its CatchHandler @ 00859b54 */
    } while (*pcVar18 != 'Q');
LAB_00857558:
    uVar3 = *(undefined1 *)((long)param_1 + 0x30a);
    *param_1 = (long)(pcVar18 + 1);
    *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 0085756c to 00957577 has its CatchHandler @ 00859174 */
    lVar14 = FUN_0085898c(param_1);
                    /* try { // try from 00857578 to 00957587 has its CatchHandler @ 00859164 */
    *(undefined1 *)((long)param_1 + 0x30a) = uVar3;
    if (((lVar14 != 0) && (pcVar18 = (char *)*param_1, pcVar18 != (char *)param_1[1])) &&
       (*pcVar18 == 'E')) goto LAB_008574c8;
  }
                    /* try { // try from 008575ac to 009575b3 has its CatchHandler @ 00859160 */
                    /* try { // try from 008575b4 to 009575bf has its CatchHandler @ 008593c8 */
  return (undefined8 *)0x0;
LAB_0085734c:
  uVar16 = uVar16 & 0xf3ff | 0x400;
  *(ushort *)((long)puVar12 + lVar19 + 0x19) = uVar16;
joined_r0x00857358:
  do {
    if (lVar14 == 0) break;
                    /* try { // try from 0085735c to 00957363 has its CatchHandler @ 00858ecc */
                    /* try { // try from 00857368 to 00957377 has its CatchHandler @ 008591c0 */
    if ((*(ushort *)(*plVar9 + 9) & 0xc0) != 0x40) goto LAB_00857388;
    lVar21 = lVar21 + -8;
    plVar9 = plVar9 + 1;
    lVar14 = lVar21;
  } while( true );
  *(ushort *)((long)puVar12 + lVar19 + 0x19) = uVar16 & 0xff7f | 0x40;
LAB_00857388:
  plVar9 = (long *)param_1[0x49];
  if (plVar9 == (long *)param_1[0x4a]) {
LAB_00857440:
    plVar13 = (long *)param_1[0x48];
                    /* try { // try from 00857444 to 00957453 has its CatchHandler @ 00859188 */
    sVar22 = (long)plVar9 - (long)plVar13;
    if (plVar13 == plVar10) {
      pvVar23 = malloc(sVar22 * 2);
      if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar9 != plVar10) {
                    /* try { // try from 00857478 to 0095747f has its CatchHandler @ 00859184 */
        memcpy(pvVar23,plVar10,sVar22);
      }
      param_1[0x48] = (long)pvVar23;
    }
    else {
      pvVar23 = realloc(plVar13,sVar22 * 2);
      param_1[0x48] = (long)pvVar23;
      if (pvVar23 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    plVar9 = (long *)((long)pvVar23 + sVar22);
    param_1[0x49] = (long)plVar9;
    param_1[0x4a] = (long)((long)pvVar23 + ((long)sVar22 >> 2) * 8);
    param_1[0x49] = (long)(plVar9 + 1);
    *plVar9 = (long)puVar11;
    pcVar18 = (char *)*param_1;
    pcVar20 = (char *)param_1[1];
                    /* try { // try from 008574b4 to 009574bf has its CatchHandler @ 00859a20 */
    if (pcVar18 == pcVar20) goto LAB_00857230;
  }
  else {
LAB_00857398:
                    /* try { // try from 0085739c to 009573a3 has its CatchHandler @ 008591bc */
    param_1[0x49] = (long)(plVar9 + 1);
    *plVar9 = (long)puVar11;
    pcVar18 = (char *)*param_1;
    pcVar20 = (char *)param_1[1];
    if (pcVar18 == pcVar20) goto LAB_00857230;
  }
  if (*pcVar18 == 'Q') goto LAB_00857558;
  goto LAB_00857230;
LAB_008574c4:
  lVar14 = 0;
LAB_008574c8:
                    /* try { // try from 008574cc to 009574d3 has its CatchHandler @ 00859a28 */
  *param_1 = (long)(pcVar18 + 1);
  auVar24 = FUN_008558a8(param_1,lVar17);
  pvVar23 = (void *)param_1[0x266];
  lVar17 = *(long *)((long)pvVar23 + 8);
  puVar11 = pvVar23;
  if (lVar17 - 0xfc0U < 0xfffffffffffff010) {
                    /* try { // try from 008574f8 to 009574ff has its CatchHandler @ 008595f4 */
    puVar11 = malloc(0x1000);
    if (puVar11 == (void *)0x0) {
LAB_008575cc:
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
                    /* try { // try from 00857504 to 0095750f has its CatchHandler @ 00859a38 */
    lVar17 = 0;
    *puVar11 = pvVar23;
    puVar11[1] = 0;
    param_1[0x266] = (long)puVar11;
  }
                    /* try { // try from 00857514 to 0095751b has its CatchHandler @ 00859a48 */
  *(long *)((long)puVar11 + 8) = lVar17 + 0x30;
  puVar12 = (undefined8 *)((long)puVar11 + lVar17 + 0x10);
  *puVar12 = &PTR_FUN_0087d4b0;
  *(undefined1 *)((long)puVar11 + lVar17 + 0x18) = 0x2b;
  *(undefined1 (*) [16])((long)puVar11 + lVar17 + 0x20) = auVar24;
  *(long *)((long)puVar11 + lVar17 + 0x30) = lVar14;
  *(ushort *)((long)puVar11 + lVar17 + 0x19) =
       *(ushort *)((long)puVar11 + lVar17 + 0x19) & 0xf000 | 0x540;
  return puVar12;
}


/* ELF VA 0x007575e8 | FUN_008575e8 */

void FUN_008575e8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  
                    /* try { // try from 008575f4 to 009575fb has its CatchHandler @ 0085914c */
                    /* try { // try from 008575fc to 00957607 has its CatchHandler @ 008593c8 */
  pvVar5 = *(void **)(param_1 + 0x1330);
                    /* try { // try from 00857608 to 00957617 has its CatchHandler @ 0085913c */
  lVar2 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 0085763c to 00957643 has its CatchHandler @ 00859138 */
                    /* try { // try from 00857644 to 0095764b has its CatchHandler @ 00859130 */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
                    /* try { // try from 0085764c to 0095764f has its CatchHandler @ 0085912c */
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087d520;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x2d;
  uVar3 = *param_2;
  uVar4 = *param_3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar4;
                    /* try { // try from 00857688 to 0095768f has its CatchHandler @ 00859114 */
  return;
}


/* ELF VA 0x00757690 | FUN_00857690 */

undefined8 * FUN_00857690(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  size_t __n;
  ulong uVar14;
  void *pvVar15;
  long *plVar16;
  undefined8 local_48;
  
                    /* try { // try from 008576a0 to 009576bb has its CatchHandler @ 008590e4 */
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
                    /* try { // try from 008576bc to 009576c7 has its CatchHandler @ 008590b0 */
  if ((pbVar1 != pbVar2) && (*pbVar1 == 0x54)) {
    pbVar12 = pbVar1 + 1;
    *param_1 = (long)pbVar12;
    if (pbVar12 != pbVar2) {
      if (*pbVar12 == 0x4c) {
        pbVar12 = pbVar1 + 2;
        *param_1 = (long)pbVar12;
        if (pbVar2 == pbVar12) {
          return (undefined8 *)0x0;
        }
        if (*pbVar12 - 0x3a < 0xfffffff6) {
          return (undefined8 *)0x0;
        }
        lVar8 = 0;
        pbVar4 = pbVar1 + 4;
        do {
          pbVar12 = pbVar4;
          pbVar11 = pbVar12 + -1;
          *param_1 = (long)pbVar11;
          lVar9 = (ulong)pbVar12[-2] + lVar8 * 10;
          lVar8 = lVar9 + -0x30;
          if (pbVar11 == pbVar2) break;
          pbVar4 = pbVar12 + 1;
        } while (pbVar12[-1] - 0x30 < 10);
        if (pbVar11 == pbVar2) {
          return (undefined8 *)0x0;
        }
        if (pbVar12[-1] != 0x5f) {
          return (undefined8 *)0x0;
        }
        uVar10 = lVar9 - 0x2f;
        *param_1 = (long)pbVar12;
      }
      else {
        uVar10 = 0;
      }
      if (pbVar12 != pbVar2) {
        if (*pbVar12 == 0x5f) {
          uVar14 = 0;
          cVar3 = *(char *)((long)param_1 + 0x30a);
          *param_1 = (long)(pbVar12 + 1);
        }
        else {
          if (*pbVar12 - 0x3a < 0xfffffff6) {
            return (undefined8 *)0x0;
          }
          lVar8 = 0;
                    /* try { // try from 00857820 to 0095782b has its CatchHandler @ 00859b10 */
          do {
            pbVar4 = pbVar12;
            pbVar12 = pbVar4 + 1;
            *param_1 = (long)pbVar12;
                    /* try { // try from 00857830 to 00957837 has its CatchHandler @ 00859ae0 */
            lVar9 = (ulong)*pbVar4 + lVar8 * 10;
            lVar8 = lVar9 + -0x30;
            if (pbVar12 == pbVar2) break;
                    /* try { // try from 0085784c to 00957863 has its CatchHandler @ 00859b6c */
          } while (*pbVar12 - 0x30 < 10);
          if (pbVar12 == pbVar2) {
            return (undefined8 *)0x0;
          }
          if (*pbVar12 != 0x5f) {
            return (undefined8 *)0x0;
          }
          uVar14 = lVar9 - 0x2f;
          cVar3 = *(char *)((long)param_1 + 0x30a);
                    /* try { // try from 0085787c to 00957887 has its CatchHandler @ 0085961c */
          *param_1 = (long)(pbVar4 + 2);
        }
        if (cVar3 == '\0') {
          if ((*(char *)((long)param_1 + 0x309) == '\0') || (uVar10 != 0)) {
            uVar7 = param_1[0x54] - param_1[0x53] >> 3;
            if ((uVar10 < uVar7) &&
               ((plVar16 = *(long **)(param_1[0x53] + uVar10 * 8), plVar16 != (long *)0x0 &&
                (uVar14 < (ulong)(plVar16[1] - *plVar16 >> 3))))) {
              return *(undefined8 **)(*plVar16 + uVar14 * 8);
            }
            if (uVar7 < uVar10) {
              return (undefined8 *)0x0;
            }
            if (param_1[0x62] == uVar10) {
              if (uVar10 == uVar7) {
                local_48 = 0;
                FUN_00858500(param_1 + 0x53,&local_48);
              }
                    /* try { // try from 008579e4 to 009579ef has its CatchHandler @ 00858e28 */
              puVar5 = (undefined8 *)FUN_008585d8(param_1,&DAT_0016d7c0);
              return puVar5;
            }
            return (undefined8 *)0x0;
          }
          pvVar15 = (void *)param_1[0x266];
                    /* try { // try from 00857894 to 0095789b has its CatchHandler @ 00859608 */
          lVar8 = *(long *)((long)pvVar15 + 8);
                    /* try { // try from 0085789c to 009578ab has its CatchHandler @ 00859604 */
          puVar5 = pvVar15;
          if (lVar8 - 0xfc0U < 0xfffffffffffff010) {
            puVar5 = malloc(0x1000);
            if (puVar5 == (void *)0x0) {
LAB_00857a58:
                    /* WARNING: Subroutine does not return */
              FUN_00850ba4();
            }
            lVar8 = 0;
            *puVar5 = pvVar15;
            puVar5[1] = 0;
            param_1[0x266] = (long)puVar5;
          }
                    /* try { // try from 008578cc to 009578e3 has its CatchHandler @ 00859a64 */
          *(long *)((long)puVar5 + 8) = lVar8 + 0x30;
          puVar13 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
          *puVar13 = &PTR_FUN_0087b700;
          *(ulong *)((long)puVar5 + lVar8 + 0x20) = uVar14;
          *(undefined8 *)((long)puVar5 + lVar8 + 0x28) = 0;
          *(undefined1 *)((long)puVar5 + lVar8 + 0x30) = 0;
                    /* try { // try from 008578fc to 00957907 has its CatchHandler @ 008594c0 */
          *(ushort *)((long)puVar5 + lVar8 + 0x19) =
               *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0xa80;
          plVar16 = (long *)param_1[0x5b];
          plVar6 = (long *)param_1[0x5c];
          *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 0x2c;
                    /* try { // try from 00857914 to 0095791b has its CatchHandler @ 008594a8 */
          if (plVar16 == plVar6) {
            plVar6 = (long *)param_1[0x5a];
                    /* try { // try from 0085791c to 0095792b has its CatchHandler @ 00859498 */
            __n = (long)plVar16 - (long)plVar6;
                    /* try { // try from 0085792c to 00957937 has its CatchHandler @ 00859480 */
            if (plVar6 == param_1 + 0x5d) {
              pvVar15 = malloc(__n * 2);
              if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
                    /* try { // try from 00857a18 to 00957a23 has its CatchHandler @ 00858e14 */
              if (plVar16 != plVar6) {
                memmove(pvVar15,plVar6,__n);
              }
              param_1[0x5a] = (long)pvVar15;
            }
            else {
              pvVar15 = realloc(plVar6,__n * 2);
              param_1[0x5a] = (long)pvVar15;
              if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar16 = (long *)((long)pvVar15 + __n);
            param_1[0x5c] = (long)((long)pvVar15 + ((long)__n >> 2) * 8);
          }
                    /* try { // try from 00857a4c to 00957a57 has its CatchHandler @ 00858e00 */
          param_1[0x5b] = (long)(plVar16 + 1);
          *plVar16 = (long)puVar13;
          return puVar13;
        }
        pvVar15 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar15 + 8);
        puVar5 = pvVar15;
        if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_00857a58;
          lVar8 = 0;
          *puVar5 = pvVar15;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar8 + 0x20;
        puVar13 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar13 = &PTR_FUN_0087b620;
        *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 8;
        *(ushort *)((long)puVar5 + lVar8 + 0x19) =
             *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
        *(byte **)((long)puVar5 + lVar8 + 0x20) = pbVar1;
        *(long *)((long)puVar5 + lVar8 + 0x28) = (long)pbVar12 - (long)pbVar1;
        return puVar13;
      }
    }
  }
                    /* try { // try from 0085795c to 00957963 has its CatchHandler @ 008593dc */
  return (undefined8 *)0x0;
}


/* ELF VA 0x00757a60 | FUN_00857a60 */

undefined8 * FUN_00857a60(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  
  pcVar2 = (char *)*param_1;
                    /* try { // try from 00857a80 to 00957a8b has its CatchHandler @ 00858df0 */
  if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'D')) {
    pcVar1 = pcVar2 + 1;
    *param_1 = (long)pcVar1;
                    /* try { // try from 00857aa0 to 00957aaf has its CatchHandler @ 008590ac */
    if ((pcVar1 != (char *)param_1[1]) && ((*pcVar1 == 't' || (*pcVar1 == 'T')))) {
      *param_1 = (long)(pcVar2 + 2);
      lVar3 = FUN_0085898c();
      puVar6 = (undefined8 *)0x0;
      if (lVar3 != 0) {
        pcVar2 = (char *)*param_1;
                    /* try { // try from 00857ad0 to 00957adb has its CatchHandler @ 0085909c */
        if (pcVar2 == (char *)param_1[1]) {
          return (undefined8 *)0x0;
        }
                    /* try { // try from 00857adc to 00957aeb has its CatchHandler @ 0085908c */
        if (*pcVar2 != 'E') {
          return (undefined8 *)0x0;
        }
        pvVar7 = (void *)param_1[0x266];
        *param_1 = (long)(pcVar2 + 1);
        lVar5 = *(long *)((long)pvVar7 + 8);
        puVar4 = pvVar7;
        if (lVar5 - 0xfb0U < 0xfffffffffffff010) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00850ba4();
          }
                    /* try { // try from 00857b10 to 00957b17 has its CatchHandler @ 00859088 */
          lVar5 = 0;
          *puVar4 = pvVar7;
          puVar4[1] = 0;
          param_1[0x266] = (long)puVar4;
        }
        *(long *)((long)puVar4 + 8) = lVar5 + 0x40;
        puVar6 = (undefined8 *)((long)puVar4 + lVar5 + 0x10);
        *puVar6 = &PTR_FUN_0087c020;
        *(undefined1 *)((long)puVar4 + lVar5 + 0x18) = 0x3c;
        *(long *)((long)puVar4 + lVar5 + 0x30) = lVar3;
        *(char **)((long)puVar4 + lVar5 + 0x20) = "decltype";
        *(undefined8 *)((long)puVar4 + lVar5 + 0x28) = 8;
        *(undefined8 *)((long)puVar4 + lVar5 + 0x38) = 0;
        *(undefined8 *)((long)puVar4 + lVar5 + 0x40) = 0;
        *(ushort *)((long)puVar4 + lVar5 + 0x19) =
             *(ushort *)((long)puVar4 + lVar5 + 0x19) & 0xf000 | 0x540;
      }
      return puVar6;
    }
  }
                    /* try { // try from 00857b88 to 00957b8f has its CatchHandler @ 008595e8 */
                    /* try { // try from 00857b90 to 00957b9f has its CatchHandler @ 00859a0c */
  return (undefined8 *)0x0;
}


/* ELF VA 0x00757ba4 | FUN_00857ba4 */

undefined8 * FUN_00857ba4(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  undefined4 uVar10;
  void *pvVar11;
  size_t __n;
  long *__src;
  long *plVar12;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar1 != pbVar2) && (*pbVar1 == 0x53)) {
    pbVar6 = pbVar1 + 1;
    *param_1 = (long)pbVar6;
    if (pbVar2 != pbVar6) {
      bVar3 = *pbVar6;
      uVar8 = (uint)bVar3;
      if (bVar3 < 0x61) {
        if (bVar3 == 0x5f) {
          *param_1 = (long)(pbVar1 + 2);
          if ((undefined8 *)param_1[0x25] == (undefined8 *)param_1[0x26]) {
            return (undefined8 *)0x0;
          }
          return *(undefined8 **)param_1[0x25];
        }
        if (uVar8 < 0x30) {
          return (undefined8 *)0x0;
        }
      }
      else if (uVar8 < 0x7b) {
        if (bVar3 < 0x69) {
          if (bVar3 == 0x61) {
            uVar10 = 0;
          }
          else if (bVar3 == 0x62) {
            uVar10 = 1;
          }
          else {
            if (uVar8 != 100) {
              return (undefined8 *)0x0;
            }
            uVar10 = 5;
          }
        }
        else if (bVar3 == 0x69) {
          uVar10 = 3;
        }
        else if (bVar3 == 0x6f) {
          uVar10 = 4;
        }
        else {
          if (bVar3 != 0x73) {
            return (undefined8 *)0x0;
          }
          uVar10 = 2;
        }
        pvVar11 = (void *)param_1[0x266];
        *param_1 = (long)(pbVar1 + 2);
        lVar7 = *(long *)((long)pvVar11 + 8);
        puVar4 = pvVar11;
        if (lVar7 - 0xfe0U < 0xfffffffffffff010) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_00850ba4();
          }
          lVar7 = 0;
          *puVar4 = pvVar11;
          puVar4[1] = 0;
          param_1[0x266] = (long)puVar4;
        }
        *(long *)((long)puVar4 + 8) = lVar7 + 0x10;
        puVar4 = (undefined8 *)(lVar7 + 0x10 + (long)puVar4);
        *(undefined1 *)(puVar4 + 1) = 0x30;
        *(undefined4 *)((long)puVar4 + 0xc) = uVar10;
                    /* try { // try from 00857dc0 to 00957dcf has its CatchHandler @ 00858c80 */
        *(ushort *)((long)puVar4 + 9) = *(ushort *)((long)puVar4 + 9) & 0xf000 | 0x540;
        *puVar4 = &PTR_FUN_0087d050;
        puVar5 = (undefined8 *)FUN_00864aa8(param_1,puVar4);
        if (puVar5 != puVar4) {
          plVar12 = (long *)param_1[0x26];
          if (plVar12 == (long *)param_1[0x27]) {
            __src = (long *)param_1[0x25];
                    /* try { // try from 00857df4 to 00957df7 has its CatchHandler @ 00858c70 */
            __n = (long)plVar12 - (long)__src;
            if (__src == param_1 + 0x28) {
                    /* try { // try from 00857e2c to 00957e2f has its CatchHandler @ 00858c60 */
              pvVar11 = malloc(__n * 2);
              if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar12 != __src) {
                memmove(pvVar11,__src,__n);
              }
              param_1[0x25] = (long)pvVar11;
            }
            else {
              pvVar11 = realloc(__src,__n * 2);
              param_1[0x25] = (long)pvVar11;
              if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar12 = (long *)((long)pvVar11 + __n);
                    /* try { // try from 00857e64 to 00957e67 has its CatchHandler @ 00858c50 */
            param_1[0x27] = (long)((long)pvVar11 + ((long)__n >> 2) * 8);
          }
          param_1[0x26] = (long)(plVar12 + 1);
          *plVar12 = (long)puVar5;
          return puVar5;
        }
        return puVar4;
      }
      if ((uVar8 < 0x3a) || (uVar8 - 0x41 < 0x1a)) {
        lVar7 = 0;
        while( true ) {
          bVar3 = *pbVar6;
          if (bVar3 < 0x30) break;
          if (bVar3 < 0x3a) {
            lVar9 = -0x30;
          }
          else {
            if (0x19 < bVar3 - 0x41) break;
            lVar9 = -0x37;
          }
          pbVar6 = pbVar6 + 1;
          *param_1 = (long)pbVar6;
          lVar7 = (ulong)bVar3 + lVar7 * 0x24 + lVar9;
          if (pbVar6 == pbVar2) {
            return (undefined8 *)0x0;
          }
        }
        if ((pbVar6 != pbVar2) && (*pbVar6 == 0x5f)) {
          *param_1 = (long)(pbVar6 + 1);
          if (lVar7 + 1U < (ulong)(param_1[0x26] - param_1[0x25] >> 3)) {
            return *(undefined8 **)(param_1[0x25] + (lVar7 + 1U) * 8);
          }
        }
      }
    }
  }
  return (undefined8 *)0x0;
}


/* ELF VA 0x00757e80 | FUN_00857e80 */

undefined8 * FUN_00857e80(long *param_1,undefined1 *param_2,undefined8 *param_3,long param_4)

{
  long *__src;
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  ushort uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long *__ptr;
  undefined8 uVar10;
  bool bVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  byte *pbVar16;
  undefined1 uVar17;
  byte *pbVar18;
  void *pvVar19;
  size_t __n;
  long *plVar20;
  undefined1 auVar21 [16];
  long local_60;
  undefined8 *local_58;
  
  local_60 = param_4;
  local_58 = param_3;
                    /* try { // try from 00857e9c to 00957e9f has its CatchHandler @ 00858c40 */
  uVar5 = FUN_00856610(param_1,&local_60);
  if ((uVar5 & 1) != 0) goto LAB_00857ebc;
  pbVar12 = (byte *)*param_1;
  pbVar16 = (byte *)param_1[1];
  if (param_3 == (undefined8 *)0x0) {
LAB_00857ef8:
    bVar1 = true;
    if (pbVar12 == pbVar16) goto LAB_00858088;
LAB_00857f04:
                    /* try { // try from 00857f0c to 00957f13 has its CatchHandler @ 00859074 */
    if (*pbVar12 == 0x4c) {
      pbVar12 = pbVar12 + 1;
      *param_1 = (long)pbVar12;
    }
    if ((pbVar16 != pbVar12) && (bVar3 = *pbVar12, 0x30 < bVar3)) {
                    /* try { // try from 00857f30 to 00957f3b has its CatchHandler @ 00859070 */
      if (bVar3 < 0x3a) {
        puVar7 = (undefined8 *)FUN_00856a98(param_1);
        lVar14 = local_60;
      }
      else {
        if (bVar3 != 0x55) goto LAB_00857f84;
        puVar7 = (undefined8 *)FUN_0085eb74(param_1,param_2);
        lVar14 = local_60;
      }
      goto joined_r0x00858268;
    }
LAB_00857f84:
                    /* try { // try from 00857f90 to 00957f97 has its CatchHandler @ 00859058 */
                    /* try { // try from 00857f98 to 00957fa7 has its CatchHandler @ 00859048 */
    if ((1 < (ulong)((long)pbVar16 - (long)pbVar12)) && (*(short *)pbVar12 == 0x4344)) {
                    /* try { // try from 00858114 to 0095811f has its CatchHandler @ 00859ab8 */
      lVar14 = param_1[2];
      lVar13 = param_1[3];
      *param_1 = (long)(pbVar12 + 2);
      lVar9 = FUN_00856a98(param_1);
      if (lVar9 == 0) {
        return (undefined8 *)0x0;
      }
                    /* try { // try from 0085812c to 00958133 has its CatchHandler @ 00859abc */
                    /* try { // try from 00858134 to 00958143 has its CatchHandler @ 00859ac0 */
      __src = param_1 + 5;
      while( true ) {
        plVar20 = (long *)param_1[3];
        if (plVar20 == (long *)param_1[4]) {
          __ptr = (long *)param_1[2];
          __n = (long)plVar20 - (long)__ptr;
          if (__ptr == __src) {
            pvVar19 = malloc(__n * 2);
            if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0085845c to 00958463 has its CatchHandler @ 00859b4c */
              abort();
            }
            if (plVar20 != __src) {
              memcpy(pvVar19,__src,__n);
                    /* try { // try from 008581a8 to 009581b3 has its CatchHandler @ 00859adc */
            }
            param_1[2] = (long)pvVar19;
          }
          else {
            pvVar19 = realloc(__ptr,__n * 2);
            param_1[2] = (long)pvVar19;
            if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar20 = (long *)((long)pvVar19 + __n);
          param_1[4] = (long)((long)pvVar19 + ((long)__n >> 2) * 8);
        }
                    /* try { // try from 008581c0 to 009581c7 has its CatchHandler @ 00859aa8 */
        param_1[3] = (long)(plVar20 + 1);
                    /* try { // try from 008581c8 to 009581d7 has its CatchHandler @ 00859aac */
        *plVar20 = lVar9;
        pcVar2 = (char *)*param_1;
                    /* try { // try from 008581d8 to 009581e3 has its CatchHandler @ 00859ab0 */
        if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) break;
                    /* try { // try from 00858144 to 0095814f has its CatchHandler @ 00859ad8 */
        lVar9 = FUN_00856a98(param_1);
        if (lVar9 == 0) {
          return (undefined8 *)0x0;
        }
      }
      *param_1 = (long)(pcVar2 + 1);
      auVar21 = FUN_008558a8(param_1,lVar13 - lVar14 >> 3);
      pvVar19 = (void *)param_1[0x266];
      lVar14 = *(long *)((long)pvVar19 + 8);
      puVar8 = pvVar19;
      if (lVar14 - 0xfd0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_00858454;
        lVar14 = 0;
        *puVar8 = pvVar19;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar14 + 0x20;
      puVar7 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
      *puVar7 = &PTR_FUN_0087d1a0;
      *(undefined1 (*) [16])((long)puVar8 + lVar14 + 0x20) = auVar21;
      *(undefined1 *)((long)puVar8 + lVar14 + 0x18) = 0x35;
      *(ushort *)((long)puVar8 + lVar14 + 0x19) =
           *(ushort *)((long)puVar8 + lVar14 + 0x19) & 0xf000 | 0x540;
      lVar14 = local_60;
      goto joined_r0x00858268;
    }
                    /* try { // try from 00857fa8 to 00957fc3 has its CatchHandler @ 00859028 */
    if ((pbVar16 == pbVar12) || (1 < *pbVar12 - 0x43)) goto LAB_00858088;
    if (param_3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if (local_60 != 0) {
      return (undefined8 *)0x0;
    }
                    /* try { // try from 00857fc4 to 00957fcf has its CatchHandler @ 00858ff4 */
    puVar8 = param_3;
    if (*(char *)(param_3 + 1) == '0') {
      pvVar19 = (void *)param_1[0x266];
      lVar14 = *(long *)((long)pvVar19 + 8);
      puVar8 = pvVar19;
      if (lVar14 - 0xfe0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_00858454;
        lVar14 = 0;
        *puVar8 = pvVar19;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar14 + 0x10;
      puVar8 = (undefined8 *)(lVar14 + 0x10 + (long)puVar8);
      *(undefined1 *)(puVar8 + 1) = 0x2f;
      *(undefined4 *)((long)puVar8 + 0xc) = *(undefined4 *)((long)param_3 + 0xc);
      *(ushort *)((long)puVar8 + 9) = *(ushort *)((long)puVar8 + 9) & 0xf000 | 0x540;
      *puVar8 = &PTR_FUN_0087d0d8;
      pbVar12 = (byte *)*param_1;
      pbVar16 = (byte *)param_1[1];
      local_58 = puVar8;
    }
    if (pbVar12 != pbVar16) {
      if (*pbVar12 == 0x43) {
        pbVar18 = pbVar12 + 1;
        *param_1 = (long)pbVar18;
        if (pbVar18 == pbVar16) {
          bVar11 = false;
          pbVar18 = pbVar16;
        }
        else if (*pbVar18 == 0x49) {
          bVar11 = true;
          *param_1 = (long)(pbVar12 + 2);
          pbVar18 = pbVar12 + 2;
        }
        else {
          bVar11 = false;
        }
                    /* try { // try from 008582f0 to 009582fb has its CatchHandler @ 00858fd4 */
        if ((pbVar16 == pbVar18) || (uVar15 = (uint)*pbVar18, 4 < uVar15 - 0x31)) goto LAB_00857ebc;
        *param_1 = (long)(pbVar18 + 1);
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
                    /* try { // try from 00858318 to 0095832f has its CatchHandler @ 008593a0 */
        if ((bVar11) && (lVar14 = FUN_00854c78(param_1,param_2), lVar14 == 0)) {
          return (undefined8 *)0x0;
        }
        uVar10 = 0;
      }
      else {
        if ((ulong)((long)pbVar16 - (long)pbVar12) < 2) {
          return (undefined8 *)0x0;
        }
        if (*pbVar12 != 0x44) {
          return (undefined8 *)0x0;
        }
        bVar3 = pbVar12[1];
                    /* try { // try from 00858294 to 0095829f has its CatchHandler @ 00858ddc */
        if (0x35 < bVar3) {
          return (undefined8 *)0x0;
        }
        if ((1L << ((ulong)bVar3 & 0x3f) & 0x37000000000000U) == 0) {
          return (undefined8 *)0x0;
        }
        uVar15 = (uint)bVar3;
        *param_1 = (long)(pbVar12 + 2);
        if (param_2 != (undefined1 *)0x0) {
          *param_2 = 1;
        }
                    /* try { // try from 008582cc to 009582d7 has its CatchHandler @ 00858dc8 */
        uVar10 = 1;
      }
      puVar7 = (undefined8 *)FUN_00865488(param_1,&local_58,uVar10,uVar15 - 0x30);
      param_3 = puVar8;
      lVar14 = local_60;
      goto joined_r0x00858268;
    }
LAB_00857ebc:
    puVar6 = (undefined8 *)0x0;
  }
  else {
    if (pbVar12 == pbVar16) {
      bVar1 = true;
      puVar7 = (undefined8 *)FUN_008643a4(param_1,param_2);
                    /* try { // try from 00857f58 to 00957f63 has its CatchHandler @ 0085906c */
      lVar14 = local_60;
      goto joined_r0x00858268;
    }
                    /* try { // try from 00857ed8 to 00957ee7 has its CatchHandler @ 00859078 */
    if (*pbVar12 != 0x46) goto LAB_00857ef8;
    bVar1 = false;
    pbVar12 = pbVar12 + 1;
    *param_1 = (long)pbVar12;
    if (pbVar12 != pbVar16) goto LAB_00857f04;
LAB_00858088:
    puVar7 = (undefined8 *)FUN_008643a4(param_1,param_2);
    lVar14 = local_60;
joined_r0x00858268:
    local_60 = lVar14;
    if ((puVar7 == (undefined8 *)0x0) || (lVar14 == 0)) {
      if (puVar7 == (undefined8 *)0x0) goto LAB_00857ebc;
    }
    else {
      pvVar19 = (void *)param_1[0x266];
      lVar13 = *(long *)((long)pvVar19 + 8);
      puVar8 = pvVar19;
      if (lVar13 - 0xfd0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_00858454;
        lVar13 = 0;
        *puVar8 = pvVar19;
        puVar8[1] = 0;
                    /* try { // try from 008580d0 to 009580db has its CatchHandler @ 00859b08 */
        param_1[0x266] = (long)puVar8;
      }
                    /* try { // try from 008580e0 to 009580e7 has its CatchHandler @ 00859ab4 */
      *(long *)((long)puVar8 + 8) = lVar13 + 0x20;
      puVar6 = (undefined8 *)((long)puVar8 + lVar13 + 0x10);
      *puVar6 = &PTR_FUN_0087d280;
      *(long *)((long)puVar8 + lVar13 + 0x20) = lVar14;
      *(undefined8 **)((long)puVar8 + lVar13 + 0x28) = puVar7;
      *(undefined1 *)((long)puVar8 + lVar13 + 0x18) = 0x1c;
      *(ushort *)((long)puVar8 + lVar13 + 0x19) =
           *(ushort *)((long)puVar8 + lVar13 + 0x19) & 0xf000 | 0x540;
      puVar7 = puVar6;
    }
    puVar7 = (undefined8 *)FUN_00864aa8(param_1,puVar7);
    if (puVar7 == (undefined8 *)0x0) {
      bVar1 = true;
    }
    if (bVar1) {
      if (param_3 == (undefined8 *)0x0) {
        return puVar7;
      }
      if (puVar7 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
                    /* try { // try from 00858364 to 0095836b has its CatchHandler @ 00858fd0 */
      pvVar19 = (void *)param_1[0x266];
      lVar14 = *(long *)((long)pvVar19 + 8);
      puVar8 = pvVar19;
      if (lVar14 - 0xfd0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) {
LAB_00858454:
                    /* WARNING: Subroutine does not return */
          FUN_00850ba4();
        }
        lVar14 = 0;
                    /* try { // try from 0085838c to 00958393 has its CatchHandler @ 008592f0 */
        *puVar8 = pvVar19;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
                    /* try { // try from 0085839c to 009583a3 has its CatchHandler @ 008592ec */
      *(long *)((long)puVar8 + 8) = lVar14 + 0x20;
      puVar6 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
      *puVar6 = &PTR_FUN_0087d360;
      uVar4 = *(ushort *)((long)puVar8 + lVar14 + 0x19);
      uVar17 = 0x18;
    }
    else {
      pvVar19 = (void *)param_1[0x266];
      lVar14 = *(long *)((long)pvVar19 + 8);
      puVar8 = pvVar19;
      if (lVar14 - 0xfd0U < 0xfffffffffffff010) {
        puVar8 = malloc(0x1000);
        if (puVar8 == (void *)0x0) goto LAB_00858454;
        lVar14 = 0;
        *puVar8 = pvVar19;
        puVar8[1] = 0;
        param_1[0x266] = (long)puVar8;
      }
      *(long *)((long)puVar8 + 8) = lVar14 + 0x20;
      puVar6 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
      *puVar6 = &PTR_FUN_0087d2f0;
      uVar4 = *(ushort *)((long)puVar8 + lVar14 + 0x19);
      uVar17 = 0x19;
    }
    puVar6[2] = param_3;
    puVar6[3] = puVar7;
    *(undefined1 *)(puVar6 + 1) = uVar17;
    *(ushort *)((long)puVar6 + 9) = uVar4 & 0xf000 | 0x540;
  }
                    /* try { // try from 00858438 to 00958447 has its CatchHandler @ 00859b94 */
  return puVar6;
}


/* ELF VA 0x00758460 | FUN_00858460 */

void FUN_00858460(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* try { // try from 00858464 to 00958473 has its CatchHandler @ 00859690 */
  pvVar3 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar3 + 8);
                    /* try { // try from 00858488 to 0095848f has its CatchHandler @ 00859434 */
  puVar1 = pvVar3;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
                    /* try { // try from 008584a4 to 009584ab has its CatchHandler @ 008595f0 */
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
                    /* try { // try from 008584c0 to 009584c7 has its CatchHandler @ 008594c4 */
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087b620;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 8;
                    /* try { // try from 008584dc to 009584e3 has its CatchHandler @ 0085947c */
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar4;
                    /* try { // try from 008584f8 to 009584ff has its CatchHandler @ 00859478 */
  return;
}


/* ELF VA 0x00758500 | FUN_00858500 */

void FUN_00858500(undefined8 *param_1,undefined8 *param_2)

{
  void *__dest;
  undefined8 uVar1;
  size_t __n;
  undefined8 *__src;
  undefined8 *puVar2;
  
                    /* try { // try from 00858514 to 0095851b has its CatchHandler @ 00859470 */
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00858530 to 00958537 has its CatchHandler @ 0085944c */
    __src = (undefined8 *)*param_1;
    __n = (long)puVar2 - (long)__src;
    if (__src == param_1 + 3) {
      __dest = malloc(__n * 2);
                    /* try { // try from 00858568 to 00958573 has its CatchHandler @ 00858bf0 */
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008585d4 to 009585e3 has its CatchHandler @ 00858c04 */
        abort();
      }
      if (puVar2 != __src) {
        memmove(__dest,__src,__n);
      }
      *param_1 = __dest;
    }
    else {
      __dest = realloc(__src,__n * 2);
                    /* try { // try from 0085854c to 00958553 has its CatchHandler @ 008593d8 */
      *param_1 = __dest;
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    puVar2 = (undefined8 *)((long)__dest + __n);
                    /* try { // try from 008585a0 to 009585ab has its CatchHandler @ 00858bdc */
    param_1[1] = puVar2;
    param_1[2] = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  uVar1 = *param_2;
  param_1[1] = puVar2 + 1;
  *puVar2 = uVar1;
  return;
}


/* ELF VA 0x007585d8 | FUN_008585d8 */

undefined8 * FUN_008585d8(long param_1,char *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
                    /* try { // try from 00858610 to 00958617 has its CatchHandler @ 00859398 */
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 0085862c to 00958637 has its CatchHandler @ 00858bb4 */
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  sVar2 = strlen(param_2);
  puVar4 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar4 = &PTR_FUN_0087b620;
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
                    /* try { // try from 00858664 to 0095866f has its CatchHandler @ 00858ba0 */
  return puVar4;
}


/* ELF VA 0x00758680 | FUN_00858680 */

bool FUN_00858680(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
                    /* try { // try from 0085869c to 009586a7 has its CatchHandler @ 00858b8c */
    return false;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x20) = 1;
  bVar1 = *(byte *)((long)puVar2 + 9);
  if ((bVar1 & 0xc0) == 0x80) {
                    /* try { // try from 008586d4 to 009586df has its CatchHandler @ 00858b78 */
    bVar1 = (**(code **)*puVar2)(puVar2);
    *(undefined1 *)(param_1 + 0x20) = 0;
    return (bool)(bVar1 & 1);
  }
                    /* try { // try from 00858700 to 00958707 has its CatchHandler @ 00858eb8 */
  *(undefined1 *)(param_1 + 0x20) = 0;
  return bVar1 < 0x40;
}


/* ELF VA 0x00758720 | FUN_00858720 */

bool FUN_00858720(long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
                    /* try { // try from 00858738 to 00958743 has its CatchHandler @ 00858b64 */
    return false;
  }
  plVar2 = *(long **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x20) = 1;
  bVar1 = *(byte *)((long)plVar2 + 10);
  if ((bVar1 & 3) == 2) {
                    /* try { // try from 00858770 to 0095877b has its CatchHandler @ 00858b50 */
    bVar1 = (**(code **)(*plVar2 + 8))(plVar2);
    *(undefined1 *)(param_1 + 0x20) = 0;
    return (bool)(bVar1 & 1);
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
                    /* try { // try from 008587a8 to 009587b3 has its CatchHandler @ 00858b3c */
  return (bVar1 & 3) == 0;
}


/* ELF VA 0x007587c0 | FUN_008587c0 */

bool FUN_008587c0(long param_1)

{
  ushort uVar1;
  byte bVar2;
  long *plVar3;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
                    /* try { // try from 008587e0 to 009587eb has its CatchHandler @ 00858b28 */
    return false;
  }
  plVar3 = *(long **)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x20) = 1;
  uVar1 = *(ushort *)((long)plVar3 + 9) >> 10 & 3;
  if (uVar1 == 2) {
                    /* try { // try from 00858818 to 00958823 has its CatchHandler @ 00858b14 */
    bVar2 = (**(code **)(*plVar3 + 0x10))(plVar3);
    *(undefined1 *)(param_1 + 0x20) = 0;
    return (bool)(bVar2 & 1);
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
                    /* try { // try from 00858850 to 0095885b has its CatchHandler @ 00858b00 */
  return uVar1 == 0;
}


/* ELF VA 0x00758860 | FUN_00858860 */

void FUN_00858860(long param_1)

{
  if (*(char *)(param_1 + 0x20) != '\0') {
                    /* try { // try from 00858884 to 00958893 has its CatchHandler @ 00858bc8 */
    return;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x18))(*(long **)(param_1 + 0x18));
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}


/* ELF VA 0x007588c4 | FUN_008588c4 */

void FUN_008588c4(long param_1)

{
  if (*(char *)(param_1 + 0x20) != '\0') {
    return;
  }
                    /* try { // try from 008588f8 to 00958903 has its CatchHandler @ 00858ad8 */
  *(undefined1 *)(param_1 + 0x20) = 1;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}


/* ELF VA 0x00758924 | FUN_00858924 */

void FUN_00858924(long param_1)

{
                    /* try { // try from 0085892c to 00958937 has its CatchHandler @ 00858ac4 */
  if (*(char *)(param_1 + 0x20) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x20) = 1;
                    /* try { // try from 00858960 to 0095896b has its CatchHandler @ 00858ab0 */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}


/* ELF VA 0x00758984 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075898c | FUN_0085898c */

undefined8 * FUN_0085898c(long *param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  size_t sVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long **pplVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 uVar23;
  char *pcVar24;
  long *plVar25;
  long *plVar26;
  size_t sVar27;
  byte *pbVar28;
  undefined1 auVar29 [16];
  undefined1 local_a0 [16];
  long *local_90;
  size_t sStack_88;
  long local_80;
  int local_74;
  undefined1 local_70 [16];
  
  pplVar13 = (long **)local_a0;
                    /* try { // try from 00858994 to 0095899f has its CatchHandler @ 00858a9c */
  pbVar15 = (byte *)*param_1;
  pbVar28 = (byte *)param_1[1];
  uVar18 = (long)pbVar28 - (long)pbVar15;
  if (uVar18 < 2) {
    return (undefined8 *)0x0;
  }
  sVar3 = *(short *)pbVar15;
  if (sVar3 == 0x7367) {
    pbVar15 = pbVar15 + 2;
    uVar18 = (long)pbVar28 - (long)pbVar15;
    *param_1 = (long)pbVar15;
    if (uVar18 < 2) {
      return (undefined8 *)0x0;
    }
    uVar23 = 1;
  }
  else {
                    /* try { // try from 00858a04 to 00958a0f has its CatchHandler @ 00858a74 */
    uVar23 = 0;
  }
  uVar19 = 0;
  uVar21 = 0x3d;
  pbVar16 = pbVar15 + 1;
  bVar1 = *pbVar15;
                    /* try { // try from 00858a3c to 00958a47 has its CatchHandler @ 00858a60 */
  do {
    uVar22 = uVar19 + uVar21 >> 1;
                    /* catch() { ... } // from try @ 00858a3c with catch @ 00858a60 */
                    /* catch() { ... } // from try @ 00858a04 with catch @ 00858a74 */
    if (((byte)(&UNK_0087b760)[uVar22 * 0x10] < bVar1) ||
       ((bVar1 == (&UNK_0087b760)[uVar22 * 0x10] &&
        ((byte)(&UNK_0087b761)[uVar22 * 0x10] < *pbVar16)))) {
      uVar19 = uVar22 + 1;
      uVar22 = uVar21;
    }
    uVar21 = uVar22;
                    /* try { // try from 00858a48 to 00958f5f has its CatchHandler @ 0085503c */
  } while (uVar21 != uVar19);
  lVar10 = uVar19 * 0x10;
                    /* catch() { ... } // from try @ 008589cc with catch @ 00858a88 */
                    /* catch() { ... } // from try @ 00858994 with catch @ 00858a9c */
  if ((bVar1 == (&UNK_0087b760)[lVar10]) && (*pbVar16 == (&UNK_0087b761)[lVar10])) {
    plVar25 = *(long **)(&UNK_0087b768 + lVar10);
    pbVar16 = pbVar15 + 2;
    bVar1 = (&UNK_0087b762)[lVar10];
                    /* catch() { ... } // from try @ 00858960 with catch @ 00858ab0 */
    *param_1 = (long)pbVar16;
    sVar4 = strlen((char *)plVar25);
    plVar26 = plVar25;
    sVar27 = sVar4;
    if (bVar1 < 0xb) {
                    /* catch() { ... } // from try @ 0085892c with catch @ 00858ac4 */
                    /* catch() { ... } // from try @ 008588f8 with catch @ 00858ad8 */
      if ((sVar4 < 8) || (*plVar25 != 0x726f74617265706f)) goto LAB_00859d48;
      sVar27 = sVar4 - 8;
                    /* catch() { ... } // from try @ 008588c0 with catch @ 00858aec */
      plVar26 = plVar25 + 1;
      if ((sVar27 != 0) && ((char)*plVar26 == ' ')) {
                    /* catch() { ... } // from try @ 00858850 with catch @ 00858b00 */
        plVar26 = (long *)((long)plVar25 + 9);
        sVar27 = sVar4 - 9;
      }
    }
    local_90 = plVar26;
    sStack_88 = sVar27;
    local_70._0_8_ = plVar26;
    local_70._8_8_ = sVar27;
                    /* catch() { ... } // from try @ 00857e9c with catch @ 00858c40 */
                    /* catch() { ... } // from try @ 00857e64 with catch @ 00858c50 */
                    /* catch() { ... } // from try @ 00857e2c with catch @ 00858c60 */
    switch(bVar1) {
    case 0:
      bVar1 = (&UNK_0087b763)[lVar10];
                    /* catch() { ... } // from try @ 00857df4 with catch @ 00858c70 */
      lVar10 = FUN_0085898c(param_1);
      if (lVar10 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
                    /* catch() { ... } // from try @ 00857dc0 with catch @ 00858c80 */
      lVar9 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar9 - 0xfc0U < 0xfffffffffffff010) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_00859d80:
                    /* WARNING: Subroutine does not return */
          FUN_00850ba4();
        }
        lVar9 = 0;
                    /* catch() { ... } // from try @ 00856b90 with catch @ 00858ca0 */
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
                    /* catch() { ... } // from try @ 00856b4c with catch @ 00858cb8 */
      *(long *)((long)puVar5 + 8) = lVar9 + 0x30;
      puVar12 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
      *puVar12 = &PTR_FUN_0087bbc0;
                    /* catch() { ... } // from try @ 00856b08 with catch @ 00858cd0 */
      *(undefined1 *)((long)puVar5 + lVar9 + 0x18) = 0x42;
      *(long **)((long)puVar5 + lVar9 + 0x20) = plVar26;
      *(size_t *)((long)puVar5 + lVar9 + 0x28) = sVar27;
      *(long *)((long)puVar5 + lVar9 + 0x30) = lVar10;
                    /* catch() { ... } // from try @ 00856ac4 with catch @ 00858ce8 */
      *(ushort *)((long)puVar5 + lVar9 + 0x19) =
           *(ushort *)((long)puVar5 + lVar9 + 0x19) & 0xf000 | bVar1 >> 1 | 0x540;
      return puVar12;
    case 1:
                    /* catch() { ... } // from try @ 00857b10 with catch @ 00859088 */
                    /* catch() { ... } // from try @ 00857adc with catch @ 0085908c */
      if ((pbVar16 != pbVar28) && (*pbVar16 == 0x5f)) {
                    /* catch() { ... } // from try @ 00857ad0 with catch @ 0085909c */
        cVar2 = (&UNK_0087b763)[lVar10];
        *param_1 = (long)(pbVar15 + 3);
                    /* catch() { ... } // from try @ 00857aa0 with catch @ 008590ac */
                    /* catch() { ... } // from try @ 008576bc with catch @ 008590b0 */
        local_80 = CONCAT44(local_80._4_4_,(int)cVar2 >> 1);
        local_a0._0_8_ = FUN_0085898c(param_1);
        if ((long *)local_a0._0_8_ != (long *)0x0) {
          puVar5 = (undefined8 *)FUN_0085d3b8(param_1,local_70,local_a0,&local_80);
          return puVar5;
        }
        return (undefined8 *)0x0;
      }
      local_70._0_8_ = FUN_0085898c(param_1);
      if (local_70._0_8_ != 0) {
        local_a0._0_4_ = (int)(char)(&UNK_0087b763)[lVar10] >> 1;
        puVar5 = (undefined8 *)FUN_00859d9c(param_1,local_70,&local_90,local_a0);
        return puVar5;
                    /* catch() { ... } // from try @ 008567f4 with catch @ 0085952c */
      }
      return (undefined8 *)0x0;
    case 2:
                    /* catch() { ... } // from try @ 008576a0 with catch @ 008590e4 */
      local_74 = (int)(char)(&UNK_0087b763)[lVar10] >> 1;
      local_a0._0_8_ = FUN_0085898c(param_1);
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
                    /* catch() { ... } // from try @ 00857690 with catch @ 00859104 */
      local_80 = FUN_0085898c(param_1);
      if (local_80 != 0) {
                    /* catch() { ... } // from try @ 00857688 with catch @ 00859114 */
        puVar5 = (undefined8 *)FUN_0085cea8(param_1,local_a0,local_70,&local_80,&local_74);
        return puVar5;
      }
      return (undefined8 *)0x0;
    case 3:
                    /* catch() { ... } // from try @ 008582f0 with catch @ 00858fd4 */
      local_70._0_8_ = FUN_0085898c(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
                    /* try { // try from 00858fe8 to 00958feb has its CatchHandler @ 00858ff0 */
      local_a0._0_8_ = FUN_0085898c(param_1);
                    /* try { // try from 00858fec to 00959b6f has its CatchHandler @ 0085503c */
                    /* catch() { ... } // from try @ 00858fe8 with catch @ 00858ff0 */
      if ((long *)local_a0._0_8_ != (long *)0x0) {
                    /* catch() { ... } // from try @ 00857fc4 with catch @ 00858ff4 */
        local_80 = CONCAT44(local_80._4_4_,(int)(char)(&UNK_0087b763)[lVar10] >> 1);
        puVar5 = (undefined8 *)FUN_00859e5c(param_1,local_70,local_a0,&local_80);
        return puVar5;
      }
      return (undefined8 *)0x0;
    case 4:
      local_70._0_8_ = FUN_0085898c(param_1);
                    /* catch() { ... } // from try @ 0085732c with catch @ 008591d0 */
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      local_a0._0_8_ = FUN_0085898c(param_1);
                    /* catch() { ... } // from try @ 00857318 with catch @ 008591e0 */
                    /* catch() { ... } // from try @ 008572e4 with catch @ 008591e4 */
      if ((long *)local_a0._0_8_ != (long *)0x0) {
                    /* catch() { ... } // from try @ 008572c4 with catch @ 008591f4 */
                    /* catch() { ... } // from try @ 00857290 with catch @ 008591f8 */
        local_80 = CONCAT44(local_80._4_4_,(int)(char)(&UNK_0087b763)[lVar10] >> 1);
                    /* catch() { ... } // from try @ 00857278 with catch @ 00859208 */
        puVar5 = (undefined8 *)FUN_00859f18(param_1,local_70,&local_90,local_a0,&local_80);
        return puVar5;
                    /* catch() { ... } // from try @ 00857244 with catch @ 0085920c */
      }
      return (undefined8 *)0x0;
    case 5:
      lVar9 = param_1[2];
      lVar6 = param_1[3];
      plVar26 = param_1 + 5;
                    /* catch() { ... } // from try @ 00857234 with catch @ 0085921c */
                    /* catch() { ... } // from try @ 00856ddc with catch @ 00859264 */
      while ((pbVar16 == pbVar28 || (*pbVar16 != 0x5f))) {
        lVar11 = FUN_0085898c(param_1);
        if (lVar11 == 0) {
          return (undefined8 *)0x0;
        }
        plVar25 = (long *)param_1[3];
                    /* catch() { ... } // from try @ 00856dc4 with catch @ 0085927c */
        if (plVar25 == (long *)param_1[4]) {
                    /* catch() { ... } // from try @ 00856dbc with catch @ 00859284 */
                    /* catch() { ... } // from try @ 00856d88 with catch @ 00859288 */
          plVar7 = (long *)param_1[2];
          sVar27 = (long)plVar25 - (long)plVar7;
                    /* catch() { ... } // from try @ 00856d7c with catch @ 00859298 */
          if (plVar7 == plVar26) {
            pvVar8 = malloc(sVar27 * 2);
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* catch() { ... } // from try @ 00856d54 with catch @ 008592a8 */
                    /* catch() { ... } // from try @ 00856d20 with catch @ 008592ac */
            if (plVar25 != plVar26) {
                    /* catch() { ... } // from try @ 00855a28 with catch @ 008592bc */
              memcpy(pvVar8,plVar26,sVar27);
            }
                    /* catch() { ... } // from try @ 00855a0c with catch @ 008592c4 */
            param_1[2] = (long)pvVar8;
          }
          else {
            pvVar8 = realloc(plVar7,sVar27 * 2);
                    /* catch() { ... } // from try @ 00856eac with catch @ 0085922c */
            param_1[2] = (long)pvVar8;
                    /* catch() { ... } // from try @ 00856e78 with catch @ 00859230 */
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar25 = (long *)((long)pvVar8 + sVar27);
                    /* catch() { ... } // from try @ 00856e6c with catch @ 00859240 */
          param_1[3] = (long)plVar25;
          param_1[4] = (long)((long)pvVar8 + ((long)sVar27 >> 2) * 8);
        }
        param_1[3] = (long)(plVar25 + 1);
                    /* catch() { ... } // from try @ 00856e34 with catch @ 00859250 */
        *plVar25 = lVar11;
        pbVar28 = (byte *)param_1[1];
                    /* catch() { ... } // from try @ 00856e00 with catch @ 00859254 */
        pbVar16 = (byte *)*param_1;
      }
      *param_1 = (long)(pbVar16 + 1);
      local_70 = FUN_008558a8(param_1,lVar6 - lVar9 >> 3);
      local_80 = FUN_00853740(param_1);
                    /* catch() { ... } // from try @ 00856fcc with catch @ 008596c0 */
      if (local_80 == 0) {
        return (undefined8 *)0x0;
      }
                    /* catch() { ... } // from try @ 00855dac with catch @ 008596c8 */
                    /* catch() { ... } // from try @ 00855dec with catch @ 008596d0 */
      uVar18 = FUN_00852aa0(param_1,&DAT_00172b8c,2);
      lVar9 = param_1[2];
      lVar6 = param_1[3];
      if ((uVar18 & 1) == 0) {
        pcVar24 = (char *)*param_1;
        if (pcVar24 == (char *)param_1[1]) {
          return (undefined8 *)0x0;
        }
                    /* catch() { ... } // from try @ 00855e60 with catch @ 008596f4 */
        if (*pcVar24 != 'E') {
          return (undefined8 *)0x0;
        }
      }
      else {
                    /* catch() { ... } // from try @ 0085627c with catch @ 0085977c */
        while ((pcVar24 = (char *)*param_1, pcVar24 == (char *)param_1[1] || (*pcVar24 != 'E'))) {
                    /* catch() { ... } // from try @ 008562c0 with catch @ 00859788 */
          lVar11 = FUN_0085898c(param_1);
          if (lVar11 == 0) {
            return (undefined8 *)0x0;
          }
          plVar25 = (long *)param_1[3];
                    /* catch() { ... } // from try @ 008562dc with catch @ 0085979c */
          if (plVar25 == (long *)param_1[4]) {
            plVar7 = (long *)param_1[2];
            sVar27 = (long)plVar25 - (long)plVar7;
            if (plVar7 == plVar26) {
                    /* catch() { ... } // from try @ 0085631c with catch @ 008597bc */
              pvVar8 = malloc(sVar27 * 2);
              if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
                    /* catch() { ... } // from try @ 0085635c with catch @ 008597c8 */
              if (plVar25 != plVar26) {
                memcpy(pvVar8,plVar26,sVar27);
                    /* catch() { ... } // from try @ 00856378 with catch @ 008597dc */
              }
              param_1[2] = (long)pvVar8;
            }
            else {
              pvVar8 = realloc(plVar7,sVar27 * 2);
              param_1[2] = (long)pvVar8;
              if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar25 = (long *)((long)pvVar8 + sVar27);
                    /* catch() { ... } // from try @ 00856218 with catch @ 00859758 */
            param_1[3] = (long)plVar25;
            param_1[4] = (long)((long)pvVar8 + ((long)sVar27 >> 2) * 8);
          }
                    /* catch() { ... } // from try @ 00856258 with catch @ 00859768 */
          param_1[3] = (long)(plVar25 + 1);
          *plVar25 = lVar11;
        }
      }
                    /* catch() { ... } // from try @ 00855e6c with catch @ 008596fc */
                    /* catch() { ... } // from try @ 00855eac with catch @ 00859704 */
      *param_1 = (long)(pcVar24 + 1);
      local_a0 = FUN_008558a8(param_1,lVar6 - lVar9 >> 3);
                    /* catch() { ... } // from try @ 00855f50 with catch @ 00859728 */
      local_74 = (int)(char)(&UNK_0087b763)[lVar10] >> 1;
                    /* catch() { ... } // from try @ 008561bc with catch @ 00859730 */
      puVar5 = (undefined8 *)
               FUN_00859fe4(param_1,local_70,&local_80,local_a0,uVar23,
                            (int)(char)(&UNK_0087b763)[lVar10] & 1,&local_74);
      return puVar5;
                    /* catch() { ... } // from try @ 008561e0 with catch @ 00859740 */
    case 6:
                    /* catch() { ... } // from try @ 00857644 with catch @ 00859130 */
      lVar9 = FUN_0085898c(param_1);
                    /* catch() { ... } // from try @ 0085763c with catch @ 00859138 */
      if (lVar9 == 0) {
        return (undefined8 *)0x0;
      }
                    /* catch() { ... } // from try @ 00857608 with catch @ 0085913c */
      pvVar8 = (void *)param_1[0x266];
      bVar1 = (&UNK_0087b763)[lVar10];
      lVar10 = *(long *)((long)pvVar8 + 8);
                    /* catch() { ... } // from try @ 008575f4 with catch @ 0085914c */
                    /* catch() { ... } // from try @ 008575c0 with catch @ 00859150 */
      puVar5 = pvVar8;
      if (lVar10 - 0xfd0U < 0xfffffffffffff010) {
        puVar5 = malloc(0x1000);
                    /* catch() { ... } // from try @ 008575ac with catch @ 00859160 */
        if (puVar5 == (void *)0x0) goto LAB_00859d80;
                    /* catch() { ... } // from try @ 00857578 with catch @ 00859164 */
        lVar10 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
                    /* catch() { ... } // from try @ 0085756c with catch @ 00859174 */
                    /* catch() { ... } // from try @ 00857478 with catch @ 00859184 */
      *(long *)((long)puVar5 + 8) = lVar10 + 0x20;
                    /* catch() { ... } // from try @ 00857444 with catch @ 00859188 */
      puVar12 = (undefined8 *)((long)puVar5 + lVar10 + 0x10);
      *puVar12 = &PTR_FUN_0087bdf0;
                    /* catch() { ... } // from try @ 00857424 with catch @ 00859198 */
      *(undefined1 *)((long)puVar5 + lVar10 + 0x18) = 0x41;
                    /* catch() { ... } // from try @ 008573f0 with catch @ 0085919c */
      *(long *)((long)puVar5 + lVar10 + 0x20) = lVar9;
                    /* catch() { ... } // from try @ 008573b0 with catch @ 008591ac */
      *(undefined1 *)((long)puVar5 + lVar10 + 0x28) = uVar23;
      *(ushort *)((long)puVar5 + lVar10 + 0x19) =
           *(ushort *)((long)puVar5 + lVar10 + 0x19) & 0xf000 | bVar1 >> 1 | 0x540;
                    /* catch() { ... } // from try @ 0085739c with catch @ 008591bc */
      *(byte *)((long)puVar5 + lVar10 + 0x29) = bVar1 & 1;
      return puVar12;
                    /* catch() { ... } // from try @ 00857368 with catch @ 008591c0 */
    case 7:
      local_a0._0_8_ = FUN_0085898c(param_1);
                    /* catch() { ... } // from try @ 0085533c with catch @ 00859338 */
      if ((long *)local_a0._0_8_ == (long *)0x0) {
        return (undefined8 *)0x0;
      }
      lVar9 = param_1[2];
      lVar6 = param_1[3];
                    /* catch() { ... } // from try @ 00855330 with catch @ 00859340 */
      plVar26 = param_1 + 5;
                    /* catch() { ... } // from try @ 00855300 with catch @ 00859348 */
                    /* catch() { ... } // from try @ 008552f8 with catch @ 0085934c */
      while( true ) {
        pcVar24 = (char *)*param_1;
                    /* catch() { ... } // from try @ 00855294 with catch @ 00859380 */
                    /* catch() { ... } // from try @ 00855288 with catch @ 00859388 */
                    /* catch() { ... } // from try @ 0085508c with catch @ 00859390 */
        if ((pcVar24 != (char *)param_1[1]) && (*pcVar24 == 'E')) break;
                    /* catch() { ... } // from try @ 008557c0 with catch @ 00859398
                       catch() { ... } // from try @ 00858610 with catch @ 00859398 */
        lVar11 = FUN_0085898c(param_1);
        if (lVar11 == 0) {
          return (undefined8 *)0x0;
        }
                    /* catch() { ... } // from try @ 00858318 with catch @ 008593a0 */
        plVar25 = (long *)param_1[3];
                    /* catch() { ... } // from try @ 00856164 with catch @ 008593a4 */
                    /* catch() { ... } // from try @ 00856148 with catch @ 008593a8 */
        if (plVar25 == (long *)param_1[4]) {
                    /* catch() { ... } // from try @ 0085613c with catch @ 008593b0 */
          plVar7 = (long *)param_1[2];
                    /* catch() { ... } // from try @ 00856768 with catch @ 008593b4 */
          sVar27 = (long)plVar25 - (long)plVar7;
                    /* catch() { ... } // from try @ 00855128 with catch @ 008593bc */
          if (plVar7 == plVar26) {
                    /* catch() { ... } // from try @ 00857004 with catch @ 008593c4 */
                    /* catch() { ... } // from try @ 008571b4 with catch @ 008593c8
                       catch() { ... } // from try @ 0085742c with catch @ 008593c8
                       catch() { ... } // from try @ 008575b4 with catch @ 008593c8
                       catch() { ... } // from try @ 008575fc with catch @ 008593c8 */
            pvVar8 = malloc(sVar27 * 2);
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* catch() { ... } // from try @ 008560ec with catch @ 008593d0 */
                    /* catch() { ... } // from try @ 008560d4 with catch @ 008593d4 */
            if (plVar25 != plVar26) {
                    /* catch() { ... } // from try @ 0085854c with catch @ 008593d8 */
                    /* catch() { ... } // from try @ 0085795c with catch @ 008593dc */
                    /* catch() { ... } // from try @ 00855fc4 with catch @ 008593e0 */
              memcpy(pvVar8,plVar26,sVar27);
                    /* catch() { ... } // from try @ 00855fb8 with catch @ 008593e8 */
            }
                    /* catch() { ... } // from try @ 00855fd4 with catch @ 008593ec */
            param_1[2] = (long)pvVar8;
          }
          else {
            pvVar8 = realloc(plVar7,sVar27 * 2);
            param_1[2] = (long)pvVar8;
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar25 = (long *)((long)pvVar8 + sVar27);
                    /* catch() { ... } // from try @ 008552c0 with catch @ 0085936c */
          param_1[3] = (long)plVar25;
          param_1[4] = (long)((long)pvVar8 + ((long)sVar27 >> 2) * 8);
        }
        param_1[3] = (long)(plVar25 + 1);
        *plVar25 = lVar11;
      }
      *param_1 = (long)(pcVar24 + 1);
      local_70 = FUN_008558a8(param_1,lVar6 - lVar9 >> 3);
      iVar14 = (int)(char)(&UNK_0087b763)[lVar10] >> 1;
      goto LAB_00859888;
    case 8:
      goto code_r0x00859034;
    case 9:
                    /* catch() { ... } // from try @ 008557ec with catch @ 008592d4 */
      local_70._0_8_ = FUN_0085898c(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      local_a0._0_8_ = FUN_0085898c(param_1);
                    /* catch() { ... } // from try @ 0085839c with catch @ 008592ec */
      if ((long *)local_a0._0_8_ != (long *)0x0) {
                    /* catch() { ... } // from try @ 0085838c with catch @ 008592f0 */
                    /* catch() { ... } // from try @ 0085547c with catch @ 008592f4 */
        local_80 = FUN_0085898c(param_1);
                    /* catch() { ... } // from try @ 0085538c with catch @ 008592f8 */
        if (local_80 != 0) {
                    /* catch() { ... } // from try @ 0085537c with catch @ 00859310 */
          local_74 = (int)(char)(&UNK_0087b763)[lVar10] >> 1;
                    /* catch() { ... } // from try @ 00855374 with catch @ 00859320 */
          puVar5 = (undefined8 *)FUN_0085a258(param_1,local_70,local_a0,&local_80,&local_74);
          return puVar5;
        }
        return (undefined8 *)0x0;
      }
      return (undefined8 *)0x0;
    case 10:
      return (undefined8 *)0x0;
    case 0xb:
      local_70._0_8_ = FUN_00853740(param_1);
      if (local_70._0_8_ == 0) {
        return (undefined8 *)0x0;
      }
      local_a0._0_8_ = FUN_0085898c(param_1);
      if ((long *)local_a0._0_8_ != (long *)0x0) {
                    /* try { // try from 00858fa8 to 00958fab has its CatchHandler @ 00858fb0 */
                    /* catch() { ... } // from try @ 00858fa8 with catch @ 00858fb0 */
                    /* catch() { ... } // from try @ 00858f70 with catch @ 00858fb4 */
                    /* catch() { ... } // from try @ 00858f60 with catch @ 00858fc4 */
        local_80 = CONCAT44(local_80._4_4_,(int)(char)(&UNK_0087b763)[lVar10] >> 1);
                    /* try { // try from 00858fc8 to 00958fcb has its CatchHandler @ 00859c38 */
        puVar5 = (undefined8 *)FUN_0085a320(param_1,&local_90,local_70,local_a0,&local_80);
        return puVar5;
                    /* try { // try from 00858fcc to 00958fe7 has its CatchHandler @ 0085503c */
      }
      return (undefined8 *)0x0;
    case 0xc:
      bVar1 = (&UNK_0087b763)[lVar10];
      if ((bVar1 & 1) == 0) {
                    /* catch() { ... } // from try @ 00857fa8 with catch @ 00859028 */
        lVar10 = FUN_0085898c(param_1);
      }
      else {
                    /* catch() { ... } // from try @ 0085789c with catch @ 00859604 */
        lVar10 = FUN_00853740(param_1);
      }
                    /* catch() { ... } // from try @ 00857894 with catch @ 00859608 */
      if (lVar10 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
      lVar9 = *(long *)((long)pvVar8 + 8);
                    /* catch() { ... } // from try @ 0085787c with catch @ 0085961c */
      puVar5 = pvVar8;
      if (lVar9 - 0xfb0U < 0xfffffffffffff010) {
                    /* catch() { ... } // from try @ 008570dc with catch @ 00859624 */
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) goto LAB_00859d80;
        lVar9 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
                    /* catch() { ... } // from try @ 00856fac with catch @ 00859638 */
                    /* catch() { ... } // from try @ 00856fa4 with catch @ 0085963c */
        param_1[0x266] = (long)puVar5;
      }
                    /* catch() { ... } // from try @ 00855c28 with catch @ 00859640 */
                    /* catch() { ... } // from try @ 00855ffc with catch @ 00859648 */
      *(long *)((long)puVar5 + 8) = lVar9 + 0x40;
      puVar12 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
      *puVar12 = &PTR_FUN_0087c020;
                    /* catch() { ... } // from try @ 008567b4 with catch @ 00859660 */
      *(undefined1 *)((long)puVar5 + lVar9 + 0x18) = 0x3c;
      *(long **)((long)puVar5 + lVar9 + 0x20) = plVar26;
      *(size_t *)((long)puVar5 + lVar9 + 0x28) = sVar27;
      *(undefined8 *)((long)puVar5 + lVar9 + 0x38) = 0;
      *(undefined8 *)((long)puVar5 + lVar9 + 0x40) = 0;
      *(long *)((long)puVar5 + lVar9 + 0x30) = lVar10;
      *(ushort *)((long)puVar5 + lVar9 + 0x19) =
           *(ushort *)((long)puVar5 + lVar9 + 0x19) & 0xf000 | (ushort)(bVar1 >> 1) | 0x540;
      return puVar12;
    default:
                    /* try { // try from 00859d94 to 00959d9f has its CatchHandler @ 0085a784 */
      *(undefined1 *)(param_1 + 0x61) = uVar23;
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac();
    }
  }
  if (bVar1 == 0x66) {
                    /* catch() { ... } // from try @ 008586d4 with catch @ 00858b78 */
                    /* catch() { ... } // from try @ 00856a84 with catch @ 00858d00 */
    if ((*pbVar16 == 0x70) ||
       (((uVar18 != 2 && (*pbVar16 == 0x4c)) && (0xfffffff5 < pbVar15[2] - 0x3a)))) {
                    /* catch() { ... } // from try @ 0085869c with catch @ 00858b8c */
                    /* catch() { ... } // from try @ 00858664 with catch @ 00858ba0 */
      puVar5 = (undefined8 *)FUN_0085b2d0(param_1);
      return puVar5;
    }
                    /* catch() { ... } // from try @ 00856a48 with catch @ 00858d18 */
    if (pbVar15 == pbVar28) {
      return (undefined8 *)0x0;
    }
    *param_1 = (long)pbVar16;
    if (pbVar28 == pbVar16) {
      return (undefined8 *)0x0;
    }
                    /* catch() { ... } // from try @ 00856c0c with catch @ 00858d2c */
    uVar18 = (ulong)(*pbVar16 - 0x4c);
    if (0x26 < *pbVar16 - 0x4c) {
      return (undefined8 *)0x0;
    }
    if ((0x4100000041U >> (uVar18 & 0x3f) & 1) == 0) {
      return (undefined8 *)0x0;
    }
                    /* catch() { ... } // from try @ 00856a0c with catch @ 00858d50 */
    *param_1 = (long)(pbVar15 + 2);
    if ((ulong)((long)pbVar28 - (long)(pbVar15 + 2)) < 2) {
      return (undefined8 *)0x0;
    }
                    /* catch() { ... } // from try @ 008569d0 with catch @ 00858d64 */
    uVar19 = 0;
                    /* catch() { ... } // from try @ 00856994 with catch @ 00858d78 */
    bVar1 = pbVar15[2];
    uVar22 = 0x3fffffffbfU >> (uVar18 & 0x3f) & 1;
    uVar21 = 0x3d;
    do {
                    /* catch() { ... } // from try @ 00855608 with catch @ 00858e60 */
      uVar20 = uVar19 + uVar21 >> 1;
                    /* catch() { ... } // from try @ 008556f8 with catch @ 00858e70 */
                    /* catch() { ... } // from try @ 008555d8 with catch @ 00858e74 */
                    /* catch() { ... } // from try @ 008555bc with catch @ 00858e84 */
      if (((byte)(&UNK_0087b760)[uVar20 * 0x10] < bVar1) ||
         ((bVar1 == (&UNK_0087b760)[uVar20 * 0x10] &&
          ((byte)(&UNK_0087b761)[uVar20 * 0x10] < pbVar15[3])))) {
        uVar19 = uVar20 + 1;
        uVar20 = uVar21;
      }
      uVar21 = uVar20;
    } while (uVar21 != uVar19);
    lVar10 = uVar19 * 0x10;
    if (bVar1 != (&UNK_0087b760)[lVar10]) {
      return (undefined8 *)0x0;
    }
    if (pbVar15[3] != (&UNK_0087b761)[lVar10]) {
      return (undefined8 *)0x0;
    }
    cVar2 = (&UNK_0087b762)[lVar10];
    *param_1 = (long)(pbVar15 + 4);
    if (cVar2 != '\x02') {
      if (cVar2 != '\x04') {
        return (undefined8 *)0x0;
      }
      pcVar24 = *(char **)(&UNK_0087b768 + lVar10);
      sVar27 = strlen(pcVar24);
      if (pcVar24[sVar27 - 1] != '*') {
        return (undefined8 *)0x0;
      }
    }
    lVar9 = FUN_0085898c(param_1);
    if (lVar9 == 0) {
      return (undefined8 *)0x0;
    }
    lVar6 = lVar9;
    if ((0x3effffffffU >> (uVar18 & 0x3f) & 1) == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = FUN_0085898c(param_1);
      if (lVar11 == 0) {
        return (undefined8 *)0x0;
      }
      if (uVar22 != 0) {
        lVar6 = lVar11;
        lVar11 = lVar9;
      }
    }
    plVar26 = *(long **)(&UNK_0087b768 + lVar10);
    sVar27 = strlen((char *)plVar26);
    if ((sVar27 < 8) || (*plVar26 != 0x726f74617265706f)) {
LAB_00859d48:
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xb4a,
                   "operator name does not start with \'operator\'");
    }
    lVar10 = sVar27 - 8;
    plVar25 = plVar26 + 1;
                    /* catch() { ... } // from try @ 00858fc8 with catch @ 00859c38
                       catch() { ... } // from try @ 00859b9c with catch @ 00859c38 */
                    /* catch() { ... } // from try @ 00857030 with catch @ 00859c3c */
    if ((lVar10 != 0) && ((char)*plVar25 == ' ')) {
      plVar25 = (long *)((long)plVar26 + 9);
      lVar10 = sVar27 - 9;
    }
    pvVar8 = (void *)param_1[0x266];
    lVar9 = *(long *)((long)pvVar8 + 8);
    puVar5 = pvVar8;
    if (lVar9 - 0xfb0U < 0xfffffffffffff010) {
      puVar5 = malloc(0x1000);
                    /* catch() { ... } // from try @ 00859c80 with catch @ 00859c64 */
      if (puVar5 == (void *)0x0) goto LAB_00859d80;
      lVar9 = 0;
      *puVar5 = pvVar8;
      puVar5[1] = 0;
      param_1[0x266] = (long)puVar5;
    }
                    /* try { // try from 00859c7c to 00959c7f has its CatchHandler @ 00859c90 */
                    /* try { // try from 00859c80 to 00959ca3 has its CatchHandler @ 00859c64 */
    *(long *)((long)puVar5 + 8) = lVar9 + 0x40;
                    /* catch() { ... } // from try @ 00859c7c with catch @ 00859c90 */
    puVar12 = (undefined8 *)((long)puVar5 + lVar9 + 0x10);
    *puVar12 = &PTR_FUN_0087c800;
    *(undefined1 *)((long)puVar5 + lVar9 + 0x18) = 0x47;
                    /* catch() { ... } // from try @ 00859fbc with catch @ 00859ca4
                       catch() { ... } // from try @ 0085a0a0 with catch @ 00859ca4
                       catch() { ... } // from try @ 0085a234 with catch @ 00859ca4
                       catch() { ... } // from try @ 0085a4e0 with catch @ 00859ca4
                       catch() { ... } // from try @ 0085a6d4 with catch @ 00859ca4 */
    *(long *)((long)puVar5 + lVar9 + 0x20) = lVar6;
    *(long *)((long)puVar5 + lVar9 + 0x28) = lVar11;
    *(long **)((long)puVar5 + lVar9 + 0x30) = plVar25;
    *(long *)((long)puVar5 + lVar9 + 0x38) = lVar10;
    *(ushort *)((long)puVar5 + lVar9 + 0x19) =
         *(ushort *)((long)puVar5 + lVar9 + 0x19) & 0xf000 | 0x540;
    *(char *)((long)puVar5 + lVar9 + 0x40) = (char)uVar22;
    return puVar12;
  }
                    /* catch() { ... } // from try @ 00858818 with catch @ 00858b14 */
  if (bVar1 == 0x54) {
                    /* catch() { ... } // from try @ 00858770 with catch @ 00858b50 */
                    /* catch() { ... } // from try @ 00858738 with catch @ 00858b64 */
    puVar5 = (undefined8 *)FUN_00857690(param_1);
    return puVar5;
  }
  if (bVar1 == 0x4c) {
                    /* catch() { ... } // from try @ 008587e0 with catch @ 00858b28 */
                    /* catch() { ... } // from try @ 008587a8 with catch @ 00858b3c */
    puVar5 = (undefined8 *)FUN_0085a3e8(param_1);
    return puVar5;
  }
                    /* catch() { ... } // from try @ 0085862c with catch @ 00858bb4 */
  if (*(short *)pbVar15 == 0x6c69) {
    lVar10 = param_1[2];
    lVar9 = param_1[3];
                    /* catch() { ... } // from try @ 00856958 with catch @ 00858d8c */
    plVar26 = param_1 + 5;
    pbVar15 = pbVar15 + 2;
    *param_1 = (long)pbVar15;
                    /* catch() { ... } // from try @ 00856bd4 with catch @ 00858da0 */
                    /* catch() { ... } // from try @ 00858294 with catch @ 00858ddc */
    while ((pbVar15 == pbVar28 || (*pbVar15 != 0x45))) {
      lVar6 = FUN_0085b68c(param_1);
                    /* catch() { ... } // from try @ 00857a80 with catch @ 00858df0 */
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      plVar25 = (long *)param_1[3];
      if (plVar25 == (long *)param_1[4]) {
                    /* catch() { ... } // from try @ 00857a4c with catch @ 00858e00 */
        plVar7 = (long *)param_1[2];
        sVar27 = (long)plVar25 - (long)plVar7;
                    /* catch() { ... } // from try @ 00857a18 with catch @ 00858e14 */
        if (plVar7 == plVar26) {
          pvVar8 = malloc(sVar27 * 2);
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
                    /* catch() { ... } // from try @ 008579e4 with catch @ 00858e28 */
          if (plVar25 != plVar26) {
            memcpy(pvVar8,plVar26,sVar27);
                    /* catch() { ... } // from try @ 00855724 with catch @ 00858e3c */
          }
                    /* catch() { ... } // from try @ 00855648 with catch @ 00858e40 */
          param_1[2] = (long)pvVar8;
        }
        else {
          pvVar8 = realloc(plVar7,sVar27 * 2);
          param_1[2] = (long)pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
                    /* catch() { ... } // from try @ 0085691c with catch @ 00858db4 */
        plVar25 = (long *)((long)pvVar8 + sVar27);
        param_1[3] = (long)plVar25;
        param_1[4] = (long)((long)pvVar8 + ((long)sVar27 >> 2) * 8);
      }
                    /* catch() { ... } // from try @ 008582cc with catch @ 00858dc8 */
      param_1[3] = (long)(plVar25 + 1);
      *plVar25 = lVar6;
      pbVar28 = (byte *)param_1[1];
      pbVar15 = (byte *)*param_1;
    }
                    /* catch() { ... } // from try @ 00855580 with catch @ 00858edc */
                    /* catch() { ... } // from try @ 00855280 with catch @ 00858ee0 */
                    /* catch() { ... } // from try @ 00857210 with catch @ 00858ee8 */
    *param_1 = (long)(pbVar15 + 1);
                    /* catch() { ... } // from try @ 008571dc with catch @ 00858eec */
    local_70 = FUN_008558a8(param_1,lVar9 - lVar10 >> 3);
                    /* catch() { ... } // from try @ 00856ed8 with catch @ 00858efc */
    puVar5 = (undefined8 *)FUN_0085b920(param_1,local_70);
    return puVar5;
  }
  uVar18 = (long)pbVar28 - (long)pbVar15;
  if (1 < uVar18) {
                    /* catch() { ... } // from try @ 00858884 with catch @ 00858bc8 */
    if (*(short *)pbVar15 == 0x636d) {
      *param_1 = (long)(pbVar15 + 2);
                    /* try { // try from 00858f60 to 00958f6f has its CatchHandler @ 00858fc4 */
                    /* try { // try from 00858f70 to 00958f7f has its CatchHandler @ 00858fb4 */
      puVar5 = (undefined8 *)FUN_0085b9c4(param_1);
      return puVar5;
    }
                    /* catch() { ... } // from try @ 008585a0 with catch @ 00858bdc */
    if (*(short *)pbVar15 == 0x786e) {
                    /* catch() { ... } // from try @ 0085791c with catch @ 00859498 */
      *param_1 = (long)(pbVar15 + 2);
      local_70._0_8_ = FUN_0085898c(param_1);
                    /* catch() { ... } // from try @ 00857914 with catch @ 008594a8 */
      if (local_70._0_8_ != 0) {
                    /* catch() { ... } // from try @ 008578fc with catch @ 008594c0 */
        local_90 = (long *)CONCAT44(local_90._4_4_,2);
                    /* catch() { ... } // from try @ 008584c0 with catch @ 008594c4 */
        puVar5 = (undefined8 *)FUN_0085bb40(param_1,local_70,&local_90);
        return puVar5;
                    /* catch() { ... } // from try @ 0085630c with catch @ 008594c8 */
      }
      return (undefined8 *)0x0;
    }
  }
                    /* catch() { ... } // from try @ 00858568 with catch @ 00858bf0 */
  if (((pbVar28 == pbVar15) || (uVar18 < 2)) || (bVar1 != 0x72)) {
    if (1 < uVar18) goto LAB_00858e94;
  }
  else {
                    /* catch() { ... } // from try @ 008585d4 with catch @ 00858c04 */
    if ((*pbVar16 | 0x20) == 0x71) {
                    /* catch() { ... } // from try @ 00856cec with catch @ 00858c18 */
                    /* catch() { ... } // from try @ 00856c4c with catch @ 00858c2c */
      puVar5 = (undefined8 *)FUN_0085bc00(param_1);
      return puVar5;
    }
LAB_00858e94:
                    /* catch() { ... } // from try @ 008551dc with catch @ 00858e98 */
                    /* catch() { ... } // from try @ 0085871c with catch @ 00858ea0 */
    if (*(short *)pbVar15 == 0x6f73) {
      *param_1 = (long)(pbVar15 + 2);
                    /* catch() { ... } // from try @ 008565bc with catch @ 008594dc */
                    /* catch() { ... } // from try @ 00856600 with catch @ 008594e0 */
                    /* catch() { ... } // from try @ 00856664 with catch @ 008594f0 */
      puVar5 = (undefined8 *)FUN_0085c108(param_1);
      return puVar5;
    }
  }
  uVar18 = FUN_00852aa0(param_1,&DAT_001733e8,2);
                    /* catch() { ... } // from try @ 00858700 with catch @ 00858eb8 */
  if ((uVar18 & 1) != 0) {
                    /* catch() { ... } // from try @ 008573e4 with catch @ 00858ebc */
    local_70._0_8_ = FUN_0085898c(param_1);
    if (local_70._0_8_ != 0) {
                    /* catch() { ... } // from try @ 0085735c with catch @ 00858ecc */
      puVar5 = (undefined8 *)FUN_0085c478(param_1,local_70);
      return puVar5;
    }
    return (undefined8 *)0x0;
  }
                    /* catch() { ... } // from try @ 00855464 with catch @ 00858f0c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00855430 with catch @ 00858f10
                        */
  uVar18 = FUN_00852aa0(param_1,&DAT_0016e8f4,2);
  if ((uVar18 & 1) != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085540c with catch @ 00858f24
                        */
    if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'T')) {
      local_70._0_8_ = FUN_00857690(param_1);
      if (local_70._0_8_ != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008553f0 with catch @ 00858f48
                        */
        puVar5 = (undefined8 *)FUN_0085c518(param_1,local_70);
        return puVar5;
      }
      return (undefined8 *)0x0;
    }
    local_70._0_8_ = FUN_0085b2d0(param_1);
                    /* catch() { ... } // from try @ 00858464 with catch @ 00859690 */
    if (local_70._0_8_ == 0) {
      return (undefined8 *)0x0;
    }
LAB_008599fc:
    puVar5 = (undefined8 *)FUN_0085c5b8(param_1,local_70);
    return puVar5;
  }
  uVar18 = FUN_00852aa0(param_1,&DAT_0016fc62,2);
                    /* catch() { ... } // from try @ 008563a8 with catch @ 00859544 */
  if ((uVar18 & 1) != 0) {
    lVar10 = param_1[2];
    lVar9 = param_1[3];
    plVar26 = param_1 + 5;
                    /* catch() { ... } // from try @ 008565e0 with catch @ 00859558 */
    while ((pcVar24 = (char *)*param_1, pcVar24 == (char *)param_1[1] || (*pcVar24 != 'E'))) {
                    /* catch() { ... } // from try @ 0085677c with catch @ 008595a0 */
      lVar6 = FUN_008553bc(param_1);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      plVar25 = (long *)param_1[3];
                    /* catch() { ... } // from try @ 00856830 with catch @ 008595b0 */
                    /* catch() { ... } // from try @ 00855af8 with catch @ 008595b4 */
      if (plVar25 == (long *)param_1[4]) {
                    /* catch() { ... } // from try @ 00855f28 with catch @ 008595bc */
        plVar7 = (long *)param_1[2];
        sVar27 = (long)plVar25 - (long)plVar7;
                    /* catch() { ... } // from try @ 00855ba4 with catch @ 008595cc */
        if (plVar7 == plVar26) {
                    /* catch() { ... } // from try @ 0085620c with catch @ 008595d4 */
          pvVar8 = malloc(sVar27 * 2);
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar25 != plVar26) {
                    /* catch() { ... } // from try @ 00855f18 with catch @ 008595e4 */
                    /* catch() { ... } // from try @ 00857b88 with catch @ 008595e8 */
                    /* catch() { ... } // from try @ 008584a4 with catch @ 008595f0 */
            memcpy(pvVar8,plVar26,sVar27);
                    /* catch() { ... } // from try @ 008574f8 with catch @ 008595f4 */
          }
          param_1[2] = (long)pvVar8;
        }
        else {
          pvVar8 = realloc(plVar7,sVar27 * 2);
          param_1[2] = (long)pvVar8;
          if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
                    /* catch() { ... } // from try @ 0085662c with catch @ 00859568 */
        plVar25 = (long *)((long)pvVar8 + sVar27);
        param_1[3] = (long)plVar25;
        param_1[4] = (long)((long)pvVar8 + ((long)sVar27 >> 2) * 8);
      }
      param_1[3] = (long)(plVar25 + 1);
      *plVar25 = lVar6;
    }
                    /* catch() { ... } // from try @ 00855b48 with catch @ 008599d4 */
    *param_1 = (long)(pcVar24 + 1);
    local_70 = FUN_008558a8(param_1,lVar9 - lVar10 >> 3);
    lVar10 = FUN_0085c66c(param_1,local_70);
                    /* catch() { ... } // from try @ 00855bac with catch @ 008599f8 */
    local_70._0_8_ = lVar10;
    goto LAB_008599fc;
  }
  uVar18 = FUN_00852aa0(param_1,&DAT_001758d7,2);
                    /* catch() { ... } // from try @ 008563b8 with catch @ 008597fc */
  if ((uVar18 & 1) != 0) {
    local_90 = (long *)FUN_00853740(param_1);
                    /* catch() { ... } // from try @ 008563f8 with catch @ 00859808 */
    if (local_90 == (long *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar10 = param_1[2];
    lVar9 = param_1[3];
                    /* catch() { ... } // from try @ 0085641c with catch @ 0085981c */
    pcVar24 = (char *)*param_1;
                    /* catch() { ... } // from try @ 00856460 with catch @ 00859828 */
    if (pcVar24 == (char *)param_1[1]) goto LAB_00859838;
    do {
      if (*pcVar24 == 'E') {
        *param_1 = (long)(pcVar24 + 1);
        local_70 = FUN_008558a8(param_1,lVar9 - lVar10 >> 3);
                    /* catch() { ... } // from try @ 008580d0 with catch @ 00859b08 */
                    /* catch() { ... } // from try @ 00857820 with catch @ 00859b10 */
                    /* catch() { ... } // from try @ 00855904 with catch @ 00859b14 */
        puVar5 = (undefined8 *)FUN_0085c708(param_1,&local_90,local_70);
        return puVar5;
                    /* catch() { ... } // from try @ 008554cc with catch @ 00859b1c */
      }
LAB_00859838:
      do {
                    /* catch() { ... } // from try @ 0085648c with catch @ 0085983c */
        local_70._0_8_ = FUN_0085b68c(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
                    /* catch() { ... } // from try @ 008564a8 with catch @ 00859848 */
        FUN_00855730(param_1 + 2,local_70);
        pcVar24 = (char *)*param_1;
      } while (pcVar24 == (char *)param_1[1]);
    } while( true );
  }
                    /* catch() { ... } // from try @ 00855d40 with catch @ 00859998 */
  uVar18 = FUN_00852aa0(param_1,&DAT_00174f6f,2);
  if ((uVar18 & 1) != 0) {
                    /* catch() { ... } // from try @ 00855d7c with catch @ 008599b0 */
                    /* catch() { ... } // from try @ 00855da0 with catch @ 008599b4 */
                    /* catch() { ... } // from try @ 00855aa0 with catch @ 008599bc */
                    /* catch() { ... } // from try @ 00855aac with catch @ 008599c4 */
                    /* catch() { ... } // from try @ 00855b20 with catch @ 008599cc */
    puVar5 = (undefined8 *)FUN_0085c7b4(param_1,"throw");
    return puVar5;
  }
                    /* catch() { ... } // from try @ 00857b90 with catch @ 00859a0c */
  uVar18 = FUN_00852aa0(param_1,&DAT_001758e0,2);
                    /* catch() { ... } // from try @ 008574b4 with catch @ 00859a20 */
  if ((uVar18 & 1) != 0) {
                    /* catch() { ... } // from try @ 008574cc with catch @ 00859a28 */
    local_70._0_8_ = FUN_0085898c(param_1);
    if (local_70._0_8_ != 0) {
                    /* catch() { ... } // from try @ 00857504 with catch @ 00859a38 */
      puVar5 = (undefined8 *)FUN_0085c85c(param_1,local_70);
      return puVar5;
    }
    return (undefined8 *)0x0;
  }
  pcVar24 = (char *)*param_1;
                    /* catch() { ... } // from try @ 00857514 with catch @ 00859a48 */
                    /* catch() { ... } // from try @ 008559c0 with catch @ 00859a4c */
                    /* catch() { ... } // from try @ 008559d4 with catch @ 00859a54 */
  if ((pcVar24 == (char *)param_1[1]) || (*pcVar24 != 'u')) {
    puVar5 = (undefined8 *)FUN_0085c8fc(param_1,sVar3 == 0x7367);
    return puVar5;
  }
                    /* catch() { ... } // from try @ 008554c0 with catch @ 00859a5c */
                    /* catch() { ... } // from try @ 008578cc with catch @ 00859a64 */
  *param_1 = (long)(pcVar24 + 1);
  local_90 = (long *)FUN_00856a98(param_1);
  if (local_90 == (long *)0x0) {
    return (undefined8 *)0x0;
  }
  auVar29 = (**(code **)(*local_90 + 0x30))();
                    /* catch() { ... } // from try @ 00855d00 with catch @ 00859a80 */
                    /* catch() { ... } // from try @ 00855bcc with catch @ 00859a90 */
                    /* catch() { ... } // from try @ 00855abc with catch @ 00859aa0 */
  if (((auVar29._8_8_ == 8) && (*auVar29._0_8_ == 0x666f646975755f5f)) &&
     (pcVar24 = (char *)*param_1, pcVar24 != (char *)param_1[1])) {
    if (*pcVar24 == 'z') {
      *param_1 = (long)(pcVar24 + 1);
      local_a0._0_8_ = FUN_0085898c(param_1);
    }
    else {
      if (*pcVar24 != 't') goto LAB_00859aa4;
      *param_1 = (long)(pcVar24 + 1);
      local_a0._0_8_ = FUN_00853740(param_1);
    }
    if ((long *)local_a0._0_8_ == (long *)0x0) {
      return (undefined8 *)0x0;
    }
    lVar10 = param_1[3] - param_1[2];
    FUN_00855730(param_1 + 2,local_a0);
  }
  else {
LAB_00859aa4:
                    /* catch() { ... } // from try @ 008581c0 with catch @ 00859aa8 */
                    /* catch() { ... } // from try @ 008581c8 with catch @ 00859aac */
    lVar10 = param_1[3] - param_1[2];
                    /* catch() { ... } // from try @ 008581d8 with catch @ 00859ab0 */
    pcVar24 = (char *)*param_1;
                    /* catch() { ... } // from try @ 008580e0 with catch @ 00859ab4 */
                    /* catch() { ... } // from try @ 00858114 with catch @ 00859ab8 */
    if (pcVar24 == (char *)param_1[1]) goto LAB_00859ac8;
                    /* catch() { ... } // from try @ 0085812c with catch @ 00859abc */
                    /* catch() { ... } // from try @ 00858134 with catch @ 00859ac0 */
    while (*pcVar24 != 'E') {
LAB_00859ac8:
      do {
        local_70._0_8_ = FUN_008553bc(param_1);
        if (local_70._0_8_ == 0) {
          return (undefined8 *)0x0;
        }
                    /* catch() { ... } // from try @ 00858144 with catch @ 00859ad8 */
                    /* catch() { ... } // from try @ 008581a8 with catch @ 00859adc */
                    /* catch() { ... } // from try @ 00857830 with catch @ 00859ae0 */
        FUN_00855730(param_1 + 2,local_70);
                    /* catch() { ... } // from try @ 00855914 with catch @ 00859ae4 */
        pcVar24 = (char *)*param_1;
                    /* catch() { ... } // from try @ 00855924 with catch @ 00859aec */
      } while (pcVar24 == (char *)param_1[1]);
    }
    *param_1 = (long)(pcVar24 + 1);
  }
  local_70 = FUN_008558a8(param_1,lVar10 >> 3);
  iVar14 = 1;
  pplVar13 = &local_90;
LAB_00859888:
  local_80 = CONCAT44(local_80._4_4_,iVar14);
  puVar5 = (undefined8 *)FUN_0085a0d8(param_1,pplVar13,local_70,&local_80);
                    /* try { // try from 008589cc to 009589d7 has its CatchHandler @ 00858a88 */
  return puVar5;
code_r0x00859034:
  lVar9 = param_1[0x61];
  *(undefined1 *)(param_1 + 0x61) = 0;
  local_a0._0_8_ = FUN_00853740(param_1);
                    /* catch() { ... } // from try @ 00857f98 with catch @ 00859048 */
  *(char *)(param_1 + 0x61) = (char)lVar9;
  if ((long *)local_a0._0_8_ == (long *)0x0) {
    return (undefined8 *)0x0;
  }
  pcVar24 = (char *)*param_1;
  pcVar17 = (char *)param_1[1];
                    /* catch() { ... } // from try @ 00857f90 with catch @ 00859058 */
  lVar9 = param_1[3] - param_1[2] >> 3;
  if (pcVar24 == pcVar17) {
LAB_008598cc:
    lVar6 = FUN_0085898c(param_1);
    if (lVar6 == 0) {
      return (undefined8 *)0x0;
    }
    plVar26 = (long *)param_1[3];
    if (plVar26 == (long *)param_1[4]) {
      plVar7 = (long *)param_1[2];
      plVar25 = param_1 + 5;
      sVar27 = (long)plVar26 - (long)plVar7;
      if (plVar7 == plVar25) {
        pvVar8 = malloc(sVar27 * 2);
        if (pvVar8 == (void *)0x0) {
LAB_00859d88:
                    /* WARNING: Subroutine does not return */
          abort();
        }
                    /* catch() { ... } // from try @ 00856554 with catch @ 00859b34 */
        if (plVar26 != plVar25) {
                    /* catch() { ... } // from try @ 0085656c with catch @ 00859b38 */
                    /* catch() { ... } // from try @ 00856588 with catch @ 00859b3c */
                    /* catch() { ... } // from try @ 00856504 with catch @ 00859b40 */
                    /* catch() { ... } // from try @ 00856520 with catch @ 00859b44 */
                    /* catch() { ... } // from try @ 00856538 with catch @ 00859b48 */
          memcpy(pvVar8,plVar25,sVar27);
                    /* catch() { ... } // from try @ 0085845c with catch @ 00859b4c */
        }
                    /* catch() { ... } // from try @ 008570a4 with catch @ 00859b50 */
        param_1[2] = (long)pvVar8;
                    /* catch() { ... } // from try @ 008570f4 with catch @ 00859b54 */
      }
      else {
        pvVar8 = realloc(plVar7,sVar27 * 2);
        param_1[2] = (long)pvVar8;
        if (pvVar8 == (void *)0x0) {
LAB_00859914:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      plVar26 = (long *)((long)pvVar8 + sVar27);
      param_1[3] = (long)plVar26;
      param_1[4] = (long)((long)pvVar8 + ((long)sVar27 >> 2) * 8);
    }
                    /* catch() { ... } // from try @ 0085784c with catch @ 00859b6c */
                    /* try { // try from 00859b70 to 00959b8f has its CatchHandler @ 00859b98 */
    param_1[3] = (long)(plVar26 + 1);
    *plVar26 = lVar6;
    local_70 = FUN_008558a8(param_1,lVar9);
  }
  else {
    cVar2 = *pcVar24;
                    /* catch() { ... } // from try @ 00857f58 with catch @ 0085906c */
                    /* catch() { ... } // from try @ 00857f30 with catch @ 00859070 */
    if (cVar2 == '_') {
                    /* catch() { ... } // from try @ 00857f0c with catch @ 00859074 */
      pcVar24 = pcVar24 + 1;
      plVar26 = param_1 + 5;
                    /* catch() { ... } // from try @ 00857ed8 with catch @ 00859078 */
      *param_1 = (long)pcVar24;
      do {
                    /* catch() { ... } // from try @ 008566fc with catch @ 0085942c */
                    /* catch() { ... } // from try @ 00858488 with catch @ 00859434 */
        if ((pcVar24 != pcVar17) && (*pcVar24 == 'E')) goto LAB_008598a8;
        lVar6 = FUN_0085898c(param_1);
        if (lVar6 == 0) {
          return (undefined8 *)0x0;
        }
        plVar25 = (long *)param_1[3];
                    /* catch() { ... } // from try @ 00858530 with catch @ 0085944c */
        if (plVar25 == (long *)param_1[4]) {
                    /* catch() { ... } // from try @ 008550e8 with catch @ 00859450 */
          plVar7 = (long *)param_1[2];
                    /* catch() { ... } // from try @ 00856098 with catch @ 00859458 */
          sVar27 = (long)plVar25 - (long)plVar7;
                    /* catch() { ... } // from try @ 00855ff4 with catch @ 0085945c */
                    /* catch() { ... } // from try @ 00855c20 with catch @ 00859460 */
          if (plVar7 == plVar26) {
            pvVar8 = malloc(sVar27 * 2);
                    /* catch() { ... } // from try @ 00858514 with catch @ 00859470 */
            if (pvVar8 == (void *)0x0) goto LAB_00859d88;
                    /* catch() { ... } // from try @ 008560a8 with catch @ 00859474 */
                    /* catch() { ... } // from try @ 008584f8 with catch @ 00859478 */
            if (plVar25 != plVar26) {
                    /* catch() { ... } // from try @ 008584dc with catch @ 0085947c */
                    /* catch() { ... } // from try @ 0085792c with catch @ 00859480 */
              memcpy(pvVar8,plVar26,sVar27);
            }
            param_1[2] = (long)pvVar8;
          }
          else {
            pvVar8 = realloc(plVar7,sVar27 * 2);
            param_1[2] = (long)pvVar8;
                    /* catch() { ... } // from try @ 008566ec with catch @ 008593fc */
            if (pvVar8 == (void *)0x0) goto LAB_00859914;
          }
                    /* catch() { ... } // from try @ 008567a8 with catch @ 00859404 */
          plVar25 = (long *)((long)pvVar8 + sVar27);
          param_1[3] = (long)plVar25;
          param_1[4] = (long)((long)pvVar8 + ((long)sVar27 >> 2) * 8);
        }
                    /* catch() { ... } // from try @ 0085670c with catch @ 00859414 */
        param_1[3] = (long)(plVar25 + 1);
        *plVar25 = lVar6;
        pcVar24 = (char *)*param_1;
        pcVar17 = (char *)param_1[1];
      } while( true );
    }
    if (cVar2 != 'E') goto LAB_008598cc;
LAB_008598a8:
    *param_1 = (long)(pcVar24 + 1);
    local_70 = FUN_008558a8(param_1,lVar9);
    if (cVar2 == '_') goto LAB_00859b8c;
  }
  if (local_70._8_8_ != 1) {
    return (undefined8 *)0x0;
  }
LAB_00859b8c:
                    /* catch() { ... } // from try @ 008564bc with catch @ 00859b90 */
                    /* catch() { ... } // from try @ 00858438 with catch @ 00859b94 */
                    /* catch() { ... } // from try @ 00859b70 with catch @ 00859b98 */
                    /* try { // try from 00859b9c to 00959b9f has its CatchHandler @ 00859c38 */
                    /* try { // try from 00859ba0 to 00959c63 has its CatchHandler @ 0085503c */
  local_80 = CONCAT44(local_80._4_4_,(int)(char)(&UNK_0087b763)[lVar10] >> 1);
  puVar5 = (undefined8 *)FUN_0085a198(param_1,local_a0,local_70,&local_80);
  return puVar5;
}


/* ELF VA 0x00759d9c | FUN_00859d9c */

void FUN_00859d9c(long param_1,undefined8 *param_2,undefined8 *param_3,ushort *param_4)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar2 = pvVar5;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar5;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x30;
  uVar4 = *param_2;
  uVar7 = param_3[1];
  uVar6 = *param_3;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087bc30;
  uVar1 = *param_4;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x38;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar4;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar7;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar6;
  return;
}


/* ELF VA 0x00759e5c | FUN_00859e5c */

void FUN_00859e5c(long param_1,undefined8 *param_2,undefined8 *param_3,ushort *param_4)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  
                    /* try { // try from 00859e70 to 00959e7b has its CatchHandler @ 0085a818 */
  pvVar6 = *(void **)(param_1 + 0x1330);
                    /* try { // try from 00859e80 to 00959e87 has its CatchHandler @ 0085a7f8 */
  lVar3 = *(long *)((long)pvVar6 + 8);
                    /* try { // try from 00859e90 to 00959e97 has its CatchHandler @ 0085a800 */
  puVar2 = pvVar6;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
                    /* try { // try from 00859e98 to 00959ea7 has its CatchHandler @ 0085a804 */
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar6;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x20;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087bca0;
  uVar1 = *param_4;
  uVar5 = *param_2;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x37;
  uVar4 = *param_3;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar5;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar4;
  return;
}


/* ELF VA 0x00759f18 | FUN_00859f18 */

void FUN_00859f18(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 ushort *param_5)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  pvVar6 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar6 + 8);
                    /* try { // try from 00859f48 to 00959f4f has its CatchHandler @ 0085a798 */
                    /* try { // try from 00859f50 to 00959f5f has its CatchHandler @ 0085a794 */
  puVar2 = pvVar6;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar6;
    puVar2[1] = 0;
                    /* try { // try from 00859f70 to 00959f9b has its CatchHandler @ 0085a7b0 */
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x30;
  uVar8 = param_3[1];
  uVar7 = *param_3;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087bd10;
  uVar1 = *param_5;
  uVar5 = *param_2;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x3a;
                    /* try { // try from 00859fa8 to 00959fbb has its CatchHandler @ 0085a780 */
  uVar4 = *param_4;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar5;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar8;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar7;
                    /* try { // try from 00859fbc to 0095a037 has its CatchHandler @ 00859ca4 */
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x38) = uVar4;
  return;
}


/* ELF VA 0x00759fe4 | FUN_00859fe4 */

void FUN_00859fe4(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 char param_5,char param_6,ushort *param_7)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar2 = pvVar5;
  if (lVar3 - 0xfb0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
                    /* try { // try from 0085a038 to 0095a043 has its CatchHandler @ 0085a7ec */
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar5;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
                    /* try { // try from 0085a054 to 0095a05b has its CatchHandler @ 0085a7f4 */
                    /* try { // try from 0085a05c to 0095a09f has its CatchHandler @ 0085a820 */
  *(long *)((long)puVar2 + 8) = lVar3 + 0x40;
  uVar4 = *param_3;
  uVar7 = param_2[1];
  uVar6 = *param_2;
  uVar9 = param_4[1];
  uVar8 = *param_4;
  uVar1 = *param_7;
  *(undefined **)((long)puVar2 + lVar3 + 0x10) = &DAT_0087bd80;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar4;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x40;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar7;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar6;
                    /* try { // try from 0085a0a0 to 0095a10f has its CatchHandler @ 00859ca4 */
  *(undefined8 *)((long)puVar2 + lVar3 + 0x40) = uVar9;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x38) = uVar8;
  *(bool *)((long)puVar2 + lVar3 + 0x48) = param_5 != '\0';
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(bool *)((long)puVar2 + lVar3 + 0x49) = param_6 != '\0';
  return;
}


/* ELF VA 0x0075a0d8 | FUN_0085a0d8 */

void FUN_0085a0d8(long param_1,undefined8 *param_2,undefined8 *param_3,ushort *param_4)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar2 = pvVar5;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
                    /* try { // try from 0085a110 to 0095a11f has its CatchHandler @ 0085a7d0 */
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar5;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
                    /* try { // try from 0085a130 to 0095a13b has its CatchHandler @ 0085a7bc */
  *(long *)((long)puVar2 + 8) = lVar3 + 0x30;
  uVar4 = *param_2;
  uVar7 = param_3[1];
  uVar6 = *param_3;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087be60;
  uVar1 = *param_4;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x3f;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar4;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar7;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar6;
  return;
}


/* ELF VA 0x0075a198 | FUN_0085a198 */

void FUN_0085a198(long param_1,undefined8 *param_2,undefined8 *param_3,ushort *param_4)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
                    /* try { // try from 0085a19c to 0095a1ab has its CatchHandler @ 0085a7d0 */
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar2 = pvVar5;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
                    /* try { // try from 0085a1d0 to 0095a1d7 has its CatchHandler @ 0085a790 */
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar5;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x30;
  uVar4 = *param_2;
  uVar7 = param_3[1];
  uVar6 = *param_3;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087bed0;
  uVar1 = *param_4;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x44;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar4;
                    /* try { // try from 0085a22c to 0095a233 has its CatchHandler @ 0085a77c */
                    /* try { // try from 0085a234 to 0095a2f7 has its CatchHandler @ 00859ca4 */
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar7;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar6;
  return;
}


/* ELF VA 0x0075a258 | FUN_0085a258 */

void FUN_0085a258(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 ushort *param_5)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  
  pvVar7 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar7 + 8);
  puVar2 = pvVar7;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar7;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x30;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087bf40;
  uVar1 = *param_5;
  uVar5 = *param_2;
  uVar6 = *param_3;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x39;
  uVar4 = *param_4;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar5;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar6;
                    /* try { // try from 0085a2f8 to 0095a303 has its CatchHandler @ 0085a778 */
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar4;
  return;
}


/* ELF VA 0x0075a320 | FUN_0085a320 */

void FUN_0085a320(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 ushort *param_5)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  pvVar6 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar6 + 8);
  puVar2 = pvVar6;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar6;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x30;
  uVar8 = param_2[1];
  uVar7 = *param_2;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087bfb0;
  uVar1 = *param_5;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x3d;
  uVar5 = *param_4;
  uVar4 = *param_3;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar8;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar7;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar4;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x38) = uVar5;
  return;
}


/* ELF VA 0x0075a3e8 | FUN_0085a3e8 */

undefined8 * FUN_0085a3e8(long *param_1)

{
  short *psVar1;
  char *pcVar2;
  short *psVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 *puVar9;
  short *psVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 uVar13;
  void *pvVar14;
  byte *local_38;
  long lStack_30;
  long local_28;
  
  psVar1 = (short *)*param_1;
  psVar3 = (short *)param_1[1];
  if (psVar1 == psVar3) {
    return (undefined8 *)0x0;
  }
                    /* try { // try from 0085a40c to 0095a417 has its CatchHandler @ 0085a774 */
  if ((char)*psVar1 != 'L') {
    return (undefined8 *)0x0;
  }
  psVar10 = (short *)((long)psVar1 + 1);
  uVar6 = (long)psVar3 - (long)psVar10;
  *param_1 = (long)psVar10;
  if (psVar3 == psVar10) {
code_r0x0085a4b8:
    local_28 = FUN_00853740();
    if (local_28 == 0) {
      return (undefined8 *)0x0;
    }
    local_38 = (byte *)*param_1;
    pbVar4 = (byte *)param_1[1];
    pbVar11 = local_38;
                    /* try { // try from 0085a4d4 to 0095a4df has its CatchHandler @ 0085a72c */
                    /* try { // try from 0085a4e0 to 0095a60b has its CatchHandler @ 00859ca4 */
    if ((local_38 != pbVar4) && (*local_38 == 0x6e)) {
      pbVar11 = local_38 + 1;
      *param_1 = (long)pbVar11;
    }
    if (pbVar4 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 - 0x3a < 0xfffffff6) {
      return (undefined8 *)0x0;
    }
    do {
      pbVar12 = pbVar11;
      if (*pbVar11 - 0x3a < 0xfffffff6) break;
      pbVar11 = pbVar11 + 1;
      *param_1 = (long)pbVar11;
      pbVar12 = pbVar4;
    } while (pbVar11 != pbVar4);
    lStack_30 = (long)pbVar12 - (long)local_38;
    if (lStack_30 == 0) {
      return (undefined8 *)0x0;
    }
    if (pbVar12 == pbVar4) {
      return (undefined8 *)0x0;
    }
    if (*pbVar12 == 0x45) {
      *param_1 = (long)(pbVar12 + 1);
      puVar5 = (undefined8 *)FUN_0085f370(param_1,&local_28,&local_38);
      return puVar5;
    }
    return (undefined8 *)0x0;
  }
  switch(*(char *)psVar10) {
  case 'A':
    local_38 = (byte *)FUN_00853740();
    if (local_38 == (byte *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar2 = (char *)*param_1;
    if (pcVar2 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    if (*pcVar2 != 'E') {
      return (undefined8 *)0x0;
    }
    *param_1 = (long)(pcVar2 + 1);
    puVar5 = (undefined8 *)FUN_0085ea2c(param_1,&local_38);
    return puVar5;
  default:
    goto code_r0x0085a4b8;
  case 'D':
                    /* catch() { ... } // from try @ 0085a110 with catch @ 0085a7d0
                       catch() { ... } // from try @ 0085a19c with catch @ 0085a7d0 */
    if ((1 < uVar6) && (*psVar10 == 0x6e44)) {
      psVar10 = (short *)((long)psVar1 + 3);
      *param_1 = (long)psVar10;
      if (psVar10 != psVar3) {
                    /* catch() { ... } // from try @ 0085a038 with catch @ 0085a7ec */
                    /* catch() { ... } // from try @ 0085a60c with catch @ 0085a7f0 */
        if (*(char *)psVar10 == '0') {
                    /* catch() { ... } // from try @ 0085a054 with catch @ 0085a7f4 */
          psVar10 = psVar1 + 2;
                    /* catch() { ... } // from try @ 00859e80 with catch @ 0085a7f8 */
          *param_1 = (long)psVar10;
        }
                    /* catch() { ... } // from try @ 00859e90 with catch @ 0085a800 */
                    /* catch() { ... } // from try @ 00859e98 with catch @ 0085a804 */
        if ((psVar10 != psVar3) && ((char)*psVar10 == 'E')) {
                    /* catch() { ... } // from try @ 00859e70 with catch @ 0085a818 */
          *param_1 = (long)((long)psVar10 + 1);
                    /* catch() { ... } // from try @ 0085a05c with catch @ 0085a820 */
          puVar5 = (undefined8 *)FUN_0085eacc(param_1,"nullptr");
          return puVar5;
        }
      }
    }
    break;
  case 'T':
    return (undefined8 *)0x0;
  case 'U':
                    /* catch() { ... } // from try @ 0085a9dc with catch @ 0085a990 */
    if ((((1 < uVar6) && ((char)psVar1[1] == 'l')) &&
        (local_38 = (byte *)FUN_0085eb74(param_1,0), local_38 != (byte *)0x0)) &&
       ((pcVar2 = (char *)*param_1, pcVar2 != (char *)param_1[1] && (*pcVar2 == 'E')))) {
      *param_1 = (long)(pcVar2 + 1);
      puVar5 = (undefined8 *)FUN_0085f2d0(param_1,&local_38);
      return puVar5;
    }
    break;
  case '_':
    if ((1 < uVar6) && (*psVar10 == 0x5a5f)) {
      *param_1 = (long)((long)psVar1 + 3);
      puVar5 = (undefined8 *)FUN_00852b28();
      if (puVar5 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pcVar2 = (char *)*param_1;
                    /* catch() { ... } // from try @ 0085a8c4 with catch @ 0085a878 */
      if ((pcVar2 != (char *)param_1[1]) && (*pcVar2 == 'E')) {
        *param_1 = (long)(pcVar2 + 1);
        return puVar5;
      }
    }
    break;
  case 'a':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,"signed char",0xb);
    return puVar5;
  case 'b':
                    /* try { // try from 0085a9dc to 0095aab3 has its CatchHandler @ 0085a990 */
    if ((2 < uVar6) && (*psVar10 == 0x3062 && *(char *)((long)psVar1 + 3) == 'E')) {
      *param_1 = (long)(psVar1 + 2);
      puVar5 = (undefined8 *)FUN_0085e988(param_1,0);
      return puVar5;
    }
    uVar6 = FUN_00852aa0(param_1,&DAT_001722b1,3);
    if ((uVar6 & 1) != 0) {
      puVar5 = (undefined8 *)FUN_0085e988(param_1,1);
      return puVar5;
    }
    break;
  case 'c':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,&DAT_00172b9a,4);
    return puVar5;
  case 'd':
    *param_1 = (long)(psVar1 + 1);
                    /* try { // try from 0085afa8 to 0095afab has its CatchHandler @ 0085b05c */
                    /* try { // try from 0085afac to 0095b073 has its CatchHandler @ 0085af60 */
                    /* catch() { ... } // from try @ 0085afa8 with catch @ 0085b05c */
                    /* try { // try from 0085b074 to 0095b357 has its CatchHandler @ 0085b074
                       catch() { ... } // from try @ 0085b074 with catch @ 0085b074
                       catch() { ... } // from try @ 0085b3d4 with catch @ 0085b074
                       catch() { ... } // from try @ 0085b7bc with catch @ 0085b074
                       catch() { ... } // from try @ 0085b914 with catch @ 0085b074
                       catch() { ... } // from try @ 0085b99c with catch @ 0085b074
                       catch() { ... } // from try @ 0085ba70 with catch @ 0085b074
                       catch() { ... } // from try @ 0085bae0 with catch @ 0085b074
                       catch() { ... } // from try @ 0085bbac with catch @ 0085b074
                       catch() { ... } // from try @ 0085bc1c with catch @ 0085b074
                       catch() { ... } // from try @ 0085bc64 with catch @ 0085b074 */
    if ((((((((0x10 < (ulong)((long)psVar3 - (long)(psVar1 + 1))) &&
             ((0xfffffff5 < *(byte *)(psVar1 + 1) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 1) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 3) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 3) & 0xffffffdf) - 0x47)))) &&
           (((((0xfffffff5 < *(byte *)(psVar1 + 2) - 0x3a ||
               (0xfffffff9 < (*(byte *)(psVar1 + 2) & 0xffffffdf) - 0x47)) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 5) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 5) & 0xffffffdf) - 0x47)))) &&
             ((0xfffffff5 < *(byte *)(psVar1 + 3) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 3) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 7) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 7) & 0xffffffdf) - 0x47)))))) &&
          ((((0xfffffff5 < *(byte *)(psVar1 + 4) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 4) & 0xffffffdf) - 0x47)) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 9) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 9) & 0xffffffdf) - 0x47)))) &&
           (((0xfffffff5 < *(byte *)(psVar1 + 5) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 5) & 0xffffffdf) - 0x47)) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 0xb) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 0xb) & 0xffffffdf) - 0x47)))))))) &&
         ((((0xfffffff5 < *(byte *)(psVar1 + 6) - 0x3a ||
            (0xfffffff9 < (*(byte *)(psVar1 + 6) & 0xffffffdf) - 0x47)) &&
           ((0xfffffff5 < *(byte *)((long)psVar1 + 0xd) - 0x3a ||
            (0xfffffff9 < (*(byte *)((long)psVar1 + 0xd) & 0xffffffdf) - 0x47)))) &&
          ((0xfffffff5 < *(byte *)(psVar1 + 7) - 0x3a ||
           (0xfffffff9 < (*(byte *)(psVar1 + 7) & 0xffffffdf) - 0x47)))))) &&
        ((0xfffffff5 < *(byte *)((long)psVar1 + 0xf) - 0x3a ||
         (0xfffffff9 < (*(byte *)((long)psVar1 + 0xf) & 0xffffffdf) - 0x47)))) &&
       (((0xfffffff5 < *(byte *)(psVar1 + 8) - 0x3a ||
         (0xfffffff9 < (*(byte *)(psVar1 + 8) & 0xffffffdf) - 0x47)) &&
        ((0xfffffff5 < *(byte *)((long)psVar1 + 0x11) - 0x3a ||
         (0xfffffff9 < (*(byte *)((long)psVar1 + 0x11) & 0xffffffdf) - 0x47)))))) {
      psVar10 = psVar1 + 9;
      *param_1 = (long)psVar10;
      if ((psVar10 != psVar3) && ((char)*psVar10 == 'E')) {
        pvVar14 = (void *)param_1[0x266];
        *param_1 = (long)((long)psVar1 + 0x13);
        lVar8 = *(long *)((long)pvVar14 + 8);
        puVar5 = pvVar14;
        if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) {
LAB_0085b2cc:
                    /* WARNING: Subroutine does not return */
            FUN_00850ba4();
          }
          lVar8 = 0;
          *puVar5 = pvVar14;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar8 + 0x20;
        puVar9 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar9 = &PTR_FUN_0087c1e0;
        *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 0x4f;
        *(ushort *)((long)puVar5 + lVar8 + 0x19) =
             *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
        uVar13 = 0x10;
LAB_0085a7a0:
        puVar9[2] = psVar1 + 1;
        puVar9[3] = uVar13;
                    /* catch() { ... } // from try @ 00859f70 with catch @ 0085a7b0 */
        return puVar9;
      }
    }
    break;
  case 'e':
    *param_1 = (long)(psVar1 + 1);
    if ((((((0x20 < (ulong)((long)psVar3 - (long)(psVar1 + 1))) &&
           ((0xfffffff5 < *(byte *)(psVar1 + 1) - 0x3a ||
            (0xfffffff9 < (*(byte *)(psVar1 + 1) & 0xffffffdf) - 0x47)))) &&
          (((0xfffffff5 < *(byte *)((long)psVar1 + 3) - 0x3a ||
            (0xfffffff9 < (*(byte *)((long)psVar1 + 3) & 0xffffffdf) - 0x47)) &&
           ((((0xfffffff5 < *(byte *)(psVar1 + 2) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 2) & 0xffffffdf) - 0x47)) &&
             ((0xfffffff5 < *(byte *)((long)psVar1 + 5) - 0x3a ||
              (0xfffffff9 < (*(byte *)((long)psVar1 + 5) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)(psVar1 + 3) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 3) & 0xffffffdf) - 0x47)))))))) &&
         (((0xfffffff5 < *(byte *)((long)psVar1 + 7) - 0x3a ||
           (0xfffffff9 < (*(byte *)((long)psVar1 + 7) & 0xffffffdf) - 0x47)) &&
          ((((((0xfffffff5 < *(byte *)(psVar1 + 4) - 0x3a ||
               (0xfffffff9 < (*(byte *)(psVar1 + 4) & 0xffffffdf) - 0x47)) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 9) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 9) & 0xffffffdf) - 0x47)))) &&
             ((0xfffffff5 < *(byte *)(psVar1 + 5) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 5) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 0xb) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 0xb) & 0xffffffdf) - 0x47)))) &&
           ((((0xfffffff5 < *(byte *)(psVar1 + 6) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 6) & 0xffffffdf) - 0x47)) &&
             ((0xfffffff5 < *(byte *)((long)psVar1 + 0xd) - 0x3a ||
              (0xfffffff9 < (*(byte *)((long)psVar1 + 0xd) & 0xffffffdf) - 0x47)))) &&
            ((0xfffffff5 < *(byte *)(psVar1 + 7) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 7) & 0xffffffdf) - 0x47)))))))))) &&
        (((0xfffffff5 < *(byte *)((long)psVar1 + 0xf) - 0x3a ||
          (0xfffffff9 < (*(byte *)((long)psVar1 + 0xf) & 0xffffffdf) - 0x47)) &&
         (((((0xfffffff5 < *(byte *)(psVar1 + 8) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 8) & 0xffffffdf) - 0x47)) &&
            ((0xfffffff5 < *(byte *)((long)psVar1 + 0x11) - 0x3a ||
             (0xfffffff9 < (*(byte *)((long)psVar1 + 0x11) & 0xffffffdf) - 0x47)))) &&
           ((((0xfffffff5 < *(byte *)(psVar1 + 9) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 9) & 0xffffffdf) - 0x47)) &&
             ((0xfffffff5 < *(byte *)((long)psVar1 + 0x13) - 0x3a ||
              (0xfffffff9 < (*(byte *)((long)psVar1 + 0x13) & 0xffffffdf) - 0x47)))) &&
            ((((0xfffffff5 < *(byte *)(psVar1 + 10) - 0x3a ||
               (0xfffffff9 < (*(byte *)(psVar1 + 10) & 0xffffffdf) - 0x47)) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 0x15) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 0x15) & 0xffffffdf) - 0x47)))) &&
             ((0xfffffff5 < *(byte *)(psVar1 + 0xb) - 0x3a ||
              (0xfffffff9 < (*(byte *)(psVar1 + 0xb) & 0xffffffdf) - 0x47)))))))) &&
          (((0xfffffff5 < *(byte *)((long)psVar1 + 0x17) - 0x3a ||
            (0xfffffff9 < (*(byte *)((long)psVar1 + 0x17) & 0xffffffdf) - 0x47)) &&
           (((((((0xfffffff5 < *(byte *)(psVar1 + 0xc) - 0x3a ||
                 (0xfffffff9 < (*(byte *)(psVar1 + 0xc) & 0xffffffdf) - 0x47)) &&
                ((0xfffffff5 < *(byte *)((long)psVar1 + 0x19) - 0x3a ||
                 (0xfffffff9 < (*(byte *)((long)psVar1 + 0x19) & 0xffffffdf) - 0x47)))) &&
               ((0xfffffff5 < *(byte *)(psVar1 + 0xd) - 0x3a ||
                (0xfffffff9 < (*(byte *)(psVar1 + 0xd) & 0xffffffdf) - 0x47)))) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 0x1b) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 0x1b) & 0xffffffdf) - 0x47)))) &&
             (((0xfffffff5 < *(byte *)(psVar1 + 0xe) - 0x3a ||
               (0xfffffff9 < (*(byte *)(psVar1 + 0xe) & 0xffffffdf) - 0x47)) &&
              ((0xfffffff5 < *(byte *)((long)psVar1 + 0x1d) - 0x3a ||
               (0xfffffff9 < (*(byte *)((long)psVar1 + 0x1d) & 0xffffffdf) - 0x47)))))) &&
            ((0xfffffff5 < *(byte *)(psVar1 + 0xf) - 0x3a ||
             (0xfffffff9 < (*(byte *)(psVar1 + 0xf) & 0xffffffdf) - 0x47)))))))))))) &&
       (((0xfffffff5 < *(byte *)((long)psVar1 + 0x1f) - 0x3a ||
         (0xfffffff9 < (*(byte *)((long)psVar1 + 0x1f) & 0xffffffdf) - 0x47)) &&
        (((0xfffffff5 < *(byte *)(psVar1 + 0x10) - 0x3a ||
          (0xfffffff9 < (*(byte *)(psVar1 + 0x10) & 0xffffffdf) - 0x47)) &&
         ((0xfffffff5 < *(byte *)((long)psVar1 + 0x21) - 0x3a ||
          (0xfffffff9 < (*(byte *)((long)psVar1 + 0x21) & 0xffffffdf) - 0x47)))))))) {
      psVar10 = psVar1 + 0x11;
      *param_1 = (long)psVar10;
      if ((psVar10 != psVar3) && ((char)*psVar10 == 'E')) {
        pvVar14 = (void *)param_1[0x266];
        *param_1 = (long)((long)psVar1 + 0x23);
        lVar8 = *(long *)((long)pvVar14 + 8);
        puVar5 = pvVar14;
        if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_0085b2cc;
          lVar8 = 0;
          *puVar5 = pvVar14;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar8 + 0x20;
        puVar9 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar9 = &PTR_FUN_0087c250;
        *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 0x50;
                    /* catch() { ... } // from try @ 0085afac with catch @ 0085af60 */
        *(ushort *)((long)puVar5 + lVar8 + 0x19) =
             *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
        uVar13 = 0x20;
        goto LAB_0085a7a0;
      }
    }
    break;
  case 'f':
    *param_1 = (long)(psVar1 + 1);
                    /* try { // try from 0085a60c to 0095a617 has its CatchHandler @ 0085a7f0 */
                    /* try { // try from 0085a630 to 0095a63b has its CatchHandler @ 0085a718 */
                    /* try { // try from 0085a670 to 0095a67b has its CatchHandler @ 0085a704 */
                    /* try { // try from 0085a6a8 to 0095a6b3 has its CatchHandler @ 0085a78c */
                    /* try { // try from 0085a6c8 to 0095a6d3 has its CatchHandler @ 0085a6f0 */
                    /* try { // try from 0085a6d4 to 0095a877 has its CatchHandler @ 00859ca4 */
                    /* catch() { ... } // from try @ 0085a6c8 with catch @ 0085a6f0 */
                    /* catch() { ... } // from try @ 0085a670 with catch @ 0085a704 */
    if (((((8 < (ulong)((long)psVar3 - (long)(psVar1 + 1))) &&
          ((0xfffffff5 < *(byte *)(psVar1 + 1) - 0x3a ||
           (0xfffffff9 < (*(byte *)(psVar1 + 1) & 0xffffffdf) - 0x47)))) &&
         ((0xfffffff5 < *(byte *)((long)psVar1 + 3) - 0x3a ||
          (0xfffffff9 < (*(byte *)((long)psVar1 + 3) & 0xffffffdf) - 0x47)))) &&
        (((((0xfffffff5 < *(byte *)(psVar1 + 2) - 0x3a ||
            (0xfffffff9 < (*(byte *)(psVar1 + 2) & 0xffffffdf) - 0x47)) &&
           ((0xfffffff5 < *(byte *)((long)psVar1 + 5) - 0x3a ||
            (0xfffffff9 < (*(byte *)((long)psVar1 + 5) & 0xffffffdf) - 0x47)))) &&
          ((0xfffffff5 < *(byte *)(psVar1 + 3) - 0x3a ||
           (0xfffffff9 < (*(byte *)(psVar1 + 3) & 0xffffffdf) - 0x47)))) &&
         ((0xfffffff5 < *(byte *)((long)psVar1 + 7) - 0x3a ||
          (0xfffffff9 < (*(byte *)((long)psVar1 + 7) & 0xffffffdf) - 0x47)))))) &&
       (((0xfffffff5 < *(byte *)(psVar1 + 4) - 0x3a ||
         (0xfffffff9 < (*(byte *)(psVar1 + 4) & 0xffffffdf) - 0x47)) &&
        ((0xfffffff5 < *(byte *)((long)psVar1 + 9) - 0x3a ||
         (0xfffffff9 < (*(byte *)((long)psVar1 + 9) & 0xffffffdf) - 0x47)))))) {
      psVar10 = psVar1 + 5;
      *param_1 = (long)psVar10;
                    /* catch() { ... } // from try @ 0085a630 with catch @ 0085a718 */
      if ((psVar10 != psVar3) && ((char)*psVar10 == 'E')) {
                    /* catch() { ... } // from try @ 0085a4d4 with catch @ 0085a72c */
        pvVar14 = (void *)param_1[0x266];
        *param_1 = (long)((long)psVar1 + 0xb);
        lVar8 = *(long *)((long)pvVar14 + 8);
                    /* catch() { ... } // from try @ 0085a494 with catch @ 0085a73c */
        puVar5 = pvVar14;
        if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_0085b2cc;
          lVar8 = 0;
          *puVar5 = pvVar14;
          puVar5[1] = 0;
                    /* catch() { ... } // from try @ 0085a450 with catch @ 0085a760 */
          param_1[0x266] = (long)puVar5;
        }
                    /* catch() { ... } // from try @ 0085a40c with catch @ 0085a774 */
                    /* catch() { ... } // from try @ 0085a2f8 with catch @ 0085a778 */
        *(long *)((long)puVar5 + 8) = lVar8 + 0x20;
                    /* catch() { ... } // from try @ 0085a22c with catch @ 0085a77c */
                    /* catch() { ... } // from try @ 00859fa8 with catch @ 0085a780 */
        puVar9 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar9 = &PTR_FUN_0087c170;
                    /* catch() { ... } // from try @ 00859d94 with catch @ 0085a784 */
                    /* catch() { ... } // from try @ 0085a6a8 with catch @ 0085a78c */
                    /* catch() { ... } // from try @ 0085a1d0 with catch @ 0085a790 */
        *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 0x4e;
                    /* catch() { ... } // from try @ 00859f50 with catch @ 0085a794 */
                    /* catch() { ... } // from try @ 00859f48 with catch @ 0085a798 */
        *(ushort *)((long)puVar5 + lVar8 + 0x19) =
             *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
        uVar13 = 8;
        goto LAB_0085a7a0;
      }
    }
    break;
  case 'h':
    *param_1 = (long)(psVar1 + 1);
                    /* catch() { ... } // from try @ 0085a8c0 with catch @ 0085a978 */
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,"unsigned char",0xd);
    return puVar5;
  case 'i':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,&DAT_0016f83a,0);
    return puVar5;
  case 'j':
    puVar7 = &DAT_00176cde;
    goto LAB_0085aa70;
  case 'l':
    puVar7 = &DAT_00170d79;
LAB_0085aa70:
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,puVar7,1);
    return puVar5;
  case 'm':
    puVar7 = &DAT_0017637b;
    goto LAB_0085aa9c;
  case 'n':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,"__int128",8);
    return puVar5;
  case 'o':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,"unsigned __int128",0x11);
    return puVar5;
  case 's':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,"short",5);
    return puVar5;
  case 't':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,"unsigned short",0xe);
    return puVar5;
  case 'w':
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,"wchar_t",7);
    return puVar5;
  case 'x':
    puVar7 = &DAT_00171144;
LAB_0085aa9c:
                    /* catch() { ... } // from try @ 0085a9d8 with catch @ 0085aa9c */
    *param_1 = (long)(psVar1 + 1);
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,puVar7,2);
    return puVar5;
  case 'y':
    *param_1 = (long)(psVar1 + 1);
                    /* try { // try from 0085a8c0 to 0095a8c3 has its CatchHandler @ 0085a978 */
                    /* try { // try from 0085a8c4 to 0095a98f has its CatchHandler @ 0085a878 */
    puVar5 = (undefined8 *)FUN_0085e83c(param_1,&DAT_00173d7d,3);
    return puVar5;
  }
  return (undefined8 *)0x0;
}


/* ELF VA 0x0075b2d0 | FUN_0085b2d0 */

undefined8 * FUN_0085b2d0(long *param_1)

{
  short *psVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  void *pvVar12;
  byte *local_40;
  long lStack_38;
  
  psVar1 = (short *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((ulong)((long)pbVar2 - (long)psVar1) < 3) {
    if ((long)pbVar2 - (long)psVar1 != 2) {
      return (undefined8 *)0x0;
    }
  }
  else if (*psVar1 == 0x7066 && (char)psVar1[1] == 'T') {
    pvVar12 = (void *)param_1[0x266];
    *param_1 = (long)psVar1 + 3;
    lVar11 = *(long *)((long)pvVar12 + 8);
    puVar3 = pvVar12;
    if (0xfffffffffffff00f < lVar11 - 0xfd0U) {
LAB_0085b4e4:
      *(long *)((long)puVar3 + 8) = lVar11 + 0x20;
      puVar6 = (undefined8 *)((long)puVar3 + lVar11 + 0x10);
      *puVar6 = &PTR_FUN_0087b620;
      *(undefined1 *)((long)puVar3 + lVar11 + 0x18) = 8;
      *(ushort *)((long)puVar3 + lVar11 + 0x19) =
           *(ushort *)((long)puVar3 + lVar11 + 0x19) & 0xf000 | 0x540;
      *(undefined **)((long)puVar3 + lVar11 + 0x20) = &DAT_00176ceb;
      *(undefined8 *)((long)puVar3 + lVar11 + 0x28) = 4;
      return puVar6;
    }
    puVar3 = malloc(0x1000);
    if (puVar3 != (void *)0x0) {
      lVar11 = 0;
      *puVar3 = pvVar12;
      puVar3[1] = 0;
      param_1[0x266] = (long)puVar3;
      goto LAB_0085b4e4;
    }
    goto LAB_0085b688;
  }
  if (*psVar1 == 0x7066) {
    pbVar4 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar4;
    if (pbVar4 != pbVar2) {
      if (*pbVar4 == 0x72) {
        pbVar4 = (byte *)((long)psVar1 + 3);
        *param_1 = (long)pbVar4;
      }
      if (pbVar4 != pbVar2) {
        if (*pbVar4 == 0x56) {
          pbVar4 = pbVar4 + 1;
          *param_1 = (long)pbVar4;
        }
        if (pbVar4 != pbVar2) {
          if (*pbVar4 == 0x4b) {
            pbVar4 = pbVar4 + 1;
            *param_1 = (long)pbVar4;
          }
          if (pbVar2 != pbVar4) {
            pbVar7 = pbVar4;
            pbVar10 = pbVar4;
            if (*pbVar4 - 0x3a < 0xfffffff6) {
              lVar11 = 0;
              pbVar5 = pbVar4;
              pbVar4 = (byte *)0x0;
            }
            else {
              do {
                pbVar9 = pbVar7;
                pbVar5 = pbVar10;
                if (*pbVar10 - 0x3a < 0xfffffff6) break;
                pbVar10 = pbVar10 + 1;
                *param_1 = (long)pbVar10;
                pbVar9 = pbVar2;
                pbVar7 = pbVar7 + 1;
                pbVar5 = pbVar2;
              } while (pbVar10 != pbVar2);
              lVar11 = (long)pbVar9 - (long)pbVar4;
            }
            if ((pbVar5 != pbVar2) && (*pbVar5 == 0x5f)) {
              pvVar12 = (void *)param_1[0x266];
              *param_1 = (long)(pbVar5 + 1);
              lVar8 = *(long *)((long)pvVar12 + 8);
              puVar3 = pvVar12;
              if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
                puVar3 = malloc(0x1000);
                if (puVar3 == (void *)0x0) {
LAB_0085b688:
                    /* WARNING: Subroutine does not return */
                  FUN_00850ba4();
                }
                lVar8 = 0;
                *puVar3 = pvVar12;
                puVar3[1] = 0;
                param_1[0x266] = (long)puVar3;
              }
              *(long *)((long)puVar3 + 8) = lVar8 + 0x20;
              puVar6 = (undefined8 *)((long)puVar3 + lVar8 + 0x10);
              *puVar6 = &PTR_FUN_0087c790;
              *(byte **)((long)puVar3 + lVar8 + 0x20) = pbVar4;
              *(long *)((long)puVar3 + lVar8 + 0x28) = lVar11;
              *(undefined1 *)((long)puVar3 + lVar8 + 0x18) = 0x43;
              *(ushort *)((long)puVar3 + lVar8 + 0x19) =
                   *(ushort *)((long)puVar3 + lVar8 + 0x19) & 0xf000 | 0x540;
              return puVar6;
            }
          }
        }
      }
    }
  }
  else if (*psVar1 == 0x4c66) {
    pbVar4 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar4;
                    /* try { // try from 0085b358 to 0095b35f has its CatchHandler @ 0085bc9c */
    if ((pbVar2 != pbVar4) && (pbVar10 = pbVar4, 0xfffffff5 < *pbVar4 - 0x3a)) {
      do {
        pbVar7 = pbVar10;
        if (*pbVar10 - 0x3a < 0xfffffff6) break;
        pbVar10 = pbVar10 + 1;
        *param_1 = (long)pbVar10;
        pbVar7 = pbVar2;
      } while (pbVar10 != pbVar2);
                    /* try { // try from 0085b390 to 0095b3d3 has its CatchHandler @ 0085bc78 */
      if (pbVar7 == pbVar4) {
        return (undefined8 *)0x0;
      }
      if (pbVar7 == pbVar2) {
        return (undefined8 *)0x0;
      }
      if (*pbVar7 == 0x70) {
        local_40 = pbVar7 + 1;
        *param_1 = (long)local_40;
        if (local_40 != pbVar2) {
          if (*local_40 == 0x72) {
            local_40 = pbVar7 + 2;
            *param_1 = (long)local_40;
          }
          if (local_40 != pbVar2) {
                    /* try { // try from 0085b3d4 to 0095b683 has its CatchHandler @ 0085b074 */
            if (*local_40 == 0x56) {
              local_40 = local_40 + 1;
              *param_1 = (long)local_40;
            }
            if (local_40 != pbVar2) {
              if (*local_40 == 0x4b) {
                local_40 = local_40 + 1;
                *param_1 = (long)local_40;
              }
              if (pbVar2 != local_40) {
                pbVar10 = local_40;
                pbVar4 = local_40;
                if (*local_40 - 0x3a < 0xfffffff6) {
                  lStack_38 = 0;
                  pbVar7 = local_40;
                  local_40 = (byte *)0x0;
                }
                else {
                  do {
                    pbVar5 = pbVar10;
                    pbVar7 = pbVar4;
                    if (*pbVar4 - 0x3a < 0xfffffff6) break;
                    pbVar4 = pbVar4 + 1;
                    *param_1 = (long)pbVar4;
                    pbVar5 = pbVar2;
                    pbVar10 = pbVar10 + 1;
                    pbVar7 = pbVar2;
                  } while (pbVar4 != pbVar2);
                  lStack_38 = (long)pbVar5 - (long)local_40;
                }
                if ((pbVar7 != pbVar2) && (*pbVar7 == 0x5f)) {
                  *param_1 = (long)(pbVar7 + 1);
                  puVar3 = (undefined8 *)FUN_00861d08(param_1,&local_40);
                  return puVar3;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* try { // try from 0085b684 to 0095b68f has its CatchHandler @ 0085bcb0 */
  return (undefined8 *)0x0;
}


/* ELF VA 0x0075b68c | FUN_0085b68c */

void FUN_0085b68c(long *param_1)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  
  pcVar1 = (char *)*param_1;
                    /* try { // try from 0085b6a8 to 0095b6af has its CatchHandler @ 0085bca8 */
  if ((((char *)param_1[1] != pcVar1) && (1 < (ulong)(param_1[1] - (long)pcVar1))) &&
     (*pcVar1 == 'd')) {
                    /* try { // try from 0085b6c4 to 0095b6cb has its CatchHandler @ 0085bcb8 */
    cVar2 = pcVar1[1];
    if (cVar2 == 'X') {
      *param_1 = (long)(pcVar1 + 2);
      lVar3 = FUN_0085898c();
      if (((lVar3 != 0) && (lVar4 = FUN_0085898c(param_1), lVar4 != 0)) &&
         (lVar6 = FUN_0085b68c(param_1), lVar6 != 0)) {
        pvVar8 = (void *)param_1[0x266];
                    /* try { // try from 0085b898 to 0095b89f has its CatchHandler @ 0085bd6c */
        lVar7 = *(long *)((long)pvVar8 + 8);
        puVar5 = pvVar8;
        if (lVar7 - 0xfc0U < 0xfffffffffffff010) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) {
LAB_0085b91c:
                    /* WARNING: Subroutine does not return */
            FUN_00850ba4();
          }
          lVar7 = 0;
          *puVar5 = pvVar8;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
                    /* try { // try from 0085b8d0 to 0095b913 has its CatchHandler @ 0085bd58 */
        *(long *)((long)puVar5 + 8) = lVar7 + 0x30;
        *(undefined ***)((long)puVar5 + lVar7 + 0x10) = &PTR_FUN_0087c950;
        *(undefined1 *)((long)puVar5 + lVar7 + 0x18) = 0x52;
        *(long *)((long)puVar5 + lVar7 + 0x20) = lVar3;
        *(long *)((long)puVar5 + lVar7 + 0x28) = lVar4;
        *(long *)((long)puVar5 + lVar7 + 0x30) = lVar6;
        *(ushort *)((long)puVar5 + lVar7 + 0x19) =
             *(ushort *)((long)puVar5 + lVar7 + 0x19) & 0xf000 | 0x540;
                    /* try { // try from 0085b914 to 0095b91f has its CatchHandler @ 0085b074 */
        return;
      }
    }
    else if (cVar2 == 'x') {
      *param_1 = (long)(pcVar1 + 2);
                    /* try { // try from 0085b7b4 to 0095b7bb has its CatchHandler @ 0085bca0 */
      lVar3 = FUN_0085898c();
                    /* try { // try from 0085b7bc to 0095b897 has its CatchHandler @ 0085b074 */
      if ((lVar3 != 0) && (lVar4 = FUN_0085b68c(param_1), lVar4 != 0)) {
        pvVar8 = (void *)param_1[0x266];
        lVar6 = *(long *)((long)pvVar8 + 8);
        puVar5 = pvVar8;
        if (lVar6 - 0xfc0U < 0xfffffffffffff010) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_0085b91c;
          lVar6 = 0;
          *puVar5 = pvVar8;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar6 + 0x30;
        *(undefined ***)((long)puVar5 + lVar6 + 0x10) = &PTR_FUN_0087c8e0;
        *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x51;
        *(long *)((long)puVar5 + lVar6 + 0x20) = lVar3;
        *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
        *(ushort *)((long)puVar5 + lVar6 + 0x19) =
             *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
        *(undefined1 *)((long)puVar5 + lVar6 + 0x30) = 1;
        return;
      }
    }
    else {
                    /* try { // try from 0085b6d8 to 0095b6e7 has its CatchHandler @ 0085bca4 */
      if (cVar2 != 'i') goto LAB_0085b790;
      *param_1 = (long)(pcVar1 + 2);
      lVar3 = FUN_00856a98();
      if ((lVar3 != 0) && (lVar4 = FUN_0085b68c(param_1), lVar4 != 0)) {
        pvVar8 = (void *)param_1[0x266];
        lVar6 = *(long *)((long)pvVar8 + 8);
        puVar5 = pvVar8;
        if (lVar6 - 0xfc0U < 0xfffffffffffff010) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) goto LAB_0085b91c;
          lVar6 = 0;
          *puVar5 = pvVar8;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar6 + 0x30;
        *(undefined ***)((long)puVar5 + lVar6 + 0x10) = &PTR_FUN_0087c8e0;
        *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x51;
        *(long *)((long)puVar5 + lVar6 + 0x20) = lVar3;
        *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
        *(undefined1 *)((long)puVar5 + lVar6 + 0x30) = 0;
        *(ushort *)((long)puVar5 + lVar6 + 0x19) =
             *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
      }
    }
    return;
  }
LAB_0085b790:
  FUN_0085898c();
  return;
}


/* ELF VA 0x0075b920 | FUN_0085b920 */

void FUN_0085b920(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pvVar3 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar3 + 8);
  puVar1 = pvVar3;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
                    /* try { // try from 0085b958 to 0095b99b has its CatchHandler @ 0085bd38 */
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c9c0;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = 0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x46;
                    /* try { // try from 0085b99c to 0095b9db has its CatchHandler @ 0085b074 */
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar4;
  return;
}


/* ELF VA 0x0075b9c4 | FUN_0085b9c4 */

undefined8 * FUN_0085b9c4(long *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long lVar10;
  void *pvVar11;
  
                    /* try { // try from 0085b9dc to 0095ba27 has its CatchHandler @ 0085bd7c */
  lVar2 = FUN_00853740();
  if ((lVar2 == 0) || (lVar3 = FUN_0085898c(param_1), lVar3 == 0)) {
                    /* try { // try from 0085bb18 to 0095bb63 has its CatchHandler @ 0085bd18 */
    return (undefined8 *)0x0;
  }
  pbVar9 = (byte *)*param_1;
  pbVar1 = (byte *)param_1[1];
  pbVar5 = pbVar9;
  if ((pbVar9 != pbVar1) && (*pbVar9 == 0x6e)) {
    pbVar5 = pbVar9 + 1;
    *param_1 = (long)pbVar5;
  }
  if (pbVar1 != pbVar5) {
                    /* try { // try from 0085ba2c to 0095ba6f has its CatchHandler @ 0085bce8 */
    if (*pbVar5 - 0x3a < 0xfffffff6) {
      pbVar9 = (byte *)0x0;
      lVar10 = 0;
    }
    else {
      do {
        pbVar6 = pbVar5;
        if (*pbVar5 - 0x3a < 0xfffffff6) break;
        pbVar5 = pbVar5 + 1;
        *param_1 = (long)pbVar5;
        pbVar6 = pbVar1;
      } while (pbVar5 != pbVar1);
                    /* try { // try from 0085ba70 to 0095ba9b has its CatchHandler @ 0085b074 */
      lVar10 = (long)pbVar6 - (long)pbVar9;
      pbVar5 = pbVar6;
    }
    if ((pbVar5 != pbVar1) && (*pbVar5 == 0x45)) {
      pvVar11 = (void *)param_1[0x266];
      *param_1 = (long)(pbVar5 + 1);
      lVar7 = *(long *)((long)pvVar11 + 8);
                    /* try { // try from 0085ba9c to 0095badf has its CatchHandler @ 0085bd1c */
      puVar4 = pvVar11;
      if (lVar7 - 0xfc0U < 0xfffffffffffff010) {
        puVar4 = malloc(0x1000);
        if (puVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00850ba4();
        }
        lVar7 = 0;
        *puVar4 = pvVar11;
        puVar4[1] = 0;
        param_1[0x266] = (long)puVar4;
      }
      *(long *)((long)puVar4 + 8) = lVar7 + 0x30;
                    /* try { // try from 0085bae0 to 0095bb17 has its CatchHandler @ 0085b074 */
      puVar8 = (undefined8 *)((long)puVar4 + lVar7 + 0x10);
      *puVar8 = &PTR_FUN_0087ca30;
      *(undefined1 *)((long)puVar4 + lVar7 + 0x18) = 0x45;
      *(long *)((long)puVar4 + lVar7 + 0x20) = lVar2;
      *(long *)((long)puVar4 + lVar7 + 0x28) = lVar3;
      *(byte **)((long)puVar4 + lVar7 + 0x30) = pbVar9;
      *(long *)((long)puVar4 + lVar7 + 0x38) = lVar10;
      *(ushort *)((long)puVar4 + lVar7 + 0x19) =
           *(ushort *)((long)puVar4 + lVar7 + 0x19) & 0xf000 | 0x542;
      return puVar8;
    }
  }
  return (undefined8 *)0x0;
}


/* ELF VA 0x0075bb40 | FUN_0085bb40 */

void FUN_0085bb40(long param_1,undefined8 *param_2,ushort *param_3)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
                    /* try { // try from 0085bb68 to 0095bbab has its CatchHandler @ 0085bccc */
  puVar2 = pvVar5;
  if (lVar3 - 0xfb0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar5;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x40;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087c020;
                    /* try { // try from 0085bbac to 0095bbd7 has its CatchHandler @ 0085b074 */
  uVar1 = *param_3;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x3c;
  uVar4 = *param_2;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x38) = 0;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x40) = 0;
  *(char **)((long)puVar2 + lVar3 + 0x20) = "noexcept ";
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = 9;
                    /* try { // try from 0085bbd8 to 0095bc1b has its CatchHandler @ 0085bcfc */
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar4;
  return;
}


/* ELF VA 0x0075bc00 | FUN_0085bc00 */

undefined8 * FUN_0085bc00(long *param_1)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  short *psVar6;
  char *pcVar7;
  long lVar8;
  undefined **ppuVar9;
  long lVar10;
  undefined1 uVar11;
  short *psVar12;
  undefined8 *puVar13;
  long *plVar14;
  void *pvVar15;
  undefined8 *puVar16;
  size_t sVar17;
  long lVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
                    /* try { // try from 0085bc1c to 0095bc5b has its CatchHandler @ 0085b074 */
  psVar6 = (short *)*param_1;
  psVar12 = (short *)param_1[1];
  if ((ulong)((long)psVar12 - (long)psVar6) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar6 == 0x5172) {
    lVar10 = param_1[2];
    lVar2 = param_1[3];
    psVar6 = psVar6 + 1;
    plVar1 = param_1 + 5;
    *param_1 = (long)psVar6;
                    /* catch() { ... } // from try @ 0085bb68 with catch @ 0085bccc */
    while ((psVar6 == psVar12 || ((char)*psVar6 != '_'))) {
      lVar4 = FUN_00853740(param_1);
                    /* catch() { ... } // from try @ 0085ba2c with catch @ 0085bce8 */
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      plVar14 = (long *)param_1[3];
      if (plVar14 == (long *)param_1[4]) {
                    /* catch() { ... } // from try @ 0085bbd8 with catch @ 0085bcfc */
        plVar5 = (long *)param_1[2];
        sVar17 = (long)plVar14 - (long)plVar5;
        if (plVar5 == plVar1) {
          pvVar15 = malloc(sVar17 * 2);
                    /* catch() { ... } // from try @ 0085bb18 with catch @ 0085bd18 */
          if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
                    /* catch() { ... } // from try @ 0085ba9c with catch @ 0085bd1c */
          if (plVar14 != plVar1) {
            memcpy(pvVar15,plVar1,sVar17);
          }
                    /* catch() { ... } // from try @ 0085b958 with catch @ 0085bd38 */
          param_1[2] = (long)pvVar15;
        }
        else {
                    /* catch() { ... } // from try @ 0085b358 with catch @ 0085bc9c */
          pvVar15 = realloc(plVar5,sVar17 * 2);
                    /* catch() { ... } // from try @ 0085b7b4 with catch @ 0085bca0 */
          param_1[2] = (long)pvVar15;
                    /* catch() { ... } // from try @ 0085b6d8 with catch @ 0085bca4 */
          if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
                    /* catch() { ... } // from try @ 0085b6a8 with catch @ 0085bca8 */
        plVar14 = (long *)((long)pvVar15 + sVar17);
                    /* catch() { ... } // from try @ 0085b684 with catch @ 0085bcb0 */
                    /* catch() { ... } // from try @ 0085b6c4 with catch @ 0085bcb8 */
        param_1[4] = (long)((long)pvVar15 + ((long)sVar17 >> 2) * 8);
      }
      param_1[3] = (long)(plVar14 + 1);
      *plVar14 = lVar4;
      psVar12 = (short *)param_1[1];
      psVar6 = (short *)*param_1;
    }
    *param_1 = (long)((long)psVar6 + 1);
                    /* catch() { ... } // from try @ 0085b898 with catch @ 0085bd6c */
    auVar19 = FUN_008558a8(param_1,lVar2 - lVar10 >> 3);
    psVar6 = (short *)*param_1;
    if (psVar6 == (short *)param_1[1]) {
      return (undefined8 *)0x0;
    }
  }
  else {
    if (*psVar6 != 0x7172) {
      return (undefined8 *)0x0;
    }
    auVar19 = ZEXT816(0);
    psVar6 = psVar6 + 1;
    *param_1 = (long)psVar6;
                    /* catch() { ... } // from try @ 0085b920 with catch @ 0085bd54 */
    if (psVar6 == psVar12) {
      return (undefined8 *)0x0;
    }
  }
                    /* catch() { ... } // from try @ 0085b9dc with catch @ 0085bd7c */
  lVar10 = param_1[2];
  lVar2 = param_1[3];
  plVar1 = param_1 + 5;
  do {
    if ((char)*psVar6 == 'X') {
      *param_1 = (long)((long)psVar6 + 1);
      lVar4 = FUN_0085898c(param_1);
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      pcVar7 = (char *)*param_1;
      pcVar3 = (char *)param_1[1];
      if ((pcVar7 == pcVar3) || (*pcVar7 != 'N')) {
        uVar11 = 0;
        if (pcVar7 != pcVar3) goto LAB_0085be84;
LAB_0085be00:
        lVar18 = 0;
LAB_0085beac:
        puVar13 = (undefined8 *)param_1[0x266];
        lVar8 = puVar13[1];
      }
      else {
        pcVar7 = pcVar7 + 1;
        uVar11 = 1;
        *param_1 = (long)pcVar7;
        if (pcVar7 == pcVar3) goto LAB_0085be00;
LAB_0085be84:
        if (*pcVar7 == 'R') {
          *param_1 = (long)(pcVar7 + 1);
          lVar18 = FUN_00854c78(param_1,0);
          if (lVar18 == 0) {
            return (undefined8 *)0x0;
          }
          goto LAB_0085beac;
        }
        lVar18 = 0;
        puVar13 = (undefined8 *)param_1[0x266];
        lVar8 = puVar13[1];
      }
      if (lVar8 - 0xfc0U < 0xfffffffffffff010) {
        puVar16 = malloc(0x1000);
        if (puVar16 == (undefined8 *)0x0) goto LAB_0085c0f8;
        lVar8 = 0;
        *puVar16 = puVar13;
        puVar16[1] = 0;
        param_1[0x266] = (long)puVar16;
        puVar13 = puVar16;
      }
      puVar13[1] = lVar8 + 0x30;
      puVar16 = (undefined8 *)((long)puVar13 + lVar8 + 0x10);
      *puVar16 = &PTR_FUN_0087caa0;
      *(undefined1 *)((long)puVar13 + lVar8 + 0x18) = 0x54;
      *(long *)((long)puVar13 + lVar8 + 0x20) = lVar4;
      *(undefined1 *)((long)puVar13 + lVar8 + 0x28) = uVar11;
      *(ushort *)((long)puVar13 + lVar8 + 0x19) =
           *(ushort *)((long)puVar13 + lVar8 + 0x19) & 0xf000 | 0x540;
      *(long *)((long)puVar13 + lVar8 + 0x30) = lVar18;
      plVar14 = (long *)param_1[3];
      if (plVar14 != (long *)param_1[4]) goto LAB_0085bfec;
LAB_0085bf58:
      plVar5 = (long *)param_1[2];
      sVar17 = (long)plVar14 - (long)plVar5;
      if (plVar5 == plVar1) {
        pvVar15 = malloc(sVar17 * 2);
        if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (plVar14 != plVar1) {
          memcpy(pvVar15,plVar1,sVar17);
        }
        param_1[2] = (long)pvVar15;
      }
      else {
        pvVar15 = realloc(plVar5,sVar17 * 2);
        param_1[2] = (long)pvVar15;
        if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      param_1[3] = (long)((undefined8 *)((long)pvVar15 + sVar17) + 1);
      param_1[4] = (long)((long)pvVar15 + ((long)sVar17 >> 2) * 8);
      *(undefined8 *)((long)pvVar15 + sVar17) = puVar16;
      psVar6 = (short *)*param_1;
      psVar12 = (short *)param_1[1];
      if (psVar6 != psVar12) goto LAB_0085c058;
    }
    else {
      if ((char)*psVar6 == 'T') {
        *param_1 = (long)((long)psVar6 + 1);
        lVar4 = FUN_00853740(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar15 = (void *)param_1[0x266];
        lVar18 = *(long *)((long)pvVar15 + 8);
        puVar16 = pvVar15;
        if (lVar18 - 0xfd0U < 0xfffffffffffff010) {
          puVar16 = malloc(0x1000);
          if (puVar16 == (void *)0x0) goto LAB_0085c0f8;
          lVar18 = 0;
          *puVar16 = pvVar15;
          puVar16[1] = 0;
          param_1[0x266] = (long)puVar16;
        }
        lVar8 = (long)puVar16 + lVar18;
        ppuVar9 = &PTR_FUN_0087cb10;
        *(long *)((long)puVar16 + 8) = lVar18 + 0x20;
        uVar11 = 0x55;
      }
      else {
        if ((char)*psVar6 != 'Q') {
          return (undefined8 *)0x0;
        }
        *param_1 = (long)((long)psVar6 + 1);
        lVar4 = FUN_0085898c(param_1);
        if (lVar4 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar15 = (void *)param_1[0x266];
        lVar18 = *(long *)((long)pvVar15 + 8);
        puVar16 = pvVar15;
        if (lVar18 - 0xfd0U < 0xfffffffffffff010) {
          puVar16 = malloc(0x1000);
          if (puVar16 == (void *)0x0) goto LAB_0085c0f8;
          lVar18 = 0;
          *puVar16 = pvVar15;
          puVar16[1] = 0;
          param_1[0x266] = (long)puVar16;
        }
        lVar8 = (long)puVar16 + lVar18;
        ppuVar9 = &PTR_FUN_0087cb80;
        *(long *)((long)puVar16 + 8) = lVar18 + 0x20;
        uVar11 = 0x56;
      }
      puVar16 = (undefined8 *)(lVar8 + 0x10);
      *puVar16 = ppuVar9;
      *(undefined1 *)(lVar8 + 0x18) = uVar11;
      *(ushort *)(lVar8 + 0x19) = *(ushort *)(lVar8 + 0x19) & 0xf000 | 0x540;
      *(long *)(lVar8 + 0x20) = lVar4;
      plVar14 = (long *)param_1[3];
      if (plVar14 == (long *)param_1[4]) goto LAB_0085bf58;
LAB_0085bfec:
      param_1[3] = (long)(plVar14 + 1);
      *plVar14 = (long)puVar16;
      psVar6 = (short *)*param_1;
      psVar12 = (short *)param_1[1];
      if (psVar6 != psVar12) {
LAB_0085c058:
        if ((char)*psVar6 == 'E') {
          *param_1 = (long)((long)psVar6 + 1);
          auVar20 = FUN_008558a8(param_1,lVar2 - lVar10 >> 3);
          pvVar15 = (void *)param_1[0x266];
          lVar10 = *(long *)((long)pvVar15 + 8);
          puVar16 = pvVar15;
          if (lVar10 - 0xfc0U < 0xfffffffffffff010) {
            puVar16 = malloc(0x1000);
            if (puVar16 == (void *)0x0) {
LAB_0085c0f8:
                    /* WARNING: Subroutine does not return */
              FUN_00850ba4();
            }
            lVar10 = 0;
            *puVar16 = pvVar15;
            puVar16[1] = 0;
            param_1[0x266] = (long)puVar16;
          }
          *(long *)((long)puVar16 + 8) = lVar10 + 0x30;
          puVar13 = (undefined8 *)((long)puVar16 + lVar10 + 0x10);
          *puVar13 = &PTR_FUN_0087cbf0;
          *(undefined1 *)((long)puVar16 + lVar10 + 0x18) = 0x53;
          *(undefined1 (*) [16])((long)puVar16 + lVar10 + 0x30) = auVar20;
          *(undefined1 (*) [16])((long)puVar16 + lVar10 + 0x20) = auVar19;
          *(ushort *)((long)puVar16 + lVar10 + 0x19) =
               *(ushort *)((long)puVar16 + lVar10 + 0x19) & 0xf000 | 0x540;
          return puVar13;
        }
      }
    }
    if (psVar6 == psVar12) {
                    /* try { // try from 0085bc5c to 0095bc63 has its CatchHandler @ 0085bc64 */
                    /* catch() { ... } // from try @ 0085bc5c with catch @ 0085bc64
                       try { // try from 0085bc64 to 0095bdd7 has its CatchHandler @ 0085b074 */
                    /* catch() { ... } // from try @ 0085b390 with catch @ 0085bc78 */
      return (undefined8 *)0x0;
    }
  } while( true );
}


/* ELF VA 0x0075c108 | FUN_0085c108 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_0085c108(long *param_1)

{
  long *__src;
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *__ptr;
  void *pvVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined1 uVar14;
  byte *pbVar15;
  size_t __n;
  long lVar16;
  byte *pbVar17;
  undefined1 auVar18 [16];
  
  lVar3 = FUN_00853740();
  if ((lVar3 != 0) && (lVar4 = FUN_0085898c(param_1), lVar4 != 0)) {
    pbVar17 = (byte *)*param_1;
    pbVar7 = (byte *)param_1[1];
    pbVar15 = pbVar17;
    if ((pbVar17 != pbVar7) && (*pbVar17 == 0x6e)) {
      pbVar15 = pbVar17 + 1;
      *param_1 = (long)pbVar15;
    }
    if (pbVar7 != pbVar15) {
      if (*pbVar15 - 0x3a < 0xfffffff6) {
        pbVar17 = (byte *)0x0;
        lVar12 = 0;
      }
      else {
        do {
          pbVar10 = pbVar15;
          if (*pbVar15 - 0x3a < 0xfffffff6) break;
          pbVar15 = pbVar15 + 1;
          *param_1 = (long)pbVar15;
          pbVar10 = pbVar7;
        } while (pbVar15 != pbVar7);
        lVar12 = (long)pbVar10 - (long)pbVar17;
        pbVar15 = pbVar10;
      }
      if (pbVar15 != pbVar7) {
        lVar9 = param_1[2];
        lVar2 = param_1[3];
        __src = param_1 + 5;
        do {
          if (*pbVar15 != 0x5f) {
            if ((pbVar15 == pbVar7) || (*pbVar15 != 0x70)) {
              uVar14 = 0;
            }
            else {
              pbVar15 = pbVar15 + 1;
              uVar14 = 1;
              *param_1 = (long)pbVar15;
            }
            if (pbVar15 == pbVar7) {
              return (undefined8 *)0x0;
            }
            if (*pbVar15 != 0x45) {
              return (undefined8 *)0x0;
            }
            *param_1 = (long)(pbVar15 + 1);
            auVar18 = FUN_008558a8(param_1,lVar2 - lVar9 >> 3);
            pvVar6 = (void *)param_1[0x266];
            lVar9 = *(long *)((long)pvVar6 + 8);
            puVar13 = pvVar6;
            if (lVar9 - 4000U < 0xfffffffffffff010) {
              puVar13 = malloc(0x1000);
              if (puVar13 == (void *)0x0) goto LAB_0085c46c;
              lVar9 = 0;
              *puVar13 = pvVar6;
              puVar13[1] = 0;
              param_1[0x266] = (long)puVar13;
            }
            *(long *)((long)puVar13 + 8) = lVar9 + 0x50;
            puVar5 = (undefined8 *)((long)puVar13 + lVar9 + 0x10);
            *puVar5 = &PTR_FUN_0087cc60;
            *(undefined1 *)((long)puVar13 + lVar9 + 0x18) = 0x3b;
            *(undefined1 (*) [16])((long)puVar13 + lVar9 + 0x40) = auVar18;
            *(undefined1 *)((long)puVar13 + lVar9 + 0x50) = uVar14;
            *(ushort *)((long)puVar13 + lVar9 + 0x19) =
                 *(ushort *)((long)puVar13 + lVar9 + 0x19) & 0xf000 | 0x540;
            *(long *)((long)puVar13 + lVar9 + 0x20) = lVar3;
            *(long *)((long)puVar13 + lVar9 + 0x28) = lVar4;
            *(byte **)((long)puVar13 + lVar9 + 0x30) = pbVar17;
            *(long *)((long)puVar13 + lVar9 + 0x38) = lVar12;
            return puVar5;
          }
          pbVar15 = pbVar15 + 1;
          *param_1 = (long)pbVar15;
          if ((pbVar7 == pbVar15) || (pbVar10 = pbVar15, *pbVar15 - 0x3a < 0xfffffff6)) {
            pbVar15 = (byte *)0x0;
            lVar16 = 0;
            puVar13 = (undefined8 *)param_1[0x266];
            lVar8 = puVar13[1];
          }
          else {
            do {
              pbVar11 = pbVar10;
              if (*pbVar10 - 0x3a < 0xfffffff6) break;
              pbVar10 = pbVar10 + 1;
              *param_1 = (long)pbVar10;
              pbVar11 = pbVar7;
            } while (pbVar10 != pbVar7);
            lVar16 = (long)pbVar11 - (long)pbVar15;
            puVar13 = (undefined8 *)param_1[0x266];
            lVar8 = puVar13[1];
          }
          puVar5 = puVar13;
          if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
            puVar5 = malloc(0x1000);
            if (puVar5 == (undefined8 *)0x0) {
LAB_0085c46c:
                    /* WARNING: Subroutine does not return */
              FUN_00850ba4();
            }
            lVar8 = 0;
            *puVar5 = puVar13;
            puVar5[1] = 0;
            param_1[0x266] = (long)puVar5;
          }
          puVar5[1] = lVar8 + 0x20;
          puVar13 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
          *puVar13 = &PTR_FUN_0087b620;
          *(byte **)((long)puVar5 + lVar8 + 0x20) = pbVar15;
          *(long *)((long)puVar5 + lVar8 + 0x28) = lVar16;
          *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 8;
          *(ushort *)((long)puVar5 + lVar8 + 0x19) =
               *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
          plVar1 = (long *)param_1[3];
          if (plVar1 == (long *)param_1[4]) {
            __ptr = (long *)param_1[2];
            __n = (long)plVar1 - (long)__ptr;
            if (__ptr == __src) {
              pvVar6 = malloc(__n * 2);
              if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar1 != __src) {
                memcpy(pvVar6,__src,__n);
              }
              param_1[2] = (long)pvVar6;
            }
            else {
              pvVar6 = realloc(__ptr,__n * 2);
              param_1[2] = (long)pvVar6;
              if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            param_1[3] = (long)((undefined8 *)((long)pvVar6 + __n) + 1);
            param_1[4] = (long)((long)pvVar6 + ((long)__n >> 2) * 8);
            *(undefined8 *)((long)pvVar6 + __n) = puVar13;
            pbVar15 = (byte *)*param_1;
            pbVar7 = (byte *)param_1[1];
            if (pbVar15 == pbVar7) {
              return (undefined8 *)0x0;
            }
          }
          else {
            param_1[3] = (long)(plVar1 + 1);
            *plVar1 = (long)puVar13;
            pbVar15 = (byte *)*param_1;
            pbVar7 = (byte *)param_1[1];
            if (pbVar15 == pbVar7) {
              return (undefined8 *)0x0;
            }
          }
        } while( true );
      }
    }
  }
  return (undefined8 *)0x0;
}


/* ELF VA 0x0075c478 | FUN_0085c478 */

void FUN_0085c478(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c870;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x2a;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  return;
}


/* ELF VA 0x0075c518 | FUN_0085c518 */

void FUN_0085c518(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087ccd0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x3e;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  return;
}


/* ELF VA 0x0075c5b8 | FUN_0085c5b8 */

void FUN_0085c5b8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfb0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x40;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c020;
  uVar3 = *param_2;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x3c;
  *(char **)((long)puVar1 + lVar2 + 0x20) = "sizeof... ";
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = 10;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x38) = 0;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x40) = 0;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
  return;
}


/* ELF VA 0x0075c66c | FUN_0085c66c */

void FUN_0085c66c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pvVar3 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar3 + 8);
  puVar1 = pvVar3;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
                    /* catch() { ... } // from try @ 0085c760 with catch @ 0085c6cc */
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087cd40;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar4;
  return;
}


/* ELF VA 0x0075c708 | FUN_0085c708 */

void FUN_0085c708(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
                    /* try { // try from 0085c750 to 0095c75f has its CatchHandler @ 0085c78c */
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 0085c760 to 0095c7b7 has its CatchHandler @ 0085c6cc */
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  uVar6 = param_3[1];
  uVar5 = *param_3;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c9c0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x46;
                    /* catch() { ... } // from try @ 0085c750 with catch @ 0085c78c */
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar6;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar5;
  return;
}


/* ELF VA 0x0075c7b4 | FUN_0085c7b4 */

undefined8 * FUN_0085c7b4(long param_1,char *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  sVar2 = strlen(param_2);
  puVar4 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar4 = &PTR_FUN_0087b620;
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
  return puVar4;
}


/* ELF VA 0x0075c85c | FUN_0085c85c */

void FUN_0085c85c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087cdb0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x48;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  return;
}


/* ELF VA 0x0075c8fc | FUN_0085c8fc */

undefined8 * FUN_0085c8fc(long *param_1,ulong param_2)

{
  byte *pbVar1;
  short *psVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  void *pvVar11;
  long local_68;
  undefined8 *local_48;
  
  psVar2 = (short *)*param_1;
  uVar10 = param_1[1] - (long)psVar2;
  if (uVar10 < 3) {
    if (uVar10 == 2) goto LAB_0085c960;
  }
  else {
    if (*psVar2 == 0x7273 && (char)psVar2[1] == 'N') {
      *param_1 = (long)psVar2 + 3;
      puVar4 = (undefined8 *)FUN_00863df4(param_1);
      if (puVar4 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      puVar3 = puVar4;
                    /* try { // try from 0085ca9c to 0095caaf has its CatchHandler @ 0085cbcc */
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        lVar6 = FUN_0085704c(param_1,0);
        if (lVar6 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar11 = (void *)param_1[0x266];
                    /* try { // try from 0085cab4 to 0095caf3 has its CatchHandler @ 0085cbb0 */
        lVar9 = *(long *)((long)pvVar11 + 8);
        puVar7 = pvVar11;
        if (lVar9 - 0xfd0U < 0xfffffffffffff010) {
          puVar7 = malloc(0x1000);
          if (puVar7 == (void *)0x0) goto LAB_0085cea4;
          lVar9 = 0;
          *puVar7 = pvVar11;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
        }
                    /* try { // try from 0085caf4 to 0095cb07 has its CatchHandler @ 0085c9b8 */
        *(long *)((long)puVar7 + 8) = lVar9 + 0x20;
        puVar3 = (undefined8 *)((long)puVar7 + lVar9 + 0x10);
        *puVar3 = &PTR_FUN_0087d520;
                    /* try { // try from 0085cb08 to 0095cb0f has its CatchHandler @ 0085cbac */
        *(undefined8 **)((long)puVar7 + lVar9 + 0x20) = puVar4;
        *(long *)((long)puVar7 + lVar9 + 0x28) = lVar6;
                    /* try { // try from 0085cb10 to 0095cb2b has its CatchHandler @ 0085cb94 */
        *(undefined1 *)((long)puVar7 + lVar9 + 0x18) = 0x2d;
        *(ushort *)((long)puVar7 + lVar9 + 0x19) =
             *(ushort *)((long)puVar7 + lVar9 + 0x19) & 0xf000 | 0x540;
      }
                    /* catch() { ... } // from try @ 0085cb30 with catch @ 0085cb70
                       try { // try from 0085cb70 to 0095cbf3 has its CatchHandler @ 0085c9b8 */
      while ((pcVar8 = (char *)*param_1, pcVar8 == (char *)param_1[1] || (*pcVar8 != 'E'))) {
        lVar6 = FUN_00863f78(param_1);
        if (lVar6 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar11 = (void *)param_1[0x266];
        lVar9 = *(long *)((long)pvVar11 + 8);
                    /* catch() { ... } // from try @ 0085cb10 with catch @ 0085cb94 */
        puVar4 = pvVar11;
        if (lVar9 - 0xfd0U < 0xfffffffffffff010) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) goto LAB_0085cea4;
                    /* catch() { ... } // from try @ 0085cb08 with catch @ 0085cbac */
          lVar9 = 0;
                    /* catch() { ... } // from try @ 0085cab4 with catch @ 0085cbb0 */
          *puVar4 = pvVar11;
          puVar4[1] = 0;
          param_1[0x266] = (long)puVar4;
        }
        *(long *)((long)puVar4 + 8) = lVar9 + 0x20;
        puVar7 = (undefined8 *)((long)puVar4 + lVar9 + 0x10);
        *puVar7 = &PTR_FUN_0087ce20;
        *(undefined1 *)((long)puVar4 + lVar9 + 0x18) = 0x17;
        *(undefined8 **)((long)puVar4 + lVar9 + 0x20) = puVar3;
        *(long *)((long)puVar4 + lVar9 + 0x28) = lVar6;
        *(ushort *)((long)puVar4 + lVar9 + 0x19) =
             *(ushort *)((long)puVar4 + lVar9 + 0x19) & 0xf000 | 0x540;
        puVar3 = puVar7;
      }
                    /* try { // try from 0085ccf0 to 0095cd2f has its CatchHandler @ 0085cdec */
      *param_1 = (long)(pcVar8 + 1);
      lVar6 = FUN_00864050(param_1);
      if (lVar6 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar11 = (void *)param_1[0x266];
      lVar9 = *(long *)((long)pvVar11 + 8);
      puVar4 = pvVar11;
      if (lVar9 - 0xfd0U < 0xfffffffffffff010) {
        puVar4 = malloc(0x1000);
        if (puVar4 == (void *)0x0) goto LAB_0085cea4;
        lVar9 = 0;
        *puVar4 = pvVar11;
        puVar4[1] = 0;
                    /* try { // try from 0085cd30 to 0095cd43 has its CatchHandler @ 0085cbf4 */
        param_1[0x266] = (long)puVar4;
      }
      *(long *)((long)puVar4 + 8) = lVar9 + 0x20;
      puVar4 = (undefined8 *)((long)puVar4 + lVar9 + 0x10);
      *puVar4 = &PTR_FUN_0087ce20;
                    /* try { // try from 0085cd44 to 0095cd4b has its CatchHandler @ 0085cde8 */
      goto LAB_0085ce60;
    }
LAB_0085c960:
    if (*psVar2 == 0x7273) {
      pbVar1 = (byte *)(psVar2 + 1);
      *param_1 = (long)pbVar1;
      if (((byte *)param_1[1] != pbVar1) && (0xfffffff5 < *pbVar1 - 0x3a)) {
        puVar3 = (undefined8 *)FUN_00863f78(param_1);
        if (puVar3 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
                    /* catch() { ... } // from try @ 0085ca9c with catch @ 0085cbcc */
        if ((param_2 & 1) == 0) {
          puVar4 = (undefined8 *)0x0;
                    /* try { // try from 0085cd4c to 0095cd67 has its CatchHandler @ 0085cdd0 */
          do {
            if (puVar4 == (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 0085cd44 with catch @ 0085cde8 */
              pcVar8 = (char *)*param_1;
                    /* catch() { ... } // from try @ 0085ccf0 with catch @ 0085cdec */
              puVar7 = puVar3;
              if (pcVar8 != (char *)param_1[1]) goto LAB_0085cdf4;
            }
            else {
              pvVar11 = (void *)param_1[0x266];
              lVar6 = *(long *)((long)pvVar11 + 8);
              puVar5 = pvVar11;
              if (lVar6 - 0xfd0U < 0xfffffffffffff010) {
                puVar5 = malloc(0x1000);
                if (puVar5 == (void *)0x0) goto LAB_0085cea4;
                lVar6 = 0;
                *puVar5 = pvVar11;
                puVar5[1] = 0;
                param_1[0x266] = (long)puVar5;
              }
                    /* catch() { ... } // from try @ 0085cd6c with catch @ 0085cdac
                       try { // try from 0085cdac to 0095ce2f has its CatchHandler @ 0085cbf4 */
              *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
              puVar7 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
              *puVar7 = &PTR_FUN_0087ce20;
              *(undefined8 **)((long)puVar5 + lVar6 + 0x20) = puVar4;
              *(undefined8 **)((long)puVar5 + lVar6 + 0x28) = puVar3;
              *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x17;
                    /* catch() { ... } // from try @ 0085cd4c with catch @ 0085cdd0 */
              *(ushort *)((long)puVar5 + lVar6 + 0x19) =
                   *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
              pcVar8 = (char *)*param_1;
              puVar3 = puVar7;
              if (pcVar8 != (char *)param_1[1]) {
LAB_0085cdf4:
                puVar7 = puVar3;
                if (*pcVar8 == 'E') goto LAB_0085ce00;
              }
            }
            puVar3 = (undefined8 *)FUN_00863f78(param_1);
                    /* try { // try from 0085cd6c to 0095cdab has its CatchHandler @ 0085cdac */
            puVar4 = puVar7;
            if (puVar3 == (undefined8 *)0x0) {
              return (undefined8 *)0x0;
            }
          } while( true );
        }
        puVar4 = (undefined8 *)0x0;
        puVar7 = puVar3;
                    /* try { // try from 0085cbf4 to 0095ccd7 has its CatchHandler @ 0085cbf4
                       catch() { ... } // from try @ 0085cbf4 with catch @ 0085cbf4
                       catch() { ... } // from try @ 0085cd30 with catch @ 0085cbf4
                       catch() { ... } // from try @ 0085cdac with catch @ 0085cbf4 */
        do {
          puVar3 = (undefined8 *)param_1[0x266];
          lVar6 = puVar3[1];
          if (puVar4 == (undefined8 *)0x0) {
            puVar4 = puVar3;
            if (lVar6 - 0xfd0U < 0xfffffffffffff010) {
              puVar4 = malloc(0x1000);
              if (puVar4 == (undefined8 *)0x0) goto LAB_0085cea4;
              lVar6 = 0;
              *puVar4 = puVar3;
              puVar4[1] = 0;
              param_1[0x266] = (long)puVar4;
            }
            puVar4[1] = lVar6 + 0x20;
            puVar3 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
            *puVar3 = &PTR_FUN_0087cfe0;
            *(undefined1 *)((long)puVar4 + lVar6 + 0x18) = 0x2e;
            *(ushort *)((long)puVar4 + lVar6 + 0x19) =
                 *(ushort *)((long)puVar4 + lVar6 + 0x19) & 0xf000 | 0x540;
            *(undefined8 **)((long)puVar4 + lVar6 + 0x20) = puVar7;
            pcVar8 = (char *)*param_1;
                    /* try { // try from 0085ccd8 to 0095cceb has its CatchHandler @ 0085ce08 */
            if (pcVar8 != (char *)param_1[1]) {
LAB_0085ccdc:
              if (*pcVar8 == 'E') goto LAB_0085ce00;
            }
          }
          else {
            puVar5 = puVar3;
            if (lVar6 - 0xfd0U < 0xfffffffffffff010) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) goto LAB_0085cea4;
              lVar6 = 0;
              *puVar5 = puVar3;
              puVar5[1] = 0;
              param_1[0x266] = (long)puVar5;
            }
            puVar5[1] = lVar6 + 0x20;
            puVar3 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
            *puVar3 = &PTR_FUN_0087ce20;
            *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x17;
            *(undefined8 **)((long)puVar5 + lVar6 + 0x20) = puVar4;
            *(ushort *)((long)puVar5 + lVar6 + 0x19) =
                 *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
            *(undefined8 **)((long)puVar5 + lVar6 + 0x28) = puVar7;
            pcVar8 = (char *)*param_1;
            if (pcVar8 != (char *)param_1[1]) goto LAB_0085ccdc;
          }
          puVar7 = (undefined8 *)FUN_00863f78(param_1);
          puVar4 = puVar3;
          if (puVar7 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        } while( true );
      }
      puVar3 = (undefined8 *)FUN_00863df4(param_1);
      if (puVar3 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      local_48 = puVar3;
      if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
        local_68 = FUN_0085704c(param_1,0);
        if (local_68 == 0) {
          return (undefined8 *)0x0;
        }
        puVar3 = (undefined8 *)FUN_008575e8(param_1,&local_48,&local_68);
      }
      goto LAB_0085ce08;
    }
  }
  puVar3 = (undefined8 *)FUN_00864050(param_1);
  if (puVar3 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if ((param_2 & 1) == 0) {
    return puVar3;
  }
  pvVar11 = (void *)param_1[0x266];
  lVar6 = *(long *)((long)pvVar11 + 8);
  puVar4 = pvVar11;
  if (lVar6 - 0xfd0U < 0xfffffffffffff010) {
    puVar4 = malloc(0x1000);
    if (puVar4 == (void *)0x0) {
LAB_0085cea4:
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar6 = 0;
    *puVar4 = pvVar11;
    puVar4[1] = 0;
    param_1[0x266] = (long)puVar4;
  }
                    /* try { // try from 0085c9b8 to 0095ca9b has its CatchHandler @ 0085c9b8
                       catch() { ... } // from try @ 0085c9b8 with catch @ 0085c9b8
                       catch() { ... } // from try @ 0085caf4 with catch @ 0085c9b8
                       catch() { ... } // from try @ 0085cb70 with catch @ 0085c9b8 */
  *(long *)((long)puVar4 + 8) = lVar6 + 0x20;
  puVar7 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
  *puVar7 = &PTR_FUN_0087cfe0;
  *(undefined8 **)((long)puVar4 + lVar6 + 0x20) = puVar3;
  *(undefined1 *)((long)puVar4 + lVar6 + 0x18) = 0x2e;
  *(ushort *)((long)puVar4 + lVar6 + 0x19) =
       *(ushort *)((long)puVar4 + lVar6 + 0x19) & 0xf000 | 0x540;
  return puVar7;
LAB_0085ce00:
  *param_1 = (long)(pcVar8 + 1);
LAB_0085ce08:
                    /* catch() { ... } // from try @ 0085ccd8 with catch @ 0085ce08 */
  lVar6 = FUN_00864050(param_1);
  if (lVar6 == 0) {
    return (undefined8 *)0x0;
  }
  pvVar11 = (void *)param_1[0x266];
  lVar9 = *(long *)((long)pvVar11 + 8);
  puVar4 = pvVar11;
  if (lVar9 - 0xfd0U < 0xfffffffffffff010) {
                    /* try { // try from 0085ce30 to 0095cf13 has its CatchHandler @ 0085ce30
                       catch() { ... } // from try @ 0085ce30 with catch @ 0085ce30
                       catch() { ... } // from try @ 0085cf6c with catch @ 0085ce30
                       catch() { ... } // from try @ 0085cfe8 with catch @ 0085ce30 */
    puVar4 = malloc(0x1000);
    if (puVar4 == (void *)0x0) goto LAB_0085cea4;
    lVar9 = 0;
    *puVar4 = pvVar11;
    puVar4[1] = 0;
    param_1[0x266] = (long)puVar4;
  }
  *(long *)((long)puVar4 + 8) = lVar9 + 0x20;
  puVar4 = (undefined8 *)((long)puVar4 + lVar9 + 0x10);
  *puVar4 = &PTR_FUN_0087ce20;
LAB_0085ce60:
  *(undefined1 *)(puVar4 + 1) = 0x17;
  puVar4[2] = puVar3;
  puVar4[3] = lVar6;
  *(ushort *)((long)puVar4 + 9) = *(ushort *)((long)puVar4 + 9) & 0xf000 | 0x540;
  return puVar4;
}


/* ELF VA 0x0075cea8 | FUN_0085cea8 */

void FUN_0085cea8(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 ushort *param_5)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  pvVar6 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar6 + 8);
  puVar2 = pvVar6;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar6;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
                    /* try { // try from 0085cf14 to 0095cf27 has its CatchHandler @ 0085d044 */
  *(long *)((long)puVar2 + 8) = lVar3 + 0x30;
  uVar8 = param_3[1];
  uVar7 = *param_3;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087bb50;
  uVar1 = *param_5;
                    /* try { // try from 0085cf2c to 0095cf6b has its CatchHandler @ 0085d028 */
  uVar5 = *param_2;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x36;
  uVar4 = *param_4;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar5;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar8;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar7;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x38) = uVar4;
                    /* try { // try from 0085cf6c to 0095cf7f has its CatchHandler @ 0085ce30 */
  return;
}


/* ELF VA 0x0075cf74 | FUN_0085cf74 */

void FUN_0085cf74(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  undefined8 uVar6;
  size_t __size;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  size_t sVar10;
  char *__src;
  
                    /* try { // try from 0085cf80 to 0095cf87 has its CatchHandler @ 0085d024 */
                    /* try { // try from 0085cf88 to 0095cfa3 has its CatchHandler @ 0085d00c */
  if (*(int *)(param_2 + 4) == 0) {
    if (*(long *)(param_1 + 0x20) == 2) {
      if (**(short **)(param_1 + 0x18) == 0x3e3e) goto LAB_0085d1d8;
      goto LAB_0085cf9c;
    }
    if ((*(long *)(param_1 + 0x20) != 1) || ((char)**(short **)(param_1 + 0x18) != '>'))
    goto LAB_0085cf9c;
LAB_0085d1d8:
    lVar7 = param_2[1];
    pvVar5 = (void *)*param_2;
    *(undefined4 *)(param_2 + 4) = 1;
    uVar9 = lVar7 + 1;
    if ((ulong)param_2[2] < uVar9) {
      sVar10 = param_2[2] * 2;
      uVar9 = lVar7 + 0x3e1;
      if (sVar10 < uVar9 || sVar10 - uVar9 == 0) {
        sVar10 = uVar9;
      }
      param_2[2] = sVar10;
      pvVar5 = realloc(pvVar5,sVar10);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = param_2[1];
      uVar9 = lVar7 + 1;
    }
    bVar3 = true;
    param_2[1] = uVar9;
    *(undefined1 *)((long)pvVar5 + lVar7) = 0x28;
  }
  else {
LAB_0085cf9c:
    bVar3 = false;
  }
                    /* try { // try from 0085cfa8 to 0095cfe7 has its CatchHandler @ 0085cfe8 */
  uVar2 = (uint)*(ushort *)(param_1 + 9) << 10;
  bVar4 = (uVar2 & 0xfc00) != 0x4400;
  iVar1 = 0xf;
  if (bVar4) {
    iVar1 = (int)((uint)*(ushort *)(param_1 + 9) << 0x1a) >> 0x1a;
  }
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x10),param_2,iVar1,bVar4);
                    /* catch() { ... } // from try @ 0085cfa8 with catch @ 0085cfe8
                       try { // try from 0085cfe8 to 0095d06b has its CatchHandler @ 0085ce30 */
  if ((*(long *)(param_1 + 0x20) == 1) && (__src = *(char **)(param_1 + 0x18), *__src == ',')) {
    sVar10 = 1;
    lVar7 = param_2[1];
    uVar8 = param_2[2];
    pvVar5 = (void *)*param_2;
    uVar9 = lVar7 + 1;
    if (uVar8 < uVar9) {
LAB_0085d074:
      __size = uVar8 * 2;
      uVar9 = uVar9 + 0x3e0;
      if (__size < uVar9 || __size - uVar9 == 0) {
        __size = uVar9;
      }
      param_2[2] = __size;
      pvVar5 = realloc(pvVar5,__size);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = param_2[1];
    }
LAB_0085d098:
    memcpy((void *)((long)pvVar5 + lVar7),__src,sVar10);
    uVar9 = param_2[2];
    lVar7 = param_2[1] + sVar10;
    param_2[1] = lVar7;
    pvVar5 = (void *)*param_2;
    if (lVar7 + 1U <= uVar9) goto LAB_0085d124;
  }
  else {
    lVar7 = param_2[1];
                    /* catch() { ... } // from try @ 0085cf88 with catch @ 0085d00c */
    pvVar5 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar7 + 1U) {
      sVar10 = param_2[2] * 2;
      uVar9 = lVar7 + 0x3e1;
                    /* catch() { ... } // from try @ 0085cf80 with catch @ 0085d024 */
                    /* catch() { ... } // from try @ 0085cf2c with catch @ 0085d028 */
      if (sVar10 < uVar9 || sVar10 - uVar9 == 0) {
        sVar10 = uVar9;
      }
      param_2[2] = sVar10;
      pvVar5 = realloc(pvVar5,sVar10);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = param_2[1];
    }
                    /* catch() { ... } // from try @ 0085cf14 with catch @ 0085d044 */
    *(undefined1 *)((long)pvVar5 + lVar7) = 0x20;
    param_2[1] = param_2[1] + 1;
    sVar10 = *(size_t *)(param_1 + 0x20);
    if (sVar10 != 0) {
      __src = *(char **)(param_1 + 0x18);
      lVar7 = param_2[1];
      uVar8 = param_2[2];
      pvVar5 = (void *)*param_2;
      uVar9 = lVar7 + sVar10;
                    /* catch() { ... } // from try @ 0085d0f8 with catch @ 0085d06c */
      if (uVar8 < uVar9) goto LAB_0085d074;
      goto LAB_0085d098;
    }
    lVar7 = param_2[1];
    uVar9 = param_2[2];
    pvVar5 = (void *)*param_2;
                    /* try { // try from 0085d0f8 to 0095d14f has its CatchHandler @ 0085d06c */
    if (lVar7 + 1U <= uVar9) goto LAB_0085d124;
  }
  sVar10 = uVar9 * 2;
  uVar9 = lVar7 + 0x3e1;
  if (sVar10 < uVar9 || sVar10 - uVar9 == 0) {
    sVar10 = uVar9;
  }
  param_2[2] = sVar10;
  pvVar5 = realloc(pvVar5,sVar10);
  *param_2 = pvVar5;
  if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar7 = param_2[1];
LAB_0085d124:
                    /* catch() { ... } // from try @ 0085d0e8 with catch @ 0085d124 */
  *(undefined1 *)((long)pvVar5 + lVar7) = 0x20;
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  param_2[1] = param_2[1] + 1;
  FUN_0085d24c(uVar6,param_2,(int)((uint)*(ushort *)(param_1 + 9) << 0x1a) >> 0x1a,
               (uVar2 & 0xffff) == 0x4400);
  if (bVar3) {
    lVar7 = param_2[1];
    pvVar5 = (void *)*param_2;
    uVar9 = lVar7 + 1;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    if ((ulong)param_2[2] < uVar9) {
      sVar10 = param_2[2] * 2;
      uVar9 = lVar7 + 0x3e1;
      if (sVar10 < uVar9 || sVar10 - uVar9 == 0) {
        sVar10 = uVar9;
      }
      param_2[2] = sVar10;
      pvVar5 = realloc(pvVar5,sVar10);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar7 = param_2[1];
      uVar9 = lVar7 + 1;
    }
    param_2[1] = uVar9;
    *(undefined1 *)((long)pvVar5 + lVar7) = 0x29;
  }
  return;
}


/* ELF VA 0x0075d244 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075d24c | FUN_0085d24c */

void FUN_0085d24c(long *param_1,undefined8 *param_2,int param_3,uint param_4)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  
  if ((uint)((int)((uint)*(ushort *)((long)param_1 + 9) << 0x1a) >> 0x1a) < (param_4 & 1) + param_3)
  {
    (**(code **)(*param_1 + 0x20))(param_1,param_2);
    if ((*(ushort *)((long)param_1 + 9) & 0xc0) != 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0085d2bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x28))(param_1,param_2);
      return;
    }
  }
  else {
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    uVar5 = lVar2 + 1;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if ((ulong)param_2[2] < uVar5) {
      sVar3 = param_2[2] * 2;
      uVar5 = lVar2 + 0x3e1;
      if (sVar3 < uVar5 || sVar3 - uVar5 == 0) {
        sVar3 = uVar5;
      }
      param_2[2] = sVar3;
      pvVar1 = realloc(pvVar1,sVar3);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
      uVar5 = lVar2 + 1;
    }
    param_2[1] = uVar5;
    lVar4 = *param_1;
    *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
    (**(code **)(lVar4 + 0x20))(param_1,param_2);
    if ((*(ushort *)((long)param_1 + 9) & 0xc0) != 0x40) {
      (**(code **)(*param_1 + 0x28))(param_1,param_2);
    }
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    uVar5 = lVar2 + 1;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    if ((ulong)param_2[2] < uVar5) {
      sVar3 = param_2[2] * 2;
      uVar5 = lVar2 + 0x3e1;
      if (sVar3 < uVar5 || sVar3 - uVar5 == 0) {
        sVar3 = uVar5;
      }
      param_2[2] = sVar3;
      pvVar1 = realloc(pvVar1,sVar3);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
      uVar5 = lVar2 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  }
  return;
}


/* ELF VA 0x0075d3b8 | FUN_0085d3b8 */

void FUN_0085d3b8(long param_1,undefined8 *param_2,undefined8 *param_3,ushort *param_4)

{
  ushort uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar2 = pvVar5;
  if (lVar3 - 0xfc0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar2 = pvVar5;
    puVar2[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar3 + 0x30;
  uVar7 = param_2[1];
  uVar6 = *param_2;
  *(undefined ***)((long)puVar2 + lVar3 + 0x10) = &PTR_FUN_0087bbc0;
  uVar1 = *param_4;
  *(undefined1 *)((long)puVar2 + lVar3 + 0x18) = 0x42;
  uVar4 = *param_3;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x28) = uVar7;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x20) = uVar6;
  *(ushort *)((long)puVar2 + lVar3 + 0x19) =
       *(ushort *)((long)puVar2 + lVar3 + 0x19) & 0xf000 | uVar1 & 0x3f | 0x540;
  *(undefined8 *)((long)puVar2 + lVar3 + 0x30) = uVar4;
  return;
}


/* ELF VA 0x0075d478 | FUN_0085d478 */

void FUN_0085d478(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  size_t __size;
  long lVar2;
  size_t __n;
  void *__src;
  
  __n = *(size_t *)(param_1 + 0x18);
  if (__n != 0) {
    lVar2 = param_2[1];
    __ptr = (void *)*param_2;
    __src = *(void **)(param_1 + 0x10);
    if ((ulong)param_2[2] < lVar2 + __n) {
      __size = param_2[2] * 2;
      uVar1 = lVar2 + __n + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    memcpy((void *)((long)__ptr + lVar2),__src,__n);
    param_2[1] = param_2[1] + __n;
  }
                    /* catch() { ... } // from try @ 0085d59c with catch @ 0085d510 */
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x20),param_2,
               (int)((uint)*(ushort *)(param_1 + 9) << 0x1a) >> 0x1a,0);
  return;
}


/* ELF VA 0x0075d520 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075d528 | FUN_0085d528 */

void FUN_0085d528(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  size_t __size;
  long lVar2;
  size_t __n;
  void *__src;
  
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x10),param_2,
               (int)((uint)*(ushort *)(param_1 + 9) << 0x1a) >> 0x1a,1);
  __n = *(size_t *)(param_1 + 0x20);
  if (__n != 0) {
    lVar2 = param_2[1];
    __ptr = (void *)*param_2;
    __src = *(void **)(param_1 + 0x18);
    if ((ulong)param_2[2] < lVar2 + __n) {
      __size = param_2[2] * 2;
      uVar1 = lVar2 + __n + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
                    /* try { // try from 0085d58c to 0095d59b has its CatchHandler @ 0085d5c8 */
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
                    /* try { // try from 0085d59c to 0095d5f3 has its CatchHandler @ 0085d510 */
    memcpy((void *)((long)__ptr + lVar2),__src,__n);
    param_2[1] = param_2[1] + __n;
  }
                    /* catch() { ... } // from try @ 0085d58c with catch @ 0085d5c8 */
  return;
}


/* ELF VA 0x0075d5d0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075d5d8 | FUN_0085d5d8 */

void FUN_0085d5d8(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x10),param_2,
               (int)((uint)*(ushort *)(param_1 + 9) << 0x1a) >> 0x1a,0);
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar4 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar4) {
    sVar3 = param_2[2] * 2;
    uVar4 = lVar2 + 0x3e1;
    if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
      sVar3 = uVar4;
    }
    param_2[2] = sVar3;
    pvVar1 = realloc(pvVar1,sVar3);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0085d75c with catch @ 0085d6d0 */
      abort();
    }
    lVar2 = param_2[1];
    uVar4 = lVar2 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x5b;
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x18),param_2,0x13,0);
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar4 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar4) {
    sVar3 = param_2[2] * 2;
    uVar4 = lVar2 + 0x3e1;
    if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
      sVar3 = uVar4;
    }
    param_2[2] = sVar3;
    pvVar1 = realloc(pvVar1,sVar3);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar4 = lVar2 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x5d;
  return;
}


/* ELF VA 0x0075d6d8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075d6e0 | FUN_0085d6e0 */

void FUN_0085d6e0(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  size_t __size;
  long lVar2;
  size_t __n;
  void *__src;
  
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x10),param_2,
               (int)((uint)*(ushort *)(param_1 + 9) << 0x1a) >> 0x1a,1);
  __n = *(size_t *)(param_1 + 0x20);
  if (__n != 0) {
    lVar2 = param_2[1];
    __ptr = (void *)*param_2;
    __src = *(void **)(param_1 + 0x18);
    if ((ulong)param_2[2] < lVar2 + __n) {
      __size = param_2[2] * 2;
      uVar1 = lVar2 + __n + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
                    /* try { // try from 0085d74c to 0095d75b has its CatchHandler @ 0085d788 */
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
                    /* try { // try from 0085d75c to 0095d7b3 has its CatchHandler @ 0085d6d0 */
    memcpy((void *)((long)__ptr + lVar2),__src,__n);
    param_2[1] = param_2[1] + __n;
  }
                    /* catch() { ... } // from try @ 0085d74c with catch @ 0085d788 */
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x28),param_2,
               (int)((uint)*(ushort *)(param_1 + 9) << 0x1a) >> 0x1a,0);
  return;
}


/* ELF VA 0x0075d79c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075d7a4 | FUN_0085d7a4 */

void FUN_0085d7a4(long param_1,undefined8 *param_2)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  size_t sVar7;
  long lVar8;
  long *plVar9;
  bool bVar10;
  
  lVar3 = param_2[1];
  if (*(char *)(param_1 + 0x38) != '\0') {
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 2U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e2;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined2 *)((long)pvVar2 + lVar3) = 0x3a3a;
    lVar3 = param_2[1] + 2;
    param_2[1] = lVar3;
  }
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 3U) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar3 + 0x3e3;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar2 = realloc(pvVar2,sVar7);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((undefined2 *)((long)pvVar2 + lVar3) + 1) = 0x77;
                    /* catch() { ... } // from try @ 0085d8f4 with catch @ 0085d868 */
  *(undefined2 *)((long)pvVar2 + lVar3) = 0x656e;
  lVar8 = param_2[1];
  cVar1 = *(char *)(param_1 + 0x39);
  lVar3 = lVar8 + 3;
  param_2[1] = lVar3;
  if (cVar1 != '\0') {
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar8 + 5U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar8 + 0x3e5;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined2 *)((long)pvVar2 + lVar3) = 0x5d5b;
    lVar3 = param_2[1] + 2;
    param_2[1] = lVar3;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar6 = lVar3 + 1;
    pvVar2 = (void *)*param_2;
                    /* try { // try from 0085d8e4 to 0095d8f3 has its CatchHandler @ 0085d920 */
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if ((ulong)param_2[2] < uVar6) {
                    /* try { // try from 0085d8f4 to 0095d94b has its CatchHandler @ 0085d868 */
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e1;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar6 = lVar3 + 1;
    }
    param_2[1] = uVar6;
                    /* catch() { ... } // from try @ 0085d8e4 with catch @ 0085d920 */
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x28;
    lVar3 = param_2[1];
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar8 = 0;
      bVar10 = true;
      do {
        while( true ) {
          lVar5 = lVar3;
          if (!bVar10) {
            pvVar2 = (void *)*param_2;
            if ((ulong)param_2[2] < lVar3 + 2U) {
              sVar7 = param_2[2] * 2;
              uVar6 = lVar3 + 0x3e2;
              if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
                sVar7 = uVar6;
              }
              param_2[2] = sVar7;
              pvVar2 = realloc(pvVar2,sVar7);
              *param_2 = pvVar2;
              if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              lVar5 = param_2[1];
            }
            *(undefined2 *)((long)pvVar2 + lVar5) = 0x202c;
            lVar5 = param_2[1] + 2;
            param_2[1] = lVar5;
          }
          FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar8 * 8),param_2,0x12,0);
          lVar4 = param_2[1];
          if (lVar5 == lVar4) break;
          bVar10 = false;
          lVar8 = lVar8 + 1;
          lVar3 = lVar4;
          if (lVar8 == *(long *)(param_1 + 0x18)) goto LAB_0085d9ec;
        }
        param_2[1] = lVar3;
        lVar8 = lVar8 + 1;
      } while (lVar8 != *(long *)(param_1 + 0x18));
    }
LAB_0085d9ec:
    uVar6 = lVar3 + 1;
    pvVar2 = (void *)*param_2;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    if ((ulong)param_2[2] < uVar6) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e1;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar6 = lVar3 + 1;
    }
    param_2[1] = uVar6;
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x29;
                    /* catch() { ... } // from try @ 0085da8c with catch @ 0085da40 */
    lVar3 = param_2[1];
  }
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar3 + 0x3e1;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar2 = realloc(pvVar2,sVar7);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
                    /* try { // try from 0085da88 to 0095da8b has its CatchHandler @ 0085dac4 */
                    /* try { // try from 0085da8c to 0095dadb has its CatchHandler @ 0085da40 */
  plVar9 = *(long **)(param_1 + 0x20);
  lVar3 = *plVar9;
  param_2[1] = param_2[1] + 1;
  (**(code **)(lVar3 + 0x20))(plVar9,param_2);
  if ((*(ushort *)((long)plVar9 + 9) & 0xc0) != 0x40) {
                    /* catch() { ... } // from try @ 0085da88 with catch @ 0085dac4 */
    (**(code **)(*plVar9 + 0x28))(plVar9,param_2);
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar3 = param_2[1];
                    /* catch() { ... } // from try @ 0085db28 with catch @ 0085dadc */
    pvVar2 = (void *)*param_2;
    uVar6 = lVar3 + 1;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if ((ulong)param_2[2] < uVar6) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e1;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar6 = lVar3 + 1;
    }
    param_2[1] = uVar6;
                    /* try { // try from 0085db24 to 0095db27 has its CatchHandler @ 0085db60 */
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x28;
                    /* try { // try from 0085db28 to 0095db77 has its CatchHandler @ 0085dadc */
    lVar3 = param_2[1];
    if (*(long *)(param_1 + 0x30) != 0) {
      lVar8 = 0;
      bVar10 = true;
      do {
        while( true ) {
          lVar5 = lVar3;
          if (!bVar10) {
                    /* catch() { ... } // from try @ 0085db24 with catch @ 0085db60 */
            pvVar2 = (void *)*param_2;
            if ((ulong)param_2[2] < lVar3 + 2U) {
              sVar7 = param_2[2] * 2;
                    /* catch() { ... } // from try @ 0085dbc4 with catch @ 0085db78 */
              uVar6 = lVar3 + 0x3e2;
              if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
                sVar7 = uVar6;
              }
              param_2[2] = sVar7;
              pvVar2 = realloc(pvVar2,sVar7);
              *param_2 = pvVar2;
              if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              lVar5 = param_2[1];
            }
            *(undefined2 *)((long)pvVar2 + lVar5) = 0x202c;
            lVar5 = param_2[1] + 2;
            param_2[1] = lVar5;
          }
                    /* try { // try from 0085dbc0 to 0095dbc3 has its CatchHandler @ 0085dbfc */
                    /* try { // try from 0085dbc4 to 0095dc13 has its CatchHandler @ 0085db78 */
          FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x28) + lVar8 * 8),param_2,0x12,0);
          lVar4 = param_2[1];
          if (lVar5 == lVar4) break;
          bVar10 = false;
          lVar8 = lVar8 + 1;
          lVar3 = lVar4;
          if (lVar8 == *(long *)(param_1 + 0x30)) goto LAB_0085dbec;
        }
        param_2[1] = lVar3;
        lVar8 = lVar8 + 1;
      } while (lVar8 != *(long *)(param_1 + 0x30));
    }
LAB_0085dbec:
    uVar6 = lVar3 + 1;
    pvVar2 = (void *)*param_2;
                    /* catch() { ... } // from try @ 0085dbc0 with catch @ 0085dbfc */
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    if ((ulong)param_2[2] < uVar6) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e1;
                    /* catch() { ... } // from try @ 0085dca0 with catch @ 0085dc14 */
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar6 = lVar3 + 1;
    }
    param_2[1] = uVar6;
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x29;
  }
  return;
}


/* ELF VA 0x0075dc84 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075dc8c | FUN_0085dc8c */

void FUN_0085dc8c(long param_1,undefined8 *param_2)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  
                    /* try { // try from 0085dc90 to 0095dc9f has its CatchHandler @ 0085dccc */
                    /* try { // try from 0085dca0 to 0095dcf7 has its CatchHandler @ 0085dc14 */
  lVar3 = param_2[1];
  if (*(char *)(param_1 + 0x18) != '\0') {
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 2U) {
      sVar4 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e2;
                    /* catch() { ... } // from try @ 0085dc90 with catch @ 0085dccc */
      if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
        sVar4 = uVar6;
      }
      param_2[2] = sVar4;
      pvVar2 = realloc(pvVar2,sVar4);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined2 *)((long)pvVar2 + lVar3) = 0x3a3a;
    lVar3 = param_2[1] + 2;
    param_2[1] = lVar3;
  }
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 6U) {
    sVar4 = param_2[2] * 2;
    uVar6 = lVar3 + 0x3e6;
    if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
      sVar4 = uVar6;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined2 *)((undefined4 *)((long)pvVar2 + lVar3) + 1) = 0x6574;
  *(undefined4 *)((long)pvVar2 + lVar3) = 0x656c6564;
  lVar5 = param_2[1];
  cVar1 = *(char *)(param_1 + 0x19);
  lVar3 = lVar5 + 6;
  param_2[1] = lVar3;
  if (cVar1 != '\0') {
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar5 + 8U) {
      sVar4 = param_2[2] * 2;
      uVar6 = lVar5 + 1000;
      if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
        sVar4 = uVar6;
      }
      param_2[2] = sVar4;
      pvVar2 = realloc(pvVar2,sVar4);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined2 *)((long)pvVar2 + lVar3) = 0x5d5b;
    lVar3 = param_2[1] + 2;
    param_2[1] = lVar3;
  }
  uVar6 = lVar3 + 1;
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < uVar6) {
    sVar4 = param_2[2] * 2;
    uVar6 = lVar3 + 0x3e1;
    if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
      sVar4 = uVar6;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar6 = lVar3 + 1;
  }
  param_2[1] = uVar6;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
  plVar7 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar7 + 0x20))(plVar7,param_2);
  if ((*(ushort *)((long)plVar7 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0085de48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
  return;
}


/* ELF VA 0x0075de5c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075de64 | FUN_0085de64 */

void FUN_0085de64(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  long *plVar7;
  long lVar8;
  bool bVar9;
  
  plVar7 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar7 + 0x20))(plVar7);
                    /* catch() { ... } // from try @ 0085df28 with catch @ 0085de9c */
  if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar5 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
                    /* try { // try from 0085df18 to 0095df27 has its CatchHandler @ 0085df54 */
  lVar2 = param_2[1];
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar8 = 0;
    bVar9 = true;
                    /* try { // try from 0085df28 to 0095df7f has its CatchHandler @ 0085de9c */
    do {
      while( true ) {
        lVar3 = lVar2;
        if (!bVar9) {
                    /* catch() { ... } // from try @ 0085df18 with catch @ 0085df54 */
          pvVar1 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar2 + 2U) {
            sVar6 = param_2[2] * 2;
            uVar5 = lVar2 + 0x3e2;
            if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
              sVar6 = uVar5;
            }
            param_2[2] = sVar6;
            pvVar1 = realloc(pvVar1,sVar6);
            *param_2 = pvVar1;
            if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* catch() { ... } // from try @ 0085e00c with catch @ 0085df80 */
            lVar3 = param_2[1];
          }
          *(undefined2 *)((long)pvVar1 + lVar3) = 0x202c;
          lVar3 = param_2[1] + 2;
          param_2[1] = lVar3;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar8 * 8),param_2,0x12,0);
        lVar4 = param_2[1];
        if (lVar3 == lVar4) break;
        bVar9 = false;
        lVar8 = lVar8 + 1;
        lVar2 = lVar4;
        if (lVar8 == *(long *)(param_1 + 0x20)) goto LAB_0085dfd8;
      }
      param_2[1] = lVar2;
      lVar8 = lVar8 + 1;
    } while (lVar8 != *(long *)(param_1 + 0x20));
  }
LAB_0085dfd8:
  uVar5 = lVar2 + 1;
  pvVar1 = (void *)*param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
                    /* try { // try from 0085dffc to 0095e00b has its CatchHandler @ 0085e038 */
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
                    /* try { // try from 0085e00c to 0095e063 has its CatchHandler @ 0085df80 */
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
                    /* catch() { ... } // from try @ 0085dffc with catch @ 0085e038 */
  return;
}


/* ELF VA 0x0075e054 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075e05c | FUN_0085e05c */

void FUN_0085e05c(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  long *plVar7;
  long lVar8;
  bool bVar9;
  
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar5 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
  plVar7 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar7 + 0x20))(plVar7,param_2);
  if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar5 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
                    /* catch() { ... } // from try @ 0085e1e0 with catch @ 0085e154 */
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar5 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
  lVar2 = param_2[1];
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar8 = 0;
    bVar9 = true;
                    /* try { // try from 0085e1d0 to 0095e1df has its CatchHandler @ 0085e20c */
    do {
      while( true ) {
        lVar3 = lVar2;
        if (!bVar9) {
          pvVar1 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar2 + 2U) {
            sVar6 = param_2[2] * 2;
            uVar5 = lVar2 + 0x3e2;
                    /* catch() { ... } // from try @ 0085e1d0 with catch @ 0085e20c */
            if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
              sVar6 = uVar5;
            }
            param_2[2] = sVar6;
            pvVar1 = realloc(pvVar1,sVar6);
            *param_2 = pvVar1;
            if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar3 = param_2[1];
          }
          *(undefined2 *)((long)pvVar1 + lVar3) = 0x202c;
          lVar3 = param_2[1] + 2;
          param_2[1] = lVar3;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar8 * 8),param_2,0x12,0);
        lVar4 = param_2[1];
        if (lVar3 == lVar4) break;
        bVar9 = false;
        lVar8 = lVar8 + 1;
        lVar2 = lVar4;
        if (lVar8 == *(long *)(param_1 + 0x20)) goto LAB_0085e27c;
      }
      param_2[1] = lVar2;
      lVar8 = lVar8 + 1;
                    /* try { // try from 0085e1e0 to 0095e237 has its CatchHandler @ 0085e154 */
    } while (lVar8 != *(long *)(param_1 + 0x20));
  }
LAB_0085e27c:
  uVar5 = lVar2 + 1;
  pvVar1 = (void *)*param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  return;
}


/* ELF VA 0x0075e300 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075e308 | FUN_0085e308 */

void FUN_0085e308(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  size_t sVar5;
  
                    /* catch() { ... } // from try @ 0085e3a4 with catch @ 0085e318 */
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x10),param_2,
               (int)((uint)*(ushort *)(param_1 + 9) << 0x1a) >> 0x1a,0);
  lVar4 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar4 + 3U) {
    sVar5 = param_2[2] * 2;
    uVar1 = lVar4 + 0x3e3;
    if (sVar5 < uVar1 || sVar5 - uVar1 == 0) {
      sVar5 = uVar1;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  *(undefined1 *)((undefined2 *)((long)pvVar2 + lVar4) + 1) = 0x20;
  *(undefined2 *)((long)pvVar2 + lVar4) = 0x3f20;
                    /* try { // try from 0085e394 to 0095e3a3 has its CatchHandler @ 0085e3d0 */
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  param_2[1] = param_2[1] + 3;
  FUN_0085d24c(uVar3,param_2,0x13,0);
                    /* try { // try from 0085e3a4 to 0095e3fb has its CatchHandler @ 0085e318 */
  lVar4 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar4 + 3U) {
    sVar5 = param_2[2] * 2;
    uVar1 = lVar4 + 0x3e3;
    if (sVar5 < uVar1 || sVar5 - uVar1 == 0) {
      sVar5 = uVar1;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
                    /* catch() { ... } // from try @ 0085e394 with catch @ 0085e3d0 */
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  *(undefined1 *)((undefined2 *)((long)pvVar2 + lVar4) + 1) = 0x20;
  *(undefined2 *)((long)pvVar2 + lVar4) = 0x3a20;
                    /* catch() { ... } // from try @ 0085e488 with catch @ 0085e3fc */
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  param_2[1] = param_2[1] + 3;
  FUN_0085d24c(uVar3,param_2,0x11,1);
  return;
}


/* ELF VA 0x0075e424 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075e42c | FUN_0085e42c */

void FUN_0085e42c(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  long lVar5;
  size_t __size;
  ulong uVar6;
  size_t sVar7;
  void *__src;
  
  sVar7 = *(size_t *)(param_1 + 0x18);
  lVar5 = param_2[1];
  if (sVar7 != 0) {
    __src = *(void **)(param_1 + 0x10);
    pvVar3 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar5 + sVar7) {
      __size = param_2[2] * 2;
      uVar6 = lVar5 + sVar7 + 0x3e0;
                    /* try { // try from 0085e478 to 0095e487 has its CatchHandler @ 0085e4b4 */
      if (__size < uVar6 || __size - uVar6 == 0) {
        __size = uVar6;
      }
      param_2[2] = __size;
      pvVar3 = realloc(pvVar3,__size);
      *param_2 = pvVar3;
                    /* try { // try from 0085e488 to 0095e4df has its CatchHandler @ 0085e3fc */
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar5 = param_2[1];
    }
    memcpy((void *)((long)pvVar3 + lVar5),__src,sVar7);
    lVar5 = param_2[1] + sVar7;
    param_2[1] = lVar5;
  }
                    /* catch() { ... } // from try @ 0085e478 with catch @ 0085e4b4 */
  iVar2 = *(int *)(param_2 + 4);
  pvVar3 = (void *)*param_2;
  *(undefined4 *)(param_2 + 4) = 0;
  if ((ulong)param_2[2] < lVar5 + 1U) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar5 + 0x3e1;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar3 = realloc(pvVar3,sVar7);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
  }
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x3c;
  plVar4 = *(long **)(param_1 + 0x20);
  lVar5 = *plVar4;
  param_2[1] = param_2[1] + 1;
  (**(code **)(lVar5 + 0x20))(plVar4,param_2);
  lVar5 = param_2[1];
  pvVar3 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar5 + 1U) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar5 + 0x3e1;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar3 = realloc(pvVar3,sVar7);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
  }
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x3e;
  lVar1 = param_2[1];
  pvVar3 = (void *)*param_2;
  *(int *)(param_2 + 4) = iVar2 + 1;
  uVar6 = lVar1 + 2;
  lVar5 = lVar1 + 1;
  param_2[1] = lVar5;
  if ((ulong)param_2[2] < uVar6) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar1 + 0x3e2;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar3 = realloc(pvVar3,sVar7);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
    uVar6 = lVar5 + 1;
  }
  param_2[1] = uVar6;
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x28;
  FUN_0085d24c(*(undefined8 *)(param_1 + 0x28),param_2,0x13,0);
  lVar5 = param_2[1];
  pvVar3 = (void *)*param_2;
  uVar6 = lVar5 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar6) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar5 + 0x3e1;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar3 = realloc(pvVar3,sVar7);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
    uVar6 = lVar5 + 1;
  }
  param_2[1] = uVar6;
  *(undefined1 *)((long)pvVar3 + lVar5) = 0x29;
  return;
}


/* ELF VA 0x0075e644 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075e64c | FUN_0085e64c */

void FUN_0085e64c(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  size_t sVar5;
  long *plVar6;
  void *pvVar7;
  
                    /* catch() { ... } // from try @ 0085e6a8 with catch @ 0085e65c */
  sVar5 = *(size_t *)(param_1 + 0x18);
  lVar2 = param_2[1];
  if (sVar5 != 0) {
    pvVar7 = *(void **)(param_1 + 0x10);
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar2 + sVar5) {
      sVar3 = param_2[2] * 2;
      uVar4 = lVar2 + sVar5 + 0x3e0;
      if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
        sVar3 = uVar4;
      }
      param_2[2] = sVar3;
      pvVar1 = realloc(pvVar1,sVar3);
                    /* try { // try from 0085e6a4 to 0095e6a7 has its CatchHandler @ 0085e6e0 */
      *param_2 = pvVar1;
                    /* try { // try from 0085e6a8 to 0095e6f7 has its CatchHandler @ 0085e65c */
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    memcpy((void *)((long)pvVar1 + lVar2),pvVar7,sVar5);
    lVar2 = param_2[1] + sVar5;
    param_2[1] = lVar2;
  }
  uVar4 = lVar2 + 1;
  pvVar1 = (void *)*param_2;
                    /* catch() { ... } // from try @ 0085e6a4 with catch @ 0085e6e0 */
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar4) {
    sVar5 = param_2[2] * 2;
    uVar4 = lVar2 + 0x3e1;
                    /* catch() { ... } // from try @ 0085e744 with catch @ 0085e6f8 */
    if (sVar5 < uVar4 || sVar5 - uVar4 == 0) {
      sVar5 = uVar4;
    }
    param_2[2] = sVar5;
    pvVar1 = realloc(pvVar1,sVar5);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar4 = lVar2 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
  plVar6 = *(long **)(param_1 + 0x20);
  (**(code **)(*plVar6 + 0x20))(plVar6,param_2);
                    /* try { // try from 0085e740 to 0095e743 has its CatchHandler @ 0085e7ac */
                    /* try { // try from 0085e744 to 0095e7c3 has its CatchHandler @ 0085e6f8 */
  if ((*(ushort *)((long)plVar6 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar6 + 0x28))(plVar6,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar4 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar4) {
    sVar5 = param_2[2] * 2;
    uVar4 = lVar2 + 0x3e1;
    if (sVar5 < uVar4 || sVar5 - uVar4 == 0) {
      sVar5 = uVar4;
    }
    param_2[2] = sVar5;
    pvVar1 = realloc(pvVar1,sVar5);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar4 = lVar2 + 1;
  }
  param_2[1] = uVar4;
                    /* catch() { ... } // from try @ 0085e740 with catch @ 0085e7ac */
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  sVar5 = *(size_t *)(param_1 + 0x30);
  if (sVar5 != 0) {
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    pvVar7 = *(void **)(param_1 + 0x28);
                    /* catch() { ... } // from try @ 0085e810 with catch @ 0085e7c4 */
    if ((ulong)param_2[2] < lVar2 + sVar5) {
      sVar3 = param_2[2] * 2;
      uVar4 = lVar2 + sVar5 + 0x3e0;
      if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
        sVar3 = uVar4;
      }
      param_2[2] = sVar3;
      pvVar1 = realloc(pvVar1,sVar3);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    memcpy((void *)((long)pvVar1 + lVar2),pvVar7,sVar5);
                    /* try { // try from 0085e80c to 0095e80f has its CatchHandler @ 0085e848 */
    param_2[1] = param_2[1] + sVar5;
  }
                    /* try { // try from 0085e810 to 0095e85f has its CatchHandler @ 0085e7c4 */
  return;
}


/* ELF VA 0x0075e834 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075e83c | FUN_0085e83c */

undefined8 * FUN_0085e83c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  void *pvVar8;
  
                    /* catch() { ... } // from try @ 0085e80c with catch @ 0085e848 */
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  pbVar6 = pbVar1;
                    /* catch() { ... } // from try @ 0085e8ec with catch @ 0085e860 */
  if ((pbVar1 != pbVar2) && (*pbVar1 == 0x6e)) {
    pbVar6 = pbVar1 + 1;
    *param_1 = (long)pbVar6;
  }
  if ((pbVar2 != pbVar6) && (0xfffffff5 < *pbVar6 - 0x3a)) {
    do {
      pbVar7 = pbVar6;
      if (*pbVar6 - 0x3a < 0xfffffff6) break;
      pbVar6 = pbVar6 + 1;
      *param_1 = (long)pbVar6;
      pbVar7 = pbVar2;
    } while (pbVar6 != pbVar2);
                    /* try { // try from 0085e8dc to 0095e8eb has its CatchHandler @ 0085e918 */
    if ((long)pbVar7 - (long)pbVar1 == 0) {
      return (undefined8 *)0x0;
    }
    if (pbVar7 == pbVar2) {
      return (undefined8 *)0x0;
    }
                    /* try { // try from 0085e8ec to 0095e943 has its CatchHandler @ 0085e860 */
    if (*pbVar7 == 0x45) {
      pvVar8 = (void *)param_1[0x266];
      *param_1 = (long)(pbVar7 + 1);
      lVar4 = *(long *)((long)pvVar8 + 8);
      puVar3 = pvVar8;
      if (lVar4 - 0xfc0U < 0xfffffffffffff010) {
                    /* catch() { ... } // from try @ 0085e8dc with catch @ 0085e918 */
        puVar3 = malloc(0x1000);
        if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00850ba4();
        }
        lVar4 = 0;
        *puVar3 = pvVar8;
        puVar3[1] = 0;
        param_1[0x266] = (long)puVar3;
      }
      *(long *)((long)puVar3 + 8) = lVar4 + 0x30;
      puVar5 = (undefined8 *)((long)puVar3 + lVar4 + 0x10);
      *puVar5 = &PTR_FUN_0087c090;
      *(undefined1 *)((long)puVar3 + lVar4 + 0x18) = 0x4d;
      *(undefined8 *)((long)puVar3 + lVar4 + 0x20) = param_2;
      *(undefined8 *)((long)puVar3 + lVar4 + 0x28) = param_3;
      *(byte **)((long)puVar3 + lVar4 + 0x30) = pbVar1;
      *(long *)((long)puVar3 + lVar4 + 0x38) = (long)pbVar7 - (long)pbVar1;
      *(ushort *)((long)puVar3 + lVar4 + 0x19) =
           *(ushort *)((long)puVar3 + lVar4 + 0x19) & 0xf000 | 0x540;
      return puVar5;
    }
  }
  return (undefined8 *)0x0;
}


/* ELF VA 0x0075e988 | FUN_0085e988 */

void FUN_0085e988(long param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar3 + 8);
  puVar1 = pvVar3;
  if (lVar2 - 0xfe0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x10;
  puVar1 = (undefined8 *)(lVar2 + 0x10 + (long)puVar1);
  *(undefined1 *)(puVar1 + 1) = 0x49;
  *puVar1 = &PTR_FUN_0087c100;
  *(ushort *)((long)puVar1 + 9) = *(ushort *)((long)puVar1 + 9) & 0xf000 | 0x540;
  *(bool *)((long)puVar1 + 0xb) = param_2 != 0;
  return;
}


/* ELF VA 0x0075ea2c | FUN_0085ea2c */

void FUN_0085ea2c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c2c0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x4a;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
                    /* catch() { ... } // from try @ 0085eb4c with catch @ 0085eac0 */
  return;
}


/* ELF VA 0x0075eacc | FUN_0085eacc */

undefined8 * FUN_0085eacc(long param_1,char *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  sVar2 = strlen(param_2);
  puVar4 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar4 = &PTR_FUN_0087b620;
                    /* try { // try from 0085eb3c to 0095eb4b has its CatchHandler @ 0085eb78 */
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
                    /* try { // try from 0085eb4c to 0095eba3 has its CatchHandler @ 0085eac0 */
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
  return puVar4;
}


/* ELF VA 0x0075eb74 | FUN_0085eb74 */

undefined8 * FUN_0085eb74(long *param_1,long param_2)

{
  long *plVar1;
  short *psVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  uint __c;
  char cVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  char *pcVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  void *pvVar19;
  byte *pbVar20;
  size_t sVar21;
  long *plVar22;
  long lVar23;
  byte *local_110;
  long lStack_108;
  long local_100;
  undefined1 local_f8 [16];
  long local_e8;
  undefined1 local_e0 [16];
  long local_d0;
  ulong uStack_c8;
  undefined1 *local_c0 [3];
  undefined1 auStack_a8 [72];
  
                    /* catch() { ... } // from try @ 0085eb3c with catch @ 0085eb78 */
  if (param_2 != 0) {
    param_1[0x54] = param_1[0x53];
  }
  psVar2 = (short *)*param_1;
  pbVar15 = (byte *)param_1[1];
  if ((ulong)((long)pbVar15 - (long)psVar2) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar2 == 0x7455) {
    pbVar12 = (byte *)(psVar2 + 1);
    *param_1 = (long)pbVar12;
    if (pbVar15 == pbVar12) {
      return (undefined8 *)0x0;
    }
    if (*pbVar12 - 0x3a < 0xfffffff6) {
      pbVar20 = (byte *)0x0;
      lVar11 = 0;
    }
    else {
      pbVar20 = (byte *)(psVar2 + 1);
      pbVar16 = pbVar12;
      do {
                    /* catch() { ... } // from try @ 0085f0c8 with catch @ 0085f03c */
        pbVar17 = pbVar20;
        pbVar18 = pbVar16;
        if (*pbVar16 - 0x3a < 0xfffffff6) break;
        pbVar16 = pbVar16 + 1;
        pbVar20 = pbVar20 + 1;
        *param_1 = (long)pbVar16;
        pbVar17 = pbVar15;
        pbVar18 = pbVar15;
      } while (pbVar16 != pbVar15);
      lVar11 = (long)pbVar17 - (long)pbVar12;
      pbVar20 = pbVar12;
      pbVar12 = pbVar18;
    }
    if (pbVar12 == pbVar15) {
      return (undefined8 *)0x0;
    }
    if (*pbVar12 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar19 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar12 + 1);
    lVar9 = *(long *)((long)pvVar19 + 8);
    puVar4 = pvVar19;
    if (lVar9 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) {
LAB_0085f210:
                    /* WARNING: Subroutine does not return */
        FUN_00850ba4();
      }
      lVar9 = 0;
      *puVar4 = pvVar19;
      puVar4[1] = 0;
                    /* try { // try from 0085f0b8 to 0095f0c7 has its CatchHandler @ 0085f0f4 */
      param_1[0x266] = (long)puVar4;
    }
                    /* try { // try from 0085f0c8 to 0095f11f has its CatchHandler @ 0085f03c */
    *(long *)((long)puVar4 + 8) = lVar9 + 0x20;
    puVar5 = (undefined8 *)((long)puVar4 + lVar9 + 0x10);
    *puVar5 = &PTR_FUN_0087c330;
    *(byte **)((long)puVar4 + lVar9 + 0x20) = pbVar20;
    *(long *)((long)puVar4 + lVar9 + 0x28) = lVar11;
    *(undefined1 *)((long)puVar4 + lVar9 + 0x18) = 0x33;
                    /* catch() { ... } // from try @ 0085f0b8 with catch @ 0085f0f4 */
    *(ushort *)((long)puVar4 + lVar9 + 0x19) =
         *(ushort *)((long)puVar4 + lVar9 + 0x19) & 0xf000 | 0x540;
    return puVar5;
  }
  if (*psVar2 != 0x6c55) {
    if (*psVar2 != 0x6255) {
      return (undefined8 *)0x0;
    }
    pbVar12 = (byte *)(psVar2 + 1);
    *param_1 = (long)pbVar12;
    if (pbVar15 == pbVar12) {
      return (undefined8 *)0x0;
    }
    if (0xfffffff5 < *pbVar12 - 0x3a) {
      while (0xfffffff5 < *pbVar12 - 0x3a) {
        pbVar12 = pbVar12 + 1;
        *param_1 = (long)pbVar12;
        if (pbVar12 == pbVar15) {
          return (undefined8 *)0x0;
        }
      }
    }
    if (pbVar12 == pbVar15) {
      return (undefined8 *)0x0;
    }
    if (*pbVar12 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar19 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar12 + 1);
    lVar11 = *(long *)((long)pvVar19 + 8);
    puVar4 = pvVar19;
    if (lVar11 - 0xfd0U < 0xfffffffffffff010) {
      puVar4 = malloc(0x1000);
      if (puVar4 == (void *)0x0) goto LAB_0085f210;
      lVar11 = 0;
      *puVar4 = pvVar19;
      puVar4[1] = 0;
      param_1[0x266] = (long)puVar4;
    }
    *(long *)((long)puVar4 + 8) = lVar11 + 0x20;
    puVar5 = (undefined8 *)((long)puVar4 + lVar11 + 0x10);
    *puVar5 = &PTR_FUN_0087b620;
    *(undefined1 *)((long)puVar4 + lVar11 + 0x18) = 8;
    *(ushort *)((long)puVar4 + lVar11 + 0x19) =
         *(ushort *)((long)puVar4 + lVar11 + 0x19) & 0xf000 | 0x540;
    *(char **)((long)puVar4 + lVar11 + 0x20) = "\'block-literal\'";
    *(undefined8 *)((long)puVar4 + lVar11 + 0x28) = 0xf;
    return puVar5;
  }
  lVar23 = param_1[0x62];
  *param_1 = (long)(psVar2 + 1);
  param_1[0x62] = param_1[0x54] - param_1[0x53] >> 3;
  FUN_0085ff64(&local_d0,param_1);
  pcVar6 = (char *)*param_1;
  lVar11 = param_1[2];
  lVar9 = param_1[3];
  uVar13 = param_1[1] - (long)pcVar6;
  if (uVar13 != 0) {
    plVar1 = param_1 + 5;
    while (*pcVar6 == 'T') {
      if (uVar13 < 2) {
        __c = 0;
      }
      else {
        __c = (uint)(byte)pcVar6[1];
      }
                    /* catch() { ... } // from try @ 0085ee58 with catch @ 0085edc8 */
      pcVar6 = memchr("yptnk",__c,5);
      if ((pcVar6 == (char *)0x0) || (pcVar6 == "")) break;
      lVar7 = FUN_0086008c(param_1,local_c0);
      puVar4 = (undefined8 *)0x0;
      if (lVar7 == 0) goto LAB_0085f174;
      plVar22 = (long *)param_1[3];
      if (plVar22 == (long *)param_1[4]) {
        plVar8 = (long *)param_1[2];
        sVar21 = (long)plVar22 - (long)plVar8;
        if (plVar8 == plVar1) {
          pvVar19 = malloc(sVar21 * 2);
          if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar22 != plVar1) {
            memcpy(pvVar19,plVar1,sVar21);
          }
          param_1[2] = (long)pvVar19;
        }
        else {
          pvVar19 = realloc(plVar8,sVar21 * 2);
          param_1[2] = (long)pvVar19;
          if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar22 = (long *)((long)pvVar19 + sVar21);
        param_1[3] = (long)plVar22;
        param_1[4] = (long)((long)pvVar19 + ((long)sVar21 >> 2) * 8);
      }
      param_1[3] = (long)(plVar22 + 1);
      *plVar22 = lVar7;
      pcVar6 = (char *)*param_1;
      uVar13 = param_1[1] - (long)pcVar6;
      if (uVar13 == 0) break;
    }
  }
                    /* try { // try from 0085ee48 to 0095ee57 has its CatchHandler @ 0085ee84 */
  lVar11 = lVar9 - lVar11 >> 3;
                    /* try { // try from 0085ee58 to 0095eeaf has its CatchHandler @ 0085edc8 */
  local_e0 = FUN_008558a8(param_1,lVar11);
  if (local_e0._8_8_ == 0) {
    if (param_1[0x54] == param_1[0x53]) {
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x83,
                   "Popping empty vector!");
    }
    param_1[0x54] = param_1[0x54] + -8;
  }
  pcVar6 = (char *)*param_1;
  pcVar14 = (char *)param_1[1];
  local_e8 = 0;
                    /* catch() { ... } // from try @ 0085ee48 with catch @ 0085ee84 */
  if (pcVar6 == pcVar14) {
LAB_0085eee4:
    plVar1 = param_1 + 5;
    do {
      lVar9 = FUN_00853740(param_1);
      puVar4 = (undefined8 *)0x0;
      if (lVar9 == 0) goto LAB_0085f174;
      plVar22 = (long *)param_1[3];
      if (plVar22 == (long *)param_1[4]) {
        plVar8 = (long *)param_1[2];
        sVar21 = (long)plVar22 - (long)plVar8;
        if (plVar8 == plVar1) {
          pvVar19 = malloc(sVar21 * 2);
          if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (plVar22 != plVar1) {
            memcpy(pvVar19,plVar1,sVar21);
          }
          param_1[2] = (long)pvVar19;
        }
        else {
          pvVar19 = realloc(plVar8,sVar21 * 2);
          param_1[2] = (long)pvVar19;
          if (pvVar19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar22 = (long *)((long)pvVar19 + sVar21);
        param_1[3] = (long)plVar22;
        param_1[4] = (long)((long)pvVar19 + ((long)sVar21 >> 2) * 8);
      }
      param_1[3] = (long)(plVar22 + 1);
      *plVar22 = lVar9;
      if ((char *)param_1[1] == (char *)*param_1) {
        cVar10 = '\0';
      }
      else {
        cVar10 = *(char *)*param_1;
        if (cVar10 == 'E') break;
      }
    } while (cVar10 != 'Q');
  }
  else {
    if (*pcVar6 == 'Q') {
      uVar3 = *(undefined1 *)((long)param_1 + 0x30a);
      *param_1 = (long)(pcVar6 + 1);
      *(undefined1 *)((long)param_1 + 0x30a) = 1;
      local_e8 = FUN_0085898c(param_1);
      *(undefined1 *)((long)param_1 + 0x30a) = uVar3;
      puVar4 = (undefined8 *)0x0;
      if (local_e8 == 0) goto LAB_0085f174;
      pcVar6 = (char *)*param_1;
      pcVar14 = (char *)param_1[1];
    }
    if ((pcVar14 == pcVar6) || (*pcVar6 != 'v')) goto LAB_0085eee4;
    *param_1 = (long)(pcVar6 + 1);
  }
  local_f8 = FUN_008558a8(param_1,lVar11);
  pbVar15 = (byte *)*param_1;
  pbVar12 = (byte *)param_1[1];
  local_100 = 0;
  if (pbVar15 != pbVar12) {
    if (*pbVar15 == 0x51) {
      uVar3 = *(undefined1 *)((long)param_1 + 0x30a);
      *param_1 = (long)(pbVar15 + 1);
      *(undefined1 *)((long)param_1 + 0x30a) = 1;
      local_100 = FUN_0085898c(param_1);
      *(undefined1 *)((long)param_1 + 0x30a) = uVar3;
      puVar4 = (undefined8 *)0x0;
      if (local_100 == 0) goto LAB_0085f174;
      pbVar15 = (byte *)*param_1;
      pbVar12 = (byte *)param_1[1];
    }
    if ((pbVar15 != pbVar12) && (*pbVar15 == 0x45)) {
      pbVar15 = pbVar15 + 1;
      *param_1 = (long)pbVar15;
      if (pbVar12 != pbVar15) {
        pbVar20 = pbVar15;
        if (*pbVar15 - 0x3a < 0xfffffff6) {
          lStack_108 = 0;
          pbVar16 = pbVar15;
          pbVar15 = (byte *)0x0;
        }
        else {
          do {
            pbVar16 = pbVar20;
            if (*pbVar20 - 0x3a < 0xfffffff6) break;
            pbVar20 = pbVar20 + 1;
            *param_1 = (long)pbVar20;
            pbVar16 = pbVar12;
          } while (pbVar20 != pbVar12);
          lStack_108 = (long)pbVar16 - (long)pbVar15;
        }
        local_110 = pbVar15;
        if ((pbVar16 != pbVar12) && (*pbVar16 == 0x5f)) {
          *param_1 = (long)(pbVar16 + 1);
          puVar4 = (undefined8 *)
                   FUN_0086058c(param_1,local_e0,&local_e8,local_f8,&local_100,&local_110);
          goto LAB_0085f174;
        }
      }
    }
  }
  puVar4 = (undefined8 *)0x0;
LAB_0085f174:
  if ((ulong)(*(long *)(local_d0 + 0x2a0) - *(long *)(local_d0 + 0x298) >> 3) < uStack_c8) {
                    /* catch() { ... } // from try @ 0085f19c with catch @ 0085f1d8 */
                    /* WARNING: Subroutine does not return */
    FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa50,
                 &DAT_0016f83a);
  }
                    /* try { // try from 0085f19c to 0095f1ab has its CatchHandler @ 0085f1d8 */
  *(ulong *)(local_d0 + 0x2a0) = *(long *)(local_d0 + 0x298) + uStack_c8 * 8;
  if (local_c0[0] != auStack_a8) {
                    /* try { // try from 0085f1ac to 0095f203 has its CatchHandler @ 0085f120 */
    free(local_c0[0]);
  }
  param_1[0x62] = lVar23;
  return puVar4;
}


/* ELF VA 0x0075f2d0 | FUN_0085f2d0 */

void FUN_0085f2d0(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c6b0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x4b;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  return;
}


/* ELF VA 0x0075f370 | FUN_0085f370 */

void FUN_0085f370(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfc0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x30;
  uVar3 = *param_2;
  uVar6 = param_3[1];
  uVar5 = *param_3;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c720;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x4c;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar6;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar5;
  return;
}


/* ELF VA 0x0075f41c | FUN_0085f41c */

void FUN_0085f41c(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  size_t sVar6;
  void *pvVar7;
  char *__src;
  ulong *puVar8;
  
                    /* catch() { ... } // from try @ 0085f4b0 with catch @ 0085f424 */
  if (3 < *(ulong *)(param_1 + 0x18)) {
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    uVar5 = lVar2 + 1;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if ((ulong)param_2[2] < uVar5) {
      sVar6 = param_2[2] * 2;
      uVar5 = lVar2 + 0x3e1;
      if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
        sVar6 = uVar5;
      }
      param_2[2] = sVar6;
      pvVar1 = realloc(pvVar1,sVar6);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
      uVar5 = lVar2 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
    sVar6 = *(size_t *)(param_1 + 0x18);
                    /* try { // try from 0085f4a0 to 0095f4af has its CatchHandler @ 0085f4dc */
    lVar2 = param_2[1];
    if (sVar6 != 0) {
                    /* try { // try from 0085f4b0 to 0095f507 has its CatchHandler @ 0085f424 */
      pvVar7 = *(void **)(param_1 + 0x10);
      pvVar1 = (void *)*param_2;
      if ((ulong)param_2[2] < lVar2 + sVar6) {
        sVar3 = param_2[2] * 2;
        uVar5 = lVar2 + sVar6 + 0x3e0;
        if (sVar3 < uVar5 || sVar3 - uVar5 == 0) {
          sVar3 = uVar5;
        }
        param_2[2] = sVar3;
        pvVar1 = realloc(pvVar1,sVar3);
        *param_2 = pvVar1;
                    /* catch() { ... } // from try @ 0085f4a0 with catch @ 0085f4dc */
        if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar2 = param_2[1];
      }
      memcpy((void *)((long)pvVar1 + lVar2),pvVar7,sVar6);
      lVar2 = param_2[1] + sVar6;
      param_2[1] = lVar2;
    }
    uVar5 = lVar2 + 1;
    pvVar1 = (void *)*param_2;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    if ((ulong)param_2[2] < uVar5) {
      sVar6 = param_2[2] * 2;
      uVar5 = lVar2 + 0x3e1;
      if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
        sVar6 = uVar5;
      }
      param_2[2] = sVar6;
      pvVar1 = realloc(pvVar1,sVar6);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
      uVar5 = lVar2 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  }
  __src = *(char **)(param_1 + 0x20);
  if (*__src == 'n') {
    pvVar1 = (void *)*param_2;
    puVar8 = param_2 + 1;
    uVar4 = *puVar8;
    uVar5 = uVar4 + 1;
    if ((ulong)param_2[2] < uVar5) {
      sVar6 = param_2[2] * 2;
      uVar4 = uVar4 + 0x3e1;
      if (sVar6 < uVar4 || sVar6 - uVar4 == 0) {
        sVar6 = uVar4;
      }
      param_2[2] = sVar6;
      pvVar1 = realloc(pvVar1,sVar6);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = *puVar8;
      uVar5 = uVar4 + 1;
    }
    *puVar8 = uVar5;
    *(undefined1 *)((long)pvVar1 + uVar4) = 0x2d;
    sVar6 = *(long *)(param_1 + 0x28) - 1;
    if (sVar6 == 0) goto LAB_0085f66c;
    uVar5 = param_2[1];
    pvVar1 = (void *)*param_2;
    lVar2 = *(long *)(param_1 + 0x20);
    if ((ulong)param_2[2] < uVar5 + sVar6) {
      sVar3 = param_2[2] * 2;
      uVar5 = uVar5 + sVar6 + 0x3e0;
      if (sVar3 < uVar5 || sVar3 - uVar5 == 0) {
        sVar3 = uVar5;
      }
      param_2[2] = sVar3;
      pvVar1 = realloc(pvVar1,sVar3);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar5 = *puVar8;
    }
    pvVar1 = (void *)((long)pvVar1 + uVar5);
    __src = (char *)(lVar2 + 1);
  }
  else {
    sVar6 = *(size_t *)(param_1 + 0x28);
    if (sVar6 == 0) goto LAB_0085f66c;
    pvVar1 = (void *)*param_2;
    lVar2 = param_2[1];
    if ((ulong)param_2[2] < lVar2 + sVar6) {
      sVar3 = param_2[2] * 2;
      uVar5 = lVar2 + sVar6 + 0x3e0;
      if (sVar3 < uVar5 || sVar3 - uVar5 == 0) {
        sVar3 = uVar5;
      }
      param_2[2] = sVar3;
      pvVar1 = realloc(pvVar1,sVar3);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    pvVar1 = (void *)((long)pvVar1 + lVar2);
  }
  memcpy(pvVar1,__src,sVar6);
  param_2[1] = param_2[1] + sVar6;
LAB_0085f66c:
  uVar5 = *(ulong *)(param_1 + 0x18);
  if ((uVar5 < 4) && (uVar5 != 0)) {
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    pvVar7 = *(void **)(param_1 + 0x10);
    if ((ulong)param_2[2] < lVar2 + uVar5) {
      sVar6 = param_2[2] * 2;
      uVar4 = lVar2 + uVar5 + 0x3e0;
      if (sVar6 < uVar4 || sVar6 - uVar4 == 0) {
        sVar6 = uVar4;
      }
      param_2[2] = sVar6;
      pvVar1 = realloc(pvVar1,sVar6);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    memcpy((void *)((long)pvVar1 + lVar2),pvVar7,uVar5);
    param_2[1] = param_2[1] + uVar5;
  }
  return;
}


/* ELF VA 0x0075f708 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075f710 | FUN_0085f710 */

void FUN_0085f710(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  size_t __n;
  char *__src;
  char cVar2;
  void *__ptr;
  size_t __size;
  long lVar3;
  
  cVar2 = *(char *)(param_1 + 0xb);
  __ptr = (void *)*param_2;
  __n = 4;
  if (cVar2 == '\0') {
    __n = 5;
  }
  lVar3 = param_2[1];
  if ((ulong)param_2[2] < __n + lVar3) {
    __size = param_2[2] * 2;
    uVar1 = __n + lVar3 + 0x3e0;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  __src = "false";
  if (cVar2 != '\0') {
    __src = "true";
  }
  memcpy((void *)((long)__ptr + lVar3),__src,__n);
  param_2[1] = param_2[1] + __n;
  return;
}


/* ELF VA 0x0075f7b8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075f7c0 | FUN_0085f7c0 */

void FUN_0085f7c0(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  bool bVar7;
  int iVar8;
  void *__ptr;
  char cVar9;
  char cVar10;
  undefined1 *puVar11;
  size_t __size;
  long lVar12;
  undefined1 *puVar13;
  char cVar14;
  char cVar15;
  byte *pbVar16;
  size_t __n;
  char local_40 [28];
  undefined4 local_24;
  
  if (7 < *(ulong *)(param_1 + 0x18)) {
    pbVar16 = *(byte **)(param_1 + 0x10);
    cVar9 = '\t';
    cVar2 = cVar9;
    if (0xfffffff5 < *pbVar16 - 0x3a) {
      cVar2 = '\0';
    }
    cVar14 = -0x57;
    cVar3 = -0x57;
    if (0xfffffff5 < pbVar16[1] - 0x3a) {
      cVar3 = -0x30;
    }
    if (0xfffffff5 < pbVar16[2] - 0x3a) {
      cVar9 = '\0';
    }
    if (0xfffffff5 < pbVar16[3] - 0x3a) {
      cVar14 = -0x30;
    }
    cVar10 = '\t';
    cVar4 = cVar10;
    if (0xfffffff5 < pbVar16[4] - 0x3a) {
      cVar4 = '\0';
    }
    cVar15 = -0x57;
    cVar5 = cVar15;
    if (0xfffffff5 < pbVar16[5] - 0x3a) {
      cVar5 = -0x30;
    }
    if (0xfffffff5 < pbVar16[6] - 0x3a) {
      cVar10 = '\0';
    }
    if (0xfffffff5 < pbVar16[7] - 0x3a) {
      cVar15 = -0x30;
    }
    puVar11 = (undefined1 *)((ulong)&local_24 | 1);
    local_24 = (float)CONCAT13(cVar15 + pbVar16[7] + (cVar10 + pbVar16[6]) * '\x10',
                               CONCAT12(cVar5 + pbVar16[5] + (cVar4 + pbVar16[4]) * '\x10',
                                        CONCAT11(cVar14 + pbVar16[3] + (cVar9 + pbVar16[2]) * '\x10'
                                                 ,cVar3 + pbVar16[1] + (cVar2 + *pbVar16) * '\x10'))
                              );
    puVar13 = (undefined1 *)((ulong)&local_24 | 3);
    do {
      uVar6 = puVar11[-1];
      puVar11[-1] = *puVar13;
      *puVar13 = uVar6;
      bVar7 = puVar11 < puVar13 + -1;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + -1;
    } while (bVar7);
    local_40[0] = '\0';
    local_40[1] = '\0';
    local_40[2] = '\0';
    local_40[3] = '\0';
    local_40[4] = '\0';
    local_40[5] = '\0';
    local_40[6] = '\0';
    local_40[7] = '\0';
    local_40[8] = '\0';
    local_40[9] = '\0';
    local_40[10] = '\0';
    local_40[0xb] = '\0';
    local_40[0xc] = '\0';
    local_40[0xd] = '\0';
    local_40[0xe] = '\0';
    local_40[0xf] = '\0';
    local_40[0x10] = '\0';
    local_40[0x11] = '\0';
    local_40[0x12] = '\0';
    local_40[0x13] = '\0';
    local_40[0x14] = '\0';
    local_40[0x15] = '\0';
    local_40[0x16] = '\0';
    local_40[0x17] = '\0';
    iVar8 = snprintf(local_40,0x18,"%af",(double)local_24);
    if (iVar8 != 0) {
      lVar12 = param_2[1];
      __n = (size_t)iVar8;
      __ptr = (void *)*param_2;
      if ((ulong)param_2[2] < lVar12 + __n) {
        __size = param_2[2] * 2;
        uVar1 = lVar12 + __n + 0x3e0;
        if (__size < uVar1 || __size - uVar1 == 0) {
          __size = uVar1;
        }
        param_2[2] = __size;
        __ptr = realloc(__ptr,__size);
        *param_2 = __ptr;
        if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar12 = param_2[1];
      }
      memcpy((void *)((long)__ptr + lVar12),local_40,__n);
      param_2[1] = param_2[1] + __n;
    }
  }
  return;
}


/* ELF VA 0x0075f974 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075f97c | FUN_0085f97c */

void FUN_0085f97c(long param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  void *__ptr;
  char *pcVar6;
  undefined1 *puVar7;
  size_t __size;
  long lVar8;
  undefined1 *puVar9;
  size_t __n;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  char local_50 [40];
  undefined8 local_28;
  
  if (0xf < *(ulong *)(param_1 + 0x18)) {
    pcVar6 = *(char **)(param_1 + 0x10);
    bVar10 = pcVar6[2];
    bVar13 = pcVar6[3];
    bVar11 = pcVar6[4];
    bVar14 = pcVar6[5];
    bVar12 = pcVar6[10];
    bVar15 = pcVar6[0xb];
    puVar9 = (undefined1 *)((ulong)&local_28 | 1);
    uVar2 = CONCAT17(-((byte)pcVar6[0xe] - 0x3a < 0xfffffff6),
                     CONCAT16(-((byte)pcVar6[0xc] - 0x3a < 0xfffffff6),
                              CONCAT15(-(bVar12 - 0x3a < 0xfffffff6),
                                       CONCAT14(-((CONCAT12(bVar12,(ushort)(byte)pcVar6[8]) & 0xffff
                                                  ) - 0x3a < 0xfffffff6),
                                                CONCAT13(-((byte)pcVar6[6] - 0x3a < 0xfffffff6),
                                                         CONCAT12(-(bVar11 - 0x3a < 0xfffffff6),
                                                                  CONCAT11(-(bVar10 - 0x3a <
                                                                            0xfffffff6),
                                                                           -((CONCAT12(bVar11,
                                                  CONCAT11(bVar10,*pcVar6)) & 0xff) - 0x3a <
                                                  0xfffffff6)))))))) & 0x909090909090909;
    uVar3 = CONCAT17(-((byte)pcVar6[0xf] - 0x3a < 0xfffffff6),
                     CONCAT16(-((byte)pcVar6[0xd] - 0x3a < 0xfffffff6),
                              CONCAT15(-(bVar15 - 0x3a < 0xfffffff6),
                                       CONCAT14(-((CONCAT12(bVar15,(ushort)(byte)pcVar6[9]) & 0xffff
                                                  ) - 0x3a < 0xfffffff6),
                                                CONCAT13(-((byte)pcVar6[7] - 0x3a < 0xfffffff6),
                                                         CONCAT12(-(bVar14 - 0x3a < 0xfffffff6),
                                                                  CONCAT11(-(bVar13 - 0x3a <
                                                                            0xfffffff6),
                                                                           -((CONCAT12(bVar14,
                                                  CONCAT11(bVar13,pcVar6[1])) & 0xff) - 0x3a <
                                                  0xfffffff6)))))))) & 0x7979797979797979 ^
            0xd0d0d0d0d0d0d0d0;
    local_28 = CONCAT17((char)(uVar3 >> 0x38) + pcVar6[0xf] +
                        ((char)(uVar2 >> 0x38) + pcVar6[0xe]) * '\x10',
                        CONCAT16((char)(uVar3 >> 0x30) + pcVar6[0xd] +
                                 ((char)(uVar2 >> 0x30) + pcVar6[0xc]) * '\x10',
                                 CONCAT15((char)(uVar3 >> 0x28) + bVar15 +
                                          ((char)(uVar2 >> 0x28) + bVar12) * '\x10',
                                          CONCAT14((char)(uVar3 >> 0x20) + pcVar6[9] +
                                                   ((char)(uVar2 >> 0x20) + pcVar6[8]) * '\x10',
                                                   CONCAT13((char)(uVar3 >> 0x18) + pcVar6[7] +
                                                            ((char)(uVar2 >> 0x18) + pcVar6[6]) *
                                                            '\x10',CONCAT12((char)(uVar3 >> 0x10) +
                                                                            bVar14 + ((char)(uVar2 
                                                  >> 0x10) + bVar11) * '\x10',
                                                  CONCAT11((char)(uVar3 >> 8) + bVar13 +
                                                           ((char)(uVar2 >> 8) + bVar10) * '\x10',
                                                           (char)uVar3 + pcVar6[1] +
                                                           ((char)uVar2 + *pcVar6) * '\x10')))))));
    puVar7 = (undefined1 *)((ulong)&local_28 | 7);
    do {
      uVar1 = puVar9[-1];
      puVar9[-1] = *puVar7;
      *puVar7 = uVar1;
      bVar4 = puVar9 < puVar7 + -1;
      puVar9 = puVar9 + 1;
      puVar7 = puVar7 + -1;
    } while (bVar4);
    local_50[8] = '\0';
    local_50[9] = '\0';
    local_50[10] = '\0';
    local_50[0xb] = '\0';
    local_50[0xc] = '\0';
    local_50[0xd] = '\0';
    local_50[0xe] = '\0';
    local_50[0xf] = '\0';
    local_50[0] = '\0';
    local_50[1] = '\0';
    local_50[2] = '\0';
    local_50[3] = '\0';
    local_50[4] = '\0';
    local_50[5] = '\0';
    local_50[6] = '\0';
    local_50[7] = '\0';
    local_50[0x18] = '\0';
    local_50[0x19] = '\0';
    local_50[0x1a] = '\0';
    local_50[0x1b] = '\0';
    local_50[0x1c] = '\0';
    local_50[0x1d] = '\0';
    local_50[0x1e] = '\0';
    local_50[0x1f] = '\0';
    local_50[0x10] = '\0';
    local_50[0x11] = '\0';
    local_50[0x12] = '\0';
    local_50[0x13] = '\0';
    local_50[0x14] = '\0';
    local_50[0x15] = '\0';
    local_50[0x16] = '\0';
    local_50[0x17] = '\0';
    iVar5 = snprintf(local_50,0x20,"%a",local_28);
    if (iVar5 != 0) {
      lVar8 = param_2[1];
      __n = (size_t)iVar5;
      __ptr = (void *)*param_2;
      if ((ulong)param_2[2] < lVar8 + __n) {
        __size = param_2[2] * 2;
        uVar2 = lVar8 + __n + 0x3e0;
        if (__size < uVar2 || __size - uVar2 == 0) {
          __size = uVar2;
        }
        param_2[2] = __size;
        __ptr = realloc(__ptr,__size);
        *param_2 = __ptr;
        if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar8 = param_2[1];
      }
      memcpy((void *)((long)__ptr + lVar8),local_50,__n);
      param_2[1] = param_2[1] + __n;
    }
  }
  return;
}


/* ELF VA 0x0075fb40 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075fb48 | FUN_0085fb48 */

void FUN_0085fb48(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined1 uVar12;
  uint6 uVar13;
  uint3 uVar14;
  undefined1 auVar15 [16];
  uint6 uVar16;
  undefined1 auVar17 [16];
  bool bVar18;
  int iVar19;
  void *__ptr;
  char *pcVar20;
  undefined1 *puVar21;
  size_t __size;
  long lVar22;
  undefined1 *puVar23;
  size_t __n;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  char local_60 [48];
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (0x1f < *(ulong *)(param_1 + 0x18)) {
    pcVar20 = *(char **)(param_1 + 0x10);
    bVar2 = pcVar20[2];
    bVar3 = pcVar20[4];
    bVar4 = pcVar20[3];
    bVar5 = pcVar20[0x12];
    bVar6 = pcVar20[0x13];
    bVar7 = pcVar20[10];
    bVar8 = pcVar20[0x15];
    bVar9 = pcVar20[0x14];
    bVar10 = pcVar20[0x1a];
    bVar11 = pcVar20[0x1b];
    uVar16 = (uint6)CONCAT14(-(bVar10 - 0x3a < 0xfffffff6),
                             -(uint)((CONCAT12(bVar10,(ushort)(byte)pcVar20[0x18]) & 0xffff) - 0x3a
                                    < 0xfffffff6)) & 0xffff0000ffff;
    uVar13 = (uint6)CONCAT14(-(bVar7 - 0x3a < 0xfffffff6),
                             -(uint)((CONCAT12(bVar7,(ushort)(byte)pcVar20[8]) & 0xffff) - 0x3a <
                                    0xfffffff6)) & 0xffff0000ffff;
    uVar14 = CONCAT12(-(bVar2 - 0x3a < 0xfffffff6),
                      -(ushort)((CONCAT12(bVar3,CONCAT11(bVar2,*pcVar20)) & 0xff) - 0x3a <
                               0xfffffff6)) & 0xff00ff;
    auVar24[1] = -(bVar4 - 0x3a < 0xfffffff6);
    auVar24[0] = -((CONCAT12(bVar4,(ushort)(byte)pcVar20[1]) & 0xffff) - 0x3a < 0xfffffff6);
    auVar24[2] = -((byte)pcVar20[5] - 0x3a < 0xfffffff6);
    auVar24[3] = -((byte)pcVar20[7] - 0x3a < 0xfffffff6);
    auVar24[4] = -((byte)pcVar20[9] - 0x3a < 0xfffffff6);
    auVar24[5] = -((byte)pcVar20[0xb] - 0x3a < 0xfffffff6);
    auVar24[6] = -((byte)pcVar20[0xd] - 0x3a < 0xfffffff6);
    auVar24[7] = -((byte)pcVar20[0xf] - 0x3a < 0xfffffff6);
    auVar24[8] = -((CONCAT12(bVar8,CONCAT11(bVar6,pcVar20[0x11])) & 0xff) - 0x3a < 0xfffffff6);
    auVar24[9] = -(bVar6 - 0x3a < 0xfffffff6);
    auVar24[10] = -(bVar8 - 0x3a < 0xfffffff6);
    auVar24[0xb] = -((byte)pcVar20[0x17] - 0x3a < 0xfffffff6);
    auVar24[0xc] = -((CONCAT12(bVar11,(ushort)(byte)pcVar20[0x19]) & 0xffff) - 0x3a < 0xfffffff6);
    auVar24[0xd] = -(bVar11 - 0x3a < 0xfffffff6);
    auVar24[0xe] = -((byte)pcVar20[0x1d] - 0x3a < 0xfffffff6);
    auVar24[0xf] = -((byte)pcVar20[0x1f] - 0x3a < 0xfffffff6);
    auVar15[8] = 0xd0;
    auVar15._0_8_ = 0xd0d0d0d0d0d0d0d0;
    auVar15[9] = 0xd0;
    auVar15[10] = 0xd0;
    auVar15[0xb] = 0xd0;
    auVar15[0xc] = 0xd0;
    auVar15[0xd] = 0xd0;
    auVar15[0xe] = 0xd0;
    auVar15[0xf] = 0xd0;
    auVar17[8] = 0xa9;
    auVar17._0_8_ = 0xa9a9a9a9a9a9a9a9;
    auVar17[9] = 0xa9;
    auVar17[10] = 0xa9;
    auVar17[0xb] = 0xa9;
    auVar17[0xc] = 0xa9;
    auVar17[0xd] = 0xa9;
    auVar17[0xe] = 0xa9;
    auVar17[0xf] = 0xa9;
    auVar25[8] = 0xd0;
    auVar25._0_8_ = 0xd0d0d0d0d0d0d0d0;
    auVar25[9] = 0xd0;
    auVar25[10] = 0xd0;
    auVar25[0xb] = 0xd0;
    auVar25[0xc] = 0xd0;
    auVar25[0xd] = 0xd0;
    auVar25[0xe] = 0xd0;
    auVar25[0xf] = 0xd0;
    auVar25 = auVar25 ^ (auVar15 ^ auVar17) & auVar24;
    puVar23 = (undefined1 *)((ulong)&local_30 | 1);
    local_30 = CONCAT17(auVar25[7] + pcVar20[0xf] +
                        ((-((byte)pcVar20[0xe] - 0x3a < 0xfffffff6) & 9U) + pcVar20[0xe]) * '\x10',
                        CONCAT16(auVar25[6] + pcVar20[0xd] +
                                 ((-((byte)pcVar20[0xc] - 0x3a < 0xfffffff6) & 9U) + pcVar20[0xc]) *
                                 '\x10',CONCAT15(auVar25[5] + pcVar20[0xb] +
                                                 (((byte)(uVar13 >> 0x20) & 9) + bVar7) * '\x10',
                                                 CONCAT14(auVar25[4] + pcVar20[9] +
                                                          (((byte)uVar13 & 9) + pcVar20[8]) * '\x10'
                                                          ,CONCAT13(auVar25[3] + pcVar20[7] +
                                                                    ((-((byte)pcVar20[6] - 0x3a <
                                                                       0xfffffff6) & 9U) +
                                                                    pcVar20[6]) * '\x10',
                                                                    CONCAT12(auVar25[2] + pcVar20[5]
                                                                             + ((-(bVar3 - 0x3a <
                                                                                  0xfffffff6) & 9U)
                                                                               + bVar3) * '\x10',
                                                                             CONCAT11(auVar25[1] +
                                                                                      bVar4 + (((
                                                  byte)(uVar14 >> 0x10) & 9) + bVar2) * '\x10',
                                                  auVar25[0] + pcVar20[1] +
                                                  (((byte)uVar14 & 9) + *pcVar20) * '\x10')))))));
    uStack_28 = CONCAT17(auVar25[0xf] + pcVar20[0x1f] +
                         ((-((byte)pcVar20[0x1e] - 0x3a < 0xfffffff6) & 9U) + pcVar20[0x1e]) *
                         '\x10',CONCAT16(auVar25[0xe] + pcVar20[0x1d] +
                                         ((-((byte)pcVar20[0x1c] - 0x3a < 0xfffffff6) & 9U) +
                                         pcVar20[0x1c]) * '\x10',
                                         CONCAT15(auVar25[0xd] + bVar11 +
                                                  (((byte)(uVar16 >> 0x20) & 9) + bVar10) * '\x10',
                                                  CONCAT14(auVar25[0xc] + pcVar20[0x19] +
                                                           (((byte)uVar16 & 9) + pcVar20[0x18]) *
                                                           '\x10',CONCAT13(auVar25[0xb] +
                                                                           pcVar20[0x17] +
                                                                           ((-((byte)pcVar20[0x16] -
                                                                               0x3a < 0xfffffff6) &
                                                                            9U) + pcVar20[0x16]) *
                                                                           '\x10',CONCAT12(auVar25[
                                                  10] + bVar8 +
                                                  ((-(bVar9 - 0x3a < 0xfffffff6) & 9U) + bVar9) *
                                                  '\x10',CONCAT11(auVar25[9] + bVar6 +
                                                                  ((-(bVar5 - 0x3a < 0xfffffff6) &
                                                                   9U) + bVar5) * '\x10',
                                                                  auVar25[8] + pcVar20[0x11] +
                                                                  ((-((CONCAT12(bVar9,CONCAT11(bVar5
                                                  ,pcVar20[0x10])) & 0xff) - 0x3a < 0xfffffff6) & 9U
                                                  ) + pcVar20[0x10]) * '\x10')))))));
    puVar21 = (undefined1 *)((ulong)&local_30 | 0xf);
    do {
      uVar12 = puVar23[-1];
      puVar23[-1] = *puVar21;
      *puVar21 = uVar12;
      bVar18 = puVar23 < puVar21 + -1;
      puVar23 = puVar23 + 1;
      puVar21 = puVar21 + -1;
    } while (bVar18);
    local_60[0x22] = '\0';
    local_60[0x23] = '\0';
    local_60[0x24] = '\0';
    local_60[0x25] = '\0';
    local_60[0x26] = '\0';
    local_60[0x27] = '\0';
    local_60[0x28] = '\0';
    local_60[0x29] = '\0';
    local_60[0x20] = '\0';
    local_60[0x21] = '\0';
    local_60[8] = '\0';
    local_60[9] = '\0';
    local_60[10] = '\0';
    local_60[0xb] = '\0';
    local_60[0xc] = '\0';
    local_60[0xd] = '\0';
    local_60[0xe] = '\0';
    local_60[0xf] = '\0';
    local_60[0] = '\0';
    local_60[1] = '\0';
    local_60[2] = '\0';
    local_60[3] = '\0';
    local_60[4] = '\0';
    local_60[5] = '\0';
    local_60[6] = '\0';
    local_60[7] = '\0';
    local_60[0x18] = '\0';
    local_60[0x19] = '\0';
    local_60[0x1a] = '\0';
    local_60[0x1b] = '\0';
    local_60[0x1c] = '\0';
    local_60[0x1d] = '\0';
    local_60[0x1e] = '\0';
    local_60[0x1f] = '\0';
    local_60[0x10] = '\0';
    local_60[0x11] = '\0';
    local_60[0x12] = '\0';
    local_60[0x13] = '\0';
    local_60[0x14] = '\0';
    local_60[0x15] = '\0';
    local_60[0x16] = '\0';
    local_60[0x17] = '\0';
    iVar19 = snprintf(local_60,0x2a,"%LaL",local_30);
    if (iVar19 != 0) {
      lVar22 = param_2[1];
      __n = (size_t)iVar19;
      __ptr = (void *)*param_2;
      if ((ulong)param_2[2] < lVar22 + __n) {
        __size = param_2[2] * 2;
        uVar1 = lVar22 + __n + 0x3e0;
        if (__size < uVar1 || __size - uVar1 == 0) {
          __size = uVar1;
        }
        param_2[2] = __size;
        __ptr = realloc(__ptr,__size);
                    /* catch() { ... } // from try @ 0085fe54 with catch @ 0085fe08 */
        *param_2 = __ptr;
        if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar22 = param_2[1];
      }
      memcpy((void *)((long)__ptr + lVar22),local_60,__n);
      param_2[1] = param_2[1] + __n;
    }
  }
  return;
}


/* ELF VA 0x0075fe48 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075fe50 | FUN_0085fe50 */

void FUN_0085fe50(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long *plVar5;
  
                    /* try { // try from 0085fe54 to 0095fea3 has its CatchHandler @ 0085fe08 */
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 2U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e2;
                    /* catch() { ... } // from try @ 0085fe50 with catch @ 0085fe8c */
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
                    /* catch() { ... } // from try @ 0085fef0 with catch @ 0085fea4 */
  }
  *(undefined2 *)((long)pvVar2 + lVar3) = 0x3c22;
  plVar5 = *(long **)(param_1 + 0x10);
  lVar3 = *plVar5;
  param_2[1] = param_2[1] + 2;
  (**(code **)(lVar3 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
                    /* try { // try from 0085feec to 0095feef has its CatchHandler @ 0085ff28 */
                    /* try { // try from 0085fef0 to 0095ff3f has its CatchHandler @ 0085fea4 */
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 2U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e2;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
                    /* catch() { ... } // from try @ 0085feec with catch @ 0085ff28 */
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined2 *)((long)pvVar2 + lVar3) = 0x223e;
                    /* catch() { ... } // from try @ 0085ff8c with catch @ 0085ff40 */
  param_2[1] = param_2[1] + 2;
  return;
}


/* ELF VA 0x0075ff5c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0075ff64 | FUN_0085ff64 */

void FUN_0085ff64(long *param_1,long param_2)

{
  void *__dest;
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  size_t __n;
  long *plVar4;
  undefined8 *puVar5;
  
  lVar1 = *(long *)(param_2 + 0x298);
  lVar2 = *(long *)(param_2 + 0x2a0);
                    /* try { // try from 0085ff88 to 0095ff8b has its CatchHandler @ 0085ffc4 */
                    /* try { // try from 0085ff8c to 0095ffdb has its CatchHandler @ 0085ff40 */
  *param_1 = param_2;
  plVar4 = param_1 + 5;
  param_1[6] = 0;
  *plVar4 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x2a0);
  puVar3 = *(undefined8 **)(param_2 + 0x2a8);
  param_1[1] = lVar2 - lVar1 >> 3;
  param_1[2] = (long)plVar4;
                    /* catch() { ... } // from try @ 0085ff88 with catch @ 0085ffc4 */
  param_1[3] = (long)plVar4;
  param_1[4] = (long)(param_1 + 0xd);
  if (puVar5 == puVar3) {
    puVar3 = *(undefined8 **)(param_2 + 0x298);
    __n = (long)puVar5 - (long)puVar3;
                    /* catch() { ... } // from try @ 00860034 with catch @ 0085ffdc */
    if (puVar3 == (undefined8 *)(param_2 + 0x2b0)) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (puVar5 != puVar3) {
        memmove(__dest,puVar3,__n);
      }
                    /* try { // try from 00860028 to 00960033 has its CatchHandler @ 00860060 */
      *(void **)(param_2 + 0x298) = __dest;
    }
    else {
      __dest = realloc(puVar3,__n * 2);
      *(void **)(param_2 + 0x298) = __dest;
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
                    /* try { // try from 00860034 to 00960077 has its CatchHandler @ 0085ffdc */
    puVar5 = (undefined8 *)((long)__dest + __n);
    *(undefined8 **)(param_2 + 0x2a0) = puVar5;
    *(void **)(param_2 + 0x2a8) = (void *)((long)__dest + ((long)__n >> 2) * 8);
  }
  *(undefined8 **)(param_2 + 0x2a0) = puVar5 + 1;
  *puVar5 = param_1 + 2;
                    /* catch() { ... } // from try @ 00860028 with catch @ 00860060 */
  return;
}


/* ELF VA 0x0076008c | FUN_0086008c */

undefined8 * FUN_0086008c(long *param_1,undefined8 param_2)

{
  long *__src;
  short *psVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *__ptr;
  void *pvVar9;
  undefined **ppuVar10;
  char *pcVar11;
  long lVar12;
  undefined1 uVar13;
  char *pcVar14;
  size_t __n;
  long *plVar15;
  undefined1 auVar16 [16];
  long local_d0;
  ulong uStack_c8;
  undefined1 *local_c0 [3];
  undefined1 auStack_a8 [64];
  long *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  
  psVar1 = (short *)*param_1;
  local_60 = &local_58;
                    /* try { // try from 008600c4 to 009600cf has its CatchHandler @ 008600fc */
  if ((ulong)(param_1[1] - (long)psVar1) < 2) {
LAB_008600c8:
    puVar3 = (undefined8 *)0x0;
  }
  else {
                    /* try { // try from 008600d0 to 00960113 has its CatchHandler @ 00860078 */
    local_68 = param_1;
    local_58 = param_2;
    if (*psVar1 == 0x7954) {
      *param_1 = (long)(psVar1 + 1);
      uVar7 = FUN_00860838(&local_68,0);
                    /* try { // try from 00860160 to 0096016b has its CatchHandler @ 00860198 */
      pvVar9 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar9 + 8);
                    /* try { // try from 0086016c to 009601af has its CatchHandler @ 00860114 */
      puVar4 = pvVar9;
      if (lVar12 - 0xfd0U < 0xfffffffffffff010) {
        puVar4 = malloc(0x1000);
        if (puVar4 == (void *)0x0) {
LAB_00860508:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00860508 to 00960513 has its CatchHandler @ 00860540 */
          FUN_00850ba4();
        }
        lVar12 = 0;
        *puVar4 = pvVar9;
        puVar4[1] = 0;
        param_1[0x266] = (long)puVar4;
      }
                    /* catch() { ... } // from try @ 00860160 with catch @ 00860198 */
      *(long *)((long)puVar4 + 8) = lVar12 + 0x20;
      puVar3 = (undefined8 *)((long)puVar4 + lVar12 + 0x10);
      *puVar3 = &PTR_FUN_0087c410;
                    /* catch() { ... } // from try @ 00860208 with catch @ 008601b0 */
      uVar2 = *(ushort *)((long)puVar4 + lVar12 + 0x19);
      *(undefined8 *)((long)puVar4 + lVar12 + 0x20) = uVar7;
      *(undefined1 *)((long)puVar4 + lVar12 + 0x18) = 0x23;
    }
    else {
      if (*psVar1 == 0x6b54) {
        *param_1 = (long)(psVar1 + 1);
        lVar12 = FUN_00854c78(param_1,0);
        if (lVar12 == 0) {
          return (undefined8 *)0x0;
        }
        lVar5 = FUN_00860838(&local_68,0);
        pvVar9 = (void *)param_1[0x266];
                    /* try { // try from 008601fc to 00960207 has its CatchHandler @ 00860234 */
        lVar8 = *(long *)((long)pvVar9 + 8);
                    /* try { // try from 00860208 to 0096024b has its CatchHandler @ 008601b0 */
        puVar4 = pvVar9;
        if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) goto LAB_00860508;
          lVar8 = 0;
          *puVar4 = pvVar9;
          puVar4[1] = 0;
          param_1[0x266] = (long)puVar4;
        }
        lVar6 = (long)puVar4 + lVar8;
                    /* catch() { ... } // from try @ 008601fc with catch @ 00860234 */
        ppuVar10 = &PTR_FUN_0087c480;
        *(long *)((long)puVar4 + 8) = lVar8 + 0x20;
        uVar13 = 0x24;
      }
      else {
                    /* catch() { ... } // from try @ 008600c4 with catch @ 008600fc */
        if (*psVar1 != 0x6e54) {
          if (*psVar1 == 0x7454) {
            *param_1 = (long)(psVar1 + 1);
            uVar7 = FUN_00860838(&local_68,2);
            lVar12 = param_1[2];
            lVar5 = param_1[3];
            FUN_0085ff64(&local_d0,param_1);
            pcVar11 = (char *)*param_1;
            pcVar14 = (char *)param_1[1];
            __src = param_1 + 5;
            do {
                    /* try { // try from 00860334 to 0096033f has its CatchHandler @ 0086036c */
                    /* try { // try from 00860340 to 00960383 has its CatchHandler @ 008602e8 */
              if ((pcVar11 != pcVar14) && (*pcVar11 == 'E')) {
                lVar8 = 0;
                goto LAB_00860438;
              }
              lVar8 = FUN_0086008c(param_1,local_c0);
              puVar4 = (undefined8 *)0x0;
              if (lVar8 == 0) goto LAB_008604c0;
              plVar15 = (long *)param_1[3];
              if (plVar15 == (long *)param_1[4]) {
                __ptr = (long *)param_1[2];
                __n = (long)plVar15 - (long)__ptr;
                    /* catch() { ... } // from try @ 00860334 with catch @ 0086036c */
                if (__ptr == __src) {
                  pvVar9 = malloc(__n * 2);
                  if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  if (plVar15 != __src) {
                    memcpy(pvVar9,__src,__n);
                  }
                  param_1[2] = (long)pvVar9;
                }
                else {
                  pvVar9 = realloc(__ptr,__n * 2);
                  param_1[2] = (long)pvVar9;
                  if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                }
                plVar15 = (long *)((long)pvVar9 + __n);
                param_1[3] = (long)plVar15;
                param_1[4] = (long)((long)pvVar9 + ((long)__n >> 2) * 8);
              }
              param_1[3] = (long)(plVar15 + 1);
                    /* try { // try from 008603d0 to 009603db has its CatchHandler @ 00860408 */
              *plVar15 = lVar8;
              pcVar11 = (char *)*param_1;
              pcVar14 = (char *)param_1[1];
                    /* try { // try from 008603dc to 0096041f has its CatchHandler @ 00860384 */
            } while ((pcVar11 == pcVar14) || (*pcVar11 != 'Q'));
            uVar13 = *(undefined1 *)((long)param_1 + 0x30a);
            *param_1 = (long)(pcVar11 + 1);
            *(undefined1 *)((long)param_1 + 0x30a) = 1;
            lVar8 = FUN_0085898c(param_1);
                    /* catch() { ... } // from try @ 008603d0 with catch @ 00860408 */
            *(undefined1 *)((long)param_1 + 0x30a) = uVar13;
                    /* catch() { ... } // from try @ 00860478 with catch @ 00860420 */
            if ((lVar8 == 0) ||
               ((pcVar11 = (char *)*param_1, pcVar11 == (char *)param_1[1] || (*pcVar11 != 'E')))) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
LAB_00860438:
              *param_1 = (long)(pcVar11 + 1);
              auVar16 = FUN_008558a8(param_1,lVar5 - lVar12 >> 3);
              pvVar9 = (void *)param_1[0x266];
              lVar12 = *(long *)((long)pvVar9 + 8);
              puVar3 = pvVar9;
              if (lVar12 - 0xfc0U < 0xfffffffffffff010) {
                    /* try { // try from 0086046c to 00960477 has its CatchHandler @ 008604a4 */
                puVar3 = malloc(0x1000);
                if (puVar3 == (void *)0x0) goto LAB_00860508;
                lVar12 = 0;
                    /* try { // try from 00860478 to 009604bb has its CatchHandler @ 00860420 */
                *puVar3 = pvVar9;
                puVar3[1] = 0;
                param_1[0x266] = (long)puVar3;
              }
              *(long *)((long)puVar3 + 8) = lVar12 + 0x30;
              puVar4 = (undefined8 *)((long)puVar3 + lVar12 + 0x10);
              *puVar4 = &PTR_FUN_0087c560;
                    /* catch() { ... } // from try @ 0086046c with catch @ 008604a4 */
              *(undefined1 *)((long)puVar3 + lVar12 + 0x18) = 0x26;
              *(undefined8 *)((long)puVar3 + lVar12 + 0x20) = uVar7;
              *(undefined1 (*) [16])((long)puVar3 + lVar12 + 0x28) = auVar16;
              *(long *)((long)puVar3 + lVar12 + 0x38) = lVar8;
                    /* catch() { ... } // from try @ 00860514 with catch @ 008604bc */
              *(ushort *)((long)puVar3 + lVar12 + 0x19) =
                   *(ushort *)((long)puVar3 + lVar12 + 0x19) & 0xf000 | 0x500;
            }
LAB_008604c0:
            if ((ulong)(*(long *)(local_d0 + 0x2a0) - *(long *)(local_d0 + 0x298) >> 3) < uStack_c8)
            {
                    /* try { // try from 00860514 to 00960557 has its CatchHandler @ 008604bc */
                    /* WARNING: Subroutine does not return */
              FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",
                           0xa50,&DAT_0016f83a);
            }
            *(ulong *)(local_d0 + 0x2a0) = *(long *)(local_d0 + 0x298) + uStack_c8 * 8;
            if (local_c0[0] == auStack_a8) {
              return puVar4;
            }
            free(local_c0[0]);
            return puVar4;
          }
                    /* catch() { ... } // from try @ 0086016c with catch @ 00860114 */
          if (*psVar1 == 0x7054) {
            *param_1 = (long)(psVar1 + 1);
            local_d0 = FUN_0086008c(param_1);
            if (local_d0 == 0) {
              return (undefined8 *)0x0;
            }
            puVar4 = (undefined8 *)FUN_00860988(param_1,&local_d0);
            return puVar4;
          }
          goto LAB_008600c8;
        }
                    /* catch() { ... } // from try @ 008602a4 with catch @ 0086024c */
        *param_1 = (long)(psVar1 + 1);
        lVar12 = FUN_00860838(&local_68,1);
        lVar5 = FUN_00853740(param_1);
        if (lVar5 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar9 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar9 + 8);
        puVar4 = pvVar9;
        if (lVar8 - 0xfd0U < 0xfffffffffffff010) {
          puVar4 = malloc(0x1000);
          if (puVar4 == (void *)0x0) goto LAB_00860508;
          lVar8 = 0;
          *puVar4 = pvVar9;
          puVar4[1] = 0;
                    /* try { // try from 00860298 to 009602a3 has its CatchHandler @ 008602d0 */
          param_1[0x266] = (long)puVar4;
        }
        lVar6 = (long)puVar4 + lVar8;
                    /* try { // try from 008602a4 to 009602e7 has its CatchHandler @ 0086024c */
        ppuVar10 = &PTR_FUN_0087c4f0;
        *(long *)((long)puVar4 + 8) = lVar8 + 0x20;
        uVar13 = 0x25;
      }
      puVar3 = (undefined8 *)(lVar6 + 0x10);
      *puVar3 = ppuVar10;
      uVar2 = *(ushort *)(lVar6 + 0x19);
      *(undefined1 *)(lVar6 + 0x18) = uVar13;
      *(long *)(lVar6 + 0x20) = lVar12;
      *(long *)(lVar6 + 0x28) = lVar5;
    }
                    /* catch() { ... } // from try @ 00860298 with catch @ 008602d0 */
    *(ushort *)((long)puVar3 + 9) = uVar2 & 0xf000 | 0x500;
  }
                    /* catch() { ... } // from try @ 00860340 with catch @ 008602e8 */
  return puVar3;
}


/* ELF VA 0x0076058c | FUN_0086058c */

void FUN_0086058c(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
                    /* try { // try from 008605a4 to 009605af has its CatchHandler @ 008605dc */
  pvVar5 = *(void **)(param_1 + 0x1330);
                    /* try { // try from 008605b0 to 009605f3 has its CatchHandler @ 00860558 */
  lVar2 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar2 - 4000U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
                    /* catch() { ... } // from try @ 008605a4 with catch @ 008605dc */
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* catch() { ... } // from try @ 0086064c with catch @ 008605f4 */
  uVar3 = *param_3;
  *(long *)((long)puVar1 + 8) = lVar2 + 0x50;
  uVar7 = param_2[1];
  uVar6 = *param_2;
  uVar9 = param_4[1];
  uVar8 = *param_4;
  uVar11 = param_6[1];
  uVar10 = *param_6;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c640;
  uVar4 = *param_5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar7;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar6;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x34;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x30) = uVar3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
                    /* try { // try from 00860640 to 0096064b has its CatchHandler @ 00860678 */
  *(undefined8 *)((long)puVar1 + lVar2 + 0x40) = uVar9;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x38) = uVar8;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x48) = uVar4;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x58) = uVar11;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x50) = uVar10;
                    /* try { // try from 0086064c to 0096068f has its CatchHandler @ 008605f4 */
  return;
}


/* ELF VA 0x0076066c | FUN_0086066c */

void FUN_0086066c(long *param_1)

{
  long lVar1;
  long *__ptr;
  
                    /* catch() { ... } // from try @ 00860640 with catch @ 00860678 */
  lVar1 = *param_1;
  if ((ulong)(*(long *)(lVar1 + 0x2a0) - *(long *)(lVar1 + 0x298) >> 3) < (ulong)param_1[1]) {
                    /* try { // try from 008606dc to 009606e7 has its CatchHandler @ 00860714 */
                    /* WARNING: Subroutine does not return */
    FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa50,
                 &DAT_0016f83a);
  }
                    /* catch() { ... } // from try @ 008606e8 with catch @ 00860690 */
  __ptr = (long *)param_1[2];
  *(long *)(lVar1 + 0x2a0) = *(long *)(lVar1 + 0x298) + param_1[1] * 8;
  if (__ptr != param_1 + 5) {
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x007606e8 | FUN_008606e8 */

void FUN_008606e8(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  size_t __size;
  long lVar3;
  size_t sVar4;
  void *__src;
  
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
                    /* catch() { ... } // from try @ 008606dc with catch @ 00860714 */
  if ((ulong)param_2[2] < lVar3 + 8U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 1000;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
                    /* catch() { ... } // from try @ 00860784 with catch @ 0086072c */
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined8 *)((long)pvVar2 + lVar3) = 0x64656d616e6e7527;
  lVar3 = param_2[1] + 8;
  param_2[1] = lVar3;
  sVar4 = *(size_t *)(param_1 + 0x18);
  if (sVar4 != 0) {
    __src = *(void **)(param_1 + 0x10);
                    /* try { // try from 00860778 to 00960783 has its CatchHandler @ 008607b0 */
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + sVar4) {
                    /* try { // try from 00860784 to 009607c7 has its CatchHandler @ 0086072c */
      __size = param_2[2] * 2;
      uVar1 = lVar3 + sVar4 + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar2 = realloc(pvVar2,__size);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
                    /* catch() { ... } // from try @ 00860778 with catch @ 008607b0 */
    memcpy((void *)((long)pvVar2 + lVar3),__src,sVar4);
    lVar3 = param_2[1] + sVar4;
    param_2[1] = lVar3;
  }
                    /* catch() { ... } // from try @ 00860820 with catch @ 008607c8 */
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x27;
  param_2[1] = param_2[1] + 1;
                    /* try { // try from 00860814 to 0096081f has its CatchHandler @ 0086084c */
                    /* try { // try from 00860820 to 00960863 has its CatchHandler @ 008607c8 */
  return;
}


/* ELF VA 0x00760830 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00760838 | FUN_00860838 */

void FUN_00860838(long *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t __n;
  undefined8 *__src;
  long lVar6;
  void *pvVar7;
  
                    /* catch() { ... } // from try @ 00860814 with catch @ 0086084c */
  lVar6 = *param_1;
  lVar4 = lVar6 + (long)param_2 * 4;
  iVar1 = *(int *)(lVar4 + 0x318);
                    /* catch() { ... } // from try @ 008608f0 with catch @ 00860864 */
  *(int *)(lVar4 + 0x318) = iVar1 + 1;
  pvVar7 = *(void **)(lVar6 + 0x1330);
  lVar4 = *(long *)((long)pvVar7 + 8);
  puVar2 = pvVar7;
  if (lVar4 - 0xfd0U < 0xfffffffffffff010) {
    puVar2 = malloc(0x1000);
    if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar4 = 0;
    *puVar2 = pvVar7;
    puVar2[1] = 0;
    *(undefined8 **)(lVar6 + 0x1330) = puVar2;
  }
  *(long *)((long)puVar2 + 8) = lVar4 + 0x20;
  puVar3 = (undefined8 *)((long)puVar2 + lVar4 + 0x10);
  *puVar3 = &PTR_FUN_0087c3a0;
  *(int *)((long)puVar2 + lVar4 + 0x1c) = param_2;
  *(int *)((long)puVar2 + lVar4 + 0x20) = iVar1;
  *(ushort *)((long)puVar2 + lVar4 + 0x19) =
       *(ushort *)((long)puVar2 + lVar4 + 0x19) & 0xf000 | 0x540;
  puVar5 = (undefined8 *)param_1[1];
  *(undefined1 *)((long)puVar2 + lVar4 + 0x18) = 0x21;
  puVar5 = (undefined8 *)*puVar5;
  if (puVar5 != (undefined8 *)0x0) {
                    /* try { // try from 008608e0 to 009608ef has its CatchHandler @ 0086091c */
    puVar2 = (undefined8 *)puVar5[1];
    if (puVar2 == (undefined8 *)puVar5[2]) {
                    /* try { // try from 008608f0 to 00960947 has its CatchHandler @ 00860864 */
      __src = (undefined8 *)*puVar5;
      __n = (long)puVar2 - (long)__src;
      if (__src == puVar5 + 3) {
                    /* catch() { ... } // from try @ 008608e0 with catch @ 0086091c */
        pvVar7 = malloc(__n * 2);
        if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (puVar2 != __src) {
          memmove(pvVar7,__src,__n);
        }
        *puVar5 = pvVar7;
      }
      else {
        pvVar7 = realloc(__src,__n * 2);
        *puVar5 = pvVar7;
        if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      puVar2 = (undefined8 *)((long)pvVar7 + __n);
      puVar5[2] = (void *)((long)pvVar7 + ((long)__n >> 2) * 8);
    }
    puVar5[1] = puVar2 + 1;
    *puVar2 = puVar3;
  }
  return;
}


/* ELF VA 0x00760988 | FUN_00860988 */

void FUN_00860988(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c5d0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x27;
  uVar3 = *param_2;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x500;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  return;
}


/* ELF VA 0x00760a28 | FUN_00860a28 */

void FUN_00860a28(long param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined2 uVar7;
  size_t sVar8;
  long lVar9;
  byte local_31;
  
                    /* catch() { ... } // from try @ 00860ac8 with catch @ 00860a38 */
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 2) {
    pvVar3 = (void *)*param_2;
    lVar5 = param_2[1];
    if ((ulong)param_2[2] < lVar5 + 3U) {
      sVar8 = param_2[2] * 2;
      uVar6 = lVar5 + 0x3e3;
      if (sVar8 < uVar6 || sVar8 - uVar6 == 0) {
        sVar8 = uVar6;
      }
      param_2[2] = sVar8;
      pvVar3 = realloc(pvVar3,sVar8);
      *param_2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar5 = param_2[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar3 + lVar5) + 1) = 0x54;
    *(undefined2 *)((long)pvVar3 + lVar5) = 0x5424;
    lVar5 = 3;
  }
  else {
    if (iVar2 == 1) {
                    /* try { // try from 00860ab8 to 00960ac7 has its CatchHandler @ 00860af4 */
      pvVar3 = (void *)*param_2;
      lVar5 = param_2[1];
                    /* try { // try from 00860ac8 to 00960b1f has its CatchHandler @ 00860a38 */
      if ((ulong)param_2[2] < lVar5 + 2U) {
        sVar8 = param_2[2] * 2;
        uVar6 = lVar5 + 0x3e2;
        if (sVar8 < uVar6 || sVar8 - uVar6 == 0) {
          sVar8 = uVar6;
        }
        param_2[2] = sVar8;
        pvVar3 = realloc(pvVar3,sVar8);
        *param_2 = pvVar3;
                    /* catch() { ... } // from try @ 00860ab8 with catch @ 00860af4 */
        if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar5 = param_2[1];
      }
      uVar7 = 0x4e24;
    }
    else {
      if (iVar2 != 0) goto LAB_00860b88;
      pvVar3 = (void *)*param_2;
      lVar5 = param_2[1];
      if ((ulong)param_2[2] < lVar5 + 2U) {
        sVar8 = param_2[2] * 2;
        uVar6 = lVar5 + 0x3e2;
        if (sVar8 < uVar6 || sVar8 - uVar6 == 0) {
          sVar8 = uVar6;
        }
        param_2[2] = sVar8;
        pvVar3 = realloc(pvVar3,sVar8);
        *param_2 = pvVar3;
        if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar5 = param_2[1];
      }
      uVar7 = 0x5424;
    }
    *(undefined2 *)((long)pvVar3 + lVar5) = uVar7;
    lVar5 = 2;
  }
  param_2[1] = param_2[1] + lVar5;
LAB_00860b88:
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar6 = (ulong)(*(int *)(param_1 + 0x10) - 1);
    lVar5 = 0;
    do {
      lVar9 = lVar5;
      lVar5 = lVar9 + -1;
      (&local_31)[lVar9] = (char)uVar6 + (char)(uVar6 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar6;
      uVar6 = uVar6 / 10;
    } while (bVar1);
    lVar4 = param_2[1];
    pvVar3 = (void *)*param_2;
    if ((ulong)param_2[2] < (ulong)(lVar4 - lVar5)) {
      sVar8 = param_2[2] * 2;
      uVar6 = (lVar4 - lVar5) + 0x3e0;
      if (sVar8 < uVar6 || sVar8 - uVar6 == 0) {
        sVar8 = uVar6;
      }
      param_2[2] = sVar8;
      pvVar3 = realloc(pvVar3,sVar8);
      *param_2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    memcpy((void *)((long)pvVar3 + lVar4),&local_31 + lVar9,-lVar5);
                    /* catch() { ... } // from try @ 00860cb0 with catch @ 00860c24 */
    param_2[1] = param_2[1] - lVar5;
  }
  return;
}


/* ELF VA 0x00760c54 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00760c5c | FUN_00860c5c */

void FUN_00860c5c(undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 9U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e9;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
                    /* try { // try from 00860ca0 to 00960caf has its CatchHandler @ 00860cdc */
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
                    /* try { // try from 00860cb0 to 00960d07 has its CatchHandler @ 00860c24 */
  builtin_strncpy((char *)((long)__ptr + lVar2),"typename ",9);
  param_2[1] = param_2[1] + 9;
                    /* catch() { ... } // from try @ 00860ca0 with catch @ 00860cdc */
  return;
}


/* ELF VA 0x00760ce4 | FUN_00860ce4 */

void FUN_00860ce4(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 00860d94 with catch @ 00860d08 */
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if ((*(ushort *)((long)plVar1 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00860d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
  return;
}


/* ELF VA 0x00760d4c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00760d54 | FUN_00860d54 */

void FUN_00860d54(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar3 + 0x20))(plVar3);
                    /* try { // try from 00860d84 to 00960d93 has its CatchHandler @ 00860dc0 */
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
                    /* try { // try from 00860d94 to 00960deb has its CatchHandler @ 00860d08 */
    (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  }
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 1U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e1;
                    /* catch() { ... } // from try @ 00860d84 with catch @ 00860dc0 */
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined1 *)((long)__ptr + lVar2) = 0x20;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x00760e00 | FUN_00860e00 */

void FUN_00860e00(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if ((*(ushort *)((long)plVar1 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00860e64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
  return;
}


/* ELF VA 0x00760e68 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00760e70 | FUN_00860e70 */

void FUN_00860e70(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  void *__ptr;
  long lVar3;
  size_t __size;
  
  (**(code **)(**(long **)(param_1 + 0x18) + 0x20))();
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  if ((*(byte *)((long)puVar1 + 9) & 0xc0) == 0x80) {
    uVar2 = (**(code **)*puVar1)(puVar1,param_2);
    if ((uVar2 & 1) == 0) {
LAB_00860ed8:
      lVar3 = param_2[1];
      __ptr = (void *)*param_2;
      if ((ulong)param_2[2] < lVar3 + 1U) {
        __size = param_2[2] * 2;
        uVar2 = lVar3 + 0x3e1;
        if (__size < uVar2 || __size - uVar2 == 0) {
          __size = uVar2;
        }
        param_2[2] = __size;
        __ptr = realloc(__ptr,__size);
        *param_2 = __ptr;
        if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar3 = param_2[1];
      }
      *(undefined1 *)((long)__ptr + lVar3) = 0x20;
      param_2[1] = param_2[1] + 1;
      return;
    }
  }
  else if (0x3f < *(byte *)((long)puVar1 + 9)) goto LAB_00860ed8;
  return;
}


/* ELF VA 0x00760f38 | FUN_00860f38 */

void FUN_00860f38(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if ((*(ushort *)((long)plVar1 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x00860fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x28))(*(long **)(param_1 + 0x18),param_2);
  return;
}


/* ELF VA 0x00760fb0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00760fb8 | FUN_00860fb8 */

void FUN_00860fb8(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  bool bVar9;
  
  lVar4 = param_2[1];
  pvVar3 = (void *)*param_2;
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = 0;
  if ((ulong)param_2[2] < lVar4 + 9U) {
    sVar7 = param_2[2] * 2;
    uVar1 = lVar4 + 0x3e9;
    if (sVar7 < uVar1 || sVar7 - uVar1 == 0) {
      sVar7 = uVar1;
    }
    param_2[2] = sVar7;
    pvVar3 = realloc(pvVar3,sVar7);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  builtin_strncpy((char *)((long)pvVar3 + lVar4),"template<",9);
  lVar8 = *(long *)(param_1 + 0x20);
  lVar4 = param_2[1] + 9;
  param_2[1] = lVar4;
  if (lVar8 != 0) {
    lVar8 = 0;
    bVar9 = true;
    do {
      while( true ) {
        lVar5 = lVar4;
        if (!bVar9) {
          pvVar3 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar4 + 2U) {
            sVar7 = param_2[2] * 2;
            uVar1 = lVar4 + 0x3e2;
            if (sVar7 < uVar1 || sVar7 - uVar1 == 0) {
              sVar7 = uVar1;
            }
            param_2[2] = sVar7;
            pvVar3 = realloc(pvVar3,sVar7);
            *param_2 = pvVar3;
            if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar5 = param_2[1];
          }
          *(undefined2 *)((long)pvVar3 + lVar5) = 0x202c;
          lVar5 = param_2[1] + 2;
          param_2[1] = lVar5;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar8 * 8),param_2,0x12,0);
        lVar6 = param_2[1];
        if (lVar5 == lVar6) break;
        bVar9 = false;
        lVar8 = lVar8 + 1;
        lVar4 = lVar6;
        if (lVar8 == *(long *)(param_1 + 0x20)) goto LAB_00861104;
      }
      param_2[1] = lVar4;
      lVar8 = lVar8 + 1;
    } while (lVar8 != *(long *)(param_1 + 0x20));
  }
LAB_00861104:
  pvVar3 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar4 + 0xbU) {
    sVar7 = param_2[2] * 2;
    uVar1 = lVar4 + 0x3eb;
    if (sVar7 < uVar1 || sVar7 - uVar1 == 0) {
      sVar7 = uVar1;
    }
    param_2[2] = sVar7;
    pvVar3 = realloc(pvVar3,sVar7);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  builtin_strncpy((char *)((long)pvVar3 + lVar4),"> typename ",0xb);
  param_2[1] = param_2[1] + 0xb;
  *(undefined4 *)(param_2 + 4) = uVar2;
  return;
}


/* ELF VA 0x007611a4 | FUN_008611a4 */

void FUN_008611a4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar3 + 0x20))(plVar3);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar2 = param_2[1];
    __ptr = (void *)*param_2;
    if ((ulong)param_2[2] < lVar2 + 10U) {
      __size = param_2[2] * 2;
      uVar1 = lVar2 + 0x3ea;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      __ptr = realloc(__ptr,__size);
      *param_2 = __ptr;
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    builtin_strncpy((char *)((long)__ptr + lVar2)," requires ",10);
    plVar3 = *(long **)(param_1 + 0x28);
    lVar2 = *plVar3;
    param_2[1] = param_2[1] + 10;
    (**(code **)(lVar2 + 0x20))(plVar3,param_2);
    if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
                    /* WARNING: Could not recover jumptable at 0x008612bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
      return;
    }
  }
  return;
}


/* ELF VA 0x007612c4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007612cc | FUN_008612cc */

void FUN_008612cc(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))();
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 3U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e3;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined1 *)((undefined2 *)((long)__ptr + lVar2) + 1) = 0x2e;
  *(undefined2 *)((long)__ptr + lVar2) = 0x2e2e;
  param_2[1] = param_2[1] + 3;
  return;
}


/* ELF VA 0x0076135c | FUN_0086135c */

void FUN_0086135c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0086136c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
  return;
}


/* ELF VA 0x00761370 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00761378 | FUN_00861378 */

void FUN_00861378(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  size_t __size;
  long lVar3;
  size_t sVar4;
  void *__src;
  
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 7U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 999;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined4 *)((long)pvVar2 + lVar3 + 3) = 0x6164626d;
  *(undefined4 *)((long)pvVar2 + lVar3) = 0x6d616c27;
  lVar3 = param_2[1] + 7;
  param_2[1] = lVar3;
  sVar4 = *(size_t *)(param_1 + 0x48);
  if (sVar4 != 0) {
    __src = *(void **)(param_1 + 0x40);
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + sVar4) {
      __size = param_2[2] * 2;
      uVar1 = lVar3 + sVar4 + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar2 = realloc(pvVar2,__size);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    memcpy((void *)((long)pvVar2 + lVar3),__src,sVar4);
    lVar3 = param_2[1] + sVar4;
    param_2[1] = lVar3;
  }
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x27;
  param_2[1] = param_2[1] + 1;
  FUN_008614d8(param_1,param_2);
  return;
}


/* ELF VA 0x007614d0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007614d8 | FUN_008614d8 */

void FUN_008614d8(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  size_t sVar7;
  long lVar8;
  long *plVar9;
  bool bVar10;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    lVar3 = param_2[1];
    pvVar2 = (void *)*param_2;
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = 0;
    if ((ulong)param_2[2] < lVar3 + 1U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e1;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x3c;
    lVar8 = *(long *)(param_1 + 0x18);
    lVar3 = param_2[1] + 1;
    param_2[1] = lVar3;
    if (lVar8 != 0) {
      lVar8 = 0;
      bVar10 = true;
      do {
        while( true ) {
          lVar5 = lVar3;
          if (!bVar10) {
            pvVar2 = (void *)*param_2;
            if ((ulong)param_2[2] < lVar3 + 2U) {
              sVar7 = param_2[2] * 2;
              uVar6 = lVar3 + 0x3e2;
              if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
                sVar7 = uVar6;
              }
              param_2[2] = sVar7;
              pvVar2 = realloc(pvVar2,sVar7);
              *param_2 = pvVar2;
              if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              lVar5 = param_2[1];
            }
            *(undefined2 *)((long)pvVar2 + lVar5) = 0x202c;
            lVar5 = param_2[1] + 2;
            param_2[1] = lVar5;
          }
          FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar8 * 8),param_2,0x12,0);
          lVar4 = param_2[1];
          if (lVar5 == lVar4) break;
          bVar10 = false;
          lVar8 = lVar8 + 1;
          lVar3 = lVar4;
          if (lVar8 == *(long *)(param_1 + 0x18)) goto LAB_00861618;
        }
        param_2[1] = lVar3;
        lVar8 = lVar8 + 1;
      } while (lVar8 != *(long *)(param_1 + 0x18));
    }
LAB_00861618:
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 1U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e1;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x3e;
    *(undefined4 *)(param_2 + 4) = uVar1;
    param_2[1] = param_2[1] + 1;
  }
  lVar3 = param_2[1];
  if (*(long *)(param_1 + 0x20) != 0) {
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 10U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3ea;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
                    /* catch() { ... } // from try @ 00861730 with catch @ 008616a4 */
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    builtin_strncpy((char *)((long)pvVar2 + lVar3)," requires ",10);
    plVar9 = *(long **)(param_1 + 0x20);
    lVar3 = *plVar9;
    param_2[1] = param_2[1] + 10;
    (**(code **)(lVar3 + 0x20))(plVar9,param_2);
    if ((*(ushort *)((long)plVar9 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar9 + 0x28))(plVar9,param_2);
    }
    lVar3 = param_2[1];
    pvVar2 = (void *)*param_2;
                    /* try { // try from 00861720 to 0096172f has its CatchHandler @ 0086175c */
    if ((ulong)param_2[2] < lVar3 + 1U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3e1;
                    /* try { // try from 00861730 to 00961787 has its CatchHandler @ 008616a4 */
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
    lVar3 = param_2[1] + 1;
    param_2[1] = lVar3;
  }
                    /* catch() { ... } // from try @ 00861720 with catch @ 0086175c */
  uVar6 = lVar3 + 1;
  pvVar2 = (void *)*param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar6) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar3 + 0x3e1;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar2 = realloc(pvVar2,sVar7);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar6 = lVar3 + 1;
  }
  param_2[1] = uVar6;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x28;
  lVar3 = param_2[1];
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar8 = 0;
    bVar10 = true;
    do {
      while( true ) {
        lVar5 = lVar3;
        if (!bVar10) {
          pvVar2 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar3 + 2U) {
            sVar7 = param_2[2] * 2;
            uVar6 = lVar3 + 0x3e2;
            if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
              sVar7 = uVar6;
            }
            param_2[2] = sVar7;
            pvVar2 = realloc(pvVar2,sVar7);
            *param_2 = pvVar2;
            if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar5 = param_2[1];
          }
          *(undefined2 *)((long)pvVar2 + lVar5) = 0x202c;
          lVar5 = param_2[1] + 2;
          param_2[1] = lVar5;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x28) + lVar8 * 8),param_2,0x12,0);
        lVar4 = param_2[1];
        if (lVar5 == lVar4) break;
        bVar10 = false;
        lVar8 = lVar8 + 1;
        lVar3 = lVar4;
        if (lVar8 == *(long *)(param_1 + 0x30)) goto LAB_00861874;
      }
      param_2[1] = lVar3;
      lVar8 = lVar8 + 1;
    } while (lVar8 != *(long *)(param_1 + 0x30));
  }
LAB_00861874:
  uVar6 = lVar3 + 1;
                    /* catch() { ... } // from try @ 00861910 with catch @ 00861880 */
  pvVar2 = (void *)*param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar6) {
    sVar7 = param_2[2] * 2;
    uVar6 = lVar3 + 0x3e1;
    if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
      sVar7 = uVar6;
    }
    param_2[2] = sVar7;
    pvVar2 = realloc(pvVar2,sVar7);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar6 = lVar3 + 1;
  }
  param_2[1] = uVar6;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x29;
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar3 = param_2[1];
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 10U) {
      sVar7 = param_2[2] * 2;
      uVar6 = lVar3 + 0x3ea;
      if (sVar7 < uVar6 || sVar7 - uVar6 == 0) {
        sVar7 = uVar6;
      }
      param_2[2] = sVar7;
      pvVar2 = realloc(pvVar2,sVar7);
      *param_2 = pvVar2;
                    /* try { // try from 00861900 to 0096190f has its CatchHandler @ 0086193c */
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
                    /* try { // try from 00861910 to 00961967 has its CatchHandler @ 00861880 */
    builtin_strncpy((char *)((long)pvVar2 + lVar3)," requires ",10);
    plVar9 = *(long **)(param_1 + 0x38);
    lVar3 = *plVar9;
    param_2[1] = param_2[1] + 10;
                    /* catch() { ... } // from try @ 00861900 with catch @ 0086193c */
    (**(code **)(lVar3 + 0x20))(plVar9,param_2);
    if ((*(ushort *)((long)plVar9 + 9) & 0xc0) != 0x40) {
                    /* WARNING: Could not recover jumptable at 0x00861994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x28))(plVar9,param_2);
      return;
    }
  }
  return;
}


/* ELF VA 0x007619cc | FUN_008619cc */

void FUN_008619cc(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  size_t sVar6;
  
  lVar5 = param_2[1];
  pvVar4 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar5 + 2U) {
    sVar6 = param_2[2] * 2;
    uVar1 = lVar5 + 0x3e2;
    if (sVar6 < uVar1 || sVar6 - uVar1 == 0) {
      sVar6 = uVar1;
    }
    param_2[2] = sVar6;
    pvVar4 = realloc(pvVar4,sVar6);
    *param_2 = pvVar4;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
  }
  *(undefined2 *)((long)pvVar4 + lVar5) = 0x5d5b;
  lVar3 = *(long *)(param_1 + 0x10);
  cVar2 = *(char *)(lVar3 + 8);
  lVar5 = param_2[1] + 2;
  param_2[1] = lVar5;
  if (cVar2 == '4') {
    FUN_008614d8(lVar3,param_2);
    lVar5 = param_2[1];
  }
  pvVar4 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar5 + 5U) {
    sVar6 = param_2[2] * 2;
                    /* catch() { ... } // from try @ 00861afc with catch @ 00861a6c */
    uVar1 = lVar5 + 0x3e5;
    if (sVar6 < uVar1 || sVar6 - uVar1 == 0) {
      sVar6 = uVar1;
    }
    param_2[2] = sVar6;
    pvVar4 = realloc(pvVar4,sVar6);
    *param_2 = pvVar4;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = param_2[1];
  }
  *(undefined1 *)((undefined4 *)((long)pvVar4 + lVar5) + 1) = 0x7d;
  *(undefined4 *)((long)pvVar4 + lVar5) = 0x2e2e2e7b;
  param_2[1] = param_2[1] + 5;
  return;
}


/* ELF VA 0x00761ac8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00761ad0 | FUN_00861ad0 */

void FUN_00861ad0(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  char *__src;
  
  lVar2 = param_2[1];
                    /* try { // try from 00861aec to 00961afb has its CatchHandler @ 00861b28 */
  pvVar1 = (void *)*param_2;
  uVar5 = lVar2 + 1;
                    /* try { // try from 00861afc to 00961b53 has its CatchHandler @ 00861a6c */
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar5) {
    sVar4 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
      sVar4 = uVar5;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
                    /* catch() { ... } // from try @ 00861aec with catch @ 00861b28 */
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
  plVar7 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar7 + 0x20))(plVar7,param_2);
  if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar5 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar5) {
    sVar4 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
      sVar4 = uVar5;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  __src = *(char **)(param_1 + 0x18);
  if (*__src == 'n') {
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    uVar5 = lVar2 + 1;
    if ((ulong)param_2[2] < uVar5) {
      sVar4 = param_2[2] * 2;
      uVar5 = lVar2 + 0x3e1;
      if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
        sVar4 = uVar5;
      }
      param_2[2] = sVar4;
      pvVar1 = realloc(pvVar1,sVar4);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
      uVar5 = lVar2 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar1 + lVar2) = 0x2d;
    sVar4 = *(long *)(param_1 + 0x20) - 1;
    if (sVar4 == 0) {
      return;
    }
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    lVar6 = *(long *)(param_1 + 0x18);
                    /* catch() { ... } // from try @ 00861cd0 with catch @ 00861c44 */
    if ((ulong)param_2[2] < lVar2 + sVar4) {
      sVar3 = param_2[2] * 2;
      uVar5 = lVar2 + sVar4 + 0x3e0;
      if (sVar3 < uVar5 || sVar3 - uVar5 == 0) {
        sVar3 = uVar5;
      }
      param_2[2] = sVar3;
      pvVar1 = realloc(pvVar1,sVar3);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00861cc0 with catch @ 00861cfc */
        abort();
      }
      lVar2 = param_2[1];
    }
    pvVar1 = (void *)((long)pvVar1 + lVar2);
    __src = (char *)(lVar6 + 1);
  }
  else {
    sVar4 = *(size_t *)(param_1 + 0x20);
    if (sVar4 == 0) {
      return;
    }
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar2 + sVar4) {
      sVar3 = param_2[2] * 2;
      uVar5 = lVar2 + sVar4 + 0x3e0;
      if (sVar3 < uVar5 || sVar3 - uVar5 == 0) {
        sVar3 = uVar5;
      }
      param_2[2] = sVar3;
      pvVar1 = realloc(pvVar1,sVar3);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    pvVar1 = (void *)((long)pvVar1 + lVar2);
                    /* try { // try from 00861cc0 to 00961ccf has its CatchHandler @ 00861cfc */
  }
  memcpy(pvVar1,__src,sVar4);
                    /* try { // try from 00861cd0 to 00961d27 has its CatchHandler @ 00861c44 */
  param_2[1] = param_2[1] + sVar4;
  return;
}


/* ELF VA 0x00761d00 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00761d08 | FUN_00861d08 */

void FUN_00861d08(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  pvVar3 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar3 + 8);
  puVar1 = pvVar3;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087c790;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x43;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar5;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar4;
  return;
}


/* ELF VA 0x00761da8 | FUN_00861da8 */

void FUN_00861da8(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  size_t __size;
  long lVar3;
  size_t sVar4;
  void *__src;
  
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 2U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e2;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined2 *)((long)pvVar2 + lVar3) = 0x7066;
  lVar3 = param_2[1] + 2;
  param_2[1] = lVar3;
  sVar4 = *(size_t *)(param_1 + 0x18);
  if (sVar4 != 0) {
    __src = *(void **)(param_1 + 0x10);
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + sVar4) {
      __size = param_2[2] * 2;
      uVar1 = lVar3 + sVar4 + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar2 = realloc(pvVar2,__size);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    memcpy((void *)((long)pvVar2 + lVar3),__src,sVar4);
    param_2[1] = param_2[1] + sVar4;
  }
  return;
}


/* ELF VA 0x00761e94 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00761e9c | FUN_00861e9c */

void FUN_00861e9c(long param_1,undefined8 *param_2)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 *local_40;
  long lStack_38;
  
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar7 = lVar3 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  local_40 = param_2;
  lStack_38 = param_1;
  if ((ulong)param_2[2] < uVar7) {
    sVar5 = param_2[2] * 2;
    uVar7 = lVar3 + 0x3e1;
    if (sVar5 < uVar7 || sVar5 - uVar7 == 0) {
      sVar5 = uVar7;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
                    /* catch() { ... } // from try @ 00861f8c with catch @ 00861efc */
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar7 = lVar3 + 1;
  }
  param_2[1] = uVar7;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x28;
  if ((*(char *)(param_1 + 0x30) == '\0') || (*(long *)(param_1 + 0x18) != 0)) {
    if (*(char *)(param_1 + 0x30) == '\0') {
      FUN_00862284(&local_40);
      lVar3 = param_2[1];
      uVar7 = param_2[2];
      pvVar2 = (void *)*param_2;
                    /* try { // try from 00861f7c to 00961f8b has its CatchHandler @ 00861fb8 */
      if (uVar7 < lVar3 + 1U) goto LAB_00861f84;
    }
    else {
      FUN_0085d24c(*(long *)(param_1 + 0x18),param_2,3,1);
      lVar3 = param_2[1];
      uVar7 = param_2[2];
      pvVar2 = (void *)*param_2;
      if (uVar7 < lVar3 + 1U) {
LAB_00861f84:
        sVar5 = uVar7 * 2;
        uVar7 = lVar3 + 0x3e1;
                    /* try { // try from 00861f8c to 00961fe3 has its CatchHandler @ 00861efc */
        if (sVar5 < uVar7 || sVar5 - uVar7 == 0) {
          sVar5 = uVar7;
        }
        param_2[2] = sVar5;
        pvVar2 = realloc(pvVar2,sVar5);
        *param_2 = pvVar2;
        if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar3 = param_2[1];
      }
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
    lVar3 = param_2[1] + 1;
                    /* catch() { ... } // from try @ 00861f7c with catch @ 00861fb8 */
    param_2[1] = lVar3;
    sVar5 = *(size_t *)(param_1 + 0x28);
    if (sVar5 != 0) {
      pvVar8 = *(void **)(param_1 + 0x20);
      pvVar2 = (void *)*param_2;
      if ((ulong)param_2[2] < lVar3 + sVar5) {
        sVar4 = param_2[2] * 2;
        uVar7 = lVar3 + sVar5 + 0x3e0;
        if (sVar4 < uVar7 || sVar4 - uVar7 == 0) {
          sVar4 = uVar7;
        }
        param_2[2] = sVar4;
        pvVar2 = realloc(pvVar2,sVar4);
        *param_2 = pvVar2;
        if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar3 = param_2[1];
      }
      memcpy((void *)((long)pvVar2 + lVar3),pvVar8,sVar5);
      lVar3 = param_2[1] + sVar5;
      param_2[1] = lVar3;
    }
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 1U) {
      sVar5 = param_2[2] * 2;
      uVar7 = lVar3 + 0x3e1;
      if (sVar5 < uVar7 || sVar5 - uVar7 == 0) {
        sVar5 = uVar7;
      }
      param_2[2] = sVar5;
      pvVar2 = realloc(pvVar2,sVar5);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
    lVar6 = param_2[1];
    uVar7 = param_2[2];
    lVar3 = lVar6 + 1;
    param_2[1] = lVar3;
    pvVar2 = (void *)*param_2;
    if (lVar6 + 4U <= uVar7) goto LAB_0086209c;
  }
  else {
    lVar3 = param_2[1];
    uVar7 = param_2[2];
    pvVar2 = (void *)*param_2;
    if (lVar3 + 3U <= uVar7) goto LAB_0086209c;
  }
  sVar5 = uVar7 * 2;
  uVar7 = lVar3 + 0x3e3;
  if (sVar5 < uVar7 || sVar5 - uVar7 == 0) {
    sVar5 = uVar7;
  }
  param_2[2] = sVar5;
  pvVar2 = realloc(pvVar2,sVar5);
  *param_2 = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar3 = param_2[1];
LAB_0086209c:
  *(undefined1 *)((undefined2 *)((long)pvVar2 + lVar3) + 1) = 0x2e;
  *(undefined2 *)((long)pvVar2 + lVar3) = 0x2e2e;
  lVar6 = param_2[1];
  cVar1 = *(char *)(param_1 + 0x30);
  lVar3 = lVar6 + 3;
  param_2[1] = lVar3;
  if ((cVar1 != '\0') || (*(long *)(param_1 + 0x18) != 0)) {
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar6 + 4U) {
      sVar5 = param_2[2] * 2;
      uVar7 = lVar6 + 0x3e4;
                    /* catch() { ... } // from try @ 00862174 with catch @ 008620e8 */
      if (sVar5 < uVar7 || sVar5 - uVar7 == 0) {
        sVar5 = uVar7;
      }
      param_2[2] = sVar5;
      pvVar2 = realloc(pvVar2,sVar5);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
    lVar3 = param_2[1] + 1;
    param_2[1] = lVar3;
    sVar5 = *(size_t *)(param_1 + 0x28);
    if (sVar5 != 0) {
      pvVar8 = *(void **)(param_1 + 0x20);
      pvVar2 = (void *)*param_2;
      if ((ulong)param_2[2] < lVar3 + sVar5) {
        sVar4 = param_2[2] * 2;
        uVar7 = lVar3 + sVar5 + 0x3e0;
        if (sVar4 < uVar7 || sVar4 - uVar7 == 0) {
          sVar4 = uVar7;
        }
        param_2[2] = sVar4;
        pvVar2 = realloc(pvVar2,sVar4);
        *param_2 = pvVar2;
        if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar3 = param_2[1];
      }
                    /* try { // try from 00862164 to 00962173 has its CatchHandler @ 008621a0 */
      memcpy((void *)((long)pvVar2 + lVar3),pvVar8,sVar5);
      lVar3 = param_2[1] + sVar5;
                    /* try { // try from 00862174 to 009621cb has its CatchHandler @ 008620e8 */
      param_2[1] = lVar3;
    }
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 1U) {
      sVar5 = param_2[2] * 2;
      uVar7 = lVar3 + 0x3e1;
      if (sVar5 < uVar7 || sVar5 - uVar7 == 0) {
        sVar5 = uVar7;
      }
      param_2[2] = sVar5;
                    /* catch() { ... } // from try @ 00862164 with catch @ 008621a0 */
      pvVar2 = realloc(pvVar2,sVar5);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
    cVar1 = *(char *)(param_1 + 0x30);
    param_2[1] = param_2[1] + 1;
    if (cVar1 == '\0') {
      FUN_0085d24c(*(undefined8 *)(param_1 + 0x18),param_2,3,1);
    }
    else {
      FUN_00862284(&local_40);
    }
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar7 = lVar3 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar7) {
    sVar5 = param_2[2] * 2;
    uVar7 = lVar3 + 0x3e1;
    if (sVar5 < uVar7 || sVar5 - uVar7 == 0) {
      sVar5 = uVar7;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar7 = lVar3 + 1;
  }
  param_2[1] = uVar7;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x29;
  return;
}


/* ELF VA 0x0076227c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00762284 | FUN_00862284 */

void FUN_00862284(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined **local_48;
  undefined1 local_40;
  undefined2 local_3f;
  undefined8 local_38;
  
  puVar5 = (undefined8 *)*param_1;
  lVar6 = param_1[1];
  lVar2 = puVar5[1];
  pvVar1 = (void *)*puVar5;
  uVar4 = lVar2 + 1;
  *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
                    /* catch() { ... } // from try @ 00862344 with catch @ 008622c0 */
  if ((ulong)puVar5[2] < uVar4) {
    sVar3 = puVar5[2] * 2;
    uVar4 = lVar2 + 0x3e1;
    if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
      sVar3 = uVar4;
    }
    puVar5[2] = sVar3;
    pvVar1 = realloc(pvVar1,sVar3);
    *puVar5 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = puVar5[1];
    uVar4 = lVar2 + 1;
  }
  puVar5[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
  local_38 = *(undefined8 *)(lVar6 + 0x10);
  local_40 = 0x2a;
  local_3f = 0x540;
  local_48 = &PTR_FUN_0087c870;
  FUN_008623a4(&local_48,*param_1);
  param_1 = (undefined8 *)*param_1;
  lVar2 = param_1[1];
                    /* try { // try from 00862334 to 00962343 has its CatchHandler @ 00862370 */
  pvVar1 = (void *)*param_1;
  uVar4 = lVar2 + 1;
                    /* try { // try from 00862344 to 0096239b has its CatchHandler @ 008622c0 */
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  if ((ulong)param_1[2] < uVar4) {
    sVar3 = param_1[2] * 2;
    uVar4 = lVar2 + 0x3e1;
    if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
      sVar3 = uVar4;
    }
    param_1[2] = sVar3;
    pvVar1 = realloc(pvVar1,sVar3);
    *param_1 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* catch() { ... } // from try @ 00862334 with catch @ 00862370 */
    lVar2 = param_1[1];
    uVar4 = lVar2 + 1;
  }
  param_1[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  return;
}


/* ELF VA 0x007623a4 | FUN_008623a4 */

void FUN_008623a4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  size_t sVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  
  plVar8 = *(long **)(param_1 + 0x10);
  lVar10 = param_2[1];
  uVar2 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((long)param_2 + 0x1c);
  lVar6 = *plVar8;
  param_2[3] = 0xffffffffffffffff;
  (**(code **)(lVar6 + 0x20))(plVar8);
  if ((*(ushort *)((long)plVar8 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar8 + 0x28))(plVar8,param_2);
  }
  uVar4 = *(uint *)((long)param_2 + 0x1c);
  if (uVar4 == 0xffffffff) {
    lVar10 = param_2[1];
    pvVar5 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar10 + 3U) {
      sVar7 = param_2[2] * 2;
      uVar1 = lVar10 + 0x3e3;
      if (sVar7 < uVar1 || sVar7 - uVar1 == 0) {
        sVar7 = uVar1;
      }
      param_2[2] = sVar7;
      pvVar5 = realloc(pvVar5,sVar7);
      *param_2 = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar10 = param_2[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar5 + lVar10) + 1) = 0x2e;
    *(undefined2 *)((long)pvVar5 + lVar10) = 0x2e2e;
    lVar10 = param_2[1] + 3;
  }
  else if (uVar4 != 0) {
    if (1 < uVar4) {
      uVar9 = 1;
      do {
        lVar10 = param_2[1];
        pvVar5 = (void *)*param_2;
        if ((ulong)param_2[2] < lVar10 + 2U) {
          sVar7 = param_2[2] * 2;
          uVar1 = lVar10 + 0x3e2;
          if (sVar7 < uVar1 || sVar7 - uVar1 == 0) {
            sVar7 = uVar1;
          }
          param_2[2] = sVar7;
          pvVar5 = realloc(pvVar5,sVar7);
          *param_2 = pvVar5;
          if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar10 = param_2[1];
        }
        *(undefined2 *)((long)pvVar5 + lVar10) = 0x202c;
        plVar8 = *(long **)(param_1 + 0x10);
        *(uint *)(param_2 + 3) = uVar9;
        lVar10 = *plVar8;
        param_2[1] = param_2[1] + 2;
        (**(code **)(lVar10 + 0x20))(plVar8,param_2);
        if ((*(ushort *)((long)plVar8 + 9) & 0xc0) != 0x40) {
          (**(code **)(*plVar8 + 0x28))(plVar8,param_2);
        }
        uVar9 = uVar9 + 1;
      } while (uVar4 != uVar9);
    }
    goto LAB_00862524;
  }
  param_2[1] = lVar10;
LAB_00862524:
  *(undefined4 *)(param_2 + 3) = uVar2;
  *(undefined4 *)((long)param_2 + 0x1c) = uVar3;
  return;
}


/* ELF VA 0x00762564 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0076256c | FUN_0086256c */

void FUN_0086256c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  long *plVar6;
  
  lVar3 = param_2[1];
  uVar1 = param_2[2];
  pvVar2 = (void *)*param_2;
  uVar5 = lVar3 + 1;
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (uVar1 < uVar5) {
      sVar4 = uVar1 * 2;
      uVar5 = lVar3 + 0x3e1;
      if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
        sVar4 = uVar5;
      }
      param_2[2] = sVar4;
      pvVar2 = realloc(pvVar2,sVar4);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar5 = lVar3 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x2e;
    plVar6 = *(long **)(param_1 + 0x10);
    (**(code **)(*plVar6 + 0x20))(plVar6,param_2);
    if ((*(ushort *)((long)plVar6 + 9) & 0xc0) != 0x40) {
                    /* catch() { ... } // from try @ 00862748 with catch @ 008626c4 */
      (**(code **)(*plVar6 + 0x28))(plVar6,param_2);
    }
  }
  else {
    if (uVar1 < uVar5) {
      sVar4 = uVar1 * 2;
      uVar5 = lVar3 + 0x3e1;
      if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
        sVar4 = uVar5;
      }
      param_2[2] = sVar4;
      pvVar2 = realloc(pvVar2,sVar4);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar5 = lVar3 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x5b;
    plVar6 = *(long **)(param_1 + 0x10);
    (**(code **)(*plVar6 + 0x20))(plVar6,param_2);
    if ((*(ushort *)((long)plVar6 + 9) & 0xc0) != 0x40) {
      (**(code **)(*plVar6 + 0x28))(plVar6,param_2);
    }
    lVar3 = param_2[1];
    pvVar2 = (void *)*param_2;
    uVar5 = lVar3 + 1;
    if ((ulong)param_2[2] < uVar5) {
      sVar4 = param_2[2] * 2;
      uVar5 = lVar3 + 0x3e1;
      if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
        sVar4 = uVar5;
      }
      param_2[2] = sVar4;
      pvVar2 = realloc(pvVar2,sVar4);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar5 = lVar3 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x5d;
  }
  plVar6 = *(long **)(param_1 + 0x18);
  if (1 < *(byte *)(plVar6 + 1) - 0x51) {
    lVar3 = param_2[1];
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + 3U) {
      sVar4 = param_2[2] * 2;
      uVar5 = lVar3 + 0x3e3;
      if (sVar4 < uVar5 || sVar4 - uVar5 == 0) {
        sVar4 = uVar5;
      }
      param_2[2] = sVar4;
      pvVar2 = realloc(pvVar2,sVar4);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar2 + lVar3) + 1) = 0x20;
    *(undefined2 *)((long)pvVar2 + lVar3) = 0x3d20;
                    /* try { // try from 00862738 to 00962747 has its CatchHandler @ 00862774 */
    plVar6 = *(long **)(param_1 + 0x18);
    param_2[1] = param_2[1] + 3;
  }
                    /* try { // try from 00862748 to 0096279f has its CatchHandler @ 008626c4 */
  (**(code **)(*plVar6 + 0x20))(plVar6,param_2);
  if ((*(ushort *)((long)plVar6 + 9) & 0xc0) == 0x40) {
                    /* catch() { ... } // from try @ 00862738 with catch @ 00862774 */
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0086279c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar6 + 0x28))(plVar6,param_2);
  return;
}


/* ELF VA 0x007627b0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007627b8 | FUN_008627b8 */

void FUN_008627b8(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  size_t sVar4;
  long *plVar5;
  
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar3 = lVar2 + 1;
  if ((ulong)param_2[2] < uVar3) {
    sVar4 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3e1;
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      sVar4 = uVar3;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar3 = lVar2 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x5b;
  plVar5 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 5U) {
    sVar4 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3e5;
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      sVar4 = uVar3;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined1 *)((undefined4 *)((long)pvVar1 + lVar2) + 1) = 0x20;
  *(undefined4 *)((long)pvVar1 + lVar2) = 0x2e2e2e20;
  plVar5 = *(long **)(param_1 + 0x18);
  lVar2 = *plVar5;
  param_2[1] = param_2[1] + 5;
  (**(code **)(lVar2 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar3 = lVar2 + 1;
  if ((ulong)param_2[2] < uVar3) {
    sVar4 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3e1;
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      sVar4 = uVar3;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar3 = lVar2 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x5d;
  plVar5 = *(long **)(param_1 + 0x20);
  if (1 < *(byte *)(plVar5 + 1) - 0x51) {
    lVar2 = param_2[1];
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar2 + 3U) {
      sVar4 = param_2[2] * 2;
      uVar3 = lVar2 + 0x3e3;
      if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
        sVar4 = uVar3;
      }
      param_2[2] = sVar4;
      pvVar1 = realloc(pvVar1,sVar4);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    *(undefined1 *)((undefined2 *)((long)pvVar1 + lVar2) + 1) = 0x20;
    *(undefined2 *)((long)pvVar1 + lVar2) = 0x3d20;
    plVar5 = *(long **)(param_1 + 0x20);
    param_2[1] = param_2[1] + 3;
  }
  (**(code **)(*plVar5 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00862a08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  return;
}


/* ELF VA 0x00762a1c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00762a24 | FUN_00862a24 */

void FUN_00862a24(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  long *plVar7;
  long lVar8;
  bool bVar9;
  
  plVar7 = *(long **)(param_1 + 0x10);
  if ((plVar7 != (long *)0x0) &&
     ((**(code **)(*plVar7 + 0x20))(plVar7,param_2), (*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40)
     ) {
    (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar5 = lVar2 + 1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
                    /* try { // try from 00862ac0 to 00962b27 has its CatchHandler @ 00862ac0
                       catch() { ... } // from try @ 00862ac0 with catch @ 00862ac0
                       catch() { ... } // from try @ 00862b64 with catch @ 00862ac0
                       catch() { ... } // from try @ 00862bcc with catch @ 00862ac0 */
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x7b;
  lVar2 = param_2[1];
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar8 = 0;
    bVar9 = true;
    do {
      while( true ) {
        lVar3 = lVar2;
        if (!bVar9) {
          pvVar1 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar2 + 2U) {
            sVar6 = param_2[2] * 2;
            uVar5 = lVar2 + 0x3e2;
                    /* try { // try from 00862b28 to 00962b63 has its CatchHandler @ 00862bf0 */
            if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
              sVar6 = uVar5;
            }
            param_2[2] = sVar6;
            pvVar1 = realloc(pvVar1,sVar6);
            *param_2 = pvVar1;
            if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar3 = param_2[1];
          }
          *(undefined2 *)((long)pvVar1 + lVar3) = 0x202c;
          lVar3 = param_2[1] + 2;
          param_2[1] = lVar3;
        }
                    /* try { // try from 00862b64 to 00962b8f has its CatchHandler @ 00862ac0 */
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar8 * 8),param_2,0x12,0);
        lVar4 = param_2[1];
        if (lVar3 == lVar4) break;
        bVar9 = false;
        lVar8 = lVar8 + 1;
        lVar2 = lVar4;
                    /* try { // try from 00862b90 to 00962bcb has its CatchHandler @ 00862bcc */
        if (lVar8 == *(long *)(param_1 + 0x20)) goto LAB_00862b94;
      }
      param_2[1] = lVar2;
      lVar8 = lVar8 + 1;
    } while (lVar8 != *(long *)(param_1 + 0x20));
  }
LAB_00862b94:
  uVar5 = lVar2 + 1;
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
                    /* catch() { ... } // from try @ 00862b90 with catch @ 00862bcc
                       try { // try from 00862bcc to 00962c17 has its CatchHandler @ 00862ac0 */
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x7d;
                    /* catch() { ... } // from try @ 00862b28 with catch @ 00862bf0 */
  return;
}


/* ELF VA 0x00762c04 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00762c0c | FUN_00862c0c */

void FUN_00862c0c(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  long *plVar5;
  
                    /* try { // try from 00862c18 to 00962c73 has its CatchHandler @ 00862c18
                       catch() { ... } // from try @ 00862c18 with catch @ 00862c18
                       catch() { ... } // from try @ 00862ca4 with catch @ 00862c18 */
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar4 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar4) {
    sVar3 = param_2[2] * 2;
    uVar4 = lVar2 + 0x3e1;
    if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
      sVar3 = uVar4;
    }
    param_2[2] = sVar3;
    pvVar1 = realloc(pvVar1,sVar3);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00862e04 to 00962e6f has its CatchHandler @ 00862d70 */
      abort();
    }
    lVar2 = param_2[1];
    uVar4 = lVar2 + 1;
  }
  param_2[1] = uVar4;
                    /* try { // try from 00862c74 to 00962c87 has its CatchHandler @ 00862cdc */
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
  plVar5 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar5 + 0x20))(plVar5,param_2);
                    /* try { // try from 00862c98 to 00962ca3 has its CatchHandler @ 00862ccc */
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
                    /* try { // try from 00862ca4 to 00962d13 has its CatchHandler @ 00862c18 */
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar4 = lVar2 + 1;
                    /* catch() { ... } // from try @ 00862c98 with catch @ 00862ccc */
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar4) {
    sVar3 = param_2[2] * 2;
                    /* catch() { ... } // from try @ 00862c74 with catch @ 00862cdc */
    uVar4 = lVar2 + 0x3e1;
    if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
      sVar3 = uVar4;
    }
    param_2[2] = sVar3;
    pvVar1 = realloc(pvVar1,sVar3);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar4 = lVar2 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar4 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar4) {
    sVar3 = param_2[2] * 2;
    uVar4 = lVar2 + 0x3e1;
    if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
      sVar3 = uVar4;
    }
    param_2[2] = sVar3;
    pvVar1 = realloc(pvVar1,sVar3);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar4 = lVar2 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x28;
  plVar5 = *(long **)(param_1 + 0x18);
                    /* try { // try from 00862d70 to 00962dd3 has its CatchHandler @ 00862d70
                       catch() { ... } // from try @ 00862d70 with catch @ 00862d70
                       catch() { ... } // from try @ 00862e04 with catch @ 00862d70 */
  (**(code **)(*plVar5 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar4 = lVar2 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar4) {
    sVar3 = param_2[2] * 2;
    uVar4 = lVar2 + 0x3e1;
    if (sVar3 < uVar4 || sVar3 - uVar4 == 0) {
      sVar3 = uVar4;
    }
    param_2[2] = sVar3;
    pvVar1 = realloc(pvVar1,sVar3);
                    /* try { // try from 00862dd4 to 00962ddb has its CatchHandler @ 00862e54 */
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar4 = lVar2 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x29;
                    /* try { // try from 00862dfc to 00962e03 has its CatchHandler @ 00862e28 */
  return;
}


/* ELF VA 0x00762e14 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00762e1c | FUN_00862e1c */

void FUN_00862e1c(long param_1,undefined8 *param_2)

{
  char cVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  long *plVar7;
  
                    /* catch() { ... } // from try @ 00862dfc with catch @ 00862e28 */
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar3 + 0x3e1;
                    /* catch() { ... } // from try @ 00862dd4 with catch @ 00862e54 */
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar2 = realloc(pvVar2,sVar6);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x20;
  lVar4 = param_2[1];
  cVar1 = *(char *)(param_1 + 0x18);
  lVar3 = lVar4 + 1;
  param_2[1] = lVar3;
  if ((cVar1 != '\0') || (*(long *)(param_1 + 0x20) != 0)) {
    uVar5 = lVar4 + 2;
    pvVar2 = (void *)*param_2;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if ((ulong)param_2[2] < uVar5) {
      sVar6 = param_2[2] * 2;
      uVar5 = lVar4 + 0x3e2;
      if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
        sVar6 = uVar5;
      }
      param_2[2] = sVar6;
      pvVar2 = realloc(pvVar2,sVar6);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar5 = lVar3 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x7b;
  }
  plVar7 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar7 + 0x20))(plVar7,param_2);
  if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
  }
                    /* catch() { ... } // from try @ 00862fb8 with catch @ 00862f34 */
  if ((*(char *)(param_1 + 0x18) != '\0') || (*(long *)(param_1 + 0x20) != 0)) {
    lVar3 = param_2[1];
    pvVar2 = (void *)*param_2;
    uVar5 = lVar3 + 1;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    if ((ulong)param_2[2] < uVar5) {
      sVar6 = param_2[2] * 2;
      uVar5 = lVar3 + 0x3e1;
      if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
        sVar6 = uVar5;
      }
      param_2[2] = sVar6;
      pvVar2 = realloc(pvVar2,sVar6);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar3 = param_2[1];
      uVar5 = lVar3 + 1;
    }
    param_2[1] = uVar5;
    *(undefined1 *)((long)pvVar2 + lVar3) = 0x7d;
    if (*(char *)(param_1 + 0x18) != '\0') {
      lVar3 = param_2[1];
      pvVar2 = (void *)*param_2;
                    /* try { // try from 00862fa8 to 00962fb7 has its CatchHandler @ 00862fe4 */
      if ((ulong)param_2[2] < lVar3 + 9U) {
        sVar6 = param_2[2] * 2;
        uVar5 = lVar3 + 0x3e9;
                    /* try { // try from 00862fb8 to 0096300f has its CatchHandler @ 00862f34 */
        if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
          sVar6 = uVar5;
        }
        param_2[2] = sVar6;
        pvVar2 = realloc(pvVar2,sVar6);
        *param_2 = pvVar2;
        if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar3 = param_2[1];
      }
                    /* catch() { ... } // from try @ 00862fa8 with catch @ 00862fe4 */
      builtin_strncpy((char *)((long)pvVar2 + lVar3)," noexcept",9);
      param_2[1] = param_2[1] + 9;
    }
    if (*(long *)(param_1 + 0x20) != 0) {
      lVar3 = param_2[1];
      pvVar2 = (void *)*param_2;
      if ((ulong)param_2[2] < lVar3 + 4U) {
        sVar6 = param_2[2] * 2;
        uVar5 = lVar3 + 0x3e4;
        if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
          sVar6 = uVar5;
        }
        param_2[2] = sVar6;
        pvVar2 = realloc(pvVar2,sVar6);
        *param_2 = pvVar2;
        if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar3 = param_2[1];
      }
      *(undefined4 *)((long)pvVar2 + lVar3) = 0x203e2d20;
      plVar7 = *(long **)(param_1 + 0x20);
      lVar3 = *plVar7;
      param_2[1] = param_2[1] + 4;
      (**(code **)(lVar3 + 0x20))(plVar7,param_2);
      if ((*(ushort *)((long)plVar7 + 9) & 0xc0) != 0x40) {
        (**(code **)(*plVar7 + 0x28))(plVar7,param_2);
      }
    }
  }
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar5 = lVar3 + 1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar3 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar2 = realloc(pvVar2,sVar6);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar5 = lVar3 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x3b;
                    /* catch() { ... } // from try @ 00863160 with catch @ 008630d4 */
  return;
}


/* ELF VA 0x00763100 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00763108 | FUN_00863108 */

void FUN_00863108(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  size_t sVar4;
  long *plVar5;
  
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 10U) {
    sVar4 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3ea;
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      sVar4 = uVar3;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
                    /* try { // try from 00863150 to 0096315f has its CatchHandler @ 0086318c */
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
                    /* try { // try from 00863160 to 009631b7 has its CatchHandler @ 008630d4 */
  builtin_strncpy((char *)((long)pvVar1 + lVar2)," typename ",10);
  plVar5 = *(long **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 00863150 with catch @ 0086318c */
  lVar2 = *plVar5;
  param_2[1] = param_2[1] + 10;
  (**(code **)(lVar2 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar3 = lVar2 + 1;
  if ((ulong)param_2[2] < uVar3) {
    sVar4 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3e1;
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      sVar4 = uVar3;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar3 = lVar2 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x3b;
  return;
}


/* ELF VA 0x00763224 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0076322c | FUN_0086322c */

void FUN_0086322c(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  size_t sVar4;
  long *plVar5;
  
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 10U) {
    sVar4 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3ea;
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      sVar4 = uVar3;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  builtin_strncpy((char *)((long)pvVar1 + lVar2)," requires ",10);
  plVar5 = *(long **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 0086333c with catch @ 008632ac */
  lVar2 = *plVar5;
  param_2[1] = param_2[1] + 10;
  (**(code **)(lVar2 + 0x20))(plVar5,param_2);
  if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar3 = lVar2 + 1;
  if ((ulong)param_2[2] < uVar3) {
    sVar4 = param_2[2] * 2;
    uVar3 = lVar2 + 0x3e1;
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      sVar4 = uVar3;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar3 = lVar2 + 1;
  }
  param_2[1] = uVar3;
                    /* try { // try from 0086332c to 0096333b has its CatchHandler @ 00863368 */
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x3b;
                    /* try { // try from 0086333c to 00963393 has its CatchHandler @ 008632ac */
  return;
}


/* ELF VA 0x00763348 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00763350 | FUN_00863350 */

void FUN_00863350(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  bool bVar10;
  
                    /* catch() { ... } // from try @ 0086332c with catch @ 00863368 */
  lVar4 = param_2[1];
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar4 + 8U) {
    sVar6 = param_2[2] * 2;
    uVar3 = lVar4 + 1000;
    if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
      sVar6 = uVar3;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  *(undefined8 *)((long)pvVar1 + lVar4) = 0x7365726975716572;
  lVar5 = param_2[1];
  lVar7 = *(long *)(param_1 + 0x18);
  lVar4 = lVar5 + 8;
  param_2[1] = lVar4;
  if (lVar7 != 0) {
    uVar3 = lVar5 + 9;
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < uVar3) {
      sVar6 = param_2[2] * 2;
      uVar3 = lVar5 + 0x3e9;
      if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
        sVar6 = uVar3;
      }
      param_2[2] = sVar6;
      pvVar1 = realloc(pvVar1,sVar6);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
      uVar3 = lVar4 + 1;
    }
    param_2[1] = uVar3;
    *(undefined1 *)((long)pvVar1 + lVar4) = 0x20;
    lVar4 = param_2[1];
    pvVar1 = (void *)*param_2;
    uVar3 = lVar4 + 1;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    if ((ulong)param_2[2] < uVar3) {
      sVar6 = param_2[2] * 2;
      uVar3 = lVar4 + 0x3e1;
      if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
        sVar6 = uVar3;
      }
      param_2[2] = sVar6;
      pvVar1 = realloc(pvVar1,sVar6);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
      uVar3 = lVar4 + 1;
    }
    param_2[1] = uVar3;
    *(undefined1 *)((long)pvVar1 + lVar4) = 0x28;
    lVar4 = param_2[1];
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar5 = 0;
      bVar10 = true;
      do {
        while( true ) {
          lVar7 = lVar4;
          if (!bVar10) {
            pvVar1 = (void *)*param_2;
            if ((ulong)param_2[2] < lVar4 + 2U) {
              sVar6 = param_2[2] * 2;
              uVar3 = lVar4 + 0x3e2;
              if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
                sVar6 = uVar3;
              }
              param_2[2] = sVar6;
              pvVar1 = realloc(pvVar1,sVar6);
              *param_2 = pvVar1;
              if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              lVar7 = param_2[1];
            }
            *(undefined2 *)((long)pvVar1 + lVar7) = 0x202c;
            lVar7 = param_2[1] + 2;
            param_2[1] = lVar7;
          }
          FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar5 * 8),param_2,0x12,0);
          lVar2 = param_2[1];
                    /* try { // try from 0086351c to 0096352b has its CatchHandler @ 00863558 */
          if (lVar7 == lVar2) break;
          bVar10 = false;
                    /* try { // try from 0086352c to 00963583 has its CatchHandler @ 00863498 */
          lVar5 = lVar5 + 1;
          lVar4 = lVar2;
          if (lVar5 == *(long *)(param_1 + 0x18)) goto LAB_0086353c;
        }
        param_2[1] = lVar4;
                    /* catch() { ... } // from try @ 0086352c with catch @ 00863498 */
        lVar5 = lVar5 + 1;
      } while (lVar5 != *(long *)(param_1 + 0x18));
    }
LAB_0086353c:
    uVar3 = lVar4 + 1;
    pvVar1 = (void *)*param_2;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
                    /* catch() { ... } // from try @ 0086351c with catch @ 00863558 */
    if ((ulong)param_2[2] < uVar3) {
      sVar6 = param_2[2] * 2;
      uVar3 = lVar4 + 0x3e1;
      if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
        sVar6 = uVar3;
      }
      param_2[2] = sVar6;
      pvVar1 = realloc(pvVar1,sVar6);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
      uVar3 = lVar4 + 1;
    }
    param_2[1] = uVar3;
    *(undefined1 *)((long)pvVar1 + lVar4) = 0x29;
    lVar4 = param_2[1];
  }
  uVar3 = lVar4 + 1;
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < uVar3) {
    sVar6 = param_2[2] * 2;
    uVar3 = lVar4 + 0x3e1;
    if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
      sVar6 = uVar3;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
    uVar3 = lVar4 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar4) = 0x20;
  lVar4 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar3 = lVar4 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  if ((ulong)param_2[2] < uVar3) {
    sVar6 = param_2[2] * 2;
    uVar3 = lVar4 + 0x3e1;
    if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
      sVar6 = uVar3;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
    uVar3 = lVar4 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar4) = 0x7b;
  if (*(long *)(param_1 + 0x28) != 0) {
    puVar9 = *(undefined8 **)(param_1 + 0x20);
    lVar4 = *(long *)(param_1 + 0x28) << 3;
    do {
      plVar8 = (long *)*puVar9;
      (**(code **)(*plVar8 + 0x20))(plVar8,param_2);
      if ((*(ushort *)((long)plVar8 + 9) & 0xc0) != 0x40) {
        (**(code **)(*plVar8 + 0x28))(plVar8,param_2);
      }
      lVar4 = lVar4 + -8;
      puVar9 = puVar9 + 1;
    } while (lVar4 != 0);
  }
  lVar4 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar3 = lVar4 + 1;
  if ((ulong)param_2[2] < uVar3) {
    sVar6 = param_2[2] * 2;
    uVar3 = lVar4 + 0x3e1;
    if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
      sVar6 = uVar3;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
    uVar3 = lVar4 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar4) = 0x20;
  lVar4 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar3 = lVar4 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar3) {
    sVar6 = param_2[2] * 2;
    uVar3 = lVar4 + 0x3e1;
    if (sVar6 < uVar3 || sVar6 - uVar3 == 0) {
      sVar6 = uVar3;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
    uVar3 = lVar4 + 1;
  }
  param_2[1] = uVar3;
  *(undefined1 *)((long)pvVar1 + lVar4) = 0x7d;
  return;
}


/* ELF VA 0x0076376c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00763774 | FUN_00863774 */

void FUN_00863774(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  size_t sVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  char *__src;
  
  plVar8 = *(long **)(param_1 + 0x18);
  (**(code **)(*plVar8 + 0x20))(plVar8);
  if ((*(ushort *)((long)plVar8 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar8 + 0x28))(plVar8,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 2U) {
    sVar4 = param_2[2] * 2;
    uVar6 = lVar2 + 0x3e2;
    if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
      sVar4 = uVar6;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined2 *)((long)pvVar1 + lVar2) = 0x3c2e;
                    /* catch() { ... } // from try @ 008638a0 with catch @ 0086380c */
  plVar8 = *(long **)(param_1 + 0x10);
  lVar2 = *plVar8;
  param_2[1] = param_2[1] + 2;
  (**(code **)(lVar2 + 0x20))(plVar8,param_2);
  if ((*(ushort *)((long)plVar8 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar8 + 0x28))(plVar8,param_2);
  }
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 0xbU) {
    sVar4 = param_2[2] * 2;
    uVar6 = lVar2 + 0x3eb;
    if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
      sVar4 = uVar6;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
                    /* try { // try from 00863890 to 0096389f has its CatchHandler @ 008638cc */
                    /* try { // try from 008638a0 to 009638f7 has its CatchHandler @ 0086380c */
  builtin_strncpy((char *)((long)pvVar1 + lVar2)," at offset ",0xb);
  lVar5 = param_2[1];
  lVar2 = lVar5 + 0xb;
  param_2[1] = lVar2;
  sVar4 = *(size_t *)(param_1 + 0x28);
  if (sVar4 == 0) {
    pvVar1 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar5 + 0xcU) {
      sVar4 = param_2[2] * 2;
      uVar6 = lVar5 + 0x3ec;
      if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
        sVar4 = uVar6;
      }
      param_2[2] = sVar4;
      pvVar1 = realloc(pvVar1,sVar4);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar2 = param_2[1];
    }
    *(undefined1 *)((long)pvVar1 + lVar2) = 0x30;
    sVar4 = 1;
  }
  else {
    __src = *(char **)(param_1 + 0x20);
    uVar6 = param_2[2];
    pvVar1 = (void *)*param_2;
                    /* catch() { ... } // from try @ 00863890 with catch @ 008638cc */
    if (*__src == 'n') {
      if (uVar6 < lVar5 + 0xcU) {
        sVar4 = uVar6 * 2;
        uVar6 = lVar5 + 0x3ec;
        if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
          sVar4 = uVar6;
        }
        param_2[2] = sVar4;
        pvVar1 = realloc(pvVar1,sVar4);
        *param_2 = pvVar1;
        if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar2 = param_2[1];
      }
      *(undefined1 *)((long)pvVar1 + lVar2) = 0x2d;
      lVar5 = param_2[1];
      lVar7 = *(long *)(param_1 + 0x28);
      lVar2 = lVar5 + 1;
      sVar4 = lVar7 - 1;
      param_2[1] = lVar2;
      if (sVar4 == 0) goto LAB_00863a00;
      uVar6 = lVar5 + lVar7;
      lVar5 = *(long *)(param_1 + 0x20);
      pvVar1 = (void *)*param_2;
      if ((ulong)param_2[2] < uVar6) {
        sVar3 = param_2[2] * 2;
        uVar6 = uVar6 + 0x3e0;
        if (sVar3 < uVar6 || sVar3 - uVar6 == 0) {
          sVar3 = uVar6;
        }
        param_2[2] = sVar3;
        pvVar1 = realloc(pvVar1,sVar3);
        *param_2 = pvVar1;
        if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar2 = param_2[1];
      }
      pvVar1 = (void *)((long)pvVar1 + lVar2);
      __src = (char *)(lVar5 + 1);
    }
    else {
      if (uVar6 < lVar2 + sVar4) {
        sVar3 = uVar6 * 2;
        uVar6 = lVar2 + sVar4 + 0x3e0;
        if (sVar3 < uVar6 || sVar3 - uVar6 == 0) {
          sVar3 = uVar6;
        }
        param_2[2] = sVar3;
        pvVar1 = realloc(pvVar1,sVar3);
        *param_2 = pvVar1;
        if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar2 = param_2[1];
      }
      pvVar1 = (void *)((long)pvVar1 + lVar2);
    }
    memcpy(pvVar1,__src,sVar4);
  }
  lVar2 = param_2[1] + sVar4;
  param_2[1] = lVar2;
LAB_00863a00:
  pvVar1 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar6 = lVar2 + 0x3e1;
    if (sVar4 < uVar6 || sVar4 - uVar6 == 0) {
      sVar4 = uVar6;
    }
    param_2[2] = sVar4;
    pvVar1 = realloc(pvVar1,sVar4);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x3e;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x00763a7c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00763a84 | FUN_00863a84 */

void FUN_00863a84(long param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  undefined **local_38;
  undefined1 local_30;
  undefined2 local_2f;
  undefined8 local_28;
  
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
                    /* catch() { ... } // from try @ 00863b48 with catch @ 00863ab0 */
  if ((ulong)param_2[2] < lVar3 + 9U) {
    sVar5 = param_2[2] * 2;
    uVar4 = lVar3 + 0x3e9;
    if (sVar5 < uVar4 || sVar5 - uVar4 == 0) {
      sVar5 = uVar4;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  builtin_strncpy((char *)((long)pvVar2 + lVar3),"sizeof...",9);
  lVar1 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar4 = lVar1 + 10;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  lVar3 = lVar1 + 9;
  param_2[1] = lVar3;
  if ((ulong)param_2[2] < uVar4) {
    sVar5 = param_2[2] * 2;
    uVar4 = lVar1 + 0x3ea;
    if (sVar5 < uVar4 || sVar5 - uVar4 == 0) {
      sVar5 = uVar4;
    }
    param_2[2] = sVar5;
                    /* try { // try from 00863b38 to 00963b47 has its CatchHandler @ 00863b74 */
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
                    /* try { // try from 00863b48 to 00963b9f has its CatchHandler @ 00863ab0 */
    uVar4 = lVar3 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x28;
  local_30 = 0x2a;
  local_28 = *(undefined8 *)(param_1 + 0x10);
  local_2f = 0x540;
                    /* catch() { ... } // from try @ 00863b38 with catch @ 00863b74 */
  local_38 = &PTR_FUN_0087c870;
  FUN_008623a4(&local_38,param_2);
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  uVar4 = lVar3 + 1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar4) {
    sVar5 = param_2[2] * 2;
    uVar4 = lVar3 + 0x3e1;
    if (sVar5 < uVar4 || sVar5 - uVar4 == 0) {
      sVar5 = uVar4;
    }
    param_2[2] = sVar5;
    pvVar2 = realloc(pvVar2,sVar5);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
    uVar4 = lVar3 + 1;
  }
  param_2[1] = uVar4;
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x29;
  return;
}


/* ELF VA 0x00763bfc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00763c04 | FUN_00863c04 */

void FUN_00863c04(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  size_t __size;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    lVar3 = 0;
    bVar5 = true;
    lVar4 = param_2[1];
    do {
      while( true ) {
        lVar2 = lVar4;
        if (!bVar5) {
          __ptr = (void *)*param_2;
          if ((ulong)param_2[2] < lVar4 + 2U) {
            __size = param_2[2] * 2;
            uVar1 = lVar4 + 0x3e2;
            if (__size < uVar1 || __size - uVar1 == 0) {
              __size = uVar1;
            }
            param_2[2] = __size;
            __ptr = realloc(__ptr,__size);
            *param_2 = __ptr;
            if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar2 = param_2[1];
          }
          *(undefined2 *)((long)__ptr + lVar2) = 0x202c;
          lVar2 = param_2[1] + 2;
          param_2[1] = lVar2;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar3 * 8),param_2,0x12,0);
        if (lVar2 == param_2[1]) break;
        bVar5 = false;
        lVar3 = lVar3 + 1;
        lVar4 = param_2[1];
        if (lVar3 == *(long *)(param_1 + 0x18)) {
          return;
        }
      }
      param_2[1] = lVar4;
      lVar3 = lVar3 + 1;
    } while (lVar3 != *(long *)(param_1 + 0x18));
  }
  return;
}


/* ELF VA 0x00763d0c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00763d14 | FUN_00863d14 */

void FUN_00863d14(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 6U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e6;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
                    /* catch() { ... } // from try @ 00863dec with catch @ 00863d60 */
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined2 *)((undefined4 *)((long)__ptr + lVar2) + 1) = 0x2077;
  *(undefined4 *)((long)__ptr + lVar2) = 0x6f726874;
  plVar3 = *(long **)(param_1 + 0x10);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 6;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* try { // try from 00863ddc to 00963deb has its CatchHandler @ 00863e18 */
                    /* WARNING: Could not recover jumptable at 0x00863de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x00763dec | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00763df4 | FUN_00863df4 */

void FUN_00863df4(long *param_1)

{
  char cVar1;
  long lVar2;
  long *__ptr;
  void *__dest;
  size_t __n;
  long *plVar3;
  long *plVar4;
  
  if ((char *)param_1[1] == (char *)*param_1) {
LAB_00863e78:
    FUN_00857ba4();
    return;
  }
                    /* catch() { ... } // from try @ 00863ddc with catch @ 00863e18 */
  cVar1 = *(char *)*param_1;
  if (cVar1 == 'D') {
    lVar2 = FUN_00857a60();
    if (lVar2 == 0) {
      return;
    }
    plVar4 = (long *)param_1[0x26];
    if (plVar4 != (long *)param_1[0x27]) goto LAB_00863f4c;
    plVar3 = (long *)param_1[0x25];
    __n = (long)plVar4 - (long)plVar3;
    if (plVar3 == param_1 + 0x28) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar4 != plVar3) {
        memmove(__dest,plVar3,__n);
      }
LAB_00863f30:
      param_1[0x25] = (long)__dest;
    }
    else {
      __dest = realloc(plVar3,__n * 2);
      param_1[0x25] = (long)__dest;
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  else {
    if (cVar1 != 'T') goto LAB_00863e78;
    lVar2 = FUN_00857690();
    if (lVar2 == 0) {
      return;
    }
    plVar4 = (long *)param_1[0x26];
    if (plVar4 != (long *)param_1[0x27]) goto LAB_00863f4c;
    __ptr = (long *)param_1[0x25];
    plVar3 = param_1 + 0x28;
    __n = (long)plVar4 - (long)__ptr;
    if (__ptr == plVar3) {
      __dest = malloc(__n * 2);
      if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (plVar4 != plVar3) {
        memcpy(__dest,plVar3,__n);
      }
      goto LAB_00863f30;
    }
    __dest = realloc(__ptr,__n * 2);
    param_1[0x25] = (long)__dest;
    if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
                    /* catch() { ... } // from try @ 00863fc4 with catch @ 00863f38 */
  plVar4 = (long *)((long)__dest + __n);
  param_1[0x27] = (long)((long)__dest + ((long)__n >> 2) * 8);
LAB_00863f4c:
  param_1[0x26] = (long)(plVar4 + 1);
  *plVar4 = lVar2;
  return;
}


/* ELF VA 0x00763f78 | FUN_00863f78 */

undefined8 * FUN_00863f78(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  
  puVar1 = (undefined8 *)FUN_00856a98();
  puVar5 = puVar1;
                    /* try { // try from 00863fb4 to 00963fc3 has its CatchHandler @ 00863ff0 */
  if ((((puVar1 != (undefined8 *)0x0) && ((char *)param_1[1] != (char *)*param_1)) &&
      (*(char *)*param_1 == 'I')) &&
     (lVar2 = FUN_0085704c(param_1,0), puVar5 = (undefined8 *)0x0, lVar2 != 0)) {
                    /* try { // try from 00863fc4 to 0096401b has its CatchHandler @ 00863f38 */
    pvVar6 = (void *)param_1[0x266];
    lVar4 = *(long *)((long)pvVar6 + 8);
    puVar3 = pvVar6;
    if (lVar4 - 0xfd0U < 0xfffffffffffff010) {
      puVar3 = malloc(0x1000);
      if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00850ba4();
      }
      lVar4 = 0;
      *puVar3 = pvVar6;
      puVar3[1] = 0;
                    /* catch() { ... } // from try @ 00863fb4 with catch @ 00863ff0 */
      param_1[0x266] = (long)puVar3;
    }
    *(long *)((long)puVar3 + 8) = lVar4 + 0x20;
    puVar5 = (undefined8 *)((long)puVar3 + lVar4 + 0x10);
    *puVar5 = &PTR_FUN_0087d520;
    *(undefined8 **)((long)puVar3 + lVar4 + 0x20) = puVar1;
    *(long *)((long)puVar3 + lVar4 + 0x28) = lVar2;
    *(undefined1 *)((long)puVar3 + lVar4 + 0x18) = 0x2d;
    *(ushort *)((long)puVar3 + lVar4 + 0x19) =
         *(ushort *)((long)puVar3 + lVar4 + 0x19) & 0xf000 | 0x540;
  }
  return puVar5;
}


/* ELF VA 0x00764050 | FUN_00864050 */

undefined8 * FUN_00864050(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar2 != pbVar1) && (0xfffffff5 < *pbVar1 - 0x3a)) {
    puVar3 = (undefined8 *)FUN_00863f78(param_1);
    return puVar3;
  }
  if ((ulong)((long)pbVar2 - (long)pbVar1) < 2) {
LAB_008640ac:
    puVar3 = (undefined8 *)FUN_008643a4(param_1,0);
  }
  else {
    if (*(short *)pbVar1 == 0x6e64) {
      pbVar1 = pbVar1 + 2;
      *param_1 = (long)pbVar1;
      if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
        lVar4 = FUN_00863df4(param_1);
      }
      else {
        lVar4 = FUN_00863f78(param_1);
      }
      if (lVar4 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar3 = pvVar8;
      if (0xfffffffffffff00f < lVar6 - 0xfd0U) {
LAB_008641f0:
        *(long *)((long)puVar3 + 8) = lVar6 + 0x20;
        puVar7 = (undefined8 *)((long)puVar3 + lVar6 + 0x10);
        *puVar7 = &PTR_FUN_0087ce90;
        *(long *)((long)puVar3 + lVar6 + 0x20) = lVar4;
        *(undefined1 *)((long)puVar3 + lVar6 + 0x18) = 0x32;
        *(ushort *)((long)puVar3 + lVar6 + 0x19) =
             *(ushort *)((long)puVar3 + lVar6 + 0x19) & 0xf000 | 0x540;
        return puVar7;
      }
      puVar3 = malloc(0x1000);
      if (puVar3 != (void *)0x0) {
        lVar6 = 0;
        *puVar3 = pvVar8;
        puVar3[1] = 0;
        param_1[0x266] = (long)puVar3;
        goto LAB_008641f0;
      }
      goto LAB_00864280;
    }
    if (*(short *)pbVar1 != 0x6e6f) goto LAB_008640ac;
    *param_1 = (long)(pbVar1 + 2);
    puVar3 = (undefined8 *)FUN_008643a4(param_1,0);
  }
  puVar7 = puVar3;
  if (((puVar3 != (undefined8 *)0x0) && ((char *)param_1[1] != (char *)*param_1)) &&
     (*(char *)*param_1 == 'I')) {
    lVar4 = FUN_0085704c(param_1,0);
    puVar7 = (undefined8 *)0x0;
    if (lVar4 != 0) {
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar6 - 0xfd0U < 0xfffffffffffff010) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_00864280:
                    /* WARNING: Subroutine does not return */
          FUN_00850ba4();
        }
        lVar6 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
      puVar7 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
      *puVar7 = &PTR_FUN_0087d520;
      *(undefined8 **)((long)puVar5 + lVar6 + 0x20) = puVar3;
      *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x2d;
      *(ushort *)((long)puVar5 + lVar6 + 0x19) =
           *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
    }
  }
  return puVar7;
}


/* ELF VA 0x00764284 | FUN_00864284 */

void FUN_00864284(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar3 + 0x20))(plVar3);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  }
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 2U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e2;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined2 *)((long)__ptr + lVar2) = 0x3a3a;
  plVar3 = *(long **)(param_1 + 0x18);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 2;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00864380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x00764388 | FUN_00864388 */

void FUN_00864388(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00864398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
  return;
}


/* ELF VA 0x0076439c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007643a4 | FUN_008643a4 */

undefined8 * FUN_008643a4(long *param_1,undefined1 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  size_t sVar10;
  undefined **ppuVar11;
  long lVar12;
  undefined1 uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  char *__s;
  void *pvVar18;
  
  pbVar2 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  if ((ulong)((long)pbVar3 - (long)pbVar2) < 2) {
LAB_0086451c:
    if (pbVar2 == pbVar3) {
      return (undefined8 *)0x0;
    }
    if (*pbVar2 != 0x76) {
      return (undefined8 *)0x0;
    }
    pbVar1 = pbVar2 + 1;
    *param_1 = (long)pbVar1;
    if (pbVar3 == pbVar1) {
      return (undefined8 *)0x0;
    }
    if (9 < *pbVar1 - 0x30) {
      return (undefined8 *)0x0;
    }
    *param_1 = (long)(pbVar2 + 2);
    lVar12 = FUN_00856a98();
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar18 = (void *)param_1[0x266];
    lVar7 = *(long *)((long)pvVar18 + 8);
    puVar9 = pvVar18;
    if (lVar7 - 0xfd0U < 0xfffffffffffff010) {
      puVar9 = malloc(0x1000);
      if (puVar9 == (void *)0x0) {
LAB_0086474c:
                    /* WARNING: Subroutine does not return */
        FUN_00850ba4();
      }
      lVar7 = 0;
      *puVar9 = pvVar18;
      puVar9[1] = 0;
      param_1[0x266] = (long)puVar9;
    }
    lVar14 = (long)puVar9 + lVar7;
    ppuVar11 = (undefined **)&DAT_0087cf00;
    *(long *)((long)puVar9 + 8) = lVar7 + 0x20;
    uVar13 = 4;
  }
  else {
    bVar4 = *pbVar2;
    uVar15 = 0;
    uVar16 = 0x3d;
    do {
      uVar17 = uVar15 + uVar16 >> 1;
      if (((byte)(&UNK_0087b760)[uVar17 * 0x10] < bVar4) ||
         ((bVar4 == (&UNK_0087b760)[uVar17 * 0x10] &&
          ((byte)(&UNK_0087b761)[uVar17 * 0x10] < pbVar2[1])))) {
        uVar15 = uVar17 + 1;
        uVar17 = uVar16;
      }
      uVar16 = uVar17;
    } while (uVar16 != uVar15);
    lVar12 = uVar15 * 0x10;
    if ((bVar4 == (&UNK_0087b760)[lVar12]) && (pbVar2[1] == (&UNK_0087b761)[lVar12])) {
      bVar4 = (&UNK_0087b762)[lVar12];
      *param_1 = (long)(pbVar2 + 2);
      if (bVar4 == 8) {
        cVar5 = *(char *)((long)param_1 + 0x309);
        lVar12 = param_1[0x61];
        *(undefined1 *)(param_1 + 0x61) = 0;
        *(bool *)((long)param_1 + 0x309) = param_2 != (undefined1 *)0x0 || cVar5 != '\0';
        lVar7 = FUN_00853740();
        if (lVar7 == 0) {
          puVar9 = (undefined8 *)0x0;
        }
        else {
          if (param_2 != (undefined1 *)0x0) {
            *param_2 = 1;
          }
          pvVar18 = (void *)param_1[0x266];
          lVar14 = *(long *)((long)pvVar18 + 8);
          puVar8 = pvVar18;
          if (lVar14 - 0xfd0U < 0xfffffffffffff010) {
            puVar8 = malloc(0x1000);
            if (puVar8 == (void *)0x0) goto LAB_0086474c;
            lVar14 = 0;
            *puVar8 = pvVar18;
            puVar8[1] = 0;
            param_1[0x266] = (long)puVar8;
          }
          *(long *)((long)puVar8 + 8) = lVar14 + 0x20;
          puVar9 = (undefined8 *)((long)puVar8 + lVar14 + 0x10);
          *puVar9 = &DAT_0087cf00;
          *(long *)((long)puVar8 + lVar14 + 0x20) = lVar7;
          *(undefined1 *)((long)puVar8 + lVar14 + 0x18) = 4;
          *(ushort *)((long)puVar8 + lVar14 + 0x19) =
               *(ushort *)((long)puVar8 + lVar14 + 0x19) & 0xf000 | 0x540;
        }
        *(char *)((long)param_1 + 0x309) = cVar5;
        *(char *)(param_1 + 0x61) = (char)lVar12;
        return puVar9;
      }
      if (10 < bVar4) {
        return (undefined8 *)0x0;
      }
      if ((bVar4 == 4) && (((&UNK_0087b763)[lVar12] & 1) == 0)) {
        return (undefined8 *)0x0;
      }
      __s = *(char **)(&UNK_0087b768 + lVar12);
      sVar10 = strlen(__s);
      pvVar18 = (void *)param_1[0x266];
      lVar12 = *(long *)((long)pvVar18 + 8);
      puVar9 = pvVar18;
      if (lVar12 - 0xfd0U < 0xfffffffffffff010) {
        puVar9 = malloc(0x1000);
        if (puVar9 == (void *)0x0) goto LAB_0086474c;
        lVar12 = 0;
        *puVar9 = pvVar18;
        puVar9[1] = 0;
        param_1[0x266] = (long)puVar9;
      }
      *(long *)((long)puVar9 + 8) = lVar12 + 0x20;
      puVar8 = (undefined8 *)((long)puVar9 + lVar12 + 0x10);
      *puVar8 = &PTR_FUN_0087b620;
      uVar6 = *(ushort *)((long)puVar9 + lVar12 + 0x19);
      *(char **)((long)puVar9 + lVar12 + 0x20) = __s;
      *(size_t *)((long)puVar9 + lVar12 + 0x28) = sVar10;
      *(undefined1 *)((long)puVar9 + lVar12 + 0x18) = 8;
      goto LAB_00864654;
    }
    if (*(short *)pbVar2 != 0x696c) goto LAB_0086451c;
    *param_1 = (long)(pbVar2 + 2);
    lVar12 = FUN_00856a98();
    if (lVar12 == 0) {
      return (undefined8 *)0x0;
    }
    pvVar18 = (void *)param_1[0x266];
    lVar7 = *(long *)((long)pvVar18 + 8);
    puVar9 = pvVar18;
    if (lVar7 - 0xfd0U < 0xfffffffffffff010) {
      puVar9 = malloc(0x1000);
      if (puVar9 == (void *)0x0) goto LAB_0086474c;
      lVar7 = 0;
      *puVar9 = pvVar18;
      puVar9[1] = 0;
      param_1[0x266] = (long)puVar9;
    }
    lVar14 = (long)puVar9 + lVar7;
    ppuVar11 = &PTR_FUN_0087cf70;
    *(long *)((long)puVar9 + 8) = lVar7 + 0x20;
    uVar13 = 0x14;
  }
  puVar8 = (undefined8 *)(lVar14 + 0x10);
  *puVar8 = ppuVar11;
  uVar6 = *(ushort *)(lVar14 + 0x19);
  *(undefined1 *)(lVar14 + 0x18) = uVar13;
  *(long *)(lVar14 + 0x20) = lVar12;
LAB_00864654:
  *(ushort *)((long)puVar8 + 9) = uVar6 & 0xf000 | 0x540;
  return puVar8;
}


/* ELF VA 0x0076475c | FUN_0086475c */

void FUN_0086475c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 1U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e1;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined1 *)((long)__ptr + lVar2) = 0x7e;
  lVar2 = **(long **)(param_1 + 0x10);
  param_2[1] = param_2[1] + 1;
                    /* WARNING: Could not recover jumptable at 0x008647e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x20))();
  return;
}


/* ELF VA 0x007647f0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007647f8 | FUN_008647f8 */

void FUN_008647f8(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 9U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e9;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  builtin_strncpy((char *)((long)__ptr + lVar2),"operator ",9);
                    /* catch() { ... } // from try @ 00864900 with catch @ 0086486c */
  plVar3 = *(long **)(param_1 + 0x10);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 9;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008648cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x007648d4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007648dc | FUN_008648dc */

void FUN_008648dc(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  lVar2 = param_2[1];
                    /* try { // try from 008648f0 to 009648ff has its CatchHandler @ 0086492c */
  __ptr = (void *)*param_2;
                    /* try { // try from 00864900 to 00964957 has its CatchHandler @ 0086486c */
  if ((ulong)param_2[2] < lVar2 + 0xbU) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3eb;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* catch() { ... } // from try @ 008648f0 with catch @ 0086492c */
    lVar2 = param_2[1];
  }
  builtin_strncpy((char *)((long)__ptr + lVar2),"operator\"\" ",0xb);
  plVar3 = *(long **)(param_1 + 0x10);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 0xb;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008649b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x007649bc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007649c4 | FUN_008649c4 */

void FUN_008649c4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 2U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e2;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined2 *)((long)__ptr + lVar2) = 0x3a3a;
  plVar3 = *(long **)(param_1 + 0x10);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 2;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00864a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x00764a8c | FUN_00864a8c */

void FUN_00864a8c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00864a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
  return;
}


/* ELF VA 0x00764aa0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00764aa8 | FUN_00864aa8 */

undefined8 * FUN_00864aa8(long *param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  ulong uVar9;
  void *pvVar10;
  
  pbVar6 = (byte *)*param_1;
  pbVar3 = (byte *)param_1[1];
  puVar8 = param_2;
  if (pbVar6 != pbVar3) {
    do {
      if (*pbVar6 != 0x42) {
        return puVar8;
      }
      pbVar7 = pbVar6 + 1;
      *param_1 = (long)pbVar7;
      if ((pbVar3 == pbVar7) || (*pbVar7 - 0x3a < 0xfffffff6)) {
        return (undefined8 *)0x0;
      }
      uVar9 = 0;
      pbVar6 = pbVar6 + 2;
      do {
        pbVar7 = pbVar6;
        *param_1 = (long)pbVar7;
        uVar9 = ((ulong)pbVar7[-1] + uVar9 * 10) - 0x30;
        if (pbVar7 == pbVar3) {
          if (uVar9 != 0) {
            return (undefined8 *)0x0;
          }
          goto LAB_00864bbc;
        }
        pbVar6 = pbVar7 + 1;
      } while (*pbVar7 - 0x30 < 10);
      uVar4 = (long)pbVar3 - (long)pbVar7;
      pbVar3 = pbVar7;
      if (uVar4 < uVar9) {
        return (undefined8 *)0x0;
      }
LAB_00864bbc:
      *param_1 = (long)(pbVar3 + uVar9);
      if (uVar9 == 0) {
        return (undefined8 *)0x0;
      }
      pvVar10 = (void *)param_1[0x266];
      lVar5 = *(long *)((long)pvVar10 + 8);
      puVar2 = pvVar10;
      if (lVar5 - 0xfc0U < 0xfffffffffffff010) {
        puVar2 = malloc(0x1000);
        if (puVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00864c70 with catch @ 00864c24 */
          FUN_00850ba4();
        }
        lVar5 = 0;
        *puVar2 = pvVar10;
        puVar2[1] = 0;
        param_1[0x266] = (long)puVar2;
      }
      *(long *)((long)puVar2 + 8) = lVar5 + 0x30;
      uVar1 = *(ushort *)((long)puVar8 + 9);
      param_2 = (undefined8 *)((long)puVar2 + lVar5 + 0x10);
      *param_2 = &PTR_FUN_0087d130;
      *(byte **)((long)puVar2 + lVar5 + 0x28) = pbVar3;
      *(ulong *)((long)puVar2 + lVar5 + 0x30) = uVar9;
      *(undefined8 **)((long)puVar2 + lVar5 + 0x20) = puVar8;
      *(undefined1 *)((long)puVar2 + lVar5 + 0x18) = 9;
      *(ushort *)((long)puVar2 + lVar5 + 0x19) =
           *(ushort *)((long)puVar2 + lVar5 + 0x19) & 0xf000 | uVar1 & 0xfc0;
      pbVar6 = (byte *)*param_1;
      pbVar3 = (byte *)param_1[1];
      puVar8 = param_2;
    } while (pbVar6 != pbVar3);
  }
  return param_2;
}


/* ELF VA 0x00764c28 | FUN_00864c28 */

void FUN_00864c28(long param_1,undefined8 *param_2)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  size_t __size;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  ulong uVar7;
  char *pcVar8;
  
  lVar4 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar4 + 5U) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar4 + 0x3e5;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
                    /* try { // try from 00864c6c to 00964c6f has its CatchHandler @ 00864d5c */
    param_2[2] = sVar6;
                    /* try { // try from 00864c70 to 00964d73 has its CatchHandler @ 00864c24 */
    pvVar2 = realloc(pvVar2,sVar6);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  *(undefined1 *)((undefined4 *)((long)pvVar2 + lVar4) + 1) = 0x3a;
  *(undefined4 *)((long)pvVar2 + lVar4) = 0x3a647473;
  lVar3 = param_2[1];
  iVar1 = *(int *)(param_1 + 0xc);
  lVar4 = lVar3 + 5;
  param_2[1] = lVar4;
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      pcVar8 = "allocator";
      sVar6 = 9;
      uVar7 = param_2[2];
      uVar5 = lVar3 + 0xe;
      pvVar2 = (void *)*param_2;
      if (uVar5 <= uVar7) goto LAB_00864db0;
    }
    else {
      if (iVar1 != 1) {
        pcVar8 = "basic_string";
        sVar6 = 6;
        goto LAB_00864d54;
      }
      pcVar8 = "basic_string";
      sVar6 = 0xc;
      uVar7 = param_2[2];
      uVar5 = lVar3 + 0x11;
      pvVar2 = (void *)*param_2;
      if (uVar5 <= uVar7) goto LAB_00864db0;
    }
  }
  else {
    if (iVar1 == 3) {
      pcVar8 = "basic_istream";
      sVar6 = 7;
    }
    else if (iVar1 == 4) {
      pcVar8 = "basic_ostream";
      sVar6 = 7;
    }
    else {
      pcVar8 = "basic_iostream";
      sVar6 = 8;
    }
LAB_00864d54:
                    /* catch() { ... } // from try @ 00864c6c with catch @ 00864d5c */
    if (*(int *)pcVar8 != 0x69736162 || (short)*(int *)((long)pcVar8 + 4) != 0x5f63) {
                    /* try { // try from 00864df8 to 00964e07 has its CatchHandler @ 00864e34 */
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x6aa,
                   &DAT_0016f83a);
    }
                    /* catch() { ... } // from try @ 00864e08 with catch @ 00864d74 */
    pcVar8 = (char *)((long)pcVar8 + 6);
    uVar7 = param_2[2];
    uVar5 = lVar4 + sVar6;
    pvVar2 = (void *)*param_2;
    if (uVar5 <= uVar7) goto LAB_00864db0;
  }
  __size = uVar7 * 2;
  uVar5 = uVar5 + 0x3e0;
  if (__size < uVar5 || __size - uVar5 == 0) {
    __size = uVar5;
  }
  param_2[2] = __size;
  pvVar2 = realloc(pvVar2,__size);
  *param_2 = pvVar2;
  if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar4 = param_2[1];
LAB_00864db0:
  memcpy((void *)((long)pvVar2 + lVar4),pcVar8,sVar6);
  param_2[1] = param_2[1] + sVar6;
  return;
}


/* ELF VA 0x00764e08 | FUN_00864e08 */

undefined1  [16] FUN_00864e08(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 < 3) {
    if (iVar1 == 0) {
      auVar5._8_8_ = 9;
      auVar5._0_8_ = "allocator";
      return auVar5;
    }
    if (iVar1 == 1) {
      auVar4._8_8_ = 0xc;
      auVar4._0_8_ = "basic_string";
      return auVar4;
    }
    pcVar3 = "basic_string";
    uVar2 = 6;
  }
  else {
                    /* catch() { ... } // from try @ 00864df8 with catch @ 00864e34 */
    if (iVar1 == 3) {
      pcVar3 = "basic_istream";
      uVar2 = 7;
    }
    else if (iVar1 == 4) {
      pcVar3 = "basic_ostream";
      uVar2 = 7;
    }
    else {
      pcVar3 = "basic_iostream";
      uVar2 = 8;
    }
  }
  if (*(int *)pcVar3 == 0x69736162 && (short)*(int *)((long)pcVar3 + 4) == 0x5f63) {
    auVar6._8_8_ = uVar2;
    auVar6._0_8_ = (char *)((long)pcVar3 + 6);
    return auVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x6aa,
               &DAT_0016f83a);
}


/* ELF VA 0x00764ee4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00764eec | FUN_00864eec */

void FUN_00864eec(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  size_t __size;
  long lVar4;
  long lVar5;
  size_t sVar6;
  undefined1 auVar7 [16];
  
  lVar4 = param_2[1];
  pvVar3 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar4 + 5U) {
    sVar6 = param_2[2] * 2;
    uVar1 = lVar4 + 0x3e5;
    if (sVar6 < uVar1 || sVar6 - uVar1 == 0) {
      sVar6 = uVar1;
    }
    param_2[2] = sVar6;
    pvVar3 = realloc(pvVar3,sVar6);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  *(undefined1 *)((undefined4 *)((long)pvVar3 + lVar4) + 1) = 0x3a;
  *(undefined4 *)((long)pvVar3 + lVar4) = 0x3a647473;
  lVar4 = *param_1;
  param_2[1] = param_2[1] + 5;
  auVar7 = (**(code **)(lVar4 + 0x30))(param_1);
  sVar6 = auVar7._8_8_;
  if (sVar6 != 0) {
    lVar4 = param_2[1];
    pvVar3 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + sVar6) {
      __size = param_2[2] * 2;
      uVar1 = lVar4 + sVar6 + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar3 = realloc(pvVar3,__size);
      *param_2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    memcpy((void *)((long)pvVar3 + lVar4),auVar7._0_8_,sVar6);
    param_2[1] = param_2[1] + sVar6;
  }
  if (1 < *(uint *)((long)param_1 + 0xc)) {
    lVar4 = param_2[1];
    pvVar3 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 0x1dU) {
      sVar6 = param_2[2] * 2;
      uVar1 = lVar4 + 0x3fd;
      if (sVar6 < uVar1 || sVar6 - uVar1 == 0) {
        sVar6 = uVar1;
      }
      param_2[2] = sVar6;
      pvVar3 = realloc(pvVar3,sVar6);
      *param_2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    builtin_strncpy((char *)((long)pvVar3 + lVar4),"<char, std::char_traits<char>",0x1d);
    lVar5 = param_2[1];
    iVar2 = *(int *)((long)param_1 + 0xc);
    lVar4 = lVar5 + 0x1d;
    param_2[1] = lVar4;
    if (iVar2 == 2) {
      pvVar3 = (void *)*param_2;
      if ((ulong)param_2[2] < lVar5 + 0x33U) {
        sVar6 = param_2[2] * 2;
        uVar1 = lVar5 + 0x413;
        if (sVar6 < uVar1 || sVar6 - uVar1 == 0) {
          sVar6 = uVar1;
        }
        param_2[2] = sVar6;
        pvVar3 = realloc(pvVar3,sVar6);
        *param_2 = pvVar3;
        if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        lVar4 = param_2[1];
      }
      builtin_strncpy((char *)((long)pvVar3 + lVar4),", std::allocator<char>",0x16);
      lVar4 = param_2[1] + 0x16;
      param_2[1] = lVar4;
    }
    pvVar3 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 1U) {
      sVar6 = param_2[2] * 2;
      uVar1 = lVar4 + 0x3e1;
      if (sVar6 < uVar1 || sVar6 - uVar1 == 0) {
        sVar6 = uVar1;
      }
      param_2[2] = sVar6;
      pvVar3 = realloc(pvVar3,sVar6);
      *param_2 = pvVar3;
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    *(undefined1 *)((long)pvVar3 + lVar4) = 0x3e;
                    /* catch() { ... } // from try @ 00865144 with catch @ 008650f8 */
    param_2[1] = param_2[1] + 1;
  }
  return;
}


/* ELF VA 0x00765128 | FUN_00865128 */

undefined1  [16] FUN_00865128(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = *(undefined8 *)(&DAT_001ab090 + (long)*(int *)(param_1 + 0xc) * 8);
                    /* try { // try from 00865140 to 00965143 has its CatchHandler @ 00865208 */
                    /* try { // try from 00865144 to 0096521f has its CatchHandler @ 008650f8 */
  auVar1._0_8_ = &DAT_001ab0c0 + *(int *)(&DAT_001ab0c0 + (long)*(int *)(param_1 + 0xc) * 4);
  return auVar1;
}


/* ELF VA 0x00765150 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00765158 | FUN_00865158 */

void FUN_00865158(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t __size;
  size_t sVar4;
  void *__src;
  
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))();
  lVar3 = param_2[1];
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 5U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e5;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
    pvVar2 = realloc(pvVar2,sVar4);
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((undefined4 *)((long)pvVar2 + lVar3) + 1) = 0x3a;
  *(undefined4 *)((long)pvVar2 + lVar3) = 0x6962615b;
  lVar3 = param_2[1] + 5;
  param_2[1] = lVar3;
  sVar4 = *(size_t *)(param_1 + 0x20);
  if (sVar4 != 0) {
    __src = *(void **)(param_1 + 0x18);
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar3 + sVar4) {
      __size = param_2[2] * 2;
      uVar1 = lVar3 + sVar4 + 0x3e0;
                    /* catch() { ... } // from try @ 00865140 with catch @ 00865208 */
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar2 = realloc(pvVar2,__size);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
                    /* catch() { ... } // from try @ 0086526c with catch @ 00865220 */
      lVar3 = param_2[1];
    }
    memcpy((void *)((long)pvVar2 + lVar3),__src,sVar4);
    lVar3 = param_2[1] + sVar4;
    param_2[1] = lVar3;
  }
  pvVar2 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar3 + 1U) {
    sVar4 = param_2[2] * 2;
    uVar1 = lVar3 + 0x3e1;
    if (sVar4 < uVar1 || sVar4 - uVar1 == 0) {
      sVar4 = uVar1;
    }
    param_2[2] = sVar4;
                    /* try { // try from 00865268 to 0096526b has its CatchHandler @ 008652a4 */
    pvVar2 = realloc(pvVar2,sVar4);
                    /* try { // try from 0086526c to 009652bb has its CatchHandler @ 00865220 */
    *param_2 = pvVar2;
    if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00865268 with catch @ 008652a4 */
      abort();
    }
    lVar3 = param_2[1];
  }
  *(undefined1 *)((long)pvVar2 + lVar3) = 0x5d;
  param_2[1] = param_2[1] + 1;
  return;
}


/* ELF VA 0x007652ac | FUN_008652ac */

void FUN_008652ac(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008652bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 00865308 with catch @ 008652bc */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
  return;
}


/* ELF VA 0x007652c0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007652c8 | FUN_008652c8 */

void FUN_008652c8(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  long lVar7;
  bool bVar8;
  
  lVar2 = param_2[1];
  pvVar1 = (void *)*param_2;
  uVar5 = lVar2 + 1;
                    /* try { // try from 00865304 to 00965307 has its CatchHandler @ 00865340 */
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
                    /* try { // try from 00865308 to 00965357 has its CatchHandler @ 008652bc */
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x5b;
                    /* catch() { ... } // from try @ 00865304 with catch @ 00865340 */
  lVar2 = param_2[1];
  if (*(long *)(param_1 + 0x18) != 0) {
    lVar7 = 0;
    bVar8 = true;
                    /* catch() { ... } // from try @ 008653e4 with catch @ 00865358 */
    do {
      while( true ) {
        lVar3 = lVar2;
        if (!bVar8) {
          pvVar1 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar2 + 2U) {
            sVar6 = param_2[2] * 2;
            uVar5 = lVar2 + 0x3e2;
            if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
              sVar6 = uVar5;
            }
            param_2[2] = sVar6;
            pvVar1 = realloc(pvVar1,sVar6);
            *param_2 = pvVar1;
            if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar3 = param_2[1];
          }
          *(undefined2 *)((long)pvVar1 + lVar3) = 0x202c;
          lVar3 = param_2[1] + 2;
          param_2[1] = lVar3;
        }
                    /* try { // try from 008653d4 to 009653e3 has its CatchHandler @ 00865410 */
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar7 * 8),param_2,0x12,0);
        lVar4 = param_2[1];
                    /* try { // try from 008653e4 to 0096543b has its CatchHandler @ 00865358 */
        if (lVar3 == lVar4) break;
        bVar8 = false;
        lVar7 = lVar7 + 1;
        lVar2 = lVar4;
        if (lVar7 == *(long *)(param_1 + 0x18)) goto LAB_00865404;
      }
      param_2[1] = lVar2;
      lVar7 = lVar7 + 1;
    } while (lVar7 != *(long *)(param_1 + 0x18));
  }
LAB_00865404:
  uVar5 = lVar2 + 1;
                    /* catch() { ... } // from try @ 008653d4 with catch @ 00865410 */
  pvVar1 = (void *)*param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
  if ((ulong)param_2[2] < uVar5) {
    sVar6 = param_2[2] * 2;
    uVar5 = lVar2 + 0x3e1;
    if (sVar6 < uVar5 || sVar6 - uVar5 == 0) {
      sVar6 = uVar5;
    }
    param_2[2] = sVar6;
    pvVar1 = realloc(pvVar1,sVar6);
    *param_2 = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
    uVar5 = lVar2 + 1;
  }
  param_2[1] = uVar5;
  *(undefined1 *)((long)pvVar1 + lVar2) = 0x5d;
  return;
}


/* ELF VA 0x00765480 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00765488 | FUN_00865488 */

void FUN_00865488(long param_1,undefined8 *param_2,char param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar4 + 8);
  puVar1 = pvVar4;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar4;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  uVar3 = *param_2;
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087d210;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x31;
  *(bool *)((long)puVar1 + lVar2 + 0x28) = param_3 != '\0';
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined4 *)((long)puVar1 + lVar2 + 0x2c) = param_4;
  return;
}


/* ELF VA 0x00765548 | FUN_00865548 */

void FUN_00865548(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  size_t __size;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    lVar4 = param_2[1];
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + 1U) {
      sVar3 = param_2[2] * 2;
      uVar1 = lVar4 + 0x3e1;
      if (sVar3 < uVar1 || sVar3 - uVar1 == 0) {
        sVar3 = uVar1;
      }
      param_2[2] = sVar3;
      pvVar2 = realloc(pvVar2,sVar3);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    *(undefined1 *)((long)pvVar2 + lVar4) = 0x7e;
    param_2[1] = param_2[1] + 1;
  }
  auVar5 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
  sVar3 = auVar5._8_8_;
  if (sVar3 != 0) {
    lVar4 = param_2[1];
    pvVar2 = (void *)*param_2;
    if ((ulong)param_2[2] < lVar4 + sVar3) {
      __size = param_2[2] * 2;
      uVar1 = lVar4 + sVar3 + 0x3e0;
      if (__size < uVar1 || __size - uVar1 == 0) {
        __size = uVar1;
      }
      param_2[2] = __size;
      pvVar2 = realloc(pvVar2,__size);
      *param_2 = pvVar2;
      if (pvVar2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar4 = param_2[1];
    }
    memcpy((void *)((long)pvVar2 + lVar4),auVar5._0_8_,sVar3);
    param_2[1] = param_2[1] + sVar3;
  }
  return;
}


/* ELF VA 0x0076564c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00765654 | FUN_00865654 */

void FUN_00865654(long param_1,undefined8 *param_2)

{
  void *__ptr;
  long lVar1;
  size_t __size;
  ulong uVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x18);
  (**(code **)(*plVar3 + 0x20))(plVar3);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  }
  lVar1 = param_2[1];
  __ptr = (void *)*param_2;
  uVar2 = lVar1 + 1;
  if ((ulong)param_2[2] < uVar2) {
    __size = param_2[2] * 2;
    uVar2 = lVar1 + 0x3e1;
    if (__size < uVar2 || __size - uVar2 == 0) {
      __size = uVar2;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar1 = param_2[1];
    uVar2 = lVar1 + 1;
  }
  param_2[1] = uVar2;
  *(undefined1 *)((long)__ptr + lVar1) = 0x40;
  plVar3 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar3 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* catch() { ... } // from try @ 008657bc with catch @ 00865730 */
                    /* WARNING: Could not recover jumptable at 0x0086574c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x00765754 | FUN_00865754 */

void FUN_00865754(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00865764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
  return;
}


/* ELF VA 0x00765768 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00765770 | FUN_00865770 */

void FUN_00865770(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar3 + 0x20))(plVar3);
                    /* try { // try from 008657ac to 009657bb has its CatchHandler @ 008657e8 */
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
                    /* try { // try from 008657bc to 00965813 has its CatchHandler @ 00865730 */
    (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  }
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 9U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e9;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
                    /* catch() { ... } // from try @ 008657ac with catch @ 008657e8 */
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  builtin_strncpy((char *)((long)__ptr + lVar2),"::friend ",9);
  plVar3 = *(long **)(param_1 + 0x18);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 9;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00865880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x00765888 | FUN_00865888 */

void FUN_00865888(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00865898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
  return;
}


/* ELF VA 0x0076589c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007658a4 | FUN_008658a4 */

void FUN_008658a4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar3 + 0x20))(plVar3);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  }
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 2U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e2;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined2 *)((long)__ptr + lVar2) = 0x3a3a;
  plVar3 = *(long **)(param_1 + 0x18);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 2;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008659a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x007659a8 | FUN_008659a8 */

void FUN_008659a8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008659b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x30))();
  return;
}


/* ELF VA 0x007659bc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007659c4 | FUN_008659c4 */

byte * FUN_008659c4(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  if (param_1 != param_2) {
    uVar1 = (uint)*param_1;
    pbVar2 = param_1;
    if (uVar1 == 0x5f) {
      if (param_1 + 1 != param_2) {
        uVar1 = (uint)param_1[1];
        if (0xfffffff5 < uVar1 - 0x3a) {
          return param_1 + 2;
        }
        if (uVar1 == 0x5f) {
          for (pbVar2 = param_1 + 2; pbVar2 != param_2; pbVar2 = pbVar2 + 1) {
            if (*pbVar2 - 0x3a < 0xfffffff6) {
              if (*pbVar2 == 0x5f) {
                param_1 = pbVar2 + 1;
              }
              return param_1;
            }
          }
        }
      }
    }
    else {
      while (0xfffffff5 < uVar1 - 0x3a) {
        pbVar2 = pbVar2 + 1;
                    /* catch() { ... } // from try @ 00865acc with catch @ 00865a40 */
        if (pbVar2 == param_2) {
          return param_2;
        }
        uVar1 = (uint)*pbVar2;
      }
    }
  }
  return param_1;
}


/* ELF VA 0x00765a74 | FUN_00865a74 */

undefined8 * FUN_00865a74(long param_1,char *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar3 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar3 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar3 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
                    /* try { // try from 00865abc to 00965acb has its CatchHandler @ 00865af8 */
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
                    /* try { // try from 00865acc to 00965b23 has its CatchHandler @ 00865a40 */
  *(long *)((long)puVar1 + 8) = lVar3 + 0x20;
  sVar2 = strlen(param_2);
  puVar4 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
  *puVar4 = &PTR_FUN_0087b620;
  *(undefined1 *)((long)puVar1 + lVar3 + 0x18) = 8;
                    /* catch() { ... } // from try @ 00865abc with catch @ 00865af8 */
  *(char **)((long)puVar1 + lVar3 + 0x20) = param_2;
  *(size_t *)((long)puVar1 + lVar3 + 0x28) = sVar2;
  *(ushort *)((long)puVar1 + lVar3 + 0x19) =
       *(ushort *)((long)puVar1 + lVar3 + 0x19) & 0xf000 | 0x540;
  return puVar4;
}


/* ELF VA 0x00765b1c | FUN_00865b1c */

void FUN_00865b1c(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  
  pvVar5 = *(void **)(param_1 + 0x1330);
  lVar2 = *(long *)((long)pvVar5 + 8);
  puVar1 = pvVar5;
  if (lVar2 - 0xfd0U < 0xfffffffffffff010) {
    puVar1 = malloc(0x1000);
    if (puVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00850ba4();
    }
    lVar2 = 0;
    *puVar1 = pvVar5;
    puVar1[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar1;
  }
  *(long *)((long)puVar1 + 8) = lVar2 + 0x20;
  *(undefined ***)((long)puVar1 + lVar2 + 0x10) = &PTR_FUN_0087d3d0;
  *(undefined1 *)((long)puVar1 + lVar2 + 0x18) = 0x1a;
  uVar3 = *param_2;
  uVar4 = *param_3;
  *(ushort *)((long)puVar1 + lVar2 + 0x19) =
       *(ushort *)((long)puVar1 + lVar2 + 0x19) & 0xf000 | 0x540;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x20) = uVar3;
  *(undefined8 *)((long)puVar1 + lVar2 + 0x28) = uVar4;
  return;
}


/* ELF VA 0x00765bc4 | FUN_00865bc4 */

void FUN_00865bc4(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  size_t __size;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar3 + 0x20))(plVar3);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  }
  lVar2 = param_2[1];
  __ptr = (void *)*param_2;
  if ((ulong)param_2[2] < lVar2 + 2U) {
    __size = param_2[2] * 2;
    uVar1 = lVar2 + 0x3e2;
    if (__size < uVar1 || __size - uVar1 == 0) {
      __size = uVar1;
    }
    param_2[2] = __size;
    __ptr = realloc(__ptr,__size);
    *param_2 = __ptr;
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = param_2[1];
  }
  *(undefined2 *)((long)__ptr + lVar2) = 0x3a3a;
  plVar3 = *(long **)(param_1 + 0x18);
  lVar2 = *plVar3;
  param_2[1] = param_2[1] + 2;
  (**(code **)(lVar2 + 0x20))(plVar3,param_2);
  if ((*(ushort *)((long)plVar3 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00865cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
  return;
}


/* ELF VA 0x00765cc8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00765cd0 | FUN_00865cd0 */

ulong FUN_00865cd0(long param_1,long param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_2 + 0x1c) == -1) {
    lVar4 = *(long *)(param_1 + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_2 + 0x1c) = (int)lVar4;
    if (lVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = (ulong)*(uint *)(param_2 + 0x18);
    if (*(ulong *)(param_1 + 0x18) <= uVar3) {
      return 0;
    }
  }
  puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x10) + uVar3 * 8);
  bVar1 = *(byte *)((long)puVar2 + 9);
  if ((bVar1 & 0xc0) != 0x80) {
    return (ulong)(bVar1 < 0x40);
  }
                    /* WARNING: Could not recover jumptable at 0x00865d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)*puVar2)();
  return uVar3;
}


/* ELF VA 0x00765d3c | FUN_00865d3c */

ulong FUN_00865d3c(long param_1,long param_2)

{
  byte bVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_2 + 0x1c) == -1) {
    lVar4 = *(long *)(param_1 + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_2 + 0x1c) = (int)lVar4;
    if (lVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = (ulong)*(uint *)(param_2 + 0x18);
    if (*(ulong *)(param_1 + 0x18) <= uVar3) {
      return 0;
    }
  }
  plVar2 = *(long **)(*(long *)(param_1 + 0x10) + uVar3 * 8);
  bVar1 = *(byte *)((long)plVar2 + 10);
  if ((bVar1 & 3) != 2) {
    return (ulong)((bVar1 & 3) == 0);
  }
                    /* WARNING: Could not recover jumptable at 0x00865d7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar2 + 8))();
  return uVar3;
}


/* ELF VA 0x00765da8 | FUN_00865da8 */

ulong FUN_00865da8(long param_1,long param_2)

{
  ushort uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(int *)(param_2 + 0x1c) == -1) {
    lVar4 = *(long *)(param_1 + 0x18);
    uVar3 = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_2 + 0x1c) = (int)lVar4;
    if (lVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar3 = (ulong)*(uint *)(param_2 + 0x18);
    if (*(ulong *)(param_1 + 0x18) <= uVar3) {
      return 0;
    }
  }
  plVar2 = *(long **)(*(long *)(param_1 + 0x10) + uVar3 * 8);
  uVar1 = *(ushort *)((long)plVar2 + 9) >> 10 & 3;
  if (uVar1 != 2) {
    return (ulong)(uVar1 == 0);
  }
                    /* WARNING: Could not recover jumptable at 0x00865de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar2 + 0x10))();
  return uVar3;
}


/* ELF VA 0x00765e14 | FUN_00865e14 */

void FUN_00865e14(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (*(int *)(param_2 + 0x1c) == -1) {
    lVar2 = *(long *)(param_1 + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_2 + 0x1c) = (int)lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  else {
    uVar1 = (ulong)*(uint *)(param_2 + 0x18);
    if (*(ulong *)(param_1 + 0x18) <= uVar1) {
      return;
    }
  }
                    /* catch() { ... } // from try @ 00865e80 with catch @ 00865e34 */
                    /* WARNING: Could not recover jumptable at 0x00865e44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 0x10) + uVar1 * 8) + 0x18))();
  return;
}


/* ELF VA 0x00765e60 | FUN_00865e60 */

void FUN_00865e60(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (*(int *)(param_2 + 0x1c) == -1) {
    lVar2 = *(long *)(param_1 + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_2 + 0x1c) = (int)lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  else {
    uVar1 = (ulong)*(uint *)(param_2 + 0x18);
                    /* try { // try from 00865e7c to 00965e7f has its CatchHandler @ 00865eb8 */
    if (*(ulong *)(param_1 + 0x18) <= uVar1) {
      return;
    }
  }
                    /* try { // try from 00865e80 to 00965ecf has its CatchHandler @ 00865e34 */
                    /* WARNING: Could not recover jumptable at 0x00865e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 0x10) + uVar1 * 8) + 0x20))();
  return;
}


/* ELF VA 0x00765eac | FUN_00865eac */

void FUN_00865eac(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  
                    /* catch() { ... } // from try @ 00865e7c with catch @ 00865eb8 */
  if (*(int *)(param_2 + 0x1c) == -1) {
    lVar2 = *(long *)(param_1 + 0x18);
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_2 + 0x1c) = (int)lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  else {
    uVar1 = (ulong)*(uint *)(param_2 + 0x18);
    if (*(ulong *)(param_1 + 0x18) <= uVar1) {
      return;
    }
  }
                    /* catch() { ... } // from try @ 00865f5c with catch @ 00865ed0 */
                    /* WARNING: Could not recover jumptable at 0x00865edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 0x10) + uVar1 * 8) + 0x28))();
  return;
}


/* ELF VA 0x00765ef8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00765f00 | FUN_00865f00 */

void FUN_00865f00(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  bool bVar9;
  
  lVar4 = param_2[1];
  pvVar3 = (void *)*param_2;
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = 0;
  if ((ulong)param_2[2] < lVar4 + 1U) {
    sVar7 = param_2[2] * 2;
    uVar1 = lVar4 + 0x3e1;
                    /* try { // try from 00865f4c to 00965f5b has its CatchHandler @ 00865f88 */
    if (sVar7 < uVar1 || sVar7 - uVar1 == 0) {
      sVar7 = uVar1;
    }
    param_2[2] = sVar7;
    pvVar3 = realloc(pvVar3,sVar7);
    *param_2 = pvVar3;
                    /* try { // try from 00865f5c to 00965fb3 has its CatchHandler @ 00865ed0 */
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x3c;
  lVar8 = *(long *)(param_1 + 0x18);
  lVar4 = param_2[1] + 1;
  param_2[1] = lVar4;
  if (lVar8 != 0) {
    lVar8 = 0;
    bVar9 = true;
                    /* catch() { ... } // from try @ 00865f4c with catch @ 00865f88 */
    do {
      while( true ) {
        lVar5 = lVar4;
        if (!bVar9) {
          pvVar3 = (void *)*param_2;
          if ((ulong)param_2[2] < lVar4 + 2U) {
            sVar7 = param_2[2] * 2;
            uVar1 = lVar4 + 0x3e2;
            if (sVar7 < uVar1 || sVar7 - uVar1 == 0) {
              sVar7 = uVar1;
            }
            param_2[2] = sVar7;
            pvVar3 = realloc(pvVar3,sVar7);
            *param_2 = pvVar3;
            if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar5 = param_2[1];
          }
          *(undefined2 *)((long)pvVar3 + lVar5) = 0x202c;
          lVar5 = param_2[1] + 2;
          param_2[1] = lVar5;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar8 * 8),param_2,0x12,0);
        lVar6 = param_2[1];
        if (lVar5 == lVar6) break;
        bVar9 = false;
        lVar8 = lVar8 + 1;
        lVar4 = lVar6;
        if (lVar8 == *(long *)(param_1 + 0x18)) goto LAB_00866038;
      }
      param_2[1] = lVar4;
      lVar8 = lVar8 + 1;
    } while (lVar8 != *(long *)(param_1 + 0x18));
  }
LAB_00866038:
  pvVar3 = (void *)*param_2;
  if ((ulong)param_2[2] < lVar4 + 1U) {
    sVar7 = param_2[2] * 2;
    uVar1 = lVar4 + 0x3e1;
    if (sVar7 < uVar1 || sVar7 - uVar1 == 0) {
      sVar7 = uVar1;
    }
    param_2[2] = sVar7;
    pvVar3 = realloc(pvVar3,sVar7);
    *param_2 = pvVar3;
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = param_2[1];
  }
  *(undefined1 *)((long)pvVar3 + lVar4) = 0x3e;
  param_2[1] = param_2[1] + 1;
  *(undefined4 *)(param_2 + 4) = uVar2;
  return;
}


/* ELF VA 0x007660c0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007660c8 | FUN_008660c8 */

void FUN_008660c8(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x10);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if ((*(ushort *)((long)plVar1 + 9) & 0xc0) != 0x40) {
    (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
  }
  plVar1 = *(long **)(param_1 + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1,param_2);
  if ((*(ushort *)((long)plVar1 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* catch() { ... } // from try @ 008661fc with catch @ 00866170 */
                    /* WARNING: Could not recover jumptable at 0x00866178. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
  return;
}


/* ELF VA 0x0076617c | FUN_0086617c */

void FUN_0086617c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0086618c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x30))();
  return;
}


/* ELF VA 0x00766190 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00766198 | FUN_00866198 */

void FUN_00866198(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  size_t __size;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    lVar3 = 0;
    bVar5 = true;
    lVar4 = param_2[1];
    do {
      while( true ) {
                    /* try { // try from 008661ec to 009661fb has its CatchHandler @ 00866228 */
        lVar2 = lVar4;
        if (!bVar5) {
                    /* try { // try from 008661fc to 00966253 has its CatchHandler @ 00866170 */
          __ptr = (void *)*param_2;
          if ((ulong)param_2[2] < lVar4 + 2U) {
            __size = param_2[2] * 2;
            uVar1 = lVar4 + 0x3e2;
            if (__size < uVar1 || __size - uVar1 == 0) {
              __size = uVar1;
            }
            param_2[2] = __size;
            __ptr = realloc(__ptr,__size);
            *param_2 = __ptr;
            if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* catch() { ... } // from try @ 008661ec with catch @ 00866228 */
            lVar2 = param_2[1];
          }
          *(undefined2 *)((long)__ptr + lVar2) = 0x202c;
          lVar2 = param_2[1] + 2;
          param_2[1] = lVar2;
        }
        FUN_0085d24c(*(undefined8 *)(*(long *)(param_1 + 0x10) + lVar3 * 8),param_2,0x12,0);
        if (lVar2 == param_2[1]) break;
        bVar5 = false;
        lVar3 = lVar3 + 1;
        lVar4 = param_2[1];
        if (lVar3 == *(long *)(param_1 + 0x18)) {
          return;
        }
      }
      param_2[1] = lVar4;
      lVar3 = lVar3 + 1;
    } while (lVar3 != *(long *)(param_1 + 0x18));
  }
  return;
}


/* ELF VA 0x007662a0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x007662a8 | FUN_008662a8 */

void FUN_008662a8(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x18);
  (**(code **)(*plVar1 + 0x20))(plVar1);
  if ((*(ushort *)((long)plVar1 + 9) & 0xc0) == 0x40) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0086630c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,param_2);
  return;
}

