/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0042c4f0 | FUN_0052c4f0 */

void FUN_0052c4f0(ulong *param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  size_t __n;
  byte *pbVar7;
  long lVar8;
  ulong *puVar9;
  byte *__src;
  long lVar10;
  char *__src_00;
  void *__dest;
  ulong *puVar11;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  FUN_00828ec4(&DAT_0096b9f4);
  FUN_00525920();
  puVar9 = (ulong *)(param_2 + 0x30);
  uVar6 = *(ulong *)(param_2 + 0x38);
  lVar8 = *(long *)(param_2 + 0x40);
  if ((*(byte *)puVar9 & 1) == 0) {
    lVar8 = param_2 + 0x31;
    uVar6 = (ulong)(*(byte *)puVar9 >> 1);
  }
  FUN_00525a60(&local_70,lVar8,uVar6);
  if ((*(byte *)puVar9 & 1) != 0) {
    free(*(void **)(param_2 + 0x40));
  }
  puVar11 = (ulong *)(param_2 + 0x48);
  bVar2 = *(byte *)puVar11;
  *(ulong *)(param_2 + 0x38) = uStack_68;
  *puVar9 = local_70;
  *(void **)(param_2 + 0x40) = local_60;
  uVar6 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar6 = *(ulong *)(param_2 + 0x50);
  }
  if (uVar6 != 0) {
    lVar8 = -uVar6;
    __src = (byte *)(param_2 + 0x49);
    pbVar7 = (byte *)(param_2 + 0x49);
    if ((bVar2 & 1) != 0) {
      __src = *(byte **)(param_2 + 0x58);
      pbVar7 = *(byte **)(param_2 + 0x58);
    }
    do {
      if (0x20 < *__src || (1L << ((ulong)*__src & 0x3f) & 0x100002600U) == 0) {
        lVar10 = 0;
        goto LAB_0052c7f0;
      }
      bVar4 = lVar8 != -1;
      lVar8 = lVar8 + 1;
      __src = __src + 1;
    } while (bVar4);
  }
  goto LAB_0052c5dc;
  while (bVar4 = lVar8 + 1 != lVar10, lVar10 = lVar10 + -1, bVar4) {
LAB_0052c7f0:
    if (0x20 < pbVar7[lVar10 + (uVar6 - 1)] ||
        (1L << ((ulong)pbVar7[lVar10 + (uVar6 - 1)] & 0x3f) & 0x100002600U) == 0) {
      uVar6 = lVar10 - lVar8;
      if (0xffffffffffffffef < uVar6) {
        if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_70);
        }
        goto LAB_0052cc90;
      }
      if (uVar6 < 0x17) {
        __dest = (void *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)uVar6 << 1));
      }
      else {
        uVar1 = (uVar6 | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(uVar1);
        local_70 = uVar1 | 1;
        uStack_68 = uVar6;
        local_60 = __dest;
      }
      memmove(__dest,__src,uVar6);
      *(undefined1 *)((long)__dest + uVar6) = 0;
      bVar2 = *(byte *)puVar11;
      goto joined_r0x0052c8c0;
    }
  }
LAB_0052c5dc:
  local_70 = (ulong)local_70._1_7_ << 8;
  *(undefined1 *)((ulong)&local_70 | 1) = 0;
  bVar2 = *(byte *)puVar11;
joined_r0x0052c8c0:
  if ((bVar2 & 1) != 0) {
    free(*(void **)(param_2 + 0x58));
  }
  lVar8 = *(long *)(param_2 + 0x68);
  lVar10 = *(long *)(param_2 + 0x70);
  *(ulong *)(param_2 + 0x50) = uStack_68;
  *puVar11 = local_70;
  *(void **)(param_2 + 0x58) = local_60;
  while (lVar10 != lVar8) {
    lVar10 = lVar10 + -0xa0;
    FUN_0039175c(lVar10);
  }
  *(long *)(param_2 + 0x70) = lVar8;
  FUN_0052ae50(param_1,param_2,0);
  bVar2 = (byte)*param_1;
  uVar6 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar6 = param_1[1];
  }
  if (uVar6 == 0) {
    if ((bVar2 & 1) != 0) {
      free((void *)param_1[2]);
    }
    if (((DAT_0096ae84 & 1) == 0) || (uVar6 = FUN_006424dc(), (uVar6 & 1) == 0)) {
      if (((DAT_0096b7d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096b7d0), iVar5 != 0)) {
        FUN_00547140();
        if (DAT_0096bd33 != '\0') {
          DAT_0096bce8 = DAT_0096bce8 ^ 0x29255fff9fd50b51;
          DAT_0096bcf0 = DAT_0096bcf0 ^ 0x29255fff9fd50b51;
          DAT_0096bd30 = DAT_0096bd30 ^ 0x51;
          DAT_0096bcf8 = DAT_0096bcf8 ^ 0x29255fff9fd50b51;
          DAT_0096bd00 = DAT_0096bd00 ^ 0x29255fff9fd50b51;
          DAT_0096bd33 = '\0';
          DAT_0096bd08 = DAT_0096bd08 ^ 0x29255fff9fd50b51;
          DAT_0096bd10 = DAT_0096bd10 ^ 0x29255fff9fd50b51;
          DAT_0096bd31 = DAT_0096bd31 ^ 0xb;
          DAT_0096bd18 = DAT_0096bd18 ^ 0x29255fff9fd50b51;
          DAT_0096bd20 = DAT_0096bd20 ^ 0x29255fff9fd50b51;
          DAT_0096bd28 = DAT_0096bd28 ^ 0x29255fff9fd50b51;
          DAT_0096bd32 = DAT_0096bd32 ^ 0xd5;
        }
        DAT_0096b7c8 = (char *)&DAT_0096bce8;
        FUN_00850a04(&DAT_0096b7d0);
      }
      __src_00 = DAT_0096b7c8;
      __n = strlen(DAT_0096b7c8);
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(param_1);
        }
        goto LAB_0052cc90;
      }
      if (0x16 < __n) {
        uVar6 = (__n | 0xf) + 1;
        pbVar7 = (byte *)FUN_0086ab34(uVar6);
        goto LAB_0052c774;
      }
LAB_0052c754:
      pbVar7 = (byte *)((long)param_1 + 1);
      *(byte *)param_1 = (byte)((int)__n << 1);
      if (__n != 0) goto LAB_0052c784;
    }
    else {
      if (((DAT_0096c458 == '\0') && (DAT_0096c808 == '\0')) && (DAT_0096c668 == 0)) {
        if (((DAT_0093c570 != '\0') && (DAT_00943f0c == '\0')) &&
           ((iVar5 = FUN_0032ef08(), iVar5 == 0xe && (DAT_0096ae80 != '\x01')))) {
          DAT_0096aed0 = DAT_009768b0;
          DAT_0096aed4 = DAT_009768a8;
          FUN_0052cc94(&DAT_0096c3d8,param_2);
          param_1[1] = 0;
          param_1[2] = 0;
          DAT_0096ae81 = 1;
          DAT_0096ea84 = 0;
          *param_1 = 0;
          goto LAB_0052c798;
        }
                    /* try { // try from 0052cb10 to 0062cb1f has its CatchHandler @ 0052cb44 */
        if (((DAT_0096b800 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096b800), iVar5 != 0)) {
          FUN_005477b0();
                    /* try { // try from 0052cb20 to 0062cb6f has its CatchHandler @ 0052ca90 */
          if (DAT_0096c124 != '\0') {
                    /* catch() { ... } // from try @ 0052cb10 with catch @ 0052cb44 */
            DAT_0096c0c8 = DAT_0096c0c8 ^ 0x4fc103679b1301fb;
            DAT_0096c0d0 = DAT_0096c0d0 ^ 0x4fc103679b1301fb;
            DAT_0096c0d8 = DAT_0096c0d8 ^ 0x4fc103679b1301fb;
            DAT_0096c0e0 = DAT_0096c0e0 ^ 0x4fc103679b1301fb;
            DAT_0096c120 = DAT_0096c120 ^ 0xfb;
            DAT_0096c0f0 = DAT_0096c0f0 ^ 0x4fc103679b1301fb;
            DAT_0096c121 = DAT_0096c121 ^ 1;
            DAT_0096c0e8 = DAT_0096c0e8 ^ 0x4fc103679b1301fb;
            DAT_0096c0f8 = DAT_0096c0f8 ^ 0x4fc103679b1301fb;
            DAT_0096c100 = DAT_0096c100 ^ 0x4fc103679b1301fb;
            DAT_0096c122 = DAT_0096c122 ^ 0x13;
            DAT_0096c108 = DAT_0096c108 ^ 0x4fc103679b1301fb;
            DAT_0096c110 = DAT_0096c110 ^ 0x4fc103679b1301fb;
            DAT_0096c124 = '\0';
            DAT_0096c123 = DAT_0096c123 ^ 0x9b;
            DAT_0096c118 = DAT_0096c118 ^ 0x4fc103679b1301fb;
          }
          DAT_0096b7f8 = (char *)&DAT_0096c0c8;
          FUN_00850a04(&DAT_0096b800);
        }
        __src_00 = DAT_0096b7f8;
        __n = strlen(DAT_0096b7f8);
        if (0xffffffffffffffef < __n) {
          if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(param_1);
          }
          goto LAB_0052cc90;
        }
                    /* catch() { ... } // from try @ 0052c798 with catch @ 0052c700 */
        if (__n < 0x17) goto LAB_0052c754;
        uVar6 = (__n | 0xf) + 1;
        pbVar7 = (byte *)FUN_0086ab34(uVar6);
      }
      else {
        if (((DAT_0096b7e8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096b7e8), iVar5 != 0)) {
          FUN_005474a8();
          if (DAT_0096bbaf != '\0') {
            DAT_0096bbaf = '\0';
            DAT_0096bba8 = DAT_0096bba8 ^ 0xd1;
            DAT_0096bb70 = DAT_0096bb70 ^ 0x51f57db51f156fd1;
            DAT_0096bb78 = DAT_0096bb78 ^ 0x51f57db51f156fd1;
            DAT_0096bba9 = DAT_0096bba9 ^ 0x6f;
            DAT_0096bbaa = DAT_0096bbaa ^ 0x15;
            DAT_0096bb80 = DAT_0096bb80 ^ 0x51f57db51f156fd1;
            DAT_0096bb88 = DAT_0096bb88 ^ 0x51f57db51f156fd1;
            DAT_0096bbab = DAT_0096bbab ^ 0x1f;
                    /* catch() { ... } // from try @ 0052cb20 with catch @ 0052ca90 */
            DAT_0096bbac = DAT_0096bbac ^ 0xb5;
            DAT_0096bb90 = DAT_0096bb90 ^ 0x51f57db51f156fd1;
            DAT_0096bb98 = DAT_0096bb98 ^ 0x51f57db51f156fd1;
            DAT_0096bba0 = DAT_0096bba0 ^ 0x51f57db51f156fd1;
            DAT_0096bbad = DAT_0096bbad ^ 0x7d;
            DAT_0096bbae = DAT_0096bbae ^ 0xf5;
          }
          DAT_0096b7e0 = (char *)&DAT_0096bb70;
          FUN_00850a04(&DAT_0096b7e8);
        }
        __src_00 = DAT_0096b7e0;
        __n = strlen(DAT_0096b7e0);
        if (0xffffffffffffffef < __n) {
          if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(param_1);
          }
          goto LAB_0052cc90;
        }
        if (__n < 0x17) goto LAB_0052c754;
        uVar6 = (__n | 0xf) + 1;
        pbVar7 = (byte *)FUN_0086ab34(uVar6);
      }
LAB_0052c774:
      param_1[1] = __n;
      param_1[2] = (ulong)pbVar7;
      *param_1 = uVar6 | 1;
LAB_0052c784:
                    /* try { // try from 0052c788 to 0062c797 has its CatchHandler @ 0052c7bc */
      memmove(pbVar7,__src_00,__n);
    }
    pbVar7[__n] = 0;
  }
LAB_0052c798:
                    /* try { // try from 0052c798 to 0062c7e7 has its CatchHandler @ 0052c700 */
  FUN_00828ef0(&DAT_0096b9f4);
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0052c788 with catch @ 0052c7bc */
    return;
  }
LAB_0052cc90:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0042cc94 | FUN_0052cc94 */

long FUN_0052cc94(long param_1,long param_2)

{
  if (*(char *)(param_1 + 0x80) != '\0') {
    FUN_00826250(param_1,param_2);
    FUN_00826250(param_1 + 0x18,param_2 + 0x18);
    FUN_00826250(param_1 + 0x30,param_2 + 0x30);
    FUN_00826250(param_1 + 0x48,param_2 + 0x48);
    *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
    if (param_1 != param_2) {
                    /* try { // try from 0052ccf0 to 0062ccff has its CatchHandler @ 0052cd24 */
                    /* try { // try from 0052cd00 to 0062cd4f has its CatchHandler @ 0052cc68 */
      FUN_005445e0(param_1 + 0x68,*(long *)(param_2 + 0x68),*(long *)(param_2 + 0x70),
                   (*(long *)(param_2 + 0x70) - *(long *)(param_2 + 0x68) >> 5) *
                   -0x3333333333333333);
    }
    return param_1;
  }
                    /* catch() { ... } // from try @ 0052ccf0 with catch @ 0052cd24 */
  FUN_0052a024(param_1,param_2);
  *(undefined1 *)(param_1 + 0x80) = 1;
  return param_1;
}


/* ELF VA 0x0042cd48 | FUN_0052cd48 */

void FUN_0052cd48(ulong *param_1)

{
  char *__src;
  int iVar1;
  ulong uVar2;
  size_t __n;
  void *__dest;
  
  FUN_00828ec4(&DAT_0096b9f4);
  if (((((DAT_0093c570 != '\0') && (DAT_00943f0c == '\0')) && (iVar1 = FUN_0032ef08(), iVar1 == 0xe)
       ) && (((DAT_0096ae80 & 1) == 0 && ((DAT_0096ae84 & 1) != 0)))) &&
     (uVar2 = FUN_006424dc(), (uVar2 & 1) != 0)) {
    DAT_0096aed0 = DAT_009768b0;
    DAT_0096aed4 = DAT_009768a8;
    if (DAT_0096c668 == 2) {
      DAT_0096c668 = 1;
    }
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    DAT_0096ea84 = 0;
    goto LAB_0052ce88;
  }
  if (((DAT_0096b818 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b818), iVar1 != 0)) {
    FUN_00547bb0();
    if (DAT_0096c184 != '\0') {
      DAT_0096c128 = DAT_0096c128 ^ 0xfd4b73796175078f;
      DAT_0096c130 = DAT_0096c130 ^ 0xfd4b73796175078f;
      DAT_0096c138 = DAT_0096c138 ^ 0xfd4b73796175078f;
      DAT_0096c140 = DAT_0096c140 ^ 0xfd4b73796175078f;
      DAT_0096c180 = DAT_0096c180 ^ 0x8f;
      DAT_0096c150 = DAT_0096c150 ^ 0xfd4b73796175078f;
      DAT_0096c181 = DAT_0096c181 ^ 7;
      DAT_0096c148 = DAT_0096c148 ^ 0xfd4b73796175078f;
                    /* catch() { ... } // from try @ 0052cfb8 with catch @ 0052cf28 */
      DAT_0096c158 = DAT_0096c158 ^ 0xfd4b73796175078f;
      DAT_0096c160 = DAT_0096c160 ^ 0xfd4b73796175078f;
      DAT_0096c182 = DAT_0096c182 ^ 0x75;
      DAT_0096c168 = DAT_0096c168 ^ 0xfd4b73796175078f;
      DAT_0096c170 = DAT_0096c170 ^ 0xfd4b73796175078f;
      DAT_0096c184 = '\0';
      DAT_0096c183 = DAT_0096c183 ^ 0x61;
      DAT_0096c178 = DAT_0096c178 ^ 0xfd4b73796175078f;
    }
    DAT_0096b810 = (char *)&DAT_0096c128;
    FUN_00850a04(&DAT_0096b818);
  }
  __src = DAT_0096b810;
  __n = strlen(DAT_0096b810);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n != 0) goto LAB_0052ce74;
  }
  else {
    uVar2 = (__n | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar2);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
LAB_0052ce74:
    memmove(__dest,__src,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
LAB_0052ce88:
  FUN_00828ef0(&DAT_0096b9f4);
  return;
}


/* ELF VA 0x0042cfdc | FUN_0052cfdc */

/* WARNING: Type propagation algorithm not settling */

void FUN_0052cfdc(undefined8 param_1)

{
  FUN_00828ec4(&DAT_0096b9f4);
  DAT_0096c668 = 0;
  if (DAT_0096c758 != '\0') {
    if ((DAT_0096c740 & 1) != 0) {
      free(DAT_0096c750);
    }
    if ((DAT_0096c728 & 1) != 0) {
      free(DAT_0096c738);
    }
    if ((DAT_0096c710 & 1) != 0) {
      free(DAT_0096c720);
    }
    if ((DAT_0096c6f8 & 1) != 0) {
      free(DAT_0096c708);
    }
    DAT_0096c758 = '\0';
  }
  FUN_0052a024(param_1,&DAT_0096c670);
  FUN_00828ef0(&DAT_0096b9f4);
  return;
}


/* ELF VA 0x0042d0e0 | FUN_0052d0e0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0052d0e0(void)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong local_a8;
  undefined8 local_a0;
  void *pvStack_98;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  ulong uStack_78;
  undefined8 uStack_70;
  void *local_68;
  undefined1 local_60;
  void *local_58;
  void *local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_0096b9f4);
  if (DAT_0096c458 != '\0') {
    FUN_00391690(&DAT_0096c3d8);
    DAT_0096c458 = '\0';
  }
  DAT_0096c808 = 0;
  if (DAT_0096c840 != '\0') {
    if ((DAT_0096c820 & 1) != 0) {
      free(DAT_0096c830);
    }
    DAT_0096c840 = '\0';
  }
  DAT_0096c668 = 0;
  if (DAT_0096c758 != '\0') {
    if ((DAT_0096c740 & 1) != 0) {
      free(DAT_0096c750);
    }
    if ((DAT_0096c728 & 1) != 0) {
      free(DAT_0096c738);
    }
    if ((DAT_0096c710 & 1) != 0) {
      free(DAT_0096c720);
    }
    if ((DAT_0096c6f8 & 1) != 0) {
      free(DAT_0096c708);
    }
    DAT_0096c758 = '\0';
  }
  local_60 = 1;
  local_50 = (void *)0x0;
  uStack_48 = 0;
  local_58 = (void *)0x0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  local_b0 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  local_68 = (void *)0x0;
  uStack_70 = 0;
  FUN_0052d304(&DAT_0096c670,&local_c0);
  pvVar3 = local_58;
  pvVar2 = local_50;
  if (local_58 != (void *)0x0) {
    while (pvVar2 != pvVar3) {
      FUN_0039175c((void *)((long)pvVar2 + -0xa0));
      pvVar2 = (void *)((long)pvVar2 + -0xa0);
    }
    local_50 = pvVar3;
    free(local_58);
  }
                    /* try { // try from 0052d228 to 0062d27f has its CatchHandler @ 0052d194 */
  if ((uStack_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(pvStack_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
                    /* catch() { ... } // from try @ 0052d218 with catch @ 0052d254 */
  FUN_00828ef0(&DAT_0096b9f4);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0042d304 | FUN_0052d304 */

byte * FUN_0052d304(byte *param_1,undefined8 *param_2)

{
  void *__ptr;
  void *pvVar1;
  byte *pbVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)param_1 = uVar4;
  *(undefined2 *)param_2 = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar5 = param_2[4];
  uVar4 = param_2[3];
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  *(undefined2 *)(param_2 + 3) = 0;
  if ((param_1[0x30] & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  uVar5 = param_2[7];
  uVar4 = param_2[6];
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  *(undefined2 *)(param_2 + 6) = 0;
  if ((param_1[0x48] & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  uVar5 = param_2[10];
  uVar4 = param_2[9];
  *(undefined8 *)(param_1 + 0x58) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  *(undefined2 *)(param_2 + 9) = 0;
  pbVar2 = param_1 + 0x68;
  pvVar3 = *(void **)pbVar2;
  param_1[0x60] = *(byte *)(param_2 + 0xc);
  if (pvVar3 != (void *)0x0) {
    pvVar1 = *(void **)(param_1 + 0x70);
    __ptr = pvVar3;
    if (pvVar1 != pvVar3) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xa0);
        FUN_0039175c(pvVar1);
      } while (pvVar1 != pvVar3);
      __ptr = *(void **)pbVar2;
    }
    *(void **)(param_1 + 0x70) = pvVar3;
    free(__ptr);
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    param_1[0x74] = 0;
    param_1[0x75] = 0;
    param_1[0x76] = 0;
    param_1[0x77] = 0;
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    param_1[0x7c] = 0;
    param_1[0x7d] = 0;
    param_1[0x7e] = 0;
    param_1[0x7f] = 0;
  }
  uVar4 = param_2[0xd];
  *(undefined8 *)(param_1 + 0x70) = param_2[0xe];
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  *(undefined8 *)(param_1 + 0x78) = param_2[0xf];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  return param_1;
}


/* ELF VA 0x0042d440 | FUN_0052d440 */

void FUN_0052d440(void)

{
  long lVar1;
  int iVar2;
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
  uStack_68 = 0xf9fbf8c0e632ea93;
  local_70 = 0xfab1bacef17cefc8;
  uStack_58 = 0xc19cd0e1aa6eee8b;
  uStack_60 = 0xf2b3badfea69a595;
  uStack_48 = 0xe442ec88;
  local_50 = 0xf7b4fccbaa4fc2bd;
  uStack_3c = 0x8573e494f1fbe6c1;
  uStack_44 = 0xf6bae1da;
  uStack_40 = 0xea74ff86;
  if (((DAT_0096af60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096af60), iVar2 != 0)) {
    FUN_0052d528(&DAT_0096bb30,&local_70);
    __cxa_atexit(FUN_0052d718,&DAT_0096bb30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096af60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0042d528 | FUN_0052d528 */

void FUN_0052d528(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3c] = 1;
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
                    /* try { // try from 0052d5ac to 0062d5bb has its CatchHandler @ 0052d5e8 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0052d5bc to 0062d613 has its CatchHandler @ 0052d528 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0052d5ac with catch @ 0052d5e8 */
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
  return;
}


/* ELF VA 0x0042d718 | FUN_0052d718 */

void FUN_0052d718(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0042d730 | FUN_0052d730 */

void FUN_0052d730(long *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  
  puVar2 = (undefined8 *)*param_1;
  __ptr = (void *)*puVar2;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)puVar2[1];
  if (pvVar3 == __ptr) {
    puVar2[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
      if ((*(byte *)((long)pvVar3 + -0x30) & 1) == 0) goto LAB_0052d798;
LAB_0052d7bc:
      free(*(void **)((long)pvVar3 + -0x20));
      if ((*(byte *)((long)pvVar3 + -0x48) & 1) != 0) goto LAB_0052d7cc;
LAB_0052d7a0:
      bVar1 = *(byte *)((long)pvVar3 + -0x60);
    }
    else {
      free(*(void **)((long)pvVar3 + -8));
      if ((*(byte *)((long)pvVar3 + -0x30) & 1) != 0) goto LAB_0052d7bc;
LAB_0052d798:
      if ((*(byte *)((long)pvVar3 + -0x48) & 1) == 0) goto LAB_0052d7a0;
LAB_0052d7cc:
      free(*(void **)((long)pvVar3 + -0x38));
      bVar1 = *(byte *)((long)pvVar3 + -0x60);
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)((long)pvVar3 + -0x50));
    }
    pvVar3 = (void *)((long)pvVar3 + -0x68);
    if (pvVar3 == __ptr) {
      pvVar3 = *(void **)*param_1;
      puVar2[1] = __ptr;
      free(pvVar3);
      return;
    }
  } while( true );
}


/* ELF VA 0x0042d81c | FUN_0052d81c */

void FUN_0052d81c(long *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong *__src;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  void *pvVar6;
  undefined1 uStack_439;
  undefined8 local_438;
  undefined8 local_430;
  size_t local_428;
  void *pvStack_420;
  undefined8 local_418;
  size_t local_410;
  void *pvStack_408;
  undefined8 local_400;
  size_t local_3f8;
  void *pvStack_3f0;
  undefined2 local_3e8;
  undefined8 local_3d0;
  size_t local_3c8;
  void *pvStack_3c0;
  undefined2 local_3b8;
  undefined1 local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  size_t local_388;
  void *pvStack_380;
  undefined8 local_378;
  size_t local_370;
  void *pvStack_368;
  undefined8 local_360;
  size_t local_358;
  void *pvStack_350;
  undefined2 local_348;
  undefined8 local_330;
  size_t local_328;
  void *pvStack_320;
  undefined2 local_318;
  undefined1 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  size_t local_2e8;
  void *pvStack_2e0;
  undefined8 local_2d8;
  size_t local_2d0;
  void *pvStack_2c8;
  undefined8 local_2c0;
  size_t local_2b8;
  void *pvStack_2b0;
  undefined2 local_2a8;
  undefined8 local_290;
  size_t local_288;
  void *pvStack_280;
  undefined2 local_278;
  undefined1 local_260;
  undefined8 local_258;
  undefined8 local_250;
  size_t local_248;
  void *pvStack_240;
  undefined8 local_238;
  size_t local_230;
  void *local_228;
  undefined8 local_220;
  size_t local_218;
  void *local_210;
  undefined8 local_208;
  size_t local_200;
  void *local_1f8;
  undefined2 local_1f0;
  undefined2 local_1d8;
  undefined1 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  size_t local_1a8;
  void *local_1a0;
  undefined8 local_198;
  size_t local_190;
  void *local_188;
  undefined8 local_180;
  size_t local_178;
  void *local_170;
  undefined2 local_168;
  undefined2 local_150;
  undefined2 local_138;
  undefined1 local_120;
  undefined8 local_118;
  undefined8 local_110;
  size_t local_108;
  void *local_100;
  undefined8 local_f8;
  size_t local_f0;
  void *local_e8;
  undefined8 local_e0;
  size_t local_d8;
  void *local_d0;
  undefined2 local_c8;
  undefined2 local_b0;
  undefined2 local_98;
  undefined1 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (((DAT_0096a0e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a0e0), iVar3 != 0)) {
    FUN_0052f45c(&local_438);
    DAT_0096a0d8 = (char *)FUN_0052f4f8();
                    /* try { // try from 0052e6c4 to 0062e6d3 has its CatchHandler @ 0052e6f8 */
    FUN_00850a04(&DAT_0096a0e0);
                    /* try { // try from 0052e6d4 to 0062e723 has its CatchHandler @ 0052e644 */
  }
  pcVar5 = DAT_0096a0d8;
  sVar4 = strlen(DAT_0096a0d8);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
                    /* catch() { ... } // from try @ 0052d91c with catch @ 0052d88c */
    pvVar6 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar4 << 1);
    if (sVar4 != 0) goto LAB_0052d8b8;
  }
  else {
    pvVar6 = (void *)FUN_0086ab34((sVar4 | 0xf) + 1);
    param_1[1] = sVar4;
    param_1[2] = (long)pvVar6;
    *param_1 = (sVar4 | 0xf) + 2;
LAB_0052d8b8:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
                    /* catch() { ... } // from try @ 0052e6c4 with catch @ 0052e6f8 */
  if (((DAT_0096a108 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a108), iVar3 != 0)) {
    pcVar5 = (char *)FUN_0052f54c(&local_438);
    FUN_0052f750();
    DAT_0096a100 = pcVar5;
    FUN_00850a04(&DAT_0096a108);
  }
  pcVar5 = DAT_0096a100;
  sVar4 = strlen(DAT_0096a100);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1 + 3);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)param_1 + 0x19);
    *(char *)(param_1 + 3) = (char)((int)sVar4 << 1);
                    /* try { // try from 0052d90c to 0062d91b has its CatchHandler @ 0052d940 */
    if (sVar4 != 0) goto LAB_0052d934;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
                    /* try { // try from 0052d91c to 0062d96b has its CatchHandler @ 0052d88c */
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    param_1[4] = sVar4;
    param_1[5] = (long)pvVar6;
    param_1[3] = uVar1 | 1;
LAB_0052d934:
                    /* catch() { ... } // from try @ 0052d90c with catch @ 0052d940 */
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a148 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a148), iVar3 != 0)) {
    FUN_0052f77c(&local_438);
    DAT_0096a140 = (char *)FUN_0052f80c();
    FUN_00850a04(&DAT_0096a148);
  }
  pcVar5 = DAT_0096a140;
  sVar4 = strlen(DAT_0096a140);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1 + 6);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)param_1 + 0x31);
    *(char *)(param_1 + 6) = (char)((int)sVar4 << 1);
    if (sVar4 != 0) goto LAB_0052d9b0;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    param_1[7] = sVar4;
    param_1[8] = (long)pvVar6;
    param_1[6] = uVar1 | 1;
LAB_0052d9b0:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a168 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a168), iVar3 != 0)) {
    FUN_0052f858(&local_438);
    DAT_0096a160 = (char *)FUN_0052f8f0();
    FUN_00850a04(&DAT_0096a168);
  }
  pcVar5 = DAT_0096a160;
  sVar4 = strlen(DAT_0096a160);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1 + 9);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)param_1 + 0x49);
    *(char *)(param_1 + 9) = (char)((int)sVar4 << 1);
    if (sVar4 != 0) goto LAB_0052da2c;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    param_1[10] = sVar4;
    param_1[0xb] = (long)pvVar6;
    param_1[9] = uVar1 | 1;
LAB_0052da2c:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  local_438 = 0x1ffffffff;
  if (((DAT_0096a190 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a190), iVar3 != 0)) {
    pcVar5 = (char *)FUN_0052f948(&uStack_439);
    FUN_0052fb48();
    DAT_0096a188 = pcVar5;
    FUN_00850a04(&DAT_0096a190);
  }
  pcVar5 = DAT_0096a188;
  sVar4 = strlen(DAT_0096a188);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_430);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_430 + 1);
    local_430 = CONCAT71(local_430._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052dacc;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_430 = uVar1 | 1;
    local_428 = sVar4;
    pvStack_420 = pvVar6;
LAB_0052dacc:
                    /* catch() { ... } // from try @ 0052db68 with catch @ 0052dad4 */
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a1c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a1c8), iVar3 != 0)) {
    FUN_0052fbbc(&uStack_439);
    DAT_0096a1c0 = (char *)FUN_002f69a4();
    FUN_00850a04(&DAT_0096a1c8);
  }
  pcVar5 = DAT_0096a1c0;
  sVar4 = strlen(DAT_0096a1c0);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_418);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_418 + 1);
    local_418 = CONCAT71(local_418._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052db4c;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_418 = uVar1 | 1;
    local_410 = sVar4;
    pvStack_408 = pvVar6;
LAB_0052db4c:
                    /* try { // try from 0052db58 to 0062db67 has its CatchHandler @ 0052db8c */
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
                    /* try { // try from 0052db68 to 0062dbb7 has its CatchHandler @ 0052dad4 */
  if (((DAT_0096a1f0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a1f0), iVar3 != 0)) {
    FUN_0052fc44(&uStack_439);
    DAT_0096a1e8 = (char *)FUN_0052fce0();
    FUN_00850a04(&DAT_0096a1f0);
  }
  pcVar5 = DAT_0096a1e8;
  sVar4 = strlen(DAT_0096a1e8);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 0052e938 with catch @ 0052e8a8 */
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_400);
    }
    goto LAB_0052f360;
  }
                    /* catch() { ... } // from try @ 0052db58 with catch @ 0052db8c */
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_400 + 1);
    local_400 = CONCAT71(local_400._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052dbcc;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
                    /* catch() { ... } // from try @ 0052dc50 with catch @ 0052dbb8 */
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_400 = uVar1 | 1;
    local_3f8 = sVar4;
    pvStack_3f0 = pvVar6;
LAB_0052dbcc:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_3e8 = 0;
  if (((DAT_0096a218 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a218), iVar3 != 0)) {
    FUN_0052fd40(&uStack_439);
    DAT_0096a210 = (char *)FUN_002f6c44();
    FUN_00850a04(&DAT_0096a218);
  }
  pcVar5 = DAT_0096a210;
  sVar4 = strlen(DAT_0096a210);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_3d0);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_3d0 + 1);
    local_3d0 = CONCAT71(local_3d0._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052dc50;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
                    /* try { // try from 0052dc40 to 0062dc4f has its CatchHandler @ 0052dc74 */
    local_3d0 = uVar1 | 1;
    local_3c8 = sVar4;
    pvStack_3c0 = pvVar6;
LAB_0052dc50:
                    /* try { // try from 0052dc50 to 0062dc9f has its CatchHandler @ 0052dbb8 */
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_3b8 = 0;
                    /* catch() { ... } // from try @ 0052dc40 with catch @ 0052dc74 */
  local_3a0 = 0;
  local_398 = 0x1ffffffff;
  if (((DAT_0096a240 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a240), iVar3 != 0)) {
    FUN_0052fdd0(&uStack_439);
    DAT_0096a238 = (char *)FUN_0052fe60();
                    /* try { // try from 0052e928 to 0062e937 has its CatchHandler @ 0052e95c */
    FUN_00850a04(&DAT_0096a240);
  }
  pcVar5 = DAT_0096a238;
  sVar4 = strlen(DAT_0096a238);
  if (0xffffffffffffffef < sVar4) {
                    /* try { // try from 0052e938 to 0062e987 has its CatchHandler @ 0052e8a8 */
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_390);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_390 + 1);
    local_390 = CONCAT71(local_390._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052dce8;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_390 = uVar1 | 1;
    local_388 = sVar4;
    pvStack_380 = pvVar6;
LAB_0052dce8:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a268 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a268), iVar3 != 0)) {
                    /* catch() { ... } // from try @ 0052e928 with catch @ 0052e95c */
    FUN_0052fea8(&uStack_439);
    DAT_0096a260 = (char *)FUN_002f6df8();
    FUN_00850a04(&DAT_0096a268);
  }
  pcVar5 = DAT_0096a260;
  sVar4 = strlen(DAT_0096a260);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_378);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_378 + 1);
    local_378 = CONCAT71(local_378._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052dd68;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_378 = uVar1 | 1;
    local_370 = sVar4;
    pvStack_368 = pvVar6;
LAB_0052dd68:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a290 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a290), iVar3 != 0)) {
    FUN_0052ff30(&uStack_439);
    DAT_0096a288 = (char *)FUN_0052ffcc();
    FUN_00850a04(&DAT_0096a290);
  }
  pcVar5 = DAT_0096a288;
  sVar4 = strlen(DAT_0096a288);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_360);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_360 + 1);
    local_360 = CONCAT71(local_360._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052dde8;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_360 = uVar1 | 1;
    local_358 = sVar4;
    pvStack_350 = pvVar6;
LAB_0052dde8:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_348 = 0;
  if (((DAT_0096a2b8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a2b8), iVar3 != 0)) {
    FUN_00530030(&uStack_439);
    DAT_0096a2b0 = (char *)FUN_002f6d14();
    FUN_00850a04(&DAT_0096a2b8);
  }
  pcVar5 = DAT_0096a2b0;
  sVar4 = strlen(DAT_0096a2b0);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_330);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_330 + 1);
    local_330 = CONCAT71(local_330._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052de6c;
  }
  else {
                    /* catch() { ... } // from try @ 0052dee0 with catch @ 0052de50 */
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_330 = uVar1 | 1;
    local_328 = sVar4;
    pvStack_320 = pvVar6;
LAB_0052de6c:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_318 = 0;
  local_300 = 0;
  local_2f8 = 0x1ffffffff;
  if (((DAT_0096a2e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a2e0), iVar3 != 0)) {
    pcVar5 = (char *)FUN_005300c4(&uStack_439);
    FUN_00530324();
    DAT_0096a2d8 = pcVar5;
    FUN_00850a04(&DAT_0096a2e0);
  }
  pcVar5 = DAT_0096a2d8;
  sVar4 = strlen(DAT_0096a2d8);
  if (0xffffffffffffffef < sVar4) {
                    /* catch() { ... } // from try @ 0052eaf4 with catch @ 0052ea64 */
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_2f0);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
                    /* try { // try from 0052ded0 to 0062dedf has its CatchHandler @ 0052df04 */
    pvVar6 = (void *)((long)&local_2f0 + 1);
    local_2f0 = CONCAT71(local_2f0._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052df00;
  }
  else {
                    /* try { // try from 0052dee0 to 0062df2f has its CatchHandler @ 0052de50 */
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_2f0 = uVar1 | 1;
    local_2e8 = sVar4;
    pvStack_2e0 = pvVar6;
LAB_0052df00:
                    /* catch() { ... } // from try @ 0052ded0 with catch @ 0052df04 */
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a328 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a328), iVar3 != 0)) {
    FUN_00530384(&uStack_439);
    DAT_0096a320 = (char *)FUN_00530418();
    FUN_00850a04(&DAT_0096a328);
  }
  pcVar5 = DAT_0096a320;
  sVar4 = strlen(DAT_0096a320);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_2d8);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_2d8 + 1);
    local_2d8 = CONCAT71(local_2d8._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052df80;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_2d8 = uVar1 | 1;
    local_2d0 = sVar4;
    pvStack_2c8 = pvVar6;
LAB_0052df80:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a350 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a350), iVar3 != 0)) {
    FUN_00530480(&uStack_439);
    DAT_0096a348 = (char *)FUN_00530418();
                    /* try { // try from 0052eae4 to 0062eaf3 has its CatchHandler @ 0052eb18 */
    FUN_00850a04(&DAT_0096a350);
  }
  pcVar5 = DAT_0096a348;
  sVar4 = strlen(DAT_0096a348);
  if (0xffffffffffffffef < sVar4) {
                    /* try { // try from 0052eaf4 to 0062eb43 has its CatchHandler @ 0052ea64 */
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_2c0);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_2c0 + 1);
    local_2c0 = CONCAT71(local_2c0._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e000;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_2c0 = uVar1 | 1;
    local_2b8 = sVar4;
    pvStack_2b0 = pvVar6;
LAB_0052e000:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_2a8 = 0;
                    /* catch() { ... } // from try @ 0052eae4 with catch @ 0052eb18 */
  if (((DAT_0096a378 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a378), iVar3 != 0)) {
    pcVar5 = (char *)FUN_00530514(&uStack_439);
    FUN_005306c8();
    DAT_0096a370 = pcVar5;
    FUN_00850a04(&DAT_0096a378);
  }
  pcVar5 = DAT_0096a370;
  sVar4 = strlen(DAT_0096a370);
  if (0xffffffffffffffef < sVar4) {
                    /* catch() { ... } // from try @ 0052ebd4 with catch @ 0052eb44 */
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_290);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
                    /* catch() { ... } // from try @ 0052e0dc with catch @ 0052e04c */
    pvVar6 = (void *)((long)&local_290 + 1);
    local_290 = CONCAT71(local_290._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e084;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_290 = uVar1 | 1;
    local_288 = sVar4;
    pvStack_280 = pvVar6;
LAB_0052e084:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_278 = 0;
  local_260 = 0;
  local_258 = 0x100000000;
  if (((DAT_0096a3a8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a3a8), iVar3 != 0)) {
    pcVar5 = (char *)FUN_0053071c(&uStack_439);
    FUN_00530920();
    DAT_0096a3a0 = pcVar5;
    FUN_00850a04(&DAT_0096a3a8);
  }
  pcVar5 = DAT_0096a3a0;
                    /* try { // try from 0052e0cc to 0062e0db has its CatchHandler @ 0052e100 */
  sVar4 = strlen(DAT_0096a3a0);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_250);
    }
    goto LAB_0052f360;
  }
                    /* try { // try from 0052e0dc to 0062e12b has its CatchHandler @ 0052e04c */
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_250 + 1);
    local_250 = CONCAT71(local_250._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e120;
  }
  else {
                    /* catch() { ... } // from try @ 0052e0cc with catch @ 0052e100 */
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_250 = uVar1 | 1;
    local_248 = sVar4;
    pvStack_240 = pvVar6;
LAB_0052e120:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a3e8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a3e8), iVar3 != 0)) {
    FUN_0053094c(&uStack_439);
                    /* try { // try from 0052ebc4 to 0062ebd3 has its CatchHandler @ 0052ebf8 */
    DAT_0096a3e0 = (char *)FUN_00389518();
                    /* try { // try from 0052ebd4 to 0062ec23 has its CatchHandler @ 0052eb44 */
    FUN_00850a04(&DAT_0096a3e8);
  }
  pcVar5 = DAT_0096a3e0;
  sVar4 = strlen(DAT_0096a3e0);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_238);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_238 + 1);
    local_238 = CONCAT71(local_238._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e1a4;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_238 = uVar1 | 1;
    local_230 = sVar4;
    local_228 = pvVar6;
LAB_0052e1a4:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
                    /* catch() { ... } // from try @ 0052ebc4 with catch @ 0052ebf8 */
  if (((DAT_0096a410 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a410), iVar3 != 0)) {
    FUN_005309e0(&uStack_439);
    DAT_0096a408 = (char *)FUN_00530a7c();
    FUN_00850a04(&DAT_0096a410);
  }
  pcVar5 = DAT_0096a408;
  sVar4 = strlen(DAT_0096a408);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_220);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_220 + 1);
    local_220 = CONCAT71(local_220._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e228;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
                    /* catch() { ... } // from try @ 0052e29c with catch @ 0052e20c */
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_220 = uVar1 | 1;
    local_218 = sVar4;
    local_210 = pvVar6;
LAB_0052e228:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a438 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a438), iVar3 != 0)) {
    DAT_0096a430 = (ulong *)FUN_00530ae0(&uStack_439);
    if (*(char *)((long)DAT_0096a430 + 0x43) != '\0') {
      *(char *)((long)DAT_0096a430 + 0x43) = '\0';
      *(byte *)((long)DAT_0096a430 + 0x42) = *(byte *)((long)DAT_0096a430 + 0x42) ^ 0x79;
      DAT_0096a430[1] = DAT_0096a430[1] ^ 0xa31121ed077965d7;
      *DAT_0096a430 = *DAT_0096a430 ^ 0xa31121ed077965d7;
      DAT_0096a430[3] = DAT_0096a430[3] ^ 0xa31121ed077965d7;
      DAT_0096a430[2] = DAT_0096a430[2] ^ 0xa31121ed077965d7;
      DAT_0096a430[5] = DAT_0096a430[5] ^ 0xa31121ed077965d7;
      DAT_0096a430[4] = DAT_0096a430[4] ^ 0xa31121ed077965d7;
      DAT_0096a430[7] = DAT_0096a430[7] ^ 0xa31121ed077965d7;
      DAT_0096a430[6] = DAT_0096a430[6] ^ 0xa31121ed077965d7;
      *(byte *)(DAT_0096a430 + 8) = (byte)DAT_0096a430[8] ^ 0xd7;
      *(byte *)((long)DAT_0096a430 + 0x41) = *(byte *)((long)DAT_0096a430 + 0x41) ^ 0x65;
    }
    FUN_00850a04(&DAT_0096a438);
  }
  __src = DAT_0096a430;
  sVar4 = strlen((char *)DAT_0096a430);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_208);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_208 + 1);
    local_208 = CONCAT71(local_208._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e2ac;
  }
  else {
                    /* try { // try from 0052e28c to 0062e29b has its CatchHandler @ 0052e2c0 */
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_208 = uVar1 | 1;
                    /* try { // try from 0052e29c to 0062e2eb has its CatchHandler @ 0052e20c */
    local_200 = sVar4;
    local_1f8 = pvVar6;
LAB_0052e2ac:
    memmove(pvVar6,__src,sVar4);
  }
                    /* catch() { ... } // from try @ 0052e28c with catch @ 0052e2c0 */
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_1f0 = 0;
  local_1d8 = 0;
  local_1c0 = 1;
  local_1b8 = 0xffffffff;
  if (((DAT_0096a498 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a498), iVar3 != 0)) {
    pcVar5 = (char *)FUN_00530e1c(&uStack_439);
    FUN_0053107c();
    DAT_0096a490 = pcVar5;
                    /* catch() { ... } // from try @ 0052edac with catch @ 0052ed1c */
    FUN_00850a04(&DAT_0096a498);
  }
  pcVar5 = DAT_0096a490;
  sVar4 = strlen(DAT_0096a490);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_1b0);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_1b0 + 1);
    local_1b0 = CONCAT71(local_1b0._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e350;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_1b0 = uVar1 | 1;
    local_1a8 = sVar4;
    local_1a0 = pvVar6;
LAB_0052e350:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a4e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a4e0), iVar3 != 0)) {
    FUN_005310dc(&uStack_439);
    DAT_0096a4d8 = (char *)FUN_00531170();
    FUN_00850a04(&DAT_0096a4e0);
  }
  pcVar5 = DAT_0096a4d8;
  sVar4 = strlen(DAT_0096a4d8);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_198);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_198 + 1);
    local_198 = CONCAT71(local_198._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e3d4;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_198 = uVar1 | 1;
    local_190 = sVar4;
    local_188 = pvVar6;
LAB_0052e3d4:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
                    /* try { // try from 0052ed9c to 0062edab has its CatchHandler @ 0052edd0 */
  if (((DAT_0096a508 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a508), iVar3 != 0)) {
    FUN_005311d4(&uStack_439);
                    /* try { // try from 0052edac to 0062edfb has its CatchHandler @ 0052ed1c */
    DAT_0096a500 = (char *)FUN_00531170();
    FUN_00850a04(&DAT_0096a508);
  }
  pcVar5 = DAT_0096a500;
  sVar4 = strlen(DAT_0096a500);
  if (0xffffffffffffffef < sVar4) {
                    /* catch() { ... } // from try @ 0052ed9c with catch @ 0052edd0 */
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_180);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_180 + 1);
    local_180 = CONCAT71(local_180._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e458;
  }
  else {
                    /* catch() { ... } // from try @ 0052e4c8 with catch @ 0052e438 */
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_180 = uVar1 | 1;
    local_178 = sVar4;
    local_170 = pvVar6;
LAB_0052e458:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_168 = 0;
  local_150 = 0;
  local_138 = 0;
  local_120 = 0;
  local_118 = 0xffffffff;
  if (((DAT_0096a530 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a530), iVar3 != 0)) {
    FUN_00531268(&uStack_439);
    DAT_0096a528 = (char *)FUN_0030f6cc();
    FUN_00850a04(&DAT_0096a530);
  }
  pcVar5 = DAT_0096a528;
  sVar4 = strlen(DAT_0096a528);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_110);
    }
    goto LAB_0052f360;
  }
                    /* try { // try from 0052e4b8 to 0062e4c7 has its CatchHandler @ 0052e4ec */
  if (sVar4 < 0x17) {
                    /* try { // try from 0052e4c8 to 0062e517 has its CatchHandler @ 0052e438 */
    pvVar6 = (void *)((long)&local_110 + 1);
    local_110 = CONCAT71(local_110._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e4fc;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_110 = uVar1 | 1;
                    /* catch() { ... } // from try @ 0052e4b8 with catch @ 0052e4ec */
    local_108 = sVar4;
    local_100 = pvVar6;
LAB_0052e4fc:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a558 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a558), iVar3 != 0)) {
    FUN_005312f8(&uStack_439);
    DAT_0096a550 = (char *)FUN_00531380();
    FUN_00850a04(&DAT_0096a558);
  }
  pcVar5 = DAT_0096a550;
  sVar4 = strlen(DAT_0096a550);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_f8);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_f8 + 1);
    local_f8 = CONCAT71(local_f8._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e580;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_f8 = uVar1 | 1;
    local_f0 = sVar4;
    local_e8 = pvVar6;
LAB_0052e580:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  if (((DAT_0096a580 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a580), iVar3 != 0)) {
    FUN_00531400(&uStack_439);
    DAT_0096a578 = (char *)FUN_0053149c();
    FUN_00850a04(&DAT_0096a580);
  }
  pcVar5 = DAT_0096a578;
  sVar4 = strlen(DAT_0096a578);
  if (0xffffffffffffffef < sVar4) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_e0);
    }
    goto LAB_0052f360;
  }
  if (sVar4 < 0x17) {
    pvVar6 = (void *)((long)&local_e0 + 1);
    local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar4 << 1));
    if (sVar4 != 0) goto LAB_0052e604;
  }
  else {
    uVar1 = (sVar4 | 0xf) + 1;
    pvVar6 = (void *)FUN_0086ab34(uVar1);
    local_e0 = uVar1 | 1;
    local_d8 = sVar4;
    local_d0 = pvVar6;
LAB_0052e604:
    memmove(pvVar6,pcVar5,sVar4);
  }
  *(undefined1 *)((long)pvVar6 + sVar4) = 0;
  local_c8 = 0;
  local_b0 = 0;
  local_98 = 0;
  local_80 = 0;
  FUN_00531500(param_1 + 0xd,&local_438,&local_78,6);
                    /* catch() { ... } // from try @ 0052e6d4 with catch @ 0052e644 */
  FUN_0039175c(&local_118);
  FUN_0039175c(&local_1b8);
  FUN_0039175c(&local_258);
  FUN_0039175c(&local_2f8);
  FUN_0039175c(&local_398);
  FUN_0039175c(&local_438);
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
LAB_0052f360:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0042f45c | FUN_0052f45c */

undefined8 * FUN_0052f45c(void)

{
  int iVar1;
  
  if (((DAT_0096a0f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a0f8), iVar1 != 0)) {
    DAT_0096a0f4 = 1;
    DAT_0096a0e8 = 0xfb79c203f1146687;
    DAT_0096a0f0 = 0x9d106184;
    __cxa_atexit(FUN_0052f53c,&DAT_0096a0e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a0f8);
    return &DAT_0096a0e8;
  }
  return &DAT_0096a0e8;
}


/* ELF VA 0x0042f4f8 | FUN_0052f4f8 */

void FUN_0052f4f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xd517ab779d7d13e5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9d7d13e5;
  }
  return;
}


/* ELF VA 0x0042f53c | FUN_0052f53c */

void FUN_0052f53c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0042f54c | FUN_0052f54c */

undefined * FUN_0052f54c(void)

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
  uStack_48 = 0x6ec713a72bada635;
  local_50 = 0x68c715a71dac8235;
  uStack_38 = 0xd5af7bfb4cc1c350;
  uStack_40 = 0x5967a571faca635;
  if (((DAT_0096a138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a138), iVar2 != 0)) {
    FUN_0052f630(&DAT_0096a110,&local_50);
    __cxa_atexit(FUN_0052f740,&DAT_0096a110,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a138);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096a110;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0042f630 | FUN_0052f630 */

void FUN_0052f630(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0042f740 | FUN_0052f740 */

void FUN_0052f740(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0042f750 | FUN_0052f750 */

void FUN_0052f750(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
                    /* catch() { ... } // from try @ 0052f7f4 with catch @ 0052f764 */
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xd517ab779d7d13e5;
    *param_1 = *param_1 ^ 0xd517ab779d7d13e5;
    param_1[3] = param_1[3] ^ 0xd517ab779d7d13e5;
    param_1[2] = param_1[2] ^ 0xd517ab779d7d13e5;
  }
  return;
}


/* ELF VA 0x0042f77c | FUN_0052f77c */

undefined4 * FUN_0052f77c(void)

{
  int iVar1;
  
  if (((DAT_0096a158 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a158), iVar1 != 0)) {
    DAT_0096a150 = 0xf00f72ca;
                    /* try { // try from 0052f7e4 to 0062f7f3 has its CatchHandler @ 0052f818 */
    DAT_0096a154 = 0x177;
    __cxa_atexit(FUN_0052f848,&DAT_0096a150,&PTR_LOOP_008764b0);
                    /* try { // try from 0052f7f4 to 0062f843 has its CatchHandler @ 0052f764 */
    FUN_00850a04(&DAT_0096a158);
    return &DAT_0096a150;
  }
  return &DAT_0096a150;
}


/* ELF VA 0x0042f80c | FUN_0052f80c */

void FUN_0052f80c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* catch() { ... } // from try @ 0052f7e4 with catch @ 0052f818 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *param_1 = *param_1 ^ 0x9d7d13e5;
  }
  return;
}


/* ELF VA 0x0042f848 | FUN_0052f848 */

void FUN_0052f848(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0042f858 | FUN_0052f858 */

undefined8 * FUN_0052f858(void)

{
  int iVar1;
  
  if (((DAT_0096a180 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a180), iVar1 != 0)) {
    DAT_0096a17a = 1;
    DAT_0096a170 = 0xb47bc004f01c75ca;
    DAT_0096a178 = 0x1381;
    __cxa_atexit(FUN_0052f938,&DAT_0096a170,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a180);
    return &DAT_0096a170;
  }
  return &DAT_0096a170;
}


/* ELF VA 0x0042f8f0 | FUN_0052f8f0 */

void FUN_0052f8f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x13;
    *param_1 = *param_1 ^ 0xd517ab779d7d13e5;
  }
  return;
}


/* ELF VA 0x0042f938 | FUN_0052f938 */

void FUN_0052f938(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0042f948 | FUN_0052f948 */

undefined * FUN_0052f948(void)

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
  uStack_48 = 0x9b1370db8575;
  local_50 = 0xb87d93134bda9875;
  uStack_3a = 0x237b1b87ec19d518;
  uStack_42 = 0x8c7c;
  uStack_40 = 0xf3421a2b8875;
  if (((DAT_0096a1b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a1b8), iVar2 != 0)) {
    FUN_0052fa34(&DAT_0096a198,&local_50);
    __cxa_atexit(FUN_0052fb34,&DAT_0096a198,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a1b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0052fa3c with catch @ 0052f9ac */
    return &DAT_0096a198;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0042fa34 | FUN_0052fa34 */

void FUN_0052fa34(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0052fa3c to 0062fa8b has its CatchHandler @ 0052f9ac */
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0052fa2c with catch @ 0052fa60 */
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


/* ELF VA 0x0042fb34 | FUN_0052fb34 */

void FUN_0052fb34(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0042fb48 | FUN_0052fb48 */

void FUN_0052fb48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x5ad23c3cb0b3da5;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x23;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xc3;
    param_1[2] = param_1[2] ^ 0x5ad23c3cb0b3da5;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xcb0b3da5;
  }
  return;
}


/* ELF VA 0x0042fbbc | FUN_0052fbbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0052fbbc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0052fc80 with catch @ 0052fbf0 */
  if (((DAT_0096a1e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a1e0), iVar1 != 0)) {
    uRam000000000096a1d8 = 0x1adaf1249da8d75;
    _DAT_0096a1d0 = 0x857c921340daaf75;
    __cxa_atexit(FUN_002f6a14,&DAT_0096a1d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a1e0);
    return &DAT_0096a1d0;
  }
  return &DAT_0096a1d0;
}


/* ELF VA 0x0042fc44 | FUN_0052fc44 */

undefined8 * FUN_0052fc44(void)

{
  int iVar1;
  
                    /* try { // try from 0052fc80 to 0062fccf has its CatchHandler @ 0052fbf0 */
  if (((DAT_0096a208 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a208), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0052fc70 with catch @ 0052fca4 */
    DAT_0096a1f8 = 0xb07d9f1349daa375;
    DAT_0096a200 = 0x7bdb8075;
    DAT_0096a204 = 0x1c3;
    __cxa_atexit(FUN_0052fd30,&DAT_0096a1f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a208);
    return &DAT_0096a1f8;
  }
                    /* try { // try from 0052fc70 to 0062fc7f has its CatchHandler @ 0052fca4 */
  return &DAT_0096a1f8;
}


/* ELF VA 0x0042fce0 | FUN_0052fce0 */

void FUN_0052fce0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc3;
    *param_1 = *param_1 ^ 0x5ad23c3cb0b3da5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcb0b3da5;
  }
  return;
}


/* ELF VA 0x0042fd30 | FUN_0052fd30 */

void FUN_0052fd30(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0042fd40 | FUN_0052fd40 */

undefined8 * FUN_0052fd40(void)

{
  int iVar1;
  
  if (((DAT_0096a230 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a230), iVar1 != 0)) {
    DAT_0096a220 = 0x817c9a137edb9c75;
    DAT_0096a228 = 0x1a5;
    __cxa_atexit(FUN_002f6c7c,&DAT_0096a220,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a230);
    return &DAT_0096a220;
  }
  return &DAT_0096a220;
}


/* ELF VA 0x0042fdd0 | FUN_0052fdd0 */

undefined8 * FUN_0052fdd0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0052fe78 with catch @ 0052fde8 */
  if (((DAT_0096a258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a258), iVar1 != 0)) {
    DAT_0096a248 = 0x5b7e0c912a99ac0b;
    DAT_0096a250 = 0x1db;
    __cxa_atexit(FUN_0052fe98,&DAT_0096a248,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a258);
    return &DAT_0096a248;
  }
  return &DAT_0096a248;
}


/* ELF VA 0x0042fe60 | FUN_0052fe60 */

void FUN_0052fe60(ulong *param_1)

{
                    /* try { // try from 0052fe68 to 0062fe77 has its CatchHandler @ 0052fe9c */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 0052fe78 to 0062fec7 has its CatchHandler @ 0052fde8 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
  }
  return;
}


/* ELF VA 0x0042fe98 | FUN_0052fe98 */

void FUN_0052fe98(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0052fe68 with catch @ 0052fe9c */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0042fea8 | FUN_0052fea8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0052fea8(void)

{
  int iVar1;
  
  if (((DAT_0096a280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a280), iVar1 != 0)) {
    uRam000000000096a278 = 0x1af39901d98bd0b;
    _DAT_0096a270 = 0x5f7e049114989f0b;
    __cxa_atexit(FUN_002f6e6c,&DAT_0096a270,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a280);
    return &DAT_0096a270;
  }
  return &DAT_0096a270;
}


/* ELF VA 0x0042ff30 | FUN_0052ff30 */

undefined8 * FUN_0052ff30(void)

{
  int iVar1;
  
  if (((DAT_0096a2a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a2a8), iVar1 != 0)) {
    DAT_0096a298 = 0x6a7f09911d98930b;
    DAT_0096a2a0 = 0x2f99b00b;
    DAT_0096a2a4 = 0x141;
    __cxa_atexit(FUN_00530020,&DAT_0096a298,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a2a8);
    return &DAT_0096a298;
  }
  return &DAT_0096a298;
}


/* ELF VA 0x0042ffcc | FUN_0052ffcc */

void FUN_0052ffcc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* catch() { ... } // from try @ 00530074 with catch @ 0052ffe4 */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x41;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9f490ddb;
  }
  return;
}


/* ELF VA 0x00430020 | FUN_00530020 */

void FUN_00530020(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00430030 | FUN_00530030 */

undefined8 * FUN_00530030(void)

{
  int iVar1;
  
                    /* try { // try from 00530064 to 00630073 has its CatchHandler @ 00530098 */
  if (((DAT_0096a2d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a2d0), iVar1 != 0)) {
                    /* try { // try from 00530074 to 006300c3 has its CatchHandler @ 0052ffe4 */
                    /* catch() { ... } // from try @ 00530064 with catch @ 00530098 */
    DAT_0096a2c0 = 0x5d7e3a9028999f0b;
    DAT_0096a2c8 = 0x149810a;
    __cxa_atexit(FUN_002f6d6c,&DAT_0096a2c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a2d0);
    return &DAT_0096a2c0;
  }
  return &DAT_0096a2c0;
}


/* ELF VA 0x004300c4 | FUN_005300c4 */

undefined * FUN_005300c4(void)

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
  uStack_58 = 0x836386d693f56576;
  local_60 = 0xd132d8b8f4057b77;
  uStack_48 = 0xc925;
  uStack_50 = 0x825687d593613912;
  uStack_3e = 0xe917836786d09360;
  local_46 = 0x82c3e0b9fb05;
  uStack_40 = 0x3926;
  if (((DAT_0096a318 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a318), iVar2 != 0)) {
    FUN_005301b0(&DAT_0096a2e8,&local_60);
    __cxa_atexit(FUN_00530310,&DAT_0096a2e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a318);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096a2e8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004301b0 | FUN_005301b0 */

void FUN_005301b0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00530330 with catch @ 00530298 */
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


/* ELF VA 0x00430310 | FUN_00530310 */

void FUN_00530310(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 00530320 to 0063032f has its CatchHandler @ 00530354 */
  return;
}


/* ELF VA 0x00430324 | FUN_00530324 */

void FUN_00530324(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* try { // try from 00530330 to 0063037f has its CatchHandler @ 00530298 */
                    /* catch() { ... } // from try @ 00530320 with catch @ 00530354 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xa7;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xe9;
    param_1[1] = param_1[1] ^ 0x53e3576943d5e9a7;
    *param_1 = *param_1 ^ 0x53e3576943d5e9a7;
    param_1[3] = param_1[3] ^ 0x53e3576943d5e9a7;
    param_1[2] = param_1[2] ^ 0x53e3576943d5e9a7;
    param_1[4] = param_1[4] ^ 0x53e3576943d5e9a7;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x00430384 | FUN_00530384 */

undefined8 * FUN_00530384(void)

{
  int iVar1;
  
  if (((DAT_0096a340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a340), iVar1 != 0)) {
    DAT_0096a330 = 0xe633ecb9f3057d77;
    DAT_0096a338 = 0x1d55c77;
    __cxa_atexit(FUN_00530470,&DAT_0096a330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a340);
    return &DAT_0096a330;
  }
  return &DAT_0096a330;
}


/* ELF VA 0x00430418 | FUN_00530418 */

void FUN_00530418(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xd5;
    *param_1 = *param_1 ^ 0x53e3576943d5e9a7;
  }
  return;
}


/* ELF VA 0x00430470 | FUN_00530470 */

void FUN_00530470(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00430480 | FUN_00530480 */

undefined8 * FUN_00530480(void)

{
  int iVar1;
  
  if (((DAT_0096a368 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a368), iVar1 != 0)) {
    DAT_0096a358 = 0xd132eeb9c8047b77;
    DAT_0096a360 = 0x1d55177;
    __cxa_atexit(FUN_00530470,&DAT_0096a358,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a368);
    return &DAT_0096a358;
  }
  return &DAT_0096a358;
}


/* ELF VA 0x00430514 | FUN_00530514 */

undefined * FUN_00530514(void)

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
  uStack_38 = 0xb9f5055c77;
  local_40 = 0xee33e9b9c3047877;
  uStack_33 = 0xe833ef;
  uStack_30 = 0x69c1045c77;
  if (((DAT_0096a398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a398), iVar2 != 0)) {
    FUN_00530600(&DAT_0096a380,&local_40);
    __cxa_atexit(FUN_005306b8,&DAT_0096a380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096a380;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00430600 | FUN_00530600 */

void FUN_00530600(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00530668 to 00630677 has its CatchHandler @ 0053069c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00530678 to 006306c7 has its CatchHandler @ 005305e0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00530668 with catch @ 0053069c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x004306b8 | FUN_005306b8 */

void FUN_005306b8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x004306c8 | FUN_005306c8 */

void FUN_005306c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x69;
    param_1[1] = param_1[1] ^ 0x53e3576943d5e9a7;
    *param_1 = *param_1 ^ 0x53e3576943d5e9a7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x43d5e9a7;
  }
  return;
}


/* ELF VA 0x0043071c | FUN_0053071c */

undefined * FUN_0053071c(void)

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
  uStack_48 = 0x7391f05cd759e906;
  local_50 = 0x21c0ae3cb0a9f707;
  uStack_38 = 0xa393f058d7c2b56f;
  uStack_40 = 0x73a7f158d7c4b569;
  if (((DAT_0096a3d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a3d8), iVar2 != 0)) {
    FUN_00530800(&DAT_0096a3b0,&local_50);
    __cxa_atexit(FUN_00530910,&DAT_0096a3b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a3d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096a3b0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00430800 | FUN_00530800 */

void FUN_00530800(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00530948 with catch @ 005308b0 */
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


/* ELF VA 0x00430910 | FUN_00530910 */

void FUN_00530910(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00430920 | FUN_00530920 */

void FUN_00530920(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
                    /* try { // try from 00530938 to 00630947 has its CatchHandler @ 0053096c */
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xa31121ed077965d7;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
    param_1[3] = param_1[3] ^ 0xa31121ed077965d7;
    param_1[2] = param_1[2] ^ 0xa31121ed077965d7;
  }
                    /* try { // try from 00530948 to 00630997 has its CatchHandler @ 005308b0 */
  return;
}


/* ELF VA 0x0043094c | FUN_0053094c */

undefined8 * FUN_0053094c(void)

{
  int iVar1;
  
  if (((DAT_0096a400 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a400), iVar1 != 0)) {
    DAT_0096a3f0 = 0x16c19a3db7a9f107;
    DAT_0096a3f8 = 0x179d007;
    __cxa_atexit(FUN_00389570,&DAT_0096a3f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a400);
    return &DAT_0096a3f0;
  }
                    /* catch() { ... } // from try @ 00530938 with catch @ 0053096c */
  return &DAT_0096a3f0;
}


/* ELF VA 0x004309e0 | FUN_005309e0 */

undefined8 * FUN_005309e0(void)

{
  int iVar1;
  
  if (((DAT_0096a428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a428), iVar1 != 0)) {
    LAB_0096a418 = 0x16c19d3d85a8fb07;
    DAT_0096a420 = 0xb7a9d807;
    DAT_0096a424 = 0x1ed;
    __cxa_atexit(FUN_00530ad0,&LAB_0096a418,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a428);
    return &LAB_0096a418;
  }
  return &LAB_0096a418;
}


/* ELF VA 0x00430a7c | FUN_00530a7c */

void FUN_00530a7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xed;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x77965d7;
  }
  return;
}


/* ELF VA 0x00430ad0 | FUN_00530ad0 */

void FUN_00530ad0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00430ae0 | FUN_00530ae0 */

undefined * FUN_00530ae0(void)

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
  uStack_68 = 0x7393f055d7fbb469;
  local_70 = 0x7394f0cd8ca8f707;
  uStack_58 = 0x72a0f1cd8ba8e706;
  uStack_60 = 0x2cc0963db5a94562;
  uStack_48 = 0x72a4f156d7c1b561;
  local_50 = 0x73a4f150d7c7b557;
  uStack_38 = 0x95f054d7ccb556;
  uStack_40 = 0x7231963dbfa94555;
  local_31 = 0x795a6773;
  if (((DAT_0096a488 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a488), iVar2 != 0)) {
    FUN_00530bdc(&DAT_0096a440,&local_70);
    __cxa_atexit(FUN_00530e04,&DAT_0096a440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a488);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096a440;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00430bdc | FUN_00530bdc */

void FUN_00530bdc(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00530ce0 to 00630d5f has its CatchHandler @ 00530ce0
                       catch() { ... } // from try @ 00530ce0 with catch @ 00530ce0
                       catch() { ... } // from try @ 00530db8 with catch @ 00530ce0 */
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
                    /* try { // try from 00530d60 to 00630d73 has its CatchHandler @ 00530ddc */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 00530d78 to 00630db7 has its CatchHandler @ 00530db8 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 00530d78 with catch @ 00530db8
                       try { // try from 00530db8 to 00630e03 has its CatchHandler @ 00530ce0 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* catch() { ... } // from try @ 00530d60 with catch @ 00530ddc */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x00430e04 | FUN_00530e04 */

void FUN_00530e04(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x00430e1c | FUN_00530e1c */

undefined * FUN_00530e1c(void)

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
  
                    /* try { // try from 00530e2c to 00630e67 has its CatchHandler @ 00530e7c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x436386020fdfa3f6;
  local_60 = 0x1132d86c682fbdf7;
  uStack_48 = 0xfa5;
  uStack_50 = 0x425687010f4bff92;
  uStack_3e = 0x2f97436786040f4a;
  local_46 = 0x42c3e06d672f;
  uStack_40 = 0xffa6;
  if (((DAT_0096a4d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a4d0), iVar2 != 0)) {
    FUN_00530f08(&DAT_0096a4a0,&local_60);
    __cxa_atexit(FUN_00531068,&DAT_0096a4a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a4d0);
  }
                    /* try { // try from 00530e68 to 00630e97 has its CatchHandler @ 00530e04 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00530e2c with catch @ 00530e7c */
    return &DAT_0096a4a0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00430f08 | FUN_00530f08 */

void FUN_00530f08(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00431068 | FUN_00531068 */

void FUN_00531068(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0043107c | FUN_0053107c */

void FUN_0053107c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x27;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x2f;
    param_1[1] = param_1[1] ^ 0x93e357bddfff2f27;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
    param_1[3] = param_1[3] ^ 0x93e357bddfff2f27;
    param_1[2] = param_1[2] ^ 0x93e357bddfff2f27;
    param_1[4] = param_1[4] ^ 0x93e357bddfff2f27;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x004310dc | FUN_005310dc */

undefined8 * FUN_005310dc(void)

{
  int iVar1;
  
  if (((DAT_0096a4f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a4f8), iVar1 != 0)) {
    DAT_0096a4e8 = 0x2633ec6d6f2fbbf7;
    DAT_0096a4f0 = 0x1ff9af7;
    __cxa_atexit(FUN_005311c4,&DAT_0096a4e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a4f8);
    return &DAT_0096a4e8;
  }
  return &DAT_0096a4e8;
}


/* ELF VA 0x00431170 | FUN_00531170 */

void FUN_00531170(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x27;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2f;
    *(byte *)((long)param_1 + 10) = ~*(byte *)((long)param_1 + 10);
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x004311c4 | FUN_005311c4 */

void FUN_005311c4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004311d4 | FUN_005311d4 */

undefined8 * FUN_005311d4(void)

{
  int iVar1;
  
  if (((DAT_0096a520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a520), iVar1 != 0)) {
    DAT_0096a510 = 0x1132ee6d542ebdf7;
    DAT_0096a518 = 0x1ff97f7;
    __cxa_atexit(FUN_005311c4,&DAT_0096a510,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a520);
    return &DAT_0096a510;
  }
  return &DAT_0096a510;
}


/* ELF VA 0x00431268 | FUN_00531268 */

undefined8 * FUN_00531268(void)

{
  int iVar1;
  
  if (((DAT_0096a548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a548), iVar1 != 0)) {
    DAT_0096a538 = 0x83b23ee53ceb748d;
    DAT_0096a540 = 0x15d;
    __cxa_atexit(FUN_0030f704,&DAT_0096a538,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a548);
    return &DAT_0096a538;
  }
  return &DAT_0096a538;
}


/* ELF VA 0x004312f8 | FUN_005312f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005312f8(void)

{
  int iVar1;
  
  if (((DAT_0096a570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a570), iVar1 != 0)) {
    uRam000000000096a568 = 0x1630be40bea658d;
    _DAT_0096a560 = 0x87b236e502ea478d;
    __cxa_atexit(FUN_005313f0,&DAT_0096a560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a570);
    return &DAT_0096a560;
  }
  return &DAT_0096a560;
}


/* ELF VA 0x00431380 | FUN_00531380 */

void FUN_00531380(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x35;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 99;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x87;
    *param_1 = *param_1 ^ 0x7638735893bd55d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x893bd55d;
  }
  return;
}


/* ELF VA 0x004313f0 | FUN_005313f0 */

void FUN_005313f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00431400 | FUN_00531400 */

undefined8 * FUN_00531400(void)

{
  int iVar1;
  
  if (((DAT_0096a598 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a598), iVar1 != 0)) {
    DAT_0096a588 = 0xb2b33be50bea4b8d;
    DAT_0096a590 = 0x39eb688d;
    DAT_0096a594 = 0x135;
    __cxa_atexit(FUN_005314f0,&DAT_0096a588,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a598);
    return &DAT_0096a588;
  }
  return &DAT_0096a588;
}


/* ELF VA 0x0043149c | FUN_0053149c */

void FUN_0053149c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x35;
    *param_1 = *param_1 ^ 0x7638735893bd55d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x893bd55d;
  }
  return;
}


/* ELF VA 0x004314f0 | FUN_005314f0 */

void FUN_005314f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00431500 | FUN_00531500 */

void FUN_00531500(long *param_1,long param_2,long param_3,ulong param_4)

{
  void *__ptr;
  undefined8 uVar1;
  long extraout_x1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  
  lVar2 = param_1[2];
  pvVar4 = (void *)*param_1;
  if (param_4 <= (ulong)((lVar2 - (long)pvVar4 >> 5) * -0x3333333333333333)) {
    if (param_4 <= (ulong)((param_1[1] - (long)pvVar4 >> 5) * -0x3333333333333333)) {
      FUN_0053197c(param_2,param_3,pvVar4);
                    /* try { // try from 005316c4 to 00631707 has its CatchHandler @ 00531744 */
      lVar2 = param_1[1];
      while (lVar2 != extraout_x1) {
        lVar2 = lVar2 + -0xa0;
        FUN_0039175c(lVar2);
      }
      param_1[1] = extraout_x1;
      return;
    }
    lVar2 = param_2 + (param_1[1] - (long)pvVar4);
    FUN_0053197c(param_2,lVar2,pvVar4);
    lVar7 = param_1[1];
    if (lVar2 != param_3) {
      lVar5 = 0;
      do {
        FUN_0053175c(lVar7 + lVar5,lVar2 + lVar5);
        lVar5 = lVar5 + 0xa0;
      } while (lVar2 + lVar5 != param_3);
      lVar7 = lVar7 + lVar5;
    }
    param_1[1] = lVar7;
                    /* try { // try from 005316ac to 006316bf has its CatchHandler @ 00531768 */
    return;
  }
  if (pvVar4 != (void *)0x0) {
    pvVar6 = (void *)param_1[1];
    __ptr = pvVar4;
    if (pvVar6 != pvVar4) {
      do {
        pvVar6 = (void *)((long)pvVar6 + -0xa0);
        FUN_0039175c(pvVar6);
      } while (pvVar6 != pvVar4);
      __ptr = (void *)*param_1;
    }
    param_1[1] = (long)pvVar4;
    free(__ptr);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 < 0x19999999999999a) {
    uVar3 = (lVar2 >> 5) * -0x6666666666666666;
    if (uVar3 < param_4 || uVar3 - param_4 == 0) {
      uVar3 = param_4;
    }
    if (0xcccccccccccccb < (ulong)((lVar2 >> 5) * -0x3333333333333333)) {
      uVar3 = 0x199999999999999;
    }
    if (uVar3 < 0x19999999999999a) {
      lVar2 = FUN_0086ab34(uVar3 * 0xa0);
      *param_1 = lVar2;
      param_1[1] = lVar2;
      param_1[2] = lVar2 + uVar3 * 0xa0;
      if (param_2 != param_3) {
        lVar7 = 0;
        do {
          FUN_0053175c(lVar2 + lVar7,param_2 + lVar7);
          lVar7 = lVar7 + 0xa0;
        } while (param_2 + lVar7 != param_3);
        lVar2 = lVar2 + lVar7;
      }
      param_1[1] = lVar2;
                    /* try { // try from 00531630 to 006316ab has its CatchHandler @ 00531630
                       catch() { ... } // from try @ 00531630 with catch @ 00531630
                       catch() { ... } // from try @ 00531708 with catch @ 00531630 */
      return;
    }
  }
                    /* try { // try from 00531708 to 00631793 has its CatchHandler @ 00531630 */
  uVar1 = FUN_00531a30(param_1);
  if (pvVar4 != (void *)0x0) {
    do {
      FUN_0039175c(param_2 + -0xa0 + (long)pvVar4);
      pvVar4 = (void *)((long)pvVar4 + -0xa0);
    } while (pvVar4 != (void *)0x0);
  }
  param_1[1] = param_2;
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar1);
}


/* ELF VA 0x0043175c | FUN_0053175c */

void FUN_0053175c(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* catch() { ... } // from try @ 005316ac with catch @ 00531768 */
  *param_1 = *param_2;
  if ((*(byte *)(param_2 + 1) & 1) == 0) {
    uVar3 = param_2[2];
    uVar2 = param_2[1];
    param_1[3] = param_2[3];
    param_1[2] = uVar3;
    param_1[1] = uVar2;
    bVar1 = *(byte *)(param_2 + 4);
  }
  else {
    FUN_002f188c(param_1 + 1,param_2[3],param_2[2]);
    bVar1 = *(byte *)(param_2 + 4);
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = param_2[5];
    uVar2 = param_2[4];
    param_1[6] = param_2[6];
    param_1[5] = uVar3;
    param_1[4] = uVar2;
    bVar1 = *(byte *)(param_2 + 7);
  }
  else {
    FUN_002f188c(param_1 + 4,param_2[6],param_2[5]);
    bVar1 = *(byte *)(param_2 + 7);
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = param_2[8];
    uVar2 = param_2[7];
    param_1[9] = param_2[9];
    param_1[8] = uVar3;
    param_1[7] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 7,param_2[9],param_2[8]);
  }
  if ((*(byte *)(param_2 + 10) & 1) == 0) {
    uVar3 = param_2[0xb];
    uVar2 = param_2[10];
    param_1[0xc] = param_2[0xc];
    param_1[0xb] = uVar3;
    param_1[10] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 10,param_2[0xc],param_2[0xb]);
  }
  if ((*(byte *)(param_2 + 0xd) & 1) == 0) {
    uVar3 = param_2[0xe];
    uVar2 = param_2[0xd];
    param_1[0xf] = param_2[0xf];
    param_1[0xe] = uVar3;
    param_1[0xd] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 0xd,param_2[0xf],param_2[0xe]);
  }
  if ((*(byte *)(param_2 + 0x10) & 1) == 0) {
    uVar3 = param_2[0x11];
    uVar2 = param_2[0x10];
    param_1[0x12] = param_2[0x12];
    param_1[0x11] = uVar3;
    param_1[0x10] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 0x10,param_2[0x12],param_2[0x11]);
  }
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_2 + 0x13);
  return;
}


/* ELF VA 0x0043197c | FUN_0053197c */

undefined1  [16] FUN_0053197c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    *param_3 = *param_1;
    FUN_00826250(param_3 + 1,param_1 + 1);
    FUN_00826250(param_3 + 4,param_1 + 4);
    FUN_00826250(param_3 + 7,param_1 + 7);
    FUN_00826250(param_3 + 10,param_1 + 10);
    FUN_00826250(param_3 + 0xd,param_1 + 0xd);
    FUN_00826250(param_3 + 0x10,param_1 + 0x10);
    *(undefined1 *)(param_3 + 0x13) = *(undefined1 *)(param_1 + 0x13);
    param_3 = param_3 + 0x14;
    puVar1 = param_2;
  }
  auVar2._8_8_ = param_3;
  auVar2._0_8_ = puVar1;
  return auVar2;
}


/* ELF VA 0x00431a30 | FUN_00531a30 */

void FUN_00531a30(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00431a48 | FUN_00531a48 */

void FUN_00531a48(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
  if (*(char *)(param_1 + 1) == '\0') {
    puVar2 = (undefined8 *)*param_1;
    pvVar3 = (void *)*puVar2;
    if (pvVar3 != (void *)0x0) {
      pvVar1 = (void *)puVar2[1];
      __ptr = pvVar3;
      if (pvVar1 != pvVar3) {
        do {
          pvVar1 = (void *)((long)pvVar1 + -0x80);
          FUN_00391690(pvVar1);
        } while (pvVar1 != pvVar3);
        __ptr = *(void **)*param_1;
      }
      puVar2[1] = pvVar3;
      free(__ptr);
      return;
    }
  }
  return;
}


/* ELF VA 0x00431ad0 | FUN_00531ad0 */

void FUN_00531ad0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00431ae8 | FUN_00531ae8 */

void FUN_00531ae8(void)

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
  uStack_58 = 0xf49aade282c4a392;
  local_60 = 0xfad3beec83cabea3;
  uStack_48 = 0xf594b0f0cf91b382;
  uStack_50 = 0xf791b8f086cff789;
  uStack_38 = 0xb1e09bcaba94;
  local_40 = 0xf29ef9e69ddea386;
  uStack_32 = 0xfad3;
  uStack_30 = 0xd9fb958ef793;
  if (((DAT_0096af78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096af78), iVar2 != 0)) {
    FUN_00531bd0(&DAT_0096bac0,&local_60);
    __cxa_atexit(FUN_00531d90,&DAT_0096bac0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096af78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00431bd0 | FUN_00531bd0 */

void FUN_00531bd0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00431d90 | FUN_00531d90 */

void FUN_00531d90(undefined8 *param_1)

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


/* ELF VA 0x00431da8 | FUN_00531da8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00531da8(undefined8 *param_1,code *UNRECOVERED_JUMPTABLE)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  ulong uStack_70;
  undefined8 local_68;
  void *pvStack_60;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  ulong uStack_40;
  undefined8 local_38;
  void *pvStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096ae84 & 1) == 0) || (uVar3 = FUN_006424dc(), (uVar3 & 1) == 0)) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* WARNING: Could not recover jumptable at 0x00531e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    goto LAB_00531f60;
  }
  local_90 = 0xffffffffffffffff;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  local_68 = 0;
  uStack_50 = 0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = (void *)0x0;
  pvStack_30 = (void *)0x0;
  local_38 = 0;
  iVar2 = 0;
  if ((param_1 == (undefined8 *)0x0) ||
     (iVar2 = FUN_00531f64(*param_1,*(undefined4 *)(param_1 + 1),&local_90), iVar2 != 1)) {
    FUN_005278ac(iVar2 == 2);
LAB_00531e9c:
    (*UNRECOVERED_JUMPTABLE)(param_1);
  }
  else {
    lVar4 = FUN_00823060();
    uVar3 = FUN_00528538(&local_90,lVar4 / 1000000);
    if ((uVar3 & 1) == 0) goto LAB_00531e9c;
  }
  if ((uStack_40 & 1) != 0) {
    free(pvStack_30);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  if ((uStack_70 & 1) != 0) {
    free(pvStack_60);
  }
  if ((local_88 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else {
    free(local_78);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
LAB_00531f60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00431f64 | FUN_00531f64 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00531f64(ushort *param_1,ulong param_2,undefined8 param_3)

{
  ushort uVar1;
  long lVar2;
  ushort uVar3;
  ushort **ppuVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong local_100;
  ulong local_f8;
  ulong uStack_f0;
  void *local_e8;
  ulong uStack_e0;
  undefined8 local_d8;
  void *pvStack_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  void *local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  void *pvStack_a0;
  ulong **local_98;
  ulong *puStack_90;
  ulong *local_88;
  ushort **ppuStack_80;
  ulong *local_78;
  ulong *puStack_70;
  ushort **local_68;
  ulong local_60;
  ulong local_58;
  ushort *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  uVar5 = 0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_50 = param_1;
  if (((0x21000 < param_2) || (param_1 == (ushort *)0x0)) || ((param_2 & 7) != 0))
  goto LAB_0053203c;
  local_58 = param_2 >> 3;
  puStack_90 = &local_58;
  local_88 = &local_60;
  ppuStack_80 = &local_50;
  local_98 = &local_78;
  local_60 = 0;
                    /* try { // try from 00531fc8 to 00631fd7 has its CatchHandler @ 00531ffc */
  local_100 = 0xffffffffffffffff;
                    /* try { // try from 00531fd8 to 00632027 has its CatchHandler @ 00531f40 */
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  local_d8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  local_b8 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  local_a8 = 0;
  local_78 = puStack_90;
  puStack_70 = local_88;
  local_68 = ppuStack_80;
  if (param_2 < 9) {
LAB_00532010:
    uVar5 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 00531fc8 with catch @ 00531ffc */
    uVar1 = *param_1;
    local_60 = 2;
    if (param_2 == 0x10) goto LAB_00532010;
    uVar3 = param_1[1];
    local_60 = 3;
    uVar5 = 0;
    if (param_2 != 0x18) {
      uVar6 = (ulong)*(byte *)((long)param_1 + 3);
      local_60 = 4;
      uVar5 = 0;
      if ((uVar6 < 0xa4) && (uVar6 <= local_58 - 4)) {
        FUN_0081b9b4(&local_f8,param_1 + 2,uVar6);
        ppuVar4 = local_68;
        local_60 = local_60 + uVar6;
        uVar6 = *puStack_70;
        if (*local_78 != uVar6) {
          *puStack_70 = uVar6 + 1;
          if ((-1 < (char)*(byte *)((long)*ppuVar4 + uVar6)) &&
             (uVar6 = (ulong)*(byte *)((long)*ppuVar4 + uVar6), uVar6 <= local_58 - local_60)) {
            FUN_0081b9b4(&local_c8,(long)local_50 + local_60,uVar6);
            ppuVar4 = local_68;
            local_60 = local_60 + uVar6;
            uVar6 = *puStack_70;
            if (*local_78 != uVar6) {
              *puStack_70 = uVar6 + 1;
              if ((-1 < (char)*(byte *)((long)*ppuVar4 + uVar6)) &&
                 (uVar6 = (ulong)*(byte *)((long)*ppuVar4 + uVar6), uVar6 <= local_58 - local_60)) {
                FUN_0081b9b4(&uStack_b0,(long)local_50 + local_60,uVar6);
                local_100 = (ulong)CONCAT14((char)uVar3,(uint)uVar1);
                local_60 = local_60 + uVar6;
                uVar6 = local_f8 >> 1 & 0x7f;
                if ((local_f8 & 1) != 0) {
                  uVar6 = uStack_f0;
                }
                if (uVar6 == 0) {
                  uVar5 = 2;
                }
                else {
                  uVar6 = FUN_0053225c(&local_98,4,0x4000,&uStack_e0);
                  if ((((uVar6 & 1) == 0) || (local_60 != local_58)) ||
                     (uVar6 = FUN_00528118(&local_100), (uVar6 & 1) == 0)) goto LAB_00532010;
                  uVar5 = 1;
                }
                FUN_00532524(param_3,&local_100);
                goto LAB_00532014;
              }
            }
          }
        }
        goto LAB_00532010;
      }
    }
  }
LAB_00532014:
  if ((uStack_b0 & 1) != 0) {
    free(pvStack_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((uStack_e0 & 1) != 0) {
    free(pvStack_d0);
  }
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
LAB_0053203c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


/* ELF VA 0x0043225c | FUN_0053225c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0053225c(undefined8 *param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined4 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  ulong *puVar18;
  long lVar19;
  uint uVar20;
  byte bVar21;
  undefined1 uVar22;
  byte bVar23;
  undefined1 uVar24;
  byte bVar25;
  undefined1 uVar26;
  byte bVar27;
  undefined1 uVar28;
  byte bVar29;
  undefined1 uVar30;
  byte bVar31;
  undefined1 uVar32;
  byte bVar33;
  undefined1 uVar34;
  byte bVar35;
  undefined1 uVar36;
  byte bVar37;
  undefined1 uVar38;
  byte bVar39;
  undefined1 uVar40;
  byte bVar41;
  undefined1 uVar42;
  byte bVar43;
  undefined1 uVar44;
  byte bVar45;
  undefined1 uVar46;
  byte bVar47;
  undefined1 uVar48;
  byte bVar49;
  undefined1 uVar50;
  byte bVar51;
  undefined1 uVar52;
  byte bVar53;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  int iVar54;
  byte bVar58;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  int iVar59;
  byte bVar63;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  int iVar64;
  byte bVar68;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  int iVar69;
  byte bVar73;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  undefined8 uVar74;
  byte bVar81;
  byte bVar82;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined8 uVar83;
  byte bVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  ulong uVar94;
  int iVar95;
  int iVar96;
  ulong uVar97;
  int iVar98;
  int iVar99;
  ulong uVar100;
  int iVar101;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  int iVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  int iVar117;
  int iVar118;
  int iVar119;
  int iVar120;
  int iVar121;
  int iVar122;
  int iVar123;
  int iVar124;
  
  puVar12 = (undefined8 *)*param_1;
  plVar2 = (long *)puVar12[1];
  lVar16 = *plVar2;
  if ((ulong)(*(long *)*puVar12 - lVar16) < param_2) {
    _UNK_0015f429 = 0xffffff;
    _UNK_00161e99 = 0xffffff;
    return 0;
  }
  if (param_2 == 0) {
    uVar14 = 0;
    lVar16 = *(long *)param_1[2];
    goto LAB_00532330;
  }
  lVar13 = *(long *)puVar12[2];
  if ((param_2 < 8) ||
     ((plVar2 < (long *)(lVar13 + lVar16 + param_2) && ((long *)(lVar13 + lVar16) < plVar2 + 1)))) {
    uVar14 = 0;
    uVar20 = 0;
LAB_005322c0:
    uVar17 = 0;
    lVar15 = param_2 - uVar14;
    do {
      lVar15 = lVar15 + -1;
      *plVar2 = lVar16 + 1;
      uVar3 = uVar17 & 0x1f;
      uVar17 = uVar17 + 8;
      uVar20 = (uint)*(byte *)(lVar13 + lVar16) << (ulong)uVar3 | uVar20;
      lVar16 = lVar16 + 1;
    } while (lVar15 != 0);
  }
  else if (param_2 < 0x10) {
    uVar20 = 0;
    uVar11 = 0;
    lVar15 = lVar16;
LAB_00532394:
    bVar29 = 0;
    bVar31 = 0;
    bVar33 = 0;
    bVar35 = 0;
    bVar37 = 0;
    bVar39 = 0;
    bVar41 = 0;
    bVar43 = 0;
    bVar45 = 0;
    bVar47 = 0;
    bVar49 = 0;
    bVar51 = 0;
    uVar10 = (undefined4)uVar11;
    bVar53 = 0;
    bVar55 = 0;
    bVar56 = 0;
    bVar57 = 0;
    bVar58 = 0;
    bVar60 = 0;
    bVar61 = 0;
    bVar62 = 0;
    bVar63 = 0;
    bVar65 = 0;
    bVar66 = 0;
    bVar67 = 0;
    bVar68 = 0;
    bVar70 = 0;
    bVar71 = 0;
    bVar72 = 0;
    uVar14 = param_2 & 0xfffffffffffffff8;
    lVar1 = uVar11 + lVar16;
    lVar16 = lVar16 + uVar14;
    lVar19 = uVar11 - uVar14;
    bVar21 = (byte)uVar20;
    bVar23 = (byte)(uVar20 >> 8);
    bVar25 = (byte)(uVar20 >> 0x10);
    bVar27 = (byte)(uVar20 >> 0x18);
    uVar22 = (undefined1)uVar11;
    uVar24 = (undefined1)(uVar11 >> 8);
    uVar26 = (undefined1)(uVar11 >> 0x10);
    uVar28 = (undefined1)(uVar11 >> 0x18);
    uVar11 = CONCAT17(uVar28,CONCAT16(uVar26,CONCAT15(uVar24,CONCAT14(uVar22,uVar10)))) |
             0x500000004;
    uVar94 = CONCAT17(uVar28,CONCAT16(uVar26,CONCAT15(uVar24,CONCAT14(uVar22,uVar10)))) |
             0x700000006;
    uVar97 = CONCAT17(uVar28,CONCAT16(uVar26,CONCAT15(uVar24,CONCAT14(uVar22,uVar10)))) |
             0x100000000;
    uVar100 = CONCAT17(uVar28,CONCAT16(uVar26,CONCAT15(uVar24,CONCAT14(uVar22,uVar10)))) |
              0x300000002;
                    /* try { // try from 005323d4 to 006324fb has its CatchHandler @ 005323d4
                       catch(type#1 @ 00000000) { ... } // from try @ 005323d4 with catch @ 005323d4
                       catch(type#1 @ 00000000) { ... } // from try @ 00532504 with catch @ 005323d4
                        */
    puVar18 = (ulong *)(lVar13 + lVar1);
    do {
      auVar102._0_8_ = *puVar18;
      auVar102._8_8_ = 0;
      iVar54 = (int)uVar11;
      iVar59 = (int)(uVar11 >> 0x20);
      iVar64 = (int)uVar94;
      iVar69 = (int)(uVar94 >> 0x20);
      iVar91 = (int)uVar97;
      iVar92 = (int)(uVar97 >> 0x20);
      iVar93 = (int)uVar100;
      iVar95 = (int)(uVar100 >> 0x20);
      uVar97 = CONCAT44(iVar92 + 8,iVar91 + 8);
      uVar100 = CONCAT44(iVar95 + 8,iVar93 + 8);
      uVar11 = CONCAT44(iVar59 + 8,iVar54 + 8);
      uVar94 = CONCAT44(iVar69 + 8,iVar64 + 8);
      auVar112[9] = 0xff;
      auVar112._0_9_ = _DAT_00161e90;
      auVar112[10] = 0xff;
      auVar112[0xb] = 0xff;
      auVar112[0xc] = 7;
      auVar112[0xd] = 0xff;
      auVar112[0xe] = 0xff;
      auVar112[0xf] = 0xff;
      auVar105 = a64_TBL(ZEXT816(0),auVar102,auVar112);
      auVar7[9] = 0xff;
      auVar7._0_9_ = _DAT_0015f420;
      auVar7[10] = 0xff;
      auVar7[0xb] = 0xff;
      auVar7[0xc] = 3;
      auVar7[0xd] = 0xff;
      auVar7[0xe] = 0xff;
      auVar7[0xf] = 0xff;
      auVar103 = a64_TBL(ZEXT816(0),auVar102,auVar7);
      lVar19 = lVar19 + 8;
      lVar15 = lVar15 + 8;
      auVar9._4_4_ = iVar92 << 3;
      auVar9._0_4_ = iVar91 << 3;
      auVar9._8_4_ = iVar93 << 3;
      auVar9._12_4_ = iVar95 << 3;
      auVar103 = NEON_ushl(auVar103,auVar9,4);
      auVar8._4_4_ = iVar59 << 3;
      auVar8._0_4_ = iVar54 << 3;
      auVar8._8_4_ = iVar64 << 3;
      auVar8._12_4_ = iVar69 << 3;
      auVar105 = NEON_ushl(auVar105,auVar8,4);
      bVar53 = auVar105[0] | bVar53;
      bVar55 = auVar105[1] | bVar55;
      bVar56 = auVar105[2] | bVar56;
      bVar57 = auVar105[3] | bVar57;
      bVar58 = auVar105[4] | bVar58;
      bVar60 = auVar105[5] | bVar60;
      bVar61 = auVar105[6] | bVar61;
      bVar62 = auVar105[7] | bVar62;
      bVar63 = auVar105[8] | bVar63;
      bVar65 = auVar105[9] | bVar65;
      bVar66 = auVar105[10] | bVar66;
      bVar67 = auVar105[0xb] | bVar67;
      bVar68 = auVar105[0xc] | bVar68;
      bVar70 = auVar105[0xd] | bVar70;
      bVar71 = auVar105[0xe] | bVar71;
      bVar72 = auVar105[0xf] | bVar72;
      bVar21 = auVar103[0] | bVar21;
      bVar23 = auVar103[1] | bVar23;
      bVar25 = auVar103[2] | bVar25;
      bVar27 = auVar103[3] | bVar27;
      bVar29 = auVar103[4] | bVar29;
      bVar31 = auVar103[5] | bVar31;
      bVar33 = auVar103[6] | bVar33;
      bVar35 = auVar103[7] | bVar35;
      bVar37 = auVar103[8] | bVar37;
      bVar39 = auVar103[9] | bVar39;
      bVar41 = auVar103[10] | bVar41;
      bVar43 = auVar103[0xb] | bVar43;
      bVar45 = auVar103[0xc] | bVar45;
      bVar47 = auVar103[0xd] | bVar47;
      bVar49 = auVar103[0xe] | bVar49;
      bVar51 = auVar103[0xf] | bVar51;
      puVar18 = puVar18 + 1;
    } while (lVar19 != 0);
    bVar21 = bVar21 | bVar53;
    bVar23 = bVar23 | bVar55;
    bVar25 = bVar25 | bVar56;
    bVar27 = bVar27 | bVar57;
    bVar29 = bVar29 | bVar58;
    bVar31 = bVar31 | bVar60;
    bVar33 = bVar33 | bVar61;
    bVar35 = bVar35 | bVar62;
    *plVar2 = lVar15;
    auVar4[1] = bVar23;
    auVar4[0] = bVar21;
    auVar4[2] = bVar25;
    auVar4[3] = bVar27;
    auVar4[4] = bVar29;
    auVar4[5] = bVar31;
    auVar4[6] = bVar33;
    auVar4[7] = bVar35;
    auVar4[8] = bVar37 | bVar63;
    auVar4[9] = bVar39 | bVar65;
    auVar4[10] = bVar41 | bVar66;
    auVar4[0xb] = bVar43 | bVar67;
    auVar4[0xc] = bVar45 | bVar68;
    auVar4[0xd] = bVar47 | bVar70;
    auVar4[0xe] = bVar49 | bVar71;
    auVar4[0xf] = bVar51 | bVar72;
    auVar5[1] = bVar23;
    auVar5[0] = bVar21;
    auVar5[2] = bVar25;
    auVar5[3] = bVar27;
    auVar5[4] = bVar29;
    auVar5[5] = bVar31;
    auVar5[6] = bVar33;
    auVar5[7] = bVar35;
    auVar5[8] = bVar37 | bVar63;
    auVar5[9] = bVar39 | bVar65;
    auVar5[10] = bVar41 | bVar66;
    auVar5[0xb] = bVar43 | bVar67;
    auVar5[0xc] = bVar45 | bVar68;
    auVar5[0xd] = bVar47 | bVar70;
    auVar5[0xe] = bVar49 | bVar71;
    auVar5[0xf] = bVar51 | bVar72;
    auVar103 = NEON_ext(auVar4,auVar5,8,1);
    uVar20 = CONCAT13(bVar27 | auVar103[3],
                      CONCAT12(bVar25 | auVar103[2],
                               CONCAT11(bVar23 | auVar103[1],bVar21 | auVar103[0])));
    uVar20 = uVar20 | (uint)(CONCAT17(bVar35 | auVar103[7],
                                      CONCAT16(bVar33 | auVar103[6],
                                               CONCAT15(bVar31 | auVar103[5],
                                                        CONCAT14(bVar29 | auVar103[4],uVar20)))) >>
                            0x20);
    if (uVar14 != param_2) goto LAB_005322c0;
  }
  else {
    uVar74 = 0;
    uVar83 = 0;
    bVar21 = 0;
    bVar23 = 0;
    bVar25 = 0;
    bVar27 = 0;
    bVar29 = 0;
    bVar31 = 0;
    bVar33 = 0;
    bVar35 = 0;
    bVar37 = 0;
    bVar39 = 0;
    bVar41 = 0;
    bVar43 = 0;
    bVar45 = 0;
    bVar47 = 0;
    bVar49 = 0;
    bVar51 = 0;
    bVar53 = 0;
    bVar55 = 0;
    bVar56 = 0;
    bVar57 = 0;
    bVar58 = 0;
    bVar60 = 0;
    bVar61 = 0;
    bVar62 = 0;
    bVar63 = 0;
    bVar65 = 0;
    bVar66 = 0;
    bVar67 = 0;
    bVar68 = 0;
    bVar70 = 0;
    bVar71 = 0;
    bVar72 = 0;
    iVar54 = 0xc;
    iVar59 = 0xd;
    iVar64 = 0xe;
    iVar69 = 0xf;
    iVar93 = 10;
    iVar95 = 0xb;
    iVar91 = 8;
    iVar92 = 9;
    uVar14 = param_2 & 0xfffffffffffffff0;
    uVar38 = 6;
    uVar40 = 0;
    uVar42 = 0;
    uVar44 = 0;
    uVar46 = 7;
    uVar48 = 0;
    uVar50 = 0;
    uVar52 = 0;
    uVar22 = 4;
    uVar24 = 0;
    uVar26 = 0;
    uVar28 = 0;
    uVar30 = 5;
    uVar32 = 0;
    uVar34 = 0;
    uVar36 = 0;
    iVar99 = 2;
    iVar101 = 3;
    iVar96 = 0;
    iVar98 = 1;
    auVar103._9_3_ = 0xffffff;
    auVar103._0_9_ = _DAT_00161e90;
    auVar105._9_3_ = 0xffffff;
    auVar105._0_9_ = _DAT_0015f420;
    lVar15 = lVar16 + uVar14;
    uVar11 = uVar14;
    lVar19 = lVar16;
    auVar104 = ZEXT816(0);
    do {
      auVar107 = *(undefined1 (*) [16])(lVar13 + lVar19);
      auVar111._0_4_ = CONCAT13(uVar28,CONCAT12(uVar26,CONCAT11(uVar24,uVar22))) << 3;
      auVar111._4_4_ = CONCAT13(uVar36,CONCAT12(uVar34,CONCAT11(uVar32,uVar30))) << 3;
      auVar111._8_4_ = CONCAT13(uVar44,CONCAT12(uVar42,CONCAT11(uVar40,uVar38))) << 3;
      auVar111._12_4_ = CONCAT13(uVar52,CONCAT12(uVar50,CONCAT11(uVar48,uVar46))) << 3;
      iVar113 = iVar96 << 3;
      iVar114 = iVar98 << 3;
      iVar115 = iVar99 << 3;
      iVar116 = iVar101 << 3;
      iVar117 = iVar91 << 3;
      iVar118 = iVar92 << 3;
      iVar119 = iVar93 << 3;
      iVar120 = iVar95 << 3;
      iVar121 = iVar54 << 3;
      iVar122 = iVar59 << 3;
      iVar123 = iVar64 << 3;
      iVar124 = iVar69 << 3;
      uVar11 = uVar11 - 0x10;
      auVar103._12_4_ = 0xffffff07;
      auVar109 = a64_TBL(ZEXT816(0),auVar107,auVar103);
      auVar105._12_4_ = 0xffffff03;
      auVar110 = a64_TBL(ZEXT816(0),auVar107,auVar105);
      lVar19 = lVar19 + 0x10;
      auVar112 = a64_TBL(ZEXT816(0),auVar107,_DAT_00160900);
      auVar106 = a64_TBL(ZEXT816(0),auVar107,_DAT_0015cde0);
      iVar96 = iVar96 + 0x10;
      iVar98 = iVar98 + 0x10;
      iVar99 = iVar99 + 0x10;
      iVar101 = iVar101 + 0x10;
      iVar6 = CONCAT13(uVar28,CONCAT12(uVar26,CONCAT11(uVar24,uVar22))) + 0x10;
      uVar22 = (undefined1)iVar6;
      uVar24 = (undefined1)((uint)iVar6 >> 8);
      uVar26 = (undefined1)((uint)iVar6 >> 0x10);
      uVar28 = (undefined1)((uint)iVar6 >> 0x18);
      iVar6 = CONCAT13(uVar36,CONCAT12(uVar34,CONCAT11(uVar32,uVar30))) + 0x10;
      uVar30 = (undefined1)iVar6;
      uVar32 = (undefined1)((uint)iVar6 >> 8);
      uVar34 = (undefined1)((uint)iVar6 >> 0x10);
      uVar36 = (undefined1)((uint)iVar6 >> 0x18);
      iVar6 = CONCAT13(uVar44,CONCAT12(uVar42,CONCAT11(uVar40,uVar38))) + 0x10;
      uVar38 = (undefined1)iVar6;
      uVar40 = (undefined1)((uint)iVar6 >> 8);
      uVar42 = (undefined1)((uint)iVar6 >> 0x10);
      uVar44 = (undefined1)((uint)iVar6 >> 0x18);
      iVar6 = CONCAT13(uVar52,CONCAT12(uVar50,CONCAT11(uVar48,uVar46))) + 0x10;
      uVar46 = (undefined1)iVar6;
      uVar48 = (undefined1)((uint)iVar6 >> 8);
      uVar50 = (undefined1)((uint)iVar6 >> 0x10);
      uVar52 = (undefined1)((uint)iVar6 >> 0x18);
      iVar91 = iVar91 + 0x10;
      iVar92 = iVar92 + 0x10;
      iVar93 = iVar93 + 0x10;
      iVar95 = iVar95 + 0x10;
      iVar54 = iVar54 + 0x10;
      iVar59 = iVar59 + 0x10;
      iVar64 = iVar64 + 0x10;
      iVar69 = iVar69 + 0x10;
      auVar108 = NEON_ushl(auVar109,auVar111,4);
      auVar107._4_4_ = iVar114;
      auVar107._0_4_ = iVar113;
      auVar107._8_4_ = iVar115;
      auVar107._12_4_ = iVar116;
      auVar111 = NEON_ushl(auVar110,auVar107,4);
      auVar109._4_4_ = iVar122;
      auVar109._0_4_ = iVar121;
      auVar109._8_4_ = iVar123;
      auVar109._12_4_ = iVar124;
      auVar107 = NEON_ushl(auVar106,auVar109,4);
      auVar106._4_4_ = iVar118;
      auVar106._0_4_ = iVar117;
      auVar106._8_4_ = iVar119;
      auVar106._12_4_ = iVar120;
      auVar106 = NEON_ushl(auVar112,auVar106,4);
      bVar21 = auVar108[0] | bVar21;
      bVar23 = auVar108[1] | bVar23;
      bVar25 = auVar108[2] | bVar25;
      bVar27 = auVar108[3] | bVar27;
      bVar29 = auVar108[4] | bVar29;
      bVar31 = auVar108[5] | bVar31;
      bVar33 = auVar108[6] | bVar33;
      bVar35 = auVar108[7] | bVar35;
      bVar37 = auVar108[8] | bVar37;
      bVar39 = auVar108[9] | bVar39;
      bVar41 = auVar108[10] | bVar41;
      bVar43 = auVar108[0xb] | bVar43;
      bVar45 = auVar108[0xc] | bVar45;
      bVar47 = auVar108[0xd] | bVar47;
      bVar49 = auVar108[0xe] | bVar49;
      bVar51 = auVar108[0xf] | bVar51;
      bVar73 = auVar111[0] | (byte)uVar74;
      bVar75 = auVar111[1] | (byte)((ulong)uVar74 >> 8);
      bVar76 = auVar111[2] | (byte)((ulong)uVar74 >> 0x10);
      bVar77 = auVar111[3] | (byte)((ulong)uVar74 >> 0x18);
      bVar78 = auVar111[4] | (byte)((ulong)uVar74 >> 0x20);
      bVar79 = auVar111[5] | (byte)((ulong)uVar74 >> 0x28);
      bVar80 = auVar111[6] | (byte)((ulong)uVar74 >> 0x30);
      bVar81 = auVar111[7] | (byte)((ulong)uVar74 >> 0x38);
      uVar74 = CONCAT17(bVar81,CONCAT16(bVar80,CONCAT15(bVar79,CONCAT14(bVar78,CONCAT13(bVar77,
                                                  CONCAT12(bVar76,CONCAT11(bVar75,bVar73)))))));
      bVar82 = auVar111[8] | (byte)uVar83;
      bVar84 = auVar111[9] | (byte)((ulong)uVar83 >> 8);
      bVar85 = auVar111[10] | (byte)((ulong)uVar83 >> 0x10);
      bVar86 = auVar111[0xb] | (byte)((ulong)uVar83 >> 0x18);
      bVar87 = auVar111[0xc] | (byte)((ulong)uVar83 >> 0x20);
      bVar88 = auVar111[0xd] | (byte)((ulong)uVar83 >> 0x28);
      bVar89 = auVar111[0xe] | (byte)((ulong)uVar83 >> 0x30);
      bVar90 = auVar111[0xf] | (byte)((ulong)uVar83 >> 0x38);
      uVar83 = CONCAT17(bVar90,CONCAT16(bVar89,CONCAT15(bVar88,CONCAT14(bVar87,CONCAT13(bVar86,
                                                  CONCAT12(bVar85,CONCAT11(bVar84,bVar82)))))));
      auVar108[0] = auVar106[0] | auVar104[0];
      auVar108[1] = auVar106[1] | auVar104[1];
      auVar108[2] = auVar106[2] | auVar104[2];
      auVar108[3] = auVar106[3] | auVar104[3];
      auVar108[4] = auVar106[4] | auVar104[4];
      auVar108[5] = auVar106[5] | auVar104[5];
      auVar108[6] = auVar106[6] | auVar104[6];
      auVar108[7] = auVar106[7] | auVar104[7];
      auVar108[8] = auVar106[8] | auVar104[8];
      auVar108[9] = auVar106[9] | auVar104[9];
      auVar108[10] = auVar106[10] | auVar104[10];
      auVar108[0xb] = auVar106[0xb] | auVar104[0xb];
      auVar108[0xc] = auVar106[0xc] | auVar104[0xc];
      auVar108[0xd] = auVar106[0xd] | auVar104[0xd];
      auVar108[0xe] = auVar106[0xe] | auVar104[0xe];
      auVar108[0xf] = auVar106[0xf] | auVar104[0xf];
      bVar53 = auVar107[0] | bVar53;
      bVar55 = auVar107[1] | bVar55;
      bVar56 = auVar107[2] | bVar56;
      bVar57 = auVar107[3] | bVar57;
      bVar58 = auVar107[4] | bVar58;
      bVar60 = auVar107[5] | bVar60;
      bVar61 = auVar107[6] | bVar61;
      bVar62 = auVar107[7] | bVar62;
      bVar63 = auVar107[8] | bVar63;
      bVar65 = auVar107[9] | bVar65;
      bVar66 = auVar107[10] | bVar66;
      bVar67 = auVar107[0xb] | bVar67;
      bVar68 = auVar107[0xc] | bVar68;
      bVar70 = auVar107[0xd] | bVar70;
      bVar71 = auVar107[0xe] | bVar71;
      bVar72 = auVar107[0xf] | bVar72;
      auVar104 = auVar108;
    } while (uVar11 != 0);
    *plVar2 = lVar19;
                    /* try { // try from 005324fc to 00632503 has its CatchHandler @ 00532540 */
    bVar21 = bVar73 | auVar108[0] | bVar21 | bVar53;
    bVar23 = bVar75 | auVar108[1] | bVar23 | bVar55;
    bVar25 = bVar76 | auVar108[2] | bVar25 | bVar56;
    bVar27 = bVar77 | auVar108[3] | bVar27 | bVar57;
    bVar29 = bVar78 | auVar108[4] | bVar29 | bVar58;
    bVar31 = bVar79 | auVar108[5] | bVar31 | bVar60;
    bVar33 = bVar80 | auVar108[6] | bVar33 | bVar61;
    bVar35 = bVar81 | auVar108[7] | bVar35 | bVar62;
    bVar37 = bVar82 | auVar108[8] | bVar37 | bVar63;
    bVar39 = bVar84 | auVar108[9] | bVar39 | bVar65;
    bVar41 = bVar85 | auVar108[10] | bVar41 | bVar66;
    bVar43 = bVar86 | auVar108[0xb] | bVar43 | bVar67;
    bVar45 = bVar87 | auVar108[0xc] | bVar45 | bVar68;
    bVar47 = bVar88 | auVar108[0xd] | bVar47 | bVar70;
    bVar49 = bVar89 | auVar108[0xe] | bVar49 | bVar71;
    bVar51 = bVar90 | auVar108[0xf] | bVar51 | bVar72;
    auVar104[1] = bVar23;
    auVar104[0] = bVar21;
    auVar104[2] = bVar25;
    auVar104[3] = bVar27;
    auVar104[4] = bVar29;
    auVar104[5] = bVar31;
    auVar104[6] = bVar33;
    auVar104[7] = bVar35;
    auVar104[8] = bVar37;
    auVar104[9] = bVar39;
    auVar104[10] = bVar41;
    auVar104[0xb] = bVar43;
    auVar104[0xc] = bVar45;
    auVar104[0xd] = bVar47;
    auVar104[0xe] = bVar49;
    auVar104[0xf] = bVar51;
    auVar110[1] = bVar23;
    auVar110[0] = bVar21;
    auVar110[2] = bVar25;
    auVar110[3] = bVar27;
    auVar110[4] = bVar29;
    auVar110[5] = bVar31;
    auVar110[6] = bVar33;
    auVar110[7] = bVar35;
    auVar110[8] = bVar37;
    auVar110[9] = bVar39;
    auVar110[10] = bVar41;
    auVar110[0xb] = bVar43;
    auVar110[0xc] = bVar45;
    auVar110[0xd] = bVar47;
    auVar110[0xe] = bVar49;
    auVar110[0xf] = bVar51;
    auVar103 = NEON_ext(auVar104,auVar110,8,1);
                    /* try { // try from 00532504 to 00632543 has its CatchHandler @ 005323d4 */
    uVar20 = CONCAT13(bVar27 | auVar103[3],
                      CONCAT12(bVar25 | auVar103[2],
                               CONCAT11(bVar23 | auVar103[1],bVar21 | auVar103[0])));
    uVar20 = uVar20 | (uint)(CONCAT17(bVar35 | auVar103[7],
                                      CONCAT16(bVar33 | auVar103[6],
                                               CONCAT15(bVar31 | auVar103[5],
                                                        CONCAT14(bVar29 | auVar103[4],uVar20)))) >>
                            0x20);
    if (uVar14 != param_2) {
      uVar11 = uVar14;
      if (((uint)param_2 >> 3 & 1) == 0) {
        lVar16 = lVar16 + uVar14;
        goto LAB_005322c0;
      }
      goto LAB_00532394;
    }
  }
  uVar14 = (ulong)uVar20;
  if ((param_3 < uVar14) ||
     (lVar16 = *(long *)param_1[2], (ulong)(*(long *)param_1[1] - lVar16) < uVar14)) {
                    /* WARNING: Read-only address (ram,0x0015cde0) is written */
                    /* WARNING: Read-only address (ram,0x0015f420) is written */
                    /* WARNING: Read-only address (ram,0x0015f429) is written */
                    /* WARNING: Read-only address (ram,0x00160900) is written */
                    /* WARNING: Read-only address (ram,0x00161e90) is written */
                    /* WARNING: Read-only address (ram,0x00161e99) is written */
    return 0;
  }
LAB_00532330:
  FUN_0081b9b4(param_4,*(long *)param_1[3] + lVar16,uVar14);
  *(long *)param_1[2] = *(long *)param_1[2] + uVar14;
  return 1;
}


/* ELF VA 0x00432524 | FUN_00532524 */

undefined8 * FUN_00532524(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005324fc with catch @ 00532540
                        */
  *param_1 = *param_2;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    free((void *)param_1[3]);
  }
  uVar2 = param_2[2];
  uVar1 = param_2[1];
  param_1[3] = param_2[3];
  param_1[2] = uVar2;
  param_1[1] = uVar1;
  *(undefined2 *)(param_2 + 1) = 0;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  *(undefined2 *)(param_2 + 4) = 0;
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    free((void *)param_1[9]);
  }
  uVar2 = param_2[8];
  uVar1 = param_2[7];
  param_1[9] = param_2[9];
  param_1[8] = uVar2;
  param_1[7] = uVar1;
  *(undefined2 *)(param_2 + 7) = 0;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  uVar2 = param_2[0xb];
  uVar1 = param_2[10];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar2;
  param_1[10] = uVar1;
  *(undefined2 *)(param_2 + 10) = 0;
  return param_1;
}


/* ELF VA 0x00432604 | FUN_00532604 */

long * FUN_00532604(char *param_1,undefined8 *param_2)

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
      FUN_0036d7d0(uVar5,0x193,auStack_60,param_1);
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
    FUN_0036edf8(uVar5,0x130,auStack_60,param_1);
                    /* catch() { ... } // from try @ 00532c6c with catch @ 00532720 */
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00432840 | FUN_00532840 */

undefined1 * FUN_00532840(void)

{
  int iVar1;
  
  if (((DAT_0096afb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096afb8), iVar1 != 0)) {
    FUN_00533634();
    if (DAT_0096ae8e != '\0') {
      DAT_0096ae8e = '\0';
      DAT_0096ae8c = DAT_0096ae8c ^ 0xc5;
      DAT_0096ae8d = DAT_0096ae8d ^ 0x81;
    }
    DAT_0096afb0 = &DAT_0096ae8c;
    FUN_00850a04(&DAT_0096afb8);
    return DAT_0096afb0;
  }
  return DAT_0096afb0;
}


/* ELF VA 0x004328dc | FUN_005328dc */

/* WARNING: Removing unreachable block (ram,0x00532ad0) */
/* WARNING: Removing unreachable block (ram,0x00532b00) */
/* WARNING: Removing unreachable block (ram,0x00532aa4) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_005328dc(int *param_1,uint param_2,uint param_3,byte *param_4)

{
  bool bVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  bool bVar10;
  long lVar11;
  bool bVar12;
  undefined4 uVar13;
  ulong local_1c0;
  undefined8 uStack_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  ulong uStack_198;
  void *local_190;
  undefined8 local_188;
  ulong uStack_180;
  void *local_178;
  undefined8 local_170;
  ulong uStack_168;
  void *local_160;
  undefined8 local_158;
  ulong uStack_150;
  void *local_148;
  ulong local_140;
  long lStack_138;
  byte local_130;
  void *local_120;
  char local_110;
  undefined4 local_108;
  uint uStack_104;
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  ulong local_b8;
  long lStack_b0;
  void *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined1 auStack_88 [24];
  undefined1 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  uVar13 = 0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((*param_1 == 1) && ((char)param_1[0x3c] != '\0')) {
    uStack_198 = *(ulong *)(param_1 + 0x26);
    local_1a0 = *(ulong *)(param_1 + 0x24);
    local_190 = *(void **)(param_1 + 0x28);
    local_1a8 = *(undefined8 *)(param_1 + 0x22);
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    uStack_180 = *(ulong *)(param_1 + 0x2c);
    local_188 = *(ulong *)(param_1 + 0x2a);
    local_178 = *(void **)(param_1 + 0x2e);
    uStack_168 = *(ulong *)(param_1 + 0x32);
    local_170 = *(ulong *)(param_1 + 0x30);
    local_160 = *(void **)(param_1 + 0x34);
    uStack_150 = *(ulong *)(param_1 + 0x38);
    local_158 = *(ulong *)(param_1 + 0x36);
    local_148 = *(void **)(param_1 + 0x3a);
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    if (param_2 < 2) {
      bVar2 = *param_4;
      uVar6 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar6 = *(ulong *)(param_4 + 8);
      }
      if (uVar6 < 0x401) {
        pbVar7 = *(byte **)(param_4 + 0x10);
        uVar9 = 0;
        if ((bVar2 & 1) == 0) {
          pbVar7 = param_4 + 1;
        }
        while (uVar9 < uVar6) {
          bVar2 = pbVar7[uVar9];
          uVar8 = (uint)bVar2;
                    /* try { // try from 00532a78 to 00632a83 has its CatchHandler @ 00532d74 */
          if ((byte)(bVar2 + 0x3e) < 0x1e) {
            bVar12 = false;
            bVar10 = false;
            uVar8 = uVar8 & 0x1f;
            lVar11 = 1;
LAB_00532b20:
            if ((uVar9 + 1 == uVar6) || ((pbVar7[uVar9 + 1] & 0xc0) != 0x80)) goto LAB_005329b8;
                    /* try { // try from 00532b38 to 00632b3b has its CatchHandler @ 00532d14 */
            uVar8 = pbVar7[uVar9 + 1] & 0x3f | uVar8 << 6;
            if (0x1d < (byte)(bVar2 + 0x3e)) {
              if ((uVar9 + 2 == uVar6) || ((pbVar7[uVar9 + 2] & 0xc0) != 0x80)) goto LAB_005329b8;
                    /* try { // try from 00532b68 to 00632b6b has its CatchHandler @ 00532cfc */
              uVar8 = pbVar7[uVar9 + 2] & 0x3f | uVar8 << 6;
              if (!bVar12) {
                if (((uVar9 + 3 == uVar6) || ((pbVar7[uVar9 + 3] & 0xc0) != 0x80)) || (!bVar10))
                goto LAB_005329b8;
                    /* try { // try from 00532b98 to 00632b9b has its CatchHandler @ 00532ce4 */
                uVar8 = pbVar7[uVar9 + 3] & 0x3f | uVar8 << 6;
              }
            }
          }
          else {
                    /* try { // try from 00532aa8 to 00632aab has its CatchHandler @ 00532d5c */
            if ((bVar2 & 0xf0) == 0xe0) {
              bVar10 = false;
              uVar8 = uVar8 & 0xf;
              bVar12 = true;
              lVar11 = 2;
              goto LAB_00532b20;
            }
                    /* try { // try from 00532ad8 to 00632adb has its CatchHandler @ 00532d44 */
            if ((uVar8 + 0x10 & 0xff) < 5) {
              bVar12 = false;
              uVar8 = uVar8 & 7;
              bVar10 = true;
              lVar11 = 3;
              goto LAB_00532b20;
            }
            if ((char)bVar2 < '\0') goto LAB_005329b8;
                    /* try { // try from 00532b08 to 00632b0b has its CatchHandler @ 00532d2c */
            bVar12 = false;
            bVar10 = false;
            lVar11 = 0;
          }
          bVar1 = false;
          if (uVar8 < 0x800) {
            bVar1 = bVar12;
          }
          if ((uVar8 < 0x80 && (byte)(bVar2 + 0x3e) < 0x1e) || (bVar1)) goto LAB_005329b8;
          bVar12 = false;
          if (uVar8 < 0x10000) {
            bVar12 = bVar10;
          }
                    /* try { // try from 00532bc8 to 00632bcb has its CatchHandler @ 00532ccc */
          if (((bVar12) || (0x10 < uVar8 >> 0x10)) ||
             ((uVar8 == 0 || ((uVar8 & 0x3fff800) == 0xd800)))) goto LAB_005329b8;
                    /* try { // try from 00532bf8 to 00632bfb has its CatchHandler @ 00532cb4 */
          if ((uVar8 == 0x7f) ||
             (uVar9 = uVar9 + 1 + lVar11, (uVar8 < 0x20 && uVar8 - 0xb < 0xfffffffe) && uVar8 != 0xd
             )) goto LAB_005329b8;
        }
        if ((ulong)((*(long *)(param_1 + 0x1e) - *(long *)(param_1 + 0x1c) >> 5) *
                   -0x3333333333333333) < 0x40) {
                    /* try { // try from 00532c2c to 00632c37 has its CatchHandler @ 00532c9c */
          local_108 = (undefined4)((ulong)local_1a8 >> 0x20);
          uVar6 = local_1a0 >> 1 & 0x7f;
          pvVar4 = (void *)((long)&local_1a0 + 1);
          if ((local_1a0 & 1) != 0) {
            uVar6 = uStack_198;
            pvVar4 = local_190;
          }
          uStack_104 = param_2;
          FUN_00533880(auStack_100,pvVar4,uVar6,0);
                    /* try { // try from 00532c60 to 00632c6b has its CatchHandler @ 00532c84 */
                    /* try { // try from 00532c6c to 00632dbb has its CatchHandler @ 00532720 */
          uVar6 = local_170 >> 1 & 0x7f;
          pvVar4 = (void *)((long)&local_170 + 1);
          if ((local_170 & 1) != 0) {
            uVar6 = uStack_168;
            pvVar4 = local_160;
          }
                    /* catch() { ... } // from try @ 00532c60 with catch @ 00532c84 */
          FUN_00533880(auStack_e8,pvVar4,uVar6,0);
                    /* catch() { ... } // from try @ 00532c2c with catch @ 00532c9c */
          uVar6 = local_158 >> 1 & 0x7f;
          pvVar4 = (void *)((long)&local_158 + 1);
          if ((local_158 & 1) != 0) {
            uVar6 = uStack_150;
            pvVar4 = local_148;
          }
          FUN_00533880(auStack_d0,pvVar4,uVar6,0);
                    /* catch() { ... } // from try @ 00532bf8 with catch @ 00532cb4 */
          FUN_002c318c(&local_b8,&DAT_0016f83a);
                    /* catch() { ... } // from try @ 00532bc8 with catch @ 00532ccc */
          FUN_002c318c(&local_a0,&DAT_0016f83a);
                    /* catch() { ... } // from try @ 00532b98 with catch @ 00532ce4 */
          FUN_002c318c(auStack_88,&DAT_0016f83a);
          local_70 = local_1a8._4_4_ == 0;
          if (local_1a8._4_4_ == 0) {
                    /* catch() { ... } // from try @ 00532b68 with catch @ 00532cfc */
            uVar6 = local_188 >> 1 & 0x7f;
            pvVar4 = (void *)((long)&local_188 + 1);
                    /* catch() { ... } // from try @ 00532b38 with catch @ 00532d14 */
            if ((local_188 & 1) != 0) {
              uVar6 = uStack_180;
              pvVar4 = local_178;
            }
            FUN_00533880(&local_140,pvVar4,uVar6,0);
                    /* catch() { ... } // from try @ 00532b08 with catch @ 00532d2c */
            if ((local_b8 & 1) != 0) {
              free(local_a8);
            }
                    /* catch() { ... } // from try @ 00532ad8 with catch @ 00532d44 */
            lStack_b0 = lStack_138;
            local_b8 = local_140;
          }
          uVar8 = local_1a8._4_4_;
          if (local_1a8._4_4_ == 1) {
                    /* catch() { ... } // from try @ 00532aa8 with catch @ 00532d5c */
            FUN_00826250(auStack_88,param_4);
            uVar8 = local_1a8._4_4_;
          }
                    /* catch() { ... } // from try @ 00532a78 with catch @ 00532d74 */
          if ((uVar8 < 6) && ((1 << (ulong)(uVar8 & 0x1f) & 0x34U) != 0)) {
            FUN_00533ec8(&local_140,&local_1a8);
                    /* catch() { ... } // from try @ 00532a44 with catch @ 00532d8c */
                    /* catch() { ... } // from try @ 00532a10 with catch @ 00532da4 */
            if ((-1 < (int)param_3) &&
               (uVar9 = ((long)(lStack_138 - local_140) >> 3) * -0x5555555555555555,
               uVar6 = (ulong)param_3, uVar6 <= uVar9 && uVar9 - uVar6 != 0)) {
              pbVar5 = (byte *)(local_140 + uVar6 * 0x18);
              uVar6 = *(ulong *)(pbVar5 + 8);
              pbVar7 = *(byte **)(pbVar5 + 0x10);
              if ((*pbVar5 & 1) == 0) {
                pbVar7 = pbVar5 + 1;
                uVar6 = (ulong)(*pbVar5 >> 1);
              }
              FUN_00533880(&local_1c0,pbVar7,uVar6,1);
              if ((local_a0 & 1) != 0) {
                free(local_90);
              }
              uStack_98 = uStack_1b8;
              local_a0 = local_1c0;
              local_90 = local_1b0;
LAB_00532e20:
              FUN_002e61bc(&local_140);
              goto LAB_00532e28;
            }
            if (param_2 != 1) goto LAB_00532e20;
            FUN_005331b0(param_1);
            FUN_002e61bc(&local_140);
LAB_00532e78:
            uVar13 = 0;
          }
          else {
LAB_00532e28:
            uVar6 = FUN_005341d4(&local_108);
            if (((uVar6 & 1) == 0) ||
               (FUN_0053468c(&local_140,&local_108,&local_1a8), local_110 == '\0')) {
              FUN_005331b0(param_1);
              goto LAB_00532e78;
            }
            if ((local_130 & 1) != 0) {
              free(local_120);
            }
            FUN_00534f9c(param_1 + 0x1c,&local_108);
            uVar13 = 1;
          }
          FUN_0039175c(&local_108);
          goto joined_r0x00532e88;
        }
      }
    }
LAB_005329b8:
    uVar13 = 0;
    *param_1 = 2;
joined_r0x00532e88:
    if ((local_158 & 1) != 0) {
      free(local_148);
    }
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
    if ((local_188 & 1) != 0) {
      free(local_178);
                    /* try { // try from 00532a44 to 00632a47 has its CatchHandler @ 00532d8c */
    }
    if ((local_1a0 & 1) != 0) {
      free(local_190);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00532a10 to 00632a1f has its CatchHandler @ 00532da4 */
  return uVar13;
}


/* ELF VA 0x00432fe4 | FUN_00532fe4 */

undefined2 * FUN_00532fe4(void)

{
  int iVar1;
  
  if (((DAT_0096afd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096afd0), iVar1 != 0)) {
    FUN_00535368();
    if (DAT_0096ae92 != '\0') {
      DAT_0096ae92 = '\0';
      DAT_0096ae90._0_1_ = (byte)DAT_0096ae90 ^ 0xeb;
      DAT_0096ae90._1_1_ = DAT_0096ae90._1_1_ ^ 0xfd;
    }
    DAT_0096afc8 = &DAT_0096ae90;
    FUN_00850a04(&DAT_0096afd0);
    return DAT_0096afc8;
  }
  return DAT_0096afc8;
}


/* ELF VA 0x0043307c | FUN_0053307c */

undefined2 * FUN_0053307c(void)

{
  int iVar1;
  
  if (((DAT_0096afe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096afe8), iVar1 != 0)) {
    FUN_005353f8();
    if (DAT_0096ae96 != '\0') {
      DAT_0096ae96 = '\0';
      DAT_0096ae94._0_1_ = (byte)DAT_0096ae94 ^ 0xeb;
      DAT_0096ae94._1_1_ = DAT_0096ae94._1_1_ ^ 0xfd;
    }
    DAT_0096afe0 = &DAT_0096ae94;
    FUN_00850a04(&DAT_0096afe8);
    return DAT_0096afe0;
  }
  return DAT_0096afe0;
}


/* ELF VA 0x00433118 | FUN_00533118 */

undefined2 * FUN_00533118(void)

{
  int iVar1;
  
  if (((DAT_0096b000 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b000), iVar1 != 0)) {
    FUN_0053547c();
    if (DAT_0096ae9a != '\0') {
      DAT_0096ae9a = '\0';
      DAT_0096ae98._0_1_ = (byte)DAT_0096ae98 ^ 0xeb;
      DAT_0096ae98._1_1_ = DAT_0096ae98._1_1_ ^ 0xfd;
    }
    DAT_0096aff8 = &DAT_0096ae98;
    FUN_00850a04(&DAT_0096b000);
    return DAT_0096aff8;
  }
  return DAT_0096aff8;
}


/* ELF VA 0x004331b0 | FUN_005331b0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_005331b0(int *param_1)

{
  byte bVar1;
  
  if (*param_1 != 0) {
    *param_1 = 2;
  }
  if ((char)param_1[0x3c] != '\0') {
    if ((*(byte *)(param_1 + 0x36) & 1) == 0) {
      bVar1 = *(byte *)(param_1 + 0x30);
    }
    else {
      free(*(void **)(param_1 + 0x3a));
      bVar1 = *(byte *)(param_1 + 0x30);
    }
    if ((bVar1 & 1) == 0) {
      bVar1 = *(byte *)(param_1 + 0x2a);
    }
    else {
      free(*(void **)(param_1 + 0x34));
      bVar1 = *(byte *)(param_1 + 0x2a);
    }
    if ((bVar1 & 1) == 0) {
      bVar1 = *(byte *)(param_1 + 0x24);
    }
    else {
      free(*(void **)(param_1 + 0x2e));
      bVar1 = *(byte *)(param_1 + 0x24);
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(param_1 + 0x28));
    }
    *(undefined1 *)(param_1 + 0x3c) = 0;
    return;
  }
  return;
}


/* ELF VA 0x0043324c | FUN_0053324c */

void FUN_0053324c(void)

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
  uStack_58 = 0x7a08dd729bff0b28;
  local_60 = 0x296c8d1e6bfa0b29;
  uStack_48 = 0xb5;
  uStack_50 = 0x4509d672069f5c44;
  uStack_3f = 0x95d7658d1d6bcd0a;
  local_47 = 0x296b8d216af10b;
  uStack_40 = 0x20;
  uStack_78 = 0x4109df720b9f6745;
  local_80 = 0x4709df72099f4b45;
  uStack_68 = 0x295b8c1d6b6f5444;
  uStack_70 = 0x4109db720b9f6c45;
  if (((DAT_0096af90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096af90), iVar2 != 0)) {
    FUN_00533334(&DAT_0096bbf8,&local_80);
    __cxa_atexit(FUN_0053358c,&DAT_0096bbf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096af90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00433334 | FUN_00533334 */

void FUN_00533334(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0053352c with catch @ 00533480
                       catch() { ... } // from try @ 005335ec with catch @ 00533480 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 005334b4 to 006334bf has its CatchHandler @ 005335ec */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 005334c0 to 006334d3 has its CatchHandler @ 005335f0 */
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
                    /* try { // try from 00533528 to 0063352b has its CatchHandler @ 00533608 */
                    /* try { // try from 0053352c to 006335e7 has its CatchHandler @ 00533480 */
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
  return;
}


/* ELF VA 0x0043358c | FUN_0053358c */

void FUN_0053358c(undefined8 *param_1)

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


/* ELF VA 0x004335a4 | FUN_005335a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005335a4(void)

{
  int iVar1;
  
  if (((DAT_0096afa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096afa8), iVar1 != 0)) {
                    /* try { // try from 005335e8 to 006335eb has its CatchHandler @ 00533604 */
                    /* catch() { ... } // from try @ 005334b4 with catch @ 005335ec
                       try { // try from 005335ec to 0063362f has its CatchHandler @ 00533480 */
                    /* catch() { ... } // from try @ 005334c0 with catch @ 005335f0 */
                    /* catch() { ... } // from try @ 005335e8 with catch @ 00533604 */
                    /* catch() { ... } // from try @ 00533528 with catch @ 00533608 */
    DAT_0096ae8a = 1;
    _DAT_0096ae88 = 0x81b7;
    __cxa_atexit(FUN_00533628,&DAT_0096ae88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096afa8);
    return;
  }
  return;
}


/* ELF VA 0x00433628 | FUN_00533628 */

void FUN_00533628(undefined2 *param_1)

{
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00533740 with catch @ 00533630
                       catch() { ... } // from try @ 005337cc with catch @ 00533630
                       catch() { ... } // from try @ 00533858 with catch @ 00533630
                       catch() { ... } // from try @ 0053389c with catch @ 00533630
                       catch() { ... } // from try @ 00534f34 with catch @ 00533630 */
  return;
}


/* ELF VA 0x00433634 | FUN_00533634 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00533634(void)

{
  int iVar1;
  
  if (((DAT_0096afc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096afc0), iVar1 != 0)) {
                    /* try { // try from 0053367c to 00633683 has its CatchHandler @ 00535164 */
                    /* try { // try from 00533684 to 00633693 has its CatchHandler @ 0053514c */
    DAT_0096ae8e = 1;
    _DAT_0096ae8c = 0x81a9;
    __cxa_atexit(FUN_00533628,&DAT_0096ae8c,&PTR_LOOP_008764b0);
                    /* try { // try from 005336b0 to 006336cb has its CatchHandler @ 005350dc */
    FUN_00850a04(&DAT_0096afc0);
    return;
  }
  return;
}


/* ELF VA 0x004336b8 | FUN_005336b8 */

/* WARNING: Removing unreachable block (ram,0x00533730) */
/* WARNING: Removing unreachable block (ram,0x00533760) */
/* WARNING: Removing unreachable block (ram,0x00533704) */

undefined8 FUN_005336b8(long param_1,ulong param_2)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  
  uVar5 = 0;
  do {
    if (param_2 <= uVar5) {
      return 1;
    }
    bVar2 = *(byte *)(param_1 + uVar5);
    uVar3 = (uint)bVar2;
    if ((byte)(bVar2 + 0x3e) < 0x1e) {
      bVar6 = false;
      bVar7 = false;
      uVar3 = uVar3 & 0x1f;
      lVar8 = 1;
LAB_00533780:
      if ((uVar5 + 1 == param_2) ||
         (uVar4 = (uint)*(byte *)(param_1 + uVar5 + 1), (uVar4 & 0xc0) != 0x80)) {
        return 0;
      }
      uVar3 = uVar4 & 0x3f | uVar3 << 6;
      if (0x1d < (byte)(bVar2 + 0x3e)) {
        if (uVar5 + 2 == param_2) {
          return 0;
        }
        uVar4 = (uint)*(byte *)(param_1 + uVar5 + 2);
                    /* try { // try from 005337c4 to 006337cb has its CatchHandler @ 00535118 */
        if ((uVar4 & 0xc0) != 0x80) {
          return 0;
        }
                    /* try { // try from 005337cc to 0063384f has its CatchHandler @ 00533630 */
        uVar3 = uVar4 & 0x3f | uVar3 << 6;
        if (!bVar6) {
          if (uVar5 + 3 == param_2) {
            return 0;
          }
          uVar4 = (uint)*(byte *)(param_1 + uVar5 + 3);
          if ((uVar4 & 0xc0) != 0x80) {
            return 0;
          }
          if (!bVar7) {
            return 0;
          }
          uVar3 = uVar4 & 0x3f | uVar3 << 6;
        }
      }
    }
    else {
      if ((bVar2 & 0xf0) == 0xe0) {
        bVar7 = false;
        uVar3 = uVar3 & 0xf;
        bVar6 = true;
        lVar8 = 2;
        goto LAB_00533780;
      }
                    /* try { // try from 00533738 to 0063373f has its CatchHandler @ 00535148 */
                    /* try { // try from 00533740 to 006337c3 has its CatchHandler @ 00533630 */
      if ((uVar3 + 0x10 & 0xff) < 5) {
        bVar6 = false;
        uVar3 = uVar3 & 7;
        bVar7 = true;
        lVar8 = 3;
        goto LAB_00533780;
      }
      bVar6 = false;
      if ((char)bVar2 < '\0') {
        return 0;
      }
      lVar8 = 0;
      bVar7 = false;
    }
    bVar1 = false;
    if (uVar3 < 0x800) {
      bVar1 = bVar6;
    }
    if ((uVar3 < 0x80 && (byte)(bVar2 + 0x3e) < 0x1e) || (bVar1)) {
      return 0;
    }
    bVar6 = false;
    if (uVar3 < 0x10000) {
      bVar6 = bVar7;
    }
    if (bVar6) {
      return 0;
    }
    if (0x10 < uVar3 >> 0x10) {
      return 0;
    }
    if (uVar3 == 0) {
      return 0;
    }
    if ((uVar3 & 0x3fff800) == 0xd800) {
      return 0;
    }
                    /* try { // try from 00533850 to 00633857 has its CatchHandler @ 00535114 */
                    /* try { // try from 00533858 to 00633883 has its CatchHandler @ 00533630 */
    if (uVar3 == 0x7f) {
      return 0;
    }
    uVar5 = uVar5 + 1 + lVar8;
    if ((uVar3 < 0x20 && uVar3 - 0xb < 0xfffffffe) && uVar3 != 0xd) {
      return 0;
    }
  } while( true );
}


/* ELF VA 0x00433880 | FUN_00533880 */

/* WARNING: Removing unreachable block (ram,0x00533a08) */

void FUN_00533880(ulong *param_1,long param_2,ulong param_3,ulong param_4)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte bVar16;
  ulong local_70;
  ulong uStack_68;
  byte *local_60;
  long local_58;
  
                    /* try { // try from 00533884 to 0063389b has its CatchHandler @ 00535098 */
                    /* try { // try from 0053389c to 0063399f has its CatchHandler @ 00533630 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = 0;
  uStack_68 = 0;
  local_60 = (byte *)0x0;
  if (param_3 != 0) {
    uVar5 = 0;
    do {
      uVar8 = uVar5 + 1;
      if (*(char *)(param_2 + uVar5) == '{') {
        uVar4 = uVar5;
        uVar6 = uVar8;
        if (uVar8 < param_3) {
          uVar13 = (uint)*(byte *)(param_2 + uVar8);
          if (*(byte *)(param_2 + uVar8) < 0x30) {
            bVar3 = true;
          }
          else {
            uVar9 = uVar5 + 2;
            bVar3 = true;
            uVar12 = uVar8;
            do {
              if (0x39 < uVar13) {
                if (uVar13 < 0x61) {
                  if (5 < uVar13 - 0x41) {
                    uVar4 = uVar9 - 2;
                    uVar6 = uVar9 - 1;
                    /* try { // try from 005339d4 to 006339e7 has its CatchHandler @ 00535078 */
                    break;
                  }
                }
                else if (0x66 < uVar13) {
                  uVar6 = uVar9 - 1;
                  break;
                }
              }
              bVar3 = uVar9 < param_3;
              uVar4 = param_3 - 1;
              uVar6 = param_3;
              if (param_3 == uVar9) break;
              uVar13 = (uint)*(byte *)(param_2 + uVar9);
              uVar9 = uVar9 + 1;
              uVar6 = uVar12 + 1;
              uVar4 = uVar12;
              uVar12 = uVar6;
            } while (0x2f < uVar13);
          }
        }
        else {
          bVar3 = false;
        }
        if ((((uVar4 - uVar5 != 8) && (uVar4 - uVar5 != 6)) || (!bVar3)) ||
           (*(char *)(param_2 + uVar6) != '}')) goto LAB_0053399c;
        uVar5 = uVar4 + 2;
      }
      else {
LAB_0053399c:
                    /* try { // try from 005339a0 to 006339b3 has its CatchHandler @ 0053507c */
        FUN_0081bba8(&local_70);
        uVar5 = uVar8;
      }
    } while (uVar5 < param_3);
    uVar5 = local_70 >> 1 & 0x7f;
    if ((local_70 & 1) != 0) {
      uVar5 = uStack_68;
    }
    if (uVar5 != 0) {
      pbVar14 = (byte *)((ulong)&local_70 | 1);
      if ((local_70 & 1) != 0) {
        pbVar14 = local_60;
      }
      lVar11 = -uVar5;
      pbVar15 = pbVar14;
      do {
        if (0x20 < *pbVar15 || (1L << ((ulong)*pbVar15 & 0x3f) & 0x100002600U) == 0) {
          lVar7 = 0;
          goto LAB_00533c54;
        }
        bVar3 = lVar11 != -1;
        lVar11 = lVar11 + 1;
        pbVar15 = pbVar15 + 1;
      } while (bVar3);
    }
  }
  goto LAB_00533a58;
  while (bVar3 = lVar11 + 1 != lVar7, lVar7 = lVar7 + -1, bVar3) {
LAB_00533c54:
                    /* try { // try from 00533c5c to 00633c67 has its CatchHandler @ 00534fa0 */
    if (0x20 < pbVar14[lVar7 + (uVar5 - 1)] ||
        (1L << ((ulong)pbVar14[lVar7 + (uVar5 - 1)] & 0x3f) & 0x100002600U) == 0) {
      uVar5 = lVar7 - lVar11;
      if (0xffffffffffffffef < uVar5) {
                    /* try { // try from 00533e40 to 00633e4f has its CatchHandler @ 0053504c */
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(param_1);
        }
        goto LAB_00533ec4;
      }
      if (uVar5 < 0x17) {
        pbVar14 = (byte *)((long)param_1 + 1);
        *(byte *)param_1 = (byte)((int)uVar5 << 1);
      }
      else {
        uVar8 = (uVar5 | 0xf) + 1;
                    /* try { // try from 00533ce8 to 00633cfb has its CatchHandler @ 00535004 */
        pbVar14 = (byte *)FUN_0086ab34(uVar8);
        param_1[1] = uVar5;
        param_1[2] = (ulong)pbVar14;
        *param_1 = uVar8 | 1;
      }
      memmove(pbVar14,pbVar15,uVar5);
      pbVar14[uVar5] = 0;
      goto joined_r0x00533d18;
    }
  }
LAB_00533a58:
                    /* try { // try from 00533a60 to 00633a73 has its CatchHandler @ 0053505c */
  *(byte *)param_1 = 0;
  *(byte *)((long)param_1 + 1) = 0;
joined_r0x00533d18:
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((param_4 & 1) != 0) {
    bVar1 = (byte)*param_1;
    uVar6 = param_1[1];
    uVar8 = (ulong)(bVar1 >> 1);
    bVar16 = bVar1 & 1;
    uVar5 = uVar8;
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar6;
    }
    if (uVar5 != 0) {
      pbVar14 = (byte *)param_1[2];
      if ((bVar1 & 1) == 0) {
        pbVar14 = (byte *)((long)param_1 + 1);
      }
      if (*pbVar14 == 0x7c) {
        if (uVar5 - 1 != 0) {
          lVar11 = -uVar5;
          pbVar15 = pbVar14;
          do {
            pbVar15 = pbVar15 + 1;
            lVar7 = lVar11 + 1;
            if (0x20 < *pbVar15 || (1L << ((ulong)*pbVar15 & 0x3f) & 0x100002600U) == 0) {
              lVar10 = 0;
              goto LAB_00533cb8;
            }
            lVar11 = lVar7;
          } while (lVar7 != -1);
        }
LAB_00533aec:
                    /* try { // try from 00533af4 to 00633b03 has its CatchHandler @ 00535050 */
        local_70 = (ulong)local_70._1_7_ << 8;
        bVar16 = (byte)*param_1;
        *(undefined1 *)((ulong)&local_70 | 1) = 0;
joined_r0x00533dc4:
        if ((bVar16 & 1) != 0) {
          free((void *)param_1[2]);
        }
                    /* try { // try from 00533b10 to 00633b1f has its CatchHandler @ 0053504c */
        param_1[1] = uStack_68;
        *param_1 = local_70;
        uVar6 = param_1[1];
        param_1[2] = (ulong)local_60;
        uVar8 = (ulong)(byte)((byte)*param_1 >> 1);
                    /* try { // try from 00533b2c to 00633b3b has its CatchHandler @ 00535030 */
        bVar16 = (byte)*param_1 & 1;
      }
    }
    if (bVar16 != 0) {
      uVar8 = uVar6;
    }
    if (uVar8 != 0) {
      pbVar14 = (byte *)param_1[2];
      uVar5 = 0;
                    /* try { // try from 00533b48 to 00633b5b has its CatchHandler @ 0053502c */
      if (bVar16 == 0) {
        pbVar14 = (byte *)((long)param_1 + 1);
      }
      do {
        if ((pbVar14[uVar5] < 0x30) || (0x39 < pbVar14[uVar5])) {
          if ((uVar5 != 0) && (pbVar14[uVar5] == 0x2e)) {
                    /* try { // try from 00533b90 to 00633ba3 has its CatchHandler @ 00535024 */
            if (0xfffffffffffffffe < -uVar8 + uVar5) goto LAB_00533bd4;
            uVar6 = -uVar8 + uVar5;
            pbVar15 = pbVar14 + uVar5;
            goto LAB_00533bac;
          }
          break;
        }
        uVar5 = uVar5 + 1;
                    /* try { // try from 00533b6c to 00633b7f has its CatchHandler @ 00535028 */
      } while (uVar5 != uVar8);
    }
  }
  goto LAB_00533c08;
  while (bVar3 = lVar11 + 2 != lVar10, lVar10 = lVar10 + -1, bVar3) {
LAB_00533cb8:
    if (0x20 < pbVar14[lVar10 + (uVar5 - 1)] ||
        (1L << ((ulong)pbVar14[lVar10 + (uVar5 - 1)] & 0x3f) & 0x100002600U) == 0) {
      uVar5 = lVar10 - lVar7;
      if (0xffffffffffffffef < uVar5) {
                    /* try { // try from 00533e5c to 00633e6b has its CatchHandler @ 00534f6c */
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_70);
        }
        goto LAB_00533ec4;
      }
      if (uVar5 < 0x17) {
                    /* try { // try from 00533d7c to 00633d8f has its CatchHandler @ 00534ff8 */
        pbVar14 = (byte *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)uVar5 << 1));
      }
      else {
        uVar8 = (uVar5 | 0xf) + 1;
        pbVar14 = (byte *)FUN_0086ab34(uVar8);
        local_70 = uVar8 | 1;
        uStack_68 = uVar5;
        local_60 = pbVar14;
      }
                    /* try { // try from 00533dac to 00633dbf has its CatchHandler @ 00534ff4 */
      memmove(pbVar14,pbVar15,uVar5);
      bVar16 = (byte)*param_1;
      pbVar14[uVar5] = 0;
      goto joined_r0x00533dc4;
    }
  }
  goto LAB_00533aec;
                    /* try { // try from 00533bc4 to 00633bd7 has its CatchHandler @ 00535020 */
  while (uVar6 = uVar6 + 1, uVar6 != 0xffffffffffffffff) {
LAB_00533bac:
    pbVar15 = pbVar15 + 1;
    if (0x20 < *pbVar15 || (1L << ((ulong)*pbVar15 & 0x3f) & 0x100002600U) == 0) {
      lVar11 = 0;
      goto LAB_00533d3c;
    }
  }
  goto LAB_00533bd4;
  while (bVar3 = uVar6 + 2 != lVar11, lVar11 = lVar11 + -1, bVar3) {
LAB_00533d3c:
                    /* try { // try from 00533d40 to 00633d53 has its CatchHandler @ 00534ffc */
    if (0x20 < pbVar14[lVar11 + (uVar8 - 1)] ||
        (1L << ((ulong)pbVar14[lVar11 + (uVar8 - 1)] & 0x3f) & 0x100002600U) == 0) {
      uVar5 = ~uVar6 + lVar11;
      if (0xffffffffffffffef < uVar5) {
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_70);
        }
        goto LAB_00533ec4;
      }
      if (uVar5 < 0x17) {
        pbVar14 = (byte *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)uVar5 << 1));
      }
      else {
        uVar8 = (uVar5 | 0xf) + 1;
        pbVar14 = (byte *)FUN_0086ab34(uVar8);
        local_70 = uVar8 | 1;
        uStack_68 = uVar5;
        local_60 = pbVar14;
      }
      memmove(pbVar14,pbVar15,uVar5);
      bVar16 = (byte)*param_1;
      pbVar14[uVar5] = 0;
      goto joined_r0x00533e30;
    }
  }
LAB_00533bd4:
  local_70 = (ulong)local_70._1_7_ << 8;
  bVar16 = (byte)*param_1;
  *(undefined1 *)((ulong)&local_70 | 1) = 0;
joined_r0x00533e30:
  if ((bVar16 & 1) != 0) {
    free((void *)param_1[2]);
  }
                    /* try { // try from 00533bf8 to 00633c0f has its CatchHandler @ 00535008 */
  param_1[1] = uStack_68;
  *param_1 = local_70;
  param_1[2] = (ulong)local_60;
LAB_00533c08:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00533ec4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00433ec8 | FUN_00533ec8 */

void FUN_00533ec8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *__s;
  long lVar2;
  ulong *puVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  pbVar16 = (byte *)(param_2 + 0x20);
  bVar4 = *pbVar16;
  uVar11 = *(ulong *)(param_2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar17 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar17 = uVar11;
  }
  if (uVar17 != 0) {
    uVar17 = 0;
    bVar6 = *(int *)(param_2 + 4) == 5;
    do {
      uVar7 = FUN_00825c04(pbVar16,10,uVar17);
      bVar4 = *(byte *)(param_2 + 0x20);
      lVar2 = param_2 + 0x21;
      uVar11 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        lVar2 = *(long *)(param_2 + 0x30);
        uVar11 = *(ulong *)(param_2 + 0x28);
      }
      if (uVar7 != 0xffffffffffffffff) {
        uVar11 = uVar7;
      }
      uVar7 = uVar11 - uVar17;
      __s = (void *)(lVar2 + uVar17);
      if ((uVar7 == 0) ||
         ((*(char *)(lVar2 + uVar11 + -1) == '\r' && (uVar7 = uVar7 - 1, uVar7 == 0)))) {
        if (uVar7 == 0xffffffffffffffff) {
          uVar7 = 0xffffffffffffffff;
        }
      }
      else {
        pvVar8 = memchr(__s,9,uVar7);
        uVar17 = (long)pvVar8 - (long)__s;
        if (pvVar8 == (void *)0x0) {
          uVar17 = 0xffffffffffffffff;
        }
        if (uVar17 <= uVar7) {
          uVar7 = uVar17;
        }
      }
      if (!bVar6) {
        local_80 = 0;
        uStack_78 = 0;
        local_70 = (void *)0x0;
        if (uVar7 != 0) {
          uVar17 = 0;
          do {
            uVar1 = uVar17 + 1;
            if (*(char *)((long)__s + uVar17) == '{') {
              uVar9 = uVar17;
              uVar14 = uVar1;
              if (uVar1 < uVar7) {
                uVar15 = (uint)*(byte *)((long)__s + uVar1);
                    /* try { // try from 00534044 to 0063404f has its CatchHandler @ 00535058 */
                if (*(byte *)((long)__s + uVar1) < 0x30) {
                  bVar6 = true;
                }
                else {
                  uVar12 = uVar17 + 2;
                  bVar6 = true;
                    /* try { // try from 00534054 to 0063405b has its CatchHandler @ 00535054 */
                  uVar13 = uVar1;
                  do {
                    if (0x39 < uVar15) {
                      if (uVar15 < 0x61) {
                        if (5 < uVar15 - 0x41) {
                          uVar9 = uVar12 - 2;
                          uVar14 = uVar12 - 1;
                          break;
                        }
                      }
                      else if (0x66 < uVar15) {
                        uVar14 = uVar12 - 1;
                        break;
                      }
                    }
                    bVar6 = uVar12 < uVar7;
                    /* try { // try from 0053408c to 00634093 has its CatchHandler @ 00535034 */
                    uVar9 = uVar7 - 1;
                    uVar14 = uVar7;
                    if (uVar7 == uVar12) break;
                    uVar15 = (uint)*(byte *)((long)__s + uVar12);
                    uVar12 = uVar12 + 1;
                    uVar14 = uVar13 + 1;
                    uVar9 = uVar13;
                    uVar13 = uVar14;
                  } while (0x2f < uVar15);
                }
              }
              else {
                bVar6 = false;
              }
              if ((((uVar9 - uVar17 != 8) && (uVar9 - uVar17 != 6)) || (!bVar6)) ||
                 (*(char *)((long)__s + uVar14) != '}')) goto LAB_005340f0;
              uVar17 = uVar9 + 2;
            }
            else {
LAB_005340f0:
              FUN_0081bba8(&local_80);
              uVar17 = uVar1;
            }
          } while (uVar17 < uVar7);
        }
        puVar3 = (ulong *)param_1[1];
        if (puVar3 < (ulong *)param_1[2]) {
          puVar3[2] = (ulong)local_70;
          puVar3[1] = uStack_78;
          *puVar3 = local_80;
          param_1[1] = puVar3 + 3;
        }
        else {
          uVar10 = FUN_0032c508(param_1,&local_80);
          param_1[1] = uVar10;
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
        }
        bVar4 = *pbVar16;
      }
      uVar17 = uVar11 + 1;
      bVar6 = false;
      uVar11 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar11 = *(ulong *)(param_2 + 0x28);
      }
    } while (uVar17 < uVar11);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004341d4 | FUN_005341d4 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_005341d4(int *param_1)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  byte local_d0 [8];
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  undefined4 local_a0;
  int iStack_9c;
  ulong local_98;
  undefined8 uStack_90;
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  ulong local_68;
  undefined8 uStack_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  iVar1 = *param_1;
  if ((6 < iVar1 + 1U || iVar1 + 1U == 4) || (1 < (uint)param_1[1])) {
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return false;
    }
    goto LAB_00534598;
  }
  local_a0 = 0xffffffff;
  iStack_9c = iVar1;
  if ((*(ulong *)(param_1 + 2) & 1) == 0) {
    uStack_90 = *(undefined8 *)(param_1 + 4);
    local_98 = *(ulong *)(param_1 + 2);
    local_88 = *(void **)(param_1 + 6);
    if ((*(byte *)(param_1 + 0x14) & 1) != 0) goto LAB_00534254;
LAB_005342b8:
    uStack_78 = *(undefined8 *)(param_1 + 0x16);
    local_80 = *(ulong *)(param_1 + 0x14);
    local_70 = *(void **)(param_1 + 0x18);
    if ((*(byte *)(param_1 + 8) & 1) != 0) goto LAB_005342d8;
LAB_00534270:
    uStack_60 = *(undefined8 *)(param_1 + 10);
    local_68 = *(ulong *)(param_1 + 8);
    local_58 = *(void **)(param_1 + 0xc);
  }
  else {
    FUN_002f188c(&local_98,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 4));
    if ((*(byte *)(param_1 + 0x14) & 1) == 0) goto LAB_005342b8;
LAB_00534254:
    FUN_002f188c(&local_80,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x16));
    if ((*(byte *)(param_1 + 8) & 1) == 0) goto LAB_00534270;
LAB_005342d8:
    FUN_002f188c(&local_68,*(undefined8 *)(param_1 + 0xc),*(undefined8 *)(param_1 + 10));
  }
  if ((*(ulong *)(param_1 + 0xe) & 1) == 0) {
    uStack_48 = *(undefined8 *)(param_1 + 0x10);
    local_50 = *(ulong *)(param_1 + 0xe);
    local_40 = *(void **)(param_1 + 0x12);
  }
  else {
    FUN_002f188c(&local_50,*(undefined8 *)(param_1 + 0x12),*(undefined8 *)(param_1 + 0x10));
  }
  uVar5 = FUN_00528118(&local_a0);
  if ((uVar5 & 1) == 0) {
    bVar4 = false;
  }
  else {
    uVar5 = (ulong)(*(byte *)(param_1 + 2) >> 1);
    lVar6 = (long)param_1 + 9;
    if ((*(byte *)(param_1 + 2) & 1) != 0) {
      uVar5 = *(ulong *)(param_1 + 4);
      lVar6 = *(long *)(param_1 + 6);
    }
    FUN_00533880(local_b8,lVar6,uVar5,0);
    uVar5 = (ulong)(local_b8[0] >> 1);
    if ((local_b8[0] & 1) != 0) {
      uVar5 = local_b0;
    }
    if (uVar5 == 0) {
      bVar4 = false;
    }
    else {
      if (param_1[1] == 0) {
        bVar2 = *(byte *)(param_1 + 0xe);
        bVar4 = (bVar2 & 1) == 0;
        lVar6 = (long)param_1 + 0x39;
        if (!bVar4) {
          lVar6 = *(long *)(param_1 + 0x12);
        }
        puVar7 = (ulong *)(param_1 + 0x10);
      }
      else {
        bVar2 = *(byte *)(param_1 + 8);
        bVar4 = (bVar2 & 1) == 0;
        lVar6 = (long)param_1 + 0x21;
        if (!bVar4) {
          lVar6 = *(long *)(param_1 + 0xc);
        }
        puVar7 = (ulong *)(param_1 + 10);
      }
      uVar5 = (ulong)(bVar2 >> 1);
      if (!bVar4) {
        uVar5 = *puVar7;
      }
      FUN_00533880(local_d0,lVar6,uVar5,0);
      uVar5 = (ulong)(local_d0[0] >> 1);
      if ((local_d0[0] & 1) != 0) {
        uVar5 = local_c8;
      }
      if (uVar5 == 0) {
LAB_005344dc:
        bVar4 = false;
      }
      else {
        bVar2 = *(byte *)(param_1 + 0x1a);
        uVar5 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar5 = *(ulong *)(param_1 + 0x1c);
        }
        if ((0x4000 < uVar5) ||
           (((*(byte *)(param_1 + 0x20) & 1) != 0 && (0x400 < *(ulong *)(param_1 + 0x22)))))
        goto LAB_005344dc;
        lVar6 = (long)param_1 + 0x69;
        if ((bVar2 & 1) != 0) {
          lVar6 = *(long *)(param_1 + 0x1e);
        }
        uVar5 = FUN_005336b8(lVar6);
        if ((uVar5 & 1) == 0) goto LAB_005344dc;
        uVar5 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
        lVar6 = (long)param_1 + 0x81;
        if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
          uVar5 = *(ulong *)(param_1 + 0x22);
          lVar6 = *(long *)(param_1 + 0x24);
        }
        uVar5 = FUN_005336b8(lVar6,uVar5);
        if ((uVar5 & 1) == 0) goto LAB_005344dc;
        iVar1 = *param_1;
        if ((((iVar1 - 4U < 2) || (iVar1 == -1)) || (iVar1 == 2)) && (param_1[1] == 1)) {
          uVar5 = (ulong)(*(byte *)(param_1 + 0x1a) >> 1);
          lVar6 = (long)param_1 + 0x69;
          if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
            uVar5 = *(ulong *)(param_1 + 0x1c);
            lVar6 = *(long *)(param_1 + 0x1e);
          }
          FUN_00533880(local_e8,lVar6,uVar5,1);
          uVar5 = (ulong)(local_e8[0] >> 1);
          if ((local_e8[0] & 1) != 0) {
            uVar5 = local_e0;
          }
          bVar4 = uVar5 != 0;
          if ((local_e8[0] & 1) != 0) {
            free(local_d8);
          }
        }
        else {
          bVar4 = true;
        }
      }
      if ((local_d0[0] & 1) != 0) {
        free(local_c0);
      }
    }
    if ((local_b8[0] & 1) != 0) {
      free(local_a8);
    }
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_98 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_38) {
LAB_00534598:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_88);
    if (*(long *)(lVar3 + 0x28) != local_38) goto LAB_00534598;
  }
  return bVar4;
}


/* ELF VA 0x0043468c | FUN_0053468c */

void FUN_0053468c(ulong *param_1,uint *param_2,long param_3)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  void *pvVar6;
  void *pvVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong uVar15;
  char *pcVar16;
  ulong uVar17;
  byte bVar18;
  byte local_148 [16];
  void *local_138;
  byte local_130 [16];
  void *local_120;
  byte local_118 [8];
  ulong local_110;
  char *local_108;
  byte local_100 [8];
  size_t local_f8;
  void *local_f0;
  byte local_e8 [8];
  ulong local_e0;
  char *local_d8;
  byte local_d0 [8];
  size_t local_c8;
  void *local_c0;
  byte local_b8;
  undefined7 uStack_b7;
  byte *local_b0;
  char *local_a8;
  ulong local_a0;
  uint uStack_98;
  int iStack_94;
  void *local_90;
  ulong uStack_88;
  void *local_80;
  undefined1 local_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  uVar10 = FUN_00528118(param_3);
  if (((uVar10 & 1) != 0) &&
     ((uVar12 = *(uint *)(param_3 + 4), uVar12 < 2 ||
      ((uVar12 < 6 && ((1 << (ulong)(uVar12 & 0x1f) & 0x34U) != 0)))))) {
    if (*param_2 == 0xffffffff) {
      if ((uVar12 < 6) && ((1 << (ulong)(uVar12 & 0x1f) & 0x34U) != 0)) goto LAB_00534730;
    }
    else if (uVar12 == *param_2) {
LAB_00534730:
      uVar10 = (ulong)(*(byte *)(param_3 + 8) >> 1);
      lVar4 = param_3 + 9;
      if ((*(byte *)(param_3 + 8) & 1) != 0) {
        uVar10 = *(ulong *)(param_3 + 0x10);
        lVar4 = *(long *)(param_3 + 0x18);
      }
      FUN_00533880(&local_a0,lVar4,uVar10,0);
      uVar10 = (ulong)(byte)((byte)param_2[2] >> 1);
      lVar4 = (long)param_2 + 9;
      if (((byte)param_2[2] & 1) != 0) {
        uVar10 = *(ulong *)(param_2 + 4);
        lVar4 = *(long *)(param_2 + 6);
      }
      FUN_00533880(&local_b8,lVar4,uVar10,0);
      bVar18 = local_b8;
      pbVar13 = (byte *)(ulong)((byte)local_a0 >> 1);
      pbVar14 = pbVar13;
      if ((local_a0 & 1) != 0) {
        pbVar14 = (byte *)CONCAT44(iStack_94,uStack_98);
      }
      pbVar1 = (byte *)(ulong)(local_b8 >> 1);
      if ((local_b8 & 1) != 0) {
        pbVar1 = local_b0;
      }
      if (pbVar14 == pbVar1) {
        pcVar11 = (char *)((ulong)&local_b8 | 1);
        if ((local_b8 & 1) != 0) {
          pcVar11 = local_a8;
        }
        if ((local_a0 & 1) == 0) {
          if (1 < (byte)local_a0) {
            pcVar16 = (char *)((ulong)&local_a0 | 1);
            do {
              if (*pcVar16 != *pcVar11) goto LAB_00534808;
              pbVar13 = pbVar13 + -1;
              pcVar16 = pcVar16 + 1;
              pcVar11 = pcVar11 + 1;
            } while (pbVar13 != (byte *)0x0);
          }
        }
        else {
          iVar9 = memcmp(local_90,pcVar11,(size_t)CONCAT44(iStack_94,uStack_98));
          if (iVar9 != 0) goto LAB_00534808;
        }
        uVar10 = (ulong)(*(byte *)(param_3 + 0x38) >> 1);
        lVar4 = param_3 + 0x39;
        if ((*(byte *)(param_3 + 0x38) & 1) != 0) {
          uVar10 = *(ulong *)(param_3 + 0x40);
          lVar4 = *(long *)(param_3 + 0x48);
        }
                    /* try { // try from 00534a80 to 00634a93 has its CatchHandler @ 00534f94 */
        FUN_00533880(local_d0,lVar4,uVar10,0);
        uVar10 = (ulong)(byte)((byte)param_2[8] >> 1);
        lVar4 = (long)param_2 + 0x21;
                    /* try { // try from 00534aa4 to 00634ab7 has its CatchHandler @ 00534f90 */
        if (((byte)param_2[8] & 1) != 0) {
          uVar10 = *(ulong *)(param_2 + 10);
          lVar4 = *(long *)(param_2 + 0xc);
        }
        FUN_00533880(local_e8,lVar4,uVar10,0);
        bVar18 = local_e8[0];
                    /* try { // try from 00534ac4 to 00634ad7 has its CatchHandler @ 00534f8c */
        uVar15 = (ulong)(local_d0[0] >> 1);
        uVar10 = uVar15;
        if ((local_d0[0] & 1) != 0) {
          uVar10 = local_c8;
        }
        uVar17 = (ulong)(local_e8[0] >> 1);
        if ((local_e8[0] & 1) != 0) {
          uVar17 = local_e0;
        }
        if (uVar10 == uVar17) {
          pcVar11 = (char *)((ulong)local_e8 | 1);
          if ((local_e8[0] & 1) != 0) {
            pcVar11 = local_d8;
          }
          if ((local_d0[0] & 1) == 0) {
            if (1 < local_d0[0]) {
              pcVar16 = (char *)((ulong)local_d0 | 1);
              do {
                if (*pcVar16 != *pcVar11) goto LAB_00534bb8;
                uVar15 = uVar15 - 1;
                pcVar16 = pcVar16 + 1;
                pcVar11 = pcVar11 + 1;
              } while (uVar15 != 0);
            }
          }
          else {
            iVar9 = memcmp(local_c0,pcVar11,local_c8);
                    /* try { // try from 00534bb4 to 00634bc7 has its CatchHandler @ 00534f80 */
            if (iVar9 != 0) goto LAB_00534bb8;
          }
                    /* try { // try from 00534bec to 00634bff has its CatchHandler @ 00534f78 */
          uVar10 = (ulong)(*(byte *)(param_3 + 0x50) >> 1);
          lVar4 = param_3 + 0x51;
          if ((*(byte *)(param_3 + 0x50) & 1) != 0) {
            uVar10 = *(ulong *)(param_3 + 0x58);
            lVar4 = *(long *)(param_3 + 0x60);
          }
                    /* try { // try from 00534c08 to 00634c1b has its CatchHandler @ 00534f74 */
          FUN_00533880(local_100,lVar4,uVar10,0);
          uVar10 = (ulong)(byte)((byte)param_2[0xe] >> 1);
          lVar4 = (long)param_2 + 0x39;
                    /* try { // try from 00534c24 to 00634c37 has its CatchHandler @ 00534f70 */
          if (((byte)param_2[0xe] & 1) != 0) {
            uVar10 = *(ulong *)(param_2 + 0x10);
            lVar4 = *(long *)(param_2 + 0x12);
          }
          FUN_00533880(local_118,lVar4,uVar10,0);
          uVar15 = (ulong)(local_100[0] >> 1);
          uVar10 = uVar15;
          if ((local_100[0] & 1) != 0) {
            uVar10 = local_f8;
          }
          bVar18 = local_118[0] & 1;
          uVar17 = (ulong)(local_118[0] >> 1);
          if ((local_118[0] & 1) != 0) {
            uVar17 = local_110;
          }
          if (uVar10 == uVar17) {
            pcVar11 = (char *)((ulong)local_118 | 1);
            if ((local_118[0] & 1) != 0) {
              pcVar11 = local_108;
            }
            if ((local_100[0] & 1) == 0) {
              if (1 < local_100[0]) {
                pcVar16 = (char *)((ulong)local_100 | 1);
                do {
                  if (*pcVar16 != *pcVar11) goto LAB_00534d68;
                  uVar15 = uVar15 - 1;
                  pcVar16 = pcVar16 + 1;
                  pcVar11 = pcVar11 + 1;
                } while (uVar15 != 0);
              }
            }
            else {
              iVar9 = memcmp(local_f0,pcVar11,local_f8);
              if (iVar9 != 0) goto LAB_00534d68;
            }
            if ((char)param_2[0x26] == '\0') {
              uVar10 = 0;
            }
            else {
              uVar10 = (ulong)(*(byte *)(param_3 + 0x20) >> 1);
              lVar4 = param_3 + 0x21;
              if ((*(byte *)(param_3 + 0x20) & 1) != 0) {
                uVar10 = *(ulong *)(param_3 + 0x28);
                lVar4 = *(long *)(param_3 + 0x30);
              }
              FUN_00533880(local_130,lVar4,uVar10,0);
              uVar10 = (ulong)(byte)((byte)param_2[0x14] >> 1);
              lVar4 = (long)param_2 + 0x51;
              if (((byte)param_2[0x14] & 1) != 0) {
                uVar10 = *(ulong *)(param_2 + 0x16);
                lVar4 = *(long *)(param_2 + 0x18);
              }
              FUN_00533880(local_148,lVar4,uVar10,0);
                    /* try { // try from 00534df8 to 00634dff has its CatchHandler @ 00535094 */
              uVar10 = FUN_002cd65c(local_130,local_148);
              uVar10 = uVar10 & 0xffffffff;
              if ((local_148[0] & 1) != 0) {
                free(local_138);
              }
              if ((local_130[0] & 1) != 0) {
                free(local_120);
              }
              bVar18 = local_118[0] & 1;
            }
          }
          else {
LAB_00534d68:
            uVar10 = 1;
          }
          if (bVar18 != 0) {
            free(local_108);
          }
          bVar18 = local_e8[0];
          if ((local_100[0] & 1) != 0) {
            free(local_f0);
            bVar18 = local_e8[0];
          }
        }
        else {
LAB_00534bb8:
          uVar10 = 1;
        }
        if ((bVar18 & 1) != 0) {
          free(local_d8);
        }
        bVar18 = local_b8;
        if ((local_d0[0] & 1) != 0) {
                    /* try { // try from 00534bd0 to 00634be3 has its CatchHandler @ 00534f7c */
          free(local_c0);
          bVar18 = local_b8;
        }
      }
      else {
LAB_00534808:
        uVar10 = 1;
      }
      if ((bVar18 & 1) != 0) {
                    /* try { // try from 00534814 to 0063481f has its CatchHandler @ 00534fd0 */
        free(local_a8);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if ((uVar10 & 1) == 0) {
        uVar12 = *(uint *)(param_3 + 4);
                    /* try { // try from 0053486c to 00634877 has its CatchHandler @ 00534fb8 */
        uStack_98 = param_2[1];
        local_a0 = 0;
        uStack_88 = 0;
        local_80 = (void *)0x0;
        local_90 = (void *)0x0;
        local_78 = 0;
        iStack_94 = -1;
        if (uVar12 == 1) {
          FUN_00826250(&local_90,param_2 + 0x20);
          uVar12 = *(uint *)(param_3 + 4);
        }
        if ((uVar12 < 6) && ((1 << (ulong)(uVar12 & 0x1f) & 0x34U) != 0)) {
          uVar10 = (ulong)(byte)((byte)param_2[0x1a] >> 1);
          if (((byte)param_2[0x1a] & 1) != 0) {
            uVar10 = *(ulong *)(param_2 + 0x1c);
          }
          if (uVar10 == 0) {
            if (((5 < uVar12) || ((1 << (ulong)(uVar12 & 0x1f) & 0x34U) == 0)) || (param_2[1] != 1))
            goto LAB_00534d18;
            *(undefined1 *)param_1 = 0;
            *(undefined1 *)(param_1 + 6) = 0;
          }
          else {
            FUN_00533ec8(&local_b8,param_3);
            pbVar14 = (byte *)CONCAT71(uStack_b7,local_b8);
            pbVar13 = local_b0;
            if (local_b0 != pbVar14) {
              uVar10 = 0;
                    /* try { // try from 00534904 to 00634917 has its CatchHandler @ 00534ff0 */
              do {
                pbVar14 = pbVar14 + uVar10 * 0x18;
                uVar15 = *(ulong *)(pbVar14 + 8);
                pbVar13 = *(byte **)(pbVar14 + 0x10);
                if ((*pbVar14 & 1) == 0) {
                  pbVar13 = pbVar14 + 1;
                  uVar15 = (ulong)(*pbVar14 >> 1);
                }
                    /* try { // try from 00534954 to 00634967 has its CatchHandler @ 00534fe8 */
                FUN_00533880(local_d0,pbVar13,uVar15,1);
                uVar15 = (ulong)(byte)((byte)param_2[0x1a] >> 1);
                lVar4 = (long)param_2 + 0x69;
                if (((byte)param_2[0x1a] & 1) != 0) {
                  uVar15 = *(ulong *)(param_2 + 0x1c);
                  lVar4 = *(long *)(param_2 + 0x1e);
                }
                    /* try { // try from 00534974 to 00634987 has its CatchHandler @ 00534fe4 */
                FUN_00533880(local_e8,lVar4,uVar15,1);
                bVar18 = local_d0[0];
                bVar5 = local_e8[0];
                uVar17 = (ulong)(local_d0[0] >> 1);
                    /* try { // try from 00534998 to 006349ab has its CatchHandler @ 00534fe0 */
                uVar15 = uVar17;
                if ((local_d0[0] & 1) != 0) {
                  uVar15 = local_c8;
                }
                uVar2 = (ulong)(local_e8[0] >> 1);
                if ((local_e8[0] & 1) != 0) {
                  uVar2 = local_e0;
                }
                if (uVar15 == uVar2) {
                  pcVar11 = (char *)((ulong)local_e8 | 1);
                  if ((local_e8[0] & 1) != 0) {
                    pcVar11 = local_d8;
                  }
                  if ((local_d0[0] & 1) == 0) {
                    pcVar16 = (char *)((ulong)local_d0 | 1);
                    if (local_d0[0] < 2) {
                      bVar8 = true;
                    }
                    else {
                      do {
                        uVar17 = uVar17 - 1;
                    /* try { // try from 00534a48 to 00634a57 has its CatchHandler @ 00534f9c */
                        bVar8 = *pcVar16 == *pcVar11;
                        if (!bVar8) break;
                        pcVar11 = pcVar11 + 1;
                        pcVar16 = pcVar16 + 1;
                      } while (uVar17 != 0);
                    }
                  }
                  else {
                    iVar9 = memcmp(local_c0,pcVar11,local_c8);
                    bVar8 = iVar9 == 0;
                  }
                }
                else {
                  bVar8 = false;
                }
                if ((bVar5 & 1) != 0) {
                  free(local_d8);
                  bVar18 = local_d0[0];
                }
                if ((bVar18 & 1) != 0) {
                  free(local_c0);
                }
                if (bVar8) {
                  if (iStack_94 != -1) {
                    pbVar13 = (byte *)CONCAT71(uStack_b7,local_b8);
                    goto LAB_00534cb8;
                  }
                  iStack_94 = (int)uVar10;
                    /* try { // try from 00534a2c to 00634a3b has its CatchHandler @ 00535050 */
                  FUN_00826250(&local_90,CONCAT71(uStack_b7,local_b8) + uVar10 * 0x18);
                }
                pbVar14 = (byte *)CONCAT71(uStack_b7,local_b8);
                uVar10 = uVar10 + 1;
                    /* try { // try from 00534924 to 00634937 has its CatchHandler @ 00534fec */
                pbVar13 = pbVar14;
              } while (uVar10 < (ulong)(((long)local_b0 - (long)pbVar14 >> 3) * -0x5555555555555555)
                      );
            }
            if (iStack_94 != -1) {
              if (pbVar13 != (byte *)0x0) {
                if (local_b0 != pbVar13) {
                  do {
                    pbVar14 = local_b0 + -0x18;
                    /* try { // try from 00534b9c to 00634bab has its CatchHandler @ 00534f84 */
                    if ((*pbVar14 & 1) != 0) {
                      free(*(void **)(local_b0 + -8));
                    }
                    local_b0 = pbVar14;
                  } while (pbVar14 != pbVar13);
                  local_b0 = (byte *)CONCAT71(uStack_b7,local_b8);
                }
                free(local_b0);
              }
              goto LAB_00534d18;
            }
LAB_00534cb8:
            *(undefined1 *)param_1 = 0;
            *(undefined1 *)(param_1 + 6) = 0;
            if (pbVar13 != (byte *)0x0) {
              if (local_b0 != pbVar13) {
                do {
                  pbVar14 = local_b0 + -0x18;
                  if ((*pbVar14 & 1) != 0) {
                    free(*(void **)(local_b0 + -8));
                  }
                  local_b0 = pbVar14;
                } while (pbVar14 != pbVar13);
                pbVar13 = (byte *)CONCAT71(uStack_b7,local_b8);
              }
              free(pbVar13);
            }
          }
        }
        else {
LAB_00534d18:
          pvVar7 = local_80;
          uVar10 = uStack_88;
          pvVar6 = local_90;
          local_90 = (void *)0x0;
          uStack_88 = 0;
          local_80 = (void *)0x0;
          param_1[4] = (ulong)pvVar7;
          param_1[1] = CONCAT44(iStack_94,uStack_98);
          *param_1 = local_a0;
          param_1[3] = uVar10;
          param_1[2] = (ulong)pvVar6;
          *(undefined1 *)(param_1 + 5) = local_78;
          *(undefined1 *)(param_1 + 6) = 1;
        }
        if (((ulong)local_90 & 1) != 0) {
          free(local_80);
        }
        goto LAB_00534834;
      }
    }
  }
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 6) = 0;
LAB_00534834:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00534a64 with catch @ 00534f98 */
  __stack_chk_fail();
}


/* ELF VA 0x00434f9c | FUN_00534f9c */

void FUN_00534f9c(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* catch() { ... } // from try @ 00533c5c with catch @ 00534fa0 */
  puVar1 = *(undefined8 **)(param_1 + 8);
                    /* catch() { ... } // from try @ 0053486c with catch @ 00534fb8 */
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    *puVar1 = *param_2;
    uVar3 = param_2[2];
    uVar2 = param_2[1];
                    /* catch() { ... } // from try @ 00534814 with catch @ 00534fd0 */
    puVar1[3] = param_2[3];
    puVar1[2] = uVar3;
    puVar1[1] = uVar2;
    uVar3 = param_2[5];
    uVar2 = param_2[4];
                    /* catch() { ... } // from try @ 00534998 with catch @ 00534fe0 */
    param_2[2] = 0;
    param_2[3] = 0;
                    /* catch() { ... } // from try @ 00534974 with catch @ 00534fe4 */
    param_2[1] = 0;
                    /* catch() { ... } // from try @ 00534954 with catch @ 00534fe8 */
    puVar1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00534924 with catch @ 00534fec */
    puVar1[5] = uVar3;
    puVar1[4] = uVar2;
                    /* catch() { ... } // from try @ 00534904 with catch @ 00534ff0 */
                    /* catch() { ... } // from try @ 00533dac with catch @ 00534ff4 */
    uVar3 = param_2[8];
    uVar2 = param_2[7];
                    /* catch() { ... } // from try @ 00533d7c with catch @ 00534ff8 */
    param_2[5] = 0;
    param_2[6] = 0;
                    /* catch() { ... } // from try @ 00533d40 with catch @ 00534ffc */
    param_2[4] = 0;
                    /* catch() { ... } // from try @ 00533d1c with catch @ 00535000 */
    puVar1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00533ce8 with catch @ 00535004 */
    puVar1[8] = uVar3;
    puVar1[7] = uVar2;
                    /* catch() { ... } // from try @ 00533bf8 with catch @ 00535008 */
    uVar3 = param_2[0xb];
    uVar2 = param_2[10];
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[7] = 0;
    puVar1[0xc] = param_2[0xc];
    puVar1[0xb] = uVar3;
    puVar1[10] = uVar2;
                    /* catch() { ... } // from try @ 00533bc4 with catch @ 00535020 */
                    /* catch() { ... } // from try @ 00533b90 with catch @ 00535024 */
    uVar3 = param_2[0xe];
    uVar2 = param_2[0xd];
                    /* catch() { ... } // from try @ 00533b6c with catch @ 00535028 */
    param_2[10] = 0;
    param_2[0xb] = 0;
                    /* catch() { ... } // from try @ 00533b48 with catch @ 0053502c */
    param_2[0xc] = 0;
                    /* catch() { ... } // from try @ 00533b2c with catch @ 00535030 */
    puVar1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0053408c with catch @ 00535034 */
    puVar1[0xe] = uVar3;
    puVar1[0xd] = uVar2;
    uVar3 = param_2[0x11];
    uVar2 = param_2[0x10];
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    puVar1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00533b10 with catch @ 0053504c
                       catch() { ... } // from try @ 00533e40 with catch @ 0053504c */
    puVar1[0x11] = uVar3;
    puVar1[0x10] = uVar2;
                    /* catch() { ... } // from try @ 00533af4 with catch @ 00535050
                       catch() { ... } // from try @ 00534a2c with catch @ 00535050
                       catch() { ... } // from try @ 00534b68 with catch @ 00535050 */
                    /* catch() { ... } // from try @ 00534054 with catch @ 00535054 */
    param_2[0x10] = 0;
    param_2[0x11] = 0;
                    /* catch() { ... } // from try @ 00534044 with catch @ 00535058 */
    param_2[0x12] = 0;
                    /* catch() { ... } // from try @ 00533a60 with catch @ 0053505c */
    *(undefined1 *)(puVar1 + 0x13) = *(undefined1 *)(param_2 + 0x13);
                    /* catch() { ... } // from try @ 00533a0c with catch @ 00535060 */
    *(undefined8 **)(param_1 + 8) = puVar1 + 0x14;
    return;
  }
                    /* catch() { ... } // from try @ 005339d4 with catch @ 00535078 */
  uVar2 = FUN_00535090(param_1);
                    /* catch() { ... } // from try @ 005339a0 with catch @ 0053507c */
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}


/* ELF VA 0x00435090 | FUN_00535090 */

undefined8 * FUN_00535090(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *__ptr;
  undefined1 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
                    /* catch() { ... } // from try @ 00534df8 with catch @ 00535094 */
                    /* catch() { ... } // from try @ 00533884 with catch @ 00535098 */
  lVar11 = param_1[1] - *param_1;
  lVar5 = lVar11 >> 5;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (uVar1 < 0x19999999999999a) {
                    /* catch() { ... } // from try @ 005336b0 with catch @ 005350dc */
    lVar7 = param_1[2] - *param_1 >> 5;
    uVar9 = lVar7 * -0x6666666666666666;
    if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
      uVar9 = uVar1;
    }
    if (0xcccccccccccccb < (ulong)(lVar7 * -0x3333333333333333)) {
      uVar9 = 0x199999999999999;
    }
    if (uVar9 < 0x19999999999999a) {
                    /* catch() { ... } // from try @ 00533850 with catch @ 00535114
                       catch() { ... } // from try @ 00534f2c with catch @ 00535114 */
                    /* catch() { ... } // from try @ 005337c4 with catch @ 00535118
                       catch() { ... } // from try @ 00534edc with catch @ 00535118 */
      lVar7 = FUN_0086ab34(uVar9 * 0xa0);
      uVar15 = param_2[2];
      uVar14 = param_2[1];
      lVar5 = lVar7 + lVar5 * 0x20;
      puVar2 = (undefined8 *)(lVar7 + lVar11);
      uVar8 = param_2[3];
      param_2[1] = 0;
      param_2[2] = 0;
      uVar10 = param_2[0x12];
      puVar12 = puVar2 + 0x14;
                    /* catch() { ... } // from try @ 00533738 with catch @ 00535148
                       catch() { ... } // from try @ 00534e8c with catch @ 00535148 */
      *puVar2 = *param_2;
                    /* catch() { ... } // from try @ 00533684 with catch @ 0053514c */
      uVar6 = param_2[6];
      *(undefined8 *)(lVar5 + 0x10) = uVar15;
      *(undefined8 *)(lVar5 + 8) = uVar14;
      uVar15 = param_2[5];
      uVar14 = param_2[4];
      *(undefined8 *)(lVar5 + 0x30) = uVar6;
      uVar6 = param_2[9];
      *(undefined8 *)(lVar5 + 0x28) = uVar15;
      *(undefined8 *)(lVar5 + 0x20) = uVar14;
                    /* catch() { ... } // from try @ 0053367c with catch @ 00535164 */
      uVar15 = param_2[8];
      uVar14 = param_2[7];
      *(undefined8 *)(lVar5 + 0x48) = uVar6;
      uVar6 = param_2[0xc];
      *(undefined8 *)(lVar5 + 0x40) = uVar15;
      *(undefined8 *)(lVar5 + 0x38) = uVar14;
      uVar14 = param_2[10];
      param_2[3] = 0;
      param_2[4] = 0;
      *(undefined8 *)(lVar5 + 0x58) = param_2[0xb];
      *(undefined8 *)(lVar5 + 0x50) = uVar14;
      uVar15 = param_2[0xe];
      uVar14 = param_2[0xd];
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      *(undefined8 *)(lVar5 + 0x60) = uVar6;
      uVar6 = param_2[0xf];
                    /* try { // try from 00535194 to 00635273 has its CatchHandler @ 00535194
                       catch() { ... } // from try @ 00535194 with catch @ 00535194
                       catch() { ... } // from try @ 005353f8 with catch @ 00535194
                       catch() { ... } // from try @ 00535498 with catch @ 00535194 */
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      *(undefined8 *)(lVar5 + 0x70) = uVar15;
      *(undefined8 *)(lVar5 + 0x68) = uVar14;
      uVar15 = param_2[0x11];
      uVar14 = param_2[0x10];
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      *(undefined8 *)(lVar5 + 0x18) = uVar8;
      pvVar3 = (void *)*param_1;
      __ptr = (void *)param_1[1];
      *(undefined8 *)(lVar5 + 0x90) = uVar10;
      uVar4 = *(undefined1 *)(param_2 + 0x13);
      *(undefined8 *)(lVar5 + 0x78) = uVar6;
      lVar7 = lVar7 + uVar9 * 0xa0;
      *(undefined8 *)(lVar5 + 0x88) = uVar15;
      *(undefined8 *)(lVar5 + 0x80) = uVar14;
      *(undefined1 *)(lVar5 + 0x98) = uVar4;
      if (__ptr == pvVar3) {
        *param_1 = (long)puVar2;
        param_1[1] = (long)puVar12;
        param_1[2] = lVar7;
      }
      else {
        lVar5 = 0;
        do {
          lVar11 = lVar5 + -0xa0;
          *(undefined8 *)((long)puVar2 + lVar5 + -0xa0) =
               *(undefined8 *)((long)__ptr + lVar5 + -0xa0);
          uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x90);
          uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x98);
          *(undefined8 *)((long)puVar2 + lVar5 + -0x88) =
               *(undefined8 *)((long)__ptr + lVar5 + -0x88);
          *(undefined8 *)((long)puVar2 + lVar5 + -0x90) = uVar8;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x98) = uVar6;
          uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x78);
          uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x80);
          *(undefined8 *)((long)__ptr + lVar5 + -0x90) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x88) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x98) = 0;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x70) =
               *(undefined8 *)((long)__ptr + lVar5 + -0x70);
          *(undefined8 *)((long)puVar2 + lVar5 + -0x78) = uVar8;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x80) = uVar6;
          uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x60);
          uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x68);
          *(undefined8 *)((long)__ptr + lVar5 + -0x78) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x70) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x80) = 0;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x58) =
               *(undefined8 *)((long)__ptr + lVar5 + -0x58);
          *(undefined8 *)((long)puVar2 + lVar5 + -0x60) = uVar8;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x68) = uVar6;
          uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x48);
          uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x50);
          *(undefined8 *)((long)__ptr + lVar5 + -0x60) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x58) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x68) = 0;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x40) =
               *(undefined8 *)((long)__ptr + lVar5 + -0x40);
          *(undefined8 *)((long)puVar2 + lVar5 + -0x48) = uVar8;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x50) = uVar6;
          uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
          uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
          *(undefined8 *)((long)__ptr + lVar5 + -0x50) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x48) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x40) = 0;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x28) =
               *(undefined8 *)((long)__ptr + lVar5 + -0x28);
          *(undefined8 *)((long)puVar2 + lVar5 + -0x30) = uVar8;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x38) = uVar6;
          uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
          uVar6 = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
          *(undefined8 *)((long)__ptr + lVar5 + -0x38) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x30) = 0;
                    /* try { // try from 00535274 to 0063527f has its CatchHandler @ 00535588 */
          *(undefined8 *)((long)__ptr + lVar5 + -0x28) = 0;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x10) =
               *(undefined8 *)((long)__ptr + lVar5 + -0x10);
          *(undefined8 *)((long)puVar2 + lVar5 + -0x18) = uVar8;
          *(undefined8 *)((long)puVar2 + lVar5 + -0x20) = uVar6;
          *(undefined8 *)((long)__ptr + lVar5 + -0x20) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x18) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x10) = 0;
          *(undefined1 *)((long)puVar2 + lVar5 + -8) = *(undefined1 *)((long)__ptr + lVar5 + -8);
          lVar5 = lVar11;
        } while ((void *)((long)__ptr + lVar11) != pvVar3);
        pvVar3 = (void *)*param_1;
        pvVar13 = (void *)param_1[1];
        *param_1 = (long)puVar2 + lVar11;
        param_1[1] = (long)puVar12;
        param_1[2] = lVar7;
        __ptr = pvVar13;
        while (pvVar13 != pvVar3) {
          pvVar13 = (void *)((long)pvVar13 + -0xa0);
          FUN_0039175c(pvVar13);
          __ptr = pvVar3;
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      return puVar12;
    }
  }
  else {
    FUN_00531a30(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x00435308 | FUN_00535308 */

void FUN_00535308(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0xa0;
    FUN_0039175c();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


/* ELF VA 0x00435368 | FUN_00535368 */

void FUN_00535368(void)

{
  int iVar1;
  
  if (((DAT_0096afd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096afd8), iVar1 != 0)) {
    DAT_0096ae92 = 1;
    DAT_0096ae90 = 0xfd99;
    __cxa_atexit(FUN_005353ec,&DAT_0096ae90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096afd8);
    return;
  }
  return;
}


/* ELF VA 0x004353ec | FUN_005353ec */

void FUN_005353ec(undefined2 *param_1)

{
                    /* try { // try from 005353f0 to 006353f7 has its CatchHandler @ 00535578 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x004353f8 | FUN_005353f8 */

void FUN_005353f8(void)

{
  int iVar1;
  
                    /* try { // try from 00535428 to 0063542f has its CatchHandler @ 0053559c */
  if (((DAT_0096aff0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096aff0), iVar1 != 0)) {
    DAT_0096ae96 = 1;
    DAT_0096ae94 = 0xfd87;
    __cxa_atexit(FUN_005353ec,&DAT_0096ae94,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096aff0);
    return;
  }
  return;
}


/* ELF VA 0x0043547c | FUN_0053547c */

void FUN_0053547c(void)

{
  int iVar1;
  
                    /* try { // try from 00535484 to 00635497 has its CatchHandler @ 00535524 */
                    /* try { // try from 00535498 to 006355db has its CatchHandler @ 00535194 */
  if (((DAT_0096b008 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b008), iVar1 != 0)) {
    DAT_0096ae9a = 1;
    DAT_0096ae98 = 0xfd82;
    __cxa_atexit(FUN_005353ec,&DAT_0096ae98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096b008);
    return;
  }
  return;
}


/* ELF VA 0x00435500 | FUN_00535500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00535500(void)

{
  int iVar1;
  
  if (((DAT_0096b020 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b020), iVar1 != 0)) {
    DAT_0096c353 = 1;
    uRam000000000096c328 = 0x1eeaffa9e6d47d2d;
    _DAT_0096c320 = 0x4aba90c7b7be8d11;
    uRam000000000096c338 = 0x4b859159ebd4df70;
    _DAT_0096c330 = 0x23ebfca9d7d5dd70;
    uRam000000000096c348 = 0x8691feb6b58d1c;
    DAT_0096c34f = 0x5731f4b;
                    /* catch() { ... } // from try @ 005353f0 with catch @ 00535578 */
    _DAT_0096c340 = 0x4b8c91c7b7b88d15;
    uRam000000000096c2e8 = 0x4a849159ebd4dc70;
    _DAT_0096c2e0 = 0x23ebfea9d7d5ca71;
    uRam000000000096c2f8 = 0x4b8591c4b7b58d23;
    _DAT_0096c2f0 = 0x4aba90c7b7bd8d21;
                    /* catch() { ... } // from try @ 00535274 with catch @ 00535588 */
    uRam000000000096c308 = 0x4bb990c7b7256711;
    _DAT_0096c300 = 0x4b8691ccb7be8d13;
    uRam000000000096c318 = 0x4b8f91fab625e871;
    _DAT_0096c310 = 0x26eb61fbb6b08d13;
    __cxa_atexit(FUN_005355a4,&DAT_0096c2e0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00535428 with catch @ 0053559c */
    FUN_00850a04(&DAT_0096b020);
    return;
  }
                    /* catch() { ... } // from try @ 00535484 with catch @ 00535524 */
  return;
}


/* ELF VA 0x004355a4 | FUN_005355a4 */

void FUN_005355a4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x6f) = 0;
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


/* ELF VA 0x004355c4 | FUN_005355c4 */

void FUN_005355c4(void)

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
                    /* catch() { ... } // from try @ 005358dc with catch @ 005355dc
                       catch() { ... } // from try @ 00535920 with catch @ 005355dc
                       catch() { ... } // from try @ 00535cf0 with catch @ 005355dc
                       catch() { ... } // from try @ 00535d54 with catch @ 005355dc
                       catch() { ... } // from try @ 005360c8 with catch @ 005355dc
                       catch() { ... } // from try @ 00536158 with catch @ 005355dc
                       catch() { ... } // from try @ 00536298 with catch @ 005355dc
                       catch() { ... } // from try @ 00536374 with catch @ 005355dc
                       catch() { ... } // from try @ 0053661c with catch @ 005355dc
                       catch() { ... } // from try @ 00536da4 with catch @ 005355dc
                       catch() { ... } // from try @ 00536e14 with catch @ 005355dc
                       catch() { ... } // from try @ 00536f10 with catch @ 005355dc
                       catch() { ... } // from try @ 00536f8c with catch @ 005355dc
                       catch() { ... } // from try @ 00537018 with catch @ 005355dc
                       catch() { ... } // from try @ 005370ec with catch @ 005355dc
                       catch() { ... } // from try @ 00537118 with catch @ 005355dc
                       catch() { ... } // from try @ 00537224 with catch @ 005355dc
                       catch() { ... } // from try @ 00537564 with catch @ 005355dc
                       catch() { ... } // from try @ 005376e0 with catch @ 005355dc
                       catch() { ... } // from try @ 00537890 with catch @ 005355dc
                       catch() { ... } // from try @ 00537a00 with catch @ 005355dc
                       catch() { ... } // from try @ 00537b14 with catch @ 005355dc
                       catch() { ... } // from try @ 00538744 with catch @ 005355dc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc0ac37c8;
  local_50 = 0x9099e692c1a22af9;
  uStack_3c = 0xadb0669dcbcaea92;
  uStack_44 = 0x9ed0f59c;
  uStack_40 = 0xc2ab63d3;
  if (((DAT_0096b038 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096b038), iVar2 != 0)) {
    FUN_005356a4(&DAT_0096b9d7,&local_50);
                    /* try { // try from 00535668 to 006356c3 has its CatchHandler @ 00538e9c */
    __cxa_atexit(FUN_00535794,&DAT_0096b9d7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096b038);
  }
                    /* try { // try from 00535618 to 00635623 has its CatchHandler @ 00538ea8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00535624 to 00635627 has its CatchHandler @ 00538ea0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004356a4 | FUN_005356a4 */

void FUN_005356a4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00535704 to 00635713 has its CatchHandler @ 00538d80 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00535718 to 00635723 has its CatchHandler @ 00538d2c */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00535724 to 00635737 has its CatchHandler @ 00538d18 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00535758 to 00635767 has its CatchHandler @ 00538d38 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00535768 to 00635777 has its CatchHandler @ 00538cb8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00535778 to 00635787 has its CatchHandler @ 00538c80 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x00435794 | FUN_00535794 */

void FUN_00535794(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004357a8 | FUN_005357a8 */

void FUN_005357a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xf1b981fdadc343bd;
    *param_1 = *param_1 ^ 0xf1b981fdadc343bd;
    param_1[2] = param_1[2] ^ 0xf1b981fdadc343bd;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xadc343bd;
  }
  return;
}


/* ELF VA 0x00435800 | FUN_00535800 */

void FUN_00535800(void)

{
  int iVar1;
  
  if (((DAT_0096b050 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b050), iVar1 != 0)) {
    DAT_0096af16 = 1;
    DAT_0096af10 = 0xc9a226cf;
    DAT_0096af14 = 0x8184;
    __cxa_atexit(FUN_005358d8,&DAT_0096af10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096b050);
    return;
  }
                    /* try { // try from 00535824 to 0063582f has its CatchHandler @ 00538e98 */
  return;
}


/* ELF VA 0x00435890 | FUN_00535890 */

void FUN_00535890(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x81;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *param_1 = *param_1 ^ 0xadc343bd;
  }
                    /* try { // try from 005358d4 to 006358db has its CatchHandler @ 00538e6c */
  return;
}


/* ELF VA 0x004358d8 | FUN_005358d8 */

void FUN_005358d8(undefined4 *param_1)

{
                    /* try { // try from 005358dc to 006358ff has its CatchHandler @ 005355dc */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004358e8 | FUN_005358e8 */

void FUN_005358e8(void)

{
  int iVar1;
  
                    /* try { // try from 00535900 to 0063590b has its CatchHandler @ 00538e50 */
                    /* try { // try from 00535918 to 0063591f has its CatchHandler @ 00538e24 */
                    /* try { // try from 00535920 to 00635943 has its CatchHandler @ 005355dc */
  if (((DAT_0096b068 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b068), iVar1 != 0)) {
                    /* try { // try from 00535944 to 0063594f has its CatchHandler @ 00538e1c */
    DAT_0096b984 = 1;
    DAT_0096b978 = 0x90d5e89cdba22dc8;
    DAT_0096b980 = 0xada62fdf;
    __cxa_atexit(FUN_005359bc,&DAT_0096b978,&PTR_LOOP_008764b0);
                    /* try { // try from 00535974 to 006359d3 has its CatchHandler @ 00538eac */
    FUN_00850a04(&DAT_0096b068);
    return;
  }
  return;
}


/* ELF VA 0x00435978 | FUN_00535978 */

void FUN_00535978(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xf1b981fdadc343bd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xadc343bd;
  }
  return;
}


/* ELF VA 0x004359bc | FUN_005359bc */

void FUN_005359bc(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004359cc | FUN_005359cc */

/* WARNING: Removing unreachable block (ram,0x00535cbc) */
/* WARNING: Removing unreachable block (ram,0x00535cd0) */
/* WARNING: Removing unreachable block (ram,0x00535cac) */
/* WARNING: Removing unreachable block (ram,0x00535cd4) */

void FUN_005359cc(long *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  void *__ptr;
  undefined8 uVar9;
  ulong __n;
  long lVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 local_228;
  long local_220;
  long lStack_218;
  long local_210;
  undefined1 local_200 [8];
  undefined1 auStack_1f8 [8];
  ulong local_1f0;
  ulong local_1e8;
  void *local_1e0;
  undefined1 uStack_1d1;
  long local_1d0 [4];
  long *local_1b0;
  undefined **local_198 [2];
  undefined1 auStack_188 [16];
  byte abStack_178 [152];
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  piVar5 = (int *)__errno();
  *piVar5 = 0;
                    /* try { // try from 00535a18 to 00635a1f has its CatchHandler @ 00538e80 */
  FUN_0031e49c(local_198,param_2,6);
  if ((abStack_178[(long)local_198[0][-3]] & 5) == 0) {
    FUN_0082a54c(local_198);
    if (0x400000 < __n) {
      uVar7 = FUN_0086ac5c(0x10);
      uVar9 = FUN_00536164(&local_1f0);
      FUN_008257ac(uVar7,uVar9);
                    /* try { // try from 00535d88 to 00635d97 has its CatchHandler @ 00538da4 */
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar7,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_00536080;
    }
    if (__n < 0x17) {
      pvVar12 = (void *)((ulong)&local_1f0 | 1);
      local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00535ac4;
    }
    else {
      uVar8 = (__n | 0xf) + 1;
      pvVar12 = (void *)FUN_0086ab34(uVar8);
      local_1f0 = uVar8 | 1;
      local_1e8 = __n;
      local_1e0 = pvVar12;
LAB_00535ac4:
      memset(pvVar12,0,__n);
    }
    *(undefined1 *)((long)pvVar12 + __n) = 0;
    FUN_0082a648(local_198,0,0);
    pvVar12 = (void *)((ulong)&local_1f0 | 1);
    if ((local_1f0 & 1) != 0) {
      pvVar12 = local_1e0;
    }
    FUN_0082a454(local_198,pvVar12,__n);
    if ((abStack_178[(long)local_198[0][-3]] & 5) != 0) {
      uVar7 = FUN_0086ac5c(0x10);
      uVar9 = FUN_0053622c(&local_220);
      FUN_008257ac(uVar7,uVar9);
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00535de8 to 00635def has its CatchHandler @ 00538da0 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar7,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_00536080;
    }
    local_1b0 = (long *)0x0;
    FUN_0041d5c0(local_200,&local_1f0,local_1d0,1,0);
    if (local_1b0 == local_1d0) {
      lVar10 = 4;
      plVar6 = local_1d0;
LAB_00535b6c:
      (**(code **)(*plVar6 + lVar10 * 8))();
    }
    else if (local_1b0 != (long *)0x0) {
      lVar10 = 5;
      plVar6 = local_1b0;
      goto LAB_00535b6c;
    }
    if (((DAT_0096a650 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096a650), iVar4 != 0)) {
      FUN_00537204(&local_228);
      DAT_0096a648 = FUN_00360ca8();
      FUN_00850a04(&DAT_0096a650);
    }
    local_220 = DAT_0096a648;
    uVar7 = FUN_00532604(local_200,&local_220);
    local_228 = (ulong)local_228._4_4_ << 0x20;
                    /* try { // try from 00535ba8 to 00635bab has its CatchHandler @ 00538e20 */
    FUN_003f4350(uVar7,&local_228);
                    /* try { // try from 00535bac to 00635bb3 has its CatchHandler @ 00538e70 */
    iVar4 = (int)local_228;
    if ((int)local_228 - 3U < 0xfffffffe) {
      uVar7 = FUN_0086ac5c(0x10);
                    /* try { // try from 00535e3c to 00635eaf has its CatchHandler @ 00538e70 */
      uVar9 = FUN_005362f4(&local_220);
      FUN_008257ac(uVar7,uVar9);
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar7,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_00536080;
    }
    if (((DAT_0096a6a0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a6a0), iVar3 != 0)) {
      FUN_00537358(&uStack_1d1);
      DAT_0096a698 = FUN_005373e8();
      FUN_00850a04(&DAT_0096a6a0);
    }
    local_228 = DAT_0096a698;
    uVar7 = FUN_00532604(local_200,&local_228);
    local_220 = 0;
    lStack_218 = 0;
    local_210 = 0;
    FUN_0053741c(uVar7,&local_220);
    uVar8 = FUN_005363bc(&local_220);
    lVar10 = lStack_218;
    if ((uVar8 & 1) == 0) {
      uVar7 = FUN_0086ac5c(0x10);
                    /* try { // try from 00535eb0 to 00635ebf has its CatchHandler @ 00538d0c */
      uVar9 = FUN_0053658c(&local_228);
                    /* try { // try from 00535ec0 to 00635ecf has its CatchHandler @ 00538c64 */
      FUN_008257ac(uVar7,uVar9);
                    /* try { // try from 00535ed0 to 00635edf has its CatchHandler @ 00538c4c */
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar7,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_00536080;
    }
    lVar2 = local_220;
    if (iVar4 == 1) {
      for (; lVar2 != lVar10; lVar2 = lVar2 + 0x80) {
        FUN_00536654(lVar2);
      }
    }
    pvVar12 = (void *)*param_1;
    if (pvVar12 != (void *)0x0) {
      pvVar11 = (void *)param_1[1];
      __ptr = pvVar12;
      if (pvVar11 != pvVar12) {
        do {
          pvVar11 = (void *)((long)pvVar11 + -0x80);
          FUN_00391690(pvVar11);
        } while (pvVar11 != pvVar12);
        __ptr = (void *)*param_1;
      }
      param_1[1] = (long)pvVar12;
      free(__ptr);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    lVar2 = local_210;
    lVar10 = lStack_218;
    lStack_218 = 0;
    local_210 = 0;
    param_1[1] = lVar10;
    *param_1 = local_220;
    param_1[2] = lVar2;
    local_220 = 0;
    if ((*(byte *)(param_1 + 3) & 1) == 0) {
      *(undefined2 *)(param_1 + 3) = 0;
      *(undefined1 *)(param_1 + 6) = 0;
    }
    else {
      *(undefined1 *)param_1[5] = 0;
      param_1[4] = 0;
      *(undefined1 *)(param_1 + 6) = 0;
    }
                    /* try { // try from 00535ce8 to 00635cef has its CatchHandler @ 00538dc8 */
    FUN_00366678(auStack_1f8,local_200[0]);
                    /* try { // try from 00535cf0 to 00635d23 has its CatchHandler @ 005355dc */
    if ((local_1f0 & 1) != 0) {
      free(local_1e0);
    }
  }
  else if (*piVar5 != 2) {
    *(undefined1 *)(param_1 + 6) = 1;
    if (((DAT_0096a5a8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096a5a8), iVar4 != 0)) {
      DAT_0096a5a0 = (ulong *)FUN_00536cd0(&local_1f0);
      if (*(char *)((long)DAT_0096a5a0 + 0x4c) != '\0') {
                    /* try { // try from 00535f18 to 00635f27 has its CatchHandler @ 00538d10 */
                    /* try { // try from 00535f28 to 00635f37 has its CatchHandler @ 00538c74 */
        *(undefined1 *)((long)DAT_0096a5a0 + 0x4c) = 0;
        *(byte *)(DAT_0096a5a0 + 9) = (byte)DAT_0096a5a0[9] ^ 0xeb;
        *DAT_0096a5a0 = *DAT_0096a5a0 ^ 0xdfe7f527c79f85eb;
        DAT_0096a5a0[1] = DAT_0096a5a0[1] ^ 0xdfe7f527c79f85eb;
        DAT_0096a5a0[2] = DAT_0096a5a0[2] ^ 0xdfe7f527c79f85eb;
        DAT_0096a5a0[3] = DAT_0096a5a0[3] ^ 0xdfe7f527c79f85eb;
        DAT_0096a5a0[4] = DAT_0096a5a0[4] ^ 0xdfe7f527c79f85eb;
        DAT_0096a5a0[5] = DAT_0096a5a0[5] ^ 0xdfe7f527c79f85eb;
                    /* try { // try from 00535f74 to 00635f83 has its CatchHandler @ 00538cdc */
        *(byte *)((long)DAT_0096a5a0 + 0x49) = *(byte *)((long)DAT_0096a5a0 + 0x49) ^ 0x85;
        *(byte *)((long)DAT_0096a5a0 + 0x4a) = *(byte *)((long)DAT_0096a5a0 + 0x4a) ^ 0x9f;
        DAT_0096a5a0[6] = DAT_0096a5a0[6] ^ 0xdfe7f527c79f85eb;
        DAT_0096a5a0[7] = DAT_0096a5a0[7] ^ 0xdfe7f527c79f85eb;
        *(byte *)((long)DAT_0096a5a0 + 0x4b) = *(byte *)((long)DAT_0096a5a0 + 0x4b) ^ 199;
        DAT_0096a5a0[8] = DAT_0096a5a0[8] ^ 0xdfe7f527c79f85eb;
      }
                    /* try { // try from 00535fa0 to 00635fab has its CatchHandler @ 00538dd4 */
      FUN_00850a04(&DAT_0096a5a8);
    }
    thunk_FUN_00826214(param_1 + 3,DAT_0096a5a0);
  }
  local_198[0] = &PTR_FUN_00879c00;
  appuStack_e0[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_188);
                    /* try { // try from 00535d24 to 00635d33 has its CatchHandler @ 00538da8 */
  FUN_00829bcc(local_198,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_e0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00535d4c to 00635d53 has its CatchHandler @ 00538dcc */
                    /* try { // try from 00535d54 to 00635d87 has its CatchHandler @ 005355dc */
    return;
  }
LAB_00536080:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00436164 | FUN_00536164 */

void FUN_00536164(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00536180 to 0063618f has its CatchHandler @ 00538d54 */
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096a610 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096a610);
    if (iVar2 != 0) {
      FUN_0053704c(&uStack_29);
      DAT_0096a608 = FUN_005370dc();
                    /* try { // try from 005361e8 to 006361ef has its CatchHandler @ 00538d9c */
      FUN_00850a04(&DAT_0096a610);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096a608);
}


/* ELF VA 0x0043622c | FUN_0053622c */

void FUN_0053622c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096a630 & 1) == 0) {
                    /* try { // try from 00536290 to 00636297 has its CatchHandler @ 00538d70 */
    iVar2 = FUN_008508d4(&DAT_0096a630);
                    /* try { // try from 00536298 to 006362bb has its CatchHandler @ 005355dc */
    if (iVar2 != 0) {
      FUN_00537128(&uStack_29);
      DAT_0096a628 = FUN_005371b8();
      FUN_00850a04(&DAT_0096a630);
                    /* try { // try from 005362bc to 006362cb has its CatchHandler @ 00538d30 */
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0053627c to 00636283 has its CatchHandler @ 00538d34 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096a628);
}


/* ELF VA 0x004362f4 | FUN_005362f4 */

void FUN_005362f4(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
                    /* try { // try from 00536308 to 0063630f has its CatchHandler @ 00538d98 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096a678 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096a678);
    if (iVar2 != 0) {
                    /* try { // try from 0053636c to 00636373 has its CatchHandler @ 00538dc4 */
      FUN_00537294(&uStack_29);
      DAT_0096a670 = FUN_00537324();
                    /* try { // try from 00536374 to 00636397 has its CatchHandler @ 005355dc */
      FUN_00850a04(&DAT_0096a678);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096a670);
}


/* ELF VA 0x004363bc | FUN_005363bc */

uint FUN_005363bc(long *param_1)

{
  byte *pbVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  
                    /* try { // try from 005363e0 to 006363e3 has its CatchHandler @ 00538e70 */
  lVar14 = *param_1;
  if ((ulong)(param_1[1] - lVar14) < 0x2001) {
    if (param_1[1] == lVar14) {
      uVar9 = 1;
    }
    else {
      uVar15 = 0;
      do {
        uVar9 = FUN_0053a684(lVar14 + uVar15 * 0x80,1);
        if ((uVar9 & 1) == 0) goto LAB_005363f0;
        lVar14 = *param_1;
        if (uVar15 != 0) {
          pbVar1 = (byte *)(lVar14 + uVar15 * 0x80);
          uVar16 = 0;
          bVar5 = *pbVar1;
          sVar2 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            sVar2 = *(size_t *)(pbVar1 + 8);
          }
          do {
            pbVar13 = (byte *)(lVar14 + uVar16 * 0x80);
            bVar6 = *pbVar13;
            uVar12 = (ulong)(bVar6 >> 1);
            sVar3 = uVar12;
            if ((bVar6 & 1) != 0) {
              sVar3 = *(size_t *)(pbVar13 + 8);
            }
            if (sVar3 == sVar2) {
              pbVar11 = pbVar1 + 1;
              if ((bVar5 & 1) != 0) {
                pbVar11 = *(byte **)(pbVar1 + 0x10);
              }
              if ((bVar6 & 1) == 0) {
                pbVar8 = pbVar13;
                if (bVar6 < 2) goto LAB_005363f0;
                    /* try { // try from 005364d4 to 006364db has its CatchHandler @ 00538eac */
                while (pbVar8[1] == *pbVar11) {
                  uVar12 = uVar12 - 1;
                  pbVar11 = pbVar11 + 1;
                  pbVar8 = pbVar8 + 1;
                  if (uVar12 == 0) goto LAB_005363f0;
                }
              }
              else {
                iVar10 = memcmp(*(void **)(pbVar13 + 0x10),pbVar11,*(size_t *)(pbVar13 + 8));
                if (iVar10 == 0) goto LAB_005363f0;
              }
            }
            bVar6 = pbVar13[0x30];
            bVar7 = pbVar1[0x30];
            uVar12 = (ulong)(bVar6 >> 1);
            sVar3 = uVar12;
            if ((bVar6 & 1) != 0) {
              sVar3 = *(size_t *)(pbVar13 + 0x38);
            }
            sVar4 = (ulong)(bVar7 >> 1);
            if ((bVar7 & 1) != 0) {
              sVar4 = *(size_t *)(pbVar1 + 0x38);
            }
            if (sVar3 == sVar4) {
              pbVar11 = pbVar1 + 0x31;
              if ((bVar7 & 1) != 0) {
                pbVar11 = *(byte **)(pbVar1 + 0x40);
              }
              if ((bVar6 & 1) == 0) {
                if (bVar6 < 2) goto LAB_005363f0;
                pbVar13 = pbVar13 + 0x31;
                while (*pbVar13 == *pbVar11) {
                  uVar12 = uVar12 - 1;
                  pbVar13 = pbVar13 + 1;
                  pbVar11 = pbVar11 + 1;
                  if (uVar12 == 0) goto LAB_005363f0;
                }
              }
              else {
                iVar10 = memcmp(*(void **)(pbVar13 + 0x40),pbVar11,*(size_t *)(pbVar13 + 0x38));
                if (iVar10 == 0) goto LAB_005363f0;
              }
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 != uVar15);
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < (ulong)(param_1[1] - lVar14 >> 7));
    }
  }
  else {
LAB_005363f0:
    uVar9 = 0;
  }
  return uVar9 & 1;
}


/* ELF VA 0x0043658c | FUN_0053658c */

void FUN_0053658c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
                    /* try { // try from 005365a0 to 006365a7 has its CatchHandler @ 00538e14 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005365ac to 006365b3 has its CatchHandler @ 00538e28 */
  if ((DAT_0096a8e0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096a8e0);
    if (iVar2 != 0) {
      FUN_0053af74(&uStack_29);
                    /* try { // try from 00536608 to 0063661b has its CatchHandler @ 00538ddc */
      DAT_0096a8d8 = FUN_00361044();
      FUN_00850a04(&DAT_0096a8e0);
                    /* try { // try from 0053661c to 006366e7 has its CatchHandler @ 005355dc */
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096a8d8);
}


/* ELF VA 0x00436654 | FUN_00536654 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_00536654(byte *param_1)

{
  size_t sVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  char *pcVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  byte *pbVar14;
  void *pvVar15;
  ulong local_100;
  undefined8 *local_f8;
  ulong local_f0;
  undefined8 *local_e8;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  byte local_c8 [16];
  void *local_b8;
  byte local_b0;
  void *local_a0;
  byte local_98;
  void *local_88;
  byte local_80;
  void *local_70;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (((DAT_0096a908 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096a908), iVar7 != 0)) {
    FUN_0053b004(local_c8);
    DAT_0096a900 = (char *)FUN_0053b0a0();
    FUN_00850a04(&DAT_0096a908);
  }
  pcVar5 = DAT_0096a900;
  sVar9 = strlen(DAT_0096a900);
  bVar3 = *param_1;
  sVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  if (sVar9 != sVar1) goto LAB_00536880;
  if (sVar9 == 0xffffffffffffffff) {
    if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(param_1);
    }
    goto LAB_00536b74;
  }
  pbVar14 = *(byte **)(param_1 + 0x10);
  if ((bVar3 & 1) == 0) {
    pbVar14 = param_1 + 1;
  }
  iVar7 = memcmp(pbVar14,pcVar5,sVar9);
  if (iVar7 == 0) {
                    /* try { // try from 005366e8 to 006367b3 has its CatchHandler @ 00538dd8 */
    if (((DAT_0096a930 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096a930), iVar7 != 0)) {
      FUN_0053b0f4(local_c8);
      DAT_0096a928 = (char *)FUN_0053b18c();
                    /* try { // try from 00536aa8 to 00636aab has its CatchHandler @ 00538ce0 */
      FUN_00850a04(&DAT_0096a930);
    }
    pcVar5 = DAT_0096a928;
    sVar9 = strlen(DAT_0096a928);
    bVar3 = param_1[0x48];
    sVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_1 + 0x50);
    }
    if (sVar9 != sVar1) goto LAB_00536880;
    if (sVar9 == 0xffffffffffffffff) {
      if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(param_1 + 0x48);
      }
      goto LAB_00536b74;
    }
    pbVar14 = param_1 + 0x49;
    if ((bVar3 & 1) != 0) {
      pbVar14 = *(byte **)(param_1 + 0x58);
    }
    iVar7 = memcmp(pbVar14,pcVar5,sVar9);
    if ((iVar7 != 0) || (*(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68) != 800))
    goto LAB_00536880;
    FUN_0052d81c(local_c8);
    local_e0 = (void *)0x0;
    local_d8 = (void *)0x0;
    local_d0 = 0;
    FUN_0053b1e4(&local_e0,local_60,local_58,
                 ((long)local_58 - (long)local_60 >> 5) * -0x3333333333333333);
    pvVar15 = (void *)((long)local_d8 + -0xa0);
    FUN_0039175c(pvVar15);
    lVar11 = *(long *)(param_1 + 0x68);
    lVar2 = *(long *)(param_1 + 0x70);
    local_e8 = (undefined8 *)0x0;
    local_f0 = 2;
    local_d8 = pvVar15;
    puVar10 = (undefined8 *)FUN_0086ab34(0x18);
    *puVar10 = 0;
    puVar10[1] = 0;
                    /* try { // try from 005367cc to 006367df has its CatchHandler @ 00538d78 */
    puVar10[2] = 0;
    FUN_0053b3a4(puVar10,lVar11,lVar2,(lVar2 - lVar11 >> 5) * -0x3333333333333333);
    pvVar6 = local_d8;
    pvVar15 = local_e0;
    local_f8 = (undefined8 *)0x0;
    local_100 = 2;
    local_e8 = puVar10;
    puVar10 = (undefined8 *)FUN_0086ab34(0x18);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    FUN_0053b3a4(puVar10,pvVar15,pvVar6,((long)pvVar6 - (long)pvVar15 >> 5) * -0x3333333333333333);
    uVar13 = local_100 & 0xff;
    uVar12 = (uint)(byte)local_100;
    local_f8 = puVar10;
    if (((byte)local_f0 == 7) && (NAN((double)local_e8))) {
      uVar12 = uVar12 - 5;
      if ((4 < uVar12) || ((0x17U >> (ulong)(uVar12 & 0x1f) & 1) == 0)) goto LAB_005368fc;
      uVar8 = 0;
                    /* try { // try from 00536874 to 0063687f has its CatchHandler @ 00538dd8 */
      uVar13 = 0x909070605 >> (((ulong)uVar12 & 7) << 3);
    }
    else if (uVar12 == 7) {
      uVar8 = 0;
      uVar13 = 7;
      if (((byte)local_f0 != 9) && (!NAN((double)puVar10) || 2 < (byte)local_f0 - 5)) {
LAB_005368fc:
        uVar8 = FUN_003c31b4(&local_f0,&local_100);
        uVar13 = local_100 & 0xff;
        uVar8 = uVar8 ^ 1;
      }
    }
    else {
                    /* try { // try from 005368ec to 006368f7 has its CatchHandler @ 00538dd8 */
      uVar8 = 0;
      if (((byte)local_f0 != 9) && (uVar12 != 9)) goto LAB_005368fc;
    }
    FUN_00366678(&local_f8,uVar13);
    FUN_00366678(&local_e8,local_f0 & 0xff);
    if ((uVar8 & 1) == 0) {
      uVar13 = *(ulong *)(param_1 + 0x70);
      if (uVar13 < *(ulong *)(param_1 + 0x78)) {
        FUN_0053175c(uVar13);
        lVar11 = uVar13 + 0xa0;
        *(long *)(param_1 + 0x70) = lVar11;
      }
      else {
        lVar11 = FUN_0053c8f0(param_1 + 0x68,(long)local_58 + -0xa0);
      }
      *(long *)(param_1 + 0x70) = lVar11;
    }
    pvVar6 = local_e0;
    pvVar15 = local_d8;
    if (local_e0 != (void *)0x0) {
      while (pvVar15 != pvVar6) {
        FUN_0039175c((void *)((long)pvVar15 + -0xa0));
        pvVar15 = (void *)((long)pvVar15 + -0xa0);
      }
      local_d8 = pvVar6;
      free(local_e0);
    }
    pvVar15 = local_60;
    if (local_60 != (void *)0x0) {
      while (local_58 != pvVar15) {
                    /* try { // try from 005369b0 to 006369c3 has its CatchHandler @ 00538c7c */
        FUN_0039175c((void *)((long)local_58 + -0xa0));
        local_58 = (void *)((long)local_58 + -0xa0);
      }
      local_58 = pvVar15;
      free(local_60);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    uVar12 = uVar8 ^ 1;
    if ((local_c8[0] & 1) != 0) {
      uVar12 = uVar8 ^ 1;
      free(local_b8);
    }
  }
  else {
LAB_00536880:
    uVar12 = 0;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 00536898 to 006368a7 has its CatchHandler @ 00538d14 */
                    /* try { // try from 005368a8 to 006368af has its CatchHandler @ 00538c78 */
    return uVar12 & 1;
  }
LAB_00536b74:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00436b88 | FUN_00536b88 */

void FUN_00536b88(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096aa80 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096aa80);
                    /* try { // try from 00536bf4 to 00636c03 has its CatchHandler @ 00538dd8 */
    if (iVar2 != 0) {
      DAT_0096aa78 = (ulong *)FUN_0053cb70(&uStack_29);
                    /* try { // try from 00536c04 to 00636c0b has its CatchHandler @ 005389cc */
      if (*(char *)((long)DAT_0096aa78 + 0xc1) != '\0') {
                    /* try { // try from 00536c34 to 00636c37 has its CatchHandler @ 00538820 */
        *(undefined1 *)((long)DAT_0096aa78 + 0xc1) = 0;
        DAT_0096aa78[1] = DAT_0096aa78[1] ^ 0x9376f3539351573;
        *DAT_0096aa78 = *DAT_0096aa78 ^ 0x9376f3539351573;
        DAT_0096aa78[3] = DAT_0096aa78[3] ^ 0x9376f3539351573;
        DAT_0096aa78[2] = DAT_0096aa78[2] ^ 0x9376f3539351573;
        DAT_0096aa78[5] = DAT_0096aa78[5] ^ 0x9376f3539351573;
        DAT_0096aa78[4] = DAT_0096aa78[4] ^ 0x9376f3539351573;
        DAT_0096aa78[7] = DAT_0096aa78[7] ^ 0x9376f3539351573;
        DAT_0096aa78[6] = DAT_0096aa78[6] ^ 0x9376f3539351573;
                    /* try { // try from 00536c54 to 00636c57 has its CatchHandler @ 00538dd8 */
        *(byte *)(DAT_0096aa78 + 0x18) = (byte)DAT_0096aa78[0x18] ^ 0x73;
        DAT_0096aa78[9] = DAT_0096aa78[9] ^ 0x9376f3539351573;
        DAT_0096aa78[8] = DAT_0096aa78[8] ^ 0x9376f3539351573;
        DAT_0096aa78[0xb] = DAT_0096aa78[0xb] ^ 0x9376f3539351573;
        DAT_0096aa78[10] = DAT_0096aa78[10] ^ 0x9376f3539351573;
        DAT_0096aa78[0xd] = DAT_0096aa78[0xd] ^ 0x9376f3539351573;
        DAT_0096aa78[0xc] = DAT_0096aa78[0xc] ^ 0x9376f3539351573;
        DAT_0096aa78[0xf] = DAT_0096aa78[0xf] ^ 0x9376f3539351573;
        DAT_0096aa78[0xe] = DAT_0096aa78[0xe] ^ 0x9376f3539351573;
        DAT_0096aa78[0x11] = DAT_0096aa78[0x11] ^ 0x9376f3539351573;
        DAT_0096aa78[0x10] = DAT_0096aa78[0x10] ^ 0x9376f3539351573;
        DAT_0096aa78[0x13] = DAT_0096aa78[0x13] ^ 0x9376f3539351573;
        DAT_0096aa78[0x12] = DAT_0096aa78[0x12] ^ 0x9376f3539351573;
        DAT_0096aa78[0x15] = DAT_0096aa78[0x15] ^ 0x9376f3539351573;
        DAT_0096aa78[0x14] = DAT_0096aa78[0x14] ^ 0x9376f3539351573;
        DAT_0096aa78[0x17] = DAT_0096aa78[0x17] ^ 0x9376f3539351573;
        DAT_0096aa78[0x16] = DAT_0096aa78[0x16] ^ 0x9376f3539351573;
      }
      FUN_00850a04(&DAT_0096aa80);
                    /* try { // try from 00536c98 to 00636c9f has its CatchHandler @ 005389c0 */
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096aa78);
}


/* ELF VA 0x00436cd0 | FUN_00536cd0 */

undefined * FUN_00536cd0(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xff5c259e172f556f;
  local_60 = 0xec779f6454e353b;
  uStack_48 = 0x774f393b;
  uStack_50 = 0x613777f6754f353b;
                    /* try { // try from 00536d0c to 00636d17 has its CatchHandler @ 00538dd8 */
  uStack_3c = 0xc7b13c3b673773f6;
  local_44 = 0x673777f6;
  uStack_40 = 0x774f323b;
  uStack_78 = 0xe59259c172f555f;
  local_80 = 0xf642407724f183b;
  uStack_68 = 0x5d364df7404e3b3b;
  uStack_70 = 0x5f364af7e713546a;
                    /* try { // try from 00536d4c to 00636d53 has its CatchHandler @ 005389c8 */
  if (((DAT_0096a600 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a600), iVar2 != 0)) {
    FUN_00536dc4(&DAT_0096a5b0,&local_80);
                    /* try { // try from 00536d6c to 00636da3 has its CatchHandler @ 00538dd8 */
    __cxa_atexit(FUN_00537034,&DAT_0096a5b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a600);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096a5b0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00436dc4 | FUN_00536dc4 */

void FUN_00536dc4(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00536dc8 to 00636dcf has its CatchHandler @ 00538a90 */
  param_1[0x4c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00536dd8 to 00636ddf has its CatchHandler @ 00538dd8 */
  param_1[1] = param_2[1];
                    /* try { // try from 00536de4 to 00636e03 has its CatchHandler @ 00538bf0 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00536e08 to 00636e13 has its CatchHandler @ 00538bec */
  param_1[7] = param_2[7];
                    /* try { // try from 00536e14 to 00636eeb has its CatchHandler @ 005355dc */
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
                    /* try { // try from 00536eec to 00636ef7 has its CatchHandler @ 005389c8 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 00536f08 to 00636f0f has its CatchHandler @ 00538dd8 */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 00536f10 to 00636f33 has its CatchHandler @ 005355dc */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00536f34 to 00636f3b has its CatchHandler @ 00538a7c */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 00536f40 to 00636f53 has its CatchHandler @ 00538988 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 00536f84 to 00636f8b has its CatchHandler @ 00538dd8 */
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 00536f8c to 00636faf has its CatchHandler @ 005355dc */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 00536fb0 to 00636fb7 has its CatchHandler @ 00538a78 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* try { // try from 00536fc0 to 00636fc7 has its CatchHandler @ 00538980 */
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 00536fcc to 00636fd3 has its CatchHandler @ 00538a64 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* try { // try from 00537010 to 00637017 has its CatchHandler @ 00538a94 */
  param_1[0x48] = param_2[0x48];
                    /* try { // try from 00537018 to 0063703b has its CatchHandler @ 005355dc */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  return;
}


/* ELF VA 0x00437034 | FUN_00537034 */

void FUN_00537034(undefined8 *param_1)

{
                    /* try { // try from 0053703c to 00637043 has its CatchHandler @ 00538a50 */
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


/* ELF VA 0x0043704c | FUN_0053704c */

undefined4 * FUN_0053704c(void)

{
  int iVar1;
  
                    /* try { // try from 00537058 to 0063705f has its CatchHandler @ 00538970 */
  if (((DAT_0096a620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a620), iVar1 != 0)) {
                    /* try { // try from 00537090 to 006370a3 has its CatchHandler @ 00538938 */
    DAT_0096a618 = 0x1a591492;
    DAT_0096a61c = 0x133;
    __cxa_atexit(FUN_00537118,&DAT_0096a618,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a620);
    return &DAT_0096a618;
  }
  return &DAT_0096a618;
}


/* ELF VA 0x004370dc | FUN_005370dc */

void FUN_005370dc(uint *param_1)

{
                    /* try { // try from 005370e4 to 006370eb has its CatchHandler @ 00538dd8 */
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 005370ec to 0063710f has its CatchHandler @ 005355dc */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x33;
                    /* try { // try from 00537110 to 00637117 has its CatchHandler @ 005389e8 */
    *param_1 = *param_1 ^ 0x7f237de1;
  }
  return;
}


/* ELF VA 0x00437118 | FUN_00537118 */

void FUN_00537118(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00437128 | FUN_00537128 */

undefined4 * FUN_00537128(void)

{
  int iVar1;
  
  if (((DAT_0096a640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a640), iVar1 != 0)) {
                    /* try { // try from 00537174 to 006371c7 has its CatchHandler @ 00538dd8 */
    DAT_0096a638 = 0xb97ede1b;
    DAT_0096a63c = 0x1f7;
    __cxa_atexit(FUN_005371f4,&DAT_0096a638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a640);
    return &DAT_0096a638;
  }
  return &DAT_0096a638;
}


/* ELF VA 0x004371b8 | FUN_005371b8 */

void FUN_005371b8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf7;
                    /* try { // try from 005371e8 to 006371f3 has its CatchHandler @ 00538934 */
    *param_1 = *param_1 ^ 0xdd1fbb69;
  }
  return;
}


/* ELF VA 0x004371f4 | FUN_005371f4 */

void FUN_005371f4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00437204 | FUN_00537204 */

undefined8 * FUN_00537204(void)

{
  int iVar1;
  
                    /* try { // try from 0053721c to 00637223 has its CatchHandler @ 005389c4 */
  if (((DAT_0096a668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a668), iVar1 != 0)) {
    DAT_0096a660 = 1;
    DAT_0096a658 = 0x19dde067e4f564b;
    __cxa_atexit(FUN_00360cd0,&DAT_0096a658,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a668);
                    /* try { // try from 00537288 to 0063729b has its CatchHandler @ 00538bdc */
    return &DAT_0096a658;
  }
                    /* try { // try from 00537224 to 00637287 has its CatchHandler @ 005355dc */
  return &DAT_0096a658;
}


/* ELF VA 0x00437294 | FUN_00537294 */

undefined8 * FUN_00537294(void)

{
  int iVar1;
  
  if (((DAT_0096a690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a690), iVar1 != 0)) {
                    /* try { // try from 005372d8 to 006372eb has its CatchHandler @ 00538bb8 */
    DAT_0096a688 = 1;
    DAT_0096a680 = 0x57f95ac29e81ac47;
                    /* try { // try from 00537300 to 00637317 has its CatchHandler @ 00538bac */
    __cxa_atexit(FUN_0053734c,&DAT_0096a680,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a690);
    return &DAT_0096a680;
  }
                    /* try { // try from 005372b0 to 006372cb has its CatchHandler @ 00538bcc */
  return &DAT_0096a680;
}


/* ELF VA 0x00437324 | FUN_00537324 */

void FUN_00537324(ulong *param_1)

{
                    /* try { // try from 00537328 to 0063733b has its CatchHandler @ 00538b48 */
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x579735abedf3c931;
  }
  return;
}


/* ELF VA 0x0043734c | FUN_0053734c */

void FUN_0053734c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00437358 | FUN_00537358 */

undefined8 * FUN_00537358(void)

{
  int iVar1;
  
                    /* try { // try from 0053738c to 006373a3 has its CatchHandler @ 00538b14 */
  if (((DAT_0096a6b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a6b8), iVar1 != 0)) {
                    /* try { // try from 005373a8 to 006373bf has its CatchHandler @ 00538af0 */
    DAT_0096a6b0 = 1;
                    /* try { // try from 005373c0 to 006373df has its CatchHandler @ 00538ae0 */
    DAT_0096a6a8 = 0x1b06c9746ac66d2d;
    __cxa_atexit(FUN_00537410,&DAT_0096a6a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a6b8);
                    /* try { // try from 005373e4 to 006373eb has its CatchHandler @ 00538adc */
    return &DAT_0096a6a8;
  }
                    /* try { // try from 0053737c to 00637383 has its CatchHandler @ 00538a3c */
  return &DAT_0096a6a8;
}


/* ELF VA 0x004373e8 | FUN_005373e8 */

void FUN_005373e8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* try { // try from 005373f4 to 00637417 has its CatchHandler @ 00538c48 */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1b75bd1119a31f5d;
  }
  return;
}


/* ELF VA 0x00437410 | FUN_00537410 */

void FUN_00537410(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0043741c | FUN_0053741c */

void FUN_0053741c(char *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00537438 to 0063744f has its CatchHandler @ 00538c40 */
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\x02') {
                    /* try { // try from 00537454 to 0063746b has its CatchHandler @ 00538c3c */
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_005375cc();
      return;
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_00537538(auStack_50,"type must be array, but is ",&local_58);
    FUN_00365918(uVar2,0x12e,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00437538 | FUN_00537538 */

void FUN_00537538(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0053755c to 00637563 has its CatchHandler @ 00538c28 */
  param_1[2] = 0;
                    /* try { // try from 00537564 to 0063758f has its CatchHandler @ 005355dc */
  lVar1 = __strlen_chk(param_2,0xffffffffffffffff);
  lVar2 = __strlen_chk(*param_3,0xffffffffffffffff);
  FUN_0081bfd4(param_1,lVar2 + lVar1);
  FUN_00826470(param_1,param_2);
                    /* try { // try from 00537590 to 006375a3 has its CatchHandler @ 00538ab4 */
  FUN_00826470(param_1,*param_3);
  return;
}


/* ELF VA 0x004375cc | FUN_005375cc */

void FUN_005375cc(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  void *__ptr;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  byte *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  byte *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 005375f8 to 006375ff has its CatchHandler @ 00538a34 */
  bVar1 = *param_1;
  uVar3 = (ulong)bVar1;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
                    /* try { // try from 00537604 to 0063760b has its CatchHandler @ 00538a9c */
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar3 = *(ulong *)(*(long *)(param_1 + 8) + 0x10);
    }
    else if (bVar1 == 2) {
      uVar3 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8) >> 4;
    }
    else {
      uVar3 = 1;
    }
  }
                    /* try { // try from 0053763c to 0063763f has its CatchHandler @ 00538a24 */
  FUN_00537778(&local_50,uVar3);
  bVar1 = *param_1;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0x8000000000000000;
  if (bVar1 == 0) {
    local_58 = 1;
  }
  else {
    if (bVar1 == 2) {
      local_60 = **(undefined8 **)(param_1 + 8);
      puStack_88 = (undefined8 *)0x0;
      local_80 = (*(undefined8 **)(param_1 + 8))[1];
      uStack_78 = 0x8000000000000000;
      goto LAB_005376c4;
    }
    if (bVar1 == 1) {
      puStack_88 = *(undefined8 **)(param_1 + 8) + 1;
                    /* try { // try from 00537670 to 00637683 has its CatchHandler @ 005389ec */
      local_68 = **(undefined8 **)(param_1 + 8);
      uStack_78 = 0x8000000000000000;
      local_80 = 0;
      goto LAB_005376c4;
    }
    local_58 = 0;
  }
  puStack_88 = (undefined8 *)0x0;
  local_80 = 0;
  uStack_78 = 1;
LAB_005376c4:
  local_90 = param_1;
  local_70 = param_1;
  FUN_005378dc(&local_70,&local_90,&local_50,uStack_48);
                    /* try { // try from 005376d8 to 006376df has its CatchHandler @ 00538a38 */
  pvVar5 = (void *)*param_2;
  if (pvVar5 != (void *)0x0) {
                    /* try { // try from 005376e0 to 0063788b has its CatchHandler @ 005355dc */
    pvVar4 = (void *)param_2[1];
    __ptr = pvVar5;
    if (pvVar4 != pvVar5) {
      do {
        pvVar4 = (void *)((long)pvVar4 + -0x80);
        FUN_00391690(pvVar4);
      } while (pvVar4 != pvVar5);
      __ptr = (void *)*param_2;
    }
    param_2[1] = pvVar5;
    free(__ptr);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  param_2[1] = uStack_48;
  *param_2 = local_50;
  param_2[2] = local_40;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00437778 | FUN_00537778 */

long * FUN_00537778(long *param_1,ulong param_2,long *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  bool bVar8;
  long *plVar9;
  long *extraout_x0;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  void *pvVar16;
  void *pvVar17;
  long lVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  ulong uStack_120;
  undefined8 uStack_118;
  void *pvStack_110;
  ulong uStack_108;
  undefined8 uStack_100;
  void *pvStack_f8;
  ulong uStack_f0;
  undefined8 uStack_e8;
  void *pvStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *pvStack_b8;
  void *pvStack_b0;
  undefined8 uStack_a8;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  pvVar16 = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)pvVar16 >> 7) < param_2) {
    if (param_2 >> 0x39 != 0) {
      auVar20 = FUN_00531ad0(param_1);
      puVar10 = auVar20._0_8_;
      pcStack_88 = FUN_005378dc;
      lVar1 = tpidr_el0;
      lStack_98 = *(long *)(lVar1 + 0x28);
      puStack_90 = &stack0xffffffffffffffd0;
      uVar11 = FUN_003939d4();
      do {
        if ((uVar11 & 1) != 0) {
          if (*(long *)(lVar1 + 0x28) == lStack_98) {
            return param_3;
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar15 = FUN_00393d04(puVar10);
        uStack_c0 = 1;
        pvStack_b0 = (void *)0x0;
        uStack_a8 = 0;
        pvStack_b8 = (void *)0x0;
        uStack_118 = 0;
        uStack_120 = 0;
        uStack_108 = 0;
        pvStack_110 = (void *)0x0;
        pvStack_f8 = (void *)0x0;
        uStack_100 = 0;
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_d8 = 0;
        pvStack_e0 = (void *)0x0;
        pvStack_c8 = (void *)0x0;
        uStack_d0 = 0;
        FUN_00537bec(uVar15,&uStack_120);
        param_4 = FUN_00539f58(param_3,param_4,&uStack_120);
        pvVar4 = pvStack_b8;
        pvVar16 = pvStack_b0;
        if (pvStack_b8 != (void *)0x0) {
          for (; pvVar16 != pvVar4; pvVar16 = (void *)((long)pvVar16 + -0xa0)) {
            if ((*(byte *)((long)pvVar16 + -0x20) & 1) == 0) {
              if ((*(byte *)((long)pvVar16 + -0x38) & 1) == 0) goto LAB_00537a08;
LAB_00537a3c:
              free(*(void **)((long)pvVar16 + -0x28));
              if ((*(byte *)((long)pvVar16 + -0x50) & 1) != 0) goto LAB_00537a4c;
LAB_00537a10:
              if ((*(byte *)((long)pvVar16 + -0x68) & 1) == 0) goto LAB_00537a18;
LAB_00537a5c:
              free(*(void **)((long)pvVar16 + -0x58));
              if ((*(byte *)((long)pvVar16 + -0x80) & 1) != 0) goto LAB_00537a6c;
LAB_00537a20:
              bVar7 = *(byte *)((long)pvVar16 + -0x98);
            }
            else {
              free(*(void **)((long)pvVar16 + -0x10));
              if ((*(byte *)((long)pvVar16 + -0x38) & 1) != 0) goto LAB_00537a3c;
LAB_00537a08:
              if ((*(byte *)((long)pvVar16 + -0x50) & 1) == 0) goto LAB_00537a10;
LAB_00537a4c:
              free(*(void **)((long)pvVar16 + -0x40));
              if ((*(byte *)((long)pvVar16 + -0x68) & 1) != 0) goto LAB_00537a5c;
LAB_00537a18:
              if ((*(byte *)((long)pvVar16 + -0x80) & 1) == 0) goto LAB_00537a20;
LAB_00537a6c:
              free(*(void **)((long)pvVar16 + -0x70));
              bVar7 = *(byte *)((long)pvVar16 + -0x98);
            }
            if ((bVar7 & 1) != 0) {
              free(*(void **)((long)pvVar16 + -0x88));
            }
          }
          pvStack_b0 = pvVar4;
          free(pvStack_b8);
        }
        if ((uStack_d8 & 1) == 0) {
          if ((uStack_f0 & 1) == 0) goto LAB_00537aa4;
LAB_00537ad8:
          free(pvStack_e0);
          if ((uStack_108 & 1) != 0) goto LAB_00537ae8;
LAB_00537aac:
          if ((uStack_120 & 1) == 0) goto LAB_00537ab4;
LAB_00537af8:
          free(pvStack_110);
          cVar5 = *(char *)*puVar10;
          if (cVar5 != '\x02') goto LAB_00537b10;
LAB_0053796c:
          puVar10[2] = puVar10[2] + 0x10;
        }
        else {
          free(pvStack_c8);
          if ((uStack_f0 & 1) != 0) goto LAB_00537ad8;
LAB_00537aa4:
          if ((uStack_108 & 1) == 0) goto LAB_00537aac;
LAB_00537ae8:
          free(pvStack_f8);
          if ((uStack_120 & 1) != 0) goto LAB_00537af8;
LAB_00537ab4:
          cVar5 = *(char *)*puVar10;
          if (cVar5 == '\x02') goto LAB_0053796c;
LAB_00537b10:
          if (cVar5 == '\x01') {
            plVar14 = (long *)((long *)puVar10[1])[1];
            plVar9 = (long *)puVar10[1];
            if (plVar14 == (long *)0x0) {
              do {
                plVar12 = (long *)plVar9[2];
                bVar8 = (long *)*plVar12 != plVar9;
                plVar9 = plVar12;
              } while (bVar8);
            }
            else {
              do {
                plVar12 = plVar14;
                plVar14 = (long *)*plVar12;
              } while ((long *)*plVar12 != (long *)0x0);
            }
            puVar10[1] = plVar12;
          }
          else {
            puVar10[3] = puVar10[3] + 1;
          }
        }
        param_4 = param_4 + 0x80;
        uVar11 = FUN_003939d4(puVar10,auVar20._8_8_);
      } while( true );
    }
    lVar18 = param_1[1];
    plVar9 = (long *)FUN_0086ab34(param_2 * 0x80);
    lVar1 = (long)plVar9 + (lVar18 - (long)pvVar16);
    if (lVar18 - (long)pvVar16 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = (long)(plVar9 + param_2 * 0x10);
      param_1 = plVar9;
    }
    else {
      lVar13 = 0;
      do {
        lVar2 = lVar18 + lVar13;
        lVar3 = lVar1 + lVar13;
        lVar13 = lVar13 + -0x80;
        uVar19 = *(undefined8 *)(lVar2 + -0x78);
        uVar15 = *(undefined8 *)(lVar2 + -0x80);
        *(undefined8 *)(lVar3 + -0x70) = *(undefined8 *)(lVar2 + -0x70);
        *(undefined8 *)(lVar3 + -0x78) = uVar19;
        *(undefined8 *)(lVar3 + -0x80) = uVar15;
        uVar19 = *(undefined8 *)(lVar2 + -0x60);
        uVar15 = *(undefined8 *)(lVar2 + -0x68);
        *(undefined8 *)(lVar2 + -0x78) = 0;
        *(undefined8 *)(lVar2 + -0x70) = 0;
        *(undefined8 *)(lVar2 + -0x80) = 0;
        *(undefined8 *)(lVar3 + -0x58) = *(undefined8 *)(lVar2 + -0x58);
        *(undefined8 *)(lVar3 + -0x60) = uVar19;
        *(undefined8 *)(lVar3 + -0x68) = uVar15;
        uVar19 = *(undefined8 *)(lVar2 + -0x48);
        uVar15 = *(undefined8 *)(lVar2 + -0x50);
        *(undefined8 *)(lVar2 + -0x60) = 0;
        *(undefined8 *)(lVar2 + -0x58) = 0;
        *(undefined8 *)(lVar2 + -0x68) = 0;
        *(undefined8 *)(lVar3 + -0x40) = *(undefined8 *)(lVar2 + -0x40);
        *(undefined8 *)(lVar3 + -0x48) = uVar19;
        *(undefined8 *)(lVar3 + -0x50) = uVar15;
        uVar19 = *(undefined8 *)(lVar2 + -0x30);
        uVar15 = *(undefined8 *)(lVar2 + -0x38);
        *(undefined8 *)(lVar2 + -0x48) = 0;
        *(undefined8 *)(lVar2 + -0x40) = 0;
        *(undefined8 *)(lVar2 + -0x50) = 0;
        *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
        *(undefined8 *)(lVar3 + -0x30) = uVar19;
        *(undefined8 *)(lVar3 + -0x38) = uVar15;
        uVar15 = *(undefined8 *)(lVar2 + -0x18);
        uVar6 = *(undefined1 *)(lVar2 + -0x20);
        *(undefined8 *)(lVar2 + -0x38) = 0;
        *(undefined8 *)(lVar2 + -0x30) = 0;
        *(undefined8 *)(lVar2 + -0x28) = 0;
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        *(undefined8 *)(lVar3 + -0x18) = uVar15;
        uVar15 = *(undefined8 *)(lVar2 + -8);
        *(undefined1 *)(lVar3 + -0x20) = uVar6;
        *(undefined8 *)(lVar3 + -8) = uVar15;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
      } while ((void *)(lVar18 + lVar13) != pvVar16);
      pvVar4 = (void *)*param_1;
      pvVar17 = (void *)param_1[1];
      *param_1 = lVar1 + lVar13;
      param_1[1] = lVar1;
      param_1[2] = (long)(plVar9 + param_2 * 0x10);
      pvVar16 = pvVar17;
      param_1 = plVar9;
      while (pvVar17 != pvVar4) {
        pvVar17 = (void *)((long)pvVar17 + -0x80);
        param_1 = (long *)FUN_00391690(pvVar17);
                    /* try { // try from 0053788c to 0063788f has its CatchHandler @ 00538ec4 */
                    /* try { // try from 00537890 to 0063797f has its CatchHandler @ 005355dc */
        pvVar16 = pvVar4;
      }
    }
    if (pvVar16 != (void *)0x0) {
      free(pvVar16);
      return extraout_x0;
    }
  }
  return param_1;
}


/* ELF VA 0x004378dc | FUN_005378dc */

undefined1  [16]
FUN_005378dc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  ulong local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  ulong local_d8;
  undefined8 local_d0;
  void *pvStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  void *local_98;
  undefined8 local_90;
  void *local_88;
  void *local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar7 = FUN_003939d4();
  do {
    if ((uVar7 & 1) != 0) {
      if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      auVar12._8_8_ = param_4;
      auVar12._0_8_ = param_3;
      return auVar12;
    }
    uVar8 = FUN_00393d04(param_1);
    local_90 = 1;
    local_80 = (void *)0x0;
    uStack_78 = 0;
    local_88 = (void *)0x0;
    uStack_e8 = 0;
    local_f0 = 0;
    local_d8 = 0;
    local_e0 = (void *)0x0;
    pvStack_c8 = (void *)0x0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_b0 = (void *)0x0;
    local_98 = (void *)0x0;
    uStack_a0 = 0;
    FUN_00537bec(uVar8,&local_f0);
    param_4 = FUN_00539f58(param_3,param_4,&local_f0);
    pvVar5 = local_88;
    pvVar4 = local_80;
    if (local_88 != (void *)0x0) {
      for (; pvVar4 != pvVar5; pvVar4 = (void *)((long)pvVar4 + -0xa0)) {
        if ((*(byte *)((long)pvVar4 + -0x20) & 1) == 0) {
                    /* try { // try from 00537a00 to 00637a63 has its CatchHandler @ 005355dc */
          if ((*(byte *)((long)pvVar4 + -0x38) & 1) != 0) goto LAB_00537a3c;
LAB_00537a08:
          if ((*(byte *)((long)pvVar4 + -0x50) & 1) != 0) goto LAB_00537a4c;
LAB_00537a10:
          if ((*(byte *)((long)pvVar4 + -0x68) & 1) != 0) goto LAB_00537a5c;
LAB_00537a18:
          if ((*(byte *)((long)pvVar4 + -0x80) & 1) != 0) goto LAB_00537a6c;
LAB_00537a20:
          bVar2 = *(byte *)((long)pvVar4 + -0x98);
        }
        else {
          free(*(void **)((long)pvVar4 + -0x10));
          if ((*(byte *)((long)pvVar4 + -0x38) & 1) == 0) goto LAB_00537a08;
LAB_00537a3c:
          free(*(void **)((long)pvVar4 + -0x28));
          if ((*(byte *)((long)pvVar4 + -0x50) & 1) == 0) goto LAB_00537a10;
LAB_00537a4c:
          free(*(void **)((long)pvVar4 + -0x40));
          if ((*(byte *)((long)pvVar4 + -0x68) & 1) == 0) goto LAB_00537a18;
LAB_00537a5c:
          free(*(void **)((long)pvVar4 + -0x58));
                    /* try { // try from 00537a64 to 00637a6b has its CatchHandler @ 00538930 */
          if ((*(byte *)((long)pvVar4 + -0x80) & 1) == 0) goto LAB_00537a20;
LAB_00537a6c:
          free(*(void **)((long)pvVar4 + -0x70));
          bVar2 = *(byte *)((long)pvVar4 + -0x98);
        }
        if ((bVar2 & 1) != 0) {
                    /* try { // try from 00537a7c to 00637a83 has its CatchHandler @ 00538928 */
          free(*(void **)((long)pvVar4 + -0x88));
        }
      }
      local_80 = pvVar5;
      free(local_88);
    }
    if ((uStack_a8 & 1) == 0) {
      if ((local_c0 & 1) != 0) goto LAB_00537ad8;
LAB_00537aa4:
      if ((local_d8 & 1) != 0) goto LAB_00537ae8;
LAB_00537aac:
      if ((local_f0 & 1) != 0) goto LAB_00537af8;
LAB_00537ab4:
      cVar1 = *(char *)*param_1;
      if (cVar1 != '\x02') goto LAB_00537b10;
LAB_0053796c:
      param_1[2] = param_1[2] + 0x10;
    }
    else {
      free(local_98);
      if ((local_c0 & 1) == 0) goto LAB_00537aa4;
LAB_00537ad8:
      free(local_b0);
      if ((local_d8 & 1) == 0) goto LAB_00537aac;
LAB_00537ae8:
      free(pvStack_c8);
      if ((local_f0 & 1) == 0) goto LAB_00537ab4;
LAB_00537af8:
      free(local_e0);
      cVar1 = *(char *)*param_1;
                    /* try { // try from 00537b0c to 00637b13 has its CatchHandler @ 00538a80 */
      if (cVar1 == '\x02') goto LAB_0053796c;
LAB_00537b10:
                    /* try { // try from 00537b14 to 00637b37 has its CatchHandler @ 005355dc */
      if (cVar1 == '\x01') {
        plVar11 = (long *)((long *)param_1[1])[1];
        plVar9 = (long *)param_1[1];
        if (plVar11 == (long *)0x0) {
          do {
            plVar10 = (long *)plVar9[2];
                    /* try { // try from 00537b38 to 00637b3f has its CatchHandler @ 005389d0 */
            bVar6 = (long *)*plVar10 != plVar9;
            plVar9 = plVar10;
          } while (bVar6);
        }
        else {
          do {
            plVar10 = plVar11;
            plVar11 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
        param_1[1] = plVar10;
      }
      else {
                    /* try { // try from 00537b54 to 00637b63 has its CatchHandler @ 0053892c */
        param_1[3] = param_1[3] + 1;
      }
    }
                    /* try { // try from 00537980 to 006379ff has its CatchHandler @ 00538dd8 */
    param_4 = param_4 + 0x80;
    uVar7 = FUN_003939d4(param_1,param_2);
  } while( true );
}


/* ELF VA 0x00437b8c | FUN_00537b8c */

void FUN_00537b8c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
                    /* try { // try from 00537b98 to 00637b9f has its CatchHandler @ 00538910 */
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x80;
    FUN_00391690();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


/* ELF VA 0x00437bec | FUN_00537bec */

void FUN_00537bec(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  byte *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096a6c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a6c8), iVar2 != 0)) {
    DAT_0096a6c0 = (byte *)FUN_00537f34(&local_40);
    if (DAT_0096a6c0[3] != 0) {
      DAT_0096a6c0[3] = 0;
      *DAT_0096a6c0 = *DAT_0096a6c0 ^ 99;
      DAT_0096a6c0[1] = DAT_0096a6c0[1] ^ 0x4b;
      DAT_0096a6c0[2] = DAT_0096a6c0[2] ^ 0x73;
    }
                    /* try { // try from 00537db4 to 00637dbb has its CatchHandler @ 00538dcc */
    FUN_00850a04(&DAT_0096a6c8);
  }
  local_40 = DAT_0096a6c0;
  uVar3 = FUN_00363564(param_1,&local_40);
                    /* try { // try from 00537c44 to 00637c4b has its CatchHandler @ 00538e6c */
  FUN_003657f0(uVar3,param_2);
                    /* try { // try from 00537dcc to 00637dcf has its CatchHandler @ 005388d4 */
  if (((DAT_0096a6e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a6e8), iVar2 != 0)) {
    FUN_00537fcc(&local_40);
    DAT_0096a6e0 = (byte *)FUN_0053805c();
    FUN_00850a04(&DAT_0096a6e8);
  }
                    /* try { // try from 00537c5c to 00637c63 has its CatchHandler @ 005388fc */
  local_40 = DAT_0096a6e0;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 0x18);
  if (((DAT_0096a708 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a708), iVar2 != 0)) {
                    /* try { // try from 00537e0c to 00637e13 has its CatchHandler @ 00538dc8 */
    FUN_005380a8(&local_40);
    DAT_0096a700 = (byte *)FUN_00538138();
    FUN_00850a04(&DAT_0096a708);
                    /* try { // try from 00537e24 to 00637e27 has its CatchHandler @ 005388c0 */
  }
  local_40 = DAT_0096a700;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 0x30);
  if (((DAT_0096a730 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a730), iVar2 != 0)) {
    FUN_0053816c(&local_40);
    DAT_0096a728 = (byte *)FUN_004febac();
    FUN_00850a04(&DAT_0096a730);
  }
  local_40 = DAT_0096a728;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 0x48);
                    /* try { // try from 00537cd8 to 00637cdf has its CatchHandler @ 00538e24 */
  if (((DAT_0096a750 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a750), iVar2 != 0)) {
    FUN_00538204(&local_40);
    DAT_0096a748 = (byte *)FUN_00538294();
    FUN_00850a04(&DAT_0096a750);
  }
                    /* try { // try from 00537cf0 to 00637cf3 has its CatchHandler @ 005388e8 */
  local_40 = DAT_0096a748;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_00430ce0(uVar3,param_2 + 0x60);
  if (((DAT_0096a778 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a778), iVar2 != 0)) {
    FUN_005382c8(&local_40);
    DAT_0096a770 = (byte *)FUN_004febac();
    FUN_00850a04(&DAT_0096a778);
  }
  local_40 = DAT_0096a770;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_00538360(uVar3,param_2 + 0x68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00437f34 | FUN_00537f34 */

undefined4 * FUN_00537f34(void)

{
  int iVar1;
  
  if (((DAT_0096a6d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a6d8), iVar1 != 0)) {
    DAT_0096a6d0 = 0x1732f0a;
    __cxa_atexit(FUN_00537fbc,&DAT_0096a6d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a6d8);
    return &DAT_0096a6d0;
  }
  return &DAT_0096a6d0;
}


/* ELF VA 0x00437fbc | FUN_00537fbc */

void FUN_00537fbc(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00437fcc | FUN_00537fcc */

undefined4 * FUN_00537fcc(void)

{
  int iVar1;
  
  if (((DAT_0096a6f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a6f8), iVar1 != 0)) {
    DAT_0096a6f0 = 0xa41e2a0d;
    DAT_0096a6f4 = 0x181;
    __cxa_atexit(FUN_00538098,&DAT_0096a6f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a6f8);
    return &DAT_0096a6f0;
  }
                    /* try { // try from 00537fe8 to 00637feb has its CatchHandler @ 00538898 */
  return &DAT_0096a6f0;
}


/* ELF VA 0x0043805c | FUN_0053805c */

void FUN_0053805c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 0053807c to 0063807f has its CatchHandler @ 00538884 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *param_1 = *param_1 ^ 0xc1734b63;
  }
  return;
}


/* ELF VA 0x00438098 | FUN_00538098 */

void FUN_00538098(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004380a8 | FUN_005380a8 */

undefined8 * FUN_005380a8(void)

{
  int iVar1;
  
                    /* try { // try from 005380e4 to 006380eb has its CatchHandler @ 00538dc4 */
  if (((DAT_0096a720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a720), iVar1 != 0)) {
                    /* try { // try from 005380fc to 006380ff has its CatchHandler @ 00538870 */
    DAT_0096a718 = 1;
    DAT_0096a710 = 0x35a5c9e0ac1e2400;
    __cxa_atexit(FUN_00538160,&DAT_0096a710,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a720);
    return &DAT_0096a710;
  }
  return &DAT_0096a710;
}


/* ELF VA 0x00438138 | FUN_00538138 */

void FUN_00538138(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
  }
  return;
}


/* ELF VA 0x00438160 | FUN_00538160 */

void FUN_00538160(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0043816c | FUN_0053816c */

undefined4 * FUN_0053816c(void)

{
  int iVar1;
  
                    /* try { // try from 005381a8 to 006381ab has its CatchHandler @ 0053885c */
  if (((DAT_0096a740 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a740), iVar1 != 0)) {
    DAT_0096a73e = 1;
    DAT_0096a738 = 0x73bcbf20;
    DAT_0096a73c = 0xd36b;
    __cxa_atexit(FUN_004febf8,&DAT_0096a738,&PTR_LOOP_008764b0);
                    /* try { // try from 005381e4 to 006381eb has its CatchHandler @ 00538d74 */
    FUN_00850a04(&DAT_0096a740);
                    /* try { // try from 005381fc to 006381ff has its CatchHandler @ 00538848 */
    return &DAT_0096a738;
  }
                    /* try { // try from 00538190 to 00638197 has its CatchHandler @ 00538dc0 */
  return &DAT_0096a738;
}


/* ELF VA 0x00438204 | FUN_00538204 */

undefined8 * FUN_00538204(void)

{
  int iVar1;
  
                    /* try { // try from 00538238 to 0063823f has its CatchHandler @ 00538d70 */
  if (((DAT_0096a768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a768), iVar1 != 0)) {
                    /* try { // try from 00538250 to 00638253 has its CatchHandler @ 00538834 */
    DAT_0096a760 = 1;
    DAT_0096a758 = 0x1b2fb67363bca536;
    __cxa_atexit(FUN_005382bc,&DAT_0096a758,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a768);
    return &DAT_0096a758;
  }
  return &DAT_0096a758;
}


/* ELF VA 0x00438294 | FUN_00538294 */

void FUN_00538294(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1b4bd31f01ddcb53;
  }
  return;
}


/* ELF VA 0x004382bc | FUN_005382bc */

void FUN_005382bc(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004382c8 | FUN_005382c8 */

undefined4 * FUN_005382c8(void)

{
  int iVar1;
  
  if (((DAT_0096a788 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a788), iVar1 != 0)) {
                    /* try { // try from 00538320 to 00638323 has its CatchHandler @ 00538dd8 */
    DAT_0096a786 = 1;
                    /* try { // try from 00538334 to 00638337 has its CatchHandler @ 0053880c */
    DAT_0096a780 = 0x71b8bf20;
    DAT_0096a784 = 0xd36c;
    __cxa_atexit(FUN_004febf8,&DAT_0096a780,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a788);
    return &DAT_0096a780;
  }
  return &DAT_0096a780;
}


/* ELF VA 0x00438360 | FUN_00538360 */

void FUN_00538360(char *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
                    /* try { // try from 0053836c to 0063836f has its CatchHandler @ 005387f8 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\x02') {
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 005383a8 to 006383af has its CatchHandler @ 00538c28 */
      FUN_0053847c();
      return;
    }
  }
  else {
                    /* try { // try from 005383c0 to 006383c3 has its CatchHandler @ 005387e4 */
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_00537538(auStack_50,"type must be array, but is ",&local_58);
                    /* try { // try from 005383f8 to 006383fb has its CatchHandler @ 005387d0 */
    FUN_00365918(uVar2,0x12e,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0043847c | FUN_0053847c */

void FUN_0053847c(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  void *__ptr;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  byte *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  byte *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  uVar3 = (ulong)bVar1;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar3 = *(ulong *)(*(long *)(param_1 + 8) + 0x10);
    }
    else if (bVar1 == 2) {
      uVar3 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8) >> 4;
    }
    else {
      uVar3 = 1;
    }
  }
  FUN_00538628(&local_50,uVar3);
  bVar1 = *param_1;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0x8000000000000000;
  if (bVar1 == 0) {
    local_58 = 1;
  }
  else {
    if (bVar1 == 2) {
      local_60 = **(undefined8 **)(param_1 + 8);
      puStack_88 = (undefined8 *)0x0;
      local_80 = (*(undefined8 **)(param_1 + 8))[1];
      uStack_78 = 0x8000000000000000;
                    /* try { // try from 00538554 to 00638557 has its CatchHandler @ 00538794 */
      goto LAB_00538574;
    }
    if (bVar1 == 1) {
      puStack_88 = *(undefined8 **)(param_1 + 8) + 1;
      local_68 = **(undefined8 **)(param_1 + 8);
      uStack_78 = 0x8000000000000000;
      local_80 = 0;
      goto LAB_00538574;
    }
    local_58 = 0;
  }
  puStack_88 = (undefined8 *)0x0;
  local_80 = 0;
  uStack_78 = 1;
LAB_00538574:
  local_90 = param_1;
  local_70 = param_1;
  FUN_005387cc(&local_70,&local_90,&local_50,uStack_48);
  pvVar5 = (void *)*param_2;
  if (pvVar5 != (void *)0x0) {
                    /* try { // try from 00538590 to 00638597 has its CatchHandler @ 00538a94 */
    pvVar4 = (void *)param_2[1];
    __ptr = pvVar5;
    if (pvVar4 != pvVar5) {
      do {
        pvVar4 = (void *)((long)pvVar4 + -0xa0);
                    /* try { // try from 005385a8 to 006385ab has its CatchHandler @ 00538780 */
        FUN_0039175c(pvVar4);
      } while (pvVar4 != pvVar5);
      __ptr = (void *)*param_2;
    }
    param_2[1] = pvVar5;
    free(__ptr);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  param_2[1] = uStack_48;
  *param_2 = local_50;
  param_2[2] = local_40;
                    /* try { // try from 005385d8 to 006385db has its CatchHandler @ 0053876c */
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00438628 | FUN_00538628 */

long * FUN_00538628(long *param_1,ulong param_2,long *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  char cVar5;
  bool bVar6;
  long *plVar7;
  long *extraout_x0;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  void *__ptr;
  void *pvVar14;
  long lVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_128;
  ulong uStack_120;
  undefined8 uStack_118;
  void *pvStack_110;
  ulong uStack_108;
  undefined8 uStack_100;
  void *pvStack_f8;
  ulong uStack_f0;
  undefined8 uStack_e8;
  void *pvStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  void *pvStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b8;
  void *pvStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  void *pvStack_98;
  undefined8 uStack_90;
  long lStack_88;
  
  __ptr = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 5) * -0x3333333333333333) < param_2) {
    if (0x199999999999999 < param_2) {
      auVar17 = FUN_00531a30(param_1);
      puVar8 = auVar17._0_8_;
      lVar1 = tpidr_el0;
      lStack_88 = *(long *)(lVar1 + 0x28);
      uVar9 = FUN_003939d4();
      do {
        if ((uVar9 & 1) != 0) {
          if (*(long *)(lVar1 + 0x28) != lStack_88) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return param_3;
        }
        uVar10 = FUN_00393d04(puVar8);
        uStack_128 = 0x100000002;
        uStack_90 = 0;
        uStack_118 = 0;
        uStack_120 = 0;
        uStack_108 = 0;
        pvStack_110 = (void *)0x0;
        pvStack_f8 = (void *)0x0;
        uStack_100 = 0;
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_d8 = 0;
        pvStack_e0 = (void *)0x0;
        pvStack_c8 = (void *)0x0;
        uStack_d0 = 0;
        uStack_b8 = 0;
        uStack_c0 = 0;
        uStack_a8 = 0;
        pvStack_b0 = (void *)0x0;
        pvStack_98 = (void *)0x0;
        uStack_a0 = 0;
        FUN_00538a6c(uVar10,&uStack_128);
        param_4 = FUN_005395e8(param_3,param_4,&uStack_128);
        if ((uStack_a8 & 1) == 0) {
          if ((uStack_c0 & 1) != 0) goto LAB_00538924;
LAB_005388e0:
          if ((uStack_d8 & 1) != 0) goto LAB_00538934;
LAB_005388e8:
          if ((uStack_f0 & 1) != 0) goto LAB_00538944;
LAB_005388f0:
          if ((uStack_108 & 1) != 0) goto LAB_00538954;
LAB_005388f8:
          if ((uStack_120 & 1) != 0) goto LAB_00538964;
LAB_00538900:
          cVar5 = *(char *)*puVar8;
          if (cVar5 != '\x02') goto LAB_0053897c;
LAB_00538858:
          puVar8[2] = puVar8[2] + 0x10;
        }
        else {
          free(pvStack_98);
          if ((uStack_c0 & 1) == 0) goto LAB_005388e0;
LAB_00538924:
          free(pvStack_b0);
          if ((uStack_d8 & 1) == 0) goto LAB_005388e8;
LAB_00538934:
          free(pvStack_c8);
          if ((uStack_f0 & 1) == 0) goto LAB_005388f0;
LAB_00538944:
          free(pvStack_e0);
          if ((uStack_108 & 1) == 0) goto LAB_005388f8;
LAB_00538954:
          free(pvStack_f8);
          if ((uStack_120 & 1) == 0) goto LAB_00538900;
LAB_00538964:
          free(pvStack_110);
          cVar5 = *(char *)*puVar8;
          if (cVar5 == '\x02') goto LAB_00538858;
LAB_0053897c:
          if (cVar5 == '\x01') {
            plVar13 = (long *)((long *)puVar8[1])[1];
            plVar7 = (long *)puVar8[1];
            if (plVar13 == (long *)0x0) {
              do {
                plVar11 = (long *)plVar7[2];
                bVar6 = (long *)*plVar11 != plVar7;
                plVar7 = plVar11;
              } while (bVar6);
            }
            else {
              do {
                plVar11 = plVar13;
                plVar13 = (long *)*plVar11;
              } while ((long *)*plVar11 != (long *)0x0);
            }
            puVar8[1] = plVar11;
          }
          else {
            puVar8[3] = puVar8[3] + 1;
          }
        }
        param_4 = param_4 + 0xa0;
        uVar9 = FUN_003939d4(puVar8,auVar17._8_8_);
      } while( true );
    }
    lVar15 = param_1[1];
    plVar7 = (long *)FUN_0086ab34(param_2 * 0xa0);
    lVar1 = (long)plVar7 + (lVar15 - (long)__ptr);
    if (lVar15 - (long)__ptr == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
                    /* catch() { ... } // from try @ 00538468 with catch @ 005387a8 */
      param_1[2] = (long)(plVar7 + param_2 * 0x14);
      param_1 = plVar7;
    }
    else {
      lVar12 = 0;
      do {
        lVar2 = lVar15 + lVar12;
        lVar3 = lVar1 + lVar12;
        lVar12 = lVar12 + -0xa0;
                    /* try { // try from 005386ac to 006386b3 has its CatchHandler @ 00538a80 */
        *(undefined8 *)(lVar3 + -0xa0) = *(undefined8 *)(lVar2 + -0xa0);
        uVar16 = *(undefined8 *)(lVar2 + -0x90);
        uVar10 = *(undefined8 *)(lVar2 + -0x98);
                    /* try { // try from 005386c4 to 006386c7 has its CatchHandler @ 00538744 */
        *(undefined8 *)(lVar3 + -0x88) = *(undefined8 *)(lVar2 + -0x88);
        *(undefined8 *)(lVar3 + -0x90) = uVar16;
        *(undefined8 *)(lVar3 + -0x98) = uVar10;
        uVar16 = *(undefined8 *)(lVar2 + -0x78);
        uVar10 = *(undefined8 *)(lVar2 + -0x80);
        *(undefined8 *)(lVar2 + -0x90) = 0;
        *(undefined8 *)(lVar2 + -0x88) = 0;
        *(undefined8 *)(lVar2 + -0x98) = 0;
        *(undefined8 *)(lVar3 + -0x70) = *(undefined8 *)(lVar2 + -0x70);
        *(undefined8 *)(lVar3 + -0x78) = uVar16;
        *(undefined8 *)(lVar3 + -0x80) = uVar10;
        uVar16 = *(undefined8 *)(lVar2 + -0x60);
        uVar10 = *(undefined8 *)(lVar2 + -0x68);
        *(undefined8 *)(lVar2 + -0x78) = 0;
        *(undefined8 *)(lVar2 + -0x70) = 0;
        *(undefined8 *)(lVar2 + -0x80) = 0;
        *(undefined8 *)(lVar3 + -0x58) = *(undefined8 *)(lVar2 + -0x58);
        *(undefined8 *)(lVar3 + -0x60) = uVar16;
        *(undefined8 *)(lVar3 + -0x68) = uVar10;
        uVar16 = *(undefined8 *)(lVar2 + -0x48);
        uVar10 = *(undefined8 *)(lVar2 + -0x50);
        *(undefined8 *)(lVar2 + -0x60) = 0;
        *(undefined8 *)(lVar2 + -0x58) = 0;
        *(undefined8 *)(lVar2 + -0x68) = 0;
        *(undefined8 *)(lVar3 + -0x40) = *(undefined8 *)(lVar2 + -0x40);
        *(undefined8 *)(lVar3 + -0x48) = uVar16;
        *(undefined8 *)(lVar3 + -0x50) = uVar10;
        uVar16 = *(undefined8 *)(lVar2 + -0x30);
        uVar10 = *(undefined8 *)(lVar2 + -0x38);
        *(undefined8 *)(lVar2 + -0x50) = 0;
        *(undefined8 *)(lVar2 + -0x48) = 0;
        *(undefined8 *)(lVar2 + -0x40) = 0;
        *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
        *(undefined8 *)(lVar3 + -0x30) = uVar16;
        *(undefined8 *)(lVar3 + -0x38) = uVar10;
        uVar16 = *(undefined8 *)(lVar2 + -0x18);
        uVar10 = *(undefined8 *)(lVar2 + -0x20);
        *(undefined8 *)(lVar2 + -0x38) = 0;
        *(undefined8 *)(lVar2 + -0x30) = 0;
                    /* try { // try from 00538738 to 00638743 has its CatchHandler @ 00538dd8 */
        *(undefined8 *)(lVar2 + -0x28) = 0;
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        *(undefined8 *)(lVar3 + -0x18) = uVar16;
        *(undefined8 *)(lVar3 + -0x20) = uVar10;
                    /* catch() { ... } // from try @ 005386c4 with catch @ 00538744
                       try { // try from 00538744 to 00638ef3 has its CatchHandler @ 005355dc */
        *(undefined8 *)(lVar2 + -0x20) = 0;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined1 *)(lVar3 + -8) = *(undefined1 *)(lVar2 + -8);
      } while ((void *)(lVar15 + lVar12) != __ptr);
                    /* catch() { ... } // from try @ 00538608 with catch @ 00538758 */
      pvVar4 = (void *)*param_1;
      pvVar14 = (void *)param_1[1];
      *param_1 = lVar1 + lVar12;
      param_1[1] = lVar1;
      param_1[2] = (long)(plVar7 + param_2 * 0x14);
      __ptr = pvVar14;
      param_1 = plVar7;
                    /* catch() { ... } // from try @ 005385d8 with catch @ 0053876c */
      while (pvVar14 != pvVar4) {
        pvVar14 = (void *)((long)pvVar14 + -0xa0);
        param_1 = (long *)FUN_0039175c(pvVar14);
                    /* catch() { ... } // from try @ 005385a8 with catch @ 00538780 */
        __ptr = pvVar4;
      }
    }
    if (__ptr != (void *)0x0) {
                    /* catch() { ... } // from try @ 00538554 with catch @ 00538794 */
      free(__ptr);
      return extraout_x0;
    }
  }
                    /* catch() { ... } // from try @ 00538430 with catch @ 005387bc */
  return param_1;
}


/* ELF VA 0x004387cc | FUN_005387cc */

undefined1  [16]
FUN_005387cc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined8 local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  ulong uStack_d8;
  undefined8 local_d0;
  void *pvStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  void *pvStack_98;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  ulong uStack_78;
  undefined8 local_70;
  void *pvStack_68;
  undefined8 local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 005383f8 with catch @ 005387d0 */
                    /* catch() { ... } // from try @ 005383c0 with catch @ 005387e4 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 0053836c with catch @ 005387f8 */
  local_58 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_003939d4();
  do {
                    /* catch() { ... } // from try @ 00538334 with catch @ 0053880c */
    if ((uVar4 & 1) != 0) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
        auVar9._8_8_ = param_4;
        auVar9._0_8_ = param_3;
                    /* catch() { ... } // from try @ 00536c34 with catch @ 00538820 */
                    /* catch() { ... } // from try @ 00538250 with catch @ 00538834 */
        return auVar9;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar5 = FUN_00393d04(param_1);
                    /* catch() { ... } // from try @ 0053807c with catch @ 00538884 */
    local_f8 = 0x100000002;
    local_60 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_e0 = (void *)0x0;
                    /* catch() { ... } // from try @ 00537fe8 with catch @ 00538898 */
    pvStack_c8 = (void *)0x0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_b0 = (void *)0x0;
    pvStack_98 = (void *)0x0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
                    /* catch() { ... } // from try @ 00537ef0 with catch @ 005388ac */
    uStack_78 = 0;
    local_80 = (void *)0x0;
    pvStack_68 = (void *)0x0;
    local_70 = 0;
    FUN_00538a6c(uVar5,&local_f8);
                    /* catch() { ... } // from try @ 00537e24 with catch @ 005388c0 */
    param_4 = FUN_005395e8(param_3,param_4,&local_f8);
                    /* catch() { ... } // from try @ 00537dcc with catch @ 005388d4 */
    if ((uStack_78 & 1) == 0) {
      if ((local_90 & 1) == 0) goto LAB_005388e0;
LAB_00538924:
                    /* catch() { ... } // from try @ 00537b64 with catch @ 00538924 */
                    /* catch() { ... } // from try @ 00537a7c with catch @ 00538928 */
      free(local_80);
                    /* catch() { ... } // from try @ 00537b54 with catch @ 0053892c */
                    /* catch() { ... } // from try @ 00537a64 with catch @ 00538930 */
      if ((uStack_a8 & 1) != 0) goto LAB_00538934;
LAB_005388e8:
                    /* catch() { ... } // from try @ 00537cf0 with catch @ 005388e8 */
      if ((local_c0 & 1) == 0) goto LAB_005388f0;
LAB_00538944:
      free(local_b0);
      if ((uStack_d8 & 1) != 0) goto LAB_00538954;
LAB_005388f8:
                    /* catch() { ... } // from try @ 00537c5c with catch @ 005388fc */
      if ((local_f0 & 1) == 0) goto LAB_00538900;
LAB_00538964:
      free(local_e0);
                    /* catch() { ... } // from try @ 00537058 with catch @ 00538970 */
      cVar1 = *(char *)*param_1;
      if (cVar1 != '\x02') goto LAB_0053897c;
LAB_00538858:
                    /* catch() { ... } // from try @ 005381a8 with catch @ 0053885c */
      param_1[2] = param_1[2] + 0x10;
    }
    else {
      free(pvStack_68);
      if ((local_90 & 1) != 0) goto LAB_00538924;
LAB_005388e0:
      if ((uStack_a8 & 1) == 0) goto LAB_005388e8;
LAB_00538934:
                    /* catch() { ... } // from try @ 005371e8 with catch @ 00538934 */
                    /* catch() { ... } // from try @ 00537090 with catch @ 00538938 */
      free(pvStack_98);
      if ((local_c0 & 1) != 0) goto LAB_00538944;
LAB_005388f0:
      if ((uStack_d8 & 1) == 0) goto LAB_005388f8;
LAB_00538954:
      free(pvStack_c8);
      if ((local_f0 & 1) != 0) goto LAB_00538964;
LAB_00538900:
      cVar1 = *(char *)*param_1;
      if (cVar1 == '\x02') goto LAB_00538858;
LAB_0053897c:
                    /* catch() { ... } // from try @ 00536fc0 with catch @ 00538980 */
      if (cVar1 == '\x01') {
                    /* catch() { ... } // from try @ 00536f40 with catch @ 00538988 */
        plVar8 = (long *)((long *)param_1[1])[1];
        plVar6 = (long *)param_1[1];
        if (plVar8 == (long *)0x0) {
          do {
            plVar7 = (long *)plVar6[2];
            bVar3 = (long *)*plVar7 != plVar6;
            plVar6 = plVar7;
          } while (bVar3);
        }
        else {
          do {
            plVar7 = plVar8;
            plVar8 = (long *)*plVar7;
          } while ((long *)*plVar7 != (long *)0x0);
        }
        param_1[1] = plVar7;
      }
      else {
                    /* catch() { ... } // from try @ 00536c98 with catch @ 005389c0 */
                    /* catch() { ... } // from try @ 0053721c with catch @ 005389c4 */
        param_1[3] = param_1[3] + 1;
                    /* catch() { ... } // from try @ 00536d4c with catch @ 005389c8
                       catch() { ... } // from try @ 00536eec with catch @ 005389c8 */
      }
    }
    param_4 = param_4 + 0xa0;
                    /* catch() { ... } // from try @ 005380fc with catch @ 00538870 */
    uVar4 = FUN_003939d4(param_1,param_2);
  } while( true );
}


/* ELF VA 0x004389f8 | FUN_005389f8 */

void FUN_005389f8(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = (void *)param_1[1];
    __ptr = pvVar2;
                    /* catch() { ... } // from try @ 0053763c with catch @ 00538a24 */
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xa0);
        FUN_0039175c(pvVar1);
                    /* catch() { ... } // from try @ 005375f8 with catch @ 00538a34 */
                    /* catch() { ... } // from try @ 005376d8 with catch @ 00538a38 */
      } while (pvVar1 != pvVar2);
                    /* catch() { ... } // from try @ 0053737c with catch @ 00538a3c */
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar2;
                    /* catch() { ... } // from try @ 0053703c with catch @ 00538a50 */
    free(__ptr);
    return;
  }
                    /* catch() { ... } // from try @ 00536fcc with catch @ 00538a64 */
  return;
}


/* ELF VA 0x00438a6c | FUN_00538a6c */

void FUN_00538a6c(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 00536fb0 with catch @ 00538a78 */
                    /* catch() { ... } // from try @ 00536f34 with catch @ 00538a7c */
                    /* catch() { ... } // from try @ 00537b0c with catch @ 00538a80
                       catch() { ... } // from try @ 005386ac with catch @ 00538a80 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00536dc8 with catch @ 00538a90 */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00537010 with catch @ 00538a94
                       catch() { ... } // from try @ 00538590 with catch @ 00538a94 */
                    /* catch() { ... } // from try @ 00537604 with catch @ 00538a9c */
                    /* catch() { ... } // from try @ 00535f28 with catch @ 00538c74 */
                    /* catch() { ... } // from try @ 005368a8 with catch @ 00538c78 */
                    /* catch() { ... } // from try @ 005369b0 with catch @ 00538c7c */
  if (((DAT_0096a798 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a798), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00535778 with catch @ 00538c80 */
    FUN_00538ecc(&local_40);
    DAT_0096a790 = FUN_00538f64();
    FUN_00850a04(&DAT_0096a798);
  }
                    /* catch() { ... } // from try @ 00537590 with catch @ 00538ab4 */
  local_40 = DAT_0096a790;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003f4350(uVar3,param_2);
  if (((DAT_0096a7b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a7b8), iVar2 != 0)) {
    FUN_00538fc4(&local_40);
                    /* catch() { ... } // from try @ 00535768 with catch @ 00538cb8 */
    DAT_0096a7b0 = FUN_0053904c();
    FUN_00850a04(&DAT_0096a7b8);
  }
                    /* catch() { ... } // from try @ 005373e4 with catch @ 00538adc */
                    /* catch() { ... } // from try @ 005373c0 with catch @ 00538ae0 */
  local_40 = DAT_0096a7b0;
  uVar3 = FUN_00363564(param_1,&local_40);
                    /* catch() { ... } // from try @ 005373a8 with catch @ 00538af0 */
  FUN_003f4350(uVar3,param_2 + 4);
                    /* catch() { ... } // from try @ 00535f74 with catch @ 00538cdc */
  if (((DAT_0096a7d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a7d8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00536aa8 with catch @ 00538ce0 */
    FUN_005390bc(&local_40);
    DAT_0096a7d0 = FUN_00538f64();
    FUN_00850a04(&DAT_0096a7d8);
  }
                    /* catch() { ... } // from try @ 0053738c with catch @ 00538b14 */
  local_40 = DAT_0096a7d0;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 8);
                    /* catch() { ... } // from try @ 0053734c with catch @ 00538b30 */
                    /* catch() { ... } // from try @ 00536098 with catch @ 00538d08 */
                    /* catch() { ... } // from try @ 00535eb0 with catch @ 00538d0c */
  if (((DAT_0096a7f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a7f8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00535f18 with catch @ 00538d10 */
                    /* catch() { ... } // from try @ 00536898 with catch @ 00538d14 */
    FUN_00539154(&local_40);
                    /* catch() { ... } // from try @ 00535724 with catch @ 00538d18 */
    DAT_0096a7f0 = FUN_0039af8c();
    FUN_00850a04(&DAT_0096a7f8);
                    /* catch() { ... } // from try @ 00535718 with catch @ 00538d2c */
  }
                    /* catch() { ... } // from try @ 00537328 with catch @ 00538b48 */
  local_40 = DAT_0096a7f0;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 0x20);
                    /* catch() { ... } // from try @ 005362bc with catch @ 00538d30 */
                    /* catch() { ... } // from try @ 0053627c with catch @ 00538d34 */
                    /* catch() { ... } // from try @ 00535758 with catch @ 00538d38 */
  if (((DAT_0096a818 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a818), iVar2 != 0)) {
    FUN_005391e4(&local_40);
    DAT_0096a810 = FUN_0053927c();
                    /* catch() { ... } // from try @ 00536180 with catch @ 00538d54 */
    FUN_00850a04(&DAT_0096a818);
  }
  local_40 = DAT_0096a810;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 0x38);
                    /* catch() { ... } // from try @ 00536014 with catch @ 00538d6c */
  if (((DAT_0096a838 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a838), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00536290 with catch @ 00538d70
                       catch() { ... } // from try @ 00538238 with catch @ 00538d70 */
                    /* catch() { ... } // from try @ 00536150 with catch @ 00538d74
                       catch() { ... } // from try @ 005381e4 with catch @ 00538d74 */
    FUN_005392d8(&local_40);
                    /* catch() { ... } // from try @ 005367cc with catch @ 00538d78 */
    DAT_0096a830 = FUN_0039af8c();
                    /* catch() { ... } // from try @ 0053610c with catch @ 00538d7c */
                    /* catch() { ... } // from try @ 00535704 with catch @ 00538d80 */
    FUN_00850a04(&DAT_0096a838);
  }
  local_40 = DAT_0096a830;
                    /* catch() { ... } // from try @ 00537300 with catch @ 00538bac */
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 0x50);
                    /* catch() { ... } // from try @ 005372d8 with catch @ 00538bb8 */
                    /* catch() { ... } // from try @ 00536398 with catch @ 00538d94 */
                    /* catch() { ... } // from try @ 00536308 with catch @ 00538d98 */
                    /* catch() { ... } // from try @ 005361e8 with catch @ 00538d9c */
  if (((DAT_0096a858 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a858), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00535de8 with catch @ 00538da0 */
                    /* catch() { ... } // from try @ 00535d88 with catch @ 00538da4 */
    FUN_00539368(&local_40);
                    /* catch() { ... } // from try @ 00535d24 with catch @ 00538da8 */
    DAT_0096a850 = FUN_0035ddc4();
    FUN_00850a04(&DAT_0096a858);
  }
                    /* catch() { ... } // from try @ 005372b0 with catch @ 00538bcc */
  local_40 = DAT_0096a850;
                    /* catch() { ... } // from try @ 00537288 with catch @ 00538bdc */
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 0x68);
                    /* catch() { ... } // from try @ 00536e08 with catch @ 00538bec */
                    /* catch() { ... } // from try @ 00536de4 with catch @ 00538bf0 */
                    /* catch() { ... } // from try @ 005360c0 with catch @ 00538dc0
                       catch() { ... } // from try @ 00538190 with catch @ 00538dc0 */
                    /* catch() { ... } // from try @ 0053636c with catch @ 00538dc4
                       catch() { ... } // from try @ 005380e4 with catch @ 00538dc4 */
                    /* catch() { ... } // from try @ 00535ce8 with catch @ 00538dc8
                       catch() { ... } // from try @ 00537e0c with catch @ 00538dc8 */
                    /* catch() { ... } // from try @ 00535d4c with catch @ 00538dcc
                       catch() { ... } // from try @ 00537db4 with catch @ 00538dcc */
  if (((DAT_0096a878 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a878), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00536204 with catch @ 00538dd0 */
                    /* catch() { ... } // from try @ 00535fa0 with catch @ 00538dd4 */
    FUN_005393f8(&local_40);
                    /* catch() { ... } // from try @ 005366e8 with catch @ 00538dd8
                       catch() { ... } // from try @ 00536874 with catch @ 00538dd8
                       catch() { ... } // from try @ 005368ec with catch @ 00538dd8
                       catch() { ... } // from try @ 00536bf4 with catch @ 00538dd8
                       catch() { ... } // from try @ 00536c54 with catch @ 00538dd8
                       catch() { ... } // from try @ 00536d0c with catch @ 00538dd8
                       catch() { ... } // from try @ 00536d6c with catch @ 00538dd8
                       catch() { ... } // from try @ 00536dd8 with catch @ 00538dd8
                       catch() { ... } // from try @ 00536f08 with catch @ 00538dd8
                       catch() { ... } // from try @ 00536f84 with catch @ 00538dd8
                       catch() { ... } // from try @ 005370e4 with catch @ 00538dd8
                       catch() { ... } // from try @ 00537174 with catch @ 00538dd8
                       catch() { ... } // from try @ 00537980 with catch @ 00538dd8
                       catch() { ... } // from try @ 00538320 with catch @ 00538dd8
                       catch() { ... } // from try @ 00538738 with catch @ 00538dd8 */
    DAT_0096a870 = FUN_00539490();
                    /* catch() { ... } // from try @ 00536608 with catch @ 00538ddc */
    FUN_00850a04(&DAT_0096a878);
  }
  local_40 = DAT_0096a870;
  uVar3 = FUN_00363564(param_1,&local_40);
  FUN_003657f0(uVar3,param_2 + 0x80);
                    /* catch() { ... } // from try @ 0053755c with catch @ 00538c28
                       catch() { ... } // from try @ 005383a8 with catch @ 00538c28 */
  if (((DAT_0096a898 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096a898), iVar2 != 0)) {
    FUN_005394ec(&local_40);
    DAT_0096a890 = FUN_00539580();
                    /* catch() { ... } // from try @ 005365a0 with catch @ 00538e14 */
    FUN_00850a04(&DAT_0096a898);
                    /* catch() { ... } // from try @ 00535944 with catch @ 00538e1c */
  }
  local_40 = DAT_0096a890;
                    /* catch() { ... } // from try @ 00537454 with catch @ 00538c3c */
  uVar3 = FUN_00363564(param_1,&local_40);
                    /* catch() { ... } // from try @ 00537438 with catch @ 00538c40 */
                    /* catch() { ... } // from try @ 0053741c with catch @ 00538c44 */
  FUN_00430ce0(uVar3,param_2 + 0x98);
                    /* catch() { ... } // from try @ 005373f4 with catch @ 00538c48 */
                    /* catch() { ... } // from try @ 00535ed0 with catch @ 00538c4c */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 00535ec0 with catch @ 00538c64 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00438ecc | FUN_00538ecc */

undefined4 * FUN_00538ecc(void)

{
  int iVar1;
  
  if (((DAT_0096a7a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a7a8), iVar1 != 0)) {
    DAT_0096a7a6 = 1;
                    /* try { // try from 00538f38 to 00638f47 has its CatchHandler @ 0053a914 */
    DAT_0096a7a0 = 0x30c29a2;
    DAT_0096a7a4 = 0x47d0;
    __cxa_atexit(FUN_00538fb4,&DAT_0096a7a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a7a8);
    return &DAT_0096a7a0;
  }
                    /* catch() { ... } // from try @ 0053a094 with catch @ 00538ef4 */
  return &DAT_0096a7a0;
}


/* ELF VA 0x00438f64 | FUN_00538f64 */

void FUN_00538f64(uint *param_1)

{
                    /* try { // try from 00538f6c to 00638f73 has its CatchHandler @ 0053a910 */
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 00538f88 to 00638f97 has its CatchHandler @ 0053a900 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x47;
    *param_1 = *param_1 ^ 0x6f755dd1;
  }
  return;
}


/* ELF VA 0x00438fb4 | FUN_00538fb4 */

void FUN_00538fb4(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* try { // try from 00538fbc to 00638fc3 has its CatchHandler @ 0053a8fc */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00438fc4 | FUN_00538fc4 */

undefined8 * FUN_00538fc4(void)

{
  int iVar1;
  
                    /* try { // try from 00538fd8 to 00638fe7 has its CatchHandler @ 0053a8ec */
  if (((DAT_0096a7c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a7c8), iVar1 != 0)) {
                    /* try { // try from 0053900c to 00639013 has its CatchHandler @ 0053a8e8 */
                    /* try { // try from 00539020 to 00639027 has its CatchHandler @ 0053a8d8 */
    DAT_0096a7c0 = 0x13129da1b0128b3;
    __cxa_atexit(FUN_005390ac,&DAT_0096a7c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a7c8);
    return &DAT_0096a7c0;
  }
  return &DAT_0096a7c0;
}


/* ELF VA 0x0043904c | FUN_0053904c */

void FUN_0053904c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 00539060 to 00639067 has its CatchHandler @ 0053a0d4 */
                    /* try { // try from 0053906c to 0063907b has its CatchHandler @ 0053a8c8 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x47;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x31;
                    /* try { // try from 005390a0 to 006390a7 has its CatchHandler @ 0053a8c4 */
    *param_1 = *param_1 ^ 0x6f755dd1;
  }
  return;
}


/* ELF VA 0x004390ac | FUN_005390ac */

void FUN_005390ac(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004390bc | FUN_005390bc */

undefined4 * FUN_005390bc(void)

{
  int iVar1;
  
                    /* try { // try from 005390f0 to 006390f7 has its CatchHandler @ 0053a8b0 */
  if (((DAT_0096a7e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a7e8), iVar1 != 0)) {
                    /* try { // try from 00539100 to 0063910f has its CatchHandler @ 0053a8a0 */
    DAT_0096a7e6 = 1;
    DAT_0096a7e0 = 0x30134a5;
    DAT_0096a7e4 = 0x47d0;
                    /* try { // try from 00539130 to 0063914b has its CatchHandler @ 0053a890 */
    __cxa_atexit(FUN_00538fb4,&DAT_0096a7e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a7e8);
    return &DAT_0096a7e0;
  }
  return &DAT_0096a7e0;
}


/* ELF VA 0x00439154 | FUN_00539154 */

undefined4 * FUN_00539154(void)

{
  int iVar1;
  
                    /* try { // try from 0053915c to 0063916b has its CatchHandler @ 0053a87c */
                    /* try { // try from 0053918c to 006391a3 has its CatchHandler @ 0053a870 */
  if (((DAT_0096a808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a808), iVar1 != 0)) {
                    /* try { // try from 005391b8 to 006391c7 has its CatchHandler @ 0053a85c */
    DAT_0096a800 = 0xd579bcf3;
    DAT_0096a804 = 0x197;
    __cxa_atexit(FUN_0039afcc,&DAT_0096a800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a808);
    return &DAT_0096a800;
  }
  return &DAT_0096a800;
}


/* ELF VA 0x004391e4 | FUN_005391e4 */

undefined4 * FUN_005391e4(void)

{
  int iVar1;
  
                    /* try { // try from 005391e8 to 006391ff has its CatchHandler @ 0053a850 */
                    /* try { // try from 00539214 to 00639223 has its CatchHandler @ 0053a83c */
  if (((DAT_0096a828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a828), iVar1 != 0)) {
                    /* try { // try from 00539244 to 0063925b has its CatchHandler @ 0053a830 */
    DAT_0096a826 = 1;
    DAT_0096a820 = 0xc978b0ed;
    DAT_0096a824 = 0xdfe3;
    __cxa_atexit(FUN_005392c8,&DAT_0096a820,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a828);
                    /* try { // try from 00539270 to 0063927f has its CatchHandler @ 0053a81c */
    return &DAT_0096a820;
  }
  return &DAT_0096a820;
}


/* ELF VA 0x0043927c | FUN_0053927c */

void FUN_0053927c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 005392a0 to 006392b7 has its CatchHandler @ 0053a810 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xdf;
    *param_1 = *param_1 ^ 0xa11fd99f;
  }
  return;
}


/* ELF VA 0x004392c8 | FUN_005392c8 */

void FUN_005392c8(undefined4 *param_1)

{
                    /* try { // try from 005392cc to 006392df has its CatchHandler @ 0053a7fc */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004392d8 | FUN_005392d8 */

undefined4 * FUN_005392d8(void)

{
  int iVar1;
  
  if (((DAT_0096a848 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a848), iVar1 != 0)) {
                    /* try { // try from 00539334 to 0063933b has its CatchHandler @ 0053a0c0 */
    DAT_0096a840 = 0xd87bb6fd;
    DAT_0096a844 = 0x197;
                    /* try { // try from 00539344 to 0063935b has its CatchHandler @ 0053a7d4 */
    __cxa_atexit(FUN_0039afcc,&DAT_0096a840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a848);
    return &DAT_0096a840;
  }
                    /* try { // try from 005392f4 to 006392fb has its CatchHandler @ 0053a7e0 */
  return &DAT_0096a840;
}


/* ELF VA 0x00439368 | FUN_00539368 */

undefined4 * FUN_00539368(void)

{
  int iVar1;
  
                    /* try { // try from 00539370 to 0063937f has its CatchHandler @ 0053a7c0 */
                    /* try { // try from 005393a0 to 006393b7 has its CatchHandler @ 0053a7b4 */
  if (((DAT_0096a868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a868), iVar1 != 0)) {
                    /* try { // try from 005393cc to 006393db has its CatchHandler @ 0053a7a0 */
    DAT_0096a860 = 0x2052b1b8;
    DAT_0096a864 = 0x101;
    __cxa_atexit(FUN_0035de00,&DAT_0096a860,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a868);
    return &DAT_0096a860;
  }
  return &DAT_0096a860;
}


/* ELF VA 0x004393f8 | FUN_005393f8 */

undefined4 * FUN_005393f8(void)

{
  int iVar1;
  
                    /* try { // try from 005393fc to 00639413 has its CatchHandler @ 0053a794 */
                    /* try { // try from 00539428 to 00639437 has its CatchHandler @ 0053a780 */
  if (((DAT_0096a888 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a888), iVar1 != 0)) {
                    /* try { // try from 0053945c to 00639473 has its CatchHandler @ 0053a774 */
    DAT_0096a886 = 1;
    DAT_0096a880 = 0x3847abb8;
    DAT_0096a884 = 0x6375;
    __cxa_atexit(FUN_005394dc,&DAT_0096a880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a888);
                    /* try { // try from 00539484 to 00639493 has its CatchHandler @ 0053a760 */
    return &DAT_0096a880;
  }
  return &DAT_0096a880;
}


/* ELF VA 0x00439490 | FUN_00539490 */

void FUN_00539490(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 005394b0 to 006394c7 has its CatchHandler @ 0053a754 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 99;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 1;
    *param_1 = *param_1 ^ 0x4d37c5d1;
  }
                    /* try { // try from 005394d8 to 006394e7 has its CatchHandler @ 0053a740 */
  return;
}


/* ELF VA 0x004394dc | FUN_005394dc */

void FUN_005394dc(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004394ec | FUN_005394ec */

undefined8 * FUN_005394ec(void)

{
  int iVar1;
  
                    /* try { // try from 00539500 to 00639517 has its CatchHandler @ 0053a734 */
                    /* try { // try from 00539528 to 0063953b has its CatchHandler @ 0053a720 */
  if (((DAT_0096a8b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a8b0), iVar1 != 0)) {
    DAT_0096a8a0 = 0xae5b3c6a2e52adb2;
    DAT_0096a8a8 = 0x137bcb5;
    __cxa_atexit(FUN_005395d8,&DAT_0096a8a0,&PTR_LOOP_008764b0);
                    /* try { // try from 00539560 to 0063956b has its CatchHandler @ 0053a704 */
    FUN_00850a04(&DAT_0096a8b0);
                    /* try { // try from 00539570 to 00639587 has its CatchHandler @ 0053a6f8 */
    return &DAT_0096a8a0;
  }
  return &DAT_0096a8a0;
}


/* ELF VA 0x00439580 | FUN_00539580 */

void FUN_00539580(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 00539598 to 006395a7 has its CatchHandler @ 0053a6e4 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
                    /* try { // try from 005395c0 to 006395d7 has its CatchHandler @ 0053a6d8 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc5;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x37;
    *param_1 = *param_1 ^ 0xc13963014d37c5d1;
  }
  return;
}


/* ELF VA 0x004395d8 | FUN_005395d8 */

void FUN_005395d8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004395e8 | FUN_005395e8 */

undefined8 * FUN_005395e8(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 00539610 to 00639627 has its CatchHandler @ 0053a6b8 */
  local_58 = *(long *)(lVar2 + 0x28);
  puVar3 = (undefined8 *)param_1[1];
  plVar5 = param_1 + 2;
  if (puVar3 < (undefined8 *)*plVar5) {
                    /* try { // try from 00539638 to 00639647 has its CatchHandler @ 0053a6a4 */
    if ((long)param_2 - (long)puVar3 == 0) {
                    /* try { // try from 00539778 to 0063985f has its CatchHandler @ 0053a998 */
      *param_2 = *param_3;
      uVar11 = param_3[2];
      uVar10 = param_3[1];
      param_2[3] = param_3[3];
      param_2[2] = uVar11;
      param_2[1] = uVar10;
      uVar11 = param_3[5];
      uVar10 = param_3[4];
      param_3[2] = 0;
      param_3[3] = 0;
      param_3[1] = 0;
      param_2[6] = param_3[6];
      param_2[5] = uVar11;
      param_2[4] = uVar10;
      uVar11 = param_3[8];
      uVar10 = param_3[7];
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[4] = 0;
      param_2[9] = param_3[9];
      param_2[8] = uVar11;
      param_2[7] = uVar10;
      uVar11 = param_3[0xb];
      uVar10 = param_3[10];
      param_3[8] = 0;
      param_3[9] = 0;
      param_3[7] = 0;
      param_2[0xc] = param_3[0xc];
      param_2[0xb] = uVar11;
      param_2[10] = uVar10;
      uVar11 = param_3[0xe];
      uVar10 = param_3[0xd];
      param_3[10] = 0;
      param_3[0xb] = 0;
      param_3[0xc] = 0;
      param_2[0xf] = param_3[0xf];
      param_2[0xe] = uVar11;
      param_2[0xd] = uVar10;
      uVar11 = param_3[0x11];
      uVar10 = param_3[0x10];
      param_3[0xd] = 0;
      param_3[0xe] = 0;
      param_3[0xf] = 0;
      param_2[0x12] = param_3[0x12];
      param_2[0x11] = uVar11;
      param_2[0x10] = uVar10;
      param_3[0x10] = 0;
      param_3[0x11] = 0;
      param_3[0x12] = 0;
      *(undefined1 *)(param_2 + 0x13) = *(undefined1 *)(param_3 + 0x13);
      param_1[1] = (long)(param_2 + 0x14);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return param_2;
      }
    }
    else {
      puVar4 = puVar3 + -0x14;
      if (puVar4 < puVar3) {
        *puVar3 = *puVar4;
        puVar3[3] = puVar3[-0x11];
                    /* try { // try from 00539660 to 00639677 has its CatchHandler @ 0053a698 */
        puVar3[2] = puVar3[-0x12];
        puVar3[1] = puVar3[-0x13];
        puVar3[-0x12] = 0;
        puVar3[-0x11] = 0;
        puVar3[-0x13] = 0;
        puVar3[6] = puVar3[-0xe];
        puVar3[5] = puVar3[-0xf];
        puVar3[4] = puVar3[-0x10];
        puVar3[-0xf] = 0;
        puVar3[-0xe] = 0;
                    /* try { // try from 00539688 to 00639697 has its CatchHandler @ 0053a684 */
        puVar3[-0x10] = 0;
        puVar3[9] = puVar3[-0xb];
        puVar3[8] = puVar3[-0xc];
        puVar3[7] = puVar3[-0xd];
        puVar3[-0xc] = 0;
        puVar3[-0xb] = 0;
        puVar3[-0xd] = 0;
        puVar3[0xc] = puVar3[-8];
        puVar3[0xb] = puVar3[-9];
        puVar3[10] = puVar3[-10];
                    /* try { // try from 005396b0 to 006396c7 has its CatchHandler @ 0053a4ec */
        puVar3[-10] = 0;
        puVar3[-9] = 0;
        puVar3[-8] = 0;
        puVar3[0xf] = puVar3[-5];
        puVar3[0xe] = puVar3[-6];
        puVar3[0xd] = puVar3[-7];
        puVar3[-7] = 0;
        puVar3[-6] = 0;
        puVar3[-5] = 0;
        puVar3[0x12] = puVar3[-2];
                    /* try { // try from 005396d8 to 006396e7 has its CatchHandler @ 0053a4dc */
        puVar3[0x11] = puVar3[-3];
        puVar3[0x10] = puVar3[-4];
        puVar3[-4] = 0;
        puVar3[-3] = 0;
        puVar3[-2] = 0;
        *(undefined1 *)(puVar3 + 0x13) = *(undefined1 *)(puVar3 + -1);
        param_1[1] = (long)(puVar3 + 0x14);
      }
      else {
        param_1[1] = (long)puVar3;
      }
      if (puVar3 != param_2 + 0x14) {
                    /* try { // try from 00539a74 to 00639a8f has its CatchHandler @ 0053a3fc */
        lVar9 = ((long)param_2 - (long)puVar3) + 0xa0;
        puVar3 = puVar3 + -0x28;
        do {
          FUN_00539b2c(puVar4,puVar3);
          lVar9 = lVar9 + 0xa0;
          puVar4 = puVar4 + -0x14;
          puVar3 = puVar3 + -0x14;
        } while (lVar9 != 0);
      }
                    /* try { // try from 00539aa0 to 00639aaf has its CatchHandler @ 0053a3e8 */
      FUN_00539b2c(param_2,param_3);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return param_2;
      }
    }
    goto LAB_00539b28;
  }
                    /* try { // try from 00539700 to 00639717 has its CatchHandler @ 0053a4bc */
  lVar9 = *param_1;
  uVar7 = ((long)puVar3 - lVar9 >> 5) * -0x3333333333333333 + 1;
                    /* try { // try from 0053971c to 00639733 has its CatchHandler @ 0053a424 */
  if (uVar7 < 0x19999999999999a) {
                    /* try { // try from 00539734 to 00639743 has its CatchHandler @ 0053a414 */
    lVar6 = *plVar5 - lVar9 >> 5;
    uVar8 = lVar6 * -0x6666666666666666;
    if (uVar8 < uVar7 || uVar8 - uVar7 == 0) {
      uVar8 = uVar7;
    }
    if (0xcccccccccccccb < (ulong)(lVar6 * -0x3333333333333333)) {
      uVar8 = 0x199999999999999;
    }
    local_60 = plVar5;
    if (uVar8 == 0) {
      local_80 = (undefined8 *)0x0;
    }
    else {
      if (0x199999999999999 < uVar8) goto LAB_00539af0;
                    /* try { // try from 00539768 to 0063976f has its CatchHandler @ 0053a410 */
      local_80 = (undefined8 *)FUN_0086ab34(uVar8 * 0xa0);
    }
    local_78 = local_80 + ((long)param_2 - lVar9 >> 5) * 4;
    local_68 = local_80 + uVar8 * 0x14;
    local_70 = local_78;
    FUN_00539c64(&local_80,param_3);
    puVar3 = local_78;
    puVar4 = (undefined8 *)*param_1;
                    /* try { // try from 00539868 to 0063987b has its CatchHandler @ 0053a98c */
    if (puVar4 != param_2) {
      lVar9 = 0;
      do {
        lVar6 = lVar9 + -0xa0;
                    /* try { // try from 00539884 to 00639897 has its CatchHandler @ 0053a988 */
        *(undefined8 *)((long)local_78 + lVar9 + -0xa0) =
             *(undefined8 *)((long)param_2 + lVar9 + -0xa0);
        uVar11 = *(undefined8 *)((long)param_2 + lVar9 + -0x90);
        uVar10 = *(undefined8 *)((long)param_2 + lVar9 + -0x98);
        *(undefined8 *)((long)local_78 + lVar9 + -0x88) =
             *(undefined8 *)((long)param_2 + lVar9 + -0x88);
                    /* try { // try from 005398a0 to 006398b3 has its CatchHandler @ 0053a984 */
        *(undefined8 *)((long)local_78 + lVar9 + -0x90) = uVar11;
        *(undefined8 *)((long)local_78 + lVar9 + -0x98) = uVar10;
        uVar11 = *(undefined8 *)((long)param_2 + lVar9 + -0x78);
        uVar10 = *(undefined8 *)((long)param_2 + lVar9 + -0x80);
        *(undefined8 *)((long)param_2 + lVar9 + -0x90) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x88) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x98) = 0;
        *(undefined8 *)((long)local_78 + lVar9 + -0x70) =
             *(undefined8 *)((long)param_2 + lVar9 + -0x70);
        *(undefined8 *)((long)local_78 + lVar9 + -0x78) = uVar11;
        *(undefined8 *)((long)local_78 + lVar9 + -0x80) = uVar10;
                    /* try { // try from 005398bc to 006398cf has its CatchHandler @ 0053a980 */
        uVar11 = *(undefined8 *)((long)param_2 + lVar9 + -0x60);
        uVar10 = *(undefined8 *)((long)param_2 + lVar9 + -0x68);
        *(undefined8 *)((long)param_2 + lVar9 + -0x78) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x70) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x80) = 0;
        *(undefined8 *)((long)local_78 + lVar9 + -0x58) =
             *(undefined8 *)((long)param_2 + lVar9 + -0x58);
        *(undefined8 *)((long)local_78 + lVar9 + -0x60) = uVar11;
        *(undefined8 *)((long)local_78 + lVar9 + -0x68) = uVar10;
                    /* try { // try from 005398d8 to 006398eb has its CatchHandler @ 0053a97c */
        uVar11 = *(undefined8 *)((long)param_2 + lVar9 + -0x48);
        uVar10 = *(undefined8 *)((long)param_2 + lVar9 + -0x50);
        *(undefined8 *)((long)param_2 + lVar9 + -0x60) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x58) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x68) = 0;
        *(undefined8 *)((long)local_78 + lVar9 + -0x40) =
             *(undefined8 *)((long)param_2 + lVar9 + -0x40);
        *(undefined8 *)((long)local_78 + lVar9 + -0x48) = uVar11;
        *(undefined8 *)((long)local_78 + lVar9 + -0x50) = uVar10;
        uVar11 = *(undefined8 *)((long)param_2 + lVar9 + -0x30);
        uVar10 = *(undefined8 *)((long)param_2 + lVar9 + -0x38);
                    /* try { // try from 005398f4 to 00639907 has its CatchHandler @ 0053a978 */
        *(undefined8 *)((long)param_2 + lVar9 + -0x50) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x48) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x40) = 0;
        *(undefined8 *)((long)local_78 + lVar9 + -0x28) =
             *(undefined8 *)((long)param_2 + lVar9 + -0x28);
        *(undefined8 *)((long)local_78 + lVar9 + -0x30) = uVar11;
        *(undefined8 *)((long)local_78 + lVar9 + -0x38) = uVar10;
        uVar11 = *(undefined8 *)((long)param_2 + lVar9 + -0x18);
        uVar10 = *(undefined8 *)((long)param_2 + lVar9 + -0x20);
        *(undefined8 *)((long)param_2 + lVar9 + -0x38) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x30) = 0;
                    /* try { // try from 00539910 to 00639923 has its CatchHandler @ 0053a974 */
        *(undefined8 *)((long)param_2 + lVar9 + -0x28) = 0;
        *(undefined8 *)((long)local_78 + lVar9 + -0x10) =
             *(undefined8 *)((long)param_2 + lVar9 + -0x10);
        *(undefined8 *)((long)local_78 + lVar9 + -0x18) = uVar11;
        *(undefined8 *)((long)local_78 + lVar9 + -0x20) = uVar10;
        *(undefined8 *)((long)param_2 + lVar9 + -0x20) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x18) = 0;
        *(undefined8 *)((long)param_2 + lVar9 + -0x10) = 0;
        *(undefined1 *)((long)local_78 + lVar9 + -8) = *(undefined1 *)((long)param_2 + lVar9 + -8);
        lVar9 = lVar6;
                    /* try { // try from 0053992c to 0063993f has its CatchHandler @ 0053a970 */
      } while ((undefined8 *)((long)param_2 + lVar6) != puVar4);
      local_78 = (undefined8 *)((long)local_78 + lVar6);
    }
    puVar4 = (undefined8 *)param_1[1];
    if (puVar4 != param_2) {
      do {
                    /* try { // try from 00539948 to 0063995b has its CatchHandler @ 0053a96c */
        *local_70 = *param_2;
        uVar11 = param_2[2];
        uVar10 = param_2[1];
        local_70[3] = param_2[3];
        local_70[2] = uVar11;
        local_70[1] = uVar10;
                    /* try { // try from 00539964 to 00639977 has its CatchHandler @ 0053a968 */
        uVar11 = param_2[5];
        uVar10 = param_2[4];
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[1] = 0;
        local_70[6] = param_2[6];
        local_70[5] = uVar11;
        local_70[4] = uVar10;
        uVar11 = param_2[8];
        uVar10 = param_2[7];
                    /* try { // try from 00539980 to 00639993 has its CatchHandler @ 0053a964 */
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[4] = 0;
        local_70[9] = param_2[9];
        local_70[8] = uVar11;
        local_70[7] = uVar10;
        uVar11 = param_2[0xb];
        uVar10 = param_2[10];
        param_2[8] = 0;
        param_2[9] = 0;
                    /* try { // try from 0053999c to 006399af has its CatchHandler @ 0053a960 */
        param_2[7] = 0;
        local_70[0xc] = param_2[0xc];
        local_70[0xb] = uVar11;
        local_70[10] = uVar10;
        uVar11 = param_2[0xe];
        uVar10 = param_2[0xd];
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
                    /* try { // try from 005399b8 to 006399cb has its CatchHandler @ 0053a95c */
        local_70[0xf] = param_2[0xf];
        local_70[0xe] = uVar11;
        local_70[0xd] = uVar10;
        uVar11 = param_2[0x11];
        uVar10 = param_2[0x10];
        param_2[0xd] = 0;
        param_2[0xe] = 0;
        param_2[0xf] = 0;
        local_70[0x12] = param_2[0x12];
                    /* try { // try from 005399d4 to 006399e7 has its CatchHandler @ 0053a958 */
        local_70[0x11] = uVar11;
        local_70[0x10] = uVar10;
        puVar1 = param_2 + 0x13;
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        param_2[0x12] = 0;
        param_2 = param_2 + 0x14;
        *(undefined1 *)(local_70 + 0x13) = *(undefined1 *)puVar1;
                    /* try { // try from 005399f0 to 00639a03 has its CatchHandler @ 0053a954 */
        local_70 = local_70 + 0x14;
      } while (param_2 != puVar4);
      param_2 = (undefined8 *)param_1[1];
    }
    puVar4 = (undefined8 *)*param_1;
    *param_1 = (long)local_78;
    param_1[1] = (long)local_70;
                    /* try { // try from 00539a0c to 00639a1f has its CatchHandler @ 0053a950 */
    lVar9 = param_1[2];
    param_1[2] = (long)local_68;
    local_80 = puVar4;
    local_78 = puVar4;
    local_68 = (undefined8 *)lVar9;
    local_70 = param_2;
    while (local_70 != puVar4) {
      local_70 = local_70 + -0x14;
                    /* try { // try from 00539a28 to 00639a3b has its CatchHandler @ 0053a94c */
      FUN_0039175c();
      param_2 = local_80;
    }
    if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 00539a44 to 00639a53 has its CatchHandler @ 0053a40c */
      free(param_2);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 00539ad0 to 00639ae7 has its CatchHandler @ 0053a3dc */
      return puVar3;
    }
  }
  else {
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00539b28;
    FUN_00531a30(param_1);
LAB_00539af0:
                    /* try { // try from 00539afc to 00639b0b has its CatchHandler @ 0053a3c8 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_00539b28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00439b2c | FUN_00539b2c */

undefined8 * FUN_00539b2c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
                    /* try { // try from 00539b58 to 00639b67 has its CatchHandler @ 0053a344 */
  *param_1 = *param_2;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    free((void *)param_1[3]);
  }
  uVar2 = param_2[2];
  uVar1 = param_2[1];
  param_1[3] = param_2[3];
  param_1[2] = uVar2;
  param_1[1] = uVar1;
  *(undefined2 *)(param_2 + 1) = 0;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
                    /* try { // try from 00539b88 to 00639b9f has its CatchHandler @ 0053a324 */
    free((void *)param_1[6]);
  }
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar2;
  param_1[4] = uVar1;
                    /* try { // try from 00539ba4 to 00639bbb has its CatchHandler @ 0053a2f4 */
  *(undefined2 *)(param_2 + 4) = 0;
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    free((void *)param_1[9]);
  }
                    /* try { // try from 00539bbc to 00639bcb has its CatchHandler @ 0053a2e4 */
  uVar2 = param_2[8];
  uVar1 = param_2[7];
  param_1[9] = param_2[9];
  param_1[8] = uVar2;
  param_1[7] = uVar1;
  *(undefined2 *)(param_2 + 7) = 0;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  uVar2 = param_2[0xb];
  uVar1 = param_2[10];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar2;
  param_1[10] = uVar1;
                    /* try { // try from 00539bf0 to 00639bf7 has its CatchHandler @ 0053a2e0 */
  *(undefined2 *)(param_2 + 10) = 0;
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
                    /* try { // try from 00539c00 to 00639c2f has its CatchHandler @ 0053a990 */
    free((void *)param_1[0xf]);
  }
  uVar2 = param_2[0xe];
  uVar1 = param_2[0xd];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar2;
  param_1[0xd] = uVar1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    free((void *)param_1[0x12]);
  }
  uVar2 = param_2[0x11];
  uVar1 = param_2[0x10];
                    /* try { // try from 00539c38 to 00639c4b has its CatchHandler @ 0053a948 */
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar2;
  param_1[0x10] = uVar1;
  *(undefined2 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_2 + 0x13);
                    /* try { // try from 00539c54 to 00639c67 has its CatchHandler @ 0053a944 */
  return param_1;
}


/* ELF VA 0x00439c64 | FUN_00539c64 */

void FUN_00539c64(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
                    /* try { // try from 00539c70 to 00639c83 has its CatchHandler @ 0053a940 */
  puVar10 = (undefined8 *)param_1[2];
  puVar11 = puVar10;
                    /* try { // try from 00539c8c to 00639c9f has its CatchHandler @ 0053a93c */
  if (puVar10 == (undefined8 *)param_1[3]) {
    puVar3 = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    if (puVar11 < puVar3 || (long)puVar11 - (long)puVar3 == 0) {
                    /* try { // try from 00539d04 to 00639d13 has its CatchHandler @ 0053a2b8 */
      uVar8 = ((long)puVar10 - (long)puVar3 >> 5) * -0x6666666666666666;
      if ((long)puVar10 - (long)puVar3 == 0) {
        uVar8 = 1;
      }
      if (0x199999999999999 < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
                    /* try { // try from 00539d34 to 00639d4b has its CatchHandler @ 0053a2ac */
      uVar4 = FUN_0086ab34(uVar8 * 0xa0);
      uVar7 = uVar4 + (uVar8 >> 2) * 0xa0;
      uVar1 = uVar4 + uVar8 * 0xa0;
      if ((long)puVar10 - (long)puVar11 == 0) {
        *param_1 = uVar4;
        param_1[1] = uVar7;
        param_1[2] = uVar7;
        param_1[3] = uVar1;
      }
      else {
        puVar10 = (undefined8 *)(uVar7 + ((long)puVar10 - (long)puVar11));
                    /* try { // try from 00539d60 to 00639d6f has its CatchHandler @ 0053a298 */
        lVar6 = (uVar8 >> 2) * 0xa0;
        do {
          puVar2 = (undefined8 *)(uVar4 + lVar6);
          lVar6 = lVar6 + 0xa0;
          *puVar2 = *puVar11;
          uVar13 = puVar11[2];
          uVar12 = puVar11[1];
          puVar2[3] = puVar11[3];
          puVar2[2] = uVar13;
          puVar2[1] = uVar12;
                    /* try { // try from 00539d90 to 00639da7 has its CatchHandler @ 0053a28c */
          uVar13 = puVar11[5];
          uVar12 = puVar11[4];
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11[1] = 0;
          puVar2[6] = puVar11[6];
          puVar2[5] = uVar13;
          puVar2[4] = uVar12;
          uVar13 = puVar11[8];
          uVar12 = puVar11[7];
          puVar11[5] = 0;
          puVar11[6] = 0;
          puVar11[4] = 0;
          puVar2[9] = puVar11[9];
          puVar2[8] = uVar13;
          puVar2[7] = uVar12;
                    /* try { // try from 00539dbc to 00639dcb has its CatchHandler @ 0053a278 */
          uVar13 = puVar11[0xb];
          uVar12 = puVar11[10];
          puVar11[8] = 0;
          puVar11[9] = 0;
          puVar11[7] = 0;
          puVar2[0xc] = puVar11[0xc];
          puVar2[0xb] = uVar13;
          puVar2[10] = uVar12;
          uVar13 = puVar11[0xe];
          uVar12 = puVar11[0xd];
          puVar11[10] = 0;
          puVar11[0xb] = 0;
          puVar11[0xc] = 0;
          puVar2[0xf] = puVar11[0xf];
          puVar2[0xe] = uVar13;
          puVar2[0xd] = uVar12;
                    /* try { // try from 00539dec to 00639e03 has its CatchHandler @ 0053a26c */
          uVar13 = puVar11[0x11];
          uVar12 = puVar11[0x10];
          puVar11[0xd] = 0;
          puVar11[0xe] = 0;
          puVar11[0xf] = 0;
          puVar2[0x12] = puVar11[0x12];
          puVar2[0x11] = uVar13;
          puVar2[0x10] = uVar12;
          puVar3 = puVar11 + 0x13;
          puVar11[0x10] = 0;
          puVar11[0x11] = 0;
          puVar11[0x12] = 0;
          puVar11 = puVar11 + 0x14;
          *(undefined1 *)(puVar2 + 0x13) = *(undefined1 *)puVar3;
                    /* try { // try from 00539e18 to 00639e27 has its CatchHandler @ 0053a258 */
        } while (puVar2 + 0x14 != puVar10);
        puVar3 = (undefined8 *)*param_1;
        uVar8 = param_1[1];
        uVar9 = param_1[2];
        *param_1 = uVar4;
        param_1[1] = uVar7;
        param_1[2] = (ulong)puVar10;
        param_1[3] = uVar1;
        while (uVar9 != uVar8) {
          uVar9 = uVar9 - 0xa0;
          FUN_0039175c(uVar9);
        }
      }
      if (puVar3 != (undefined8 *)0x0) {
        free(puVar3);
      }
      puVar11 = (undefined8 *)param_1[2];
    }
    else {
                    /* try { // try from 00539ca8 to 00639cb7 has its CatchHandler @ 0053a2dc */
      lVar5 = ((long)puVar11 - (long)puVar3 >> 5) * -0x3333333333333333;
      lVar6 = lVar5 + 2;
      if (-2 < lVar5) {
        lVar6 = lVar5 + 1;
      }
      lVar6 = lVar6 >> 1;
      if (puVar11 == puVar10) {
        puVar11 = puVar11 + lVar6 * -0x14;
      }
      else {
        do {
                    /* try { // try from 00539cd8 to 00639cf3 has its CatchHandler @ 0053a2cc */
          FUN_00539b2c(puVar11 + lVar6 * -0x14,puVar11);
          puVar11 = puVar11 + 0x14;
        } while (puVar11 != puVar10);
        puVar10 = (undefined8 *)param_1[1];
        puVar11 = puVar11 + lVar6 * -0x14;
      }
                    /* try { // try from 00539e74 to 00639e83 has its CatchHandler @ 0053a1ac */
      param_1[1] = (ulong)(puVar10 + lVar6 * -0x14);
      param_1[2] = (ulong)puVar11;
    }
  }
  *puVar11 = *param_2;
  uVar13 = param_2[2];
  uVar12 = param_2[1];
  puVar11[3] = param_2[3];
  puVar11[2] = uVar13;
  puVar11[1] = uVar12;
  uVar13 = param_2[5];
  uVar12 = param_2[4];
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[1] = 0;
                    /* try { // try from 00539ea4 to 00639ebb has its CatchHandler @ 0053a18c */
  puVar11[6] = param_2[6];
  puVar11[5] = uVar13;
  puVar11[4] = uVar12;
  uVar13 = param_2[8];
  uVar12 = param_2[7];
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  puVar11[9] = param_2[9];
                    /* try { // try from 00539ec0 to 00639ed7 has its CatchHandler @ 0053a14c */
  puVar11[8] = uVar13;
  puVar11[7] = uVar12;
  uVar13 = param_2[0xb];
  uVar12 = param_2[10];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[7] = 0;
  puVar11[0xc] = param_2[0xc];
                    /* try { // try from 00539ed8 to 00639ee7 has its CatchHandler @ 0053a13c */
  puVar11[0xb] = uVar13;
  puVar11[10] = uVar12;
  uVar13 = param_2[0xe];
  uVar12 = param_2[0xd];
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  puVar11[0xf] = param_2[0xf];
  puVar11[0xe] = uVar13;
  puVar11[0xd] = uVar12;
  uVar13 = param_2[0x11];
  uVar12 = param_2[0x10];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  puVar11[0x12] = param_2[0x12];
  puVar11[0x11] = uVar13;
  puVar11[0x10] = uVar12;
                    /* try { // try from 00539f0c to 00639f13 has its CatchHandler @ 0053a138 */
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  uVar8 = param_1[2];
                    /* try { // try from 00539f1c to 00639f67 has its CatchHandler @ 0053a994 */
  *(undefined1 *)(puVar11 + 0x13) = *(undefined1 *)(param_2 + 0x13);
  param_1[2] = uVar8 + 0xa0;
  return;
}


/* ELF VA 0x00439f58 | FUN_00539f58 */

undefined8 * FUN_00539f58(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long *local_50;
  long local_48;
  
                    /* try { // try from 00539f70 to 00639f83 has its CatchHandler @ 0053a938 */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00539f8c to 00639f9f has its CatchHandler @ 0053a934 */
  puVar4 = (undefined8 *)param_1[1];
  plVar6 = param_1 + 2;
  if (puVar4 < (undefined8 *)*plVar6) {
    if ((long)param_2 - (long)puVar4 == 0) {
      uVar12 = param_3[1];
      uVar11 = *param_3;
      param_2[2] = param_3[2];
      param_2[1] = uVar12;
      *param_2 = uVar11;
      uVar12 = param_3[4];
      uVar11 = param_3[3];
                    /* catch() { ... } // from try @ 00539334 with catch @ 0053a0c0 */
      param_3[1] = 0;
      param_3[2] = 0;
      *param_3 = 0;
      param_2[5] = param_3[5];
      param_2[4] = uVar12;
      param_2[3] = uVar11;
                    /* catch() { ... } // from try @ 00539060 with catch @ 0053a0d4 */
      uVar12 = param_3[7];
      uVar11 = param_3[6];
      param_3[4] = 0;
      param_3[5] = 0;
      param_3[3] = 0;
      param_2[8] = param_3[8];
                    /* catch() { ... } // from try @ 0053a08c with catch @ 0053a0e4 */
      param_2[7] = uVar12;
      param_2[6] = uVar11;
                    /* catch() { ... } // from try @ 0053a054 with catch @ 0053a0e8 */
      uVar12 = param_3[10];
      uVar11 = param_3[9];
      param_3[7] = 0;
      param_3[8] = 0;
      param_3[6] = 0;
      param_2[0xb] = param_3[0xb];
      param_2[10] = uVar12;
      param_2[9] = uVar11;
                    /* catch() { ... } // from try @ 0053a038 with catch @ 0053a100 */
      param_3[9] = 0;
      param_3[10] = 0;
      uVar2 = *(undefined1 *)(param_3 + 0xc);
      param_3[0xb] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
                    /* catch() { ... } // from try @ 0053a030 with catch @ 0053a110 */
      param_2[0xd] = 0;
      uVar12 = param_3[0xe];
      uVar11 = param_3[0xd];
                    /* catch() { ... } // from try @ 0053a018 with catch @ 0053a118 */
      *(undefined1 *)(param_2 + 0xc) = uVar2;
      param_2[0xe] = uVar12;
      param_2[0xd] = uVar11;
      param_2[0xf] = param_3[0xf];
      param_3[0xd] = 0;
      param_3[0xe] = 0;
                    /* catch() { ... } // from try @ 0053a010 with catch @ 0053a130 */
      param_3[0xf] = 0;
      param_1[1] = (long)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 00539f0c with catch @ 0053a138 */
                    /* catch() { ... } // from try @ 00539ed8 with catch @ 0053a13c */
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return param_2;
      }
    }
    else {
                    /* try { // try from 00539fa8 to 00639fbb has its CatchHandler @ 0053a930 */
      puVar5 = puVar4 + -0x10;
      if (puVar5 < puVar4) {
        puVar4[2] = puVar4[-0xe];
                    /* try { // try from 00539fc4 to 00639fd7 has its CatchHandler @ 0053a92c */
        puVar4[1] = puVar4[-0xf];
        *puVar4 = *puVar5;
        puVar4[-0xf] = 0;
        puVar4[-0xe] = 0;
        *puVar5 = 0;
        puVar4[5] = puVar4[-0xb];
        puVar4[4] = puVar4[-0xc];
        puVar4[3] = puVar4[-0xd];
                    /* try { // try from 00539fe0 to 00639ff3 has its CatchHandler @ 0053a928 */
        puVar4[-0xc] = 0;
        puVar4[-0xb] = 0;
        puVar4[-0xd] = 0;
        puVar4[8] = puVar4[-8];
        puVar4[7] = puVar4[-9];
        puVar4[6] = puVar4[-10];
                    /* try { // try from 00539ffc to 0063a00f has its CatchHandler @ 0053a924 */
        puVar4[-9] = 0;
        puVar4[-8] = 0;
        puVar4[-10] = 0;
        puVar4[0xb] = puVar4[-5];
        puVar4[10] = puVar4[-6];
        puVar4[9] = puVar4[-7];
                    /* try { // try from 0053a010 to 0063a017 has its CatchHandler @ 0053a130 */
        puVar4[-7] = 0;
        puVar4[-6] = 0;
                    /* try { // try from 0053a018 to 0063a01f has its CatchHandler @ 0053a118 */
        puVar4[-5] = 0;
        puVar4[0xe] = 0;
        puVar4[0xf] = 0;
        puVar4[0xd] = 0;
        *(undefined1 *)(puVar4 + 0xc) = *(undefined1 *)(puVar4 + -4);
                    /* try { // try from 0053a030 to 0063a037 has its CatchHandler @ 0053a110 */
        puVar4[0xe] = puVar4[-2];
        puVar4[0xd] = puVar4[-3];
                    /* try { // try from 0053a038 to 0063a053 has its CatchHandler @ 0053a100 */
        puVar4[0xf] = puVar4[-1];
        puVar4[-3] = 0;
        puVar4[-2] = 0;
        puVar4[-1] = 0;
        param_1[1] = (long)(puVar4 + 0x10);
      }
      else {
        param_1[1] = (long)puVar4;
      }
                    /* catch() { ... } // from try @ 00539b2c with catch @ 0053a354 */
      if (puVar4 != param_2 + 0x10) {
        lVar10 = ((long)param_2 - (long)puVar4) + 0x80;
        puVar4 = puVar4 + -0x20;
        do {
          FUN_0052d304(puVar5,puVar4);
          lVar10 = lVar10 + 0x80;
          puVar5 = puVar5 + -0x10;
          puVar4 = puVar4 + -0x10;
        } while (lVar10 != 0);
      }
      FUN_0052d304(param_2,param_3);
      if (*(long *)(lVar3 + 0x28) == local_48) {
        return param_2;
      }
    }
    goto LAB_0053a408;
  }
                    /* try { // try from 0053a054 to 0063a05f has its CatchHandler @ 0053a0e8 */
  lVar10 = *param_1;
  uVar1 = ((long)puVar4 - lVar10 >> 7) + 1;
  if (uVar1 >> 0x39 == 0) {
    uVar8 = *plVar6 - lVar10;
    uVar9 = (long)uVar8 >> 6;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
                    /* try { // try from 0053a08c to 0063a093 has its CatchHandler @ 0053a0e4 */
    if (0x7fffffffffffff7f < uVar8) {
      uVar9 = 0x1ffffffffffffff;
    }
    local_50 = plVar6;
    if (uVar9 == 0) {
                    /* catch() { ... } // from try @ 00539ec0 with catch @ 0053a14c */
      local_70 = (undefined8 *)0x0;
    }
    else {
                    /* try { // try from 0053a094 to 0063a99b has its CatchHandler @ 00538ef4 */
      if (uVar9 >> 0x39 != 0) goto LAB_0053a3d0;
      local_70 = (undefined8 *)FUN_0086ab34(uVar9 << 7);
    }
    local_58 = local_70 + uVar9 * 0x10;
    local_68 = local_70 + ((long)param_2 - lVar10 >> 7) * 0x10;
    local_60 = local_68;
    FUN_0053a40c(&local_70,param_3);
    puVar4 = local_68;
    puVar5 = (undefined8 *)*param_1;
    if (puVar5 != param_2) {
      lVar10 = 0;
      do {
                    /* catch() { ... } // from try @ 00539ea4 with catch @ 0053a18c */
        lVar7 = lVar10 + -0x80;
        uVar12 = *(undefined8 *)((long)param_2 + lVar10 + -0x78);
        uVar11 = *(undefined8 *)((long)param_2 + lVar10 + -0x80);
        *(undefined8 *)((long)local_68 + lVar10 + -0x70) =
             *(undefined8 *)((long)param_2 + lVar10 + -0x70);
        *(undefined8 *)((long)local_68 + lVar10 + -0x78) = uVar12;
        *(undefined8 *)((long)local_68 + lVar10 + -0x80) = uVar11;
                    /* catch() { ... } // from try @ 00539e74 with catch @ 0053a1ac */
        uVar12 = *(undefined8 *)((long)param_2 + lVar10 + -0x60);
        uVar11 = *(undefined8 *)((long)param_2 + lVar10 + -0x68);
        *(undefined8 *)((long)param_2 + lVar10 + -0x78) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -0x70) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -0x80) = 0;
        *(undefined8 *)((long)local_68 + lVar10 + -0x58) =
             *(undefined8 *)((long)param_2 + lVar10 + -0x58);
                    /* catch() { ... } // from try @ 00539e48 with catch @ 0053a1bc */
        *(undefined8 *)((long)local_68 + lVar10 + -0x60) = uVar12;
        *(undefined8 *)((long)local_68 + lVar10 + -0x68) = uVar11;
        uVar12 = *(undefined8 *)((long)param_2 + lVar10 + -0x48);
        uVar11 = *(undefined8 *)((long)param_2 + lVar10 + -0x50);
        *(undefined8 *)((long)param_2 + lVar10 + -0x60) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -0x58) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -0x68) = 0;
        *(undefined8 *)((long)local_68 + lVar10 + -0x40) =
             *(undefined8 *)((long)param_2 + lVar10 + -0x40);
        *(undefined8 *)((long)local_68 + lVar10 + -0x48) = uVar12;
        *(undefined8 *)((long)local_68 + lVar10 + -0x50) = uVar11;
        uVar12 = *(undefined8 *)((long)param_2 + lVar10 + -0x30);
        uVar11 = *(undefined8 *)((long)param_2 + lVar10 + -0x38);
        *(undefined8 *)((long)param_2 + lVar10 + -0x48) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -0x40) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -0x50) = 0;
        *(undefined8 *)((long)local_68 + lVar10 + -0x28) =
             *(undefined8 *)((long)param_2 + lVar10 + -0x28);
        *(undefined8 *)((long)local_68 + lVar10 + -0x30) = uVar12;
        *(undefined8 *)((long)local_68 + lVar10 + -0x38) = uVar11;
        *(undefined8 *)((long)param_2 + lVar10 + -0x38) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -0x30) = 0;
        uVar2 = *(undefined1 *)((long)param_2 + lVar10 + -0x20);
        *(undefined8 *)((long)param_2 + lVar10 + -0x28) = 0;
        *(undefined8 *)((long)local_68 + lVar10 + -0x10) = 0;
        *(undefined8 *)((long)local_68 + lVar10 + -8) = 0;
        *(undefined8 *)((long)local_68 + lVar10 + -0x18) = 0;
        uVar12 = *(undefined8 *)((long)param_2 + lVar10 + -0x10);
        uVar11 = *(undefined8 *)((long)param_2 + lVar10 + -0x18);
        *(undefined1 *)((long)local_68 + lVar10 + -0x20) = uVar2;
        *(undefined8 *)((long)local_68 + lVar10 + -0x10) = uVar12;
        *(undefined8 *)((long)local_68 + lVar10 + -0x18) = uVar11;
        *(undefined8 *)((long)local_68 + lVar10 + -8) = *(undefined8 *)((long)param_2 + lVar10 + -8)
        ;
        *(undefined8 *)((long)param_2 + lVar10 + -0x18) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -0x10) = 0;
        *(undefined8 *)((long)param_2 + lVar10 + -8) = 0;
        lVar10 = lVar7;
      } while ((undefined8 *)((long)param_2 + lVar7) != puVar5);
      local_68 = (undefined8 *)((long)local_68 + lVar7);
    }
    puVar5 = (undefined8 *)param_1[1];
    if (puVar5 != param_2) {
      do {
        uVar12 = param_2[1];
        uVar11 = *param_2;
        local_60[2] = param_2[2];
        local_60[1] = uVar12;
        *local_60 = uVar11;
                    /* catch() { ... } // from try @ 00539e18 with catch @ 0053a258 */
        uVar12 = param_2[4];
        uVar11 = param_2[3];
        param_2[1] = 0;
        param_2[2] = 0;
        *param_2 = 0;
        local_60[5] = param_2[5];
        local_60[4] = uVar12;
        local_60[3] = uVar11;
                    /* catch() { ... } // from try @ 00539dec with catch @ 0053a26c */
        uVar12 = param_2[7];
        uVar11 = param_2[6];
        param_2[4] = 0;
        param_2[5] = 0;
                    /* catch() { ... } // from try @ 00539dbc with catch @ 0053a278 */
        param_2[3] = 0;
        local_60[8] = param_2[8];
        local_60[7] = uVar12;
        local_60[6] = uVar11;
        uVar12 = param_2[10];
        uVar11 = param_2[9];
                    /* catch() { ... } // from try @ 00539d90 with catch @ 0053a28c */
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[6] = 0;
        local_60[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00539d60 with catch @ 0053a298 */
        local_60[10] = uVar12;
        local_60[9] = uVar11;
        param_2[9] = 0;
        param_2[10] = 0;
        uVar2 = *(undefined1 *)(param_2 + 0xc);
        param_2[0xb] = 0;
        local_60[0xe] = 0;
        local_60[0xf] = 0;
                    /* catch() { ... } // from try @ 00539d34 with catch @ 0053a2ac */
        local_60[0xd] = 0;
        uVar12 = param_2[0xe];
        uVar11 = param_2[0xd];
        *(undefined1 *)(local_60 + 0xc) = uVar2;
                    /* catch() { ... } // from try @ 00539d04 with catch @ 0053a2b8 */
        local_60[0xe] = uVar12;
        local_60[0xd] = uVar11;
        local_60[0xf] = param_2[0xf];
        local_60 = local_60 + 0x10;
        param_2[0xd] = 0;
        param_2[0xe] = 0;
                    /* catch() { ... } // from try @ 00539cd8 with catch @ 0053a2cc */
        param_2[0xf] = 0;
        param_2 = param_2 + 0x10;
      } while (param_2 != puVar5);
                    /* catch() { ... } // from try @ 00539ca8 with catch @ 0053a2dc */
                    /* catch() { ... } // from try @ 00539bf0 with catch @ 0053a2e0 */
      param_2 = (undefined8 *)param_1[1];
    }
                    /* catch() { ... } // from try @ 00539bbc with catch @ 0053a2e4 */
    puVar5 = (undefined8 *)*param_1;
    *param_1 = (long)local_68;
    param_1[1] = (long)local_60;
    lVar10 = param_1[2];
    param_1[2] = (long)local_58;
    local_70 = puVar5;
    local_68 = puVar5;
    local_58 = (undefined8 *)lVar10;
    local_60 = param_2;
                    /* catch() { ... } // from try @ 00539ba4 with catch @ 0053a2f4 */
    while (local_60 != puVar5) {
      local_60 = local_60 + -0x10;
      FUN_00391690();
      param_2 = local_70;
    }
                    /* catch() { ... } // from try @ 00539b88 with catch @ 0053a324 */
    if (param_2 != (undefined8 *)0x0) {
      free(param_2);
    }
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return puVar4;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0053a408;
                    /* catch() { ... } // from try @ 00539afc with catch @ 0053a3c8 */
    FUN_00531ad0(param_1);
LAB_0053a3d0:
                    /* catch() { ... } // from try @ 00539ad0 with catch @ 0053a3dc */
    if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_0053a408:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0043a40c | FUN_0053a40c */

void FUN_0053a40c(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
                    /* catch() { ... } // from try @ 00539768 with catch @ 0053a410 */
                    /* catch() { ... } // from try @ 00539734 with catch @ 0053a414 */
                    /* catch() { ... } // from try @ 0053971c with catch @ 0053a424 */
  puVar10 = (undefined8 *)param_1[2];
  puVar11 = puVar10;
  if (puVar10 == (undefined8 *)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    if (puVar11 < puVar1 || (long)puVar11 - (long)puVar1 == 0) {
      uVar6 = (long)puVar10 - (long)puVar1 >> 6;
      if ((long)puVar10 - (long)puVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      lVar3 = FUN_0086ab34(uVar6 * 0x80);
                    /* catch() { ... } // from try @ 00539700 with catch @ 0053a4bc */
      lVar5 = lVar3 + (uVar6 >> 2) * 0x80;
      lVar4 = lVar3 + uVar6 * 0x80;
      if ((long)puVar10 - (long)puVar11 == 0) {
        *param_1 = lVar3;
        param_1[1] = lVar5;
        param_1[2] = lVar5;
        param_1[3] = lVar4;
      }
      else {
        lVar7 = (uVar6 >> 2) << 7;
        puVar10 = (undefined8 *)(lVar5 + ((long)puVar10 - (long)puVar11));
        do {
          uVar12 = puVar11[1];
          uVar8 = *puVar11;
                    /* catch() { ... } // from try @ 005396d8 with catch @ 0053a4dc */
          puVar1 = (undefined8 *)(lVar3 + lVar7);
          lVar7 = lVar7 + 0x80;
          puVar1[2] = puVar11[2];
          puVar1[1] = uVar12;
          *puVar1 = uVar8;
                    /* catch() { ... } // from try @ 005396b0 with catch @ 0053a4ec */
          uVar12 = puVar11[4];
          uVar8 = puVar11[3];
          puVar11[1] = 0;
          puVar11[2] = 0;
          *puVar11 = 0;
          puVar1[5] = puVar11[5];
          puVar1[4] = uVar12;
          puVar1[3] = uVar8;
          uVar12 = puVar11[7];
          uVar8 = puVar11[6];
          puVar11[4] = 0;
          puVar11[5] = 0;
          puVar11[3] = 0;
          puVar1[8] = puVar11[8];
          puVar1[7] = uVar12;
          puVar1[6] = uVar8;
          uVar12 = puVar11[10];
          uVar8 = puVar11[9];
          puVar11[7] = 0;
          puVar11[8] = 0;
          puVar11[6] = 0;
          puVar1[0xb] = puVar11[0xb];
          puVar1[10] = uVar12;
          puVar1[9] = uVar8;
          uVar8 = puVar11[0xd];
          puVar11[9] = 0;
          puVar11[10] = 0;
          uVar2 = *(undefined1 *)(puVar11 + 0xc);
          puVar11[0xb] = 0;
          puVar1[0xe] = puVar11[0xe];
          puVar1[0xd] = uVar8;
          uVar8 = puVar11[0xf];
          *(undefined1 *)(puVar1 + 0xc) = uVar2;
          puVar1[0xf] = uVar8;
          puVar11[0xd] = 0;
          puVar11[0xe] = 0;
          puVar11[0xf] = 0;
          puVar11 = puVar11 + 0x10;
        } while (puVar1 + 0x10 != puVar10);
        puVar1 = (undefined8 *)*param_1;
        lVar7 = param_1[1];
        lVar9 = param_1[2];
        *param_1 = lVar3;
        param_1[1] = lVar5;
        param_1[2] = (long)puVar10;
        param_1[3] = lVar4;
        while (lVar9 != lVar7) {
          lVar9 = lVar9 + -0x80;
          FUN_00391690(lVar9);
        }
      }
      if (puVar1 != (undefined8 *)0x0) {
        free(puVar1);
      }
      puVar11 = (undefined8 *)param_1[2];
    }
    else {
      lVar4 = (long)puVar11 - (long)puVar1 >> 7;
      lVar5 = lVar4 + 2;
      if (-2 < lVar4) {
        lVar5 = lVar4 + 1;
      }
      lVar5 = lVar5 >> 1;
      if (puVar11 == puVar10) {
        puVar11 = puVar11 + lVar5 * -0x10;
      }
      else {
        do {
          FUN_0052d304(puVar11 + lVar5 * -0x10,puVar11);
          puVar11 = puVar11 + 0x10;
        } while (puVar11 != puVar10);
        puVar10 = (undefined8 *)param_1[1];
        puVar11 = puVar11 + lVar5 * -0x10;
      }
      param_1[1] = (long)(puVar10 + lVar5 * -0x10);
      param_1[2] = (long)puVar11;
    }
  }
  uVar12 = param_2[1];
  uVar8 = *param_2;
  puVar11[2] = param_2[2];
  puVar11[1] = uVar12;
  *puVar11 = uVar8;
  uVar12 = param_2[4];
  uVar8 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  puVar11[5] = param_2[5];
  puVar11[4] = uVar12;
  puVar11[3] = uVar8;
  uVar12 = param_2[7];
  uVar8 = param_2[6];
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  puVar11[8] = param_2[8];
  puVar11[7] = uVar12;
  puVar11[6] = uVar8;
  uVar12 = param_2[10];
  uVar8 = param_2[9];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[6] = 0;
  puVar11[0xb] = param_2[0xb];
  puVar11[10] = uVar12;
  puVar11[9] = uVar8;
  param_2[9] = 0;
  param_2[10] = 0;
  uVar2 = *(undefined1 *)(param_2 + 0xc);
  param_2[0xb] = 0;
  puVar11[0xe] = 0;
  puVar11[0xf] = 0;
  puVar11[0xd] = 0;
  uVar12 = param_2[0xe];
  uVar8 = param_2[0xd];
  *(undefined1 *)(puVar11 + 0xc) = uVar2;
  puVar11[0xe] = uVar12;
  puVar11[0xd] = uVar8;
  puVar11[0xf] = param_2[0xf];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_1[2] = param_1[2] + 0x80;
  return;
}


/* ELF VA 0x0043a684 | FUN_0053a684 */

/* WARNING: Removing unreachable block (ram,0x0053a750) */
/* WARNING: Removing unreachable block (ram,0x0053a780) */
/* WARNING: Removing unreachable block (ram,0x0053a724) */

uint FUN_0053a684(byte *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  undefined8 uVar7;
  byte *pbVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  bool bVar13;
  long lVar14;
  byte *__src;
  ulong uVar15;
  void *__dest;
  undefined1 uStack_99;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 00539660 with catch @ 0053a698 */
                    /* catch() { ... } // from try @ 00539638 with catch @ 0053a6a4 */
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  bVar4 = *param_1;
                    /* catch() { ... } // from try @ 00539610 with catch @ 0053a6b8 */
  uVar15 = (ulong)(bVar4 >> 1);
                    /* catch() { ... } // from try @ 005395e8 with catch @ 0053a6c4 */
  if ((bVar4 & 1) != 0) {
    uVar15 = *(ulong *)(param_1 + 8);
  }
  if (uVar15 - 1 < 0x60) {
    pbVar8 = *(byte **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 005395c0 with catch @ 0053a6d8 */
    uVar11 = 0;
                    /* catch() { ... } // from try @ 00539598 with catch @ 0053a6e4 */
    if ((bVar4 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    do {
      if (uVar15 <= uVar11) {
                    /* catch() { ... } // from try @ 005390a0 with catch @ 0053a8c4 */
                    /* catch() { ... } // from try @ 0053906c with catch @ 0053a8c8 */
        bVar6 = (param_1[0x18] & 1) != 0;
        uVar15 = (ulong)(param_1[0x18] >> 1);
        if (bVar6) {
          uVar15 = *(ulong *)(param_1 + 0x20);
        }
        if (uVar15 == 0) goto LAB_0053a918;
                    /* catch() { ... } // from try @ 00539020 with catch @ 0053a8d8 */
        pbVar8 = param_1 + 0x19;
                    /* catch() { ... } // from try @ 0053900c with catch @ 0053a8e8 */
        if (bVar6) {
          pbVar8 = *(byte **)(param_1 + 0x28);
        }
                    /* catch() { ... } // from try @ 00538fd8 with catch @ 0053a8ec */
        lVar14 = -uVar15;
        __src = pbVar8;
        goto LAB_0053a8f4;
      }
      bVar4 = pbVar8[uVar11];
      uVar9 = (uint)bVar4;
                    /* catch() { ... } // from try @ 00539570 with catch @ 0053a6f8 */
                    /* catch() { ... } // from try @ 00539560 with catch @ 0053a704 */
      if ((byte)(bVar4 + 0x3e) < 0x1e) {
        bVar6 = false;
        bVar13 = false;
        uVar9 = uVar9 & 0x1f;
        lVar14 = 1;
                    /* catch() { ... } // from try @ 00539528 with catch @ 0053a720 */
LAB_0053a7a0:
                    /* catch() { ... } // from try @ 005393cc with catch @ 0053a7a0 */
                    /* catch() { ... } // from try @ 005393a0 with catch @ 0053a7b4 */
        if ((uVar11 + 1 == uVar15) || ((pbVar8[uVar11 + 1] & 0xc0) != 0x80)) break;
        uVar2 = pbVar8[uVar11 + 1] & 0x3f;
        param_3 = (ulong)uVar2;
                    /* catch() { ... } // from try @ 00539370 with catch @ 0053a7c0 */
        uVar9 = uVar2 | uVar9 << 6;
        if (0x1d < (byte)(bVar4 + 0x3e)) {
                    /* catch() { ... } // from try @ 00539344 with catch @ 0053a7d4 */
                    /* catch() { ... } // from try @ 005392f4 with catch @ 0053a7e0 */
          if ((uVar11 + 2 == uVar15) || ((pbVar8[uVar11 + 2] & 0xc0) != 0x80)) break;
          uVar2 = pbVar8[uVar11 + 2] & 0x3f;
          param_3 = (ulong)uVar2;
          uVar9 = uVar2 | uVar9 << 6;
          if (!bVar6) {
                    /* catch() { ... } // from try @ 005392cc with catch @ 0053a7fc */
                    /* catch() { ... } // from try @ 005392a0 with catch @ 0053a810 */
            if (((uVar11 + 3 == uVar15) || ((pbVar8[uVar11 + 3] & 0xc0) != 0x80)) || (!bVar13))
            break;
            uVar9 = pbVar8[uVar11 + 3] & 0x3f | uVar9 << 6;
            param_3 = 0x80;
          }
        }
      }
      else {
        if ((bVar4 & 0xf0) == 0xe0) {
                    /* catch() { ... } // from try @ 00539500 with catch @ 0053a734 */
          bVar13 = false;
          uVar9 = uVar9 & 0xf;
                    /* catch() { ... } // from try @ 005394d8 with catch @ 0053a740 */
          bVar6 = true;
          lVar14 = 2;
          goto LAB_0053a7a0;
        }
                    /* catch() { ... } // from try @ 005394b0 with catch @ 0053a754 */
                    /* catch() { ... } // from try @ 00539484 with catch @ 0053a760 */
        if ((uVar9 + 0x10 & 0xff) < 5) {
          bVar6 = false;
          uVar9 = uVar9 & 7;
          bVar13 = true;
                    /* catch() { ... } // from try @ 0053945c with catch @ 0053a774 */
          lVar14 = 3;
          goto LAB_0053a7a0;
        }
        if ((char)bVar4 < '\0') break;
        bVar6 = false;
        bVar13 = false;
        lVar14 = 0;
                    /* catch() { ... } // from try @ 005393fc with catch @ 0053a794 */
        param_3 = 1;
      }
                    /* catch() { ... } // from try @ 00539270 with catch @ 0053a81c */
      bVar3 = false;
      if (uVar9 < 0x800) {
        bVar3 = bVar6;
      }
                    /* catch() { ... } // from try @ 00539244 with catch @ 0053a830 */
      if ((uVar9 < 0x80 && (byte)(bVar4 + 0x3e) < 0x1e) || (bVar3)) break;
      bVar6 = false;
                    /* catch() { ... } // from try @ 00539214 with catch @ 0053a83c */
      if (uVar9 < 0x10000) {
        bVar6 = bVar13;
      }
                    /* catch() { ... } // from try @ 005391e8 with catch @ 0053a850 */
      if (((bVar6) || (0x10ffff < uVar9)) || ((uVar9 == 0 || ((uVar9 & 0x3fff800) == 0xd800))))
      break;
                    /* catch() { ... } // from try @ 005391b8 with catch @ 0053a85c */
                    /* catch() { ... } // from try @ 0053918c with catch @ 0053a870 */
                    /* catch() { ... } // from try @ 0053915c with catch @ 0053a87c */
      if ((uVar9 == 0x7f) ||
         (uVar11 = uVar11 + 1 + lVar14, (uVar9 < 0x20 && uVar9 - 0xb < 0xfffffffe) && uVar9 != 0xd))
      break;
    } while( true );
  }
  uVar9 = 0;
  goto LAB_0053a884;
  while( true ) {
    bVar6 = lVar14 == -1;
    lVar14 = lVar14 + 1;
                    /* catch() { ... } // from try @ 00538f6c with catch @ 0053a910 */
    __src = __src + 1;
                    /* catch() { ... } // from try @ 00538f38 with catch @ 0053a914 */
    if (bVar6) break;
LAB_0053a8f4:
                    /* catch() { ... } // from try @ 00538fbc with catch @ 0053a8fc */
                    /* catch() { ... } // from try @ 00538f88 with catch @ 0053a900 */
    if (0x20 < *__src || (1L << ((ulong)*__src & 0x3f) & 0x100002600U) == 0) {
      lVar10 = 0;
      goto LAB_0053ab20;
    }
  }
  goto LAB_0053a918;
  while (bVar6 = lVar14 + 1 != lVar10, lVar10 = lVar10 + -1, bVar6) {
LAB_0053ab20:
    if (0x20 < pbVar8[lVar10 + (uVar15 - 1)] ||
        (1L << ((ulong)pbVar8[lVar10 + (uVar15 - 1)] & 0x3f) & 0x100002600U) == 0) {
      uVar15 = lVar10 - lVar14;
      if (0xffffffffffffffef < uVar15) {
                    /* catch() { ... } // from try @ 0053acc4 with catch @ 0053ace8 */
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80,param_2,param_3);
        }
        goto LAB_0053ad5c;
      }
      param_2 = param_2 & 0xffffffff;
      if (uVar15 < 0x17) {
        __dest = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar15 << 1));
      }
      else {
        __dest = (void *)FUN_0086ab34((uVar15 | 0xf) + 1);
        local_80 = (uVar15 | 0xf) + 2;
        local_78 = uVar15;
        local_70 = __dest;
      }
      memmove(__dest,__src,uVar15);
                    /* try { // try from 0053ac80 to 0063ac93 has its CatchHandler @ 0053ad84 */
      goto LAB_0053a928;
    }
  }
LAB_0053a918:
  uVar15 = 0;
  local_80 = (ulong)local_80._1_7_ << 8;
                    /* catch() { ... } // from try @ 00539ffc with catch @ 0053a924 */
  __dest = (void *)((ulong)&local_80 | 1);
LAB_0053a928:
  uVar11 = local_80;
                    /* catch() { ... } // from try @ 00539fe0 with catch @ 0053a928 */
  *(undefined1 *)((long)__dest + uVar15) = 0;
                    /* catch() { ... } // from try @ 00539fc4 with catch @ 0053a92c */
                    /* catch() { ... } // from try @ 00539fa8 with catch @ 0053a930 */
                    /* catch() { ... } // from try @ 00539f8c with catch @ 0053a934 */
                    /* catch() { ... } // from try @ 00539f70 with catch @ 0053a938 */
  uVar15 = local_80 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 00539c8c with catch @ 0053a93c */
  if ((local_80 & 1) != 0) {
    uVar15 = local_78;
  }
                    /* catch() { ... } // from try @ 00539c70 with catch @ 0053a940 */
  if (uVar15 == 0) {
LAB_0053aaf0:
    uVar9 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 00539c54 with catch @ 0053a944 */
    bVar4 = param_1[0x18];
                    /* catch() { ... } // from try @ 00539c38 with catch @ 0053a948 */
                    /* catch() { ... } // from try @ 00539a28 with catch @ 0053a94c */
                    /* catch() { ... } // from try @ 00539a0c with catch @ 0053a950 */
    uVar15 = (ulong)(bVar4 >> 1);
                    /* catch() { ... } // from try @ 005399f0 with catch @ 0053a954 */
    if ((bVar4 & 1) != 0) {
      uVar15 = *(ulong *)(param_1 + 0x20);
    }
                    /* catch() { ... } // from try @ 005399d4 with catch @ 0053a958 */
                    /* catch() { ... } // from try @ 005399b8 with catch @ 0053a95c */
    if (0xbf < uVar15) goto LAB_0053aaf0;
                    /* catch() { ... } // from try @ 0053999c with catch @ 0053a960 */
                    /* catch() { ... } // from try @ 00539980 with catch @ 0053a964 */
                    /* catch() { ... } // from try @ 00539964 with catch @ 0053a968 */
    uVar12 = 0;
    pbVar8 = param_1 + 0x19;
                    /* catch() { ... } // from try @ 00539948 with catch @ 0053a96c */
    if ((bVar4 & 1) != 0) {
      pbVar8 = *(byte **)(param_1 + 0x28);
    }
                    /* catch() { ... } // from try @ 00539910 with catch @ 0053a974 */
                    /* catch() { ... } // from try @ 005398f4 with catch @ 0053a978 */
    while (uVar12 < uVar15) {
                    /* catch() { ... } // from try @ 005398d8 with catch @ 0053a97c */
      bVar4 = pbVar8[uVar12];
      uVar9 = (uint)bVar4;
                    /* catch() { ... } // from try @ 005398bc with catch @ 0053a980 */
                    /* catch() { ... } // from try @ 005398a0 with catch @ 0053a984 */
                    /* catch() { ... } // from try @ 00539884 with catch @ 0053a988 */
                    /* catch() { ... } // from try @ 00539868 with catch @ 0053a98c */
      if ((byte)(bVar4 + 0x3e) < 0x1e) {
                    /* catch() { ... } // from try @ 00539c00 with catch @ 0053a990 */
        bVar13 = false;
                    /* catch() { ... } // from try @ 00539f1c with catch @ 0053a994 */
        bVar3 = false;
                    /* catch() { ... } // from try @ 00539778 with catch @ 0053a998 */
        bVar6 = false;
                    /* catch() { ... } // from try @ 0053aaa8 with catch @ 0053a99c
                       catch() { ... } // from try @ 0053acd0 with catch @ 0053a99c
                       catch() { ... } // from try @ 0053ad3c with catch @ 0053a99c */
        uVar9 = uVar9 & 0x1f;
        lVar14 = 1;
      }
      else if ((bVar4 & 0xf0) == 0xe0) {
        bVar3 = false;
        bVar6 = false;
        uVar9 = uVar9 & 0xf;
        bVar13 = true;
        lVar14 = 2;
      }
      else if ((uVar9 + 0x10 & 0xff) < 5) {
        bVar13 = false;
                    /* try { // try from 0053a9e0 to 0063a9e7 has its CatchHandler @ 0053ae3c */
        bVar6 = false;
        uVar9 = uVar9 & 7;
        bVar3 = true;
        lVar14 = 3;
      }
      else {
        if ((char)bVar4 < '\0') goto LAB_0053aaf0;
        bVar13 = false;
        bVar3 = false;
                    /* try { // try from 0053aa00 to 0063aa07 has its CatchHandler @ 0053ae24 */
        lVar14 = 0;
        bVar6 = true;
      }
      uVar1 = uVar12 + 1;
      if (!bVar6) {
        if ((uVar1 == uVar15) || ((pbVar8[uVar1] & 0xc0) != 0x80)) goto LAB_0053aaf0;
        uVar9 = pbVar8[uVar1] & 0x3f | uVar9 << 6;
                    /* try { // try from 0053aa38 to 0063aa3f has its CatchHandler @ 0053ae04 */
        if (0x1d < (byte)(bVar4 + 0x3e)) {
          if ((uVar12 + 2 == uVar15) || ((pbVar8[uVar12 + 2] & 0xc0) != 0x80)) goto LAB_0053aaf0;
                    /* try { // try from 0053aa58 to 0063aa67 has its CatchHandler @ 0053add0 */
          uVar9 = pbVar8[uVar12 + 2] & 0x3f | uVar9 << 6;
          if (!bVar13) {
            if (((uVar12 + 3 == uVar15) || ((pbVar8[uVar12 + 3] & 0xc0) != 0x80)) || (!bVar3))
            goto LAB_0053aaf0;
            uVar9 = pbVar8[uVar12 + 3] & 0x3f | uVar9 << 6;
          }
        }
      }
                    /* try { // try from 0053aa8c to 0063aaa7 has its CatchHandler @ 0053ad98 */
      bVar6 = false;
      if (uVar9 < 0x800) {
        bVar6 = bVar13;
      }
      if ((uVar9 < 0x80 && (byte)(bVar4 + 0x3e) < 0x1e) || (bVar6)) goto LAB_0053aaf0;
                    /* try { // try from 0053aaa8 to 0063ab47 has its CatchHandler @ 0053a99c */
      bVar6 = false;
      if (uVar9 < 0x10000) {
        bVar6 = bVar3;
      }
      if (((bVar6) || (0x10ffff < uVar9)) || ((uVar9 == 0 || ((uVar9 & 0x3fff800) == 0xd800))))
      goto LAB_0053aaf0;
      if ((uVar9 == 0x7f) ||
         (uVar12 = uVar1 + lVar14, (uVar9 < 0x20 && uVar9 - 0xb < 0xfffffffe) && uVar9 != 0xd))
      goto LAB_0053aaf0;
    }
                    /* try { // try from 0053ab48 to 0063ab53 has its CatchHandler @ 0053ad04 */
    bVar4 = param_1[0x30];
    uVar15 = *(ulong *)(param_1 + 0x38);
    pbVar8 = *(byte **)(param_1 + 0x40);
    if ((bVar4 & 1) == 0) {
      pbVar8 = param_1 + 0x31;
      uVar15 = (ulong)(bVar4 >> 1);
    }
    FUN_00525a60(local_98,pbVar8,uVar15);
    uVar15 = FUN_0049707c(local_98,param_1 + 0x30);
    if ((uVar15 & 1) != 0) {
      uVar15 = (ulong)(param_1[0x30] >> 1);
      if ((param_1[0x30] & 1) != 0) {
        uVar15 = *(ulong *)(param_1 + 0x38);
      }
      if (uVar15 != 0) {
        bVar4 = param_1[0x48];
        uVar15 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar15 = *(ulong *)(param_1 + 0x50);
        }
        if (uVar15 - 2 < 0x8f) {
          pbVar8 = param_1 + 0x49;
          if ((bVar4 & 1) != 0) {
            pbVar8 = *(byte **)(param_1 + 0x58);
          }
          if ((*pbVar8 == 0x2f) && (uVar15 = FUN_005336b8(), (uVar15 & 1) != 0)) {
            uVar7 = FUN_0053ae1c(&uStack_99);
            lVar14 = FUN_0053ad60(param_1 + 0x48,uVar7,0);
            if (lVar14 == -1) {
              lVar14 = *(long *)(param_1 + 0x68);
              lVar10 = *(long *)(param_1 + 0x70);
              uVar15 = (lVar10 - lVar14 >> 5) * -0x3333333333333333;
              uVar9 = ((uint)(lVar10 != lVar14) | (uint)param_2 ^ 0xffffffff) &
                      (uint)(uVar15 < 0x41);
              if ((lVar10 != lVar14) && (uVar15 < 0x41)) {
                do {
                    /* try { // try from 0053acc4 to 0063accf has its CatchHandler @ 0053ace8 */
                  uVar9 = FUN_005341d4(lVar14);
                  lVar14 = lVar14 + 0xa0;
                    /* try { // try from 0053acd0 to 0063ad23 has its CatchHandler @ 0053a99c */
                } while ((uVar9 & lVar14 != lVar10) != 0);
              }
              goto LAB_0053ac0c;
            }
          }
        }
      }
    }
    uVar9 = 0;
LAB_0053ac0c:
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
  }
  if ((uVar11 & 1) != 0) {
    free(local_70);
  }
LAB_0053a884:
                    /* catch() { ... } // from try @ 00539130 with catch @ 0053a890 */
  if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00539100 with catch @ 0053a8a0 */
                    /* catch() { ... } // from try @ 005390f0 with catch @ 0053a8b0 */
                    /* catch() { ... } // from try @ 005390bc with catch @ 0053a8b4 */
    return uVar9 & 1;
  }
LAB_0053ad5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0043ad60 | FUN_0053ad60 */

long FUN_0053ad60(byte *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  size_t sVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  size_t sVar8;
  byte *pbVar9;
  
  uVar2 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 0053ad24 with catch @ 0053ad80 */
                    /* catch() { ... } // from try @ 0053ac80 with catch @ 0053ad84 */
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0053ad34 with catch @ 0053ad94
                        */
                    /* catch() { ... } // from try @ 0053aa8c with catch @ 0053ad98 */
  sVar4 = strlen((char *)param_2);
  if (uVar2 <= param_3 || sVar4 == 0) {
    return -1;
  }
  pbVar1 = pbVar3 + uVar2;
  pbVar5 = pbVar3 + param_3;
  do {
                    /* catch() { ... } // from try @ 0053aa58 with catch @ 0053add0 */
    sVar8 = sVar4;
    pbVar9 = param_2;
    do {
      pbVar6 = pbVar5;
      if (*pbVar5 == *pbVar9) goto LAB_0053adfc;
      sVar8 = sVar8 - 1;
      pbVar9 = pbVar9 + 1;
    } while (sVar8 != 0);
    pbVar5 = pbVar5 + 1;
    pbVar6 = pbVar1;
  } while (pbVar5 != pbVar1);
LAB_0053adfc:
  lVar7 = (long)pbVar6 - (long)pbVar3;
                    /* catch() { ... } // from try @ 0053aa38 with catch @ 0053ae04 */
  if (pbVar6 == pbVar1) {
    lVar7 = -1;
  }
  return lVar7;
}


/* ELF VA 0x0043ae1c | FUN_0053ae1c */

void FUN_0053ae1c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
                    /* catch() { ... } // from try @ 0053aa00 with catch @ 0053ae24 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0053a9e0 with catch @ 0053ae3c */
  if ((DAT_0096a8c0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096a8c0);
    if (iVar2 != 0) {
      FUN_0053aee4(&uStack_29);
      DAT_0096a8b8 = FUN_00359c80();
      FUN_00850a04(&DAT_0096a8c0);
                    /* try { // try from 0053aeb0 to 0063aebf has its CatchHandler @ 0053bfbc */
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0053b150 with catch @ 0053ae6c
                       catch() { ... } // from try @ 0053b1ec with catch @ 0053ae6c
                       catch() { ... } // from try @ 0053ba8c with catch @ 0053ae6c
                       catch() { ... } // from try @ 0053befc with catch @ 0053ae6c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0053aee0 to 0063aee3 has its CatchHandler @ 0053bf4c */
  __stack_chk_fail(DAT_0096a8b8);
}


/* ELF VA 0x0043aee4 | FUN_0053aee4 */

undefined4 * FUN_0053aee4(void)

{
  int iVar1;
  
  if (((DAT_0096a8d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a8d0), iVar1 != 0)) {
    DAT_0096a8cc = 1;
    DAT_0096a8c8 = 0x4782b706;
    __cxa_atexit(FUN_00359cb0,&DAT_0096a8c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a8d0);
    return &DAT_0096a8c8;
  }
  return &DAT_0096a8c8;
}


/* ELF VA 0x0043af74 | FUN_0053af74 */

undefined8 * FUN_0053af74(void)

{
  int iVar1;
  
                    /* try { // try from 0053af80 to 0063af8f has its CatchHandler @ 0053bfbc */
  if (((DAT_0096a8f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a8f8), iVar1 != 0)) {
    DAT_0096a8f0 = 1;
    DAT_0096a8e8 = 0x456dba273e797f32;
    __cxa_atexit(FUN_0036106c,&DAT_0096a8e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a8f8);
    return &DAT_0096a8e8;
  }
  return &DAT_0096a8e8;
}


/* ELF VA 0x0043b004 | FUN_0053b004 */

undefined8 * FUN_0053b004(void)

{
  int iVar1;
  
  if (((DAT_0096a920 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a920), iVar1 != 0)) {
    DAT_0096a91c = 1;
                    /* try { // try from 0053b074 to 0063b07b has its CatchHandler @ 0053bf60 */
    DAT_0096a910 = 0x216310b33bf2e045;
    DAT_0096a918 = 0x57f6e746;
    __cxa_atexit(FUN_0053b0e4,&DAT_0096a910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a920);
                    /* try { // try from 0053b098 to 0063b09f has its CatchHandler @ 0053bfbc */
    return &DAT_0096a910;
  }
                    /* try { // try from 0053b030 to 0063b033 has its CatchHandler @ 0053bfb4 */
  return &DAT_0096a910;
}


/* ELF VA 0x0043b0a0 | FUN_0053b0a0 */

void FUN_0053b0a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xf0d79c7579b9527;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x579b9527;
  }
  return;
}


/* ELF VA 0x0043b0e4 | FUN_0053b0e4 */

void FUN_0053b0e4(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0043b0f4 | FUN_0053b0f4 */

undefined8 * FUN_0053b0f4(void)

{
  int iVar1;
  
  if (((DAT_0096a948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a948), iVar1 != 0)) {
                    /* try { // try from 0053b148 to 0063b14f has its CatchHandler @ 0053bfb8 */
                    /* try { // try from 0053b150 to 0063b1e3 has its CatchHandler @ 0053ae6c */
    DAT_0096a942 = 1;
    DAT_0096a938 = 0x6e6112b43afaf308;
    DAT_0096a940 = 0x9543;
    __cxa_atexit(FUN_0053b1d4,&DAT_0096a938,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a948);
    return &DAT_0096a938;
  }
  return &DAT_0096a938;
}


/* ELF VA 0x0043b18c | FUN_0053b18c */

void FUN_0053b18c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x27;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x95;
    *param_1 = *param_1 ^ 0xf0d79c7579b9527;
  }
  return;
}


/* ELF VA 0x0043b1d4 | FUN_0053b1d4 */

void FUN_0053b1d4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0043b1e4 | FUN_0053b1e4 */

void FUN_0053b1e4(long *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *local_58;
  undefined1 local_50;
  long local_48;
  
                    /* try { // try from 0053b1ec to 0063b20f has its CatchHandler @ 0053ae6c */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0053b210 to 0063b21b has its CatchHandler @ 0053bf64 */
  local_50 = 0;
  local_58 = param_1;
  if (param_4 != 0) {
    if (0x199999999999999 < param_4) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar3 = FUN_00531a30(param_1);
        FUN_0053b31c(&local_58);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar3);
        }
      }
      goto LAB_0053b318;
    }
    lVar2 = FUN_0086ab34(param_4 * 0xa0);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + param_4 * 0xa0;
    if (param_2 != param_3) {
      lVar4 = 0;
      do {
        FUN_0053175c(lVar2 + lVar4,param_2 + lVar4);
        lVar4 = lVar4 + 0xa0;
      } while (param_2 + lVar4 != param_3);
      lVar2 = lVar2 + lVar4;
    }
    param_1[1] = lVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0053b318:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0043b31c | FUN_0053b31c */

void FUN_0053b31c(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
  if (*(char *)(param_1 + 1) == '\0') {
    puVar2 = (undefined8 *)*param_1;
    pvVar3 = (void *)*puVar2;
    if (pvVar3 != (void *)0x0) {
      pvVar1 = (void *)puVar2[1];
      __ptr = pvVar3;
      if (pvVar1 != pvVar3) {
        do {
          pvVar1 = (void *)((long)pvVar1 + -0xa0);
          FUN_0039175c(pvVar1);
        } while (pvVar1 != pvVar3);
        __ptr = *(void **)*param_1;
      }
      puVar2[1] = pvVar3;
      free(__ptr);
      return;
    }
  }
  return;
}


/* ELF VA 0x0043b3a4 | FUN_0053b3a4 */

void FUN_0053b3a4(undefined8 *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined1 local_70;
  undefined8 *local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = 0;
  local_78 = param_1;
  if (param_4 != 0) {
    if (param_4 >> 0x3c != 0) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar2 = FUN_00366c2c(param_1);
        FUN_0036eb00(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar2);
        }
      }
      goto LAB_0053b4e8;
    }
    local_80 = (undefined8 *)FUN_0086ab34(param_4 << 4);
    *param_1 = local_80;
    param_1[1] = local_80;
    local_68 = param_1 + 2;
    *local_68 = local_80 + param_4 * 2;
    ppuStack_60 = &local_88;
    local_58 = &local_80;
    local_50 = 0;
    local_88 = local_80;
    for (; param_2 != param_3; param_2 = param_2 + 0xa0) {
      *local_80 = 0;
      local_80[1] = 0;
      FUN_0053b4ec(local_80,param_2);
      local_80 = local_80 + 2;
    }
    param_1[1] = local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0053b4e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0043b4ec | FUN_0053b4ec */

/* WARNING: Type propagation algorithm not settling */

void FUN_0053b4ec(undefined1 *param_1,int *param_2)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined1 local_2f8 [8];
  undefined8 local_2f0;
  undefined1 uStack_2e1;
  ulong local_2e0 [5];
  undefined8 uStack_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  ulong local_298;
  undefined8 *local_290;
  undefined8 uStack_288;
  ulong local_280 [4];
  undefined8 *local_260;
  undefined8 uStack_258;
  ulong local_250 [4];
  undefined8 *local_230;
  undefined8 uStack_228;
  ulong local_220 [4];
  undefined8 *local_200;
  undefined8 uStack_1f8;
  ulong local_1f0 [4];
  undefined8 *local_1d0;
  undefined8 uStack_1c8;
  ulong local_1c0 [4];
  undefined8 *local_1a0;
  undefined8 uStack_198;
  ulong local_190 [5];
  undefined8 uStack_168;
  ulong local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  ulong local_148;
  long local_140 [2];
  undefined1 local_130 [8];
  undefined1 auStack_128 [8];
  undefined8 local_120;
  undefined1 local_118 [8];
  undefined1 auStack_110 [8];
  undefined8 local_108;
  undefined1 local_100 [8];
  undefined1 auStack_f8 [8];
  undefined8 local_f0;
  undefined1 local_e8 [8];
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined1 local_d0 [8];
  undefined1 auStack_c8 [8];
  undefined8 local_c0;
  undefined1 local_b8 [8];
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined1 local_a0 [8];
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined1 local_88 [8];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 auStack_68 [8];
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (((DAT_0096a958 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a958), iVar3 != 0)) {
    FUN_0053c204(local_190);
    DAT_0096a950 = FUN_0053c29c();
    FUN_00850a04(&DAT_0096a958);
                    /* try { // try from 0053bc04 to 0063bc07 has its CatchHandler @ 0053bf24 */
  }
  local_160 = 0;
  uStack_158 = 0;
  local_300 = DAT_0096a950;
  FUN_0039b178(&local_160,&local_300);
  local_140[0] = (long)*param_2;
  local_150 = 0;
  local_148 = 5;
  local_140[1] = 0;
  FUN_003733d0(local_130,&local_160,2,1,2);
  local_120 = 0;
  if (((DAT_0096a978 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a978), iVar3 != 0)) {
    FUN_0053c2fc(local_1c0);
    DAT_0096a970 = FUN_0035d7e8();
    FUN_00850a04(&DAT_0096a978);
  }
  local_190[0] = 0;
  local_190[1] = 0;
  local_308 = DAT_0096a970;
  FUN_0039b178(local_190,&local_308);
  local_190[4] = (ulong)param_2[1];
  local_190[2] = 0;
  local_190[3] = 5;
  uStack_168 = 0;
  FUN_003733d0(local_118,local_190,2,1,2);
  local_108 = 0;
  if (((DAT_0096a998 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a998), iVar3 != 0)) {
    FUN_0053c384(local_1f0);
    DAT_0096a990 = FUN_0053c29c();
    FUN_00850a04(&DAT_0096a998);
  }
  local_1c0[0] = 0;
  local_1c0[1] = 0;
  local_310 = DAT_0096a990;
  FUN_0039b178(local_1c0,&local_310);
  local_1c0[2] = 0;
  local_1a0 = (undefined8 *)0x0;
  local_1c0[3] = 3;
  puVar4 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*(byte *)(param_2 + 2) & 1) == 0) {
    uVar6 = *(undefined8 *)(param_2 + 2);
    uVar5 = *(undefined8 *)(param_2 + 6);
    puVar4[1] = *(undefined8 *)(param_2 + 4);
    *puVar4 = uVar6;
    puVar4[2] = uVar5;
  }
  else {
    FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 4));
  }
  uStack_198 = 0;
  local_1a0 = puVar4;
  FUN_003733d0(local_100,local_1c0,2,1,2);
  local_f0 = 0;
  if (((DAT_0096a9b8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a9b8), iVar3 != 0)) {
    FUN_0053c41c(local_220);
    DAT_0096a9b0 = FUN_0053c4ac();
    FUN_00850a04(&DAT_0096a9b8);
  }
  local_1f0[0] = 0;
  local_1f0[1] = 0;
  local_318 = DAT_0096a9b0;
  FUN_0039b178(local_1f0,&local_318);
  local_1f0[2] = 0;
  local_1d0 = (undefined8 *)0x0;
  local_1f0[3] = 3;
  puVar4 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*(byte *)(param_2 + 8) & 1) == 0) {
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xc);
    puVar4[1] = *(undefined8 *)(param_2 + 10);
    *puVar4 = uVar6;
    puVar4[2] = uVar5;
  }
  else {
    FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0xc),*(undefined8 *)(param_2 + 10));
  }
  uStack_1c8 = 0;
  local_1d0 = puVar4;
  FUN_003733d0(local_e8,local_1f0,2,1,2);
  local_d8 = 0;
                    /* try { // try from 0053bca4 to 0063bcab has its CatchHandler @ 0053bfb8 */
  if (((DAT_0096a9d8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a9d8), iVar3 != 0)) {
    FUN_0053c4fc(local_250);
    DAT_0096a9d0 = FUN_0053c29c();
                    /* try { // try from 0053bcbc to 0063bcbf has its CatchHandler @ 0053bf10 */
    FUN_00850a04(&DAT_0096a9d8);
  }
  local_220[0] = 0;
  local_220[1] = 0;
  local_320 = DAT_0096a9d0;
  FUN_0039b178(local_220,&local_320);
  local_220[2] = 0;
  local_200 = (undefined8 *)0x0;
  local_220[3] = 3;
  puVar4 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*(byte *)(param_2 + 0xe) & 1) == 0) {
    uVar6 = *(undefined8 *)(param_2 + 0xe);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    puVar4[1] = *(undefined8 *)(param_2 + 0x10);
    *puVar4 = uVar6;
    puVar4[2] = uVar5;
  }
  else {
    FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x12),*(undefined8 *)(param_2 + 0x10));
  }
  uStack_1f8 = 0;
  local_200 = puVar4;
  FUN_003733d0(local_d0,local_220,2,1,2);
  local_c0 = 0;
  if (((DAT_0096a9f8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096a9f8), iVar3 != 0)) {
    FUN_0053c594(local_280);
    DAT_0096a9f0 = FUN_0053c624();
    FUN_00850a04(&DAT_0096a9f8);
  }
  local_250[0] = 0;
  local_250[1] = 0;
  local_328 = DAT_0096a9f0;
  FUN_0039b178(local_250,&local_328);
  local_250[2] = 0;
  local_230 = (undefined8 *)0x0;
  local_250[3] = 3;
  puVar4 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*(byte *)(param_2 + 0x14) & 1) == 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x14);
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    puVar4[1] = *(undefined8 *)(param_2 + 0x16);
    *puVar4 = uVar6;
    puVar4[2] = uVar5;
  }
  else {
    FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x16));
  }
  uStack_228 = 0;
  local_230 = puVar4;
  FUN_003733d0(local_b8,local_250,2,1,2);
  local_a8 = 0;
                    /* try { // try from 0053bd04 to 0063bd0b has its CatchHandler @ 0053bfb0 */
  if (((DAT_0096aa18 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096aa18), iVar3 != 0)) {
    FUN_0053c674(&local_2b0);
    DAT_0096aa10 = FUN_0053c624();
                    /* try { // try from 0053bd1c to 0063bd1f has its CatchHandler @ 0053befc */
    FUN_00850a04(&DAT_0096aa18);
  }
  local_280[0] = 0;
  local_280[1] = 0;
  local_330 = DAT_0096aa10;
  FUN_0039b178(local_280,&local_330);
  local_280[2] = 0;
  local_260 = (undefined8 *)0x0;
  local_280[3] = 3;
  puVar4 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*(byte *)(param_2 + 0x1a) & 1) == 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x1a);
    uVar5 = *(undefined8 *)(param_2 + 0x1e);
    puVar4[1] = *(undefined8 *)(param_2 + 0x1c);
    *puVar4 = uVar6;
    puVar4[2] = uVar5;
  }
  else {
    FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x1e),*(undefined8 *)(param_2 + 0x1c));
  }
  uStack_258 = 0;
  local_260 = puVar4;
  FUN_003733d0(local_a0,local_280,2,1,2);
  local_90 = 0;
  if (((DAT_0096aa38 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096aa38), iVar3 != 0)) {
    FUN_0053c704(local_2e0);
    DAT_0096aa30 = FUN_0053c79c();
    FUN_00850a04(&DAT_0096aa38);
  }
  local_2b0 = 0;
  uStack_2a8 = 0;
  local_338 = DAT_0096aa30;
  FUN_0039b178(&local_2b0,&local_338);
  local_2a0 = 0;
  local_290 = (undefined8 *)0x0;
  local_298 = 3;
  puVar4 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*(byte *)(param_2 + 0x20) & 1) == 0) {
    uVar6 = *(undefined8 *)(param_2 + 0x20);
    uVar5 = *(undefined8 *)(param_2 + 0x24);
    puVar4[1] = *(undefined8 *)(param_2 + 0x22);
    *puVar4 = uVar6;
    puVar4[2] = uVar5;
  }
  else {
    FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x24),*(undefined8 *)(param_2 + 0x22));
  }
  uStack_288 = 0;
  local_290 = puVar4;
  FUN_003733d0(local_88,&local_2b0,2,1,2);
  local_78 = 0;
                    /* try { // try from 0053b9a4 to 0063ba07 has its CatchHandler @ 0053bfb4 */
  if (((DAT_0096aa58 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096aa58), iVar3 != 0)) {
    FUN_0053c7f8(&uStack_2e1);
    DAT_0096aa50 = FUN_0053c88c();
    FUN_00850a04(&DAT_0096aa58);
  }
  local_2e0[0] = 0;
  local_2e0[1] = 0;
  local_340 = DAT_0096aa50;
  FUN_0039b178(local_2e0,&local_340);
  local_2e0[4] = (ulong)*(byte *)(param_2 + 0x26);
  local_2e0[2] = 0;
  local_2e0[3] = 4;
  uStack_2b8 = 0;
  FUN_003733d0(local_70,local_2e0,2,1,2);
  local_60 = 0;
  FUN_003733d0(local_2f8,local_130,9,1,2);
  uVar1 = *param_1;
  *param_1 = local_2f8[0];
  uVar5 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_2f0;
  local_2f8[0] = uVar1;
  local_2f0 = uVar5;
  FUN_00366678(&local_2f0);
  FUN_00366678(auStack_68,local_70[0]);
  FUN_00366678(auStack_80,local_88[0]);
  FUN_00366678(auStack_98,local_a0[0]);
  FUN_00366678(auStack_b0,local_b8[0]);
  FUN_00366678(auStack_c8,local_d0[0]);
  FUN_00366678(auStack_e0,local_e8[0]);
                    /* try { // try from 0053ba84 to 0063ba8b has its CatchHandler @ 0053bfb0 */
                    /* try { // try from 0053ba8c to 0063bad7 has its CatchHandler @ 0053ae6c */
  FUN_00366678(auStack_f8,local_100[0]);
  FUN_00366678(auStack_110,local_118[0]);
  FUN_00366678(auStack_128,local_130[0]);
  FUN_00366678(local_2e0 + 4,local_2e0[3] & 0xff);
  FUN_00366678(local_2e0 + 1,local_2e0[0] & 0xff);
  FUN_00366678(&local_290,local_298 & 0xff);
                    /* try { // try from 0053bad8 to 0063badf has its CatchHandler @ 0053bf98 */
  FUN_00366678(&uStack_2a8,local_2b0 & 0xff);
  FUN_00366678(&local_260,local_280[3] & 0xff);
                    /* try { // try from 0053baf8 to 0063bb07 has its CatchHandler @ 0053bf80 */
  FUN_00366678(local_280 + 1,local_280[0] & 0xff);
  FUN_00366678(&local_230,local_250[3] & 0xff);
  FUN_00366678(local_250 + 1,local_250[0] & 0xff);
  FUN_00366678(&local_200,local_220[3] & 0xff);
  FUN_00366678(local_220 + 1,local_220[0] & 0xff);
  FUN_00366678(&local_1d0,local_1f0[3] & 0xff);
  FUN_00366678(local_1f0 + 1,local_1f0[0] & 0xff);
  FUN_00366678(&local_1a0,local_1c0[3] & 0xff);
  FUN_00366678(local_1c0 + 1,local_1c0[0] & 0xff);
                    /* try { // try from 0053bb78 to 0063bb7f has its CatchHandler @ 0053bfb4 */
  FUN_00366678(local_190 + 4,local_190[3] & 0xff);
  FUN_00366678(local_190 + 1,local_190[0] & 0xff);
                    /* try { // try from 0053bb94 to 0063bb97 has its CatchHandler @ 0053bf38 */
  FUN_00366678(local_140,local_148 & 0xff);
  FUN_00366678(&uStack_158,local_160 & 0xff);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0043c204 | FUN_0053c204 */

undefined4 * FUN_0053c204(void)

{
  int iVar1;
  
                    /* try { // try from 0053c234 to 0063c237 has its CatchHandler @ 0053c2f8 */
                    /* try { // try from 0053c238 to 0063c30f has its CatchHandler @ 0053c1ec */
  if (((DAT_0096a968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a968), iVar1 != 0)) {
    DAT_0096a966 = 1;
    DAT_0096a960 = 0x2118a3a8;
    DAT_0096a964 = 0xb5ae;
    __cxa_atexit(FUN_0053c2ec,&DAT_0096a960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a968);
    return &DAT_0096a960;
  }
  return &DAT_0096a960;
}


/* ELF VA 0x0043c29c | FUN_0053c29c */

void FUN_0053c29c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xb5;
    *param_1 = *param_1 ^ 0x4d61d7db;
  }
  return;
}


/* ELF VA 0x0043c2ec | FUN_0053c2ec */

void FUN_0053c2ec(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0053c234 with catch @ 0053c2f8 */
  return;
}


/* ELF VA 0x0043c2fc | FUN_0053c2fc */

undefined8 * FUN_0053c2fc(void)

{
  int iVar1;
  
  if (((DAT_0096a988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a988), iVar1 != 0)) {
    DAT_0096a980 = 0x103dba43915a2b9;
    __cxa_atexit(FUN_0035d844,&DAT_0096a980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a988);
    return &DAT_0096a980;
  }
  return &DAT_0096a980;
}


/* ELF VA 0x0043c384 | FUN_0053c384 */

undefined4 * FUN_0053c384(void)

{
  int iVar1;
  
  if (((DAT_0096a9a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a9a8), iVar1 != 0)) {
    DAT_0096a9a6 = 1;
    DAT_0096a9a0 = 0x2115beaf;
    DAT_0096a9a4 = 0xb5ae;
    __cxa_atexit(FUN_0053c2ec,&DAT_0096a9a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a9a8);
    return &DAT_0096a9a0;
  }
  return &DAT_0096a9a0;
}


/* ELF VA 0x0043c41c | FUN_0053c41c */

undefined4 * FUN_0053c41c(void)

{
  int iVar1;
  
  if (((DAT_0096a9c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a9c8), iVar1 != 0)) {
    DAT_0096a9c0 = 0x3907b2b7;
    DAT_0096a9c4 = 0x1cb;
    __cxa_atexit(FUN_0053c4ec,&DAT_0096a9c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a9c8);
    return &DAT_0096a9c0;
  }
  return &DAT_0096a9c0;
}


/* ELF VA 0x0043c4ac | FUN_0053c4ac */

void FUN_0053c4ac(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *param_1 = *param_1 ^ 0x4d61d7db;
  }
  return;
}


/* ELF VA 0x0043c4ec | FUN_0053c4ec */

void FUN_0053c4ec(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0043c4fc | FUN_0053c4fc */

undefined4 * FUN_0053c4fc(void)

{
  int iVar1;
  
  if (((DAT_0096a9e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096a9e8), iVar1 != 0)) {
    DAT_0096a9e6 = 1;
    DAT_0096a9e0 = 0x2506bea9;
    DAT_0096a9e4 = 0xb5bf;
    __cxa_atexit(FUN_0053c2ec,&DAT_0096a9e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096a9e8);
    return &DAT_0096a9e0;
  }
  return &DAT_0096a9e0;
}


/* ELF VA 0x0043c594 | FUN_0053c594 */

undefined4 * FUN_0053c594(void)

{
  int iVar1;
  
                    /* try { // try from 0053c5ac to 0063c75b has its CatchHandler @ 0053c5ac
                       catch() { ... } // from try @ 0053c5ac with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053c890 with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053c9ac with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053cbf8 with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053ce20 with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053cec0 with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053cefc with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053d010 with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053d03c with catch @ 0053c5ac
                       catch() { ... } // from try @ 0053d26c with catch @ 0053c5ac */
  if (((DAT_0096aa08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096aa08), iVar1 != 0)) {
    DAT_0096aa00 = 0xc8475683;
    DAT_0096aa04 = 0x143;
    __cxa_atexit(FUN_0053c664,&DAT_0096aa00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096aa08);
    return &DAT_0096aa00;
  }
  return &DAT_0096aa00;
}


/* ELF VA 0x0043c624 | FUN_0053c624 */

void FUN_0053c624(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x43;
    *param_1 = *param_1 ^ 0xb12339e1;
  }
  return;
}


/* ELF VA 0x0043c664 | FUN_0053c664 */

void FUN_0053c664(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0043c674 | FUN_0053c674 */

undefined4 * FUN_0053c674(void)

{
  int iVar1;
  
  if (((DAT_0096aa28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096aa28), iVar1 != 0)) {
    DAT_0096aa20 = 0xdc464d88;
    DAT_0096aa24 = 0x143;
    __cxa_atexit(FUN_0053c664,&DAT_0096aa20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096aa28);
    return &DAT_0096aa20;
  }
  return &DAT_0096aa20;
}


/* ELF VA 0x0043c704 | FUN_0053c704 */

undefined4 * FUN_0053c704(void)

{
  int iVar1;
  
  if (((DAT_0096aa48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096aa48), iVar1 != 0)) {
                    /* try { // try from 0053c75c to 0063c767 has its CatchHandler @ 0053d39c */
    DAT_0096aa46 = 1;
    DAT_0096aa40 = 0xc4535788;
    DAT_0096aa44 = 0xf37;
    __cxa_atexit(FUN_0053c7e8,&DAT_0096aa40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096aa48);
    return &DAT_0096aa40;
  }
  return &DAT_0096aa40;
}


/* ELF VA 0x0043c79c | FUN_0053c79c */

void FUN_0053c79c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x43;
                    /* try { // try from 0053c7d8 to 0063c7df has its CatchHandler @ 0053d35c */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf;
    *param_1 = *param_1 ^ 0xb12339e1;
  }
  return;
}


/* ELF VA 0x0043c7e8 | FUN_0053c7e8 */

void FUN_0053c7e8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0043c7f8 | FUN_0053c7f8 */

undefined8 * FUN_0053c7f8(void)

{
  int iVar1;
  
                    /* try { // try from 0053c830 to 0063c837 has its CatchHandler @ 0053d328 */
  if (((DAT_0096aa70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096aa70), iVar1 != 0)) {
    DAT_0096aa60 = 0x94b15028d2465182;
    DAT_0096aa68 = 0x1234085;
    __cxa_atexit(FUN_0053c8e0,&DAT_0096aa60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096aa70);
                    /* try { // try from 0053c888 to 0063c88f has its CatchHandler @ 0053d320 */
    return &DAT_0096aa60;
  }
  return &DAT_0096aa60;
}


/* ELF VA 0x0043c88c | FUN_0053c88c */

void FUN_0053c88c(ulong *param_1)

{
                    /* try { // try from 0053c890 to 0063c97f has its CatchHandler @ 0053c5ac */
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x39;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x23;
    *param_1 = *param_1 ^ 0xfbd30f43b12339e1;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0043c8e0 | FUN_0053c8e0 */

void FUN_0053c8e0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0043c8f0 | FUN_0053c8f0 */

long FUN_0053c8f0(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  void *__ptr;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar4 = tpidr_el0;
  lVar5 = *(long *)(lVar4 + 0x28);
  lVar6 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar6 * -0x3333333333333333 + 1;
  if (uVar1 < 0x19999999999999a) {
    lVar8 = param_1[2] - *param_1 >> 5;
    uVar11 = lVar8 * -0x6666666666666666;
    if (uVar11 < uVar1 || uVar11 - uVar1 == 0) {
      uVar11 = uVar1;
    }
    if (0xcccccccccccccb < (ulong)(lVar8 * -0x3333333333333333)) {
      uVar11 = 0x199999999999999;
    }
    if (uVar11 == 0) {
                    /* try { // try from 0053c9a0 to 0063c9ab has its CatchHandler @ 0053d3c0 */
      lVar8 = 0;
    }
    else {
                    /* try { // try from 0053c980 to 0063c987 has its CatchHandler @ 0053d3dc */
      if (0x199999999999999 < uVar11) goto LAB_0053cb34;
      lVar8 = FUN_0086ab34(uVar11 * 0xa0);
    }
    lVar7 = lVar8 + lVar6 * 0x20;
                    /* try { // try from 0053c9ac to 0063caf7 has its CatchHandler @ 0053c5ac */
    lVar8 = lVar8 + uVar11 * 0xa0;
    FUN_0053175c(lVar7,param_2);
    pvVar3 = (void *)*param_1;
    __ptr = (void *)param_1[1];
    lVar6 = lVar7 + 0xa0;
    if (__ptr == pvVar3) {
      *param_1 = lVar7;
      param_1[1] = lVar6;
      param_1[2] = lVar8;
    }
    else {
      lVar9 = 0;
      do {
        lVar2 = lVar7 + lVar9;
        lVar10 = lVar9 + -0xa0;
        *(undefined8 *)(lVar2 + -0xa0) = *(undefined8 *)((long)__ptr + lVar9 + -0xa0);
        uVar14 = *(undefined8 *)((long)__ptr + lVar9 + -0x90);
        uVar13 = *(undefined8 *)((long)__ptr + lVar9 + -0x98);
        *(undefined8 *)(lVar2 + -0x88) = *(undefined8 *)((long)__ptr + lVar9 + -0x88);
        *(undefined8 *)(lVar2 + -0x90) = uVar14;
        *(undefined8 *)(lVar2 + -0x98) = uVar13;
        uVar14 = *(undefined8 *)((long)__ptr + lVar9 + -0x78);
        uVar13 = *(undefined8 *)((long)__ptr + lVar9 + -0x80);
        *(undefined8 *)((long)__ptr + lVar9 + -0x90) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x88) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x98) = 0;
        *(undefined8 *)(lVar2 + -0x70) = *(undefined8 *)((long)__ptr + lVar9 + -0x70);
        *(undefined8 *)(lVar2 + -0x78) = uVar14;
        *(undefined8 *)(lVar2 + -0x80) = uVar13;
        uVar14 = *(undefined8 *)((long)__ptr + lVar9 + -0x60);
        uVar13 = *(undefined8 *)((long)__ptr + lVar9 + -0x68);
        *(undefined8 *)((long)__ptr + lVar9 + -0x78) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x70) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x80) = 0;
        *(undefined8 *)(lVar2 + -0x58) = *(undefined8 *)((long)__ptr + lVar9 + -0x58);
        *(undefined8 *)(lVar2 + -0x60) = uVar14;
        *(undefined8 *)(lVar2 + -0x68) = uVar13;
        uVar14 = *(undefined8 *)((long)__ptr + lVar9 + -0x48);
        uVar13 = *(undefined8 *)((long)__ptr + lVar9 + -0x50);
        *(undefined8 *)((long)__ptr + lVar9 + -0x60) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x58) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x68) = 0;
        *(undefined8 *)(lVar2 + -0x40) = *(undefined8 *)((long)__ptr + lVar9 + -0x40);
        *(undefined8 *)(lVar2 + -0x48) = uVar14;
        *(undefined8 *)(lVar2 + -0x50) = uVar13;
        uVar14 = *(undefined8 *)((long)__ptr + lVar9 + -0x30);
        uVar13 = *(undefined8 *)((long)__ptr + lVar9 + -0x38);
        *(undefined8 *)((long)__ptr + lVar9 + -0x50) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x48) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x40) = 0;
        *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)((long)__ptr + lVar9 + -0x28);
        *(undefined8 *)(lVar2 + -0x30) = uVar14;
        *(undefined8 *)(lVar2 + -0x38) = uVar13;
        uVar14 = *(undefined8 *)((long)__ptr + lVar9 + -0x18);
        uVar13 = *(undefined8 *)((long)__ptr + lVar9 + -0x20);
        *(undefined8 *)((long)__ptr + lVar9 + -0x38) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x30) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x28) = 0;
        *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)((long)__ptr + lVar9 + -0x10);
        *(undefined8 *)(lVar2 + -0x18) = uVar14;
        *(undefined8 *)(lVar2 + -0x20) = uVar13;
        *(undefined8 *)((long)__ptr + lVar9 + -0x20) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x18) = 0;
        *(undefined8 *)((long)__ptr + lVar9 + -0x10) = 0;
        *(undefined1 *)(lVar2 + -8) = *(undefined1 *)((long)__ptr + lVar9 + -8);
        lVar9 = lVar10;
      } while ((void *)((long)__ptr + lVar10) != pvVar3);
      pvVar3 = (void *)*param_1;
      pvVar12 = (void *)param_1[1];
      *param_1 = lVar7 + lVar10;
      param_1[1] = lVar6;
      param_1[2] = lVar8;
      __ptr = pvVar12;
      while (pvVar12 != pvVar3) {
        pvVar12 = (void *)((long)pvVar12 + -0xa0);
        FUN_0039175c(pvVar12);
        __ptr = pvVar3;
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
                    /* try { // try from 0053caf8 to 0063cafb has its CatchHandler @ 0053d380 */
    if (*(long *)(lVar4 + 0x28) == lVar5) {
      return lVar6;
    }
  }
  else {
    if (*(long *)(lVar4 + 0x28) != lVar5) goto LAB_0053cb6c;
    FUN_00531a30(param_1);
LAB_0053cb34:
    if (*(long *)(lVar4 + 0x28) == lVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_0053cb6c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0043cb70 | FUN_0053cb70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0053cb70(void)

{
  int iVar1;
  
  if (((DAT_0096ab50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ab50), iVar1 != 0)) {
    DAT_0096ab48 = 0x173;
    uRam000000000096ab10 = 0xd987bf87e98bc5f3;
    _DAT_0096ab08 = 0xd88fbf8fe98bc5c8;
    uRam000000000096ab20 = 0xd983bf8be9b0c4f2;
    _DAT_0096ab18 = 0xd88fbf15028bc5ce;
    uRam000000000096ab30 = 0xd817d4e580e5a5a3;
    _DAT_0096ab28 = 0x8de64f8ce9bec4ce;
    uRam000000000096ab40 = 0x278abfa4e888c5c3;
    _DAT_0096ab38 = 0xd9b7beb0e88bc5f2;
    uRam000000000096aad0 = 0xd9b4beb5e881c553;
    _DAT_0096aac8 = 0x8be6dae58ce5a9a3;
                    /* try { // try from 0053cbec to 0063cbf7 has its CatchHandler @ 0053d2f8 */
    uRam000000000096aae0 = 0xb1e7eee4b9e4a0a3;
    _DAT_0096aad8 = 0xbbe74fbbe8b6c4c0;
    uRam000000000096aaf0 = 0xb4e7dfe5b9e490a2;
    _DAT_0096aae8 = 0xb7e7cee5191b9ba2;
    uRam000000000096ab00 = 0xd986bf85e982c553;
    _DAT_0096aaf8 = 0xbce7d7e584e5a0a3;
    uRam000000000096aa90 = 0xd9b5be87e985c553;
    _DAT_0096aa88 = 0xb2e7d6e589e5b1a3;
                    /* try { // try from 0053cbf8 to 0063ce0f has its CatchHandler @ 0053c5ac */
    uRam000000000096aaa0 = 0xd9b1be85e982c5cb;
    _DAT_0096aa98 = 0xd9b5be85e989c5cd;
    uRam000000000096aab0 = 0xbfe7dae5b9e4a7a3;
    _DAT_0096aaa8 = 0xb7e7d0e5198cc5cb;
    uRam000000000096aac0 = 0xb1e74f8de98ec5cb;
    _DAT_0096aab8 = 0xd917d2e5a8e4a1a3;
    __cxa_atexit(FUN_0053cc2c,&DAT_0096aa88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ab50);
    return &DAT_0096aa88;
  }
  return &DAT_0096aa88;
}


/* ELF VA 0x0043cc2c | FUN_0053cc2c */

void FUN_0053cc2c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 0;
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


/* ELF VA 0x0043cc54 | FUN_0053cc54 */

undefined8 FUN_0053cc54(void)

{
  int iVar1;
  
  if (((DAT_0096b080 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b080), iVar1 != 0)) {
    FUN_0053e4b4();
    DAT_0096b078 = FUN_004644d4(&DAT_0096b938);
    FUN_00850a04(&DAT_0096b080);
    return DAT_0096b078;
  }
  return DAT_0096b078;
}


/* ELF VA 0x0043ccf0 | FUN_0053ccf0 */

undefined8 FUN_0053ccf0(void)

{
  int iVar1;
  
  if (((DAT_0096b098 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b098), iVar1 != 0)) {
    FUN_0053e53c();
    DAT_0096b090 = FUN_0053e5c0(&DAT_0096b888);
    FUN_00850a04(&DAT_0096b098);
    return DAT_0096b090;
  }
  return DAT_0096b090;
}


/* ELF VA 0x0043cd8c | FUN_0053cd8c */

undefined8 FUN_0053cd8c(void)

{
  int iVar1;
  
  if (((DAT_0096b0b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b0b0), iVar1 != 0)) {
    FUN_0053e604();
    DAT_0096b0a8 = FUN_004137fc(&DAT_0096b8e8);
    FUN_00850a04(&DAT_0096b0b0);
    return DAT_0096b0a8;
  }
  return DAT_0096b0a8;
}


/* ELF VA 0x0043ce28 | FUN_0053ce28 */

undefined8 FUN_0053ce28(void)

{
  int iVar1;
  
  if (((DAT_0096b0c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b0c8), iVar1 != 0)) {
    FUN_0053e690();
    DAT_0096b0c0 = FUN_0053e5c0(&DAT_0096b898);
    FUN_00850a04(&DAT_0096b0c8);
    return DAT_0096b0c0;
  }
  return DAT_0096b0c0;
}


/* ELF VA 0x0043cec4 | FUN_0053cec4 */

undefined8 FUN_0053cec4(void)

{
  int iVar1;
  
                    /* try { // try from 0053cefc to 0063cfab has its CatchHandler @ 0053c5ac */
  if (((DAT_0096b0e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b0e0), iVar1 != 0)) {
    FUN_0053e714();
    DAT_0096b0d8 = FUN_0053e798(&DAT_0096b828);
    FUN_00850a04(&DAT_0096b0e0);
    return DAT_0096b0d8;
  }
                    /* try { // try from 0053cef4 to 0063cefb has its CatchHandler @ 0053d394 */
  return DAT_0096b0d8;
}


/* ELF VA 0x0043cf60 | FUN_0053cf60 */

undefined8 FUN_0053cf60(void)

{
  int iVar1;
  
  if (((DAT_0096b0f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b0f8), iVar1 != 0)) {
    FUN_0053e7cc();
                    /* try { // try from 0053cfac to 0063cfb7 has its CatchHandler @ 0053d3f4 */
    DAT_0096b0f0 = FUN_0053e798(&DAT_0096b838);
    FUN_00850a04(&DAT_0096b0f8);
    return DAT_0096b0f0;
  }
  return DAT_0096b0f0;
}


/* ELF VA 0x0043cffc | FUN_0053cffc */

undefined8 FUN_0053cffc(void)

{
  int iVar1;
  
                    /* try { // try from 0053d008 to 0063d00f has its CatchHandler @ 0053d3b4 */
                    /* try { // try from 0053d010 to 0063d033 has its CatchHandler @ 0053c5ac */
                    /* try { // try from 0053d034 to 0063d03b has its CatchHandler @ 0053d368 */
                    /* try { // try from 0053d03c to 0063d083 has its CatchHandler @ 0053c5ac */
  if (((DAT_0096b110 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b110), iVar1 != 0)) {
    FUN_0053e850();
    DAT_0096b108 = FUN_0053e798(&DAT_0096b848);
    FUN_00850a04(&DAT_0096b110);
    return DAT_0096b108;
  }
  return DAT_0096b108;
}


/* ELF VA 0x0043d098 | FUN_0053d098 */

undefined8 FUN_0053d098(void)

{
  int iVar1;
  
                    /* try { // try from 0053d0d0 to 0063d0d7 has its CatchHandler @ 0053d410 */
  if (((DAT_0096b128 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b128), iVar1 != 0)) {
    FUN_0053e8d4();
                    /* try { // try from 0053d0e8 to 0063d0ef has its CatchHandler @ 0053d2d0 */
    DAT_0096b120 = FUN_0053e798(&DAT_0096b858);
    FUN_00850a04(&DAT_0096b128);
    return DAT_0096b120;
  }
  return DAT_0096b120;
}


/* ELF VA 0x0043d134 | FUN_0053d134 */

undefined8 FUN_0053d134(void)

{
  int iVar1;
  
                    /* try { // try from 0053d174 to 0063d177 has its CatchHandler @ 0053d410 */
  if (((DAT_0096b140 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b140), iVar1 != 0)) {
    FUN_0053e958();
                    /* try { // try from 0053d188 to 0063d18f has its CatchHandler @ 0053d2b0 */
    DAT_0096b138 = FUN_0053e5c0(&DAT_0096b8a8);
    FUN_00850a04(&DAT_0096b140);
    return DAT_0096b138;
  }
  return DAT_0096b138;
}


/* ELF VA 0x0043d1d0 | FUN_0053d1d0 */

undefined8 FUN_0053d1d0(void)

{
  int iVar1;
  
  if (((DAT_0096b158 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b158), iVar1 != 0)) {
    FUN_0053e9dc();
    DAT_0096b150 = FUN_0053e5c0(&DAT_0096b8b8);
    FUN_00850a04(&DAT_0096b158);
                    /* try { // try from 0053d240 to 0063d247 has its CatchHandler @ 0053d3b4 */
    return DAT_0096b150;
  }
  return DAT_0096b150;
}


/* ELF VA 0x0043d26c | FUN_0053d26c */

undefined8 FUN_0053d26c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0053d260 with catch @ 0053d288 */
                    /* catch() { ... } // from try @ 0053d188 with catch @ 0053d2b0 */
  if (((DAT_0096b170 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b170), iVar1 != 0)) {
    FUN_0053ea60();
                    /* catch() { ... } // from try @ 0053d128 with catch @ 0053d2c0 */
    DAT_0096b168 = FUN_0053eae8(&DAT_0096aed8);
                    /* catch() { ... } // from try @ 0053d0e8 with catch @ 0053d2d0 */
    FUN_00850a04(&DAT_0096b170);
                    /* catch() { ... } // from try @ 0053d084 with catch @ 0053d2e4 */
    return DAT_0096b168;
  }
                    /* catch() { ... } // from try @ 0053d1c8 with catch @ 0053d29c */
  return DAT_0096b168;
}


/* ELF VA 0x0043d308 | FUN_0053d308 */

undefined8 FUN_0053d308(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0053c888 with catch @ 0053d320 */
                    /* catch() { ... } // from try @ 0053c7f8 with catch @ 0053d344 */
  if (((DAT_0096b188 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b188), iVar1 != 0)) {
    FUN_0053eb34();
                    /* catch() { ... } // from try @ 0053c7d8 with catch @ 0053d35c */
    DAT_0096b180 = FUN_0053eae8(&DAT_0096aee0);
                    /* catch() { ... } // from try @ 0053d034 with catch @ 0053d368 */
    FUN_00850a04(&DAT_0096b188);
                    /* catch() { ... } // from try @ 0053caf8 with catch @ 0053d380 */
    return DAT_0096b180;
  }
                    /* catch() { ... } // from try @ 0053c830 with catch @ 0053d328 */
  return DAT_0096b180;
}


/* ELF VA 0x0043d3a4 | FUN_0053d3a4 */

undefined8 FUN_0053d3a4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0053d008 with catch @ 0053d3b4
                       catch() { ... } // from try @ 0053d240 with catch @ 0053d3b4 */
                    /* catch() { ... } // from try @ 0053c9a0 with catch @ 0053d3c0 */
                    /* catch() { ... } // from try @ 0053c980 with catch @ 0053d3dc */
  if (((DAT_0096b1a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b1a0), iVar1 != 0)) {
    FUN_0053ebbc();
                    /* catch() { ... } // from try @ 0053cfac with catch @ 0053d3f4 */
                    /* catch() { ... } // from try @ 0053ce10 with catch @ 0053d3f8 */
    DAT_0096b198 = FUN_0053ec40(&DAT_0096b868);
    FUN_00850a04(&DAT_0096b1a0);
                    /* catch() { ... } // from try @ 0053d0d0 with catch @ 0053d410
                       catch() { ... } // from try @ 0053d174 with catch @ 0053d410 */
    return DAT_0096b198;
  }
  return DAT_0096b198;
}


/* ELF VA 0x0043d440 | FUN_0053d440 */

undefined8 FUN_0053d440(void)

{
  int iVar1;
  
  if (((DAT_0096b1b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b1b8), iVar1 != 0)) {
    FUN_0053ec74();
    DAT_0096b1b0 = FUN_0053ecf4(&DAT_0096b1c0);
    FUN_00850a04(&DAT_0096b1b8);
                    /* try { // try from 0053d4ac to 0063d4af has its CatchHandler @ 0053d4e8 */
                    /* try { // try from 0053d4b0 to 0063d4ff has its CatchHandler @ 0053d464 */
    return DAT_0096b1b0;
  }
                    /* catch() { ... } // from try @ 0053d4b0 with catch @ 0053d464 */
  return DAT_0096b1b0;
}


/* ELF VA 0x0043d4dc | FUN_0053d4dc */

undefined8 FUN_0053d4dc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0053d4ac with catch @ 0053d4e8 */
  if (((DAT_0096b1d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b1d8), iVar1 != 0)) {
    FUN_0053ed60();
    DAT_0096b1d0 = FUN_0053edf0(&DAT_0096af18);
    FUN_00850a04(&DAT_0096b1d8);
    return DAT_0096b1d0;
  }
  return DAT_0096b1d0;
}


/* ELF VA 0x0043d578 | FUN_0053d578 */

undefined8 FUN_0053d578(void)

{
  int iVar1;
  
                    /* try { // try from 0053d580 to 0063d9ab has its CatchHandler @ 0053d580
                       catch() { ... } // from try @ 0053d580 with catch @ 0053d580
                       catch() { ... } // from try @ 0053d9b8 with catch @ 0053d580
                       catch() { ... } // from try @ 0053dcb0 with catch @ 0053d580
                       catch() { ... } // from try @ 0053ddac with catch @ 0053d580 */
  if (((DAT_0096b1f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b1f0), iVar1 != 0)) {
    FUN_0053ee4c();
    DAT_0096b1e8 = FUN_0053ecf4(&DAT_0096b1f8);
    FUN_00850a04(&DAT_0096b1f0);
    return DAT_0096b1e8;
  }
  return DAT_0096b1e8;
}

