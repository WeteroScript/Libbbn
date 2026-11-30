/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00720108 | FUN_00820108 */

int FUN_00820108(undefined8 param_1,FILE *param_2)

{
  int iVar1;
  
  iVar1 = fclose(param_2);
  return iVar1;
}


/* ELF VA 0x00720110 | FUN_00820110 */

int FUN_00820110(undefined8 param_1,FILE *param_2)

{
  int iVar1;
  
  iVar1 = ferror(param_2);
  return iVar1;
}


/* ELF VA 0x00720118 | FUN_00820118 */

void FUN_00820118(undefined8 *param_1)

{
  *param_1 = FUN_00820164;
  param_1[1] = FUN_008200d8;
  param_1[2] = FUN_008200f0;
  param_1[3] = FUN_008201cc;
  param_1[4] = FUN_008201d4;
  param_1[5] = FUN_00820108;
  param_1[6] = FUN_00820110;
  param_1[7] = 0;
  return;
}


/* ELF VA 0x00720164 | FUN_00820164 */

FILE * FUN_00820164(undefined8 param_1,char *param_2,uint param_3)

{
  uint uVar1;
  FILE *pFVar2;
  char *__modes;
  
  if ((param_3 & 3) == 1) {
    __modes = "rb";
  }
  else {
    if ((param_3 >> 2 & 1) == 0) {
      uVar1 = (param_3 & 8) >> 3;
      __modes = "wb";
      if ((param_3 & 8) == 0) {
        __modes = (char *)0x0;
      }
      goto joined_r0x0082019c;
    }
    __modes = "r+b";
  }
  uVar1 = 1;
joined_r0x0082019c:
  if ((param_2 != (char *)0x0) && (uVar1 != 0)) {
    pFVar2 = fopen(param_2,__modes);
    return pFVar2;
  }
  return (FILE *)0x0;
}


/* ELF VA 0x007201cc | FUN_008201cc */

void FUN_008201cc(undefined8 param_1,FILE *param_2)

{
  ftello64(param_2);
  return;
}


/* ELF VA 0x007201d4 | FUN_008201d4 */

long FUN_008201d4(undefined8 param_1,FILE *param_2,__off64_t param_3,uint param_4)

{
  int iVar1;
  
  if (param_4 < 3) {
    iVar1 = fseeko64(param_2,param_3,param_4);
    return -(ulong)(iVar1 != 0);
  }
  return -1;
}


/* ELF VA 0x0072020c | FUN_0082020c */

void FUN_0082020c(long param_1)

{
  bool bVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 auStack_a8 [8];
  ulong local_a0;
  ulong uStack_98;
  long local_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  byte local_70;
  undefined7 uStack_6f;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar15 = *(undefined8 *)(param_1 + 0x58);
  lVar10 = FUN_00820098(param_1,uVar15,0,2);
  if (lVar10 == 0) {
    uVar11 = FUN_008200b4(param_1,uVar15);
    uVar14 = uVar11;
    if (0xfffe < uVar11) {
      uVar14 = 0xffff;
    }
    pvVar12 = malloc(0x404);
    if (pvVar12 != (void *)0x0) {
      if (4 < uVar11) {
        uVar17 = 4;
        do {
          uVar18 = uVar17 + 0x400;
          uVar19 = uVar18;
          if (uVar14 <= uVar18) {
            uVar19 = uVar14;
          }
          uVar20 = uVar19;
          if (0x403 < uVar19) {
            uVar20 = 0x404;
          }
          lVar10 = FUN_00820098(param_1,uVar15,uVar11 - uVar19,0);
          if ((lVar10 != 0) ||
             (uVar13 = (**(code **)(param_1 + 8))
                                 (*(undefined8 *)(param_1 + 0x38),uVar15,pvVar12,uVar20),
             uVar13 != uVar20)) break;
          uVar20 = (ulong)((int)uVar20 - 4);
          do {
                    /* catch() { ... } // from try @ 008203b4 with catch @ 0082031c */
            if ((((*(char *)((long)pvVar12 + uVar20) == 'P') &&
                 (*(char *)((long)pvVar12 + uVar20 + 1) == 'K')) &&
                (*(char *)((long)pvVar12 + uVar20 + 2) == '\x06')) &&
               (*(char *)((long)pvVar12 + uVar20 + 3) == '\a')) {
              if ((uVar11 - uVar19) + uVar20 != 0) {
                free(pvVar12);
                uVar14 = uVar11;
                if (uVar17 + 0x400 <= uVar11) {
                  uVar14 = uVar17 + 0x400;
                }
                if (0xfffe < uVar14) {
                  uVar14 = 0xffff;
                }
                lVar10 = FUN_00820098(param_1,uVar15,(uVar11 - uVar14) + uVar20,0);
                    /* try { // try from 008203a4 to 009203b3 has its CatchHandler @ 008203e0 */
                    /* try { // try from 008203b4 to 0092040b has its CatchHandler @ 0082031c */
                    /* catch() { ... } // from try @ 008203a4 with catch @ 008203e0 */
                if ((((lVar10 != 0) || (iVar4 = FUN_00820c84(param_1,uVar15,&local_70), iVar4 != 0))
                    || ((iVar4 = FUN_00820c84(param_1,uVar15,&local_70), iVar4 != 0 ||
                        ((CONCAT71(uStack_6f,local_70) != 0 ||
                         (iVar4 = FUN_00820e10(param_1,uVar15,&local_78), iVar4 != 0)))))) ||
                   ((iVar4 = FUN_00820c84(param_1,uVar15,&local_70), uVar14 = local_78, iVar4 != 0
                    || ((((CONCAT71(uStack_6f,local_70) != 1 ||
                          (lVar10 = FUN_00820098(param_1,uVar15,local_78,0), lVar10 != 0)) ||
                         (iVar4 = FUN_00820c84(param_1,uVar15,&local_70), iVar4 != 0)) ||
                        ((CONCAT71(uStack_6f,local_70) != 0x6064b50 || (uVar14 == 0))))))))
                goto LAB_00820640;
                lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x58),uVar14,0);
                iVar4 = FUN_00820c84(param_1,*(undefined8 *)(param_1 + 0x58),&local_80);
                iVar5 = FUN_00820e10(param_1,*(undefined8 *)(param_1 + 0x58),auStack_a8);
                uVar15 = *(undefined8 *)(param_1 + 0x58);
                bVar3 = (iVar5 == 0 && iVar4 == 0) && lVar10 == 0;
                iVar4 = (**(code **)(param_1 + 8))
                                  (*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
                if (((iVar4 != 1) &&
                    (iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15),
                    iVar4 != 0)) ||
                   ((iVar4 = (**(code **)(param_1 + 8))
                                       (*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1),
                    iVar4 != 1 &&
                    (iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15),
                    iVar4 != 0)))) {
                  bVar3 = false;
                }
                uVar15 = *(undefined8 *)(param_1 + 0x58);
                iVar4 = (**(code **)(param_1 + 8))
                                  (*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
                if (((iVar4 != 1) &&
                    (iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15),
                    iVar4 != 0)) ||
                   ((iVar4 = (**(code **)(param_1 + 8))
                                       (*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1),
                    iVar4 != 1 &&
                    (iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15),
                    iVar4 != 0)))) {
                  bVar3 = false;
                }
                iVar4 = FUN_00820c84(param_1,*(undefined8 *)(param_1 + 0x58),&local_88);
                iVar5 = FUN_00820c84(param_1,*(undefined8 *)(param_1 + 0x58),&local_90);
                iVar6 = FUN_00820e10(param_1,*(undefined8 *)(param_1 + 0x58),&uStack_98);
                iVar7 = FUN_00820e10(param_1,*(undefined8 *)(param_1 + 0x58),&local_a0);
                uVar18 = local_88;
                iVar8 = FUN_00820e10(param_1,*(undefined8 *)(param_1 + 0x58),&local_70);
                    /* catch() { ... } // from try @ 00820668 with catch @ 008205d4 */
                iVar9 = FUN_00820e10(param_1,*(undefined8 *)(param_1 + 0x58),&local_78);
                uVar17 = CONCAT71(uStack_6f,local_70);
                uVar11 = uVar17 + local_78;
                if (((((uVar14 < uVar11) || (iVar9 != 0)) || (iVar8 != 0)) ||
                    (((local_a0 != uStack_98 || (local_90 != 0)) ||
                     ((uVar18 != 0 || ((iVar7 != 0 || (iVar6 != 0)))))))) ||
                   ((iVar5 != 0 || ((iVar4 != 0 || (uVar18 = local_78, uVar19 = local_a0, !bVar3))))
                   )) goto LAB_00820b6c;
                goto LAB_00820b88;
              }
              break;
            }
            bVar3 = 0 < (long)uVar20;
            uVar20 = uVar20 - 1;
          } while (bVar3);
          uVar17 = uVar19;
        } while (uVar18 < uVar14);
      }
      free(pvVar12);
    }
  }
LAB_00820640:
  uVar15 = *(undefined8 *)(param_1 + 0x58);
  lVar10 = FUN_00820098(param_1,uVar15,0,2);
                    /* try { // try from 00820658 to 00920667 has its CatchHandler @ 00820694 */
  uVar14 = 0;
  if (lVar10 == 0) {
                    /* try { // try from 00820668 to 009206bf has its CatchHandler @ 008205d4 */
    uVar11 = FUN_008200b4(param_1,uVar15);
    uVar14 = uVar11;
    if (0xfffe < uVar11) {
      uVar14 = 0xffff;
    }
    pvVar12 = malloc(0x404);
    if (pvVar12 == (void *)0x0) {
      uVar14 = 0;
    }
    else {
      if (4 < uVar11) {
                    /* catch() { ... } // from try @ 00820658 with catch @ 00820694 */
        uVar17 = 4;
        while( true ) {
          uVar18 = uVar17 + 0x400;
          uVar19 = uVar18;
          if (uVar14 <= uVar18) {
            uVar19 = uVar14;
          }
          uVar20 = uVar19;
          if (0x403 < uVar19) {
            uVar20 = 0x404;
          }
          lVar10 = FUN_00820098(param_1,uVar15,uVar11 - uVar19,0);
          if ((lVar10 != 0) ||
             (uVar13 = (**(code **)(param_1 + 8))
                                 (*(undefined8 *)(param_1 + 0x38),uVar15,pvVar12,uVar20),
             uVar13 != uVar20)) break;
          lVar10 = (ulong)((int)uVar20 - 4) + 1;
          do {
            if ((((*(char *)((long)pvVar12 + lVar10 + -1) == 'P') &&
                 (*(char *)((long)pvVar12 + lVar10) == 'K')) &&
                (*(char *)((long)pvVar12 + lVar10 + 1) == '\x05')) &&
               (*(char *)((long)pvVar12 + lVar10 + 2) == '\x06')) {
              if ((uVar11 - uVar19) + lVar10 != 1) {
                uVar14 = uVar11;
                if (uVar17 + 0x400 <= uVar11) {
                  uVar14 = uVar17 + 0x400;
                }
                if (0xfffe < uVar14) {
                  uVar14 = 0xffff;
                }
                uVar14 = ((uVar11 - uVar14) + lVar10) - 1;
                goto LAB_00820780;
              }
              break;
            }
            lVar16 = lVar10 + -1;
            bVar3 = 0 < lVar10;
            lVar10 = lVar16;
          } while (lVar16 != 0 && bVar3);
          uVar17 = uVar19;
          if (uVar14 <= uVar18) break;
        }
      }
      uVar14 = 0;
LAB_00820780:
      free(pvVar12);
    }
  }
  lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x58),uVar14,0);
  iVar4 = FUN_00820c84(param_1,*(undefined8 *)(param_1 + 0x58),&local_80);
  uVar15 = *(undefined8 *)(param_1 + 0x58);
  iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
  if (iVar5 == 1) {
    uVar11 = (ulong)local_70;
    uVar17 = uVar11 << 8;
LAB_00820818:
    iVar4 = -(uint)(iVar4 != 0 || lVar10 != 0);
    iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
    if (iVar5 == 1) {
      local_88 = uVar11 | (ulong)local_70 << 8;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      local_88 = uVar17 | uVar11;
      if (iVar5 != 0) {
        local_88 = 0;
        iVar4 = -1;
      }
    }
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    uVar11 = 0;
    if (iVar5 == 0) {
      uVar17 = 0;
      goto LAB_00820818;
    }
    local_88 = 0;
    iVar4 = -1;
  }
  uVar11 = local_88;
  uVar15 = *(undefined8 *)(param_1 + 0x58);
  iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
  if (iVar5 == 1) {
    uVar17 = (ulong)local_70;
    uVar18 = uVar17 << 8;
LAB_008208b8:
                    /* catch() { ... } // from try @ 00820948 with catch @ 008208b8 */
    iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
    if (iVar5 == 1) {
      uVar17 = uVar17 | (ulong)local_70 << 8;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      uVar17 = uVar18 | uVar17;
      if (iVar5 != 0) {
        uVar17 = 0;
        iVar4 = -1;
      }
    }
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    uVar17 = 0;
    if (iVar5 == 0) {
      uVar18 = 0;
      goto LAB_008208b8;
    }
    iVar4 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x58);
  iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
  if (iVar5 == 1) {
    uVar18 = (ulong)local_70;
    uVar19 = uVar18 << 8;
LAB_00820950:
    iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
                    /* catch() { ... } // from try @ 00820938 with catch @ 0082096c */
    if (iVar5 == 1) {
      uVar18 = uVar18 | (ulong)local_70 << 8;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      uVar18 = uVar19 | uVar18;
      if (iVar5 != 0) {
        uVar18 = 0;
        iVar4 = -1;
      }
    }
  }
  else {
                    /* try { // try from 00820938 to 00920947 has its CatchHandler @ 0082096c */
    iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    uVar18 = 0;
    if (iVar5 == 0) {
      uVar19 = 0;
      goto LAB_00820950;
    }
    iVar4 = -1;
                    /* try { // try from 00820948 to 00920997 has its CatchHandler @ 008208b8 */
  }
  uVar15 = *(undefined8 *)(param_1 + 0x58);
  iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
  if (iVar5 == 1) {
    uVar19 = (ulong)local_70;
    uVar20 = uVar19 << 8;
LAB_008209f0:
    iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
    if (iVar5 == 1) {
      local_80 = uVar19 | (ulong)local_70 << 8;
    }
    else {
      iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      local_80 = uVar20 | uVar19;
      if (iVar5 != 0) {
        local_80 = 0;
        iVar4 = -1;
      }
    }
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar5 == 0) {
      uVar19 = 0;
      uVar20 = 0;
      goto LAB_008209f0;
    }
    local_80 = 0;
    iVar4 = -1;
  }
  uVar19 = local_80;
  iVar5 = FUN_00820c84(param_1,*(undefined8 *)(param_1 + 0x58),&local_80);
  if (iVar5 == 0) {
    bVar3 = ((uVar19 == uVar18 && uVar17 == 0) && uVar11 == 0) && iVar4 == 0;
    uVar17 = local_80;
  }
  else {
    bVar3 = false;
    uVar17 = 0;
  }
  iVar4 = FUN_00820c84(param_1,*(undefined8 *)(param_1 + 0x58),&local_80);
  uVar15 = *(undefined8 *)(param_1 + 0x58);
  uVar18 = local_80;
  if (iVar4 != 0) {
    uVar18 = 0;
  }
  iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
  if (iVar5 == 1) {
    uVar13 = (ulong)local_70;
    uVar20 = uVar13 << 8;
LAB_00820adc:
    iVar5 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_70,1);
    if (iVar5 == 1) {
      uVar20 = (ulong)local_70 << 8;
    }
    else {
                    /* catch() { ... } // from try @ 00820b58 with catch @ 00820b0c */
      iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      if (iVar5 != 0) goto LAB_00820b6c;
    }
    uVar11 = uVar17 + uVar18;
    bVar1 = false;
    if (uVar11 <= uVar14 && iVar4 == 0) {
      bVar1 = bVar3;
    }
    if (bVar1) {
      uVar20 = uVar20 | uVar13;
      if (uVar20 != 0) {
        pvVar12 = malloc(uVar20 + 1);
        *(void **)(param_1 + 0x10190) = pvVar12;
        if (pvVar12 != (void *)0x0) {
                    /* try { // try from 00820b54 to 00920b57 has its CatchHandler @ 00820b90 */
                    /* try { // try from 00820b58 to 00920ba7 has its CatchHandler @ 00820b0c */
          lVar10 = (**(code **)(param_1 + 8))
                             (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                              pvVar12,uVar20);
          *(undefined1 *)(*(long *)(param_1 + 0x10190) + lVar10) = 0;
        }
      }
LAB_00820b88:
      lVar16 = uVar14 - uVar11;
                    /* catch() { ... } // from try @ 00820b54 with catch @ 00820b90 */
      *(long *)(param_1 + 0x10180) = lVar16;
      pvVar12 = malloc(0xff0);
                    /* catch() { ... } // from try @ 00820bf4 with catch @ 00820ba8 */
      lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x58),lVar16 + uVar18,0);
      iVar4 = -(uint)(lVar10 != 0);
      if ((uVar17 != 0) && (lVar10 == 0)) {
        while( true ) {
          uVar14 = uVar17;
          if (0xfef < uVar17) {
            uVar14 = 0xff0;
          }
          uVar11 = (**(code **)(param_1 + 8))
                             (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                              pvVar12,uVar14);
          if (uVar11 != uVar14) break;
                    /* try { // try from 00820bf0 to 00920bf3 has its CatchHandler @ 00820c2c */
                    /* try { // try from 00820bf4 to 00920c43 has its CatchHandler @ 00820ba8 */
          iVar4 = FUN_008210b0(param_1 + 0x60,pvVar12,uVar14);
          uVar17 = uVar17 - uVar14;
          if ((uVar17 == 0) || (iVar4 != 0)) goto LAB_00820c14;
        }
        iVar4 = -1;
      }
LAB_00820c14:
      if (pvVar12 != (void *)0x0) {
        free(pvVar12);
      }
                    /* catch() { ... } // from try @ 00820bf0 with catch @ 00820c2c */
      *(long *)(param_1 + 0x10178) = lVar16;
      *(ulong *)(param_1 + 0x10188) = uVar19;
      lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x58),lVar16 + uVar18,0);
                    /* catch() { ... } // from try @ 00820c90 with catch @ 00820c44 */
      if (lVar10 != 0) {
        iVar4 = -1;
      }
      goto LAB_00820c4c;
    }
  }
  else {
    iVar5 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar5 == 0) {
      uVar13 = 0;
      uVar20 = 0;
      goto LAB_00820adc;
    }
  }
LAB_00820b6c:
  (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58));
  iVar4 = -1;
LAB_00820c4c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


/* ELF VA 0x00720c84 | FUN_00820c84 */

void FUN_00820c84(long param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte local_58 [4];
  byte local_54 [4];
  byte local_50 [4];
  byte local_4c [4];
  long local_48;
  
                    /* try { // try from 00820c8c to 00920c8f has its CatchHandler @ 00820cf8 */
                    /* try { // try from 00820c90 to 00920d0f has its CatchHandler @ 00820c44 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_58,1);
  if (iVar2 == 1) {
    uVar5 = (ulong)local_58[0];
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
    uVar5 = 0;
    if (iVar2 != 0) {
      iVar2 = -1;
      goto LAB_00820de0;
    }
  }
  iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_54,1);
  if (iVar2 == 1) {
    uVar6 = (ulong)local_54[0] << 8;
    uVar4 = (ulong)local_54[0];
LAB_00820d40:
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_50,1);
    if (iVar2 == 1) {
      uVar4 = (ulong)local_50[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      if (iVar2 != 0) goto LAB_00820d7c;
    }
    uVar6 = uVar5 | uVar6 | uVar4 << 0x10;
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_4c,1);
    if (iVar2 == 1) {
      iVar2 = 0;
      uVar5 = uVar6 | (ulong)local_4c[0] << 0x18;
    }
    else {
      iVar3 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      iVar2 = -(uint)(iVar3 != 0);
      uVar5 = 0;
      if (iVar3 == 0) {
        uVar5 = uVar6 | uVar4 << 0x18;
      }
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
    if (iVar2 == 0) {
      uVar6 = (ulong)(uint)((int)uVar5 << 8);
      uVar4 = uVar5;
      goto LAB_00820d40;
    }
LAB_00820d7c:
    iVar2 = -1;
    uVar5 = 0;
  }
LAB_00820de0:
  *param_3 = uVar5;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ELF VA 0x00720e10 | FUN_00820e10 */

void FUN_00820e10(long param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  byte local_6c [4];
  long local_68;
  
                    /* catch() { ... } // from try @ 00820e60 with catch @ 00820e14 */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
                    /* try { // try from 00820e5c to 00920e5f has its CatchHandler @ 00820f20 */
                    /* try { // try from 00820e60 to 00920f37 has its CatchHandler @ 00820e14 */
  if (iVar2 == 1) {
    uVar6 = (ulong)local_6c[0];
LAB_00820e88:
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar4 = (ulong)local_6c[0] << 8;
      uVar7 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      if (iVar2 != 0) goto LAB_0082100c;
      uVar4 = (ulong)(uint)((int)uVar6 << 8);
      uVar7 = uVar6;
    }
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar7 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      if (iVar2 != 0) goto LAB_0082100c;
    }
                    /* catch() { ... } // from try @ 00820e5c with catch @ 00820f20 */
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar8 = (ulong)local_6c[0];
    }
    else {
                    /* catch() { ... } // from try @ 00820f84 with catch @ 00820f38 */
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      uVar8 = uVar7;
      if (iVar2 != 0) goto LAB_0082100c;
    }
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar9 = (ulong)local_6c[0];
    }
    else {
                    /* try { // try from 00820f80 to 00920f83 has its CatchHandler @ 00820fbc */
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
                    /* try { // try from 00820f84 to 00920fd3 has its CatchHandler @ 00820f38 */
      uVar9 = uVar8;
      if (iVar2 != 0) goto LAB_0082100c;
    }
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar10 = (ulong)local_6c[0];
    }
    else {
                    /* catch() { ... } // from try @ 00820f80 with catch @ 00820fbc */
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      uVar10 = uVar9;
      if (iVar2 != 0) goto LAB_0082100c;
    }
                    /* catch() { ... } // from try @ 00821020 with catch @ 00820fd4 */
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar5 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      uVar5 = uVar10;
      if (iVar2 != 0) goto LAB_0082100c;
    }
                    /* catch() { ... } // from try @ 0082101c with catch @ 00821058 */
    uVar6 = uVar6 | uVar4 | uVar7 << 0x10 | uVar8 << 0x18 | uVar9 << 0x20 | uVar10 << 0x28 |
            uVar5 << 0x30;
                    /* catch() { ... } // from try @ 00821100 with catch @ 00821070 */
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      iVar2 = 0;
      uVar4 = uVar6 | (ulong)local_6c[0] << 0x38;
    }
    else {
      iVar3 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      iVar2 = -(uint)(iVar3 != 0);
      uVar4 = 0;
      if (iVar3 == 0) {
        uVar4 = uVar6 | uVar5 << 0x38;
      }
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
    uVar6 = 0;
    if (iVar2 == 0) goto LAB_00820e88;
LAB_0082100c:
    iVar2 = -1;
    uVar4 = 0;
  }
  *param_3 = uVar4;
                    /* try { // try from 0082101c to 0092101f has its CatchHandler @ 00821058 */
                    /* try { // try from 00821020 to 0092106f has its CatchHandler @ 00820fd4 */
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ELF VA 0x007210b0 | FUN_008210b0 */

undefined8 FUN_008210b0(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0xffffff98;
  }
  puVar13 = (undefined8 *)param_1[1];
  if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 008210f0 to 009210ff has its CatchHandler @ 00821124 */
    puVar13 = malloc(0x1010);
    if (puVar13 == (undefined8 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      return 0xffffff98;
    }
                    /* try { // try from 00821100 to 0092114f has its CatchHandler @ 00821070 */
    *puVar13 = 0;
    *param_1 = puVar13;
    param_1[1] = puVar13;
    puVar13[2] = 0;
    puVar13[1] = 0xff0;
  }
  if (param_3 != 0) {
    uVar7 = puVar13[1];
                    /* catch() { ... } // from try @ 008210f0 with catch @ 00821124 */
    do {
      if (uVar7 == 0) {
        puVar3 = malloc(0x1010);
        if (puVar3 == (undefined8 *)0x0) {
          *puVar13 = 0;
          return 0xffffff98;
        }
        lVar5 = 0;
        *puVar3 = 0;
        *puVar13 = puVar3;
        uVar7 = 0xff0;
        puVar3[2] = 0;
        puVar3[1] = 0xff0;
        param_1[1] = puVar3;
      }
      else {
        lVar5 = puVar13[2];
        puVar3 = puVar13;
      }
      uVar4 = uVar7;
      if (param_3 <= uVar7) {
        uVar4 = param_3;
      }
      if ((int)uVar4 != 0) {
        uVar7 = uVar4 & 0xffffffff;
        if ((uVar7 < 8) || ((ulong)((long)puVar3 + (lVar5 - param_2) + 0x20) < 0x20)) {
          lVar9 = 0;
LAB_008211b0:
          lVar8 = uVar7 - lVar9;
          puVar6 = (undefined1 *)(param_2 + lVar9);
          puVar10 = (undefined1 *)((long)puVar3 + lVar9 + lVar5 + 0x20);
          do {
            lVar8 = lVar8 + -1;
            *puVar10 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar8 != 0);
        }
        else if (uVar7 < 0x20) {
          lVar9 = 0;
LAB_00821224:
          uVar11 = uVar4 & 7;
          lVar1 = lVar9 + lVar5;
          puVar13 = (undefined8 *)(param_2 + lVar9);
          lVar8 = lVar9 + uVar11;
          lVar9 = uVar7 - uVar11;
          lVar8 = lVar8 - uVar7;
          puVar12 = (undefined8 *)((long)puVar3 + lVar1 + 0x20);
          do {
            lVar8 = lVar8 + 8;
            *puVar12 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar12 = puVar12 + 1;
          } while (lVar8 != 0);
          if (uVar11 != 0) goto LAB_008211b0;
        }
        else {
          uVar11 = uVar4 & 0x1f;
          puVar13 = (undefined8 *)(param_2 + 0x10);
          lVar9 = uVar7 - uVar11;
          puVar12 = (undefined8 *)((long)puVar3 + lVar5 + 0x30);
          lVar8 = lVar9;
          do {
            puVar2 = puVar13 + -1;
            uVar14 = puVar13[-2];
            uVar16 = puVar13[1];
            uVar15 = *puVar13;
            lVar8 = lVar8 + -0x20;
            puVar13 = puVar13 + 4;
            puVar12[-1] = *puVar2;
            puVar12[-2] = uVar14;
            puVar12[1] = uVar16;
            *puVar12 = uVar15;
            puVar12 = puVar12 + 4;
          } while (lVar8 != 0);
          if (uVar11 != 0) {
            if (uVar11 < 8) goto LAB_008211b0;
            goto LAB_00821224;
          }
        }
        uVar7 = puVar3[1];
        lVar5 = puVar3[2];
      }
      uVar4 = uVar4 & 0xffffffff;
      uVar7 = uVar7 - uVar4;
      param_3 = param_3 - uVar4;
      param_2 = param_2 + uVar4;
      puVar3[1] = uVar7;
      puVar3[2] = lVar5 + uVar4;
      puVar13 = puVar3;
    } while (param_3 != 0);
  }
  return 0;
}


/* ELF VA 0x00721288 | FUN_00821288 */

/* WARNING: Removing unreachable block (ram,0x008213f4) */

void FUN_00821288(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  void *__ptr;
  undefined4 uVar4;
  long lVar5;
  undefined8 uStack_101e0;
  undefined8 uStack_101d8;
  undefined8 uStack_101d0;
  undefined8 uStack_101c8;
  undefined8 uStack_101c0;
  code *pcStack_101b8;
  undefined8 uStack_101b0;
  undefined8 uStack_101a8;
  undefined8 uStack_101a0;
  undefined8 uStack_10198;
  undefined8 uStack_10190;
  long lStack_10188;
  undefined8 uStack_10180;
  undefined8 uStack_10178;
  undefined4 uStack_10170;
  undefined4 uStack_100f8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  uStack_10198 = 0;
  uStack_10190 = 0;
                    /* catch() { ... } // from try @ 00821350 with catch @ 008212c0 */
  if (param_4 == (undefined8 *)0x0) {
    FUN_00820118(&uStack_101e0);
  }
  else {
    pcStack_101b8 = (code *)param_4[5];
    uStack_101c0 = param_4[4];
    uStack_101a8 = param_4[7];
    uStack_101b0 = param_4[6];
    uStack_10198 = param_4[9];
    uStack_101a0 = param_4[8];
    uStack_10190 = param_4[10];
    uStack_101d8 = param_4[1];
    uStack_101e0 = *param_4;
    uStack_101c8 = param_4[3];
    uStack_101d0 = param_4[2];
  }
  uVar4 = 0xb;
  if (param_2 != 0) {
    uVar4 = 7;
  }
  lStack_10188 = FUN_0082007c(&uStack_101e0,param_1,uVar4);
  __ptr = (void *)0x0;
  if (lStack_10188 != 0) {
    if (param_2 == 1) {
      FUN_00820098(&uStack_101e0,lStack_10188,0,2);
    }
                    /* try { // try from 00821340 to 0092134f has its CatchHandler @ 00821374 */
    FUN_008200b4(&uStack_101e0,lStack_10188);
                    /* try { // try from 00821350 to 0092139f has its CatchHandler @ 008212c0 */
    uStack_100f8 = 0;
    __ptr = malloc(0x10198);
    uStack_10170 = 0;
    uStack_10178 = 0;
    uStack_10180 = 0;
                    /* catch() { ... } // from try @ 00821340 with catch @ 00821374 */
    if (__ptr == (void *)0x0) {
      (*pcStack_101b8)(uStack_101a8,lStack_10188);
    }
    else {
      if (param_2 == 2) {
        iVar3 = FUN_0082020c(&uStack_101e0);
        bVar2 = iVar3 == 0;
      }
      else {
        bVar2 = true;
      }
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = 0;
      }
      if (bVar2) {
        memcpy(__ptr,&uStack_101e0,0x10198);
        goto LAB_0082140c;
      }
      free(__ptr);
    }
    __ptr = (void *)0x0;
  }
LAB_0082140c:
  if (*(long *)(lVar1 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__ptr);
  }
  return;
}


/* ELF VA 0x0072143c | FUN_0082143c */

void FUN_0082143c(undefined8 param_1,undefined8 param_2)

{
  FUN_00821288(param_1,param_2,0,0);
  return;
}


/* ELF VA 0x00721448 | FUN_00821448 */

void FUN_00821448(long param_1,char *param_2,uint param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined2 uVar9;
  ulong uVar10;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar5 = strlen(param_2);
  local_60 = CONCAT44(local_60._4_4_,0x4034b50);
  lVar6 = (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_60,4);
  if (lVar6 == 4) {
    if (*(int *)(param_1 + 0x1013c) == 0) {
      uVar9 = 0x14;
    }
    else {
      uVar9 = 0x2d;
    }
    local_60 = CONCAT62(local_60._2_6_,uVar9);
    lVar6 = (**(code **)(param_1 + 0x10))
                      (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_60,2);
    if (lVar6 == 2) {
      local_60._0_2_ = (short)*(ulong *)(param_1 + 0x118);
                    /* catch() { ... } // from try @ 00821594 with catch @ 00821504 */
      if (0xffff < *(ulong *)(param_1 + 0x118)) {
        local_60._0_2_ = 0xffff;
      }
      lVar6 = (**(code **)(param_1 + 0x10))
                        (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_60,2
                        );
      if (lVar6 == 2) {
        local_60._0_2_ = (short)*(uint *)(param_1 + 0x120);
        if (0xffff < *(uint *)(param_1 + 0x120)) {
          local_60._0_2_ = 0xffff;
        }
        lVar6 = (**(code **)(param_1 + 0x10))
                          (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_60
                           ,2);
        if (lVar6 == 2) {
          local_60._0_4_ = (int)*(ulong *)(param_1 + 0x10128);
          if (*(ulong *)(param_1 + 0x10128) >> 0x20 != 0) {
            local_60._0_4_ = 0xffffffff;
          }
                    /* try { // try from 00821584 to 00921593 has its CatchHandler @ 008215b8 */
          lVar6 = (**(code **)(param_1 + 0x10))
                            (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                             &local_60,4);
                    /* try { // try from 00821594 to 009215e3 has its CatchHandler @ 00821504 */
          if (lVar6 == 4) {
            local_60 = local_60 & 0xffffffff00000000;
            lVar6 = (**(code **)(param_1 + 0x10))
                              (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                               &local_60,4);
                    /* catch() { ... } // from try @ 00821584 with catch @ 008215b8 */
            if (lVar6 == 4) {
              if (*(int *)(param_1 + 0x1013c) == 0) {
                local_60 = (ulong)local_60._4_4_ << 0x20;
                lVar6 = (**(code **)(param_1 + 0x10))
                                  (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                   &local_60,4);
              }
              else {
                local_60 = CONCAT44(local_60._4_4_,0xffffffff);
                lVar6 = (**(code **)(param_1 + 0x10))
                                  (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                   &local_60,4);
              }
              if (lVar6 == 4) {
                if (*(int *)(param_1 + 0x1013c) == 0) {
                  local_60 = (ulong)local_60._4_4_ << 0x20;
                  lVar6 = (**(code **)(param_1 + 0x10))
                                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58)
                                     ,&local_60,4);
                }
                else {
                  local_60 = CONCAT44(local_60._4_4_,0xffffffff);
                  lVar6 = (**(code **)(param_1 + 0x10))
                                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58)
                                     ,&local_60,4);
                }
                if (lVar6 == 4) {
                  uVar10 = sVar5 & 0xffffffff;
                  local_60._0_2_ = (short)sVar5;
                  if (0xffff < uVar10) {
                    local_60._0_2_ = 0xffff;
                  }
                  lVar6 = (**(code **)(param_1 + 0x10))
                                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58)
                                     ,&local_60,2);
                  if (lVar6 == 2) {
                    uVar1 = param_3;
                    if (*(int *)(param_1 + 0x1013c) != 0) {
                      uVar1 = param_3 + 0x14;
                    }
                    local_60._0_2_ = (short)uVar1;
                    if (0xffff < uVar1) {
                      local_60._0_2_ = 0xffff;
                    }
                    lVar6 = (**(code **)(param_1 + 0x10))
                                      (*(undefined8 *)(param_1 + 0x38),
                                       *(undefined8 *)(param_1 + 0x58),&local_60,2);
                    bVar3 = lVar6 != 2;
                    if ((!bVar3) && (uVar10 != 0)) {
                      uVar7 = (**(code **)(param_1 + 0x10))
                                        (*(undefined8 *)(param_1 + 0x38),
                                         *(undefined8 *)(param_1 + 0x58),param_2,uVar10);
                      bVar3 = uVar7 != uVar10;
                    }
                    if ((param_3 == 0) || (bVar3)) {
                      if (!bVar3) goto LAB_0082175c;
                    }
                    else {
                      uVar10 = (**(code **)(param_1 + 0x10))
                                         (*(undefined8 *)(param_1 + 0x38),
                                          *(undefined8 *)(param_1 + 0x58),param_4,(ulong)param_3);
                      if (uVar10 == param_3) {
LAB_0082175c:
                        if (*(int *)(param_1 + 0x1013c) == 0) {
                          iVar4 = 0;
                        }
                        else {
                          uVar8 = FUN_008200b4(param_1,*(undefined8 *)(param_1 + 0x58));
                          *(undefined8 *)(param_1 + 0x10140) = uVar8;
                          local_60._0_2_ = 1;
                          (**(code **)(param_1 + 0x10))
                                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58)
                                     ,&local_60,2);
                          local_60 = CONCAT62(local_60._2_6_,0x10);
                          (**(code **)(param_1 + 0x10))
                                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58)
                                     ,&local_60,2);
                          local_60 = 0;
                          (**(code **)(param_1 + 0x10))
                                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58)
                                     ,&local_60,8);
                          local_60 = 0;
                          lVar6 = (**(code **)(param_1 + 0x10))
                                            (*(undefined8 *)(param_1 + 0x38),
                                             *(undefined8 *)(param_1 + 0x58),&local_60,8);
                          iVar4 = -(uint)(lVar6 != 8);
                        }
                        goto LAB_0082172c;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar4 = -1;
LAB_0082172c:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


/* ELF VA 0x00721808 | FUN_00821808 */

void FUN_00821808(long param_1,char *param_2,uint *param_3,undefined8 param_4,undefined4 param_5,
                 undefined1 *param_6,uint param_7,char *param_8,uint param_9,uint param_10,
                 undefined4 param_11,int param_12,undefined4 param_13,undefined4 param_14,
                 byte *param_15,undefined8 param_16,ulong param_17,ulong param_18,
                 undefined4 param_19)

{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  char *__s;
  byte bVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  size_t sVar9;
  undefined4 *puVar10;
  long lVar11;
  time_t tVar12;
  uint uVar13;
  ulong uVar14;
  byte *pbVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  ulong local_a8;
  byte local_96 [10];
  byte local_8c;
  byte local_8b;
  byte local_8a [10];
  long local_80;
  
  lVar6 = tpidr_el0;
  uVar8 = 0xffffff9a;
  local_80 = *(long *)(lVar6 + 0x28);
  if (((param_1 == 0) || ((param_9 & 0xfffffff7) != 0)) ||
     ((*(int *)(param_1 + 0x70) == 1 && (uVar8 = FUN_00822250(param_1,0,0), (int)uVar8 != 0))))
  goto LAB_00821f14;
  __s = "-";
  if (param_2 != (char *)0x0) {
    __s = param_2;
  }
  if (param_8 == (char *)0x0) {
    local_a8 = 0;
  }
  else {
    local_a8 = strlen(param_8);
  }
  sVar9 = strlen(__s);
  if (param_3 == (uint *)0x0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(ulong *)(param_3 + 6);
    if (uVar14 == 0) {
      uVar13 = param_3[5];
      uVar20 = (ulong)uVar13;
      uVar14 = uVar20 - 0x50;
      if (uVar13 < 0x50) {
        uVar14 = uVar20;
      }
      uVar20 = uVar20 - 0x7bc;
      if (uVar13 < 0x7bc) {
        uVar20 = uVar14;
      }
      uVar14 = (ulong)(param_3[1] * 0x20 + (*param_3 >> 1)) + (ulong)param_3[2] * 0x800 |
               (ulong)(param_3[3] + param_3[4] * 0x20 + 0x20) * 0x10000 + uVar20 * 0x2000000;
    }
  }
  *(ulong *)(param_1 + 0x10128) = uVar14;
  uVar14 = param_18 | 2;
  if ((param_10 & 0xfffffffe) != 8) {
    uVar14 = param_18;
  }
  *(ulong *)(param_1 + 0x118) = uVar14;
  if (param_10 == 2) {
    uVar20 = 4;
LAB_00821998:
    uVar14 = uVar14 | uVar20;
    *(ulong *)(param_1 + 0x118) = uVar14;
  }
  else if (param_10 == 1) {
    uVar20 = 6;
    goto LAB_00821998;
  }
  if (param_15 != (byte *)0x0) {
    *(ulong *)(param_1 + 0x118) = uVar14 | 1;
  }
  *(undefined8 *)(param_1 + 0x10130) = 0;
  *(uint *)(param_1 + 0x120) = param_9;
  *(undefined4 *)(param_1 + 0x10138) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0x124) = param_11;
  uVar14 = FUN_008200b4(param_1,*(undefined8 *)(param_1 + 0x58));
  *(ulong *)(param_1 + 0xf0) = uVar14;
  uVar13 = (uint)local_a8;
  uVar20 = (ulong)(param_7 + uVar13 + (int)sVar9 + 0x2e);
  *(ulong *)(param_1 + 0x108) = uVar20;
  *(undefined8 *)(param_1 + 0x110) = 0x20;
  puVar10 = malloc(uVar20 + 0x20);
  uVar20 = (ulong)param_7;
  *(undefined4 **)(param_1 + 0xf8) = puVar10;
  *(ulong *)(param_1 + 0x100) = uVar20;
  *(char *)(puVar10 + 1) = (char)param_17;
  *puVar10 = 0x2014b50;
  *(char *)((long)puVar10 + 5) = (char)(param_17 >> 8);
  if (0xffff < param_17) {
    *(undefined2 *)(puVar10 + 1) = 0xffff;
  }
  uVar17 = *(ulong *)(param_1 + 0x118);
  *(undefined2 *)((long)puVar10 + 6) = 0x14;
  *(short *)(puVar10 + 2) = (short)uVar17;
  if (0xffff < uVar17) {
    *(undefined2 *)(puVar10 + 2) = 0xffff;
  }
  uVar22 = *(uint *)(param_1 + 0x120);
  *(short *)((long)puVar10 + 10) = (short)uVar22;
  if (0xffff < uVar22) {
    *(undefined2 *)((long)puVar10 + 10) = 0xffff;
  }
  uVar17 = *(ulong *)(param_1 + 0x10128);
  puVar10[3] = (int)uVar17;
  if (uVar17 >> 0x20 != 0) {
    puVar10[3] = 0xffffffff;
  }
  uVar17 = sVar9 & 0xffffffff;
  *(undefined8 *)(puVar10 + 4) = 0;
  puVar10[6] = 0;
  *(char *)(puVar10 + 7) = (char)sVar9;
  *(char *)((long)puVar10 + 0x1d) = (char)(sVar9 >> 8);
  if (0xffff < uVar17) {
    *(undefined2 *)(puVar10 + 7) = 0xffff;
  }
  *(char *)((long)puVar10 + 0x1e) = (char)param_7;
  *(char *)((long)puVar10 + 0x1f) = (char)(param_7 >> 8);
  if (0xffff < param_7) {
    *(undefined2 *)((long)puVar10 + 0x1e) = 0xffff;
  }
  *(short *)(puVar10 + 8) = (short)local_a8;
  if (0xffff < uVar13) {
    *(undefined2 *)(puVar10 + 8) = 0xffff;
  }
  *(undefined2 *)((long)puVar10 + 0x22) = 0;
  puVar3 = (uint *)(param_1 + 0x10158);
  if (param_3 == (uint *)0x0) {
    *(undefined2 *)(puVar10 + 9) = 0;
    *(undefined4 *)((long)puVar10 + 0x26) = 0;
  }
  else {
    uVar18 = *(ulong *)(param_3 + 8);
    *(short *)(puVar10 + 9) = (short)uVar18;
    if (0xffff < uVar18) {
      *(undefined2 *)(puVar10 + 9) = 0xffff;
    }
    uVar18 = *(ulong *)(param_3 + 10);
    *(int *)((long)puVar10 + 0x26) = (int)uVar18;
    if (uVar18 >> 0x20 != 0) {
      *(undefined4 *)((long)puVar10 + 0x26) = 0xffffffff;
    }
  }
  if ((0xfffffffe < uVar14) ||
     (uVar14 = uVar14 - *(long *)(param_1 + 0x10180), *(int *)((long)puVar10 + 0x2a) = (int)uVar14,
     uVar14 >> 0x20 != 0)) {
    *(undefined4 *)((long)puVar10 + 0x2a) = 0xffffffff;
  }
  if ((int)sVar9 != 0) {
    uVar14 = 0;
    do {
      pcVar1 = __s + uVar14;
      lVar11 = *(long *)(param_1 + 0xf8) + uVar14;
      uVar14 = uVar14 + 1;
      *(char *)(lVar11 + 0x2e) = *pcVar1;
    } while (uVar17 != uVar14);
  }
  if (param_7 != 0) {
    lVar11 = uVar17 + 0x2e;
    uVar14 = uVar20;
    do {
      uVar14 = uVar14 - 1;
      *(undefined1 *)(*(long *)(param_1 + 0xf8) + lVar11) = *param_6;
      lVar11 = lVar11 + 1;
      param_6 = param_6 + 1;
    } while (uVar14 != 0);
  }
  if (uVar13 != 0) {
    uVar14 = local_a8 & 0xffffffff;
    lVar11 = uVar20 + uVar17 + 0x2e;
    do {
      uVar14 = uVar14 - 1;
      *(char *)(*(long *)(param_1 + 0xf8) + lVar11) = *param_8;
      lVar11 = lVar11 + 1;
      param_8 = param_8 + 1;
    } while (uVar14 != 0);
  }
  if (*(long *)(param_1 + 0xf8) == 0) {
    uVar8 = 0xffffff98;
    goto LAB_00821f14;
  }
  *(undefined4 *)(param_1 + 0x1013c) = param_19;
  *(undefined8 *)(param_1 + 0x10148) = 0;
  *(undefined8 *)(param_1 + 0x10150) = 0;
  *(undefined8 *)(param_1 + 0x10140) = 0;
  uVar8 = FUN_00821448(param_1,__s,param_5,param_4);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0x10000;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(long *)(param_1 + 0x90) = param_1 + 0x128;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if ((int)uVar8 == 0) {
    if ((*(int *)(param_1 + 0x120) == 8) && (*(int *)(param_1 + 0x124) == 0)) {
      iVar2 = -param_12;
      if (param_12 < 0) {
        iVar2 = param_12;
      }
      *(undefined8 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 0xb8) = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      uVar8 = deflateInit2_(param_1 + 0x78,param_10,8,iVar2,param_13,param_14,"1.2.8",0x70);
      if ((int)uVar8 != 0) goto LAB_00821c0c;
      *(undefined4 *)(param_1 + 0xe8) = 8;
      *(undefined4 *)(param_1 + 0x10170) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10170) = 0;
    }
    if (param_15 != (byte *)0x0) {
      *(undefined4 *)(param_1 + 0x10138) = 1;
      lVar11 = get_crc_table();
      *(long *)(param_1 + 0x10168) = lVar11;
      iVar2 = DAT_009948e0 + 1;
      bVar4 = DAT_009948e0 == 0;
      DAT_009948e0 = iVar2;
      if (bVar4) {
        tVar12 = time((time_t *)0x0);
        srand((uint)tVar12 ^ 0xbb40e64e);
      }
      uVar22 = 0x34567890;
      *(undefined4 *)(param_1 + 0x10160) = 0x34567890;
      uVar23 = 0x23456789;
      puVar3[0] = 0x12345678;
      puVar3[1] = 0x23456789;
      uVar21 = (uint)*param_15;
      uVar13 = 0x12345678;
      if (*param_15 != 0) {
        uVar16 = 0x34567890;
        uVar7 = 0x23456789;
        uVar19 = 0x12345678;
        pbVar15 = param_15;
        do {
          pbVar15 = pbVar15 + 1;
          uVar19 = *(uint *)(lVar11 + (ulong)(uVar21 ^ uVar19 & 0xff) * 4) ^ uVar19 >> 8;
          uVar7 = (uVar7 + (uVar19 & 0xff)) * 0x8088405 + 1;
          *puVar3 = uVar19;
          *(uint *)(param_1 + 0x1015c) = uVar7;
          uVar16 = *(uint *)(lVar11 + (ulong)(uVar16 & 0xff ^ uVar7 >> 0x18) * 4) ^ uVar16 >> 8;
          *(uint *)(param_1 + 0x10160) = uVar16;
          uVar21 = (uint)*pbVar15;
        } while (uVar21 != 0);
      }
      lVar24 = 0;
      do {
        uVar7 = rand();
        uVar21 = *(uint *)(lVar11 + (ulong)((*puVar3 ^ uVar7 >> 7) & 0xff) * 4) ^ *puVar3 >> 8;
        uVar19 = *(uint *)(param_1 + 0x10160);
        uVar16 = (*(int *)(param_1 + 0x1015c) + (uVar21 & 0xff)) * 0x8088405 + 1;
        *puVar3 = uVar21;
        *(uint *)(param_1 + 0x1015c) = uVar16;
        uVar21 = *(uint *)(lVar11 + (ulong)(uVar19 & 0xff ^ uVar16 >> 0x18) * 4);
        local_8a[lVar24] =
             (byte)(uVar7 >> 7) ^ (byte)((uVar19 & 0xfffffffd ^ 3) * (uVar19 | 2) >> 8);
        lVar24 = lVar24 + 1;
        *(uint *)(param_1 + 0x10160) = uVar21 ^ uVar19 >> 8;
      } while (lVar24 != 10);
      puVar3[0] = 0x12345678;
      puVar3[1] = 0x23456789;
      *(undefined4 *)(param_1 + 0x10160) = 0x34567890;
      uVar21 = (uint)*param_15;
      if (*param_15 != 0) {
        do {
          param_15 = param_15 + 1;
          uVar13 = *(uint *)(lVar11 + (ulong)(uVar21 ^ uVar13 & 0xff) * 4) ^ uVar13 >> 8;
          uVar23 = (uVar23 + (uVar13 & 0xff)) * 0x8088405 + 1;
          *puVar3 = uVar13;
          *(uint *)(param_1 + 0x1015c) = uVar23;
          uVar22 = *(uint *)(lVar11 + (ulong)(uVar22 & 0xff ^ uVar23 >> 0x18) * 4) ^ uVar22 >> 8;
          *(uint *)(param_1 + 0x10160) = uVar22;
          uVar21 = (uint)*param_15;
        } while (uVar21 != 0);
      }
      lVar24 = 0;
      do {
        bVar5 = local_8a[lVar24];
        uVar13 = *(uint *)(lVar11 + ((ulong)(bVar5 ^ uVar13) & 0xff) * 4) ^ uVar13 >> 8;
        uVar23 = (uVar23 + (uVar13 & 0xff)) * 0x8088405 + 1;
        *puVar3 = uVar13;
        *(uint *)(param_1 + 0x1015c) = uVar23;
        uVar21 = *(uint *)(lVar11 + (ulong)(uVar22 & 0xff ^ uVar23 >> 0x18) * 4);
        local_96[lVar24] = bVar5 ^ (byte)((uVar22 & 0xfffffffd ^ 3) * (uVar22 | 2) >> 8);
        lVar24 = lVar24 + 1;
        uVar22 = uVar21 ^ uVar22 >> 8;
        *(uint *)(param_1 + 0x10160) = uVar22;
      } while (lVar24 != 10);
      uVar21 = (uint)((ulong)param_16 >> 0x10) & 0xffff;
      local_8c = (byte)uVar21 ^ (byte)((uVar22 & 0xfffffffd ^ 3) * (uVar22 | 2) >> 8);
      uVar13 = *(uint *)(lVar11 + (ulong)((uVar13 ^ uVar21) & 0xff) * 4) ^ uVar13 >> 8;
      uVar23 = ((uVar13 & 0xff) + uVar23) * 0x8088405 + 1;
      *puVar3 = uVar13;
      *(uint *)(param_1 + 0x1015c) = uVar23;
      uVar22 = *(uint *)(lVar11 + (ulong)(uVar22 & 0xff ^ uVar23 >> 0x18) * 4) ^ uVar22 >> 8;
      *(uint *)(param_1 + 0x10160) = uVar22;
      uVar13 = *(uint *)(lVar11 + (ulong)(uVar13 & 0xff ^ (uint)((ulong)param_16 >> 0x18) & 0xff) *
                                  4) ^ uVar13 >> 8;
      uVar23 = (uVar23 + (uVar13 & 0xff)) * 0x8088405 + 1;
      *puVar3 = uVar13;
      *(uint *)(param_1 + 0x1015c) = uVar23;
      local_8b = (byte)((ulong)param_16 >> 0x18) ^
                 (byte)((uVar22 & 0xfffffffd ^ 3) * (uVar22 | 2) >> 8);
      uVar13 = *(uint *)(lVar11 + (ulong)(uVar22 & 0xff ^ uVar23 >> 0x18) * 4);
      *(undefined4 *)(param_1 + 0x10170) = 0xc;
      *(uint *)(param_1 + 0x10160) = uVar13 ^ uVar22 >> 8;
      lVar11 = (**(code **)(param_1 + 0x10))
                         (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),local_96,
                          0xc);
      if (lVar11 != 0xc) {
        uVar8 = 0xffffffff;
        goto LAB_00821f14;
      }
    }
    uVar8 = 0;
    *(undefined4 *)(param_1 + 0x70) = 1;
  }
  else {
LAB_00821c0c:
    *(undefined4 *)(param_1 + 0x10170) = 0;
  }
LAB_00821f14:
  if (*(long *)(lVar6 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


/* ELF VA 0x00721fa0 | FUN_00821fa0 */

void FUN_00821fa0(undefined8 param_1)

{
  FUN_00822250(param_1,0,0);
  return;
}


/* ELF VA 0x00721fac | FUN_00821fac */

void FUN_00821fac(void)

{
  FUN_00821808();
  return;
}


/* ELF VA 0x00722000 | FUN_00822000 */

undefined8 FUN_00822000(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return 0xffffff9a;
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar2 = 0xffffff9a;
  }
  else {
    uVar2 = crc32(*(undefined8 *)(param_1 + 0x10130));
    *(undefined8 *)(param_1 + 0x10130) = uVar2;
    *(undefined8 *)(param_1 + 0x78) = param_2;
    *(undefined4 *)(param_1 + 0x80) = param_3;
    do {
      if (*(int *)(param_1 + 0x80) == 0) {
        return 0;
      }
      uVar5 = *(uint *)(param_1 + 0x98);
      if (uVar5 == 0) {
        uVar2 = FUN_00822160(param_1);
        uVar5 = 0x10000;
        *(long *)(param_1 + 0x90) = param_1 + 0x128;
        *(undefined4 *)(param_1 + 0x98) = 0x10000;
        if ((int)uVar2 == -1) {
          return uVar2;
        }
      }
      if ((*(int *)(param_1 + 0x120) == 8) && (*(int *)(param_1 + 0x124) == 0)) {
        iVar7 = *(int *)(param_1 + 0xa0);
        uVar2 = deflate((undefined8 *)(param_1 + 0x78),0);
        uVar3 = *(int *)(param_1 + 0xa0) - iVar7;
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x80);
        uVar3 = uVar1;
        if (uVar5 <= uVar1) {
          uVar3 = uVar5;
        }
        uVar4 = (ulong)uVar3;
        iVar7 = 0;
        if (uVar1 != 0) {
          uVar6 = 0;
          do {
            *(undefined1 *)(*(long *)(param_1 + 0x90) + uVar6) =
                 *(undefined1 *)(*(long *)(param_1 + 0x78) + uVar6);
            uVar6 = uVar6 + 1;
          } while (uVar4 != uVar6);
          iVar7 = *(int *)(param_1 + 0x80);
          uVar5 = *(uint *)(param_1 + 0x98);
        }
        *(uint *)(param_1 + 0x80) = iVar7 - uVar3;
        uVar2 = 0;
        *(uint *)(param_1 + 0x98) = uVar5 - uVar3;
        *(ulong *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + uVar4;
        *(ulong *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + uVar4;
        *(ulong *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + uVar4;
        *(ulong *)(param_1 + 0xa0) = *(long *)(param_1 + 0xa0) + uVar4;
      }
      *(uint *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + uVar3;
    } while ((int)uVar2 == 0);
  }
  return uVar2;
}


/* ELF VA 0x00722160 | FUN_00822160 */

int FUN_00822160(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  
  uVar2 = *(uint *)(param_1 + 0xec);
  if ((*(int *)(param_1 + 0x10138) != 0) && (uVar2 != 0)) {
    pbVar6 = (byte *)(param_1 + 0x128);
    uVar5 = (ulong)uVar2;
    do {
      uVar1 = *(uint *)(param_1 + 0x10158);
      uVar5 = uVar5 - 1;
      uVar1 = *(uint *)(*(long *)(param_1 + 0x10168) + ((ulong)(*pbVar6 ^ uVar1) & 0xff) * 4) ^
              uVar1 >> 8;
      uVar3 = *(uint *)(param_1 + 0x10160);
      uVar4 = (*(int *)(param_1 + 0x1015c) + (uVar1 & 0xff)) * 0x8088405 + 1;
      *(uint *)(param_1 + 0x10158) = uVar1;
      *(uint *)(param_1 + 0x1015c) = uVar4;
      *(uint *)(param_1 + 0x10160) =
           *(uint *)(*(long *)(param_1 + 0x10168) + (ulong)(uVar3 & 0xff ^ uVar4 >> 0x18) * 4) ^
           uVar3 >> 8;
      *pbVar6 = *pbVar6 ^ (byte)((uVar3 & 0xfffffffd ^ 3) * (uVar3 | 2) >> 8);
      pbVar6 = pbVar6 + 1;
    } while (uVar5 != 0);
  }
  uVar5 = (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),param_1 + 0x128
                     ,(ulong)uVar2);
  uVar2 = *(uint *)(param_1 + 0xec);
  lVar7 = *(long *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(ulong *)(param_1 + 0x10148) = *(long *)(param_1 + 0x10148) + (ulong)uVar2;
  *(long *)(param_1 + 0x10150) = *(long *)(param_1 + 0x10150) + lVar7;
  *(undefined4 *)(param_1 + 0xec) = 0;
  return -(uint)(uVar5 != uVar2);
}


/* ELF VA 0x00722250 | FUN_00822250 */

void FUN_00822250(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  undefined2 *puVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((param_1 == 0) || (*(int *)(param_1 + 0x70) == 0)) {
    iVar7 = -0x66;
    goto LAB_008226dc;
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  if ((*(int *)(param_1 + 0x120) == 8) && (*(int *)(param_1 + 0x124) == 0)) {
    do {
      if (*(int *)(param_1 + 0x98) == 0) {
        FUN_00822160(param_1);
        *(undefined4 *)(param_1 + 0x98) = 0x10000;
        *(long *)(param_1 + 0x90) = param_1 + 0x128;
      }
      iVar7 = *(int *)(param_1 + 0xa0);
      iVar6 = deflate(param_1 + 0x78,4);
      *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + (*(int *)(param_1 + 0xa0) - iVar7);
    } while (iVar6 == 0);
    if (iVar6 == 1) goto LAB_00822308;
  }
  else {
LAB_00822308:
    if (*(int *)(param_1 + 0xec) == 0) {
      iVar6 = 0;
    }
    else {
      iVar7 = FUN_00822160(param_1);
      iVar6 = -(uint)(iVar7 == -1);
    }
  }
  iVar7 = iVar6;
  if ((*(int *)(param_1 + 0x120) == 8) && (*(int *)(param_1 + 0x124) == 0)) {
    iVar7 = deflateEnd(param_1 + 0x78);
    if (iVar6 != 0) {
      iVar7 = iVar6;
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    param_3 = *(ulong *)(param_1 + 0x10130);
    param_2 = *(ulong *)(param_1 + 0x10150);
  }
  uVar1 = *(long *)(param_1 + 0x10148) + (long)*(int *)(param_1 + 0x10170);
  if (((0xfffffffe < uVar1) || (0xfffffffe < param_2)) || (0xfffffffe < *(ulong *)(param_1 + 0xf0)))
  {
    *(undefined2 *)(*(long *)(param_1 + 0xf8) + 4) = 0x2d;
    *(undefined2 *)(*(long *)(param_1 + 0xf8) + 6) = 0x2d;
  }
  lVar10 = *(long *)(param_1 + 0xf8);
  *(int *)(lVar10 + 0x10) = (int)param_3;
  if (param_3 >> 0x20 != 0) {
    *(undefined4 *)(lVar10 + 0x10) = 0xffffffff;
  }
  if (uVar1 < 0xffffffff) {
    *(int *)(*(long *)(param_1 + 0xf8) + 0x14) = (int)uVar1;
  }
  else {
    *(undefined4 *)(*(long *)(param_1 + 0xf8) + 0x14) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0xd0) == 1) {
    *(undefined2 *)(*(long *)(param_1 + 0xf8) + 0x24) = 1;
  }
  if (param_2 < 0xffffffff) {
    uVar9 = 0;
    *(int *)(*(long *)(param_1 + 0xf8) + 0x18) = (int)param_2;
  }
  else {
    *(undefined4 *)(*(long *)(param_1 + 0xf8) + 0x18) = 0xffffffff;
    uVar9 = 8;
  }
  uVar3 = uVar9 + 8;
  if (uVar1 < 0xffffffff) {
    uVar3 = uVar9;
  }
  uVar9 = uVar3 + 8;
  if (*(ulong *)(param_1 + 0xf0) < 0xffffffff) {
    uVar9 = uVar3;
  }
  if (uVar9 != 0) {
    uVar11 = (ulong)(uVar9 | 4);
    if (*(ulong *)(param_1 + 0x110) < uVar11) {
      iVar7 = -0x67;
      goto LAB_008226dc;
    }
    puVar2 = (undefined2 *)(*(long *)(param_1 + 0xf8) + *(long *)(param_1 + 0x108));
    *puVar2 = 1;
    *(char *)(puVar2 + 1) = (char)uVar9;
    *(undefined1 *)((long)puVar2 + 3) = 0;
    if (param_2 < 0xffffffff) {
      puVar12 = (ulong *)(puVar2 + 2);
    }
    else {
      puVar12 = (ulong *)(puVar2 + 6);
      *(ulong *)(puVar2 + 2) = param_2;
    }
    puVar13 = puVar12;
    if (0xfffffffe < uVar1) {
      puVar13 = puVar12 + 1;
      *puVar12 = uVar1;
    }
    if (0xfffffffe < *(ulong *)(param_1 + 0xf0)) {
      *puVar13 = *(ulong *)(param_1 + 0xf0);
    }
    lVar10 = *(long *)(param_1 + 0xf8);
    uVar14 = *(long *)(param_1 + 0x100) + uVar11;
    *(ulong *)(param_1 + 0x110) = *(long *)(param_1 + 0x110) - uVar11;
    *(ulong *)(param_1 + 0x108) = *(long *)(param_1 + 0x108) + uVar11;
    *(ulong *)(param_1 + 0x100) = uVar14;
    *(short *)(lVar10 + 0x1e) = (short)uVar14;
    if (0xffff < uVar14) {
      *(undefined2 *)(lVar10 + 0x1e) = 0xffff;
    }
  }
  if (iVar7 == 0) {
    iVar7 = FUN_008210b0(param_1 + 0x60,*(undefined8 *)(param_1 + 0xf8),
                         *(undefined8 *)(param_1 + 0x108));
    free(*(void **)(param_1 + 0xf8));
    if (iVar7 == 0) {
      uVar8 = FUN_008200b4(param_1,*(undefined8 *)(param_1 + 0x58));
      lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x58),*(long *)(param_1 + 0xf0) + 0xe,
                            0);
      if (lVar10 == 0) {
        local_60._0_4_ = (int)param_3;
        if (param_3 >> 0x20 != 0) {
          local_60._0_4_ = 0xffffffff;
        }
        lVar10 = (**(code **)(param_1 + 0x10))
                           (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                            &local_60,4);
        iVar6 = -(uint)(lVar10 != 4);
        if (0xfffffffe < param_2) goto LAB_008225d0;
        if (lVar10 == 4) {
          local_60._0_4_ = (int)uVar1;
          if (uVar1 >> 0x20 != 0) {
            local_60._0_4_ = 0xffffffff;
          }
          lVar10 = (**(code **)(param_1 + 0x10))
                             (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                              &local_60,4);
          if (lVar10 == 4) {
            local_60 = CONCAT44(local_60._4_4_,(int)param_2);
            lVar10 = (**(code **)(param_1 + 0x10))
                               (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                &local_60,4);
            bVar5 = lVar10 == 4;
            goto LAB_0082269c;
          }
        }
        iVar7 = -1;
      }
      else {
        iVar6 = -1;
        iVar7 = -1;
        if (0xfffffffe < param_2) {
LAB_008225d0:
          iVar7 = iVar6;
          if (*(long *)(param_1 + 0x10140) != 0) {
            lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x58),
                                  *(long *)(param_1 + 0x10140) + 4,0);
            iVar7 = -1;
            if (((lVar10 == 0) && (iVar6 == 0)) &&
               (local_60 = param_2,
               lVar10 = (**(code **)(param_1 + 0x10))
                                  (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                   &local_60,8), lVar10 == 8)) {
              local_60 = uVar1;
              lVar10 = (**(code **)(param_1 + 0x10))
                                 (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                  &local_60,8);
              bVar5 = lVar10 == 8;
LAB_0082269c:
              iVar7 = -(uint)!bVar5;
            }
          }
        }
      }
      lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x58),uVar8,0);
      if (lVar10 != 0) {
        iVar7 = -1;
      }
    }
  }
  else {
    free(*(void **)(param_1 + 0xf8));
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(long *)(param_1 + 0x10188) = *(long *)(param_1 + 0x10188) + 1;
LAB_008226dc:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}


/* ELF VA 0x0072270c | FUN_0082270c */

void FUN_0082270c(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_1 + 0x10180);
  local_40 = CONCAT44(local_40._4_4_,0x7064b50);
  lVar3 = (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_40,4);
  if (lVar3 == 4) {
    local_40 = local_40 & 0xffffffff00000000;
    lVar3 = (**(code **)(param_1 + 0x10))
                      (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_40,4);
    if (lVar3 == 4) {
      local_40 = param_2 - lVar4;
      lVar3 = (**(code **)(param_1 + 0x10))
                        (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_40,8
                        );
      if (lVar3 == 8) {
        local_40 = CONCAT44(local_40._4_4_,1);
        lVar3 = (**(code **)(param_1 + 0x10))
                          (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_40
                           ,4);
        iVar2 = -(uint)(lVar3 != 4);
        goto LAB_008227e8;
      }
    }
  }
  iVar2 = -1;
LAB_008227e8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x00722810 | FUN_00822810 */

void FUN_00822810(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = CONCAT44(local_50._4_4_,0x6064b50);
  lVar3 = (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_50,4);
  if (lVar3 == 4) {
    local_50 = 0x2c;
    lVar3 = (**(code **)(param_1 + 0x10))
                      (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_50,8);
    if (lVar3 == 8) {
      local_50 = CONCAT62(local_50._2_6_,0x2d);
      lVar3 = (**(code **)(param_1 + 0x10))
                        (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_50,2
                        );
      if (lVar3 == 2) {
        local_50 = CONCAT62(local_50._2_6_,0x2d);
        lVar3 = (**(code **)(param_1 + 0x10))
                          (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_50
                           ,2);
        if (lVar3 == 2) {
          local_50 = local_50 & 0xffffffff00000000;
          lVar3 = (**(code **)(param_1 + 0x10))
                            (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                             &local_50,4);
          if (lVar3 == 4) {
            local_50 = local_50 & 0xffffffff00000000;
            lVar3 = (**(code **)(param_1 + 0x10))
                              (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                               &local_50,4);
            if (lVar3 == 4) {
              local_50 = *(ulong *)(param_1 + 0x10188);
              lVar3 = (**(code **)(param_1 + 0x10))
                                (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                 &local_50,8);
              if (lVar3 == 8) {
                local_50 = *(ulong *)(param_1 + 0x10188);
                lVar3 = (**(code **)(param_1 + 0x10))
                                  (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                   &local_50,8);
                if (lVar3 == 8) {
                  local_50 = param_2;
                  lVar3 = (**(code **)(param_1 + 0x10))
                                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58)
                                     ,&local_50,8);
                  if (lVar3 == 8) {
                    local_50 = param_3 - *(long *)(param_1 + 0x10180);
                    lVar3 = (**(code **)(param_1 + 0x10))
                                      (*(undefined8 *)(param_1 + 0x38),
                                       *(undefined8 *)(param_1 + 0x58),&local_50,8);
                    iVar2 = -(uint)(lVar3 != 8);
                    goto LAB_008229dc;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = -1;
LAB_008229dc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x00722a08 | FUN_00822a08 */

void FUN_00822a08(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = 0x6054b50;
  lVar3 = (**(code **)(param_1 + 0x10))
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_50,4);
  if (lVar3 == 4) {
    local_50 = local_50 & 0xffff0000;
    lVar3 = (**(code **)(param_1 + 0x10))
                      (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_50,2);
    if (lVar3 == 2) {
      local_50 = local_50 & 0xffff0000;
      lVar3 = (**(code **)(param_1 + 0x10))
                        (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),&local_50,2
                        );
      if (lVar3 == 2) {
        if (*(ulong *)(param_1 + 0x10188) < 0xffff) {
          local_50 = CONCAT22(local_50._2_2_,(short)*(ulong *)(param_1 + 0x10188));
          lVar3 = (**(code **)(param_1 + 0x10))
                            (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                             &local_50,2);
        }
        else {
          local_50 = CONCAT22(local_50._2_2_,0xffff);
          lVar3 = (**(code **)(param_1 + 0x10))
                            (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                             &local_50,2);
        }
        if (lVar3 == 2) {
          local_50._2_2_ = (undefined2)(local_50 >> 0x10);
          if (*(ulong *)(param_1 + 0x10188) < 0xffff) {
            local_50 = CONCAT22(local_50._2_2_,(short)*(ulong *)(param_1 + 0x10188));
            lVar3 = (**(code **)(param_1 + 0x10))
                              (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                               &local_50,2);
          }
          else {
            local_50 = CONCAT22(local_50._2_2_,0xffff);
            lVar3 = (**(code **)(param_1 + 0x10))
                              (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                               &local_50,2);
          }
          if (lVar3 == 2) {
            local_50 = (uint)param_2;
            if (param_2 >> 0x20 != 0) {
              local_50 = 0xffffffff;
            }
            lVar3 = (**(code **)(param_1 + 0x10))
                              (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                               &local_50,4);
            if (lVar3 == 4) {
              uVar4 = param_3 - *(long *)(param_1 + 0x10180);
              if (uVar4 < 0xffffffff) {
                local_50 = (uint)uVar4;
                lVar3 = (**(code **)(param_1 + 0x10))
                                  (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                   &local_50,4);
              }
              else {
                local_50 = 0xffffffff;
                lVar3 = (**(code **)(param_1 + 0x10))
                                  (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58),
                                   &local_50,4);
              }
              iVar2 = -(uint)(lVar3 != 4);
              goto LAB_00822bcc;
            }
          }
        }
      }
    }
  }
  iVar2 = -1;
LAB_00822bcc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x00722c1c | FUN_00822c1c */

int FUN_00822c1c(void *param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *__ptr;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  size_t sVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  void *pvVar16;
  undefined2 local_70 [4];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == (void *)0x0) {
    iVar3 = -0x66;
  }
  else {
    if (*(int *)((long)param_1 + 0x70) == 1) {
      iVar3 = FUN_00822250(param_1,0,0);
    }
    else {
      iVar3 = 0;
    }
    if (param_2 == (char *)0x0) {
      param_2 = *(char **)((long)param_1 + 0x10190);
    }
    lVar5 = FUN_008200b4(param_1,*(undefined8 *)((long)param_1 + 0x58));
    if (iVar3 == 0) {
      plVar15 = *(long **)((long)param_1 + 0x60);
      if (plVar15 == (long *)0x0) {
        lVar14 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        lVar14 = 0;
        do {
          lVar10 = plVar15[2];
          if (iVar3 == 0) {
            if (lVar10 == 0) {
              iVar3 = 0;
            }
            else {
              lVar8 = (**(code **)((long)param_1 + 0x10))
                                (*(undefined8 *)((long)param_1 + 0x38),
                                 *(undefined8 *)((long)param_1 + 0x58),plVar15 + 4);
              lVar10 = plVar15[2];
              iVar3 = -(uint)(lVar8 != lVar10);
            }
          }
          else {
            iVar3 = -1;
          }
          plVar15 = (long *)*plVar15;
          lVar14 = lVar10 + lVar14;
        } while (plVar15 != (long *)0x0);
      }
    }
    else {
      lVar14 = 0;
    }
    __ptr = *(void **)((long)param_1 + 0x60);
    while (__ptr != (void *)0x0) {
      pvVar16 = (void *)*__ptr;
      free(__ptr);
      __ptr = pvVar16;
    }
    *(undefined8 *)((long)param_1 + 0x60) = 0;
    *(undefined8 *)((long)param_1 + 0x68) = 0;
    if (0xfffffffe < (ulong)(lVar5 - *(long *)((long)param_1 + 0x10180))) {
      uVar6 = FUN_008200b4(param_1,*(undefined8 *)((long)param_1 + 0x58));
      FUN_00822810(param_1,lVar14,lVar5);
      FUN_0082270c(param_1,uVar6);
    }
    if ((iVar3 == 0) && (iVar3 = FUN_00822a08(param_1,lVar14,lVar5), iVar3 == 0)) {
      if (param_2 == (char *)0x0) {
        uVar6 = *(undefined8 *)((long)param_1 + 0x58);
        uVar12 = 0;
                    /* try { // try from 00822dd0 to 00922ddf has its CatchHandler @ 00822e0c */
        uVar13 = 0;
        local_70[0] = 0;
      }
      else {
        sVar7 = strlen(param_2);
        uVar6 = *(undefined8 *)((long)param_1 + 0x58);
        uVar12 = sVar7 & 0xffffffff;
        uVar13 = (uint)sVar7;
                    /* catch() { ... } // from try @ 00822de0 with catch @ 00822d44 */
        local_70[0] = (undefined2)sVar7;
        if (0xffff < uVar13) {
          uVar13 = 1;
          local_70[0] = 0xffff;
        }
      }
                    /* try { // try from 00822de0 to 00922e37 has its CatchHandler @ 00822d44 */
      lVar5 = (**(code **)((long)param_1 + 0x10))
                        (*(undefined8 *)((long)param_1 + 0x38),uVar6,local_70,2);
      uVar11 = (uint)(lVar5 != 2);
      if ((uVar13 != 0) && (lVar5 == 2)) {
                    /* catch() { ... } // from try @ 00822dd0 with catch @ 00822e0c */
        uVar9 = (**(code **)((long)param_1 + 0x10))
                          (*(undefined8 *)((long)param_1 + 0x38),
                           *(undefined8 *)((long)param_1 + 0x58),param_2,uVar12);
        uVar11 = (uint)(uVar9 != uVar12);
      }
      iVar3 = -uVar11;
    }
    iVar4 = (**(code **)((long)param_1 + 0x28))
                      (*(undefined8 *)((long)param_1 + 0x38),*(undefined8 *)((long)param_1 + 0x58));
    iVar1 = iVar3;
    if (iVar3 == 0) {
      iVar1 = -1;
    }
    if (iVar4 != 0) {
      iVar3 = iVar1;
    }
    if (*(void **)((long)param_1 + 0x10190) != (void *)0x0) {
      free(*(void **)((long)param_1 + 0x10190));
    }
    free(param_1);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


/* ELF VA 0x00722e90 | FUN_00822e90 */

int FUN_00822e90(long *param_1,undefined8 param_2,code *param_3)

{
  int iVar1;
  long lVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_009948e4);
  lVar2 = *param_1;
  while (lVar2 == 1) {
    pthread_cond_wait((pthread_cond_t *)&DAT_0099490c,(pthread_mutex_t *)&DAT_009948e4);
    lVar2 = *param_1;
  }
  if (*param_1 == 0) {
    *param_1 = 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_009948e4);
    (*param_3)(param_2);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_009948e4);
    *param_1 = -1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_009948e4);
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)&DAT_0099490c);
    return iVar1;
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_009948e4);
  return iVar1;
}


/* ELF VA 0x00722f8c | FUN_00822f8c */

undefined8 * FUN_00822f8c(undefined8 *param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 1) == '\0') {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_009948e4);
    *(undefined8 *)*param_1 = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_009948e4);
    uVar1 = pthread_cond_broadcast((pthread_cond_t *)&DAT_0099490c);
    param_1 = (undefined8 *)(ulong)uVar1;
  }
  return param_1;
}


/* ELF VA 0x00722fe8 | FUN_00822fe8 */

long FUN_00822fe8(void)

{
  int iVar1;
  undefined4 *puVar2;
  timespec local_20;
  
  iVar1 = clock_gettime(0,&local_20);
  if (iVar1 == 0) {
    return local_20.tv_nsec / 1000 + local_20.tv_sec * 1000000;
  }
  puVar2 = (undefined4 *)__errno();
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(*puVar2,"clock_gettime(CLOCK_REALTIME) failed");
}


/* ELF VA 0x00723060 | FUN_00823060 */

long FUN_00823060(void)

{
  int iVar1;
  undefined4 *puVar2;
  timespec local_20;
  
  iVar1 = clock_gettime(1,&local_20);
  if (iVar1 == 0) {
    return local_20.tv_nsec + local_20.tv_sec * 1000000000;
  }
  puVar2 = (undefined4 *)__errno();
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(*puVar2,"clock_gettime(CLOCK_MONOTONIC) failed");
}


/* ELF VA 0x007230b8 | FUN_008230b8 */

bool FUN_008230b8(void)

{
  int iVar1;
  
  iVar1 = FUN_0086b32c();
  return 0 < iVar1;
}


/* ELF VA 0x007230dc | FUN_008230dc */

void FUN_008230dc(undefined8 *param_1)

{
  FUN_0086af90(*param_1);
  return;
}


/* ELF VA 0x007230e8 | FUN_008230e8 */

void FUN_008230e8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  *param_1 = uVar1;
  FUN_0086b0d0(uVar1);
  return;
}


/* ELF VA 0x00723100 | FUN_00823100 */

long * FUN_00823100(long *param_1,long *param_2)

{
  if (*param_1 != *param_2) {
    FUN_0086b0d0();
    FUN_0086af90(*param_1);
    *param_1 = *param_2;
  }
                    /* catch() { ... } // from try @ 008231dc with catch @ 0082314c */
  return param_1;
}


/* ELF VA 0x00723150 | FUN_00823150 */

void FUN_00823150(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086b0fc();
  *param_1 = uVar1;
  return;
}


/* ELF VA 0x0072317c | FUN_0082317c */

void FUN_0082317c(undefined8 *param_1)

{
  FUN_0086b188(*param_1);
                    /* WARNING: Subroutine does not return */
  FUN_00850ba4();
}


/* ELF VA 0x00723194 | FUN_00823194 */

void FUN_00823194(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[5];
  *param_1 = &PTR_FUN_008794e0;
                    /* try { // try from 008231cc to 009231db has its CatchHandler @ 00823200 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
                    /* catch() { ... } // from try @ 008231cc with catch @ 00823200 */
    thunk_FUN_00850f64(param_1);
    return;
  }
                    /* try { // try from 008231dc to 0092322b has its CatchHandler @ 0082314c */
  thunk_FUN_00850f64(param_1);
  return;
}


/* ELF VA 0x00723210 | FUN_00823210 */

void FUN_00823210(void *param_1)

{
  FUN_00823194();
  free(param_1);
  return;
}


/* ELF VA 0x0072323c | FUN_0082323c */

void FUN_0082323c(long param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar3 = FUN_00850ffc();
  if (param_2 == 2) {
    pbVar4 = *(byte **)(param_1 + 0x20);
    pbVar6 = *(byte **)(pbVar4 + 0x10);
    if ((*pbVar4 & 1) == 0) {
      pbVar6 = pbVar4 + 1;
    }
    pbVar1 = pbVar4 + 0x19;
    if ((pbVar4[0x18] & 1) != 0) {
      pbVar1 = *(byte **)(pbVar4 + 0x28);
    }
    FUN_00823360(&local_38,"filesystem error: %s [\"%s\"] [\"%s\"]",uVar3,pbVar6,pbVar1);
    lVar5 = *(long *)(param_1 + 0x20);
    pbVar6 = (byte *)(lVar5 + 0x30);
    bVar2 = *pbVar6;
  }
  else if (param_2 == 1) {
    pbVar4 = *(byte **)(param_1 + 0x20);
    pbVar6 = *(byte **)(pbVar4 + 0x10);
    if ((*pbVar4 & 1) == 0) {
      pbVar6 = pbVar4 + 1;
    }
    FUN_00823360(&local_38,"filesystem error: %s [\"%s\"]",uVar3,pbVar6);
    lVar5 = *(long *)(param_1 + 0x20);
    pbVar6 = (byte *)(lVar5 + 0x30);
    bVar2 = *pbVar6;
  }
  else {
    FUN_00823360(&local_38,"filesystem error: %s",uVar3);
    lVar5 = *(long *)(param_1 + 0x20);
    pbVar6 = (byte *)(lVar5 + 0x30);
    bVar2 = *pbVar6;
  }
  if ((bVar2 & 1) != 0) {
    free(*(void **)(lVar5 + 0x40));
  }
  *(undefined8 *)(pbVar6 + 8) = uStack_30;
  *(undefined8 *)pbVar6 = local_38;
  *(undefined8 *)(pbVar6 + 0x10) = local_28;
  return;
}


/* ELF VA 0x00723340 | FUN_00823340 */

long FUN_00823340(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x20);
  lVar1 = lVar2 + 0x31;
  if ((*(byte *)(lVar2 + 0x30) & 1) != 0) {
    lVar1 = *(long *)(lVar2 + 0x40);
  }
  return lVar1;
}


/* ELF VA 0x00723360 | FUN_00823360 */

ulong FUN_00823360(ulong *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  char *__s;
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auStack_240 [8];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined1 *local_200;
  undefined1 **ppuStack_1f8;
  undefined1 *puStack_1f0;
  undefined8 uStack_1e8;
  ulong local_1d8;
  ulong uStack_1d0;
  char *local_1c8;
  undefined1 *local_1a0;
  undefined1 **ppuStack_198;
  undefined1 *puStack_190;
  undefined8 uStack_188;
  undefined1 *local_180;
  undefined1 **ppuStack_178;
  undefined1 *puStack_170;
  undefined8 uStack_168;
  undefined1 *local_160;
  undefined1 **ppuStack_158;
  undefined1 *puStack_150;
  undefined8 uStack_148;
  char acStack_140 [256];
  
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 00823418 with catch @ 00823388 */
  puStack_1f0 = auStack_240;
  ppuStack_1f8 = &local_200;
  *param_1 = 0;
  param_1[1] = 0;
  uStack_1e8 = 0xffffff80ffffffc8;
  uStack_168 = 0xffffff80ffffffc8;
  uStack_148 = 0xffffff80ffffffc8;
  local_238 = param_3;
  uStack_230 = param_4;
  local_228 = param_5;
  uStack_220 = param_6;
  local_218 = param_7;
  uStack_210 = param_8;
  local_208 = param_9;
  local_200 = (undefined1 *)register0x00000008;
  local_180 = (undefined1 *)register0x00000008;
  ppuStack_178 = ppuStack_1f8;
  puStack_170 = puStack_1f0;
  local_160 = (undefined1 *)register0x00000008;
  ppuStack_158 = ppuStack_1f8;
  puStack_150 = puStack_1f0;
  uVar1 = vsnprintf(acStack_140,0x100,param_2,&local_180);
  lVar3 = (long)(int)uVar1;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = (char *)0x0;
  if (uVar1 < 0x100) {
                    /* try { // try from 00823408 to 00923417 has its CatchHandler @ 0082343c */
    uVar2 = FUN_00823660(&local_1d8,acStack_140,lVar3);
                    /* try { // try from 00823418 to 00923467 has its CatchHandler @ 00823388 */
  }
  else {
    FUN_008234cc(&local_1d8,lVar3);
                    /* catch() { ... } // from try @ 00823408 with catch @ 0082343c */
    __s = (char *)((ulong)&local_1d8 | 1);
    if ((local_1d8 & 1) != 0) {
      __s = local_1c8;
    }
    ppuStack_198 = ppuStack_1f8;
    local_1a0 = local_200;
    uStack_188 = uStack_1e8;
    puStack_190 = puStack_1f0;
    uVar1 = vsnprintf(__s,lVar3 + 1,param_2,&local_1a0);
    uVar2 = (ulong)uVar1;
  }
  param_1[1] = uStack_1d0;
  *param_1 = local_1d8;
  param_1[2] = (ulong)local_1c8;
  return uVar2;
}


/* ELF VA 0x007234cc | FUN_008234cc */

/* WARNING: Removing unreachable block (ram,0x0082362c) */

void FUN_008234cc(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *__src;
  ulong uVar5;
  ulong uVar6;
  
  bVar2 = (byte)*param_1;
  uVar6 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar6 = param_1[1];
  }
  uVar3 = param_2 - uVar6;
  if (param_2 < uVar6 || uVar3 == 0) {
    if ((bVar2 & 1) == 0) {
      pbVar4 = (byte *)((long)param_1 + 1);
      *(byte *)param_1 = (byte)((int)param_2 << 1);
    }
    else {
      pbVar4 = (byte *)param_1[2];
      param_1[1] = param_2;
    }
    pbVar4 = pbVar4 + param_2;
    goto LAB_0082363c;
  }
  uVar5 = *param_1;
  uVar6 = 0x16;
  if ((bVar2 & 1) != 0) {
    uVar6 = (uVar5 & 0xfffffffffffffffe) - 1;
  }
  __n = uVar5 >> 1 & 0x7f;
  if ((uVar5 & 1) != 0) {
    __n = param_1[1];
  }
  if (uVar6 - __n < uVar3) {
    uVar1 = __n + uVar3;
    if (-uVar6 - 0x11 < uVar1 - uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14();
    }
    __src = (byte *)param_1[2];
    if ((uVar5 & 1) == 0) {
      __src = (byte *)((long)param_1 + 1);
    }
    if (uVar6 < 0x7fffffffffffffe7) {
      if (uVar1 <= uVar6 * 2) {
        uVar1 = uVar6 * 2;
      }
      uVar6 = 0x17;
      if (0x16 < uVar1) {
        uVar6 = (uVar1 | 0xf) + 1;
      }
      pbVar4 = (byte *)FUN_0086ab34(uVar6);
    }
    else {
      uVar6 = 0xffffffffffffffef;
      pbVar4 = (byte *)FUN_0086ab34(0xffffffffffffffef);
    }
    if (__n != 0) {
      memmove(pbVar4,__src,__n);
    }
    if ((bVar2 & 1) != 0) {
      free(__src);
    }
    param_1[1] = __n;
    param_1[2] = (ulong)pbVar4;
                    /* catch() { ... } // from try @ 008236b0 with catch @ 00823620 */
    *param_1 = uVar6 | 1;
LAB_00823634:
    param_1[1] = __n + uVar3;
  }
  else {
    pbVar4 = (byte *)param_1[2];
    if ((uVar5 & 1) == 0) {
      pbVar4 = (byte *)((long)param_1 + 1);
    }
    if ((uVar5 & 1) != 0) goto LAB_00823634;
    *(char *)param_1 = ((char)__n + (char)uVar3) * '\x02';
  }
  pbVar4 = pbVar4 + __n + uVar3;
LAB_0082363c:
  *pbVar4 = 0;
  return;
}


/* ELF VA 0x00723660 | FUN_00823660 */

ulong * FUN_00823660(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  byte *__dest;
  uint uVar2;
  ulong uVar3;
  byte *__ptr;
  ulong uVar4;
  
  uVar3 = *param_1;
  uVar1 = *param_1;
  uVar2 = (uint)uVar3 & 0xff;
                    /* try { // try from 008236a0 to 009236af has its CatchHandler @ 008236d4 */
  uVar4 = 0x16;
  if ((uVar1 & 1) != 0) {
    uVar4 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  if (uVar4 < param_3) {
                    /* try { // try from 008236b0 to 009236ff has its CatchHandler @ 00823620 */
    if (-uVar4 - 0x12 < param_3 - uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    __ptr = (byte *)param_1[2];
    if ((uVar3 & 1) == 0) {
      __ptr = (byte *)((long)param_1 + 1);
    }
                    /* catch() { ... } // from try @ 008236a0 with catch @ 008236d4 */
    if (uVar4 < 0x7fffffffffffffe7) {
      uVar3 = param_3;
      if (param_3 <= uVar4 * 2) {
        uVar3 = uVar4 * 2;
      }
      uVar4 = 0x17;
      if (0x16 < uVar3) {
        uVar4 = (uVar3 | 0xf) + 1;
      }
    }
    else {
      uVar4 = 0xffffffffffffffef;
    }
    __dest = (byte *)FUN_0086ab34(uVar4);
    memcpy(__dest,param_2,param_3);
    if ((uVar1 & 1) != 0) {
      free(__ptr);
    }
    param_1[2] = (ulong)__dest;
    *param_1 = uVar4 | 1;
  }
  else {
    __dest = (byte *)param_1[2];
    if ((uVar3 & 1) == 0) {
      __dest = (byte *)((long)param_1 + 1);
    }
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3);
      uVar2 = (uint)(byte)*param_1;
    }
    if ((uVar2 & 1) == 0) {
      *(byte *)param_1 = (byte)((int)param_3 << 1);
      goto LAB_00823764;
    }
  }
  param_1[1] = param_3;
LAB_00823764:
  __dest[param_3] = 0;
  return param_1;
}


/* ELF VA 0x00723790 | FUN_00823790 */

undefined1  [16] FUN_00823790(byte *param_1)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  byte *local_38;
  ulong uStack_30;
  char *local_28;
  undefined8 uStack_20;
  char local_18;
  
  uStack_30 = *(ulong *)(param_1 + 8);
  local_38 = *(byte **)(param_1 + 0x10);
  local_28 = (char *)0x0;
  uStack_20 = 0;
  if ((*param_1 & 1) == 0) {
    local_38 = param_1 + 1;
    uStack_30 = (ulong)(*param_1 >> 1);
  }
  local_18 = '\x01';
  FUN_00824884(&local_38);
  if (local_18 == '\x02') {
    FUN_00824884(&local_38);
  }
  if (local_18 == '\x03') {
    puVar1 = &DAT_0016fc1d;
    if (*local_28 != '\\') {
      puVar1 = &DAT_0016f5a3;
    }
    auVar2._8_8_ = 1;
    auVar2._0_8_ = puVar1;
    return auVar2;
  }
                    /* catch() { ... } // from try @ 008238cc with catch @ 00823834 */
  return ZEXT816(0);
}


/* ELF VA 0x0072383c | FUN_0082383c */

undefined1  [16] FUN_0082383c(byte *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte *local_48;
  ulong uStack_40;
  byte *local_38;
  long lStack_30;
  byte local_28;
  
  bVar4 = *param_1;
  uStack_40 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uStack_40 = *(ulong *)(param_1 + 8);
  }
  if (uStack_40 == 0) {
    return ZEXT816(0);
  }
  local_48 = *(byte **)(param_1 + 0x10);
  local_38 = (byte *)0x0;
  lStack_30 = 0;
  if ((bVar4 & 1) == 0) {
    local_48 = param_1 + 1;
  }
  local_28 = 1;
  FUN_00824884(&local_48);
  while (local_28 < 4) {
    FUN_00824884(&local_48);
  }
  pbVar1 = param_1 + 1;
                    /* try { // try from 008238bc to 009238cb has its CatchHandler @ 008238f8 */
  if (local_28 == 6) {
                    /* try { // try from 008238cc to 00923923 has its CatchHandler @ 00823834 */
    uVar2 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 8);
      pbVar1 = *(byte **)(param_1 + 0x10);
    }
    auVar5._8_8_ = uVar2;
    auVar5._0_8_ = pbVar1;
    return auVar5;
  }
                    /* catch() { ... } // from try @ 008238bc with catch @ 008238f8 */
  local_38 = (byte *)0x0;
  lStack_30 = 0;
  uStack_40 = (ulong)(*param_1 >> 1);
  local_48 = pbVar1;
  if ((*param_1 & 1) != 0) {
    uStack_40 = *(ulong *)(param_1 + 8);
    local_48 = *(byte **)(param_1 + 0x10);
  }
  local_28 = 6;
  FUN_00824a8c(&local_48);
  pbVar3 = pbVar1;
  if ((*param_1 & 1) != 0) {
    pbVar3 = *(byte **)(param_1 + 0x10);
  }
  if (local_38 != pbVar3) {
    FUN_00824a8c(&local_48);
    if ((*param_1 & 1) != 0) {
      pbVar1 = *(byte **)(param_1 + 0x10);
    }
    auVar6._8_8_ = local_38 + (lStack_30 - (long)pbVar1);
    auVar6._0_8_ = pbVar1;
    return auVar6;
  }
  return ZEXT816(0);
}


/* ELF VA 0x00723998 | FUN_00823998 */

undefined1  [16] FUN_00823998(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte *local_48;
  ulong uStack_40;
  char *local_38;
  undefined8 uStack_30;
  byte local_28;
  
  bVar1 = *param_1;
  uStack_40 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uStack_40 = *(ulong *)(param_1 + 8);
  }
  if (uStack_40 == 0) {
    return ZEXT816(0);
  }
  local_48 = *(byte **)(param_1 + 0x10);
  local_38 = (char *)0x0;
  uStack_30 = 0;
  if ((bVar1 & 1) == 0) {
    local_48 = param_1 + 1;
  }
  local_28 = 1;
  FUN_00824884(&local_48);
  while (local_28 < 4) {
    FUN_00824884(&local_48);
  }
  if (local_28 == 6) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    uStack_40 = (ulong)(*param_1 >> 1);
    local_48 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      uStack_40 = *(ulong *)(param_1 + 8);
      local_48 = *(byte **)(param_1 + 0x10);
    }
    local_28 = 6;
    FUN_00824a8c(&local_48);
    puVar4 = &DAT_0016f83a;
    uVar2 = 1 << (ulong)(local_28 & 0x1f);
    if ((uVar2 & 0x62) == 0) {
      if ((uVar2 & 0x14) != 0) {
        auVar3._8_8_ = uStack_30;
        auVar3._0_8_ = local_38;
        return auVar3;
      }
      puVar4 = &DAT_0016fc1d;
      if (*local_38 != '\\') {
        puVar4 = &DAT_0016f5a3;
      }
      auVar6._8_8_ = 1;
      auVar6._0_8_ = puVar4;
                    /* catch() { ... } // from try @ 00823b7c with catch @ 00823aec */
      return auVar6;
    }
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


/* ELF VA 0x00723af4 | FUN_00823af4 */

void FUN_00823af4(void)

{
  short *psVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  auVar5 = FUN_00823998();
  uVar2 = auVar5._8_8_;
  psVar1 = auVar5._0_8_;
  uVar4 = uVar2;
  if (uVar2 == 2) {
    if (*psVar1 == 0x2e2e) {
      return;
    }
  }
  else if (uVar2 == 1) {
    if ((char)*psVar1 == '.') {
      return;
    }
  }
  else if (uVar2 == 0) {
    return;
  }
  do {
    uVar3 = uVar4;
    if (uVar3 == 0) {
      return;
    }
    uVar4 = uVar3 - 1;
                    /* try { // try from 00823b6c to 00923b7b has its CatchHandler @ 00823ba0 */
  } while (*(char *)((long)psVar1 + (uVar3 - 1)) != '.');
                    /* try { // try from 00823b7c to 00923bcb has its CatchHandler @ 00823aec */
  if ((1 < uVar3) && (uVar2 < uVar4)) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a88("string_view::substr",uVar4);
  }
  return;
}


/* ELF VA 0x00723ba0 | FUN_00823ba0 */

undefined1  [16] FUN_00823ba0(void)

{
  long lVar1;
  short *psVar2;
  long lVar4;
  undefined1 auVar5 [16];
  ulong uVar3;
  
  auVar5 = FUN_00823998();
  uVar3 = auVar5._8_8_;
  psVar2 = auVar5._0_8_;
  if (uVar3 == 0) {
    return ZEXT816(0x16f83a);
  }
  if (uVar3 == 2) {
    if (*psVar2 != 0x2e2e) goto LAB_00823bf8;
  }
  else if ((uVar3 != 1) || ((char)*psVar2 != '.')) {
LAB_00823bf8:
    lVar4 = 0;
    do {
      if (-lVar4 == uVar3) goto LAB_00823c30;
      lVar1 = lVar4 + uVar3;
      lVar4 = lVar4 + -1;
    } while (*(char *)((long)psVar2 + lVar1 + -1) != '.');
    if (1 < uVar3 + lVar4 + 1) {
      if (uVar3 + lVar4 <= uVar3) {
        auVar5._8_8_ = -lVar4;
        auVar5._0_8_ = (char *)((long)psVar2 + lVar4 + uVar3);
        return auVar5;
      }
                    /* WARNING: Subroutine does not return */
      FUN_002e4a88("string_view::substr");
    }
LAB_00823c30:
    return ZEXT816(0);
  }
  return ZEXT816(0x16f83a);
}


/* ELF VA 0x00723c84 | FUN_00823c84 */

void FUN_00823c84(byte *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  short *__s1;
  short *psVar5;
  long extraout_x1;
  long extraout_x1_00;
  size_t __n;
  size_t sVar6;
  byte *local_c0;
  ulong uStack_b8;
  short *local_b0;
  size_t local_a8;
  undefined8 local_a0;
  byte *local_90;
  ulong uStack_88;
  short *local_80;
  size_t local_78;
  byte local_70;
  undefined7 uStack_6f;
  byte *local_68;
  ulong uStack_60;
  short *local_58;
  size_t local_50;
  byte local_48;
  
  uStack_60 = *(ulong *)(param_2 + 8);
  local_68 = *(byte **)(param_2 + 0x10);
  local_58 = (void *)0x0;
  local_50 = 0;
  if ((*param_2 & 1) == 0) {
    local_68 = param_2 + 1;
    uStack_60 = (ulong)(*param_2 >> 1);
  }
  local_48 = 1;
  FUN_00824884(&local_68);
  uStack_88 = *(ulong *)(param_3 + 8);
  local_90 = *(byte **)(param_3 + 0x10);
  local_80 = (void *)0x0;
  local_78 = 0;
  local_70 = 1;
  if ((*param_3 & 1) == 0) {
    local_90 = param_3 + 1;
    uStack_88 = (ulong)(*param_3 >> 1);
  }
  FUN_00824884(&local_90);
  if ((local_48 == 2) && (local_70 == 2)) {
    if ((local_50 != local_78) || (iVar4 = memcmp(local_58,local_80,local_50), iVar4 != 0))
    goto LAB_008240b0;
LAB_00823d6c:
                    /* catch() { ... } // from try @ 00823e04 with catch @ 00823d70 */
    FUN_00824884(&local_68);
    if ((local_70 & 0xfe) != 2) goto LAB_00823d84;
LAB_00823da0:
    FUN_00824884(&local_90);
    if (local_48 == local_70) goto LAB_00823dd0;
  }
  else {
    if ((local_48 != local_70) && (((local_48 & 0xfe) == 2 || ((local_70 & 0xfe) == 2))))
    goto LAB_008240b0;
    if ((local_48 & 0xfe) == 2) goto LAB_00823d6c;
    if ((local_70 & 0xfe) == 2) goto LAB_00823da0;
LAB_00823d84:
    if (local_48 == local_70) goto LAB_00823dd0;
  }
  if (((local_48 & 0xfe) == 2) || ((local_70 & 0xfe) == 2)) {
LAB_008240b0:
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
                    /* try { // try from 008240c4 to 009240c7 has its CatchHandler @ 00824100 */
                    /* try { // try from 008240c8 to 00924117 has its CatchHandler @ 0082407c */
    return;
  }
LAB_00823dd0:
  bVar3 = (*param_2 & 1) != 0;
  local_58 = (short *)0x0;
  local_50 = 0;
  local_68 = param_2 + 1;
  if (bVar3) {
    local_68 = *(byte **)(param_2 + 0x10);
  }
                    /* try { // try from 00823df4 to 00923e03 has its CatchHandler @ 00823e28 */
  local_48 = 1;
  uStack_60 = (ulong)(*param_2 >> 1);
  if (bVar3) {
    uStack_60 = *(ulong *)(param_2 + 8);
  }
                    /* try { // try from 00823e04 to 00923e53 has its CatchHandler @ 00823d70 */
  FUN_00824884(&local_68);
  local_80 = (short *)0x0;
  local_78 = 0;
  local_70 = 1;
  uStack_88 = (ulong)(*param_3 >> 1);
  local_90 = param_3 + 1;
  if ((*param_3 & 1) != 0) {
    uStack_88 = *(ulong *)(param_3 + 8);
    local_90 = *(byte **)(param_3 + 0x10);
  }
                    /* catch() { ... } // from try @ 00823df4 with catch @ 00823e28 */
  FUN_00824884(&local_90);
  while ((local_48 != 1 && (local_48 != 6))) {
    if ((local_70 == 1) || ((local_70 == 6 || (local_48 != local_70)))) goto LAB_00823f9c;
    psVar5 = local_80;
    sVar6 = local_78;
    if (local_48 < 4) {
      if (local_48 != 2) {
        if ((char)*local_58 == '\\') {
          __n = 1;
          cVar1 = (char)*local_80;
          __s1 = (short *)&DAT_0016fc1d;
        }
        else {
          __n = 1;
          cVar1 = (char)*local_80;
          __s1 = (short *)&DAT_0016f5a3;
        }
        goto joined_r0x00823ee0;
      }
LAB_00823ec0:
      __s1 = local_58;
      __n = local_50;
      if (local_48 < 4) goto LAB_00823ecc;
LAB_00823f00:
      if (local_48 != 4) {
        psVar5 = (short *)&DAT_0016f83a;
        sVar6 = 0;
      }
    }
    else {
      if (local_48 == 4) goto LAB_00823ec0;
      __n = 0;
      __s1 = (short *)&DAT_0016f83a;
      if (3 < local_48) goto LAB_00823f00;
LAB_00823ecc:
      if (local_48 != 2) {
        cVar1 = (char)*local_80;
joined_r0x00823ee0:
        if (cVar1 == '\\') {
          psVar5 = (short *)&DAT_0016fc1d;
          sVar6 = 1;
        }
        else {
          psVar5 = (short *)&DAT_0016f5a3;
          sVar6 = 1;
        }
      }
    }
    if ((__n != sVar6) || (iVar4 = memcmp(__s1,psVar5,__n), iVar4 != 0)) goto LAB_00823f9c;
    FUN_00824884(&local_68);
    FUN_00824884(&local_90);
  }
  if ((local_70 == 6) || (local_70 == 1)) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    FUN_00414fb0(param_1,&DAT_0016f9b9,&DAT_0016f9ba);
    return;
  }
LAB_00823f9c:
  iVar4 = 0;
  local_a0 = CONCAT71(uStack_6f,local_70);
  uStack_b8 = uStack_88;
  local_c0 = local_90;
  local_a8 = local_78;
  local_b0 = local_80;
  do {
                    /* catch() { ... } // from try @ 0082402c with catch @ 00823fe0 */
    if ((byte)local_a0 < 4) {
      if ((byte)local_a0 == 2) {
LAB_00824018:
        if (local_a8 != 0) {
          psVar5 = local_b0;
                    /* try { // try from 00824028 to 0092402b has its CatchHandler @ 00824064 */
          if (local_a8 == 1) goto LAB_00824048;
                    /* try { // try from 0082402c to 0092407b has its CatchHandler @ 00823fe0 */
          if ((local_a8 == 2) && (*local_b0 == 0x2e2e)) {
            iVar4 = iVar4 + -1;
            goto LAB_00823fd8;
          }
          goto LAB_00824054;
        }
      }
      else {
        if ((byte)local_a0 != 3) break;
        psVar5 = (short *)&DAT_0016fc1d;
        if ((char)*local_b0 != '\\') {
          psVar5 = (short *)&DAT_0016f5a3;
        }
LAB_00824048:
        if ((char)*psVar5 != '.') {
LAB_00824054:
          iVar4 = iVar4 + 1;
        }
      }
    }
    else {
      if ((byte)local_a0 == 4) goto LAB_00824018;
      if ((byte)local_a0 != 5) break;
    }
LAB_00823fd8:
    FUN_00824884(&local_c0);
  } while( true );
  if (-1 < iVar4) {
    if ((iVar4 == 0) &&
       ((uVar2 = 1 << (ulong)(local_48 & 0x1f), (uVar2 & 0x62) != 0 ||
        (((uVar2 & 0x14) != 0 && (local_50 == 0)))))) {
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
                    /* catch() { ... } // from try @ 00824160 with catch @ 008241f0 */
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      FUN_00414fb0(param_1,&DAT_0016f9b9,&DAT_0016f9ba);
      return;
                    /* catch() { ... } // from try @ 00824254 with catch @ 00824208 */
    }
                    /* catch() { ... } // from try @ 00824028 with catch @ 00824064 */
    iVar4 = iVar4 + 1;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    while (iVar4 = iVar4 + -1, iVar4 != 0) {
      FUN_00823998(param_1);
      if (extraout_x1 != 0) {
        FUN_0081bba8(param_1,0x2f);
      }
                    /* catch() { ... } // from try @ 008240c8 with catch @ 0082407c */
      FUN_00414fb0(param_1,&DAT_00172251,&DAT_00172253);
    }
    if (local_48 < 4) goto LAB_00824114;
LAB_008240f8:
    if (local_48 == 4) goto LAB_0082414c;
                    /* catch() { ... } // from try @ 008240c4 with catch @ 00824100 */
    if (local_48 != 5) {
      return;
    }
    psVar5 = (short *)&DAT_0016f83a;
    sVar6 = 0;
LAB_00824194:
    FUN_00823998(param_1);
    if (extraout_x1_00 != 0) {
      FUN_0081bba8(param_1,0x2f);
    }
LAB_008241ac:
    FUN_00414fb0(param_1,psVar5,(char *)((long)psVar5 + sVar6));
    FUN_00824884(&local_68);
    if (3 < local_48) goto LAB_008240f8;
LAB_00824114:
                    /* catch() { ... } // from try @ 00824164 with catch @ 00824118 */
    if (local_48 == 2) {
LAB_0082414c:
      psVar5 = local_58;
      sVar6 = local_50;
      if ((local_50 == 0) || ((char)*local_58 != '/')) goto LAB_00824194;
    }
    else {
      if (local_48 != 3) {
        return;
      }
      if ((char)*local_58 == '\\') {
        psVar5 = (short *)&DAT_0016fc1d;
        sVar6 = 1;
        goto LAB_00824194;
      }
      psVar5 = (short *)&DAT_0016f5a3;
      sVar6 = 1;
    }
                    /* try { // try from 00824160 to 00924163 has its CatchHandler @ 008241f0 */
                    /* try { // try from 00824164 to 00924207 has its CatchHandler @ 00824118 */
    if ((*param_1 & 1) == 0) {
      param_1[0] = 0;
      param_1[1] = 0;
    }
    else {
      **(undefined1 **)(param_1 + 0x10) = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
    }
    goto LAB_008241ac;
  }
  goto LAB_008240b0;
}


/* ELF VA 0x0072424c | FUN_0082424c */

/* WARNING: Type propagation algorithm not settling */

int FUN_0082424c(byte *param_1,undefined8 param_2,undefined8 param_3)

{
  size_t sVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  char *__s1;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  ulong uStack_78;
  byte local_70;
  byte *local_68;
  ulong uStack_60;
  char *local_58;
  ulong uStack_50;
  byte local_48;
  
                    /* try { // try from 00824250 to 00924253 has its CatchHandler @ 0082428c */
                    /* try { // try from 00824254 to 009242a3 has its CatchHandler @ 00824208 */
  local_68 = *(byte **)(param_1 + 0x10);
  bVar3 = (*param_1 & 1) == 0;
  local_58 = (char *)0x0;
  uStack_50 = 0;
  if (bVar3) {
    local_68 = param_1 + 1;
  }
                    /* catch() { ... } // from try @ 00824250 with catch @ 0082428c */
  local_48 = 1;
  uStack_60 = (ulong)(*param_1 >> 1);
  if (!bVar3) {
    uStack_60 = *(ulong *)(param_1 + 8);
  }
  FUN_00824884(&local_68);
                    /* catch() { ... } // from try @ 00824334 with catch @ 008242a4 */
  local_80 = (char *)0x0;
  uStack_78 = 0;
  local_70 = 1;
  local_90 = param_2;
  uStack_88 = param_3;
  FUN_00824884(&local_90);
  bVar2 = local_48;
  uVar7 = uStack_50;
  bVar6 = local_70;
  uVar8 = uStack_78;
  if (local_48 == 2) {
    pcVar5 = local_58;
    if (local_70 == 2) {
LAB_0082433c:
      bVar6 = 2;
      sVar1 = uStack_78;
      if (uVar7 <= uStack_78) {
        sVar1 = uVar7;
      }
      iVar4 = memcmp(pcVar5,local_80,sVar1);
    }
    else {
      uVar8 = 0;
      iVar4 = memcmp(local_58,&DAT_0016f83a,0);
    }
    if (iVar4 == 0) {
                    /* catch() { ... } // from try @ 00824324 with catch @ 00824358 */
      if (uVar7 == uVar8) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
        if (uVar7 < uVar8) {
          iVar4 = -1;
        }
      }
    }
    while (bVar2 < 3) {
      FUN_00824884(&local_68);
      bVar6 = local_70;
      bVar2 = local_48;
    }
    while (bVar6 < 3) {
      FUN_00824884(&local_90);
      bVar6 = local_70;
    }
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
                    /* try { // try from 00824324 to 00924333 has its CatchHandler @ 00824358 */
    if (local_70 == 2) {
      uVar7 = 0;
                    /* try { // try from 00824334 to 00924383 has its CatchHandler @ 008242a4 */
      pcVar5 = "";
      goto LAB_0082433c;
    }
  }
  if (local_48 != 3) {
    if (bVar6 != 3) goto joined_r0x008243c8;
    return -1;
  }
  if (bVar6 == 3) {
    do {
      FUN_00824884(&local_68);
      bVar6 = local_70;
joined_r0x008243c8:
    } while (local_48 < 4);
    while (bVar6 < 4) {
      FUN_00824884(&local_90);
      bVar6 = local_70;
    }
    uVar7 = uStack_78;
    while ((((local_48 != 1 && (local_48 != 6)) && (local_70 != 1)) && (local_70 != 6))) {
      uStack_78 = uVar7;
      pcVar5 = local_58;
      uVar8 = uStack_50;
      if (local_48 < 4) {
        if ((local_48 != 2) && (uVar8 = 1, __s1 = "/", pcVar5 = "\\", *local_58 != '\\'))
        goto joined_r0x008244c8;
joined_r0x00824484:
        __s1 = pcVar5;
        if (3 < local_70) goto LAB_008244cc;
LAB_00824488:
        if (local_70 == 2) {
LAB_008244d4:
          sVar1 = uVar7;
          if (uVar8 <= uVar7) {
            sVar1 = uVar8;
          }
          iVar4 = memcmp(__s1,local_80,sVar1);
        }
        else {
          uVar7 = 1;
          if (*local_80 == '\\') {
            sVar1 = 1;
            if (uVar8 < 2) {
              sVar1 = uVar8;
            }
            iVar4 = memcmp(__s1,&DAT_0016fc1d,sVar1);
          }
          else {
            sVar1 = 1;
            if (uVar8 < 2) {
              sVar1 = uVar8;
            }
                    /* catch() { ... } // from try @ 008245b4 with catch @ 00824524 */
            iVar4 = memcmp(__s1,&DAT_0016f5a3,sVar1);
          }
        }
      }
      else {
        if (local_48 == 4) goto joined_r0x00824484;
        uVar8 = 0;
        __s1 = "";
joined_r0x008244c8:
        if (local_70 < 4) goto LAB_00824488;
LAB_008244cc:
        if (local_70 == 4) goto LAB_008244d4;
        iVar4 = memcmp(__s1,&DAT_0016f83a,0);
        uVar7 = 0;
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      if (uVar8 != uVar7) {
        if (uVar8 < uVar7) {
          return -1;
        }
        return 1;
      }
      FUN_00824884(&local_68);
      FUN_00824884(&local_90);
      uVar7 = uStack_78;
    }
    if (local_48 == 6) {
      if (local_70 != 6) {
        return -1;
      }
    }
    else if (local_70 == 6) goto LAB_00824574;
    iVar4 = 0;
  }
  else {
LAB_00824574:
    iVar4 = 1;
  }
                    /* try { // try from 008245a4 to 009245b3 has its CatchHandler @ 008245d8 */
  return iVar4;
}


/* ELF VA 0x007245a8 | FUN_008245a8 */

void FUN_008245a8(byte *param_1,byte *param_2)

{
  byte bVar1;
  ulong uVar2;
  char *pcVar3;
  void *__dest;
  char *__src;
  size_t __n;
  ulong uVar4;
  byte *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  byte local_50;
  long local_48;
  ulong uStack_40;
  void *local_38;
  
                    /* try { // try from 008245b4 to 00924603 has its CatchHandler @ 00824524 */
  uStack_68 = *(ulong *)(param_2 + 8);
  local_70 = *(byte **)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 008245a4 with catch @ 008245d8 */
  local_60 = (char *)0x0;
  uStack_58 = 0;
  local_50 = 1;
  if ((*param_2 & 1) == 0) {
    local_70 = param_2 + 1;
    uStack_68 = (ulong)(*param_2 >> 1);
  }
  FUN_00824884(&local_70);
  uVar2 = uStack_58;
  __src = local_60;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(byte **)(param_1 + 0x18) = param_2;
  param_1[0x30] = local_50;
  *(ulong *)(param_1 + 0x28) = uStack_58;
  *(char **)(param_1 + 0x20) = local_60;
  pcVar3 = "";
  __n = 0;
  if ((1 << (ulong)(local_50 & 0x1f) & 0x62U) == 0) {
    if ((1 << (ulong)(local_50 & 0x1f) & 0x14U) == 0) {
      __n = 1;
      pcVar3 = "\\";
      if (*local_60 != '\\') {
        pcVar3 = "/";
      }
      goto LAB_008246a4;
    }
    if (0xffffffffffffffef < uStack_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_48);
    }
    pcVar3 = local_60;
    __n = uStack_58;
    if (uStack_58 < 0x17) goto LAB_008246a4;
    uVar4 = uStack_58 | 0xf;
    __dest = (void *)FUN_0086ab34(uVar4 + 1);
    local_48 = uVar4 + 2;
    uStack_40 = uVar2;
    __n = uVar2;
    local_38 = __dest;
  }
  else {
LAB_008246a4:
    __src = pcVar3;
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_008246c4;
  }
  memmove(__dest,__src,__n);
LAB_008246c4:
  bVar1 = *param_1;
  *(undefined1 *)((long)__dest + __n) = 0;
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  *(ulong *)(param_1 + 8) = uStack_40;
  *(long *)param_1 = local_48;
  *(void **)(param_1 + 0x10) = local_38;
  return;
}


/* ELF VA 0x00724708 | FUN_00824708 */

void FUN_00824708(undefined8 *param_1,undefined8 param_2)

{
  *(undefined1 *)(param_1 + 6) = 6;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = param_2;
  return;
}


/* ELF VA 0x00724728 | FUN_00824728 */

byte * FUN_00824728(byte *param_1)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  bool bVar4;
  void *__dest;
  char *__src;
  byte *pbVar5;
  size_t __n;
  ulong uVar6;
  byte *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  byte local_50;
  long local_48;
  ulong uStack_40;
  void *local_38;
  
  pbVar5 = *(byte **)(param_1 + 0x18);
  uStack_58 = *(ulong *)(param_1 + 0x28);
  local_60 = *(char **)(param_1 + 0x20);
  local_70 = *(byte **)(pbVar5 + 0x10);
  bVar4 = (*pbVar5 & 1) == 0;
  if (bVar4) {
    local_70 = pbVar5 + 1;
  }
  local_50 = param_1[0x30];
  uStack_68 = (ulong)(*pbVar5 >> 1);
  if (!bVar4) {
    uStack_68 = *(ulong *)(pbVar5 + 8);
  }
  FUN_00824884(&local_70);
  uVar2 = uStack_58;
  __src = local_60;
  param_1[0x30] = local_50;
  uVar1 = 1 << (ulong)(local_50 & 0x1f);
  *(ulong *)(param_1 + 0x28) = uStack_58;
  *(char **)(param_1 + 0x20) = local_60;
  pcVar3 = "";
  __n = 0;
  if ((uVar1 & 0x62) == 0) {
    if ((uVar1 & 0x14) == 0) {
      __n = 1;
      pcVar3 = "\\";
      if (*local_60 != '\\') {
        pcVar3 = "/";
      }
      goto LAB_0082481c;
    }
    if (0xffffffffffffffef < uStack_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_48);
    }
    pcVar3 = local_60;
    __n = uStack_58;
    if (uStack_58 < 0x17) goto LAB_0082481c;
    uVar6 = uStack_58 | 0xf;
                    /* catch() { ... } // from try @ 0082486c with catch @ 008247d8 */
    __dest = (void *)FUN_0086ab34(uVar6 + 1);
    local_48 = uVar6 + 2;
    uStack_40 = uVar2;
    __n = uVar2;
    local_38 = __dest;
  }
  else {
LAB_0082481c:
    __src = pcVar3;
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0082483c;
  }
  memmove(__dest,__src,__n);
LAB_0082483c:
  *(undefined1 *)((long)__dest + __n) = 0;
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
                    /* try { // try from 0082485c to 0092486b has its CatchHandler @ 00824898 */
  *(ulong *)(param_1 + 8) = uStack_40;
  *(long *)param_1 = local_48;
  *(void **)(param_1 + 0x10) = local_38;
                    /* try { // try from 0082486c to 009248c3 has its CatchHandler @ 008247d8 */
  return param_1;
}


/* ELF VA 0x00724884 | FUN_00824884 */

void FUN_00824884(ulong *param_1)

{
  char *pcVar1;
  long lVar2;
  byte bVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  
  bVar3 = (byte)param_1[4];
  pcVar7 = (char *)*param_1;
                    /* catch() { ... } // from try @ 0082485c with catch @ 00824898 */
  if (bVar3 - 2 < 3) {
    pcVar4 = (char *)(param_1[2] + param_1[3]);
  }
  else {
    pcVar4 = pcVar7;
    if (bVar3 - 5 < 2) goto LAB_0082491c;
  }
  pcVar1 = pcVar7 + param_1[1];
  if (pcVar4 == pcVar1) {
LAB_0082491c:
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 4) = 6;
    return;
  }
  uVar8 = (uint)bVar3;
  if (uVar8 - 1 < 2) {
    if (pcVar4 == (char *)0x0) {
LAB_00824978:
      pcVar7 = (char *)0x0;
    }
    else {
      lVar2 = -1;
      if (pcVar4 < pcVar1) {
        lVar2 = 1;
      }
      pcVar5 = pcVar4;
      if (*pcVar4 == '/') {
        do {
          pcVar5 = pcVar5 + lVar2;
          if (pcVar5 == pcVar1) {
            pcVar5 = pcVar1;
            if (pcVar7 == (char *)0x0) goto LAB_00824a1c;
            break;
          }
        } while (*pcVar5 == '/');
        *(undefined1 *)(param_1 + 4) = 3;
        uVar6 = (long)pcVar5 - (long)pcVar4;
        goto LAB_00824a3c;
      }
      do {
        pcVar5 = pcVar5 + lVar2;
        pcVar7 = pcVar1;
        if (pcVar5 == pcVar1) break;
        pcVar7 = pcVar5;
      } while (*pcVar5 != '/');
    }
  }
  else {
    if (uVar8 != 3) {
      if (uVar8 != 4) {
        return;
      }
      pcVar5 = pcVar1;
      if (pcVar4 == (char *)0x0) {
        pcVar9 = (char *)0x0;
LAB_008249a4:
        if (pcVar9 != pcVar1) {
LAB_008249d4:
          pcVar5 = pcVar9;
          if (pcVar5 == (char *)0x0) {
            pcVar5 = (char *)0x0;
          }
          else if (*pcVar5 != '/') {
            lVar2 = -1;
            pcVar9 = pcVar5;
            if (pcVar5 < pcVar1) {
              lVar2 = 1;
            }
            do {
              pcVar9 = pcVar9 + lVar2;
              if (pcVar9 == pcVar1) {
                pcVar9 = pcVar1;
                if (pcVar7 == (char *)0x0) goto LAB_00824a30;
                break;
              }
            } while (*pcVar9 != '/');
            *(undefined1 *)(param_1 + 4) = 4;
            param_1[2] = (ulong)pcVar5;
            param_1[3] = (long)pcVar9 - (long)pcVar5;
            return;
          }
        }
      }
      else {
        if (*pcVar4 == '/') {
          lVar2 = -1;
          pcVar9 = pcVar4;
          if (pcVar4 < pcVar1) {
            lVar2 = 1;
          }
          do {
            pcVar9 = pcVar9 + lVar2;
            if (pcVar9 == pcVar1) goto LAB_00824a30;
          } while (*pcVar9 == '/');
          goto LAB_008249a4;
        }
        pcVar9 = (char *)0x0;
        if (pcVar1 != (char *)0x0) goto LAB_008249d4;
      }
LAB_00824a30:
      uVar6 = (long)pcVar5 - (long)pcVar4;
      *(undefined1 *)(param_1 + 4) = 5;
      goto LAB_00824a3c;
    }
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '/')) goto LAB_00824978;
    lVar2 = -1;
    pcVar5 = pcVar4;
    if (pcVar4 < pcVar1) {
      lVar2 = 1;
    }
    do {
      pcVar5 = pcVar5 + lVar2;
      pcVar7 = pcVar1;
      if (pcVar5 == pcVar1) break;
      pcVar7 = pcVar5;
    } while (*pcVar5 != '/');
  }
LAB_00824a1c:
  *(undefined1 *)(param_1 + 4) = 4;
  uVar6 = (long)pcVar7 - (long)pcVar4;
LAB_00824a3c:
  param_1[2] = (ulong)pcVar4;
  param_1[3] = uVar6;
  return;
}


/* ELF VA 0x00724a8c | FUN_00824a8c */

void FUN_00824a8c(ulong *param_1)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  bVar2 = (byte)param_1[4];
                    /* catch() { ... } // from try @ 00824b24 with catch @ 00824a94 */
  uVar10 = *param_1;
  if (bVar2 - 3 < 3) {
    uVar6 = param_1[2];
    uVar11 = uVar6 - uVar10;
  }
  else {
    if (bVar2 - 1 < 2) goto LAB_00824ac0;
    uVar6 = uVar10 + param_1[1];
    uVar11 = uVar6 - uVar10;
  }
  if (uVar11 == 0) {
LAB_00824ac0:
    param_1[2] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 4) = 1;
    return;
  }
  pcVar4 = (char *)(uVar10 - 1);
  pcVar8 = (char *)(uVar6 - 1);
  if (bVar2 < 5) {
    if (bVar2 != 3) {
      if (bVar2 != 4) {
        return;
      }
      if (*pcVar8 == '/') {
                    /* try { // try from 00824b14 to 00924b23 has its CatchHandler @ 00824b48 */
        lVar1 = -1;
        if (uVar6 < uVar10) {
          lVar1 = 1;
        }
        do {
          pcVar8 = pcVar8 + lVar1;
          if (pcVar8 == pcVar4) {
            param_1[2] = uVar10;
            param_1[3] = uVar6 - uVar10;
            *(undefined1 *)(param_1 + 4) = 3;
            return;
          }
                    /* try { // try from 00824b24 to 00924b73 has its CatchHandler @ 00824a94 */
        } while (*pcVar8 == '/');
        lVar1 = -1;
        pcVar7 = pcVar8;
        if (pcVar8 < pcVar4) {
          lVar1 = 1;
        }
        do {
          pcVar7 = pcVar7 + lVar1;
          pcVar5 = pcVar4;
                    /* catch() { ... } // from try @ 00824b14 with catch @ 00824b48 */
          if (pcVar7 == pcVar4) break;
          pcVar5 = pcVar7;
        } while (*pcVar7 != '/');
      }
      else {
        pcVar8 = (char *)0x0;
        pcVar5 = (char *)0x0;
      }
      *(undefined1 *)(param_1 + 4) = 4;
      param_1[2] = (ulong)(pcVar5 + 1);
      param_1[3] = (ulong)(pcVar8 + (1 - (long)(pcVar5 + 1)));
      return;
    }
    uVar3 = 2;
LAB_00824ca4:
    *(undefined1 *)(param_1 + 4) = uVar3;
    param_1[2] = uVar10;
    param_1[3] = uVar11;
    return;
  }
  if (bVar2 == 5) {
    if (*pcVar8 == '/') {
      *(undefined1 *)(param_1 + 4) = 4;
      param_1[2] = 1;
      param_1[3] = uVar6 - 1;
      return;
    }
    lVar1 = -1;
    if (uVar6 < uVar10) {
      lVar1 = 1;
    }
    do {
      pcVar8 = pcVar8 + lVar1;
      if (pcVar8 == pcVar4) goto LAB_00824c74;
    } while (*pcVar8 != '/');
  }
  else {
    if (bVar2 != 6) {
      return;
    }
    uVar11 = uVar6 - uVar10;
    lVar1 = -1;
    if (uVar6 < uVar10) {
      lVar1 = 1;
    }
    if (*(char *)(uVar6 - 1) == '/') {
      lVar9 = 0;
      lVar12 = lVar1 + uVar6 + -1;
      while ((char *)(lVar12 + lVar9) != pcVar4) {
        pcVar8 = (char *)(lVar12 + lVar9);
        lVar9 = lVar9 + lVar1;
        if (*pcVar8 != '/') {
          *(undefined1 *)(param_1 + 4) = 5;
          param_1[2] = uVar6 + lVar9;
          param_1[3] = -lVar9;
          return;
        }
      }
      uVar3 = 3;
      goto LAB_00824ca4;
    }
    do {
      pcVar8 = pcVar8 + lVar1;
      if (pcVar8 == pcVar4) {
LAB_00824c74:
        *(undefined1 *)(param_1 + 4) = 4;
        param_1[2] = uVar10;
        param_1[3] = uVar6 - uVar10;
        return;
      }
    } while (*pcVar8 != '/');
  }
  *(undefined1 *)(param_1 + 4) = 4;
  param_1[2] = (ulong)(pcVar8 + 1);
  param_1[3] = uVar6 - (long)(pcVar8 + 1);
  return;
}


/* ELF VA 0x00724cb0 | FUN_00824cb0 */

ulong FUN_00824cb0(ulong param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (param_1 < 0xd4) {
    uVar5 = 0x30;
    puVar4 = &DAT_001a8250;
    do {
      uVar6 = uVar5 >> 1;
                    /* catch() { ... } // from try @ 00824d70 with catch @ 00824cdc */
      puVar1 = puVar4 + uVar6 + 1;
      uVar5 = uVar5 + ~uVar6;
      if (param_1 <= puVar4[uVar6]) {
        puVar1 = puVar4;
        uVar5 = uVar6;
      }
      puVar4 = puVar1;
    } while (uVar5 != 0);
    return (ulong)*puVar1;
  }
  if (0xffffffffffffffc5 < param_1) {
    uVar2 = FUN_008253d0("__next_prime overflow");
    uVar3 = FUN_0086ac5c(0x10);
    FUN_00825424(uVar3,uVar2);
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_0087b368,FUN_00850f64);
  }
  uVar6 = 0x30;
  uVar5 = param_1 / 0xd2;
  puVar4 = &DAT_001a8310;
  do {
    uVar9 = uVar6 >> 1;
    puVar1 = puVar4 + uVar9 + 1;
    uVar6 = uVar6 + ~uVar9;
    if (param_1 % 0xd2 <= (ulong)puVar4[uVar9]) {
      puVar1 = puVar4;
      uVar6 = uVar9;
    }
                    /* try { // try from 00824d60 to 00924d6f has its CatchHandler @ 00824d9c */
    puVar4 = puVar1;
  } while (uVar6 != 0);
                    /* try { // try from 00824d70 to 00924dc7 has its CatchHandler @ 00824cdc */
  lVar8 = (long)(puVar1 + -0x6a0c4) >> 2;
  do {
    lVar7 = lVar8;
    uVar6 = uVar5 * 0xd2 + (ulong)(uint)(&DAT_001a8310)[lVar7];
    lVar8 = 0x14;
    do {
      uVar10 = (ulong)*(uint *)((long)&DAT_001a8250 + lVar8);
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar6 / uVar10;
      }
      if (uVar9 < uVar10) {
        return uVar6;
      }
                    /* catch() { ... } // from try @ 00824d60 with catch @ 00824d9c */
      if (uVar6 == uVar9 * uVar10) goto LAB_008253ac;
      lVar8 = lVar8 + 4;
    } while (lVar8 != 0xbc);
    uVar9 = 0x1a3;
    do {
      uVar11 = uVar9 - 0xd0;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar11) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xc6;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xc6) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xc4;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xc4) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xc0;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xc0) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xbe;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xbe) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xba;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xba) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xb4;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xb4) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xb2;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xb2) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xac;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xac) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xa8;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xa8) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xa6;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xa6) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xa2;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xa2) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x9c;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x9c) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x96;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x96) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x94;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x94) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x8e;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x8e) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x8a;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x8a) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x88;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x88) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x82;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x82) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x7e;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x7e) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x78;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x78) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x70;
                    /* catch() { ... } // from try @ 008250ec with catch @ 00825054 */
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x70) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x6c;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x6c) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x6a;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x6a) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x66;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x66) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 100;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
                    /* try { // try from 008250dc to 009250eb has its CatchHandler @ 00825110 */
      if (uVar10 < uVar9 - 100) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
                    /* try { // try from 008250ec to 0092513b has its CatchHandler @ 00825054 */
      uVar11 = uVar9 - 0x60;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x60) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x58;
                    /* catch() { ... } // from try @ 008250dc with catch @ 00825110 */
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x58) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x52;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x52) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x4e;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x4e) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x48;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x48) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x46;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x46) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x42;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x42) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x3c;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x3c) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x3a;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x3a) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x34;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x34) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x2e;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x2e) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x2a;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x2a) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x28;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x28) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x24;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x24) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x1e;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x1e) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x1c;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x1c) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x16;
                    /* catch() { ... } // from try @ 00825384 with catch @ 008252f4 */
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x16) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x12;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x12) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0x10;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0x10) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 0xc;
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 0xc) {
        return uVar6;
      }
      if (uVar6 == uVar10 * uVar11) break;
      uVar11 = uVar9 - 10;
                    /* try { // try from 00825374 to 00925383 has its CatchHandler @ 008253a8 */
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = uVar6 / uVar11;
      }
      if (uVar10 < uVar9 - 10) {
        return uVar6;
      }
                    /* try { // try from 00825384 to 009253d3 has its CatchHandler @ 008252f4 */
      if (uVar6 == uVar10 * uVar11) break;
      uVar10 = 0;
      if (uVar9 != 0) {
        uVar10 = uVar6 / uVar9;
      }
      if (uVar10 < uVar9) {
        return uVar6;
      }
      uVar10 = uVar10 * uVar9;
      uVar9 = uVar9 + 0xd2;
                    /* catch() { ... } // from try @ 00825374 with catch @ 008253a8 */
    } while (uVar6 != uVar10);
LAB_008253ac:
    if (lVar7 == 0x2f) {
      uVar5 = uVar5 + 1;
    }
    lVar8 = 0;
    if (lVar7 != 0x2f) {
      lVar8 = lVar7 + 1;
    }
  } while( true );
}


/* ELF VA 0x007253d0 | FUN_008253d0 */

void FUN_008253d0(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_00825424(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b368,FUN_00850f64);
}


/* ELF VA 0x00725424 | FUN_00825424 */

void FUN_00825424(undefined8 *param_1)

{
  FUN_008257ac();
  *param_1 = &PTR_FUN_0087b350;
  return;
}


/* ELF VA 0x0072545c | FUN_0082545c */

void FUN_0082545c(void)

{
  return;
}


/* ELF VA 0x00725464 | FUN_00825464 */

void FUN_00825464(long *param_1)

{
  long lVar1;
  
  if ((param_1[2] != 0) && (lVar1 = FUN_0086d350(0xffffffffffffffff), lVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008254b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1);
  return;
}


/* ELF VA 0x007254bc | FUN_008254bc */

long FUN_008254bc(long param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = *(long *)(param_1 + 8);
  do {
    if (lVar1 == -1) {
      return 0;
    }
    lVar3 = FUN_0086d1c0(lVar1,lVar1 + 1,param_1 + 8);
    bVar2 = lVar3 != lVar1;
    lVar1 = lVar3;
  } while (bVar2);
  return param_1;
}


/* ELF VA 0x0072551c | FUN_0082551c */

undefined8 FUN_0082551c(void)

{
  return 0;
}


/* ELF VA 0x00725528 | FUN_00825528 */

int FUN_00825528(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)*param_1);
  return iVar1;
}


/* ELF VA 0x0072554c | FUN_0082554c */

int FUN_0082554c(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return iVar1;
}


/* ELF VA 0x00725570 | FUN_00825570 */

int FUN_00825570(ulong param_1)

{
  long lVar1;
  ulong uVar2;
  
                    /* catch() { ... } // from try @ 0082560c with catch @ 00825578 */
  uVar2 = ((ulong)(uint)((int)param_1 << 3) + 8 ^ param_1 >> 0x20) * -0x622015f714c7d297;
  lVar1 = (param_1 >> 0x20 ^ uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
  return (((uint)((ulong)lVar1 >> 0x2f) ^ (uint)lVar1) * 9 & 0x1f) * 8 + 0x93d3f8;
}


/* ELF VA 0x007255c4 | FUN_008255c4 */

void FUN_008255c4(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(8);
  FUN_00850e18();
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b1d0,FUN_00850e00);
}


/* ELF VA 0x007255fc | FUN_008255fc */

void FUN_008255fc(undefined8 *param_1,byte *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  byte *__s;
  
                    /* try { // try from 0082560c to 00925663 has its CatchHandler @ 00825578 */
  *param_1 = &PTR_FUN_0087b210;
  __s = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s = param_2 + 1;
  }
                    /* catch() { ... } // from try @ 008255fc with catch @ 00825638 */
  sVar1 = strlen((char *)__s);
  psVar2 = (size_t *)FUN_0086ab34(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  param_1[1] = psVar2 + 3;
  return;
}


/* ELF VA 0x00725690 | FUN_00825690 */

void FUN_00825690(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  
  *param_1 = &PTR_FUN_0087b210;
  sVar1 = strlen(param_2);
  psVar2 = (size_t *)FUN_0086ab34(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_2,sVar1 + 1);
  param_1[1] = psVar2 + 3;
  return;
}


/* ELF VA 0x00725718 | FUN_00825718 */

void FUN_00825718(undefined8 *param_1,byte *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  byte *__s;
  
  *param_1 = &PTR_FUN_0087b238;
  __s = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s = param_2 + 1;
  }
  sVar1 = strlen((char *)__s);
  psVar2 = (size_t *)FUN_0086ab34(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  param_1[1] = psVar2 + 3;
  return;
}


/* ELF VA 0x007257ac | FUN_008257ac */

void FUN_008257ac(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  size_t *psVar2;
  
  *param_1 = &PTR_FUN_0087b238;
  sVar1 = strlen(param_2);
  psVar2 = (size_t *)FUN_0086ab34(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_2,sVar1 + 1);
  param_1[1] = psVar2 + 3;
  return;
}


/* ELF VA 0x00725834 | FUN_00825834 */

void FUN_00825834(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 8);
  *param_1 = &PTR_FUN_0087b238;
  param_1[1] = lVar1;
  FUN_0086d2f0(1,lVar1 + -8);
                    /* catch() { ... } // from try @ 008258f4 with catch @ 00825864 */
  return;
}


/* ELF VA 0x0072586c | FUN_0082586c */

void FUN_0082586c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_008257ac(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b328,FUN_00850f64);
}


/* ELF VA 0x007258c0 | FUN_008258c0 */

ulong * FUN_008258c0(ulong *param_1,ulong param_2,ulong param_3,byte *param_4,ulong param_5)

{
  byte *__dest;
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  void *__dest_00;
  ulong uVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong __n;
  size_t sVar7;
  ulong local_68;
  
                    /* try { // try from 008258e4 to 009258f3 has its CatchHandler @ 00825918 */
  bVar3 = (byte)*param_1;
                    /* try { // try from 008258f4 to 00925943 has its CatchHandler @ 00825864 */
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = param_1[1];
  }
  uVar4 = uVar1 - param_2;
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00825b8c to 00925be3 has its CatchHandler @ 00825af8 */
    FUN_002e4a70(param_1);
  }
  uVar5 = *param_1;
  __n = uVar4;
  if (param_3 <= uVar4) {
    __n = param_3;
  }
                    /* catch() { ... } // from try @ 008258e4 with catch @ 00825918 */
  uVar2 = 0x16;
  if ((bVar3 & 1) != 0) {
    uVar2 = (uVar5 & 0xfffffffffffffffe) - 1;
  }
  if ((__n - uVar1) + uVar2 < param_5) {
    uVar4 = ((uVar1 + param_5) - uVar2) - __n;
    if (-uVar2 - 0x12 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    pbVar6 = (byte *)param_1[2];
    if ((uVar5 & 1) == 0) {
      pbVar6 = (byte *)((long)param_1 + 1);
    }
    if (uVar2 < 0x7fffffffffffffe7) {
      uVar4 = uVar4 + uVar2;
      if (uVar4 <= uVar2 * 2) {
        uVar4 = uVar2 * 2;
      }
      local_68 = 0x17;
      if (0x16 < uVar4) {
        local_68 = (uVar4 | 0xf) + 1;
      }
      __dest_00 = (void *)FUN_0086ab34();
    }
    else {
      local_68 = 0xffffffffffffffef;
      __dest_00 = (void *)FUN_0086ab34();
    }
    if (param_2 != 0) {
      memmove(__dest_00,pbVar6,param_2);
    }
    memcpy((void *)((long)__dest_00 + param_2),param_4,param_5);
    sVar7 = uVar1 - (__n + param_2);
    if (sVar7 != 0) {
      memmove((void *)((long)((long)__dest_00 + param_2) + param_5),pbVar6 + __n + param_2,sVar7);
    }
    if ((bVar3 & 1) != 0) {
      free(pbVar6);
    }
    uVar1 = param_5 + param_2 + sVar7;
    param_1[1] = uVar1;
    param_1[2] = (ulong)__dest_00;
    *param_1 = local_68 | 1;
    pbVar6 = (byte *)((long)__dest_00 + uVar1);
    goto LAB_00825b5c;
  }
  pbVar6 = (byte *)param_1[2];
  if ((uVar5 & 1) == 0) {
    pbVar6 = (byte *)((long)param_1 + 1);
  }
  uVar5 = param_5;
  if ((param_5 == __n) || (uVar5 = __n, uVar4 <= param_3)) {
LAB_00825b2c:
    if (param_5 != 0) {
      memmove(pbVar6 + param_2,param_4,param_5);
    }
    bVar3 = (byte)*param_1;
    uVar5 = param_5 - uVar5;
  }
  else {
    uVar5 = param_5 - __n;
    sVar7 = uVar4 - __n;
    __dest = pbVar6 + param_2;
    if (__n <= param_5) {
      if ((param_4 < pbVar6 + uVar1) && (__dest + 1 <= param_4)) {
        if (param_4 < __dest + __n) {
          if (param_3 != 0) {
            memmove(__dest,param_4,__n);
          }
          param_2 = __n + param_2;
                    /* catch() { ... } // from try @ 00825b8c with catch @ 00825af8 */
          param_4 = param_4 + param_5;
          __n = 0;
          param_5 = uVar5;
        }
        else {
          param_4 = param_4 + uVar5;
        }
      }
      memmove(pbVar6 + param_5 + param_2,pbVar6 + __n + param_2,sVar7);
      uVar5 = __n;
      goto LAB_00825b2c;
    }
    if (param_5 != 0) {
      memmove(__dest,param_4,param_5);
    }
    memmove(__dest + param_5,__dest + __n,sVar7);
    bVar3 = (byte)*param_1;
  }
  uVar5 = uVar5 + uVar1;
  if ((bVar3 & 1) == 0) {
    pbVar6 = pbVar6 + uVar5;
    *(byte *)param_1 = (byte)((int)uVar5 << 1);
  }
  else {
    param_1[1] = uVar5;
    pbVar6 = pbVar6 + uVar5;
  }
LAB_00825b5c:
  *pbVar6 = 0;
                    /* try { // try from 00825b7c to 00925b8b has its CatchHandler @ 00825bb8 */
  return param_1;
}


/* ELF VA 0x00725b98 | FUN_00825b98 */

void FUN_00825b98(undefined8 param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  size_t sVar1;
  
                    /* catch() { ... } // from try @ 00825b7c with catch @ 00825bb8 */
  sVar1 = strlen(param_4);
  FUN_008258c0(param_1,param_2,param_3,param_4,sVar1);
  return;
}


/* ELF VA 0x00725bec | FUN_00825bec */

void FUN_00825bec(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x00725c04 | FUN_00825c04 */

long FUN_00825c04(byte *param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  void *pvVar3;
  long lVar4;
  byte *pbVar5;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (param_3 <= uVar1 && uVar1 - param_3 != 0) {
    pbVar5 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar5 = param_1 + 1;
    }
    pvVar3 = memchr(pbVar5 + param_3,param_2 & 0xff,uVar1 - param_3);
    lVar4 = (long)pvVar3 - (long)pbVar5;
    if (pvVar3 == (void *)0x0) {
      lVar4 = -1;
    }
    return lVar4;
  }
  return -1;
}


/* ELF VA 0x00725c74 | FUN_00825c74 */

void FUN_00825c74(undefined8 param_1,undefined8 param_2,char *param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_3);
  FUN_0081bd2c(param_1,param_2,param_3,sVar1);
  return;
}


/* ELF VA 0x00725cc0 | FUN_00825cc0 */

void FUN_00825cc0(ulong *param_1,ulong param_2,ulong param_3,long param_4,size_t param_5,
                 long param_6,long param_7)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  byte *__src;
  ulong uVar2;
  
  if (param_3 <= -param_2 - 0x11) {
    __src = (byte *)param_1[2];
    if ((*param_1 & 1) == 0) {
      __src = (byte *)((long)param_1 + 1);
    }
    if (param_2 < 0x7fffffffffffffe7) {
      uVar1 = param_3 + param_2;
      if (param_3 + param_2 <= param_2 * 2) {
        uVar1 = param_2 * 2;
      }
      uVar2 = 0x17;
      if (0x16 < uVar1) {
        uVar2 = (uVar1 | 0xf) + 1;
      }
      __dest = (void *)FUN_0086ab34(uVar2);
    }
    else {
      uVar2 = 0xffffffffffffffef;
      __dest = (void *)FUN_0086ab34(0xffffffffffffffef);
    }
    if (param_5 != 0) {
      memmove(__dest,__src,param_5);
    }
    __n = param_4 - (param_6 + param_5);
    if (__n != 0) {
      memmove((void *)((long)__dest + param_7 + param_5),__src + param_6 + param_5,__n);
    }
    if (param_2 != 0x16) {
      free(__src);
    }
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x00725de4 | FUN_00825de4 */

ulong FUN_00825de4(byte *param_1,byte param_2,ulong param_3)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    uVar3 = (ulong)(*param_1 >> 1);
  }
  if (uVar3 != 0) {
    if (param_3 < uVar3) {
      uVar3 = param_3 + 1;
    }
    while (uVar3 != 0) {
      lVar2 = uVar3 - 1;
      uVar3 = uVar3 - 1;
      if (pbVar1[lVar2] == param_2) {
        return uVar3;
      }
    }
  }
  return 0xffffffffffffffff;
}


/* ELF VA 0x00725e34 | FUN_00825e34 */

ulong * FUN_00825e34(ulong *param_1,ulong param_2,int param_3)

{
  ulong uVar1;
  byte *__s;
  ulong uVar2;
  byte *__ptr;
  ulong uVar3;
  
                    /* catch() { ... } // from try @ 00825ed4 with catch @ 00825e44 */
  uVar2 = *param_1;
  uVar1 = *param_1;
  uVar3 = 0x16;
  if ((uVar1 & 1) != 0) {
    uVar3 = (uVar2 & 0xfffffffffffffffe) - 1;
  }
  if (uVar3 < param_2) {
    if (-uVar3 - 0x11 < param_2 - uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    __ptr = (byte *)param_1[2];
    if ((uVar2 & 1) == 0) {
      __ptr = (byte *)((long)param_1 + 1);
    }
    if (uVar3 < 0x7fffffffffffffe7) {
      uVar2 = param_2;
      if (param_2 <= uVar3 * 2) {
        uVar2 = uVar3 * 2;
      }
                    /* try { // try from 00825ec4 to 00925ed3 has its CatchHandler @ 00825ef8 */
      uVar3 = 0x17;
      if (0x16 < uVar2) {
        uVar3 = (uVar2 | 0xf) + 1;
      }
      __s = (byte *)FUN_0086ab34(uVar3);
                    /* try { // try from 00825ed4 to 00925f23 has its CatchHandler @ 00825e44 */
    }
    else {
      uVar3 = 0xffffffffffffffef;
      __s = (byte *)FUN_0086ab34(0xffffffffffffffef);
    }
    if ((uVar1 & 1) != 0) {
      free(__ptr);
    }
    param_1[1] = 0;
    param_1[2] = (ulong)__s;
    *param_1 = uVar3 | 1;
LAB_00825f28:
    memset(__s,param_3,param_2);
    if ((*param_1 & 1) == 0) {
LAB_00825ef4:
                    /* catch() { ... } // from try @ 00825ec4 with catch @ 00825ef8 */
      *(byte *)param_1 = (byte)((int)param_2 << 1);
      goto LAB_00825f44;
    }
  }
  else {
    __s = (byte *)param_1[2];
    if ((uVar2 & 1) == 0) {
      __s = (byte *)((long)param_1 + 1);
    }
    if (param_2 != 0) goto LAB_00825f28;
    if ((uVar2 & 1) == 0) goto LAB_00825ef4;
  }
  param_1[1] = param_2;
LAB_00825f44:
  __s[param_2] = 0;
  return param_1;
}


/* ELF VA 0x00725f70 | FUN_00825f70 */

byte * FUN_00825f70(byte *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70();
  }
  if (param_3 != -1) {
    FUN_00826004();
    return param_1;
  }
  if ((bVar2 & 1) == 0) {
    *param_1 = (byte)((int)param_2 << 1);
    param_1[param_2 + 1] = 0;
    return param_1;
  }
  *(ulong *)(param_1 + 8) = param_2;
  *(undefined1 *)(*(long *)(param_1 + 0x10) + param_2) = 0;
  return param_1;
}


/* ELF VA 0x00726004 | FUN_00826004 */

void FUN_00826004(byte *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  
  if (param_3 != 0) {
    bVar4 = *param_1;
    uVar2 = *(ulong *)(param_1 + 8);
    pbVar3 = *(byte **)(param_1 + 0x10);
    if ((bVar4 & 1) == 0) {
      pbVar3 = param_1 + 1;
      uVar2 = (ulong)(bVar4 >> 1);
    }
    uVar5 = uVar2 - param_2;
    uVar1 = uVar5;
    if (param_3 <= uVar5) {
      uVar1 = param_3;
    }
    if (param_3 < uVar5) {
      memmove(pbVar3 + param_2,pbVar3 + param_2 + uVar1,uVar5 - uVar1);
      bVar4 = *param_1;
    }
    lVar6 = uVar2 - uVar1;
    if ((bVar4 & 1) == 0) {
      *param_1 = (byte)((int)lVar6 << 1);
    }
    else {
      *(long *)(param_1 + 8) = lVar6;
    }
    pbVar3[lVar6] = 0;
  }
  return;
}


/* ELF VA 0x00726098 | FUN_00826098 */

void FUN_00826098(undefined8 param_1,byte *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte *pbVar4;
  
  bVar3 = *param_2;
                    /* catch() { ... } // from try @ 00826134 with catch @ 008260a0 */
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (param_3 <= uVar1) {
    pbVar4 = *(byte **)(param_2 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar4 = param_2 + 1;
    }
    uVar2 = uVar1 - param_3;
    if (param_4 <= uVar1 - param_3) {
      uVar2 = param_4;
    }
    FUN_0081b7f0(param_1,pbVar4 + param_3,uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4a70();
}


/* ELF VA 0x007260e8 | FUN_008260e8 */

uint FUN_008260e8(byte *param_1,char *param_2)

{
  size_t __n;
  ulong uVar1;
  byte *__s1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  
  sVar3 = strlen(param_2);
  if (sVar3 != 0xffffffffffffffff) {
    uVar1 = *(ulong *)(param_1 + 8);
    __s1 = *(byte **)(param_1 + 0x10);
                    /* try { // try from 00826124 to 00926133 has its CatchHandler @ 00826160 */
    if ((*param_1 & 1) == 0) {
      __s1 = param_1 + 1;
      uVar1 = (ulong)(*param_1 >> 1);
    }
    __n = uVar1;
                    /* try { // try from 00826134 to 0092618b has its CatchHandler @ 008260a0 */
    if (sVar3 <= uVar1) {
      __n = sVar3;
    }
    uVar4 = (uint)(sVar3 < uVar1);
    if (sVar3 > uVar1) {
      uVar4 = 0xffffffff;
    }
    uVar2 = memcmp(__s1,param_2,__n);
    if (uVar2 != 0) {
      uVar4 = uVar2;
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00826124 with catch @ 00826160 */
  FUN_002e4a70(param_1);
}


/* ELF VA 0x00726168 | FUN_00826168 */

uint FUN_00826168(byte *param_1,ulong param_2,ulong param_3,char *param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  byte bVar3;
  uint uVar4;
  size_t sVar5;
  uint uVar6;
  byte *pbVar7;
  
  sVar5 = strlen(param_4);
  bVar3 = *param_1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if ((sVar5 != 0xffffffffffffffff) && (param_2 <= uVar1)) {
    pbVar7 = *(byte **)(param_1 + 0x10);
    uVar2 = uVar1 - param_2;
    if (param_3 <= uVar1 - param_2) {
      uVar2 = param_3;
    }
    if ((bVar3 & 1) == 0) {
      pbVar7 = param_1 + 1;
    }
    __n = uVar2;
    if (sVar5 <= uVar2) {
      __n = sVar5;
    }
    uVar6 = (uint)(sVar5 < uVar2);
    if (sVar5 > uVar2) {
      uVar6 = 0xffffffff;
    }
    uVar4 = memcmp(pbVar7 + param_2,param_4,__n);
    if (uVar4 != 0) {
      uVar6 = uVar4;
    }
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4a70(param_1);
}


/* ELF VA 0x0072620c | thunk_FUN_00826214 */

void thunk_FUN_00826214(void)

{
  FUN_00826214();
  return;
}


/* ELF VA 0x00726214 | FUN_00826214 */

void FUN_00826214(undefined8 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_00823660(param_1,param_2,sVar1);
  return;
}


/* ELF VA 0x00726250 | FUN_00826250 */

void FUN_00826250(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 != param_2) {
    bVar3 = *param_2;
    if ((*param_1 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = *(byte **)(param_2 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar2 = param_2 + 1;
        uVar1 = (ulong)(bVar3 >> 1);
      }
      FUN_00826358(param_1,pbVar2,uVar1);
      return;
    }
    if ((bVar3 & 1) != 0) {
      FUN_008262a4(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      return;
    }
    uVar5 = *(undefined8 *)(param_2 + 8);
    uVar4 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar5;
    *(undefined8 *)param_1 = uVar4;
  }
  return;
}


/* ELF VA 0x007262a4 | FUN_008262a4 */

long * FUN_008262a4(long *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  void *__dest;
  
  if (param_3 < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)param_3 << 1);
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3);
    }
  }
  else {
    if (param_3 + 0x11 < 0x27) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    uVar1 = param_3;
    if (param_3 < 0x2d) {
      uVar1 = 0x2c;
    }
    __dest = (void *)FUN_0086ab34((uVar1 | 0xf) + 1);
    memcpy(__dest,param_2,param_3);
    param_1[1] = param_3;
    param_1[2] = (long)__dest;
    *param_1 = (uVar1 | 0xf) + 2;
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
  return param_1;
}


/* ELF VA 0x00726358 | FUN_00826358 */

ulong * FUN_00826358(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *__ptr;
  void *__dest;
  
  uVar2 = *param_1 & 0xfffffffffffffffe;
  if (param_3 < uVar2) {
    __dest = (void *)param_1[2];
    param_1[1] = param_3;
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3);
    }
  }
  else {
    if (-uVar2 - 0x11 < (param_3 - uVar2) + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    __ptr = (void *)param_1[2];
    if ((*param_1 & 1) == 0) {
      __ptr = (void *)((long)param_1 + 1);
    }
    if (uVar2 - 1 < 0x7fffffffffffffe7) {
      uVar2 = (uVar2 - 1) * 2;
      uVar1 = param_3;
      if (param_3 <= uVar2) {
        uVar1 = uVar2;
      }
      uVar2 = 0x17;
      if (0x16 < uVar1) {
        uVar2 = (uVar1 | 0xf) + 1;
      }
      __dest = (void *)FUN_0086ab34(uVar2);
    }
    else {
      uVar2 = 0xffffffffffffffef;
      __dest = (void *)FUN_0086ab34(0xffffffffffffffef);
    }
    if (param_3 != 0) {
      memcpy(__dest,param_2,param_3);
    }
                    /* catch() { ... } // from try @ 008264c8 with catch @ 00826434 */
    free(__ptr);
    param_1[1] = param_3;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
  return param_1;
}


/* ELF VA 0x00726470 | FUN_00826470 */

void FUN_00826470(undefined8 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  FUN_0081b7f0(param_1,param_2,sVar1);
  return;
}


/* ELF VA 0x007264ac | FUN_008264ac */

long FUN_008264ac(ulong *param_1,void *param_2,undefined1 param_3)

{
  void *pvVar1;
  void *__src;
  void *pvVar2;
  ulong uVar3;
  byte bVar4;
  bool bVar5;
  void *pvVar6;
  ulong uVar7;
  size_t __n;
  ulong uVar8;
  
                    /* try { // try from 008264b8 to 009264c7 has its CatchHandler @ 008264f4 */
                    /* try { // try from 008264c8 to 0092651f has its CatchHandler @ 00826434 */
  uVar8 = *param_1;
  uVar3 = param_1[1];
  bVar4 = (byte)*param_1;
  pvVar6 = (void *)param_1[2];
  pvVar1 = (void *)((long)param_1 + 1);
  bVar5 = (bVar4 & 1) == 0;
                    /* catch() { ... } // from try @ 008264b8 with catch @ 008264f4 */
  pvVar2 = pvVar6;
  if (bVar5) {
    uVar3 = (ulong)(bVar4 >> 1);
    pvVar2 = (void *)((long)param_1 + 1);
  }
  uVar7 = 0x16;
  if (!bVar5) {
    uVar7 = (uVar8 & 0xfffffffffffffffe) - 1;
  }
  __n = (long)param_2 - (long)pvVar2;
  if (uVar7 == uVar3) {
    if (uVar3 == 0xffffffffffffffef) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    __src = pvVar1;
    if ((uVar8 & 1) != 0) {
      __src = pvVar6;
    }
    if (uVar3 < 0x7fffffffffffffe7) {
      uVar7 = uVar3 * 2;
      if (uVar7 < uVar3 + 1) {
        uVar7 = uVar3 + 1;
      }
      uVar8 = 0x17;
      if (0x16 < uVar7) {
        uVar8 = (uVar7 | 0xf) + 1;
      }
      pvVar6 = (void *)FUN_0086ab34(uVar8);
    }
    else {
      uVar8 = 0xffffffffffffffef;
      pvVar6 = (void *)FUN_0086ab34(0xffffffffffffffef);
    }
    if (pvVar2 != param_2) {
      memmove(pvVar6,__src,__n);
    }
    if (uVar3 - __n != 0) {
      memmove((void *)((long)pvVar6 + __n + 1),(void *)((long)__src + __n),uVar3 - __n);
    }
    if ((bVar4 & 1) != 0) {
      free(__src);
    }
    *param_1 = uVar8 | 1;
    param_1[1] = uVar3 + 1;
    param_1[2] = (ulong)pvVar6;
    *(undefined1 *)((long)pvVar6 + __n) = param_3;
    *(undefined1 *)((long)pvVar6 + uVar3 + 1) = 0;
    bVar4 = (byte)*param_1;
  }
  else {
    pvVar2 = pvVar1;
    if ((uVar8 & 1) != 0) {
      pvVar2 = pvVar6;
    }
    if (uVar3 - __n != 0) {
      memmove((void *)((long)((long)pvVar2 + __n) + 1),(void *)((long)pvVar2 + __n),uVar3 - __n);
    }
    *(undefined1 *)((long)pvVar2 + __n) = param_3;
    *(undefined1 *)((long)pvVar2 + uVar3 + 1) = 0;
    bVar4 = (byte)*param_1;
  }
  if ((bVar4 & 1) == 0) {
    *(char *)param_1 = ((char)uVar3 + '\x01') * '\x02';
  }
  else {
    param_1[1] = uVar3 + 1;
  }
  if ((bVar4 & 1) != 0) {
    pvVar1 = (void *)param_1[2];
  }
  return (long)pvVar1 + __n;
}


/* ELF VA 0x00726660 | FUN_00826660 */

void FUN_00826660(byte *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 <= param_2 && param_2 - uVar1 != 0) {
    FUN_0081c154(param_1,param_2 - uVar1);
    return;
  }
  if ((bVar2 & 1) == 0) {
    *param_1 = (byte)((int)param_2 << 1);
    param_1[param_2 + 1] = 0;
    return;
  }
  *(ulong *)(param_1 + 8) = param_2;
  *(undefined1 *)(*(long *)(param_1 + 0x10) + param_2) = 0;
  return;
}


/* ELF VA 0x007266ac | FUN_008266ac */

void FUN_008266ac(ulong *param_1,ulong param_2,ulong param_3,long param_4,long param_5,long param_6,
                 long param_7,void *param_8)

{
  ulong uVar1;
  byte *__src;
  ulong uVar2;
  void *__dest;
  
  if (param_3 <= 0x3fffffffffffffee - param_2) {
    __src = (byte *)((long)param_1 + 4);
    if ((*param_1 & 1) != 0) {
      __src = (byte *)param_1[2];
    }
    if (param_2 < 0x1fffffffffffffe7) {
      uVar1 = param_3 + param_2;
      if (param_3 + param_2 <= param_2 * 2) {
        uVar1 = param_2 * 2;
      }
                    /* catch() { ... } // from try @ 008267d4 with catch @ 00826738 */
      uVar2 = 5;
      if (4 < uVar1) {
        uVar2 = (uVar1 | 3) + 1;
      }
      if (uVar2 >> 0x3e != 0) goto LAB_00826818;
      __dest = (void *)FUN_0086ab34(uVar2 << 2);
    }
    else {
      uVar2 = 0x3fffffffffffffef;
      __dest = (void *)FUN_0086ab34(0xffffffffffffffbc);
                    /* catch() { ... } // from try @ 008267c4 with catch @ 00826800 */
    }
    if (param_5 != 0) {
      memmove(__dest,__src,param_5 << 2);
    }
    if (param_7 != 0) {
      memcpy((void *)((long)__dest + param_5 * 4),param_8,param_7 << 2);
    }
    param_4 = param_4 - (param_6 + param_5);
    if (param_4 != 0) {
      memmove((void *)((long)__dest + param_7 * 4 + param_5 * 4),__src + param_6 * 4 + param_5 * 4,
              param_4 * 4);
    }
    if (param_2 != 4) {
      free(__src);
    }
    uVar1 = param_7 + param_5 + param_4;
                    /* try { // try from 008267c4 to 009267d3 has its CatchHandler @ 00826800 */
    *param_1 = uVar2 | 1;
    param_1[1] = uVar1;
    param_1[2] = (ulong)__dest;
    *(undefined4 *)((long)__dest + uVar1 * 4) = 0;
                    /* try { // try from 008267d4 to 0092682b has its CatchHandler @ 00826738 */
    return;
  }
  FUN_0082681c(param_1);
LAB_00826818:
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x0072681c | FUN_0082681c */

void FUN_0082681c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("basic_string");
}


/* ELF VA 0x00726834 | FUN_00826834 */

void FUN_00826834(ulong *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 *__dest;
  
  if (param_3 < 5) {
    __dest = (undefined1 *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)param_3 << 1);
LAB_008268a0:
    memmove(__dest,param_2,param_3 * 4 + 4);
    return;
  }
  if (param_3 < 0x3ffffffffffffff0) {
    if ((param_3 | 3) < 0x3fffffffffffffff) {
      uVar1 = (param_3 | 3) + 1;
      __dest = (undefined1 *)FUN_0086ab34(uVar1 * 4);
      param_1[1] = param_3;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar1 | 1;
      goto LAB_008268a0;
    }
  }
  else {
    FUN_0082681c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x007268c4 | FUN_008268c4 */

void FUN_008268c4(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x007268dc | FUN_008268dc */

ulong * FUN_008268dc(ulong *param_1,void *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar5 = *param_1;
  uVar2 = 4;
  if ((*param_1 & 1) != 0) {
    uVar2 = (uVar5 & 0xfffffffffffffffe) - 1;
  }
  uVar4 = (uint)uVar5 & 0xff;
  if (uVar2 <= param_3 && param_3 - uVar2 != 0) {
    uVar3 = uVar5 >> 1 & 0x7f;
    if ((uVar5 & 1) != 0) {
      uVar3 = param_1[1];
    }
    FUN_008266ac(param_1,uVar2,param_3 - uVar2,uVar3,0,uVar3,param_3);
    return param_1;
  }
  pbVar1 = (byte *)((long)param_1 + 4);
  if ((uVar5 & 1) != 0) {
    pbVar1 = (byte *)param_1[2];
  }
  if (param_3 != 0) {
    memmove(pbVar1,param_2,param_3 << 2);
    uVar4 = (uint)(byte)*param_1;
  }
  if ((uVar4 & 1) == 0) {
    *(byte *)param_1 = (byte)((int)param_3 << 1);
  }
  else {
    param_1[1] = param_3;
  }
  pbVar1 = pbVar1 + param_3 * 4;
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  return param_1;
}


/* ELF VA 0x007269b8 | FUN_008269b8 */

void FUN_008269b8(ulong *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  void *__dest;
  ulong uVar3;
  ulong uVar4;
  void *__src;
  ulong uVar5;
  
  bVar2 = (byte)*param_1;
  if ((bVar2 & 1) == 0) {
    if (bVar2 != 8) {
      uVar5 = (ulong)(bVar2 >> 1);
      uVar3 = (long)param_1 + 4;
      *(byte *)param_1 = bVar2 + 2;
      goto LAB_00826ab8;
    }
    __src = (void *)((long)param_1 + 4);
    uVar3 = 4;
LAB_00826a28:
    uVar4 = uVar3 * 2;
    if (uVar4 < uVar3 + 1) {
      uVar4 = uVar3 + 1;
    }
    uVar5 = 5;
    if (4 < uVar4) {
      uVar5 = (uVar4 | 3) + 1;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
LAB_00826a78:
    __dest = (void *)FUN_0086ab34(uVar5 << 2);
    memmove(__dest,__src,uVar3 << 2);
    if (uVar3 != 4) {
      free(__src);
    }
    param_1[2] = (ulong)__dest;
    *param_1 = uVar5 | 1;
    uVar5 = uVar3;
  }
  else {
    uVar5 = param_1[1];
    uVar3 = (*param_1 & 0xfffffffffffffffe) - 1;
    if (uVar5 == uVar3) {
      if ((*param_1 & 0xfffffffffffffffe) == 0x3ffffffffffffff0) {
        FUN_0082681c(param_1);
                    /* WARNING: Subroutine does not return */
        FUN_002e178c("basic_string");
      }
      __src = (void *)param_1[2];
      if (uVar3 < 0x1fffffffffffffe7) goto LAB_00826a28;
      uVar5 = 0x3fffffffffffffef;
      goto LAB_00826a78;
    }
  }
  uVar3 = param_1[2];
  param_1[1] = uVar5 + 1;
LAB_00826ab8:
  puVar1 = (undefined4 *)(uVar3 + uVar5 * 4);
  *puVar1 = param_2;
  puVar1[1] = 0;
  return;
}


/* ELF VA 0x00726ae0 | FUN_00826ae0 */

void FUN_00826ae0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("basic_string");
}


/* ELF VA 0x00726af8 | FUN_00826af8 */

void FUN_00826af8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88("basic_string");
}


/* ELF VA 0x00726b10 | FUN_00826b10 */

ulong FUN_00826b10(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined1 local_50;
  undefined4 local_4f;
  undefined1 local_4b;
  undefined1 local_38;
  undefined4 local_37;
  undefined6 local_33;
  undefined2 uStack_2d;
  undefined3 uStack_2b;
  undefined3 local_28;
  undefined5 uStack_25;
  
  local_50 = 8;
  local_4f = 0x696f7473;
  local_4b = 0;
  uVar1 = FUN_00827730(&local_50,param_1,param_2,param_3);
  if (uVar1 == (long)(int)uVar1) {
    FUN_00825bec(&local_50);
    return uVar1 & 0xffffffff;
  }
  local_38 = 0x24;
  uStack_25 = 0;
  local_37 = local_4f;
  local_33 = 0x2074756f203a;
  uStack_2d = 0x666f;
  uStack_2b = 0x617220;
  local_28 = 0x65676e;
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88((ulong)&local_38 | 1);
}


/* ELF VA 0x00726be4 | FUN_00826be4 */

undefined8 FUN_00826be4(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined1 local_38;
  undefined4 local_37;
  undefined1 local_33;
  
  local_38 = 8;
  local_37 = 0x6c6f7473;
  local_33 = 0;
  uVar1 = FUN_00827730(&local_38,param_1,param_2,param_3);
  FUN_00825bec(&local_38);
  return uVar1;
}


/* ELF VA 0x00726c5c | FUN_00826c5c */

longlong FUN_00826c5c(byte *param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined8 uVar5;
  byte *__nptr;
  undefined4 *puVar6;
  undefined1 local_78;
  undefined4 local_77;
  undefined2 local_73;
  char *local_60;
  undefined1 local_58;
  undefined4 local_57;
  undefined1 local_53;
  undefined6 local_52;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined2 uStack_4a;
  undefined4 local_48;
  undefined4 uStack_44;
  
  __nptr = *(byte **)(param_1 + 0x10);
  local_78 = 10;
  local_77 = 0x6c6f7473;
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  local_73 = 0x6c;
  puVar6 = (undefined4 *)((ulong)&local_78 | 1);
  local_60 = (char *)0x0;
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  lVar4 = strtoll((char *)__nptr,&local_60,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_60 - (long)__nptr != 0) {
      if (param_2 != (long *)0x0) {
        *param_2 = (long)local_60 - (long)__nptr;
      }
      FUN_00825bec(&local_78);
      return lVar4;
    }
    local_57 = *puVar6;
    local_53 = *(undefined1 *)(puVar6 + 1);
    local_58 = 0x28;
    local_52 = 0x63206f6e203a;
    uStack_4c = 0x6f;
    uStack_4b = 0x6e;
    uStack_4a = 0x6576;
    local_48 = 0x6f697372;
    uStack_44 = 0x6e;
    uVar5 = FUN_00827974((ulong)&local_58 | 1);
    FUN_00825bec(&local_58);
    FUN_00825bec(&local_78);
                    /* WARNING: Subroutine does not return */
    FUN_0086d5ac(uVar5);
  }
  local_57 = *puVar6;
  local_53 = *(undefined1 *)(puVar6 + 1);
  local_58 = 0x26;
  uStack_44 = 0;
  local_52 = 0x2074756f203a;
  uStack_4c = 0x6f;
  uStack_4b = 0x66;
  uStack_4a = 0x7220;
  local_48 = 0x65676e61;
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88((ulong)&local_58 | 1);
}


/* ELF VA 0x00726dc8 | FUN_00826dc8 */

ulonglong FUN_00826dc8(byte *param_1,long *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  byte *__nptr;
  undefined4 *puVar6;
  undefined1 local_78;
  undefined4 local_77;
  undefined2 local_73;
  undefined1 local_71;
  char *local_60;
  undefined1 local_58;
  undefined4 local_57;
  undefined2 local_53;
  undefined6 local_51;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined5 local_48;
  undefined1 uStack_43;
  undefined2 uStack_42;
  
  local_78 = 0xc;
  local_77 = 0x756f7473;
  local_73 = 0x6c6c;
  __nptr = *(byte **)(param_1 + 0x10);
  local_71 = 0;
  puVar6 = (undefined4 *)((ulong)&local_78 | 1);
  local_60 = (char *)0x0;
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  uVar4 = strtoull((char *)__nptr,&local_60,param_3);
  iVar2 = *piVar3;
  *piVar3 = iVar1;
  if (iVar2 != 0x22) {
    if ((long)local_60 - (long)__nptr != 0) {
      if (param_2 != (long *)0x0) {
        *param_2 = (long)local_60 - (long)__nptr;
      }
      FUN_00825bec(&local_78);
      return uVar4;
    }
    local_57 = *puVar6;
    local_53 = *(undefined2 *)(puVar6 + 1);
    local_58 = 0x2a;
    uStack_42 = 0;
    local_51 = 0x63206f6e203a;
    uStack_4b = 0x6f;
    uStack_4a = 0x6e;
    uStack_49 = 0x76;
    local_48 = 0x6f69737265;
    uStack_43 = 0x6e;
    uVar5 = FUN_00827974((ulong)&local_58 | 1);
    FUN_00825bec(&local_58);
    FUN_00825bec(&local_78);
                    /* WARNING: Subroutine does not return */
    FUN_0086d5ac(uVar5);
  }
  local_57 = *puVar6;
  local_53 = *(undefined2 *)(puVar6 + 1);
  local_58 = 0x28;
  uStack_43 = 0;
  uStack_42 = 0;
  local_51 = 0x2074756f203a;
  uStack_4b = 0x6f;
  uStack_4a = 0x66;
  uStack_49 = 0x20;
  local_48 = 0x65676e6172;
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88((ulong)&local_58 | 1);
}


/* ELF VA 0x00726f38 | FUN_00826f38 */

void FUN_00826f38(long *param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong __n;
  undefined1 local_3c [11];
  undefined1 uStack_31;
  
  puVar3 = local_3c;
  puVar2 = &uStack_31;
  if ((int)param_2 < 0) {
    puVar3 = (undefined1 *)((ulong)puVar3 | 1);
    param_2 = -param_2;
    local_3c[0] = 0x2d;
  }
  if ((9 < (long)puVar2 - (long)puVar3) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(param_2 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (param_2 < *(uint *)(&DAT_001a8410 + (ulong)uVar1 * 4))) + 1) <=
     (long)puVar2 - (long)puVar3)) {
    puVar2 = (undefined1 *)FUN_00827a00();
  }
  __n = (long)puVar2 - (long)local_3c;
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      puVar3 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
    }
    else {
      puVar3 = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)puVar3;
      *param_1 = (__n | 0xf) + 2;
    }
    if (local_3c != puVar2) {
      memcpy(puVar3,local_3c,__n);
      puVar3 = puVar3 + __n;
    }
    *puVar3 = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x00727068 | FUN_00827068 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00827068(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined1 *__dest;
  ulong __n;
  undefined1 local_44 [20];
  
  puVar5 = (undefined2 *)local_44;
  puVar4 = (undefined2 *)&stack0xffffffffffffffd0;
  if ((long)param_2 < 0) {
    puVar5 = (undefined2 *)((ulong)puVar5 | 1);
    param_2 = -param_2;
    local_44[0] = 0x2d;
  }
  if ((0x13 < (long)puVar4 - (long)puVar5) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT(param_2 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (param_2 < *(ulong *)(&DAT_001a8500 + (ulong)uVar1 * 8))) + 1) <=
     (long)puVar4 - (long)puVar5)) {
    if (param_2 >> 0x20 == 0) {
      puVar4 = (undefined2 *)FUN_00827a00(puVar5,param_2 & 0xffffffff);
    }
    else {
      if (9999999999 < param_2) {
        puVar5 = (undefined2 *)FUN_00827a00(puVar5,param_2 / 10000000000);
        param_2 = param_2 % 10000000000;
      }
      puVar4 = puVar5 + 5;
      uVar1 = (int)param_2 + (int)(param_2 / 100000000) * -100000000;
      uVar2 = uVar1 % 1000000;
      uVar3 = uVar2 % 10000;
      *puVar5 = *(undefined2 *)(&DAT_001a8438 + (param_2 / 100000000) * 2);
      puVar5[1] = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar1 / 1000000) * 2);
      puVar5[2] = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar2 / 10000) * 2);
      puVar5[3] = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar3 / 100) * 2);
      puVar5[4] = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar3 % 100) * 2);
    }
  }
  __n = (long)puVar4 - (long)local_44;
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
    }
    else {
      __dest = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)__dest;
      *param_1 = (__n | 0xf) + 2;
    }
    if ((undefined2 *)local_44 != puVar4) {
      memcpy(__dest,local_44,__n);
      __dest = __dest + __n;
    }
    *__dest = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x0072728c | FUN_0082728c */

/* WARNING: Type propagation algorithm not settling */

void FUN_0082728c(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined1 *__dest;
  ulong __n;
  undefined1 local_44 [20];
  
  puVar5 = (undefined2 *)local_44;
  puVar4 = (undefined2 *)&stack0xffffffffffffffd0;
  if ((long)param_2 < 0) {
    puVar5 = (undefined2 *)((ulong)puVar5 | 1);
    param_2 = -param_2;
    local_44[0] = 0x2d;
  }
  if ((0x13 < (long)puVar4 - (long)puVar5) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT(param_2 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (param_2 < *(ulong *)(&DAT_001a8500 + (ulong)uVar1 * 8))) + 1) <=
     (long)puVar4 - (long)puVar5)) {
    if (param_2 >> 0x20 == 0) {
      puVar4 = (undefined2 *)FUN_00827a00(puVar5,param_2 & 0xffffffff);
    }
    else {
      if (9999999999 < param_2) {
        puVar5 = (undefined2 *)FUN_00827a00(puVar5,param_2 / 10000000000);
        param_2 = param_2 % 10000000000;
      }
      puVar4 = puVar5 + 5;
      uVar1 = (int)param_2 + (int)(param_2 / 100000000) * -100000000;
      uVar2 = uVar1 % 1000000;
      uVar3 = uVar2 % 10000;
      *puVar5 = *(undefined2 *)(&DAT_001a8438 + (param_2 / 100000000) * 2);
      puVar5[1] = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar1 / 1000000) * 2);
      puVar5[2] = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar2 / 10000) * 2);
      puVar5[3] = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar3 / 100) * 2);
      puVar5[4] = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar3 % 100) * 2);
    }
  }
  __n = (long)puVar4 - (long)local_44;
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
    }
    else {
      __dest = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)__dest;
      *param_1 = (__n | 0xf) + 2;
    }
    if ((undefined2 *)local_44 != puVar4) {
      memcpy(__dest,local_44,__n);
      __dest = __dest + __n;
    }
    *__dest = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x007274b0 | FUN_008274b0 */

void FUN_008274b0(long *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *__dest;
  ulong __n;
  undefined1 auStack_3b [11];
  
  puVar1 = (undefined1 *)FUN_00827a00(auStack_3b,param_2);
  __n = (long)puVar1 - (long)auStack_3b;
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
    }
    else {
      __dest = (undefined1 *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)__dest;
      *param_1 = (__n | 0xf) + 2;
    }
    if (auStack_3b != puVar1) {
      memcpy(__dest,auStack_3b,__n);
      __dest = __dest + __n;
    }
    *__dest = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x0072756c | FUN_0082756c */

void FUN_0082756c(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined1 *__dest;
  ulong uVar5;
  undefined2 auStack_45 [5];
  undefined2 auStack_3b [5];
  
  if (param_2 >> 0x20 == 0) {
    puVar3 = (undefined2 *)FUN_00827a00(auStack_45,param_2 & 0xffffffff);
  }
  else {
    if (param_2 < 10000000000) {
      puVar4 = auStack_45;
      puVar3 = auStack_3b;
    }
    else {
                    /* try { // try from 008275dc to 009276e3 has its CatchHandler @ 00827954 */
      puVar4 = (undefined2 *)FUN_00827a00(auStack_45,param_2 / 10000000000);
      puVar3 = puVar4 + 5;
      param_2 = param_2 % 10000000000;
    }
    uVar5 = param_2 % 100000000;
    uVar1 = (int)uVar5 + (int)(uVar5 / 1000000) * -1000000;
    uVar2 = uVar1 % 10000;
    *puVar4 = *(undefined2 *)(&DAT_001a8438 + (param_2 / 100000000) * 2);
    puVar4[1] = *(undefined2 *)(&DAT_001a8438 + (uVar5 / 1000000) * 2);
    puVar4[2] = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar1 / 10000) * 2);
    puVar4[3] = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar2 / 100) * 2);
    puVar4[4] = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar2 % 100) * 2);
  }
  uVar5 = (long)puVar3 - (long)auStack_45;
  if (uVar5 < 0xfffffffffffffff0) {
    if (uVar5 < 0x17) {
      __dest = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar5 << 1);
    }
    else {
      __dest = (undefined1 *)FUN_0086ab34((uVar5 | 0xf) + 1);
      param_1[1] = uVar5;
      param_1[2] = (long)__dest;
      *param_1 = (uVar5 | 0xf) + 2;
    }
    if (auStack_45 != puVar3) {
      memcpy(__dest,auStack_45,uVar5);
      __dest = __dest + uVar5;
    }
    *__dest = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x00727730 | FUN_00827730 */

void FUN_00827730(byte *param_1,byte *param_2,long *param_3,int param_4)

{
  ulong uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  undefined8 uVar7;
  byte *pbVar8;
  void *pvVar9;
  void *pvVar10;
  char *local_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  
  pbVar8 = *(byte **)(param_2 + 0x10);
  local_60 = (char *)0x0;
  if ((*param_2 & 1) == 0) {
    pbVar8 = param_2 + 1;
  }
  piVar6 = (int *)__errno();
  iVar3 = *piVar6;
  *piVar6 = 0;
  strtol((char *)pbVar8,&local_60,param_4);
  iVar4 = *piVar6;
  *piVar6 = iVar3;
  if (iVar4 == 0x22) {
    bVar5 = *param_1;
    sVar2 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar2 = *(size_t *)(param_1 + 8);
    }
    uVar1 = sVar2 + 0xe;
    if (0xffffffffffffffef < uVar1) goto LAB_00827838;
    if (uVar1 < 0x17) {
      local_50 = 0;
      pvVar9 = (void *)((ulong)&local_58 | 1);
      local_48 = (void *)0x0;
      local_58 = (ulong)(byte)((int)uVar1 << 1);
      pvVar10 = pvVar9;
      if (sVar2 == 0) goto LAB_008278a8;
    }
    else {
      pvVar9 = (void *)FUN_0086ab34((uVar1 | 0xf) + 1);
      local_58 = (uVar1 | 0xf) + 2;
      pvVar10 = (void *)((ulong)&local_58 | 1);
      local_50 = uVar1;
      local_48 = pvVar9;
    }
    pbVar8 = *(byte **)(param_1 + 0x10);
    if ((bVar5 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    memmove(pvVar9,pbVar8,sVar2);
LAB_008278a8:
    builtin_strncpy((char *)((long)pvVar9 + sVar2),": out of range",0xf);
    if ((local_58 & 1) != 0) {
      pvVar10 = local_48;
    }
                    /* WARNING: Subroutine does not return */
    FUN_002e4a88(pvVar10);
  }
  if ((long)local_60 - (long)pbVar8 != 0) {
    if (param_3 != (long *)0x0) {
      *param_3 = (long)local_60 - (long)pbVar8;
    }
    return;
  }
  bVar5 = *param_1;
  sVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    sVar2 = *(size_t *)(param_1 + 8);
  }
  uVar1 = sVar2 + 0xf;
                    /* try { // try from 00827830 to 0092783b has its CatchHandler @ 00827948 */
  if (0xffffffffffffffef < uVar1) {
LAB_00827838:
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_58);
  }
  if (uVar1 < 0x17) {
    local_50 = 0;
    pvVar9 = (void *)((ulong)&local_58 | 1);
    local_48 = (void *)0x0;
    local_58 = (ulong)(byte)((int)uVar1 << 1);
    pvVar10 = pvVar9;
    if (sVar2 == 0) goto LAB_00827918;
  }
  else {
    pvVar9 = (void *)FUN_0086ab34((uVar1 | 0xf) + 1);
    local_58 = (uVar1 | 0xf) + 2;
    pvVar10 = (void *)((ulong)&local_58 | 1);
    local_50 = uVar1;
    local_48 = pvVar9;
  }
  pbVar8 = *(byte **)(param_1 + 0x10);
  if ((bVar5 & 1) == 0) {
    pbVar8 = param_1 + 1;
  }
  memmove(pvVar9,pbVar8,sVar2);
LAB_00827918:
                    /* try { // try from 00827924 to 0092792b has its CatchHandler @ 00827950 */
  builtin_strncpy((char *)((long)pvVar9 + sVar2),": no conversion",0x10);
                    /* try { // try from 00827940 to 00927947 has its CatchHandler @ 0082794c */
  if ((local_58 & 1) != 0) {
    pvVar10 = local_48;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00827830 with catch @ 00827948
                       try { // try from 00827948 to 0092799f has its CatchHandler @ 008274b0 */
  uVar7 = FUN_00827974(pvVar10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00827940 with catch @ 0082794c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00827924 with catch @ 00827950
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008275dc with catch @ 00827954
                        */
  FUN_00825bec(&local_58);
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar7);
}


/* ELF VA 0x00727974 | FUN_00827974 */

void FUN_00827974(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_008279c8(uVar1,param_1);
                    /* try { // try from 008279a0 to 009279f3 has its CatchHandler @ 008279a0
                       catch() { ... } // from try @ 008279a0 with catch @ 008279a0
                       catch() { ... } // from try @ 00827a70 with catch @ 008279a0
                       catch() { ... } // from try @ 00827c10 with catch @ 008279a0 */
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b290,FUN_00850ec0);
}


/* ELF VA 0x007279c8 | FUN_008279c8 */

void FUN_008279c8(undefined8 *param_1)

{
  FUN_00825690();
  *param_1 = &PTR_FUN_0087b278;
                    /* try { // try from 008279f4 to 00927a03 has its CatchHandler @ 00827c28 */
  return;
}


/* ELF VA 0x00727a00 | FUN_00827a00 */

byte * FUN_00827a00(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  if (999999 < param_2) {
    if (99999999 < param_2) {
                    /* try { // try from 00827b60 to 00927b6f has its CatchHandler @ 00827c24 */
      uVar1 = param_2 % 100000000;
      if (param_2 < 1000000000) {
        *param_1 = (byte)(param_2 / 100000000) | 0x30;
        uVar2 = (uVar1 % 1000000) % 10000;
        *(undefined2 *)(param_1 + 1) = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar1 / 1000000) * 2)
        ;
                    /* try { // try from 00827bbc to 00927bc7 has its CatchHandler @ 00827c10 */
        *(undefined2 *)(param_1 + 3) =
             *(undefined2 *)(&DAT_001a8438 + ((ulong)(uVar1 % 1000000) / 10000) * 2);
        *(undefined2 *)(param_1 + 5) = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar2 / 100) * 2);
        *(undefined2 *)(param_1 + 7) = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar2 % 100) * 2);
        return param_1 + 9;
      }
      uVar2 = (uVar1 % 1000000) % 10000;
      *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001a8438 + (ulong)(param_2 / 100000000) * 2);
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar1 / 1000000) * 2);
      *(undefined2 *)(param_1 + 4) =
           *(undefined2 *)(&DAT_001a8438 + ((ulong)(uVar1 % 1000000) / 10000) * 2);
      *(undefined2 *)(param_1 + 6) = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar2 / 100) * 2);
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(&DAT_001a8438 + (ulong)(uVar2 % 100) * 2);
      return param_1 + 10;
    }
                    /* try { // try from 00827a68 to 00927a6f has its CatchHandler @ 00827c50 */
                    /* try { // try from 00827a70 to 00927af3 has its CatchHandler @ 008279a0 */
    uVar1 = param_2 % 1000000;
    if (param_2 < 10000000) {
      *param_1 = (char)(param_2 / 1000000) + 0x30;
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar1 / 10000) * 2);
      *(undefined2 *)(param_1 + 3) =
           *(undefined2 *)(&DAT_001a8438 + (ulong)((uVar1 % 10000) / 100) * 2);
      *(undefined2 *)(param_1 + 5) =
           *(undefined2 *)(&DAT_001a8438 + (ulong)((uVar1 % 10000) % 100) * 2);
      return param_1 + 7;
    }
                    /* catch() { ... } // from try @ 00827af4 with catch @ 00827c3c
                       catch() { ... } // from try @ 00827c08 with catch @ 00827c3c */
                    /* catch() { ... } // from try @ 00827a68 with catch @ 00827c50
                       catch() { ... } // from try @ 00827bf0 with catch @ 00827c50 */
    *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001a8438 + (ulong)(param_2 / 1000000) * 2);
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)(&DAT_001a8438 + ((ulong)uVar1 / 10000) * 2);
                    /* try { // try from 00827c80 to 00927e7b has its CatchHandler @ 00827c80
                       catch(type#1 @ 00000000) { ... } // from try @ 00827c80 with catch @ 00827c80
                       catch(type#1 @ 00000000) { ... } // from try @ 00828010 with catch @ 00827c80
                        */
    *(undefined2 *)(param_1 + 4) =
         *(undefined2 *)(&DAT_001a8438 + (ulong)((uVar1 % 10000) / 100) * 2);
    *(undefined2 *)(param_1 + 6) =
         *(undefined2 *)(&DAT_001a8438 + (ulong)((uVar1 % 10000) % 100) * 2);
    return param_1 + 8;
  }
  if (0x270 < param_2 >> 4) {
                    /* try { // try from 00827af4 to 00927b03 has its CatchHandler @ 00827c3c */
    if (param_2 >> 5 < 0xc35) {
      *param_1 = (byte)(param_2 / 10000) | 0x30;
      *(undefined2 *)(param_1 + 1) =
           *(undefined2 *)(&DAT_001a8438 + (ulong)((param_2 % 10000) / 100) * 2);
      *(undefined2 *)(param_1 + 3) =
           *(undefined2 *)(&DAT_001a8438 + (ulong)((param_2 % 10000) % 100) * 2);
      return param_1 + 5;
    }
    *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001a8438 + (ulong)(param_2 / 10000) * 2);
    *(undefined2 *)(param_1 + 2) =
         *(undefined2 *)(&DAT_001a8438 + (ulong)((param_2 % 10000) / 100) * 2);
    *(undefined2 *)(param_1 + 4) =
         *(undefined2 *)(&DAT_001a8438 + (ulong)((param_2 % 10000) % 100) * 2);
    return param_1 + 6;
  }
  if (param_2 < 100) {
    if (param_2 < 10) {
      *param_1 = (byte)param_2 | 0x30;
      return param_1 + 1;
    }
    *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001a8438 + (ulong)param_2 * 2);
    return param_1 + 2;
  }
                    /* try { // try from 00827bf0 to 00927bf7 has its CatchHandler @ 00827c50 */
  uVar1 = (param_2 >> 2 & 0x3fff) / 0x19;
                    /* try { // try from 00827c08 to 00927c0f has its CatchHandler @ 00827c3c */
  uVar3 = (ulong)(param_2 + uVar1 * -100);
  if (param_2 < 1000) {
                    /* catch() { ... } // from try @ 00827bbc with catch @ 00827c10
                       try { // try from 00827c10 to 00927c7f has its CatchHandler @ 008279a0 */
    *param_1 = (byte)uVar1 | 0x30;
                    /* catch() { ... } // from try @ 00827b60 with catch @ 00827c24 */
                    /* catch() { ... } // from try @ 008279f4 with catch @ 00827c28 */
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(&DAT_001a8438 + (uVar3 & 0xffff) * 2);
    return param_1 + 3;
  }
  *(undefined2 *)param_1 = *(undefined2 *)(&DAT_001a8438 + (ulong)uVar1 * 2);
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(&DAT_001a8438 + (uVar3 & 0xffff) * 2);
  return param_1 + 4;
}


/* ELF VA 0x00727db8 | FUN_00827db8 */

void FUN_00827db8(long *param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  size_t __n;
  void *__dest;
  char *__s;
  char acStack_440 [1024];
  
  __s = acStack_440;
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  pcVar4 = strerror_r(param_3,acStack_440,0x400);
  iVar2 = (int)pcVar4;
  if (iVar2 != 0) {
    if (iVar2 == -1) {
      iVar2 = *piVar3;
    }
    if (iVar2 != 0x16) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __s = "";
  }
  if (*__s == '\0') {
    snprintf(acStack_440,0x400,"Unknown error %d",(ulong)param_3);
    __s = acStack_440;
  }
  *piVar3 = iVar1;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00827e9c;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
                    /* try { // try from 00827e7c to 00927e8b has its CatchHandler @ 00828028 */
    param_1[1] = __n;
    param_1[2] = (long)__dest;
    *param_1 = (__n | 0xf) + 2;
  }
  memmove(__dest,__s,__n);
LAB_00827e9c:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}


/* ELF VA 0x00727ec8 | FUN_00827ec8 */

char * FUN_00827ec8(void)

{
  return "generic";
}


/* ELF VA 0x00727ed8 | FUN_00827ed8 */

void FUN_00827ed8(undefined8 *param_1,undefined8 param_2,int param_3)

{
  char *pcVar1;
  
  if (0xfff < param_3) {
    pcVar1 = (char *)FUN_0086ab34(0x30);
    param_1[2] = pcVar1;
    pcVar1[0x20] = 'o';
    pcVar1[0x21] = 'r';
    param_1[1] = 0x22;
    *param_1 = 0x31;
    builtin_strncpy(pcVar1,"unspecified generic_category err",0x20);
    pcVar1[0x22] = '\0';
    return;
  }
  FUN_00827db8();
  return;
}


/* ELF VA 0x00727f40 | FUN_00827f40 */

undefined ** FUN_00827f40(void)

{
  int iVar1;
  
  if (((DAT_00994e40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00994e40), iVar1 != 0)) {
    FUN_00850a04(&DAT_00994e40);
    return &PTR_PTR_0093d4f8;
  }
  return &PTR_PTR_0093d4f8;
}


/* ELF VA 0x00727fa0 | FUN_00827fa0 */

char * FUN_00827fa0(void)

{
  return "system";
}


/* ELF VA 0x00727fb0 | FUN_00827fb0 */

void FUN_00827fb0(undefined8 *param_1,undefined8 param_2,int param_3)

{
  char *pcVar1;
  
  if (0xfff < param_3) {
    pcVar1 = (char *)FUN_0086ab34(0x30);
    param_1[2] = pcVar1;
                    /* try { // try from 00827ff0 to 00927ff7 has its CatchHandler @ 00828058 */
    pcVar1[0x20] = 'r';
    pcVar1[0x21] = '\0';
    param_1[1] = 0x21;
    *param_1 = 0x31;
    builtin_strncpy(pcVar1,"unspecified system_category erro",0x20);
                    /* try { // try from 00828008 to 0092800f has its CatchHandler @ 00828024 */
    return;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00827fbc with catch @ 00828010
                       try { // try from 00828010 to 0092805b has its CatchHandler @ 00827c80 */
  FUN_00827db8();
  return;
}


/* ELF VA 0x00728014 | FUN_00828014 */

int FUN_00828014(undefined8 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00828008 with catch @ 00828024
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00827e7c with catch @ 00828028
                        */
  if (param_2 < 0x1000) {
                    /* try { // try from 0082805c to 009280c7 has its CatchHandler @ 0082805c
                       catch() { ... } // from try @ 0082805c with catch @ 0082805c
                       catch() { ... } // from try @ 008282ac with catch @ 0082805c
                       catch() { ... } // from try @ 008282f8 with catch @ 0082805c
                       catch() { ... } // from try @ 008283b0 with catch @ 0082805c
                       catch() { ... } // from try @ 008285f4 with catch @ 0082805c */
    if ((DAT_00994e40 & 1) != 0) {
      return param_2;
    }
    puVar1 = &DAT_00994e40;
    iVar2 = FUN_008508d4(&DAT_00994e40);
                    /* try { // try from 008280c8 to 009280d7 has its CatchHandler @ 008286cc */
  }
  else {
    if ((DAT_00994e48 & 1) != 0) {
      return param_2;
    }
    puVar1 = &DAT_00994e48;
    iVar2 = FUN_008508d4(&DAT_00994e48);
  }
  if (iVar2 == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00827ff0 with catch @ 00828058
                        */
    return param_2;
  }
  FUN_00850a04(puVar1);
                    /* try { // try from 00828100 to 0092810b has its CatchHandler @ 008286b4 */
  return param_2;
}


/* ELF VA 0x00728108 | FUN_00828108 */

undefined ** FUN_00828108(void)

{
  int iVar1;
  
  if (((DAT_00994e48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00994e48), iVar1 != 0)) {
    FUN_00850a04(&DAT_00994e48);
    return &PTR_PTR_0093d500;
  }
  return &PTR_PTR_0093d500;
}


/* ELF VA 0x00728168 | FUN_00828168 */

void FUN_00828168(undefined4 *param_1)

{
                    /* try { // try from 0082817c to 009281a7 has its CatchHandler @ 008286b0 */
                    /* WARNING: Could not recover jumptable at 0x00828180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 2) + 0x30))(*(long **)(param_1 + 2),*param_1);
  return;
}


/* ELF VA 0x00728184 | FUN_00828184 */

void FUN_00828184(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4)

{
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_2;
  uStack_28 = param_3;
  if ((*param_4 & 1) == 0) {
    uStack_58 = param_4[1];
    local_60 = *param_4;
    local_50 = (void *)param_4[2];
  }
  else {
    FUN_002f188c(&local_60,param_4[2],param_4[1]);
  }
  FUN_0082827c(local_48,&local_30,&local_60);
  FUN_00825718(param_1,local_48);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  *param_1 = &PTR_thunk_FUN_00850f64_008795e8;
  param_1[3] = uStack_28;
  param_1[2] = local_30;
  return;
}


/* ELF VA 0x0072827c | FUN_0082827c */

void FUN_0082827c(undefined8 *param_1,int *param_2,byte *param_3)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_48 [8];
  ulong local_40;
  void *local_38;
  
  iVar2 = *param_2;
                    /* try { // try from 008282a4 to 009282ab has its CatchHandler @ 008286ac */
  if (iVar2 != 0) {
                    /* try { // try from 008282ac to 009282cf has its CatchHandler @ 0082805c */
    uVar1 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 8);
    }
    if (uVar1 != 0) {
                    /* try { // try from 008282d0 to 009282e3 has its CatchHandler @ 0082868c */
      FUN_0081b7f0(param_3,&DAT_00175f31,2);
      iVar2 = *param_2;
    }
    (**(code **)(**(long **)(param_2 + 2) + 0x30))(local_48,*(long **)(param_2 + 2),iVar2);
                    /* try { // try from 008282f0 to 009282f7 has its CatchHandler @ 008286a8 */
                    /* try { // try from 008282f8 to 009283a7 has its CatchHandler @ 0082805c */
    uVar1 = (ulong)(local_48[0] >> 1);
    pvVar3 = (void *)((ulong)local_48 | 1);
    if ((local_48[0] & 1) != 0) {
      uVar1 = local_40;
      pvVar3 = local_38;
    }
    FUN_0081b7f0(param_3,pvVar3,uVar1);
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
  }
  uVar6 = *(undefined8 *)(param_3 + 8);
  uVar5 = *(undefined8 *)param_3;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  return;
}


/* ELF VA 0x00728370 | FUN_00828370 */

void FUN_00828370(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  size_t __n;
  void *__dest;
  ulong local_80;
  size_t local_78;
  void *local_70;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = param_2;
  uStack_48 = param_3;
  __n = strlen(param_4);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_80);
  }
                    /* try { // try from 008283a8 to 009283af has its CatchHandler @ 0082867c */
                    /* try { // try from 008283b0 to 009283d3 has its CatchHandler @ 0082805c */
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_008283f8;
  }
  else {
                    /* try { // try from 008283d4 to 009283e3 has its CatchHandler @ 00828650 */
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_80 = (__n | 0xf) + 2;
    local_78 = __n;
    local_70 = __dest;
  }
  memcpy(__dest,param_4,__n);
LAB_008283f8:
  *(undefined1 *)((long)__dest + __n) = 0;
  FUN_0082827c(local_68,&local_50,&local_80);
  FUN_00825718(param_1,local_68);
                    /* try { // try from 0082841c to 00928423 has its CatchHandler @ 00828630 */
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
                    /* try { // try from 0082843c to 0092844f has its CatchHandler @ 008285f4 */
  *param_1 = &PTR_thunk_FUN_00850f64_008795e8;
  param_1[3] = uStack_48;
  param_1[2] = local_50;
  return;
}


/* ELF VA 0x007284c0 | thunk_FUN_00850f64 */

void thunk_FUN_00850f64(void)

{
  FUN_00850f64();
  return;
}


/* ELF VA 0x007284c8 | FUN_008284c8 */

void FUN_008284c8(void *param_1)

{
                    /* try { // try from 008284d4 to 009284df has its CatchHandler @ 008286b0 */
  thunk_FUN_00850f64();
  free(param_1);
  return;
}


/* ELF VA 0x007284f4 | FUN_008284f4 */

void FUN_008284f4(undefined4 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  FUN_00828108();
                    /* try { // try from 00828514 to 00928523 has its CatchHandler @ 008286a4 */
  auVar2 = FUN_00828524(param_1,&PTR_PTR_0093d500,param_2);
  uVar1 = FUN_0086ac5c(0x20);
  FUN_00828370(uVar1,auVar2._0_8_,auVar2._8_8_,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_00879600,thunk_FUN_00850f64);
}


/* ELF VA 0x00728524 | FUN_00828524 */

void FUN_00828524(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 00828534 to 0092853b has its CatchHandler @ 00828678 */
  uVar1 = FUN_0086ac5c(0x20);
                    /* try { // try from 0082854c to 0092856b has its CatchHandler @ 008286ac */
  FUN_00828370(uVar1,param_1,param_2,param_3);
                    /* try { // try from 0082856c to 0092857b has its CatchHandler @ 00828674 */
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_00879600,thunk_FUN_00850f64);
}


/* ELF VA 0x0072858c | FUN_0082858c */

void FUN_0082858c(void *param_1)

{
  FUN_008285e4();
                    /* try { // try from 008285a4 to 009285c3 has its CatchHandler @ 008286a8 */
  free(param_1);
  return;
}


/* ELF VA 0x007285b8 | FUN_008285b8 */

void FUN_008285b8(void *param_1)

{
  FUN_008285e4();
                    /* try { // try from 008285d4 to 009285f3 has its CatchHandler @ 0082867c */
  free(param_1);
  return;
}


/* ELF VA 0x007285e4 | FUN_008285e4 */

void FUN_008285e4(void)

{
  return;
}


/* ELF VA 0x007285ec | FUN_008285ec */

undefined4 FUN_008285ec(undefined8 param_1,undefined4 param_2)

{
                    /* catch() { ... } // from try @ 0082843c with catch @ 008285f4
                       try { // try from 008285f4 to 009286fb has its CatchHandler @ 0082805c */
  return param_2;
}


/* ELF VA 0x00728600 | FUN_00828600 */

bool FUN_00828600(long *param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  long extraout_x1;
  
  iVar1 = (**(code **)(*param_1 + 0x18))();
                    /* catch() { ... } // from try @ 0082841c with catch @ 00828630 */
  return *(long *)(param_3 + 2) == extraout_x1 && *param_3 == iVar1;
}


/* ELF VA 0x00728644 | FUN_00828644 */

bool FUN_00828644(long param_1,int *param_2,int param_3)

{
                    /* catch() { ... } // from try @ 008283d4 with catch @ 00828650 */
  return *(long *)(param_2 + 2) == param_1 && *param_2 == param_3;
}


/* ELF VA 0x00728660 | FUN_00828660 */

int FUN_00828660(pthread_cond_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy(param_1);
                    /* catch() { ... } // from try @ 0082858c with catch @ 00828670 */
                    /* catch() { ... } // from try @ 0082856c with catch @ 00828674 */
                    /* catch() { ... } // from try @ 00828534 with catch @ 00828678 */
  return iVar1;
}


/* ELF VA 0x00728680 | FUN_00828680 */

int FUN_00828680(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 008282d0 with catch @ 0082868c */
  iVar1 = pthread_cond_signal(param_1);
  return iVar1;
}


/* ELF VA 0x007286a0 | FUN_008286a0 */

int FUN_008286a0(pthread_cond_t *param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00828514 with catch @ 008286a4 */
                    /* catch() { ... } // from try @ 008282f0 with catch @ 008286a8
                       catch() { ... } // from try @ 008285a4 with catch @ 008286a8 */
                    /* catch() { ... } // from try @ 008282a4 with catch @ 008286ac
                       catch() { ... } // from try @ 0082854c with catch @ 008286ac */
  iVar1 = pthread_cond_broadcast(param_1);
                    /* catch() { ... } // from try @ 0082817c with catch @ 008286b0
                       catch() { ... } // from try @ 008284d4 with catch @ 008286b0 */
                    /* catch() { ... } // from try @ 00828100 with catch @ 008286b4 */
  return iVar1;
}


/* ELF VA 0x007286c0 | FUN_008286c0 */

void FUN_008286c0(pthread_cond_t *param_1,undefined8 *param_2)

{
  int iVar1;
  char *pcVar2;
  
                    /* catch() { ... } // from try @ 008280c8 with catch @ 008286cc */
  if (*(char *)(param_2 + 1) == '\0') {
    pcVar2 = "condition_variable::wait: mutex not locked";
    iVar1 = 1;
  }
  else {
    iVar1 = pthread_cond_wait(param_1,(pthread_mutex_t *)*param_2);
    if (iVar1 == 0) {
      return;
    }
                    /* try { // try from 008286fc to 0092871b has its CatchHandler @ 008286fc
                       catch() { ... } // from try @ 008286fc with catch @ 008286fc
                       catch() { ... } // from try @ 00828724 with catch @ 008286fc */
    pcVar2 = "condition_variable wait failed";
  }
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(iVar1,pcVar2);
}


/* ELF VA 0x0072870c | FUN_0082870c */

void FUN_0082870c(pthread_cond_t *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  char *pcVar2;
  timespec local_20;
  
                    /* try { // try from 0082871c to 00928723 has its CatchHandler @ 0082873c */
  if (*(char *)(param_2 + 1) == '\0') {
    pcVar2 = "condition_variable::timed wait: mutex not locked";
    iVar1 = 1;
                    /* try { // try from 00828798 to 0092879b has its CatchHandler @ 0082882c */
  }
  else {
                    /* try { // try from 00828724 to 0092874f has its CatchHandler @ 008286fc */
                    /* catch() { ... } // from try @ 0082871c with catch @ 0082873c */
    if (0x59682f000000e940 < param_3) {
      param_3 = 0x59682f000000e941;
    }
                    /* catch() { ... } // from try @ 0082879c with catch @ 00828750 */
    local_20.tv_sec = param_3 / 1000000000;
    local_20.tv_nsec = param_3 % 1000000000;
    iVar1 = pthread_cond_timedwait(param_1,(pthread_mutex_t *)*param_2,&local_20);
    if ((iVar1 == 0) || (iVar1 == 0x6e)) {
      return;
    }
                    /* try { // try from 0082879c to 00928843 has its CatchHandler @ 00828750 */
    pcVar2 = "condition_variable timed_wait failed";
  }
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(iVar1,pcVar2);
}


/* ELF VA 0x007287ac | FUN_008287ac */

char * FUN_008287ac(void)

{
  return "future";
}


/* ELF VA 0x007287bc | FUN_008287bc */

void FUN_008287bc(undefined8 *param_1,undefined8 param_2,int param_3)

{
  char *pcVar1;
  
  if (param_3 < 2) {
    if (param_3 == 0) goto LAB_00828850;
    if (param_3 == 1) {
      pcVar1 = (char *)FUN_0086ab34(0x50);
      param_1[2] = pcVar1;
      param_1[1] = 0x48;
      *param_1 = 0x51;
      builtin_strncpy(pcVar1,
                      "The future has already been retrieved from the promise or packaged_task.",
                      0x49);
                    /* catch() { ... } // from try @ 00828798 with catch @ 0082882c */
                    /* try { // try from 00828844 to 009288af has its CatchHandler @ 00828844
                       catch() { ... } // from try @ 00828844 with catch @ 00828844
                       catch() { ... } // from try @ 0082892c with catch @ 00828844
                       catch() { ... } // from try @ 00828c7c with catch @ 00828844
                       catch() { ... } // from try @ 00828d2c with catch @ 00828844
                       catch() { ... } // from try @ 00828eec with catch @ 00828844
                       catch() { ... } // from try @ 00829068 with catch @ 00828844 */
      return;
    }
  }
  else {
    if (param_3 == 2) {
      pcVar1 = (char *)FUN_0086ab34(0x30);
                    /* try { // try from 008288b0 to 009288bf has its CatchHandler @ 00829230 */
      param_1[2] = pcVar1;
      param_1[1] = 0x2e;
      *param_1 = 0x31;
      builtin_strncpy(pcVar1,"The state of the promise has already been set.",0x2f);
      return;
    }
    if (param_3 == 3) {
      pcVar1 = (char *)FUN_0086ab34(0x50);
      param_1[2] = pcVar1;
      pcVar1[0x40] = '.';
      param_1[1] = 0x41;
      *param_1 = 0x51;
      builtin_strncpy(pcVar1,"Operation not permitted on an object without an associated state",0x40
                     );
                    /* try { // try from 00828924 to 0092892b has its CatchHandler @ 00829240 */
                    /* try { // try from 0082892c to 009289eb has its CatchHandler @ 00828844 */
      pcVar1[0x41] = '\0';
      return;
    }
    if (param_3 == 4) {
LAB_00828850:
      pcVar1 = (char *)FUN_0086ab34(0x60);
      param_1[2] = pcVar1;
      param_1[1] = 0x58;
      *param_1 = 0x61;
      builtin_strncpy(pcVar1,
                      "The associated promise has been destructed prior to the associated state becoming ready."
                      ,0x59);
      return;
    }
  }
  pcVar1 = (char *)FUN_0086ab34(0x20);
  param_1[2] = pcVar1;
  builtin_strncpy(pcVar1,"unspecified futu",0x10);
  param_1[1] = 0x1e;
  *param_1 = 0x21;
  builtin_strncpy(pcVar1 + 0xe,"ture_errc value\n",0x11);
  return;
}


/* ELF VA 0x00728988 | FUN_00828988 */

undefined ** FUN_00828988(void)

{
  int iVar1;
  
  if (((DAT_00994e50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00994e50), iVar1 != 0)) {
    FUN_00850a04(&DAT_00994e50);
    return &PTR_DAT_0093d508;
  }
  return &PTR_DAT_0093d508;
}


/* ELF VA 0x007289e8 | FUN_008289e8 */

void FUN_008289e8(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
                    /* try { // try from 008289ec to 009289f7 has its CatchHandler @ 00829180 */
  local_30 = param_2;
  uStack_28 = param_3;
  FUN_00828168(local_48,&local_30);
                    /* try { // try from 00828a10 to 00928a1b has its CatchHandler @ 00829228 */
  FUN_008255fc(param_1,local_48);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
                    /* try { // try from 00828a3c to 00928a43 has its CatchHandler @ 008290e4 */
  *param_1 = &PTR_thunk_FUN_00850ec0_008796c8;
  param_1[3] = uStack_28;
  param_1[2] = local_30;
                    /* try { // try from 00828a44 to 00928a53 has its CatchHandler @ 00829200 */
                    /* try { // try from 00828a54 to 00928a63 has its CatchHandler @ 008291e0 */
  return;
}


/* ELF VA 0x00728a74 | thunk_FUN_00850ec0 */

void thunk_FUN_00850ec0(void)

{
  FUN_00850ec0();
  return;
}


/* ELF VA 0x00728a7c | FUN_00828a7c */

void FUN_00828a7c(void *param_1)

{
  thunk_FUN_00850ec0();
                    /* try { // try from 00828a9c to 00928aa3 has its CatchHandler @ 008291c0 */
  free(param_1);
  return;
}


/* ELF VA 0x00728aa8 | FUN_00828aa8 */

void FUN_00828aa8(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00828ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}


/* ELF VA 0x00728ab8 | FUN_00828ab8 */

void FUN_00828ab8(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 local_38;
  
                    /* try { // try from 00828abc to 00928ac7 has its CatchHandler @ 00829184 */
  FUN_00828d90(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_008230dc(&local_38);
    if (lVar2 == 0) {
      FUN_00823100((long *)(param_1 + 0x10),param_2);
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 4;
      FUN_008286a0(param_1 + 0x40);
      FUN_00828dbc(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00828b40 to 00928b4b has its CatchHandler @ 00829168 */
  uVar1 = FUN_005239e8(2);
  FUN_00828dbc(param_1 + 0x18);
                    /* try { // try from 00828b54 to 00928b67 has its CatchHandler @ 00829164 */
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar1);
}


/* ELF VA 0x00728b5c | FUN_00828b5c */

void FUN_00828b5c(long param_1)

{
                    /* try { // try from 00828b68 to 00928b77 has its CatchHandler @ 00829150 */
  FUN_00828d90(param_1 + 0x18);
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 4;
  FUN_008286a0(param_1 + 0x40);
  FUN_00828dbc(param_1 + 0x18);
  return;
}


/* ELF VA 0x00728ba0 | FUN_00828ba0 */

void FUN_00828ba0(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  
                    /* try { // try from 00828ba8 to 00928baf has its CatchHandler @ 00829130 */
  uVar1 = *(uint *)(param_1 + 0xe);
  if ((uVar1 >> 2 & 1) == 0) {
    if ((uVar1 >> 3 & 1) != 0) {
      cVar2 = *(char *)(param_2 + 1);
      *(uint *)(param_1 + 0xe) = uVar1 & 0xfffffff3;
      if (cVar2 != '\0') {
        FUN_00828dbc(*param_2);
        lVar3 = *param_1;
        *(undefined1 *)(param_2 + 1) = 0;
                    /* WARNING: Could not recover jumptable at 0x00828c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar3 + 0x18))(param_1);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_008284f4(1,"unique_lock::unlock: not locked");
    }
    do {
                    /* try { // try from 00828bc8 to 00928bd3 has its CatchHandler @ 008290fc */
      FUN_008286c0(param_1 + 8,param_2);
    } while ((*(byte *)(param_1 + 0xe) >> 2 & 1) == 0);
  }
  return;
}


/* ELF VA 0x00728c30 | FUN_00828c30 */

void FUN_00828c30(long *param_1)

{
  long *plVar1;
  uint uVar2;
  long *local_30;
  char local_28;
  
  plVar1 = param_1 + 3;
  local_28 = '\x01';
  local_30 = plVar1;
  FUN_00828d90(plVar1);
  uVar2 = *(uint *)(param_1 + 0xe);
  if ((uVar2 >> 2 & 1) == 0) {
    if ((uVar2 >> 3 & 1) != 0) {
      *(uint *)(param_1 + 0xe) = uVar2 & 0xfffffff3;
      FUN_00828dbc(plVar1);
                    /* WARNING: Could not recover jumptable at 0x00828cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x18))(param_1);
      return;
    }
    do {
                    /* try { // try from 00828c74 to 00928c7b has its CatchHandler @ 008290e0 */
      FUN_008286c0(param_1 + 8,&local_30);
                    /* try { // try from 00828c7c to 00928d23 has its CatchHandler @ 00828844 */
    } while ((*(byte *)(param_1 + 0xe) >> 2 & 1) == 0);
    if (local_28 == '\0') {
      return;
    }
  }
  FUN_00828dbc(local_30);
  return;
}


/* ELF VA 0x00728cd4 | FUN_00828cd4 */

void FUN_00828cd4(void)

{
  undefined8 *__ptr;
  
  __ptr = (undefined8 *)FUN_005239e8(3);
  *__ptr = &PTR_FUN_00879708;
  FUN_00828660(__ptr + 8);
  FUN_00828d70(__ptr + 3);
  FUN_008230dc(__ptr + 2);
  FUN_0082545c(__ptr);
  free(__ptr);
  return;
}


/* ELF VA 0x00728ce8 | FUN_00828ce8 */

void FUN_00828ce8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879708;
  FUN_00828660(param_1 + 8);
  FUN_00828d70(param_1 + 3);
                    /* try { // try from 00828d24 to 00928d2b has its CatchHandler @ 008290e8 */
  FUN_008230dc(param_1 + 2);
                    /* try { // try from 00828d2c to 00928d6f has its CatchHandler @ 00828844 */
  FUN_0082545c(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x00728d44 | FUN_00828d44 */

void FUN_00828d44(void *param_1)

{
  FUN_008285e4();
  free(param_1);
  return;
}


/* ELF VA 0x00728d70 | FUN_00828d70 */

int FUN_00828d70(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(param_1);
  return iVar1;
}


/* ELF VA 0x00728d90 | FUN_00828d90 */

void FUN_00828d90(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(iVar1,"mutex lock failed");
}


/* ELF VA 0x00728dbc | FUN_00828dbc */

int FUN_00828dbc(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(param_1);
  return iVar1;
}


/* ELF VA 0x00728ddc | FUN_00828ddc */

void FUN_00828ddc(pthread_mutex_t *param_1)

{
  int iVar1;
  int iVar2;
  pthread_mutexattr_t apStack_28 [2];
  
                    /* try { // try from 00828de4 to 00928e67 has its CatchHandler @ 0082922c */
  iVar1 = pthread_mutexattr_init(apStack_28);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008284f4(iVar1,"recursive_mutex constructor failed");
  }
  iVar1 = pthread_mutexattr_settype(apStack_28,1);
  if (iVar1 != 0) {
    pthread_mutexattr_destroy(apStack_28);
                    /* WARNING: Subroutine does not return */
    FUN_008284f4(iVar1,"recursive_mutex constructor failed");
  }
  iVar1 = pthread_mutex_init(param_1,apStack_28);
  iVar2 = pthread_mutexattr_destroy(apStack_28);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_008284f4(iVar1,"recursive_mutex constructor failed");
  }
  if (iVar2 == 0) {
    return;
  }
  pthread_mutex_destroy(param_1);
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(iVar2,"recursive_mutex constructor failed");
}


/* ELF VA 0x00728ea4 | FUN_00828ea4 */

int FUN_00828ea4(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(param_1);
  return iVar1;
}


/* ELF VA 0x00728ec4 | FUN_00828ec4 */

void FUN_00828ec4(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 == 0) {
    return;
  }
                    /* try { // try from 00828ee4 to 00928eeb has its CatchHandler @ 00829170 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00828eec to 00928f0f has its CatchHandler @ 00828844 */
  FUN_008284f4(iVar1,"recursive_mutex lock failed");
}


/* ELF VA 0x00728ef0 | FUN_00828ef0 */

int FUN_00828ef0(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(param_1);
  return iVar1;
}


/* ELF VA 0x00728f10 | FUN_00828f10 */

void FUN_00828f10(undefined8 *param_1)

{
  param_1[0xc] = 0;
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


/* ELF VA 0x00728f2c | FUN_00828f2c */

void FUN_00828f2c(pthread_mutex_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 == 0) {
    pthread_mutex_unlock(param_1);
    FUN_00828660(param_1 + 1);
    FUN_00828d70(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(iVar1,"mutex lock failed");
}


/* ELF VA 0x00728f80 | FUN_00828f80 */

ulong FUN_00828f80(pthread_mutex_t *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  
  iVar2 = pthread_mutex_lock(param_1);
  if (iVar2 != 0) {
                    /* try { // try from 00828fe8 to 00928fef has its CatchHandler @ 00829174 */
                    /* WARNING: Subroutine does not return */
    FUN_008284f4(iVar2,"mutex lock failed");
  }
                    /* try { // try from 00828f9c to 00928fa7 has its CatchHandler @ 00829068 */
  lVar1 = *(long *)((long)param_1 + 0x58) + -1;
  *(long *)((long)param_1 + 0x58) = lVar1;
  if (lVar1 != 0) {
    uVar3 = pthread_mutex_unlock(param_1);
    return (ulong)uVar3;
  }
  *(undefined8 *)((long)param_1 + 0x60) = 0;
  pthread_mutex_unlock(param_1);
                    /* try { // try from 00828fd0 to 00928fd7 has its CatchHandler @ 00829240 */
  uVar4 = FUN_00828680(param_1 + 1);
  return uVar4;
}


/* ELF VA 0x00728ffc | FUN_00828ffc */

void FUN_00828ffc(long *param_1)

{
                    /* try { // try from 00829000 to 0092901f has its CatchHandler @ 00829170 */
  if (*param_1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00850ba4();
}


/* ELF VA 0x0072901c | FUN_0082901c */

void FUN_0082901c(pthread_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 00829030 to 00929037 has its CatchHandler @ 008290e0 */
  if (*param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_join(*param_1,(void **)0x0);
    if (iVar1 == 0) {
      *param_1 = 0;
                    /* try { // try from 00829048 to 00929067 has its CatchHandler @ 008290e8 */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(iVar1,"thread::join failed");
}


/* ELF VA 0x00729068 | FUN_00829068 */

void FUN_00829068(pthread_t *param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00828d90 with catch @ 0082907c */
  if (*param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_detach(*param_1);
    if (iVar1 == 0) {
      *param_1 = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(iVar1,"thread::detach failed");
}


/* ELF VA 0x007290b0 | FUN_008290b0 */

void FUN_008290b0(ulong *param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_20;
  
  local_20.tv_nsec = *param_1;
  if (0 < local_20.tv_nsec) {
                    /* catch() { ... } // from try @ 00828f10 with catch @ 008290d0 */
                    /* catch() { ... } // from try @ 00828c74 with catch @ 008290e0
                       catch() { ... } // from try @ 00829030 with catch @ 008290e0 */
                    /* catch() { ... } // from try @ 00828a3c with catch @ 008290e4 */
                    /* catch() { ... } // from try @ 00828d24 with catch @ 008290e8
                       catch() { ... } // from try @ 00829048 with catch @ 008290e8 */
    local_20.tv_sec = (ulong)local_20.tv_nsec / 1000000000;
    local_20.tv_nsec = (ulong)local_20.tv_nsec % 1000000000;
    do {
                    /* catch() { ... } // from try @ 00828bc8 with catch @ 008290fc */
      iVar1 = nanosleep(&local_20,&local_20);
      if (iVar1 != -1) {
        return;
      }
      piVar2 = (int *)__errno();
    } while (*piVar2 == 4);
  }
  return;
}


/* ELF VA 0x00729130 | FUN_00829130 */

undefined * FUN_00829130(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00828b40 with catch @ 00829168 */
                    /* catch() { ... } // from try @ 00828ee4 with catch @ 00829170
                       catch() { ... } // from try @ 00829000 with catch @ 00829170 */
                    /* catch() { ... } // from try @ 00828fe8 with catch @ 00829174 */
  if (((DAT_00994e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00994e68), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 008289ec with catch @ 00829180 */
                    /* catch() { ... } // from try @ 00828abc with catch @ 00829184 */
    FUN_008291c4(&DAT_00994e58);
    DAT_00994e60 = &DAT_00994e58;
    FUN_00850a04(&DAT_00994e68);
    return DAT_00994e60;
  }
                    /* catch() { ... } // from try @ 00828b68 with catch @ 00829150 */
                    /* catch() { ... } // from try @ 00828b54 with catch @ 00829164 */
  return DAT_00994e60;
}


/* ELF VA 0x007291c4 | FUN_008291c4 */

void FUN_008291c4(pthread_key_t *param_1)

{
  int iVar1;
  
  iVar1 = pthread_key_create(param_1,FUN_00829344);
  if (iVar1 == 0) {
                    /* catch() { ... } // from try @ 00828a54 with catch @ 008291e0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(iVar1,"__thread_specific_ptr construction failed");
}


/* ELF VA 0x007291f8 | FUN_008291f8 */

void FUN_008291f8(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 *puVar5;
  
  puVar1 = (undefined8 *)param_1[4];
                    /* catch() { ... } // from try @ 00828a44 with catch @ 00829200 */
  for (puVar5 = (undefined8 *)param_1[3]; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    FUN_008286a0(*puVar5);
                    /* catch() { ... } // from try @ 00828a10 with catch @ 00829228 */
    FUN_00828dbc(puVar5[1]);
                    /* catch() { ... } // from try @ 00828de4 with catch @ 0082922c */
                    /* catch() { ... } // from try @ 008288b0 with catch @ 00829230 */
  }
  puVar1 = (undefined8 *)param_1[1];
  for (puVar5 = (undefined8 *)*param_1; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    FUN_00828b5c(*puVar5);
    plVar4 = (long *)*puVar5;
    lVar2 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1);
    if (lVar2 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
                    /* try { // try from 00829278 to 00929303 has its CatchHandler @ 00829278
                       catch() { ... } // from try @ 00829278 with catch @ 00829278
                       catch() { ... } // from try @ 0082934c with catch @ 00829278
                       catch() { ... } // from try @ 008295d8 with catch @ 00829278
                       catch() { ... } // from try @ 00829630 with catch @ 00829278
                       catch() { ... } // from try @ 0082972c with catch @ 00829278 */
    }
                    /* catch() { ... } // from try @ 00828924 with catch @ 00829240
                       catch() { ... } // from try @ 00828fd0 with catch @ 00829240 */
  }
  pvVar3 = (void *)param_1[3];
  if (pvVar3 != (void *)0x0) {
    param_1[4] = pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar3;
  free(pvVar3);
  return;
}


/* ELF VA 0x007292c4 | FUN_008292c4 */

void FUN_008292c4(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x30);
  *param_1 = puVar1;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  return;
}


/* ELF VA 0x00729300 | FUN_00829300 */

void FUN_00829300(undefined8 *param_1)

{
  void *__ptr;
  
                    /* try { // try from 00829304 to 00929313 has its CatchHandler @ 00829774 */
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    FUN_008291f8(__ptr);
                    /* try { // try from 00829328 to 0092934b has its CatchHandler @ 00829788 */
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00729344 | FUN_00829344 */

void FUN_00829344(void *param_1)

{
  if (param_1 != (void *)0x0) {
    FUN_00829300();
    free(param_1);
    return;
  }
  return;
}


/* ELF VA 0x0072937c | FUN_0082937c */

void FUN_0082937c(int *param_1,byte *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *__file;
  byte local_38 [16];
  ulong local_28;
  
  __file = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __file = param_2 + 1;
  }
  iVar3 = open((char *)__file,0);
  *param_1 = iVar3;
  if (-1 < iVar3) {
    return;
  }
  puVar4 = (undefined4 *)__errno();
  uVar2 = *puVar4;
  FUN_0081c2fc(local_38,"random_device failed to open ",param_2);
  uVar1 = (ulong)local_38 | 1;
  if ((local_38[0] & 1) != 0) {
    uVar1 = local_28;
  }
                    /* WARNING: Subroutine does not return */
  FUN_008284f4(uVar2,uVar1);
}


/* ELF VA 0x00729424 | FUN_00829424 */

int FUN_00829424(int *param_1)

{
  int iVar1;
  
  iVar1 = close(*param_1);
  return iVar1;
}


/* ELF VA 0x00729448 | FUN_00829448 */

undefined4 FUN_00829448(int *param_1)

{
  int *piVar1;
  ssize_t sVar2;
  undefined4 *__buf;
  size_t __nbytes;
  undefined4 local_14;
  
  __buf = &local_14;
  __nbytes = 4;
  do {
    while (sVar2 = read(*param_1,__buf,__nbytes), sVar2 != -1) {
      if (sVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_008284f4(0x3d,"random_device got EOF");
      }
      __nbytes = __nbytes - sVar2;
      __buf = (undefined4 *)((long)__buf + sVar2);
      if (__nbytes == 0) {
        return local_14;
      }
    }
    piVar1 = (int *)__errno();
    if (*piVar1 != 4) {
                    /* WARNING: Subroutine does not return */
      FUN_008284f4(*piVar1,"random_device got an unexpected error");
    }
  } while (__nbytes != 0);
  return local_14;
}


/* ELF VA 0x007294dc | FUN_008294dc */

char * FUN_008294dc(void)

{
  return "iostream";
}


/* ELF VA 0x007294ec | FUN_008294ec */

void FUN_008294ec(undefined8 *param_1,undefined8 param_2,int param_3)

{
  char *pcVar1;
  
  if ((param_3 != 1) && (param_3 < 0x1000)) {
    FUN_00827db8();
    return;
  }
  pcVar1 = (char *)FUN_0086ab34(0x30);
  param_1[2] = pcVar1;
  builtin_strncpy(pcVar1 + 0x1f,"rror",4);
  param_1[1] = 0x23;
  *param_1 = 0x31;
  builtin_strncpy(pcVar1,"unspecified iostream_category er",0x20);
  pcVar1[0x23] = '\0';
  return;
}


/* ELF VA 0x00729560 | FUN_00829560 */

void FUN_00829560(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  FUN_00828370(param_1,*param_3,param_3[1],param_2);
  *param_1 = &PTR_thunk_FUN_00850f64_008797b0;
  return;
}


/* ELF VA 0x007295a0 | thunk_FUN_00850f64 */

void thunk_FUN_00850f64(void)

{
  thunk_FUN_00850f64();
  return;
}


/* ELF VA 0x007295a8 | FUN_008295a8 */

void FUN_008295a8(void *param_1)

{
  thunk_FUN_00850f64();
                    /* try { // try from 008295d0 to 009295d7 has its CatchHandler @ 00829740 */
  free(param_1);
  return;
}


/* ELF VA 0x007295d4 | FUN_008295d4 */

void FUN_008295d4(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  
                    /* try { // try from 008295d8 to 0092960f has its CatchHandler @ 00829278 */
  FUN_00845f44(param_1,param_2 + 0x30);
  FUN_00845fe4(param_2 + 0x30,param_3);
                    /* try { // try from 00829610 to 0092962f has its CatchHandler @ 00829758 */
  if (*(long *)(param_2 + 0x48) != 0) {
    lVar1 = *(long *)(param_2 + 0x48) + -1;
    do {
      (**(code **)(*(long *)(param_2 + 0x38) + lVar1 * 8))
                (1,param_2,*(undefined4 *)(*(long *)(param_2 + 0x40) + lVar1 * 4));
                    /* try { // try from 00829630 to 0092970b has its CatchHandler @ 00829278 */
      lVar1 = lVar1 + -1;
    } while (lVar1 != -1);
  }
  return;
}


/* ELF VA 0x00729664 | FUN_00829664 */

void FUN_00829664(undefined8 param_1,long param_2)

{
  FUN_00845f44(param_1,param_2 + 0x30);
  return;
}


/* ELF VA 0x00729674 | FUN_00829674 */

void FUN_00829674(undefined8 *param_1)

{
  long lVar1;
  
  *param_1 = &PTR_FUN_008797d8;
  if (param_1[9] != 0) {
    lVar1 = param_1[9] + -1;
    do {
      (**(code **)(param_1[7] + lVar1 * 8))(0,param_1,*(undefined4 *)(param_1[8] + lVar1 * 4));
      lVar1 = lVar1 + -1;
    } while (lVar1 != -1);
  }
  FUN_00845f84(param_1 + 6);
  free((void *)param_1[7]);
  free((void *)param_1[8]);
  free((void *)param_1[0xb]);
  free((void *)param_1[0xe]);
  return;
}


/* ELF VA 0x00729700 | FUN_00829700 */

void FUN_00829700(void *param_1)

{
                    /* try { // try from 0082970c to 00929713 has its CatchHandler @ 0082972c */
  FUN_00829674();
                    /* try { // try from 00829724 to 0092972b has its CatchHandler @ 00829740 */
  free(param_1);
  return;
}


/* ELF VA 0x0072972c | FUN_0082972c */

void FUN_0082972c(long param_1,uint param_2)

{
                    /* catch() { ... } // from try @ 008295d0 with catch @ 00829740
                       catch() { ... } // from try @ 00829724 with catch @ 00829740 */
  param_2 = *(long *)(param_1 + 0x28) == 0 | param_2;
  *(uint *)(param_1 + 0x20) = param_2;
  if ((*(uint *)(param_1 + 0x24) & param_2) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 00829610 with catch @ 00829758 */
                    /* WARNING: Subroutine does not return */
  FUN_0082976c("ios_base::clear");
}


/* ELF VA 0x0072976c | FUN_0082976c */

void FUN_0082976c(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined **ppuStack_28;
  
                    /* catch() { ... } // from try @ 00829304 with catch @ 00829774 */
                    /* catch() { ... } // from try @ 00829328 with catch @ 00829788 */
  uVar2 = FUN_0086ac5c(0x20);
  if (((DAT_00994e70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00994e70), iVar1 != 0)) {
    FUN_00850a04(&DAT_00994e70);
  }
  local_30 = 1;
  ppuStack_28 = &PTR_PTR_0093d510;
                    /* try { // try from 008297b8 to 00929863 has its CatchHandler @ 008297b8
                       catch() { ... } // from try @ 008297b8 with catch @ 008297b8
                       catch() { ... } // from try @ 00829874 with catch @ 008297b8 */
  FUN_00829560(uVar2,param_1,&local_30);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar2,&PTR_PTR_008797f8,thunk_FUN_00850f64);
}


/* ELF VA 0x0072980c | FUN_0082980c */

void FUN_0082980c(long param_1,long param_2)

{
  *(long *)(param_1 + 0x28) = param_2;
  *(uint *)(param_1 + 0x20) = (uint)(param_2 == 0);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 6;
  *(undefined4 *)(param_1 + 8) = 0x1002;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  FUN_00845e9c(param_1 + 0x30);
  return;
}


/* ELF VA 0x00729858 | FUN_00829858 */

void FUN_00829858(long param_1)

{
  void *__ptr;
  
                    /* try { // try from 00829864 to 00929873 has its CatchHandler @ 008299fc */
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
  if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
    return;
  }
  __ptr = (void *)FUN_0086afec();
  FUN_008285e4();
  free(__ptr);
  return;
}


/* ELF VA 0x00729884 | FUN_00829884 */

void FUN_00829884(void *param_1)

{
  FUN_008285e4();
  free(param_1);
  return;
}


/* ELF VA 0x007298b0 | thunk_FUN_00829674 */

void thunk_FUN_00829674(void)

{
  FUN_00829674();
  return;
}


/* ELF VA 0x007298b8 | FUN_008298b8 */

void FUN_008298b8(void *param_1)

{
  thunk_FUN_00829674();
  free(param_1);
  return;
}


/* ELF VA 0x007298e4 | FUN_008298e4 */

void FUN_008298e4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879838;
  FUN_00845f84(param_1 + 1);
  return;
}


/* ELF VA 0x007298fc | FUN_008298fc */

void FUN_008298fc(void *param_1)

{
  FUN_008298e4();
  free(param_1);
  return;
}


/* ELF VA 0x00729928 | FUN_00829928 */

void FUN_00829928(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879838;
  FUN_00845e9c(param_1 + 1);
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0072996c | FUN_0082996c */

void FUN_0082996c(void)

{
  return;
}


/* ELF VA 0x00729974 | FUN_00829974 */

void FUN_00829974(void)

{
  return;
}


/* ELF VA 0x0072997c | FUN_0082997c */

undefined1  [16] FUN_0082997c(void)

{
  return ZEXT816(0xffffffffffffffff) << 0x40;
}


/* ELF VA 0x0072998c | FUN_0082998c */

undefined1  [16] FUN_0082998c(void)

{
  return ZEXT816(0xffffffffffffffff) << 0x40;
}


/* ELF VA 0x0072999c | FUN_0082999c */

undefined8 FUN_0082999c(void)

{
  return 0;
}


/* ELF VA 0x007299a8 | FUN_008299a8 */

undefined8 FUN_008299a8(void)

{
  return 0;
}


/* ELF VA 0x007299b4 | FUN_008299b4 */

long FUN_008299b4(long *param_1,undefined1 *param_2,long param_3)

{
  size_t sVar1;
  int iVar2;
  void *__src;
  size_t sVar3;
  long lVar4;
  
  if (param_3 < 1) {
    lVar4 = 0;
  }
  else {
    lVar4 = 0;
    do {
      while( true ) {
        __src = (void *)param_1[3];
        if ((void *)param_1[4] <= __src) break;
        sVar3 = param_1[4] - (long)__src;
        sVar1 = param_3 - lVar4;
        if ((long)sVar3 <= param_3 - lVar4) {
          sVar1 = sVar3;
        }
        sVar3 = sVar1;
        if (0x7ffffffe < (long)sVar1) {
          sVar3 = 0x7fffffff;
        }
        if (sVar1 != 0) {
                    /* catch() { ... } // from try @ 00829a78 with catch @ 00829a2c */
          memmove(param_2,__src,sVar3);
          __src = (void *)param_1[3];
        }
        param_1[3] = (long)__src + (long)(int)sVar3;
        lVar4 = sVar3 + lVar4;
                    /* catch() { ... } // from try @ 00829864 with catch @ 008299fc */
        param_2 = param_2 + sVar3;
        if (param_3 <= lVar4) {
          return lVar4;
        }
      }
      iVar2 = (**(code **)(*param_1 + 0x50))(param_1);
      if (iVar2 == -1) {
        return lVar4;
      }
      *param_2 = (char)iVar2;
      lVar4 = lVar4 + 1;
      param_2 = param_2 + 1;
    } while (lVar4 < param_3);
  }
                    /* try { // try from 00829a74 to 00929a77 has its CatchHandler @ 00829adc */
                    /* try { // try from 00829a78 to 00929af3 has its CatchHandler @ 00829a2c */
  return lVar4;
}


/* ELF VA 0x00729a90 | FUN_00829a90 */

undefined8 FUN_00829a90(void)

{
  return 0xffffffff;
}


/* ELF VA 0x00729a9c | FUN_00829a9c */

ulong FUN_00829a9c(long *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x48))();
  if ((int)uVar1 != -1) {
    pbVar2 = (byte *)param_1[3];
    param_1[3] = (long)(pbVar2 + 1);
    uVar1 = (ulong)*pbVar2;
  }
                    /* catch() { ... } // from try @ 00829a74 with catch @ 00829adc */
  return uVar1;
}


/* ELF VA 0x00729ae4 | FUN_00829ae4 */

undefined8 FUN_00829ae4(void)

{
  return 0xffffffff;
}


/* ELF VA 0x00729af0 | FUN_00829af0 */

long FUN_00829af0(long *param_1,undefined1 *param_2,long param_3)

{
  size_t __n;
  int iVar1;
  void *__dest;
  size_t sVar2;
  long lVar3;
  
                    /* try { // try from 00829af4 to 00929bd3 has its CatchHandler @ 00829af4
                       catch() { ... } // from try @ 00829af4 with catch @ 00829af4
                       catch() { ... } // from try @ 00829c10 with catch @ 00829af4 */
  if (param_3 < 1) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    do {
      while( true ) {
        __dest = (void *)param_1[6];
        if ((void *)param_1[7] <= __dest) break;
        sVar2 = param_1[7] - (long)__dest;
        __n = param_3 - lVar3;
        if ((long)sVar2 <= param_3 - lVar3) {
          __n = sVar2;
        }
        if (__n != 0) {
          memmove(__dest,param_2,__n);
          __dest = (void *)param_1[6];
        }
        param_2 = param_2 + __n;
        lVar3 = __n + lVar3;
        param_1[6] = (long)__dest + __n;
        if (param_3 <= lVar3) {
          return lVar3;
        }
      }
      iVar1 = (**(code **)(*param_1 + 0x68))(param_1,*param_2);
      if (iVar1 == -1) {
        return lVar3;
      }
      param_2 = param_2 + 1;
      lVar3 = lVar3 + 1;
    } while (lVar3 < param_3);
  }
  return lVar3;
}


/* ELF VA 0x00729bc0 | FUN_00829bc0 */

undefined8 FUN_00829bc0(void)

{
  return 0xffffffff;
}


/* ELF VA 0x00729bcc | FUN_00829bcc */

void FUN_00829bcc(void)

{
  return;
}


/* ELF VA 0x00729bd4 | FUN_00829bd4 */

void FUN_00829bd4(long param_1)

{
  FUN_00829674(param_1 + 0x10);
  return;
}


/* ELF VA 0x00729be0 | FUN_00829be0 */

void FUN_00829be0(long *param_1)

{
  FUN_00829674((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  return;
}


/* ELF VA 0x00729bf8 | FUN_00829bf8 */

void FUN_00829bf8(void *param_1)

{
                    /* try { // try from 00829c08 to 00929c0f has its CatchHandler @ 00829c5c */
                    /* try { // try from 00829c10 to 00929c8b has its CatchHandler @ 00829af4 */
  FUN_00829674((long)param_1 + 0x10);
  free(param_1);
  return;
}


/* ELF VA 0x00729c28 | FUN_00829c28 */

void FUN_00829c28(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)((long)param_1 + *(long *)(*param_1 + -0x18));
  FUN_00829674((long)__ptr + 0x10);
                    /* catch() { ... } // from try @ 00829c08 with catch @ 00829c5c */
  free(__ptr);
  return;
}


/* ELF VA 0x00729c60 | FUN_00829c60 */

void FUN_00829c60(undefined1 *param_1,long *param_2,ulong param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined1 auStack_38 [8];
  
  lVar4 = *param_2;
                    /* catch() { ... } // from try @ 00829bd4 with catch @ 00829c7c */
  *param_1 = 0;
  lVar3 = (long)param_2 + *(long *)(lVar4 + -0x18);
  if (*(uint *)(lVar3 + 0x20) != 0) {
    FUN_0082972c(lVar3,*(uint *)(lVar3 + 0x20) | 4);
    return;
  }
  if (*(long *)(lVar3 + 0x88) != 0) {
    param_3 = param_3 & 0xffffffff;
    FUN_00829e38();
    lVar4 = *param_2;
  }
  if (((param_3 & 1) != 0) ||
     ((*(byte *)((long)param_2 + *(long *)(lVar4 + -0x18) + 9) >> 4 & 1) == 0)) {
LAB_00829dd4:
    *param_1 = *(int *)((long)param_2 + *(long *)(lVar4 + -0x18) + 0x20) == 0;
    return;
  }
  FUN_00829664(auStack_38);
  lVar3 = FUN_0084610c(auStack_38,&DAT_00995108);
  FUN_00845f84(auStack_38);
  plVar6 = *(long **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x28);
joined_r0x00829d14:
  if (plVar6 != (long *)0x0) {
    do {
      if ((plVar6[3] == plVar6[4]) && (iVar2 = (**(code **)(*plVar6 + 0x48))(plVar6), iVar2 == -1))
      break;
      if ((byte *)plVar6[3] == (byte *)plVar6[4]) {
        uVar5 = (**(code **)(*plVar6 + 0x48))(plVar6);
        uVar5 = uVar5 & 0xff;
        if ((uint)uVar5 >> 7 == 0) goto LAB_00829d84;
LAB_00829dc4:
        if (plVar6[3] != plVar6[4]) goto LAB_00829dd0;
        iVar2 = (**(code **)(*plVar6 + 0x48))(plVar6);
        lVar4 = *param_2;
                    /* try { // try from 00829e1c to 00929e27 has its CatchHandler @ 0082ae28 */
        if (iVar2 != -1) goto LAB_00829dd4;
        goto LAB_00829dac;
      }
      bVar1 = *(byte *)plVar6[3];
      uVar5 = (ulong)bVar1;
      if ((char)bVar1 < '\0') goto LAB_00829dc4;
LAB_00829d84:
      if ((*(ulong *)(*(long *)(lVar3 + 0x10) + uVar5 * 8) & 1) == 0) goto LAB_00829dc4;
      if (plVar6[3] != plVar6[4]) goto code_r0x00829d9c;
                    /* try { // try from 00829d20 to 00929e1b has its CatchHandler @ 00829d20
                       catch() { ... } // from try @ 00829d20 with catch @ 00829d20
                       catch() { ... } // from try @ 00829e28 with catch @ 00829d20
                       catch() { ... } // from try @ 00829f90 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a0f0 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a110 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a178 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a1fc with catch @ 00829d20
                       catch() { ... } // from try @ 0082a280 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a2a0 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a3d0 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a410 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a430 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a528 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a844 with catch @ 00829d20
                       catch() { ... } // from try @ 0082a91c with catch @ 00829d20 */
      (**(code **)(*plVar6 + 0x50))(plVar6);
      if (plVar6 == (long *)0x0) break;
    } while( true );
  }
  lVar4 = *param_2;
LAB_00829dac:
  lVar3 = (long)param_2 + *(long *)(lVar4 + -0x18);
  FUN_0082972c(lVar3,*(uint *)(lVar3 + 0x20) | 6);
LAB_00829dd0:
  lVar4 = *param_2;
  goto LAB_00829dd4;
code_r0x00829d9c:
  plVar6[3] = plVar6[3] + 1;
  goto joined_r0x00829d14;
}


/* ELF VA 0x00729e38 | FUN_00829e38 */

long * FUN_00829e38(long *param_1)

{
  long lVar1;
  int iVar2;
  char local_30 [16];
  
  if (*(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28) != 0) {
    FUN_0082a8fc(local_30,param_1);
    if ((local_30[0] != '\0') &&
       (iVar2 = (**(code **)(**(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28) + 0x30)
                )(), iVar2 == -1)) {
      lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
      FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | 1);
    }
    FUN_0082a960(local_30);
  }
  return param_1;
}


/* ELF VA 0x00729f30 | thunk_FUN_00829f38 */

void thunk_FUN_00829f38(void)

{
  FUN_00829f38();
  return;
}


/* ELF VA 0x00729f38 | FUN_00829f38 */

long * FUN_00829f38(long *param_1,undefined4 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [8];
  long local_30;
  char local_28 [4];
  uint local_24;
  
  local_24 = 0;
                    /* try { // try from 00829f64 to 00929f6b has its CatchHandler @ 0082adb4 */
  FUN_00829c60(local_28,param_1,0);
  if (local_28[0] == '\0') {
    return param_1;
  }
  FUN_00829664(auStack_38,(long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 00829f84 to 00929f8f has its CatchHandler @ 0082ad70 */
                    /* try { // try from 00829f90 to 0092a0e3 has its CatchHandler @ 00829d20 */
  plVar2 = (long *)FUN_0084610c(auStack_38,&DAT_00994e98);
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  (**(code **)(*plVar2 + 0x20))(plVar2,*(undefined8 *)(lVar1 + 0x28),0,lVar1,&local_24,&local_30);
  FUN_00845f84(auStack_38);
  if (local_30 < -0x80000000) {
    uVar3 = 0x80000000;
  }
  else {
    if (local_30 < 0x80000000) {
      *param_2 = (int)local_30;
      goto LAB_0082a008;
    }
    uVar3 = 0x7fffffff;
  }
  local_24 = local_24 | 4;
  *param_2 = uVar3;
LAB_0082a008:
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | local_24);
  return param_1;
}


/* ELF VA 0x0072a0ac | thunk_FUN_0082a0b4 */

void thunk_FUN_0082a0b4(void)

{
  FUN_0082a0b4();
  return;
}


/* ELF VA 0x0072a0b4 | FUN_0082a0b4 */

long * FUN_0082a0b4(long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_30 [8];
  char local_28 [4];
  uint local_24;
  
  local_24 = 0;
  FUN_00829c60(local_28,param_1,0);
                    /* try { // try from 0082a0e4 to 0092a0ef has its CatchHandler @ 0082ad64 */
  if (local_28[0] != '\0') {
                    /* try { // try from 0082a0f0 to 0092a103 has its CatchHandler @ 00829d20 */
    FUN_00829664(auStack_30,(long)param_1 + *(long *)(*param_1 + -0x18));
                    /* try { // try from 0082a104 to 0092a10f has its CatchHandler @ 0082ad6c */
    plVar2 = (long *)FUN_0084610c(auStack_30,&DAT_00994e98);
                    /* try { // try from 0082a110 to 0092a16b has its CatchHandler @ 00829d20 */
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    (**(code **)(*plVar2 + 0x40))(plVar2,*(undefined8 *)(lVar1 + 0x28),0,lVar1,&local_24,param_2);
    FUN_00845f84(auStack_30);
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | local_24);
  }
                    /* try { // try from 0082a16c to 0092a177 has its CatchHandler @ 0082ad68 */
  return param_1;
}


/* ELF VA 0x0072a1e4 | thunk_FUN_0082a1ec */

void thunk_FUN_0082a1ec(void)

{
  FUN_0082a1ec();
  return;
}


/* ELF VA 0x0072a1ec | FUN_0082a1ec */

long * FUN_0082a1ec(long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_30 [8];
  char local_28 [4];
  uint local_24;
  
                    /* try { // try from 0082a1f0 to 0092a1fb has its CatchHandler @ 0082ad60 */
                    /* try { // try from 0082a1fc to 0092a273 has its CatchHandler @ 00829d20 */
  local_24 = 0;
  FUN_00829c60(local_28,param_1,0);
  if (local_28[0] != '\0') {
    FUN_00829664(auStack_30,(long)param_1 + *(long *)(*param_1 + -0x18));
    plVar2 = (long *)FUN_0084610c(auStack_30,&DAT_00994e98);
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    (**(code **)(*plVar2 + 0x50))(plVar2,*(undefined8 *)(lVar1 + 0x28),0,lVar1,&local_24,param_2);
                    /* try { // try from 0082a274 to 0092a27f has its CatchHandler @ 0082ad5c */
    FUN_00845f84(auStack_30);
                    /* try { // try from 0082a280 to 0092a293 has its CatchHandler @ 00829d20 */
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | local_24);
  }
                    /* try { // try from 0082a294 to 0092a29f has its CatchHandler @ 0082ad58 */
                    /* try { // try from 0082a2a0 to 0092a3c3 has its CatchHandler @ 00829d20 */
  return param_1;
}


/* ELF VA 0x0072a31c | thunk_FUN_0082a324 */

void thunk_FUN_0082a324(void)

{
  FUN_0082a324();
  return;
}


/* ELF VA 0x0072a324 | FUN_0082a324 */

long * FUN_0082a324(long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_30 [8];
  char local_28 [4];
  uint local_24;
  
  local_24 = 0;
  FUN_00829c60(local_28,param_1,0);
  if (local_28[0] != '\0') {
    FUN_00829664(auStack_30,(long)param_1 + *(long *)(*param_1 + -0x18));
    plVar2 = (long *)FUN_0084610c(auStack_30,&DAT_00994e98);
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    (**(code **)(*plVar2 + 0x58))(plVar2,*(undefined8 *)(lVar1 + 0x28),0,lVar1,&local_24,param_2);
    FUN_00845f84(auStack_30);
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 0082a3c4 to 0092a3cf has its CatchHandler @ 0082acdc */
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | local_24);
  }
                    /* try { // try from 0082a3d0 to 0092a403 has its CatchHandler @ 00829d20 */
  return param_1;
}


/* ELF VA 0x0072a454 | FUN_0082a454 */

long * FUN_0082a454(long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  char local_14 [4];
  
  param_1[1] = 0;
                    /* try { // try from 0082a47c to 0092a48b has its CatchHandler @ 0082ad44 */
  FUN_00829c60(local_14,param_1,1);
  if (local_14[0] == '\0') {
    uVar3 = 4;
  }
  else {
    plVar1 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
                    /* try { // try from 0082a4a8 to 0092a4b3 has its CatchHandler @ 0082acb8 */
    lVar2 = (**(code **)(*plVar1 + 0x40))(plVar1,param_2,param_3);
                    /* try { // try from 0082a4b4 to 0092a4c3 has its CatchHandler @ 0082aca8 */
    param_1[1] = lVar2;
    uVar3 = 0;
    if (lVar2 != param_3) {
      uVar3 = 6;
    }
  }
  lVar2 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0082972c(lVar2,*(uint *)(lVar2 + 0x20) | uVar3);
  return param_1;
}


/* ELF VA 0x0072a54c | FUN_0082a54c */

undefined1  [16] FUN_0082a54c(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  char local_14 [4];
  
  FUN_00829c60(local_14,param_1,1);
  if (local_14[0] == '\0') {
    auVar3 = ZEXT816(0xffffffffffffffff) << 0x40;
  }
  else {
    plVar2 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
                    /* try { // try from 0082a590 to 0092a59f has its CatchHandler @ 0082abfc */
    auVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,0,1,8);
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* try { // try from 0082a5c0 to 0092a5c7 has its CatchHandler @ 0082abec */
    FUN_0082972c(lVar1,*(undefined4 *)(lVar1 + 0x20));
  }
                    /* try { // try from 0082a5e4 to 0092a5ef has its CatchHandler @ 0082abdc */
  return auVar3;
}


/* ELF VA 0x0072a648 | FUN_0082a648 */

long * FUN_0082a648(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long extraout_x1;
  char local_34 [4];
  
                    /* try { // try from 0082a64c to 0092a64f has its CatchHandler @ 0082aa90 */
                    /* try { // try from 0082a650 to 0092a65f has its CatchHandler @ 0082aa88 */
                    /* try { // try from 0082a660 to 0092a66f has its CatchHandler @ 0082aa80 */
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  uVar2 = *(uint *)(lVar1 + 0x20) & 0xfffffffd;
  FUN_0082972c(lVar1,uVar2);
  FUN_00829c60(local_34,param_1,1);
  if (local_34[0] != '\0') {
    plVar4 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
    (**(code **)(*plVar4 + 0x28))(plVar4,param_2,param_3,8);
    uVar3 = uVar2 | 4;
    if (extraout_x1 != -1) {
      uVar3 = uVar2;
    }
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | uVar3);
  }
                    /* try { // try from 0082a704 to 0092a713 has its CatchHandler @ 0082aa78 */
  return param_1;
}


/* ELF VA 0x0072a758 | FUN_0082a758 */

long * FUN_0082a758(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long extraout_x1;
  char local_34 [4];
  
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  uVar2 = *(uint *)(lVar1 + 0x20) & 0xfffffffd;
  FUN_0082972c(lVar1,uVar2);
  FUN_00829c60(local_34,param_1,1);
  if (local_34[0] != '\0') {
    plVar4 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
    (**(code **)(*plVar4 + 0x20))(plVar4,param_2,param_3,8);
    uVar3 = uVar2 | 4;
    if (extraout_x1 != -1) {
      uVar3 = uVar2;
    }
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | uVar3);
  }
  return param_1;
}


/* ELF VA 0x0072a868 | FUN_0082a868 */

void FUN_0082a868(void)

{
  return;
}


/* ELF VA 0x0072a870 | FUN_0082a870 */

void FUN_0082a870(long param_1)

{
  FUN_00829674(param_1 + 8);
  return;
}


/* ELF VA 0x0072a87c | FUN_0082a87c */

void FUN_0082a87c(long *param_1)

{
  FUN_00829674((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
  return;
}


/* ELF VA 0x0072a894 | FUN_0082a894 */

void FUN_0082a894(void *param_1)

{
  FUN_00829674((long)param_1 + 8);
  free(param_1);
  return;
}


/* ELF VA 0x0072a8c4 | FUN_0082a8c4 */

void FUN_0082a8c4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)((long)param_1 + *(long *)(*param_1 + -0x18));
  FUN_00829674((long)__ptr + 8);
  free(__ptr);
  return;
}


/* ELF VA 0x0072a8fc | FUN_0082a8fc */

void FUN_0082a8fc(undefined1 *param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = *param_2;
  *param_1 = 0;
  *(long **)(param_1 + 8) = param_2;
                    /* try { // try from 0082a918 to 0092a91b has its CatchHandler @ 0082aa54 */
  if (*(int *)((long)param_2 + *(long *)(lVar1 + -0x18) + 0x20) != 0) {
                    /* try { // try from 0082a91c to 0092ae53 has its CatchHandler @ 00829d20 */
    return;
  }
  lVar1 = *(long *)((long)param_2 + *(long *)(lVar1 + -0x18) + 0x88);
  if (lVar1 != 0) {
    FUN_00829e38(lVar1);
  }
  *param_1 = 1;
  return;
}


/* ELF VA 0x0072a960 | FUN_0082a960 */

void FUN_0082a960(long param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = *(long **)(param_1 + 8);
  lVar4 = *(long *)(*plVar3 + -0x18);
  if ((((*(long *)((long)plVar3 + lVar4 + 0x28) != 0) &&
       (*(int *)((long)plVar3 + lVar4 + 0x20) == 0)) &&
      ((*(byte *)((long)plVar3 + lVar4 + 9) >> 5 & 1) != 0)) &&
     ((uVar2 = FUN_008230b8(), (uVar2 & 1) == 0 &&
      (iVar1 = (**(code **)(**(long **)((long)*(long **)(param_1 + 8) +
                                       *(long *)(**(long **)(param_1 + 8) + -0x18) + 0x28) + 0x30))
                         (), iVar1 == -1)))) {
    lVar4 = (long)*(long **)(param_1 + 8) + *(long *)(**(long **)(param_1 + 8) + -0x18);
    FUN_0082972c(lVar4,*(uint *)(lVar4 + 0x20) | 1);
  }
  return;
}


/* ELF VA 0x0072aa08 | FUN_0082aa08 */

long * FUN_0082aa08(long *param_1,undefined4 param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  char local_58 [16];
  undefined1 auStack_48 [8];
  
  FUN_0082a8fc(local_58,param_1);
  if (local_58[0] != '\0') {
    FUN_00829664(auStack_48,(long)param_1 + *(long *)(*param_1 + -0x18));
                    /* catch() { ... } // from try @ 0082a918 with catch @ 0082aa54 */
    plVar2 = (long *)FUN_0084610c(auStack_48,&DAT_00994eb8);
                    /* catch() { ... } // from try @ 0082a840 with catch @ 0082aa64 */
    FUN_00845f84(auStack_48);
                    /* catch() { ... } // from try @ 0082a704 with catch @ 0082aa78 */
    lVar4 = (long)param_1 + *(long *)(*param_1 + -0x18);
    uVar1 = *(uint *)(lVar4 + 0x90);
                    /* catch() { ... } // from try @ 0082a660 with catch @ 0082aa80 */
    uVar5 = *(undefined8 *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 0082a650 with catch @ 0082aa88 */
    if (uVar1 == 0xffffffff) {
                    /* catch() { ... } // from try @ 0082a64c with catch @ 0082aa90 */
                    /* catch() { ... } // from try @ 0082a724 with catch @ 0082aa98 */
      FUN_00829664(auStack_48,lVar4);
      plVar3 = (long *)FUN_0084610c(auStack_48,&DAT_00995108);
      uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,0x20);
      FUN_00845f84(auStack_48);
                    /* catch() { ... } // from try @ 0082a714 with catch @ 0082aac8 */
      uVar1 = uVar1 & 0xff;
      *(uint *)(lVar4 + 0x90) = uVar1;
    }
    lVar4 = (**(code **)(*plVar2 + 0x30))(plVar2,uVar5,lVar4,uVar1,param_2);
    if (lVar4 == 0) {
      lVar4 = (long)param_1 + *(long *)(*param_1 + -0x18);
      FUN_0082972c(lVar4,*(uint *)(lVar4 + 0x20) | 5);
    }
  }
  FUN_0082a960(local_58);
  return param_1;
}


/* ELF VA 0x0072ab98 | FUN_0082ab98 */

long * FUN_0082ab98(long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  char local_40 [16];
  
                    /* catch() { ... } // from try @ 0082a638 with catch @ 0082abac */
                    /* catch() { ... } // from try @ 0082a62c with catch @ 0082abbc */
  FUN_0082a8fc(local_40,param_1);
                    /* catch() { ... } // from try @ 0082a5f0 with catch @ 0082abcc */
                    /* catch() { ... } // from try @ 0082a5e4 with catch @ 0082abdc */
                    /* catch() { ... } // from try @ 0082a5c0 with catch @ 0082abec */
                    /* catch() { ... } // from try @ 0082a590 with catch @ 0082abfc */
  if (((param_3 != 0) && (local_40[0] != '\0')) &&
     (plVar1 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28),
     lVar2 = (**(code **)(*plVar1 + 0x60))(plVar1,param_2,param_3), lVar2 != param_3)) {
    lVar2 = (long)param_1 + *(long *)(*param_1 + -0x18);
                    /* catch() { ... } // from try @ 0082a51c with catch @ 0082ac0c */
    FUN_0082972c(lVar2,*(uint *)(lVar2 + 0x20) | 1);
  }
  FUN_0082a960(local_40);
  return param_1;
}


/* ELF VA 0x0072ac84 | FUN_0082ac84 */

void FUN_0082ac84(long *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
                    /* catch() { ... } // from try @ 0082a504 with catch @ 0082ac88 */
  if ((*(uint *)(param_2 + 0x60) >> 4 & 1) == 0) {
                    /* catch() { ... } // from try @ 0082a4b4 with catch @ 0082aca8 */
    if ((*(uint *)(param_2 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    puVar12 = *(undefined1 **)(param_2 + 0x10);
    puVar10 = *(undefined1 **)(param_2 + 0x20);
    uVar11 = (long)puVar10 - (long)puVar12;
    if (uVar11 < 0xfffffffffffffff0) {
      if (uVar11 < 0x17) {
        puVar3 = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)uVar11 << 1);
      }
      else {
                    /* catch() { ... } // from try @ 00829f38 with catch @ 0082add4 */
        puVar3 = (undefined1 *)FUN_0086ab34((uVar11 | 0xf) + 1);
        param_1[1] = uVar11;
        param_1[2] = (long)puVar3;
        *param_1 = (uVar11 | 0xf) + 2;
      }
      puVar5 = puVar3;
      if (puVar12 != puVar10) {
                    /* catch() { ... } // from try @ 00829f18 with catch @ 0082ae04 */
        if ((0x1f < uVar11) && (0x1f < (ulong)((long)puVar3 - (long)puVar12))) {
          uVar7 = uVar11 & 0xffffffffffffffe0;
          puVar8 = (undefined8 *)(puVar12 + 0x10);
                    /* catch() { ... } // from try @ 00829ed8 with catch @ 0082ae14 */
          puVar4 = (undefined8 *)(puVar3 + 0x10);
          uVar9 = uVar7;
          do {
            puVar1 = puVar8 + -1;
            uVar13 = puVar8[-2];
            uVar15 = puVar8[1];
            uVar14 = *puVar8;
                    /* catch() { ... } // from try @ 00829e1c with catch @ 0082ae28 */
            uVar9 = uVar9 - 0x20;
            puVar8 = puVar8 + 4;
            puVar4[-1] = *puVar1;
            puVar4[-2] = uVar13;
            puVar4[1] = uVar15;
            *puVar4 = uVar14;
            puVar4 = puVar4 + 4;
          } while (uVar9 != 0);
          puVar5 = puVar3 + uVar7;
          puVar3 = puVar3 + uVar7;
          puVar12 = puVar12 + uVar7;
          if (uVar11 == uVar7) goto LAB_0082ae68;
        }
        do {
          puVar6 = puVar12 + 1;
          *puVar3 = *puVar12;
          puVar5 = puVar3 + 1;
          puVar3 = puVar3 + 1;
          puVar12 = puVar6;
        } while (puVar6 != puVar10);
      }
      goto LAB_0082ae68;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0082a4a8 with catch @ 0082acb8 */
    puVar12 = *(undefined1 **)(param_2 + 0x58);
    puVar3 = *(undefined1 **)(param_2 + 0x30);
    puVar10 = puVar12;
                    /* catch() { ... } // from try @ 0082a450 with catch @ 0082acc8 */
    if (puVar12 < puVar3) {
      *(undefined1 **)(param_2 + 0x58) = puVar3;
      puVar10 = puVar3;
    }
    puVar6 = *(undefined1 **)(param_2 + 0x28);
                    /* catch() { ... } // from try @ 0082a424 with catch @ 0082acd8 */
    uVar11 = (long)puVar10 - (long)puVar6;
                    /* catch() { ... } // from try @ 0082a3c4 with catch @ 0082acdc */
                    /* catch() { ... } // from try @ 0082a600 with catch @ 0082ace0 */
    if (uVar11 < 0xfffffffffffffff0) {
      if (uVar11 < 0x17) {
                    /* catch() { ... } // from try @ 0082a4c4 with catch @ 0082acf0 */
        puVar2 = (undefined1 *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)uVar11 << 1);
      }
      else {
        puVar2 = (undefined1 *)FUN_0086ab34((uVar11 | 0xf) + 1);
                    /* catch() { ... } // from try @ 0082a47c with catch @ 0082ad44 */
        param_1[1] = uVar11;
        param_1[2] = (long)puVar2;
        *param_1 = (uVar11 | 0xf) + 2;
      }
      puVar5 = puVar2;
                    /* catch() { ... } // from try @ 0082a404 with catch @ 0082ad54 */
      if (puVar6 != puVar10) {
                    /* catch() { ... } // from try @ 0082a294 with catch @ 0082ad58 */
                    /* catch() { ... } // from try @ 0082a274 with catch @ 0082ad5c */
        if (puVar12 <= puVar3) {
          puVar12 = puVar3;
        }
                    /* catch() { ... } // from try @ 0082a1f0 with catch @ 0082ad60 */
        uVar11 = (long)puVar12 - (long)puVar6;
                    /* catch() { ... } // from try @ 0082a0e4 with catch @ 0082ad64 */
                    /* catch() { ... } // from try @ 0082a16c with catch @ 0082ad68 */
                    /* catch() { ... } // from try @ 0082a104 with catch @ 0082ad6c */
                    /* catch() { ... } // from try @ 00829f84 with catch @ 0082ad70 */
        if ((0x1f < uVar11) && (0x1f < (ulong)((long)puVar2 - (long)puVar6))) {
          uVar7 = uVar11 & 0xffffffffffffffe0;
          puVar8 = (undefined8 *)(puVar6 + 0x10);
          puVar5 = puVar2 + uVar7;
          puVar4 = (undefined8 *)(puVar2 + 0x10);
          uVar9 = uVar7;
          do {
            puVar1 = puVar8 + -1;
            uVar13 = puVar8[-2];
            uVar15 = puVar8[1];
            uVar14 = *puVar8;
            uVar9 = uVar9 - 0x20;
            puVar8 = puVar8 + 4;
            puVar4[-1] = *puVar1;
            puVar4[-2] = uVar13;
            puVar4[1] = uVar15;
            *puVar4 = uVar14;
            puVar4 = puVar4 + 4;
          } while (uVar9 != 0);
          puVar2 = puVar5;
          puVar6 = puVar6 + uVar7;
          if (uVar11 == uVar7) goto LAB_0082ae68;
        }
        do {
          puVar12 = puVar6 + 1;
          puVar5 = puVar2 + 1;
          *puVar2 = *puVar6;
          puVar2 = puVar5;
          puVar6 = puVar12;
        } while (puVar12 != puVar10);
      }
LAB_0082ae68:
      *puVar5 = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x0072ae90 | FUN_0082ae90 */

ulong FUN_0082ae90(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0x30);
                    /* try { // try from 0082ae9c to 0092ae9f has its CatchHandler @ 0082af6c */
  pbVar1 = *(byte **)(param_1 + 0x58);
                    /* try { // try from 0082aea0 to 0092af83 has its CatchHandler @ 0082ae54 */
  if (*(byte **)(param_1 + 0x58) < pbVar2) {
    *(byte **)(param_1 + 0x58) = pbVar2;
    pbVar1 = pbVar2;
  }
  if ((*(byte *)(param_1 + 0x60) >> 3 & 1) != 0) {
    pbVar2 = *(byte **)(param_1 + 0x20);
    if (*(byte **)(param_1 + 0x20) < pbVar1) {
      *(byte **)(param_1 + 0x20) = pbVar1;
      pbVar2 = pbVar1;
    }
    if (*(byte **)(param_1 + 0x18) < pbVar2) {
      return (ulong)**(byte **)(param_1 + 0x18);
    }
  }
  return 0xffffffff;
}


/* ELF VA 0x0072aee4 | FUN_0082aee4 */

uint FUN_0082aee4(long param_1,uint param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(param_1 + 0x30);
  uVar1 = *(ulong *)(param_1 + 0x58);
  if (*(ulong *)(param_1 + 0x58) < uVar2) {
    *(ulong *)(param_1 + 0x58) = uVar2;
    uVar1 = uVar2;
  }
  uVar2 = *(ulong *)(param_1 + 0x18);
  if (*(ulong *)(param_1 + 0x10) < uVar2) {
    if (param_2 == 0xffffffff) {
      *(ulong *)(param_1 + 0x18) = uVar2 - 1;
      *(ulong *)(param_1 + 0x20) = uVar1;
      return 0;
    }
    if (((*(byte *)(param_1 + 0x60) >> 4 & 1) != 0) ||
       ((uint)*(byte *)(uVar2 - 1) == (param_2 & 0xff))) {
      *(ulong *)(param_1 + 0x18) = uVar2 - 1;
      *(ulong *)(param_1 + 0x20) = uVar1;
      *(char *)(uVar2 - 1) = (char)param_2;
      return param_2;
    }
  }
  return 0xffffffff;
}


/* ELF VA 0x0072af58 | FUN_0082af58 */

ulong FUN_0082af58(long *param_1,uint param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  long lVar7;
  byte bVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  
                    /* catch() { ... } // from try @ 0082ae9c with catch @ 0082af6c */
  if (param_2 == 0xffffffff) {
    uVar9 = 0;
  }
  else {
    puVar3 = (undefined1 *)param_1[6];
    puVar6 = (undefined1 *)param_1[7];
    lVar4 = param_1[2];
    lVar7 = param_1[3];
                    /* catch() { ... } // from try @ 0082afd0 with catch @ 0082af84 */
    if (puVar3 == puVar6) {
      if ((*(byte *)(param_1 + 0xc) >> 4 & 1) == 0) {
        return 0xffffffff;
      }
      lVar12 = param_1[5];
      lVar13 = param_1[0xb];
      FUN_0081bba8(param_1 + 8,0);
      uVar5 = param_1[8];
                    /* catch() { ... } // from try @ 0082afcc with catch @ 0082b060 */
                    /* catch() { ... } // from try @ 0082b0c4 with catch @ 0082b078 */
      uVar9 = 0x16;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar9 = (uVar5 & 0xfffffffffffffffe) - 1;
      }
      uVar2 = uVar5 >> 1 & 0x7f;
      if ((uVar5 & 1) != 0) {
        uVar2 = param_1[9];
      }
      if (uVar9 < uVar2 || uVar9 - uVar2 == 0) {
        if ((uVar5 & 1) == 0) {
          lVar10 = (long)param_1 + 0x41;
          *(char *)(param_1 + 8) = (char)((int)uVar9 << 1);
        }
        else {
          lVar10 = param_1[10];
          param_1[9] = uVar9;
        }
        *(undefined1 *)(lVar10 + uVar9) = 0;
      }
      else {
        FUN_0081c154(param_1 + 8,uVar9 - uVar2,0);
      }
                    /* try { // try from 0082b0c0 to 0092b0c3 has its CatchHandler @ 0082b168 */
                    /* try { // try from 0082b0c4 to 0092b17f has its CatchHandler @ 0082b078 */
      uVar9 = (ulong)(*(byte *)(param_1 + 8) >> 1);
      lVar10 = (long)param_1 + 0x41;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar9 = param_1[9];
        lVar10 = param_1[10];
      }
      puVar6 = (undefined1 *)(lVar10 + uVar9);
      puVar3 = puVar3 + (lVar10 - lVar12);
      puVar11 = (undefined1 *)(lVar10 + (lVar13 - lVar12));
      param_1[5] = lVar10;
      param_1[6] = (long)puVar3;
      param_1[7] = (long)puVar6;
      puVar1 = puVar3 + 1;
      bVar8 = *(byte *)(param_1 + 0xc);
      if (puVar11 <= puVar1) {
        puVar11 = puVar3 + 1;
      }
      param_1[0xb] = (long)puVar11;
    }
    else {
      puVar11 = (undefined1 *)param_1[0xb];
      puVar1 = puVar3 + 1;
      bVar8 = *(byte *)(param_1 + 0xc);
      if (puVar11 <= puVar1) {
        puVar11 = puVar3 + 1;
      }
      param_1[0xb] = (long)puVar11;
    }
    if ((bVar8 >> 3 & 1) != 0) {
      param_1[4] = (long)puVar11;
      lVar12 = (long)param_1 + 0x41;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        lVar12 = param_1[10];
      }
      param_1[2] = lVar12;
      param_1[3] = lVar12 + (lVar7 - lVar4);
    }
                    /* try { // try from 0082afcc to 0092afcf has its CatchHandler @ 0082b060 */
                    /* try { // try from 0082afd0 to 0092b077 has its CatchHandler @ 0082af84 */
    if (puVar3 == puVar6) {
                    /* WARNING: Could not recover jumptable at 0x0082b038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (**(code **)(*param_1 + 0x68))(param_1,param_2 & 0xff);
      return uVar9;
    }
    param_1[6] = (long)puVar1;
    uVar9 = (ulong)(param_2 & 0xff);
    *puVar3 = (char)param_2;
  }
  return uVar9;
}


/* ELF VA 0x0072b124 | FUN_0082b124 */

/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_0082b124(long param_1,long param_2,int param_3,uint param_4)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  uVar5 = *(ulong *)(param_1 + 0x30);
  uVar4 = *(ulong *)(param_1 + 0x58);
  if (*(ulong *)(param_1 + 0x58) < uVar5) {
    *(ulong *)(param_1 + 0x58) = uVar5;
    uVar4 = uVar5;
  }
  if (((param_4 & 0x18) != 0) && ((param_3 != 1 || ((param_4 & 0x18) != 0x18)))) {
    if (uVar4 == 0) {
      lVar6 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 0082b0c0 with catch @ 0082b168 */
      lVar6 = param_1 + 0x41;
      if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
        lVar6 = *(long *)(param_1 + 0x50);
      }
      lVar6 = uVar4 - lVar6;
                    /* catch() { ... } // from try @ 0082b1cc with catch @ 0082b180 */
    }
    if (param_3 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = lVar6;
      if (param_3 != 2) {
        if (param_3 != 1) goto LAB_0082b158;
        if ((param_4 >> 3 & 1) == 0) {
          lVar7 = uVar5 - *(long *)(param_1 + 0x28);
        }
        else {
          lVar7 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
        }
      }
    }
    uVar2 = lVar7 + param_2;
    uVar3 = 0xffffffffffffffff;
    if (((-1 < (long)uVar2) && (uVar3 = 0xffffffffffffffff, (long)uVar2 <= lVar6)) &&
       ((uVar2 == 0 ||
        ((((param_4 >> 3 & 1) == 0 || (*(long *)(param_1 + 0x18) != 0)) &&
         (((param_4 >> 4 & 1) == 0 || (uVar5 != 0)))))))) {
      if ((param_4 >> 3 & 1) != 0) {
        *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x10) + uVar2;
        *(ulong *)(param_1 + 0x20) = uVar4;
      }
      uVar3 = uVar2;
      if ((param_4 >> 4 & 1) != 0) {
        *(ulong *)(param_1 + 0x30) = *(long *)(param_1 + 0x28) + uVar2;
      }
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar3;
    return auVar1 << 0x40;
  }
LAB_0082b158:
  return ZEXT816(0xffffffffffffffff) << 0x40;
}


/* ELF VA 0x0072b240 | FUN_0082b240 */

long FUN_0082b240(long param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *__modes;
  FILE *__stream;
  
  if (*(long *)(param_1 + 0x78) != 0) {
    return 0;
  }
                    /* catch() { ... } // from try @ 0082b1c8 with catch @ 0082b268 */
  __modes = (char *)FUN_0082b5b8(param_3);
  if (__modes != (char *)0x0) {
                    /* catch() { ... } // from try @ 0082b2cc with catch @ 0082b280 */
    __stream = fopen(param_2,__modes);
    *(FILE **)(param_1 + 0x78) = __stream;
    if (__stream != (FILE *)0x0) {
      *(uint *)(param_1 + 0x98) = param_3;
      if ((param_3 >> 1 & 1) == 0) {
        return param_1;
      }
      iVar1 = fseek(__stream,0,2);
      if (iVar1 == 0) {
        return param_1;
      }
      fclose(*(FILE **)(param_1 + 0x78));
      *(undefined8 *)(param_1 + 0x78) = 0;
    }
  }
                    /* try { // try from 0082b2c8 to 0092b2cb has its CatchHandler @ 0082b370 */
                    /* try { // try from 0082b2cc to 0092b387 has its CatchHandler @ 0082b280 */
  return 0;
}


/* ELF VA 0x0072b2f4 | FUN_0082b2f4 */

void FUN_0082b2f4(long *param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auStack_18 [8];
  
  *param_1 = (long)&PTR_FUN_00879838;
  FUN_00845e9c(param_1 + 1);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = 0;
  *param_1 = (long)&PTR_FUN_00879938;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9f) = 0;
  FUN_00845f44(auStack_18,param_1 + 1);
  uVar2 = FUN_0084606c(auStack_18,&DAT_00995118);
                    /* catch() { ... } // from try @ 0082b2c8 with catch @ 0082b370 */
  FUN_00845f84(auStack_18);
  if ((uVar2 & 1) != 0) {
    FUN_00845f44(auStack_18,param_1 + 1);
                    /* catch() { ... } // from try @ 0082b3d4 with catch @ 0082b388 */
    lVar3 = FUN_0084610c(auStack_18,&DAT_00995118);
    param_1[0x10] = lVar3;
    FUN_00845f84(auStack_18);
    bVar1 = (**(code **)(*(long *)param_1[0x10] + 0x38))();
    *(byte *)((long)param_1 + 0xa2) = bVar1 & 1;
  }
                    /* try { // try from 0082b3d0 to 0092b3d3 has its CatchHandler @ 0082b4c4 */
  (**(code **)(*param_1 + 0x18))(param_1,0,0x1000);
                    /* try { // try from 0082b3d4 to 0092b4db has its CatchHandler @ 0082b388 */
  return;
}


/* ELF VA 0x0072b42c | FUN_0082b42c */

void FUN_0082b42c(long *param_1)

{
  FILE *__stream;
  
  __stream = (FILE *)param_1[0xf];
  *param_1 = (long)&PTR_FUN_00879938;
  if (__stream != (FILE *)0x0) {
    FUN_0082becc(param_1);
    fclose(__stream);
    param_1[0xf] = 0;
    (**(code **)(*param_1 + 0x18))(param_1,0,0);
  }
  if (((char)param_1[0x14] != '\0') && ((void *)param_1[8] != (void *)0x0)) {
    free((void *)param_1[8]);
  }
  if ((*(char *)((long)param_1 + 0xa1) != '\0') && ((void *)param_1[0xd] != (void *)0x0)) {
    free((void *)param_1[0xd]);
  }
  *param_1 = (long)&PTR_FUN_00879838;
                    /* catch() { ... } // from try @ 0082b3d0 with catch @ 0082b4c4 */
  FUN_00845f84(param_1 + 1);
  return;
}


/* ELF VA 0x0072b500 | FUN_0082b500 */

long * FUN_0082b500(long *param_1)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  long *plVar3;
  
  __stream = (FILE *)param_1[0xf];
  plVar3 = (long *)0x0;
  if (__stream != (FILE *)0x0) {
                    /* try { // try from 0082b524 to 0092b527 has its CatchHandler @ 0082b608 */
                    /* try { // try from 0082b528 to 0092b61f has its CatchHandler @ 0082b4dc */
    iVar1 = (**(code **)(*param_1 + 0x30))();
    iVar2 = fclose(__stream);
    param_1[0xf] = 0;
    plVar3 = param_1;
    if (iVar2 != 0 || iVar1 != 0) {
      plVar3 = (long *)0x0;
    }
    (**(code **)(*param_1 + 0x18))(param_1,0,0);
  }
  return plVar3;
}


/* ELF VA 0x0072b58c | FUN_0082b58c */

void FUN_0082b58c(void *param_1)

{
  FUN_0082b42c();
  free(param_1);
  return;
}


/* ELF VA 0x0072b5b8 | FUN_0082b5b8 */

char * FUN_0082b5b8(uint param_1)

{
  char *pcVar1;
  
  pcVar1 = "we";
  switch(param_1 & 0xfffffffd) {
  case 1:
  case 0x11:
    return "ae";
  default:
    pcVar1 = (char *)0x0;
code_r0x0082b6e8:
    return pcVar1;
  case 5:
  case 0x15:
    return "abe";
  case 8:
    return "re";
  case 9:
  case 0x19:
    return "a+e";
  case 0xc:
                    /* catch() { ... } // from try @ 0082b668 with catch @ 0082b6a4 */
    return "rbe";
  case 0xd:
  case 0x1d:
                    /* catch() { ... } // from try @ 0082b524 with catch @ 0082b608 */
    return "a+be";
  case 0x10:
  case 0x30:
    goto code_r0x0082b6e8;
  case 0x14:
  case 0x34:
    return "wbe";
  case 0x18:
    return "r+e";
  case 0x1c:
    return "r+be";
  case 0x38:
    return "w+e";
  case 0x3c:
    return "w+be";
  case 0x50:
  case 0x70:
                    /* catch() { ... } // from try @ 0082b66c with catch @ 0082b620 */
    return "wxe";
  case 0x54:
  case 0x74:
    return "wbxe";
  case 0x78:
    return "w+xe";
  case 0x7c:
                    /* try { // try from 0082b668 to 0092b66b has its CatchHandler @ 0082b6a4 */
    return "w+bxe";
  }
}


/* ELF VA 0x0072b6ec | FUN_0082b6ec */

ulong FUN_0082b6ec(long param_1)

{
  void *pvVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  byte *local_40;
  undefined1 uStack_31;
  
  pbVar9 = &stack0xffffffffffffffd0;
                    /* try { // try from 0082b704 to 0092b707 has its CatchHandler @ 0082b740 */
                    /* try { // try from 0082b708 to 0092b757 has its CatchHandler @ 0082b6bc */
  if (*(long *)(param_1 + 0x78) == 0) {
                    /* try { // try from 0082b7a0 to 0092b7a3 has its CatchHandler @ 0082b7dc */
                    /* try { // try from 0082b7a4 to 0092b7f3 has its CatchHandler @ 0082b758 */
    return 0xffffffff;
  }
  uVar2 = *(uint *)(param_1 + 0x9c);
  if ((uVar2 >> 3 & 1) == 0) {
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    plVar6 = (long *)(param_1 + 0x70);
    plVar3 = (long *)(param_1 + 0x68);
    if (*(char *)(param_1 + 0xa2) != '\0') {
      plVar6 = (long *)(param_1 + 0x60);
      plVar3 = (long *)(param_1 + 0x40);
    }
                    /* catch() { ... } // from try @ 0082b704 with catch @ 0082b740 */
    lVar11 = *plVar3;
    lVar7 = *plVar6;
    *(undefined4 *)(param_1 + 0x9c) = 8;
    pbVar8 = (byte *)(lVar11 + lVar7);
    *(long *)(param_1 + 0x10) = lVar11;
    *(byte **)(param_1 + 0x18) = pbVar8;
                    /* catch() { ... } // from try @ 0082b7a4 with catch @ 0082b758 */
    *(byte **)(param_1 + 0x20) = pbVar8;
    if (pbVar8 == (byte *)0x0) goto LAB_0082b7c4;
LAB_0082b760:
    pbVar9 = pbVar8;
    pbVar8 = *(byte **)(param_1 + 0x20);
    if ((uVar2 >> 3 & 1) != 0) goto LAB_0082b7dc;
LAB_0082b768:
    uVar13 = 0;
    if (pbVar9 == pbVar8) {
LAB_0082b804:
      memmove(*(void **)(param_1 + 0x10),pbVar9 + -uVar13,uVar13);
      if (*(char *)(param_1 + 0xa2) == '\0') {
        pvVar1 = *(void **)(param_1 + 0x48);
        lVar7 = *(long *)(param_1 + 0x50);
        sVar5 = lVar7 - (long)pvVar1;
        lVar11 = lVar7;
        if (sVar5 != 0) {
          memmove(*(void **)(param_1 + 0x40),pvVar1,sVar5);
          lVar7 = *(long *)(param_1 + 0x48);
          lVar11 = *(long *)(param_1 + 0x50);
        }
                    /* catch() { ... } // from try @ 0082b83c with catch @ 0082b878 */
        lVar12 = *(long *)(param_1 + 0x40);
        pvVar1 = (void *)(lVar12 + (lVar11 - lVar7));
        lVar7 = 8;
        if (lVar12 != param_1 + 0x58) {
          lVar7 = *(long *)(param_1 + 0x60);
        }
        *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x88);
        sVar5 = (lVar12 + lVar7) - (long)pvVar1;
        *(void **)(param_1 + 0x48) = pvVar1;
        *(long *)(param_1 + 0x50) = lVar12 + lVar7;
        uVar10 = *(long *)(param_1 + 0x70) - uVar13;
        if (uVar10 <= sVar5) {
          sVar5 = uVar10;
        }
        sVar5 = fread(pvVar1,1,sVar5,*(FILE **)(param_1 + 0x78));
        if (sVar5 != 0) {
          plVar6 = *(long **)(param_1 + 0x80);
          if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0082b980 to 0092b983 has its CatchHandler @ 0082b9bc */
            FUN_0082b984();
          }
          lVar7 = *(long *)(param_1 + 0x48) + sVar5;
          lVar11 = *plVar6;
          *(long *)(param_1 + 0x50) = lVar7;
          iVar4 = (**(code **)(lVar11 + 0x20))
                            (plVar6,(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x40),
                             lVar7,(undefined8 *)(param_1 + 0x48),*(long *)(param_1 + 0x10) + uVar13
                             ,*(long *)(param_1 + 0x10) + *(long *)(param_1 + 0x70),&local_40);
          if (iVar4 == 3) {
            pbVar9 = *(byte **)(param_1 + 0x40);
            local_40 = *(byte **)(param_1 + 0x50);
            *(byte **)(param_1 + 0x10) = pbVar9;
          }
          else {
            pbVar9 = (byte *)(*(long *)(param_1 + 0x10) + uVar13);
            if (local_40 == pbVar9) goto LAB_0082b94c;
          }
LAB_0082b930:
          *(byte **)(param_1 + 0x18) = pbVar9;
          *(byte **)(param_1 + 0x20) = local_40;
          uVar13 = (ulong)*pbVar9;
                    /* catch() { ... } // from try @ 0082b984 with catch @ 0082b938 */
          if (*(undefined1 **)(param_1 + 0x10) != &uStack_31) {
            return uVar13;
          }
          goto LAB_0082b960;
        }
      }
      else {
        pvVar1 = (void *)(uVar13 + *(long *)(param_1 + 0x10));
        sVar5 = fread(pvVar1,1,*(long *)(param_1 + 0x20) - (long)pvVar1,*(FILE **)(param_1 + 0x78));
        if (sVar5 != 0) {
                    /* try { // try from 0082b83c to 0092b83f has its CatchHandler @ 0082b878 */
                    /* try { // try from 0082b840 to 0092b88f has its CatchHandler @ 0082b7f4 */
          pbVar9 = (byte *)(*(long *)(param_1 + 0x10) + uVar13);
          local_40 = pbVar9 + sVar5;
          goto LAB_0082b930;
        }
      }
LAB_0082b94c:
      uVar13 = 0xffffffff;
      if (*(undefined1 **)(param_1 + 0x10) != &uStack_31) {
        return 0xffffffff;
      }
      goto LAB_0082b960;
    }
  }
  else {
    pbVar8 = *(byte **)(param_1 + 0x18);
    if (pbVar8 != (byte *)0x0) goto LAB_0082b760;
LAB_0082b7c4:
    *(undefined1 **)(param_1 + 0x10) = &uStack_31;
    *(byte **)(param_1 + 0x18) = pbVar9;
    *(byte **)(param_1 + 0x20) = pbVar9;
    pbVar8 = pbVar9;
    if ((uVar2 >> 3 & 1) == 0) goto LAB_0082b768;
LAB_0082b7dc:
                    /* catch() { ... } // from try @ 0082b7a0 with catch @ 0082b7dc */
    lVar7 = (long)pbVar8 - *(long *)(param_1 + 0x10);
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    uVar13 = lVar7 >> 1;
                    /* catch() { ... } // from try @ 0082b840 with catch @ 0082b7f4 */
    if (3 < uVar13) {
      uVar13 = 4;
    }
    if (pbVar9 == pbVar8) goto LAB_0082b804;
  }
  uVar13 = (ulong)*pbVar9;
  if (*(undefined1 **)(param_1 + 0x10) != &uStack_31) {
    return uVar13;
  }
LAB_0082b960:
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return uVar13;
}


/* ELF VA 0x0072b984 | FUN_0082b984 */

void FUN_0082b984(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(8);
  FUN_008510c0();
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b3b8,thunk_FUN_00850e00);
}


/* ELF VA 0x0072b9bc | FUN_0082b9bc */

uint FUN_0082b9bc(long param_1,uint param_2)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 0082ba2c with catch @ 0082b9d4 */
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (uVar1 = *(ulong *)(param_1 + 0x18), *(ulong *)(param_1 + 0x10) < uVar1)) {
    if (param_2 == 0xffffffff) {
      *(ulong *)(param_1 + 0x18) = uVar1 - 1;
      return 0;
    }
    if (((*(byte *)(param_1 + 0x98) >> 4 & 1) != 0) ||
       ((uint)*(byte *)(uVar1 - 1) == (param_2 & 0xff))) {
      *(ulong *)(param_1 + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_2;
      return param_2;
    }
  }
  return 0xffffffff;
}


/* ELF VA 0x0072ba20 | FUN_0082ba20 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0082ba20(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  long *plVar4;
  size_t sVar5;
  undefined1 *puVar6;
  ulong uVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  void *local_58;
  long local_50;
  undefined1 local_41;
  
                    /* try { // try from 0082ba2c to 0092ba6f has its CatchHandler @ 0082b9d4 */
  if (*(long *)(param_1 + 0x78) == 0) {
    return -1;
  }
  if ((*(byte *)(param_1 + 0x9c) >> 4 & 1) == 0) {
    uVar7 = *(ulong *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
                    /* catch() { ... } // from try @ 0082ba20 with catch @ 0082ba58 */
    *(undefined8 *)(param_1 + 0x20) = 0;
    if (uVar7 < 9) {
      lVar10 = 0;
                    /* try { // try from 0082bab8 to 0092babb has its CatchHandler @ 0082baf4 */
      pvVar9 = (void *)0x0;
                    /* try { // try from 0082babc to 0092bb0b has its CatchHandler @ 0082ba70 */
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0x10;
      puVar6 = *(undefined1 **)(param_1 + 0x30);
    }
    else {
      if (*(char *)(param_1 + 0xa2) == '\0') {
        pvVar9 = *(void **)(param_1 + 0x68);
        uVar7 = *(ulong *)(param_1 + 0x70);
      }
      else {
        pvVar9 = *(void **)(param_1 + 0x40);
                    /* catch() { ... } // from try @ 0082babc with catch @ 0082ba70 */
      }
      *(void **)(param_1 + 0x28) = pvVar9;
      *(void **)(param_1 + 0x30) = pvVar9;
      lVar10 = (long)pvVar9 + (uVar7 - 1);
      *(long *)(param_1 + 0x38) = lVar10;
                    /* catch() { ... } // from try @ 0082bab8 with catch @ 0082baf4 */
      *(undefined4 *)(param_1 + 0x9c) = 0x10;
      puVar6 = *(undefined1 **)(param_1 + 0x30);
    }
  }
  else {
    pvVar9 = *(void **)(param_1 + 0x28);
    puVar6 = *(undefined1 **)(param_1 + 0x30);
    lVar10 = *(long *)(param_1 + 0x38);
  }
  if (param_2 == -1) {
    sVar5 = (long)puVar6 - (long)pvVar9;
                    /* catch() { ... } // from try @ 0082bb58 with catch @ 0082bb0c */
    pvVar8 = pvVar9;
  }
  else {
    if (puVar6 == (undefined1 *)0x0) {
      puVar6 = &local_41;
      *(undefined1 **)(param_1 + 0x28) = puVar6;
      *(undefined1 **)(param_1 + 0x30) = puVar6;
      *(undefined1 **)(param_1 + 0x38) = &stack0xffffffffffffffc0;
    }
    *puVar6 = (char)param_2;
    puVar6 = (undefined1 *)(*(long *)(param_1 + 0x30) + 1);
    *(undefined1 **)(param_1 + 0x30) = puVar6;
    sVar5 = (long)puVar6 - (long)*(void **)(param_1 + 0x28);
    pvVar8 = *(void **)(param_1 + 0x28);
  }
  if (sVar5 != 0) {
    if (*(char *)(param_1 + 0xa2) == '\0') {
      local_50 = *(long *)(param_1 + 0x40);
                    /* try { // try from 0082bb54 to 0092bb57 has its CatchHandler @ 0082bc0c */
      plVar4 = *(long **)(param_1 + 0x80);
                    /* try { // try from 0082bb58 to 0092bc23 has its CatchHandler @ 0082bb0c */
      while( true ) {
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0082b984();
        }
        uVar1 = (**(code **)(*plVar4 + 0x18))
                          (plVar4,param_1 + 0x88,pvVar8,puVar6,&local_58,*(long *)(param_1 + 0x40),
                           *(long *)(param_1 + 0x40) + *(long *)(param_1 + 0x60),&local_50);
        pvVar8 = *(void **)(param_1 + 0x28);
        if (local_58 == pvVar8) {
          return -1;
        }
        if (uVar1 == 3) break;
        if (1 < uVar1) {
          return -1;
        }
        sVar3 = local_50 - (long)*(void **)(param_1 + 0x40);
        sVar5 = fwrite(*(void **)(param_1 + 0x40),1,sVar3,*(FILE **)(param_1 + 0x78));
        if (sVar5 != sVar3) {
          return -1;
        }
        if (uVar1 != 1) goto LAB_0082bb38;
        puVar6 = *(undefined1 **)(param_1 + 0x30);
        plVar4 = *(long **)(param_1 + 0x80);
        *(void **)(param_1 + 0x28) = local_58;
        *(undefined1 **)(param_1 + 0x38) = puVar6;
        pvVar8 = local_58;
      }
      sVar3 = *(long *)(param_1 + 0x30) - (long)pvVar8;
      sVar5 = fwrite(pvVar8,1,sVar3,*(FILE **)(param_1 + 0x78));
                    /* catch() { ... } // from try @ 0082bb54 with catch @ 0082bc0c */
      if (sVar5 != sVar3) {
        return -1;
      }
    }
    else {
      sVar3 = fwrite(pvVar8,1,sVar5,*(FILE **)(param_1 + 0x78));
      if (sVar3 != sVar5) {
        return -1;
      }
    }
LAB_0082bb38:
    *(void **)(param_1 + 0x28) = pvVar9;
    *(void **)(param_1 + 0x30) = pvVar9;
    *(long *)(param_1 + 0x38) = lVar10;
  }
  iVar2 = 0;
  if (param_2 != -1) {
    iVar2 = param_2;
  }
                    /* try { // try from 0082bc24 to 0092bc6f has its CatchHandler @ 0082bc24
                       catch() { ... } // from try @ 0082bc24 with catch @ 0082bc24
                       catch() { ... } // from try @ 0082bd3c with catch @ 0082bc24 */
  return iVar2;
}


/* ELF VA 0x0072bc34 | FUN_0082bc34 */

long FUN_0082bc34(long param_1,long param_2,ulong param_3)

{
  char cVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((*(char *)(param_1 + 0xa0) != '\0') && (*(void **)(param_1 + 0x40) != (void *)0x0)) {
                    /* try { // try from 0082bc70 to 0092bc7b has its CatchHandler @ 0082bdb0 */
    free(*(void **)(param_1 + 0x40));
  }
  if ((*(char *)(param_1 + 0xa1) != '\0') && (*(void **)(param_1 + 0x68) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x68));
  }
  *(ulong *)(param_1 + 0x60) = param_3;
  if (param_3 < 9) {
    cVar1 = *(char *)(param_1 + 0xa2);
    *(long *)(param_1 + 0x40) = param_1 + 0x58;
    *(undefined8 *)(param_1 + 0x60) = 8;
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  else {
    cVar1 = *(char *)(param_1 + 0xa2);
    if ((param_2 != 0) && (cVar1 != '\0')) {
      *(long *)(param_1 + 0x40) = param_2;
      *(undefined1 *)(param_1 + 0xa0) = 0;
      goto LAB_0082bcc8;
    }
    uVar2 = thunk_FUN_0086ab34(param_3);
    *(undefined8 *)(param_1 + 0x40) = uVar2;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  if (cVar1 == '\0') {
                    /* try { // try from 0082bd08 to 0092bd13 has its CatchHandler @ 0082bdac */
    if ((long)param_3 < 9) {
      param_3 = 8;
    }
    *(ulong *)(param_1 + 0x70) = param_3;
                    /* try { // try from 0082bd14 to 0092bd23 has its CatchHandler @ 0082bd8c */
    if ((param_2 != 0) && (8 < param_3)) {
      *(long *)(param_1 + 0x68) = param_2;
      *(undefined1 *)(param_1 + 0xa1) = 0;
                    /* try { // try from 0082bd34 to 0092bd3b has its CatchHandler @ 0082bd3c */
      return param_1;
    }
                    /* catch() { ... } // from try @ 0082bd34 with catch @ 0082bd3c
                       try { // try from 0082bd3c to 0092bde7 has its CatchHandler @ 0082bc24 */
    uVar2 = thunk_FUN_0086ab34();
    *(undefined8 *)(param_1 + 0x68) = uVar2;
    *(undefined1 *)(param_1 + 0xa1) = 1;
    return param_1;
  }
LAB_0082bcc8:
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  return param_1;
}


/* ELF VA 0x0072bd64 | FUN_0082bd64 */

undefined1  [16] FUN_0082bd64(long *param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  __off_t _Var3;
  undefined1 auVar4 [16];
  
  if ((long *)param_1[0x10] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
                    /* catch() { ... } // from try @ 0082bd14 with catch @ 0082bd8c */
  uVar1 = (**(code **)(*(long *)param_1[0x10] + 0x30))();
  if ((param_1[0xf] != 0) && ((param_2 == 0 || (0 < (int)uVar1)))) {
                    /* catch() { ... } // from try @ 0082bd08 with catch @ 0082bdac */
                    /* catch() { ... } // from try @ 0082bc70 with catch @ 0082bdb0 */
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
    if ((param_3 < 3) && (iVar2 == 0)) {
      _Var3 = (ulong)uVar1 * param_2;
                    /* try { // try from 0082bde8 to 0092be83 has its CatchHandler @ 0082bde8
                       catch() { ... } // from try @ 0082bde8 with catch @ 0082bde8
                       catch() { ... } // from try @ 0082bf60 with catch @ 0082bde8
                       catch() { ... } // from try @ 0082c054 with catch @ 0082bde8
                       catch() { ... } // from try @ 0082c07c with catch @ 0082bde8
                       catch() { ... } // from try @ 0082c19c with catch @ 0082bde8 */
      if ((int)uVar1 < 1) {
        _Var3 = 0;
      }
      iVar2 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar2 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        auVar4._8_8_ = _Var3;
        auVar4._0_8_ = param_1[0x11];
        return auVar4;
      }
    }
  }
  return ZEXT816(0xffffffffffffffff) << 0x40;
}


/* ELF VA 0x0072be40 | FUN_0082be40 */

undefined1  [16] FUN_0082be40(long *param_1,long param_2,__off_t param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  
                    /* try { // try from 0082be84 to 0092bf3f has its CatchHandler @ 0082c170 */
  if (((param_1[0xf] != 0) && (iVar1 = (**(code **)(*param_1 + 0x30))(), iVar1 == 0)) &&
     (iVar1 = fseeko((FILE *)param_1[0xf],param_3,0), iVar1 == 0)) {
    param_1[0x11] = param_2;
    auVar2._8_8_ = param_3;
    auVar2._0_8_ = param_2;
    return auVar2;
  }
  return ZEXT816(0xffffffffffffffff) << 0x40;
}


/* ELF VA 0x0072becc | FUN_0082becc */

undefined8 FUN_0082becc(long *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  size_t sVar5;
  long lVar6;
  size_t __n;
  long local_18;
  
  if (param_1[0xf] == 0) {
    return 0;
  }
  if ((long *)param_1[0x10] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0082b984();
  }
  if ((*(uint *)((long)param_1 + 0x9c) >> 4 & 1) == 0) {
    if ((*(uint *)((long)param_1 + 0x9c) >> 3 & 1) != 0) {
                    /* try { // try from 0082bfc4 to 0092bfd3 has its CatchHandler @ 0082c120 */
      local_18 = param_1[0x12];
      if (*(char *)((long)param_1 + 0xa2) == '\0') {
        uVar2 = (**(code **)(*(long *)param_1[0x10] + 0x30))();
                    /* try { // try from 0082bff0 to 0092bff7 has its CatchHandler @ 0082c118 */
        lVar6 = param_1[10] - param_1[9];
        if ((int)uVar2 < 1) {
          if (param_1[3] == param_1[4]) {
            bVar1 = false;
          }
          else {
                    /* try { // try from 0082c02c to 0092c03b has its CatchHandler @ 0082c178 */
            iVar3 = (**(code **)(*(long *)param_1[0x10] + 0x40))
                              ((long *)param_1[0x10],&local_18,param_1[8],param_1[9],
                               param_1[3] - param_1[2]);
            bVar1 = true;
                    /* try { // try from 0082c04c to 0092c053 has its CatchHandler @ 0082c15c */
                    /* try { // try from 0082c054 to 0092c073 has its CatchHandler @ 0082bde8 */
            lVar6 = (lVar6 + param_1[9]) - (param_1[8] + (long)iVar3);
          }
        }
        else {
          bVar1 = false;
          lVar6 = lVar6 + (param_1[4] - param_1[3]) * (ulong)uVar2;
        }
      }
      else {
                    /* try { // try from 0082bfd4 to 0092bfdf has its CatchHandler @ 0082c11c */
        bVar1 = false;
        lVar6 = param_1[4] - param_1[3];
      }
      iVar3 = fseeko((FILE *)param_1[0xf],-lVar6,1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      if (bVar1) {
        param_1[0x11] = local_18;
      }
                    /* try { // try from 0082c09c to 0092c0a3 has its CatchHandler @ 0082c128 */
      *(undefined4 *)((long)param_1 + 0x9c) = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[9] = param_1[8];
      param_1[10] = param_1[8];
      param_1[2] = 0;
                    /* try { // try from 0082c0b4 to 0092c0bb has its CatchHandler @ 0082c124 */
                    /* try { // try from 0082c0bc to 0092c0cb has its CatchHandler @ 0082c114 */
      return 0;
    }
    uVar4 = 0;
  }
  else if ((param_1[6] == param_1[5]) ||
          (uVar4 = (**(code **)(*param_1 + 0x68))(param_1,0xffffffff), (int)uVar4 != -1)) {
    do {
                    /* try { // try from 0082bf58 to 0092bf5f has its CatchHandler @ 0082c144 */
                    /* try { // try from 0082bf60 to 0092bfab has its CatchHandler @ 0082bde8 */
      iVar3 = (**(code **)(*(long *)param_1[0x10] + 0x28))
                        ((long *)param_1[0x10],param_1 + 0x11,param_1[8],param_1[8] + param_1[0xc],
                         &local_18);
      __n = local_18 - param_1[8];
      sVar5 = fwrite((void *)param_1[8],1,__n,(FILE *)param_1[0xf]);
      if (sVar5 != __n) {
        return 0xffffffff;
      }
    } while (iVar3 == 1);
                    /* try { // try from 0082bfac to 0092bfb7 has its CatchHandler @ 0082c180 */
    if ((iVar3 != 2) && (iVar3 = fflush((FILE *)param_1[0xf]), iVar3 == 0)) {
      return 0;
    }
                    /* try { // try from 0082c074 to 0092c07b has its CatchHandler @ 0082c12c */
                    /* try { // try from 0082c07c to 0092c09b has its CatchHandler @ 0082bde8 */
    return 0xffffffff;
  }
  return uVar4;
}


/* ELF VA 0x0072c0c8 | FUN_0082c0c8 */

void FUN_0082c0c8(long *param_1,undefined8 param_2)

{
  long lVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  
                    /* try { // try from 0082c0dc to 0092c0e3 has its CatchHandler @ 0082c0fc */
  (**(code **)(*param_1 + 0x30))();
                    /* try { // try from 0082c0f4 to 0092c0fb has its CatchHandler @ 0082c144 */
  plVar5 = (long *)FUN_0084610c(param_2,&DAT_00995118);
                    /* catch() { ... } // from try @ 0082c0dc with catch @ 0082c0fc */
  lVar6 = *plVar5;
  param_1[0x10] = (long)plVar5;
  bVar2 = *(byte *)((long)param_1 + 0xa2);
  bVar4 = (**(code **)(lVar6 + 0x38))();
                    /* catch() { ... } // from try @ 0082c0bc with catch @ 0082c114 */
                    /* catch() { ... } // from try @ 0082bff0 with catch @ 0082c118 */
  *(byte *)((long)param_1 + 0xa2) = bVar4 & 1;
                    /* catch() { ... } // from try @ 0082bfd4 with catch @ 0082c11c */
  if (bVar2 != (bVar4 & 1)) {
                    /* catch() { ... } // from try @ 0082bfc4 with catch @ 0082c120 */
                    /* catch() { ... } // from try @ 0082c0b4 with catch @ 0082c124 */
                    /* catch() { ... } // from try @ 0082c09c with catch @ 0082c128 */
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
                    /* catch() { ... } // from try @ 0082c074 with catch @ 0082c12c */
    param_1[3] = 0;
    param_1[2] = 0;
    if ((bVar4 & 1) != 0) {
      if (((char)param_1[0x14] != '\0') && ((void *)param_1[8] != (void *)0x0)) {
        free((void *)param_1[8]);
      }
                    /* catch() { ... } // from try @ 0082bf58 with catch @ 0082c144
                       catch() { ... } // from try @ 0082c0f4 with catch @ 0082c144 */
      uVar3 = *(undefined1 *)((long)param_1 + 0xa1);
      *(undefined1 *)((long)param_1 + 0xa1) = 0;
      *(undefined1 *)(param_1 + 0x14) = uVar3;
      lVar6 = param_1[0xd];
      lVar1 = param_1[0xe];
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[8] = lVar6;
                    /* catch() { ... } // from try @ 0082c04c with catch @ 0082c15c */
      param_1[0xc] = lVar1;
      return;
    }
                    /* catch() { ... } // from try @ 0082be84 with catch @ 0082c170 */
                    /* try { // try from 0082c19c to 0092c1bb has its CatchHandler @ 0082bde8 */
    if (((char)param_1[0x14] == '\0') && ((long *)param_1[8] != param_1 + 0xb)) {
      *(undefined1 *)((long)param_1 + 0xa1) = 0;
      param_1[0xd] = param_1[8];
      param_1[0xe] = param_1[0xc];
                    /* catch() { ... } // from try @ 0082c194 with catch @ 0082c1b8 */
      lVar6 = thunk_FUN_0086ab34();
      param_1[8] = lVar6;
      *(undefined1 *)(param_1 + 0x14) = 1;
      return;
    }
                    /* catch() { ... } // from try @ 0082c02c with catch @ 0082c178 */
    param_1[0xe] = param_1[0xc];
    lVar6 = thunk_FUN_0086ab34();
                    /* catch() { ... } // from try @ 0082bfac with catch @ 0082c180 */
    param_1[0xd] = lVar6;
    *(undefined1 *)((long)param_1 + 0xa1) = 1;
  }
                    /* try { // try from 0082c194 to 0092c19b has its CatchHandler @ 0082c1b8 */
  return;
}


/* ELF VA 0x0072c1d8 | FUN_0082c1d8 */

void FUN_0082c1d8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008798b8;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free((void *)param_1[10]);
  }
  *param_1 = &PTR_FUN_00879838;
  FUN_00845f84(param_1 + 1);
  return;
}


/* ELF VA 0x0072c238 | FUN_0082c238 */

void FUN_0082c238(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008798b8;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
                    /* try { // try from 0082c268 to 0092c2d3 has its CatchHandler @ 0082c268
                       catch() { ... } // from try @ 0082c268 with catch @ 0082c268
                       catch() { ... } // from try @ 0082c430 with catch @ 0082c268
                       catch() { ... } // from try @ 0082c508 with catch @ 0082c268
                       catch() { ... } // from try @ 0082ceac with catch @ 0082c268
                       catch() { ... } // from try @ 0082d07c with catch @ 0082c268
                       catch() { ... } // from try @ 0082d548 with catch @ 0082c268
                       catch() { ... } // from try @ 0082da38 with catch @ 0082c268
                       catch() { ... } // from try @ 0082db74 with catch @ 0082c268 */
    free((void *)param_1[10]);
  }
  *param_1 = &PTR_FUN_00879838;
  FUN_00845f84(param_1 + 1);
  free(param_1);
  return;
}

