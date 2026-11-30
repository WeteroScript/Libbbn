/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0053c740 | FUN_0063c740 */

void FUN_0063c740(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x415dbdcb29297fe1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x29297fe1;
  }
  return;
}


/* ELF VA 0x0053c784 | FUN_0063c784 */

void FUN_0063c784(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053c794 | FUN_0063c794 */

void FUN_0063c794(void)

{
  int iVar1;
  
  if (((DAT_0097f278 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f278), iVar1 != 0)) {
    DAT_0097f0da = 1;
    DAT_0097f0d4 = 0x7335c9;
    DAT_0097f0d8 = 0xbd9d;
    __cxa_atexit(FUN_0063c874,&DAT_0097f0d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f278);
    return;
  }
  return;
}


/* ELF VA 0x0053c824 | FUN_0063c824 */

void FUN_0063c824(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xbd;
    *param_1 = *param_1 ^ 0x29297fe1;
  }
  return;
}


/* ELF VA 0x0053c874 | FUN_0063c874 */

void FUN_0063c874(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053c884 | FUN_0063c884 */

void FUN_0063c884(undefined4 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  size_t sVar4;
  long lVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  long *plVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined7 local_78;
  undefined1 uStack_71;
  
  lVar5 = tpidr_el0;
  lVar9 = *(long *)(lVar5 + 0x28);
  FUN_00828d90(&DAT_0097f3dc);
  if (DAT_0097f438 < 0x20) {
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = *(undefined1 *)param_3;
    param_3[1] = 0;
    param_3[2] = 0;
                    /* try { // try from 0063c9b8 to 0073c9bf has its CatchHandler @ 0063cb48 */
    *param_3 = 0;
    puVar13 = DAT_0097f428;
    puVar8 = DAT_0097f420;
    puVar26 = DAT_0097f418;
    puVar22 = DAT_0097f410;
                    /* try { // try from 0063c9c0 to 0073cb6f has its CatchHandler @ 0063c8f0 */
    local_78 = (undefined7)*(undefined8 *)((long)param_3 + 1);
    uStack_71 = (undefined1)uVar1;
    uVar17 = (long)DAT_0097f420 - (long)DAT_0097f418;
    lVar16 = 0;
    if (uVar17 != 0) {
      lVar16 = ((long)DAT_0097f420 - (long)DAT_0097f418 >> 3) * 0x66 + -1;
    }
    if (lVar16 == DAT_0097f438 + DAT_0097f430) {
      uVar12 = DAT_0097f430 - 0x66;
      if (DAT_0097f430 < 0x66) {
        if ((ulong)((long)DAT_0097f428 - (long)DAT_0097f410) <= uVar17) {
          uVar12 = (long)DAT_0097f428 - (long)DAT_0097f410 >> 2;
          if (DAT_0097f428 == DAT_0097f410) {
            uVar12 = 1;
          }
          if (uVar12 >> 0x3d == 0) {
            puVar7 = (undefined8 *)FUN_0086ab34(uVar12 << 3);
            uVar23 = FUN_0086ab34(0xff0);
            puVar13 = puVar7 + uVar12;
            puVar22 = (undefined8 *)((long)puVar7 + uVar17);
            if (puVar22 == puVar13) {
              if ((long)uVar17 < 1) {
                uVar17 = (long)uVar17 >> 2;
                if (puVar8 == puVar26) {
                  uVar17 = 1;
                }
                if (uVar17 >> 0x3d != 0) {
                  if (*(long *)(lVar5 + 0x28) == lVar9) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1818();
                  }
                  goto LAB_0063d270;
                }
                puVar8 = (undefined8 *)FUN_0086ab34(uVar17 << 3);
                puVar13 = puVar8 + uVar17;
                puVar22 = puVar8 + (uVar17 >> 2);
                free(puVar7);
                    /* try { // try from 0063cdd8 to 0073cde3 has its CatchHandler @ 0063ce10 */
                puVar26 = DAT_0097f418;
                puVar7 = puVar8;
                puVar8 = DAT_0097f420;
              }
              else {
                puVar13 = puVar22;
                puVar22 = (undefined8 *)((long)puVar22 - ((uVar17 >> 1) + 4 & 0xfffffffffffffff8));
              }
            }
                    /* try { // try from 0063cde4 to 0073ce27 has its CatchHandler @ 0063cd8c */
            puVar25 = puVar22 + 1;
            *puVar22 = uVar23;
            puVar18 = puVar25;
            if (puVar8 != puVar26) {
              do {
                puVar25 = puVar18;
                puVar26 = puVar22;
                if (puVar22 == puVar7) {
                    /* catch() { ... } // from try @ 0063ce80 with catch @ 0063ce28 */
                  if (puVar18 < puVar13) {
                    lVar16 = (long)puVar13 - (long)puVar18 >> 3;
                    uVar17 = lVar16 + 2;
                    if (-2 < lVar16) {
                      uVar17 = lVar16 + 1;
                    }
                    puVar25 = puVar18 + (uVar17 >> 1);
                    puVar26 = (undefined8 *)((long)puVar25 - ((long)puVar18 - (long)puVar22));
                    puVar7 = puVar18;
                    if ((long)puVar18 - (long)puVar22 != 0) {
                      memmove(puVar26,puVar22,(long)puVar18 - (long)puVar22);
                      puVar7 = puVar22;
                    }
                  }
                  else {
                    /* try { // try from 0063ce74 to 0073ce7f has its CatchHandler @ 0063ceac */
                    uVar17 = (long)puVar13 - (long)puVar22 >> 2;
                    if ((long)puVar13 - (long)puVar22 == 0) {
                      uVar17 = 1;
                    }
                    /* try { // try from 0063ce80 to 0073cec3 has its CatchHandler @ 0063ce28 */
                    if (uVar17 >> 0x3d != 0) {
                    /* catch() { ... } // from try @ 0063d228 with catch @ 0063d1d0 */
                      if (*(long *)(lVar5 + 0x28) == lVar9) {
                    /* WARNING: Subroutine does not return */
                        FUN_002e1818();
                      }
                      goto LAB_0063d270;
                    }
                    puVar7 = (undefined8 *)FUN_0086ab34(uVar17 << 3);
                    uVar12 = uVar17 + 3 >> 2;
                    lVar16 = (long)puVar18 - (long)puVar22;
                    puVar26 = puVar7 + uVar12;
                    puVar25 = puVar26;
                    if (lVar16 != 0) {
                    /* catch() { ... } // from try @ 0063ce74 with catch @ 0063ceac */
                      puVar25 = (undefined8 *)((long)puVar26 + lVar16);
                      puVar13 = puVar26;
                      puVar18 = puVar22;
                    /* catch() { ... } // from try @ 0063cf1c with catch @ 0063cec4 */
                      if ((0x37 < lVar16 - 8U) &&
                         (0x1f < (long)puVar7 + (uVar12 * 8 - (long)puVar22))) {
                        puVar13 = puVar22 + 2;
                        puVar18 = puVar7 + uVar12 + 2;
                        uVar12 = (lVar16 - 8U >> 3) + 1;
                        uVar21 = uVar12 & 0x3ffffffffffffffc;
                        uVar20 = uVar21;
                        do {
                          puVar14 = puVar13 + -1;
                          uVar23 = puVar13[-2];
                          uVar28 = puVar13[1];
                          uVar27 = *puVar13;
                          uVar20 = uVar20 - 4;
                          puVar13 = puVar13 + 4;
                    /* try { // try from 0063cf10 to 0073cf1b has its CatchHandler @ 0063cf48 */
                          puVar18[-1] = *puVar14;
                          puVar18[-2] = uVar23;
                          puVar18[1] = uVar28;
                          *puVar18 = uVar27;
                          puVar18 = puVar18 + 4;
                        } while (uVar20 != 0);
                    /* try { // try from 0063cf1c to 0073cf5f has its CatchHandler @ 0063cec4 */
                        puVar13 = puVar26 + uVar21;
                        puVar18 = puVar22 + uVar21;
                        if (uVar12 == uVar21) goto LAB_0063cf34;
                      }
                      do {
                        puVar14 = puVar13 + 1;
                        *puVar13 = *puVar18;
                        puVar13 = puVar14;
                        puVar18 = puVar18 + 1;
                      } while (puVar14 != puVar25);
                    }
LAB_0063cf34:
                    puVar13 = puVar7 + uVar17;
                    free(puVar22);
                  }
                }
                puVar8 = puVar8 + -1;
                    /* catch() { ... } // from try @ 0063cdd8 with catch @ 0063ce10 */
                bVar6 = puVar8 != DAT_0097f418;
                puVar22 = puVar26 + -1;
                *puVar22 = *puVar8;
                puVar18 = puVar25;
              } while (bVar6);
            }
            puVar26 = DAT_0097f410;
                    /* catch() { ... } // from try @ 0063cfb8 with catch @ 0063cf60 */
            bVar6 = DAT_0097f410 != (undefined8 *)0x0;
            DAT_0097f410 = puVar7;
            DAT_0097f418 = puVar22;
            DAT_0097f420 = puVar25;
            DAT_0097f428 = puVar13;
            if (bVar6) {
              free(puVar26);
            }
            goto LAB_0063d12c;
          }
LAB_0063d1e0:
          if (*(long *)(lVar5 + 0x28) == lVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_0063d270;
        }
        uVar23 = FUN_0086ab34(0xff0);
                    /* catch() { ... } // from try @ 0063c9b8 with catch @ 0063cb48 */
        if (puVar13 == puVar8) {
          puVar7 = puVar26;
          if (puVar26 == puVar22) {
            uVar12 = (long)puVar13 - (long)puVar26 >> 2;
            if (puVar8 == puVar26) {
              uVar12 = 1;
            }
            if (uVar12 >> 0x3d != 0) goto LAB_0063d1e0;
            DAT_0097f410 = (undefined8 *)FUN_0086ab34(uVar12 << 3);
            DAT_0097f428 = DAT_0097f410 + uVar12;
                    /* catch() { ... } // from try @ 0063ccac with catch @ 0063cc54 */
            uVar12 = uVar12 + 3 >> 2;
            DAT_0097f418 = DAT_0097f410 + uVar12;
            DAT_0097f420 = DAT_0097f418;
            if ((long)puVar8 - (long)puVar26 != 0) {
              uVar20 = ((long)puVar8 - (long)puVar26) - 8;
              DAT_0097f420 = (undefined8 *)((long)DAT_0097f418 + uVar17);
              puVar22 = DAT_0097f418;
              puVar8 = puVar26;
              if ((0x37 < uVar20) && (0x1f < (long)DAT_0097f410 + (uVar12 * 8 - (long)puVar26))) {
                    /* try { // try from 0063cca0 to 0073ccab has its CatchHandler @ 0063ccd8 */
                puVar22 = puVar26 + 2;
                puVar8 = DAT_0097f410 + uVar12 + 2;
                uVar17 = (uVar20 >> 3) + 1;
                    /* try { // try from 0063ccac to 0073ccef has its CatchHandler @ 0063cc54 */
                uVar20 = uVar17 & 0x3ffffffffffffffc;
                uVar12 = uVar20;
                do {
                  puVar13 = puVar22 + -1;
                  uVar27 = puVar22[-2];
                  uVar29 = puVar22[1];
                  uVar28 = *puVar22;
                  uVar12 = uVar12 - 4;
                  puVar22 = puVar22 + 4;
                  puVar8[-1] = *puVar13;
                  puVar8[-2] = uVar27;
                  puVar8[1] = uVar29;
                  *puVar8 = uVar28;
                  puVar8 = puVar8 + 4;
                } while (uVar12 != 0);
                    /* catch() { ... } // from try @ 0063cca0 with catch @ 0063ccd8 */
                puVar22 = DAT_0097f418 + uVar20;
                puVar8 = puVar26 + uVar20;
                if (uVar17 == uVar20) goto LAB_0063ccf0;
              }
              do {
                puVar13 = puVar22 + 1;
                *puVar22 = *puVar8;
                puVar22 = puVar13;
                puVar8 = puVar8 + 1;
              } while (puVar13 != DAT_0097f420);
            }
LAB_0063ccf0:
                    /* catch() { ... } // from try @ 0063cd48 with catch @ 0063ccf0 */
            puVar7 = DAT_0097f418;
            if (puVar26 != (undefined8 *)0x0) {
              free(puVar26);
              puVar7 = DAT_0097f418;
            }
          }
          puVar7[-1] = uVar23;
          puVar8 = DAT_0097f420;
          puVar26 = DAT_0097f418;
          puVar22 = DAT_0097f410;
          uVar23 = DAT_0097f418[-1];
                    /* try { // try from 0063cd3c to 0073cd47 has its CatchHandler @ 0063cd74 */
          if (DAT_0097f420 == DAT_0097f428) {
                    /* try { // try from 0063cd48 to 0073cd8b has its CatchHandler @ 0063ccf0 */
            if (DAT_0097f418 < DAT_0097f410 || (long)DAT_0097f418 - (long)DAT_0097f410 == 0) {
              uVar17 = (long)DAT_0097f420 - (long)DAT_0097f410 >> 2;
              if ((long)DAT_0097f420 - (long)DAT_0097f410 == 0) {
                uVar17 = 1;
              }
              if (uVar17 >> 0x3d != 0) goto LAB_0063d1e0;
                    /* try { // try from 0063d048 to 0073d053 has its CatchHandler @ 0063d080 */
              DAT_0097f410 = (undefined8 *)FUN_0086ab34(uVar17 << 3);
              uVar12 = uVar17 >> 2;
              DAT_0097f428 = DAT_0097f410 + uVar17;
                    /* try { // try from 0063d054 to 0073d097 has its CatchHandler @ 0063cffc */
              lVar16 = (long)puVar8 - (long)puVar26;
              DAT_0097f418 = DAT_0097f410 + uVar12;
              DAT_0097f420 = DAT_0097f418;
              if (lVar16 != 0) {
                DAT_0097f420 = (undefined8 *)((long)DAT_0097f418 + lVar16);
                puVar8 = DAT_0097f418;
                    /* catch() { ... } // from try @ 0063d048 with catch @ 0063d080 */
                if ((0x37 < lVar16 - 8U) &&
                   (0x1f < (long)DAT_0097f410 + (uVar12 * 8 - (long)puVar26))) {
                    /* catch() { ... } // from try @ 0063d0f0 with catch @ 0063d098 */
                  puVar8 = puVar26 + 2;
                  puVar13 = DAT_0097f410 + uVar12 + 2;
                  uVar17 = (lVar16 - 8U >> 3) + 1;
                  uVar20 = uVar17 & 0x3ffffffffffffffc;
                  puVar26 = puVar26 + uVar20;
                  uVar12 = uVar20;
                  do {
                    puVar7 = puVar8 + -1;
                    uVar27 = puVar8[-2];
                    uVar29 = puVar8[1];
                    uVar28 = *puVar8;
                    uVar12 = uVar12 - 4;
                    puVar8 = puVar8 + 4;
                    puVar13[-1] = *puVar7;
                    puVar13[-2] = uVar27;
                    puVar13[1] = uVar29;
                    *puVar13 = uVar28;
                    puVar13 = puVar13 + 4;
                  } while (uVar12 != 0);
                  puVar8 = DAT_0097f418 + uVar20;
                  if (uVar17 == uVar20) goto LAB_0063d0f0;
                }
                do {
                  puVar13 = puVar8 + 1;
                    /* try { // try from 0063d0e4 to 0073d0ef has its CatchHandler @ 0063d11c */
                  *puVar8 = *puVar26;
                  puVar8 = puVar13;
                  puVar26 = puVar26 + 1;
                } while (puVar13 != DAT_0097f420);
              }
LAB_0063d0f0:
                    /* try { // try from 0063d0f0 to 0073d133 has its CatchHandler @ 0063d098 */
              if (puVar22 != (undefined8 *)0x0) {
                free(puVar22);
              }
            }
            else {
              lVar11 = (long)DAT_0097f418 - (long)DAT_0097f410 >> 3;
              lVar16 = lVar11 + 2;
              if (-2 < lVar11) {
                lVar16 = lVar11 + 1;
              }
              sVar4 = (long)DAT_0097f420 - (long)DAT_0097f418;
              puVar26 = DAT_0097f418 + -(lVar16 >> 1);
              if (sVar4 != 0) {
                    /* catch() { ... } // from try @ 0063cd3c with catch @ 0063cd74 */
                memmove(puVar26,DAT_0097f418,sVar4);
              }
                    /* catch() { ... } // from try @ 0063cde4 with catch @ 0063cd8c */
              DAT_0097f418 = DAT_0097f418 + -(lVar16 >> 1);
              DAT_0097f420 = (undefined8 *)((long)puVar26 + sVar4);
            }
          }
          *DAT_0097f420 = uVar23;
        }
        else {
          *puVar8 = uVar23;
        }
                    /* catch() { ... } // from try @ 0063d0e4 with catch @ 0063d11c */
        DAT_0097f420 = DAT_0097f420 + 1;
      }
      else {
        puVar13 = DAT_0097f418 + 1;
        uVar23 = *DAT_0097f418;
        DAT_0097f418 = puVar13;
        DAT_0097f430 = uVar12;
        if (DAT_0097f420 == DAT_0097f428) {
          if (puVar13 < DAT_0097f410 || (long)puVar13 - (long)DAT_0097f410 == 0) {
            uVar12 = (long)DAT_0097f420 - (long)DAT_0097f410 >> 2;
            if ((long)DAT_0097f420 - (long)DAT_0097f410 == 0) {
              uVar12 = 1;
            }
            if (uVar12 >> 0x3d != 0) goto LAB_0063d1e0;
            DAT_0097f410 = (undefined8 *)FUN_0086ab34(uVar12 << 3);
            uVar20 = uVar12 >> 2;
            DAT_0097f428 = DAT_0097f410 + uVar12;
            DAT_0097f418 = DAT_0097f410 + uVar20;
            DAT_0097f420 = DAT_0097f418;
            if ((long)puVar8 - (long)puVar13 != 0) {
              DAT_0097f420 = (undefined8 *)((long)DAT_0097f418 + ((long)puVar8 - (long)puVar13));
              puVar8 = DAT_0097f418;
              if ((0x47 < uVar17 - 0x10) &&
                 (0x1f < (long)DAT_0097f410 + (uVar20 * 8 - (long)puVar26) + -8)) {
                puVar8 = DAT_0097f410 + uVar20 + 2;
                uVar17 = (uVar17 - 0x10 >> 3) + 1;
                uVar20 = uVar17 & 0x3ffffffffffffffc;
                    /* try { // try from 0063cfac to 0073cfb7 has its CatchHandler @ 0063cfe4 */
                    /* try { // try from 0063cfb8 to 0073cffb has its CatchHandler @ 0063cf60 */
                puVar13 = puVar13 + uVar20;
                puVar26 = puVar26 + 3;
                uVar12 = uVar20;
                do {
                  puVar7 = puVar26 + -1;
                  uVar27 = puVar26[-2];
                  uVar29 = puVar26[1];
                  uVar28 = *puVar26;
                  uVar12 = uVar12 - 4;
                  puVar26 = puVar26 + 4;
                  puVar8[-1] = *puVar7;
                  puVar8[-2] = uVar27;
                  puVar8[1] = uVar29;
                  *puVar8 = uVar28;
                  puVar8 = puVar8 + 4;
                } while (uVar12 != 0);
                puVar8 = DAT_0097f418 + uVar20;
                if (uVar17 == uVar20) goto LAB_0063cff0;
              }
              do {
                puVar26 = puVar8 + 1;
                    /* catch() { ... } // from try @ 0063cfac with catch @ 0063cfe4 */
                *puVar8 = *puVar13;
                puVar8 = puVar26;
                puVar13 = puVar13 + 1;
              } while (puVar26 != DAT_0097f420);
            }
LAB_0063cff0:
                    /* catch() { ... } // from try @ 0063d054 with catch @ 0063cffc */
            free(puVar22);
          }
          else {
            lVar11 = (long)puVar13 - (long)DAT_0097f410 >> 3;
            lVar16 = lVar11 + 2;
            if (-2 < lVar11) {
              lVar16 = lVar11 + 1;
            }
            sVar4 = (long)DAT_0097f420 - (long)puVar13;
            if (sVar4 != 0) {
              memmove(puVar13 + -(lVar16 >> 1),puVar13,sVar4);
              DAT_0097f420 = DAT_0097f418;
            }
            DAT_0097f418 = DAT_0097f420 + -(lVar16 >> 1);
            DAT_0097f420 = (undefined8 *)((long)(puVar13 + -(lVar16 >> 1)) + sVar4);
          }
        }
        *DAT_0097f420 = uVar23;
        DAT_0097f420 = DAT_0097f420 + 1;
      }
    }
LAB_0063d12c:
                    /* catch() { ... } // from try @ 0063d18c with catch @ 0063d134 */
    puVar15 = (undefined4 *)
              (DAT_0097f418[(DAT_0097f438 + DAT_0097f430) / 0x66] +
              ((DAT_0097f438 + DAT_0097f430) % 0x66) * 0x28);
    *puVar15 = param_1;
    *(undefined8 *)(puVar15 + 2) = param_2;
    *(undefined1 *)(puVar15 + 4) = uVar3;
    *(ulong *)((long)puVar15 + 0x11) = CONCAT17(uStack_71,local_78);
                    /* try { // try from 0063d180 to 0073d18b has its CatchHandler @ 0063d1b8 */
    *(undefined8 *)(puVar15 + 6) = uVar1;
    *(undefined8 *)(puVar15 + 8) = uVar2;
    DAT_0097f438 = DAT_0097f438 + 1;
                    /* try { // try from 0063d18c to 0073d1cf has its CatchHandler @ 0063d134 */
  }
  else {
                    /* try { // try from 0063c8f0 to 0073c9b7 has its CatchHandler @ 0063c8f0
                       catch() { ... } // from try @ 0063c8f0 with catch @ 0063c8f0
                       catch() { ... } // from try @ 0063c9c0 with catch @ 0063c8f0 */
    if (DAT_0097f420 == DAT_0097f418) {
      uVar17 = 0;
      DAT_0097f438 = 0;
    }
    else {
      uVar17 = DAT_0097f430 + DAT_0097f438;
      plVar24 = DAT_0097f418 + DAT_0097f430 / 0x66;
      lVar16 = *plVar24;
      lVar19 = DAT_0097f418[uVar17 / 0x66];
      lVar11 = lVar16 + (DAT_0097f430 % 0x66) * 0x28;
      while (lVar11 != lVar19 + (uVar17 % 0x66) * 0x28) {
        if ((*(byte *)(lVar11 + 0x10) & 1) == 0) {
          lVar10 = (lVar11 + 0x28) - lVar16;
        }
        else {
          free(*(void **)(lVar11 + 0x20));
          lVar16 = *plVar24;
          lVar10 = (lVar11 + 0x28) - lVar16;
        }
        lVar11 = lVar11 + 0x28;
        if (lVar10 == 0xff0) {
          plVar24 = plVar24 + 1;
          lVar16 = *plVar24;
          lVar11 = lVar16;
        }
      }
      DAT_0097f438 = 0;
      lVar16 = (long)DAT_0097f420 - (long)DAT_0097f418;
      while (uVar17 = lVar16 >> 3, 2 < uVar17) {
        free((void *)*DAT_0097f418);
        DAT_0097f418 = DAT_0097f418 + 1;
        lVar16 = (long)DAT_0097f420 - (long)DAT_0097f418;
      }
    }
    if (uVar17 == 1) {
      DAT_0097f430 = 0x33;
    }
    else if (uVar17 == 2) {
      DAT_0097f430 = 0x66;
    }
    FUN_0086d350(1,&DAT_0097f2e8);
  }
  if (*(long *)(lVar5 + 0x28) == lVar9) {
                    /* catch() { ... } // from try @ 0063d180 with catch @ 0063d1b8 */
    FUN_00828dbc(&DAT_0097f3dc);
    return;
  }
LAB_0063d270:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053d274 | FUN_0063d274 */

void FUN_0063d274(void)

{
  int iVar1;
  
  if (((DAT_0097f290 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f290), iVar1 != 0)) {
                    /* try { // try from 0063d2b8 to 0073d2c3 has its CatchHandler @ 0063d2f0 */
                    /* try { // try from 0063d2c4 to 0073d307 has its CatchHandler @ 0063d26c */
    DAT_0097f380 = 0xa8f07c1f929be49f;
    DAT_0097f388 = 0x8f86e893;
    DAT_0097f38c = 0x169;
    __cxa_atexit(FUN_0063d358,&DAT_0097f380,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0063d2b8 with catch @ 0063d2f0 */
    FUN_00850a04(&DAT_0097f290);
    return;
  }
  return;
}


/* ELF VA 0x0053d304 | FUN_0063d304 */

void FUN_0063d304(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0063d360 with catch @ 0063d308 */
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x69;
    *param_1 = *param_1 ^ 0xdda31969fbef85f1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xfbef85f1;
  }
                    /* try { // try from 0063d354 to 0073d35f has its CatchHandler @ 0063d38c */
  return;
}


/* ELF VA 0x0053d358 | FUN_0063d358 */

void FUN_0063d358(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
                    /* try { // try from 0063d360 to 0073d3a3 has its CatchHandler @ 0063d308 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053d368 | FUN_0063d368 */

void FUN_0063d368(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0063d3fc with catch @ 0063d3a4 */
  if (((DAT_0097f2b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f2b0), iVar1 != 0)) {
    DAT_0097f2a8 = 0x1a34f40b9b4cfd9;
    __cxa_atexit(FUN_003bb7fc,&DAT_0097f2a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f2b0);
    return;
  }
                    /* catch() { ... } // from try @ 0063d354 with catch @ 0063d38c */
  return;
}


/* ELF VA 0x0053d3e8 | FUN_0063d3e8 */

void FUN_0063d3e8(void)

{
  int iVar1;
  
                    /* try { // try from 0063d3f0 to 0073d3fb has its CatchHandler @ 0063d428 */
                    /* try { // try from 0063d3fc to 0073d43f has its CatchHandler @ 0063d3a4 */
                    /* catch() { ... } // from try @ 0063d3f0 with catch @ 0063d428 */
  if (((DAT_0097f2c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f2c8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0063d498 with catch @ 0063d440 */
    DAT_0097f390 = 0x3e9222955c470a45;
    DAT_0097f398 = 0x59560845;
    DAT_0097f39c = 0x1e3;
    __cxa_atexit(FUN_0063d4c8,&DAT_0097f390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f2c8);
    return;
  }
  return;
}


/* ELF VA 0x0053d478 | FUN_0063d478 */

void FUN_0063d478(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* try { // try from 0063d48c to 0073d497 has its CatchHandler @ 0063d4c4 */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* try { // try from 0063d498 to 0073d4db has its CatchHandler @ 0063d440 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe3;
    *param_1 = *param_1 ^ 0x5fd147e335336b2b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x35336b2b;
  }
                    /* catch() { ... } // from try @ 0063d48c with catch @ 0063d4c4 */
  return;
}


/* ELF VA 0x0053d4c8 | FUN_0063d4c8 */

void FUN_0063d4c8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053d4d8 | FUN_0063d4d8 */

void FUN_0063d4d8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0063d534 with catch @ 0063d4dc */
  if (((DAT_0097f2e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f2e0), iVar1 != 0)) {
                    /* try { // try from 0063d528 to 0073d533 has its CatchHandler @ 0063d560 */
                    /* try { // try from 0063d534 to 0073d577 has its CatchHandler @ 0063d4dc */
    DAT_0097f0c4 = 0x631a2103;
    DAT_0097f0c8 = 0x1e3;
    __cxa_atexit(FUN_0063104c,&DAT_0097f0c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f2e0);
    return;
  }
  return;
}


/* ELF VA 0x0053d560 | FUN_0063d560 */

void FUN_0063d560(void)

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
  
                    /* catch() { ... } // from try @ 0063d5d0 with catch @ 0063d578 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xf3e5c3de12fbc8cc;
  local_70 = 0xb8a1dcda09eac8fa;
  uStack_58 = 0x9dc4e3ed28da9193;
  uStack_60 = 0xb7e4dddd1cead8cd;
  uStack_48 = 0x5dfcc3dc;
  local_50 = 0xa7e0dfd814ea91fd;
  uStack_3c = 0x7de1cb8cf3f5d09f;
  uStack_44 = 0xbef2d8d2;
  uStack_40 = 0x15fac5c8;
  if (((DAT_0097f300 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f300), iVar2 != 0)) {
    FUN_0063d648(&DAT_0097f478,&local_70);
                    /* catch() { ... } // from try @ 0063d5c4 with catch @ 0063d5fc */
    __cxa_atexit(FUN_0063d838,&DAT_0097f478,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0063d66c with catch @ 0063d614 */
    FUN_00850a04(&DAT_0097f300);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0063d5c4 to 0073d5cf has its CatchHandler @ 0063d5fc */
                    /* try { // try from 0063d5d0 to 0073d613 has its CatchHandler @ 0063d578 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053d648 | FUN_0063d648 */

void FUN_0063d648(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0063d660 to 0073d66b has its CatchHandler @ 0063d698 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0063d66c to 0073d6af has its CatchHandler @ 0063d614 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 0063d660 with catch @ 0063d698 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0063d708 with catch @ 0063d6b0 */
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
                    /* try { // try from 0063d6fc to 0073d707 has its CatchHandler @ 0063d734 */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0063d708 to 0073d74b has its CatchHandler @ 0063d6b0 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0063d6fc with catch @ 0063d734 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 0063d7a4 with catch @ 0063d74c */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0063d798 to 0073d7a3 has its CatchHandler @ 0063d7d0 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 0063d7a4 to 0073d7e7 has its CatchHandler @ 0063d74c */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 0063d798 with catch @ 0063d7d0 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 0063d840 with catch @ 0063d7e8 */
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
                    /* try { // try from 0063d834 to 0073d83f has its CatchHandler @ 0063d86c */
  return;
}


/* ELF VA 0x0053d838 | FUN_0063d838 */

void FUN_0063d838(undefined8 *param_1)

{
                    /* try { // try from 0063d840 to 0073d883 has its CatchHandler @ 0063d7e8 */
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


/* ELF VA 0x0053d850 | FUN_0063d850 */

void FUN_0063d850(long param_1,undefined8 param_2)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long *local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 0063d834 with catch @ 0063d86c */
  lVar1 = tpidr_el0;
  bVar3 = false;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0063d8dc with catch @ 0063d884 */
  if ((param_1 == 0) || ((DAT_0097f074 & 1) == 0)) goto LAB_0063d970;
  local_50 = (long *)0x0;
  iVar5 = (**(code **)(*DAT_0097f0f0 + 0x30))(DAT_0097f0f0,&local_50,0x10006);
  bVar3 = false;
  if (iVar5 == 0) {
    bVar2 = false;
  }
  else {
    if (iVar5 != -2) goto LAB_0063d970;
                    /* try { // try from 0063d8d0 to 0073d8db has its CatchHandler @ 0063d908 */
                    /* try { // try from 0063d8dc to 0073d91f has its CatchHandler @ 0063d884 */
    iVar5 = (**(code **)(*DAT_0097f0f0 + 0x20))(DAT_0097f0f0,&local_50,0);
    if (iVar5 != 0) {
      bVar3 = false;
      goto LAB_0063d970;
    }
    bVar2 = true;
  }
                    /* catch() { ... } // from try @ 0063d8d0 with catch @ 0063d908 */
  FUN_0030323c(local_50,DAT_0097f0e8,param_1,param_2);
                    /* catch() { ... } // from try @ 0063d978 with catch @ 0063d920 */
  cVar4 = (**(code **)(*local_50 + 0x720))();
  bVar3 = cVar4 == '\0';
  if (cVar4 != '\0') {
    (**(code **)(*local_50 + 0x88))(local_50);
  }
  if (bVar2) {
    (**(code **)(*DAT_0097f0f0 + 0x28))(DAT_0097f0f0);
                    /* try { // try from 0063d96c to 0073d977 has its CatchHandler @ 0063d9a4 */
  }
LAB_0063d970:
                    /* try { // try from 0063d978 to 0073d9bb has its CatchHandler @ 0063d920 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


/* ELF VA 0x0053d9a0 | FUN_0063d9a0 */

void FUN_0063d9a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* catch() { ... } // from try @ 0063d96c with catch @ 0063d9a4 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0063da14 with catch @ 0063d9bc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x6638;
  local_50 = 0x7055d0746dd0660e;
  uStack_3e = 0x1f2e3e55876272cc;
  uStack_46 = 0x3b11cf7076c1;
  uStack_40 = 0x7035;
                    /* try { // try from 0063da14 to 0073da57 has its CatchHandler @ 0063d9bc */
  if (((DAT_0097f318 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f318), iVar2 != 0)) {
    FUN_0063da80(&DAT_0097f3c1,&local_50);
                    /* catch() { ... } // from try @ 0063da08 with catch @ 0063da40 */
    __cxa_atexit(FUN_0063db60,&DAT_0097f3c1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f318);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0063da08 to 0073da13 has its CatchHandler @ 0063da40 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053da80 | FUN_0063da80 */

void FUN_0063da80(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0063daa4 to 0073daaf has its CatchHandler @ 0063dadc */
  param_1[3] = param_2[3];
                    /* try { // try from 0063dab0 to 0073daf3 has its CatchHandler @ 0063da58 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 0063daa4 with catch @ 0063dadc */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0063db4c with catch @ 0063daf4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0063db40 to 0073db4b has its CatchHandler @ 0063db78 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0063db4c to 0073db8f has its CatchHandler @ 0063daf4 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x0053db60 | FUN_0063db60 */

void FUN_0063db60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0053db74 | FUN_0063db74 */

void FUN_0063db74(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0063db40 with catch @ 0063db78 */
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* catch() { ... } // from try @ 0063dbe8 with catch @ 0063db90 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x1f;
    param_1[1] = param_1[1] ^ 0x1b75bd1119a31f5d;
    *param_1 = *param_1 ^ 0x1b75bd1119a31f5d;
    param_1[2] = param_1[2] ^ 0x1b75bd1119a31f5d;
  }
  return;
}


/* ELF VA 0x0053dbcc | FUN_0063dbcc */

void FUN_0063dbcc(void)

{
  int iVar1;
  
                    /* try { // try from 0063dbdc to 0073dbe7 has its CatchHandler @ 0063dc14 */
                    /* try { // try from 0063dbe8 to 0073dc2b has its CatchHandler @ 0063db90 */
  if (((DAT_0097f330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f330), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0063dbdc with catch @ 0063dc14 */
                    /* catch() { ... } // from try @ 0063dc84 with catch @ 0063dc2c */
    DAT_0097f0e2 = 1;
    DAT_0097f0dc = 0x7dc27a2f;
    DAT_0097f0e0 = 0xbd68;
    __cxa_atexit(FUN_005cc380,&DAT_0097f0dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f330);
    return;
  }
  return;
}


/* ELF VA 0x0053dc5c | FUN_0063dc5c */

void FUN_0063dc5c(void)

{
  int iVar1;
  
                    /* try { // try from 0063dc78 to 0073dc83 has its CatchHandler @ 0063dcb0 */
  if (((DAT_0097f348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f348), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0063dc78 with catch @ 0063dcb0 */
                    /* catch() { ... } // from try @ 0063dd20 with catch @ 0063dcc8 */
    DAT_0097f37c = 1;
    DAT_0097f370 = 0x7a19d4706fc27128;
    DAT_0097f378 = 0x19c6733f;
    __cxa_atexit(FUN_0063dd30,&DAT_0097f370,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f348);
    return;
  }
                    /* try { // try from 0063dc84 to 0073dcc7 has its CatchHandler @ 0063dc2c */
  return;
}


/* ELF VA 0x0053dcec | FUN_0063dcec */

void FUN_0063dcec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* try { // try from 0063dd14 to 0073dd1f has its CatchHandler @ 0063dd4c */
                    /* try { // try from 0063dd20 to 0073dd63 has its CatchHandler @ 0063dcc8 */
    *param_1 = *param_1 ^ 0x1b75bd1119a31f5d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x19a31f5d;
  }
  return;
}


/* ELF VA 0x0053dd30 | FUN_0063dd30 */

void FUN_0063dd30(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0053dd40 | _INIT_58 */

void _INIT_58(void)

{
                    /* catch() { ... } // from try @ 0063dd14 with catch @ 0063dd4c */
                    /* catch() { ... } // from try @ 0063ddbc with catch @ 0063dd64 */
  __cxa_atexit(FUN_00828d70,&DAT_0097f3dc,&PTR_LOOP_008764b0);
  DAT_0097f418 = 0;
  DAT_0097f410 = 0;
  DAT_0097f428 = 0;
  DAT_0097f420 = 0;
  DAT_0097f438 = 0;
  DAT_0097f430 = 0;
  __cxa_atexit(FUN_00639940,&DAT_0097f410,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0053dda0 | FUN_0063dda0 */

byte FUN_0063dda0(void)

{
                    /* try { // try from 0063ddb0 to 0073ddbb has its CatchHandler @ 0063dde8 */
  return DAT_0097f4c0 & 1;
}


/* ELF VA 0x0053ddb8 | FUN_0063ddb8 */

byte FUN_0063ddb8(void)

{
                    /* try { // try from 0063ddbc to 0073ddff has its CatchHandler @ 0063dd64 */
  return DAT_0097f4c4 & 1;
}


/* ELF VA 0x0053ddd0 | FUN_0063ddd0 */

void FUN_0063ddd0(void)

{
  long lVar1;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0063ddb0 with catch @ 0063dde8 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0063de58 with catch @ 0063de00 */
  if (DAT_0097f4b8 != -1) {
    local_30 = &uStack_39;
    local_38 = &local_30;
    FUN_00822e90(&DAT_0097f4b8,&local_38,FUN_0063de50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0063de4c to 0073de57 has its CatchHandler @ 0063de84 */
  __stack_chk_fail();
}


/* ELF VA 0x0053de50 | FUN_0063de50 */

void FUN_0063de50(void)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  long lVar28;
  undefined *puVar29;
  
                    /* try { // try from 0063de58 to 0073de9b has its CatchHandler @ 0063de00 */
  uVar14 = FUN_006424dc();
  lVar3 = DAT_0095fff0;
  if ((uVar14 & 1) == 0) {
    puVar29 = DAT_0097f550;
    if (((DAT_0097f558 & 1) == 0) &&
       (iVar13 = FUN_008508d4(&DAT_0097f558), puVar29 = DAT_0097f550, iVar13 != 0)) {
      FUN_0063fe28();
                    /* catch() { ... } // from try @ 0063e3c8 with catch @ 0063e400 */
      FUN_0064001c(&DAT_0097f999);
                    /* catch() { ... } // from try @ 0063e470 with catch @ 0063e418 */
      DAT_0097f550 = &DAT_0097f999;
      FUN_00850a04(&DAT_0097f558);
      puVar29 = DAT_0097f550;
    }
    goto LAB_0063e31c;
  }
                    /* catch() { ... } // from try @ 0063de4c with catch @ 0063de84 */
                    /* catch() { ... } // from try @ 0063def4 with catch @ 0063de9c */
  if (((DAT_0097f570 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f570), iVar13 != 0)) {
                    /* try { // try from 0063e3c8 to 0073e3d3 has its CatchHandler @ 0063e400 */
    FUN_0064008c();
                    /* try { // try from 0063e3d4 to 0073e417 has its CatchHandler @ 0063e37c */
    DAT_0097f568 = FUN_003bc9c4(&DAT_0097f840);
    FUN_00850a04(&DAT_0097f570);
  }
  lVar15 = FUN_007a715c(DAT_0097f568);
  lVar26 = DAT_0095fff0;
  if (((DAT_0097f588 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f588), iVar13 != 0)) {
    FUN_00640110();
    DAT_0097f580 = FUN_0041d2a0(&DAT_0097f8a0);
    FUN_00850a04(&DAT_0097f588);
  }
  lVar16 = FUN_007a715c(DAT_0097f580);
  lVar28 = DAT_0095fff0;
                    /* try { // try from 0063e464 to 0073e46f has its CatchHandler @ 0063e49c */
  if (((DAT_0097f5a0 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f5a0), iVar13 != 0)) {
    FUN_0064019c();
                    /* try { // try from 0063e470 to 0073e4b3 has its CatchHandler @ 0063e418 */
    DAT_0097f598 = FUN_005a4920(&DAT_0097f8b0);
    FUN_00850a04(&DAT_0097f5a0);
  }
                    /* try { // try from 0063dee8 to 0073def3 has its CatchHandler @ 0063df20 */
  lVar17 = FUN_007a715c(DAT_0097f598);
  lVar4 = DAT_0095fff0;
                    /* try { // try from 0063def4 to 0073df37 has its CatchHandler @ 0063de9c */
  if (((DAT_0097f5b8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f5b8), iVar13 != 0)) {
                    /* catch() { ... } // from try @ 0063e464 with catch @ 0063e49c */
    FUN_00640228();
    DAT_0097f5b0 = FUN_005a4920(&DAT_0097f8c0);
    FUN_00850a04(&DAT_0097f5b8);
  }
  lVar18 = FUN_007a715c(DAT_0097f5b0);
  lVar5 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 0063dee8 with catch @ 0063df20 */
  if (((DAT_0097f5d0 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f5d0), iVar13 != 0)) {
    FUN_006402b4();
    DAT_0097f5c8 = FUN_005a4920(&DAT_0097f8d0);
    FUN_00850a04(&DAT_0097f5d0);
  }
                    /* catch() { ... } // from try @ 0063df90 with catch @ 0063df38 */
  lVar19 = FUN_007a715c(DAT_0097f5c8);
  lVar6 = DAT_0095fff0;
  if (((DAT_0097f5e8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f5e8), iVar13 != 0)) {
    FUN_00640340();
    DAT_0097f5e0 = FUN_003bcd10(&DAT_0097f850);
    FUN_00850a04(&DAT_0097f5e8);
  }
  lVar20 = FUN_007a715c(DAT_0097f5e0);
  lVar7 = DAT_0095fff0;
  if (((DAT_0097f600 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f600), iVar13 != 0)) {
    FUN_006403c4();
    DAT_0097f5f8 = FUN_003bcd10(&DAT_0097f860);
    FUN_00850a04(&DAT_0097f600);
  }
  lVar21 = FUN_007a715c(DAT_0097f5f8);
  lVar8 = DAT_0095fff0;
                    /* try { // try from 0063df84 to 0073df8f has its CatchHandler @ 0063dfbc */
                    /* try { // try from 0063df90 to 0073dfd3 has its CatchHandler @ 0063df38 */
  if (((DAT_0097f618 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f618), iVar13 != 0)) {
    FUN_00640448();
    DAT_0097f610 = FUN_006404cc(&DAT_0097f870);
    FUN_00850a04(&DAT_0097f618);
  }
  lVar22 = FUN_007a715c(DAT_0097f610);
  lVar9 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 0063df84 with catch @ 0063dfbc */
  if (((DAT_0097f630 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f630), iVar13 != 0)) {
    FUN_00640514();
    DAT_0097f628 = FUN_003bd05c(&DAT_0097f880);
    FUN_00850a04(&DAT_0097f630);
  }
  lVar23 = FUN_007a715c(DAT_0097f628);
  lVar10 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 0063e02c with catch @ 0063dfd4 */
  if (((DAT_0097f648 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f648), iVar13 != 0)) {
    FUN_00640598();
    DAT_0097f640 = FUN_0064061c(&DAT_0097f890);
    FUN_00850a04(&DAT_0097f648);
  }
  lVar24 = FUN_007a715c(DAT_0097f640);
  lVar11 = DAT_0095fff0;
  if (((DAT_0097f660 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f660), iVar13 != 0)) {
    FUN_00640664();
    DAT_0097f658 = FUN_005b61c0(&DAT_0097f8e0);
    FUN_00850a04(&DAT_0097f660);
  }
  lVar25 = FUN_007a715c(DAT_0097f658);
  lVar12 = DAT_0095fff0;
  DAT_0097f4e8 = lVar25 + lVar11;
  if (((DAT_0097f678 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f678), iVar13 != 0)) {
    FUN_006406f0();
    DAT_0097f670 = FUN_0041d410(&DAT_0097f8f0);
    FUN_00850a04(&DAT_0097f678);
  }
                    /* try { // try from 0063e020 to 0073e02b has its CatchHandler @ 0063e058 */
                    /* try { // try from 0063e02c to 0073e06f has its CatchHandler @ 0063dfd4 */
  lVar25 = FUN_007a715c(DAT_0097f670);
  lVar11 = DAT_0095fff0;
  DAT_0097f4f0 = lVar25 + lVar12;
  if (((DAT_0097f690 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f690), iVar13 != 0)) {
    FUN_0064077c();
    DAT_0097f688 = FUN_005b63b4(&DAT_0097f900);
    FUN_00850a04(&DAT_0097f690);
  }
  lVar25 = FUN_007a715c(DAT_0097f688);
  lVar12 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 0063e020 with catch @ 0063e058 */
  DAT_0097f4f8 = lVar25 + lVar11;
  if (((DAT_0097f6a8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f6a8), iVar13 != 0)) {
    FUN_00640808();
    DAT_0097f6a0 = FUN_00409234(&DAT_0097f910);
    FUN_00850a04(&DAT_0097f6a8);
  }
                    /* catch() { ... } // from try @ 0063e0c8 with catch @ 0063e070 */
  lVar25 = FUN_007a715c(DAT_0097f6a0);
  lVar11 = DAT_0095fff0;
  DAT_0097f500 = lVar25 + lVar12;
  if (((DAT_0097f6c0 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0097f6c0), iVar13 != 0)) {
    FUN_00640894();
    DAT_0097f6b8 = FUN_0041d4f0(&DAT_0097f920);
    FUN_00850a04(&DAT_0097f6c0);
  }
  plVar1 = (long *)(lVar16 + lVar26);
  lVar26 = FUN_007a715c(DAT_0097f6b8);
  DAT_0097f508 = lVar26 + lVar11;
                    /* try { // try from 0063e0bc to 0073e0c7 has its CatchHandler @ 0063e0f4 */
  uVar14 = FUN_006425ac(plVar1,0x10);
                    /* try { // try from 0063e0c8 to 0073e10b has its CatchHandler @ 0063e070 */
  if (((uVar14 & 1) != 0) && (*plVar1 == -0x6bd69ee2ffff610 && plVar1[1] == -0x29e0fddf6eeb5df0)) {
                    /* catch() { ... } // from try @ 0063e0bc with catch @ 0063e0f4 */
    plVar2 = (long *)(lVar17 + lVar28);
    uVar14 = FUN_006425ac(plVar2,0x10);
                    /* catch() { ... } // from try @ 0063e164 with catch @ 0063e10c */
                    /* try { // try from 0063e158 to 0073e163 has its CatchHandler @ 0063e190 */
    if (((uVar14 & 1) != 0) &&
       (((*plVar2 == -0x6bcb5ee4ffff610 && plVar2[1] == -0x29e0fddf6ee5bdf0 &&
         (uVar14 = FUN_006425ac(lVar15 + lVar3,8), (uVar14 & 1) != 0)) &&
        (*(long *)(lVar15 + lVar3) == -0x56fe84029243dc17)))) {
                    /* try { // try from 0063e164 to 0073e1a7 has its CatchHandler @ 0063e10c */
      uVar14 = FUN_0063e8e0(lVar20 + lVar6,plVar1);
      if ((uVar14 & 1) != 0) {
        uVar14 = FUN_0063e8e0(lVar21 + lVar7,plVar2);
                    /* catch() { ... } // from try @ 0063e158 with catch @ 0063e190 */
        if ((uVar14 & 1) != 0) {
          uVar14 = FUN_0063e8e0(lVar22 + lVar8,plVar2);
          if ((uVar14 & 1) != 0) {
                    /* catch() { ... } // from try @ 0063e200 with catch @ 0063e1a8 */
            uVar27 = FUN_0063e9f0();
            lVar26 = FUN_0063e948(lVar18 + lVar4,uVar27);
            uVar27 = FUN_0063ea8c();
            lVar28 = FUN_0063e948(lVar19 + lVar5,uVar27);
            if ((lVar26 == 0) || (lVar28 == 0)) {
              puVar29 = (undefined *)FUN_0063eb28();
              goto LAB_0063e31c;
            }
            DAT_0097f520 = lVar20 + lVar6 + 4;
            DAT_0097f528 = lVar21 + lVar7 + 4;
                    /* try { // try from 0063e1f4 to 0073e1ff has its CatchHandler @ 0063e22c */
            DAT_0097f530 = lVar22 + lVar8 + 4;
            DAT_0097f510 = lVar26;
            DAT_0097f518 = lVar28;
                    /* try { // try from 0063e200 to 0073e243 has its CatchHandler @ 0063e1a8 */
            FUN_0063ec20();
            FUN_007a5654();
            FUN_00484a10(lVar15 + lVar3,FUN_0063ecbc,&DAT_0097f538);
            if (DAT_0097f538 == 0) {
              puVar29 = (undefined *)FUN_0063efa4();
              goto LAB_0063e31c;
            }
                    /* catch() { ... } // from try @ 0063e1f4 with catch @ 0063e22c */
            FUN_0063f040();
            FUN_007a5654();
            uVar14 = FUN_0063f0dc(lVar18 + lVar4,FUN_0063f3bc);
                    /* catch() { ... } // from try @ 0063e29c with catch @ 0063e244 */
            if (((uVar14 & 1) == 0) ||
               (uVar14 = FUN_0063f0dc(lVar19 + lVar5,FUN_0063f518), (uVar14 & 1) == 0)) {
              FUN_0063f678();
              FUN_007b14c0();
            }
            uVar14 = FUN_006425ac(lVar23 + lVar9,8);
                    /* try { // try from 0063e290 to 0073e29b has its CatchHandler @ 0063e2c8 */
                    /* try { // try from 0063e29c to 0073e2df has its CatchHandler @ 0063e244 */
            if (((((uVar14 & 1) == 0) || (*(long *)(lVar23 + lVar9) != 0x6d0d3befd105c3ff)) ||
                (uVar14 = FUN_006425ac(lVar24 + lVar10,8), (uVar14 & 1) == 0)) ||
               (*(long *)(lVar24 + lVar10) != 0x6d012beb6dba33ed)) {
                    /* catch() { ... } // from try @ 0063e290 with catch @ 0063e2c8 */
              FUN_0063fc90();
LAB_0063e2cc:
              FUN_007b14c0();
            }
            else {
              FUN_0063f790();
              FUN_007a5654();
                    /* catch() { ... } // from try @ 0063e32c with catch @ 0063e364 */
              FUN_00484a10(lVar23 + lVar9,FUN_0063f82c,&DAT_0097f540);
                    /* catch() { ... } // from try @ 0063e3d4 with catch @ 0063e37c */
              FUN_00484a10(lVar24 + lVar10,FUN_0063fa20,&DAT_0097f548);
              if ((DAT_0097f540 == 0) || (DAT_0097f548 == 0)) {
                FUN_0063fbf4();
                goto LAB_0063e2cc;
              }
              DAT_0097f4c4 = 1;
            }
            DAT_0097f4c0 = 1;
                    /* catch() { ... } // from try @ 0063e338 with catch @ 0063e2e0 */
            puVar29 = (undefined *)FUN_0063fd8c();
            goto LAB_0063e31c;
          }
        }
      }
    }
  }
  puVar29 = DAT_0097f6d0;
  if (((DAT_0097f6d8 & 1) == 0) &&
     (iVar13 = FUN_008508d4(&DAT_0097f6d8), puVar29 = DAT_0097f6d0, iVar13 != 0)) {
    FUN_00640920();
    FUN_00640b40(&DAT_0097f9b8);
    DAT_0097f6d0 = &DAT_0097f9b8;
    FUN_00850a04(&DAT_0097f6d8);
    puVar29 = DAT_0097f6d0;
  }
LAB_0063e31c:
                    /* try { // try from 0063e32c to 0073e337 has its CatchHandler @ 0063e364 */
                    /* try { // try from 0063e338 to 0073e37b has its CatchHandler @ 0063e2e0 */
  FUN_007b14c0(puVar29);
  return;
}


/* ELF VA 0x0053e8e0 | FUN_0063e8e0 */

bool FUN_0063e8e0(uint *param_1,uint *param_2)

{
  ulong uVar1;
  
  uVar1 = FUN_006425ac(param_1,4);
  if (((uVar1 & 1) != 0) && (*param_1 >> 0x1a == 0x25)) {
    return param_1 + ((int)(*param_1 << 6) >> 6) == param_2;
  }
  return false;
}


/* ELF VA 0x0053e948 | FUN_0063e948 */

void FUN_0063e948(long *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  char *local_50;
  long local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *param_1;
  uStack_58 = 0;
  local_60 = 0;
  local_48 = 0;
  local_50 = (char *)0x0;
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    iVar2 = dladdr(lVar4,&local_60);
    lVar3 = 0;
    if (((iVar2 != 0) && (local_50 != (char *)0x0)) &&
       (iVar2 = strcmp(local_50,param_2), lVar3 = lVar4, lVar4 != local_48 || iVar2 != 0)) {
      lVar3 = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar3);
}


/* ELF VA 0x0053e9f0 | FUN_0063e9f0 */

undefined8 FUN_0063e9f0(void)

{
  int iVar1;
  
  if (((DAT_0097f6f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f6f0), iVar1 != 0)) {
    FUN_00640b98();
    DAT_0097f6e8 = FUN_00640c20(&DAT_0097f4d4);
    FUN_00850a04(&DAT_0097f6f0);
    return DAT_0097f6e8;
  }
  return DAT_0097f6e8;
}


/* ELF VA 0x0053ea8c | FUN_0063ea8c */

undefined8 FUN_0063ea8c(void)

{
  int iVar1;
  
  if (((DAT_0097f708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f708), iVar1 != 0)) {
    FUN_00640c70();
    DAT_0097f700 = FUN_00640d00(&DAT_0097f4dc);
    FUN_00850a04(&DAT_0097f708);
    return DAT_0097f700;
  }
  return DAT_0097f700;
}


/* ELF VA 0x0053eb28 | FUN_0063eb28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0063eb28(void)

{
  int iVar1;
  
  if (((DAT_0097f720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f720), iVar1 != 0)) {
    FUN_00640d5c();
    if (DAT_0097fa65 != '\0') {
      DAT_0097fa65 = '\0';
      _DAT_0097fa30 = _DAT_0097fa30 ^ 0x7763c5254b4911cf;
      uRam000000000097fa38 = uRam000000000097fa38 ^ 0x7763c5254b4911cf;
      _DAT_0097fa40 = _DAT_0097fa40 ^ 0x7763c5254b4911cf;
      uRam000000000097fa48 = uRam000000000097fa48 ^ 0x7763c5254b4911cf;
      DAT_0097fa64 = DAT_0097fa64 ^ 0x25;
      _DAT_0097fa50 = _DAT_0097fa50 ^ 0x7763c5254b4911cf;
      uRam000000000097fa58 = uRam000000000097fa58 ^ 0x7763c5254b4911cf;
      DAT_0097fa60 = DAT_0097fa60 ^ 0x4b4911cf;
    }
    DAT_0097f718 = &DAT_0097fa30;
    FUN_00850a04(&DAT_0097f720);
    return DAT_0097f718;
  }
  return DAT_0097f718;
}


/* ELF VA 0x0053ec20 | FUN_0063ec20 */

undefined * FUN_0063ec20(void)

{
  int iVar1;
  
  if (((DAT_0097f738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f738), iVar1 != 0)) {
    FUN_00641014();
    FUN_006411c4(&DAT_0097f982);
    DAT_0097f730 = &DAT_0097f982;
    FUN_00850a04(&DAT_0097f738);
    return DAT_0097f730;
  }
  return DAT_0097f730;
}


/* ELF VA 0x0053ecbc | FUN_0063ecbc */

void FUN_0063ecbc(void)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  
  (*DAT_0097f538)();
  if (((DAT_0097f4c0 & 1) == 0) || (DAT_0095ffd8 == 0)) {
LAB_0063ed50:
    uVar14 = NEON_fmov(0x3f800000,4);
    fVar7 = 0.0;
    if (DAT_0097f748 == 0) {
      bVar4 = false;
      goto LAB_0063ee1c;
    }
    bVar3 = false;
    bVar4 = false;
    lVar6 = *DAT_0097f508;
  }
  else {
    lVar6 = FUN_00376c98();
    uVar1 = *(uint *)(lVar6 + 0xc4);
    iVar2 = *(int *)(lVar6 + 0xb4);
    if (299 < (int)uVar1) {
      uVar1 = 300;
    }
    if (iVar2 == 1) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = (float)(int)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) / 100.0;
      if ((iVar2 != 3) && (iVar2 != 2)) goto LAB_0063ed50;
    }
    bVar4 = true;
    uVar14 = NEON_smin(*(undefined8 *)(lVar6 + 0xb8),0x12c0000012c,4);
    uVar14 = NEON_smax(uVar14,0xa0000000a,4);
    bVar3 = true;
    uVar14 = NEON_scvtf(uVar14,4);
    uVar14 = CONCAT44((float)((ulong)uVar14 >> 0x20) / 100.0,(float)uVar14 / 100.0);
    lVar6 = *DAT_0097f508;
  }
  if (((lVar6 != 0) && (*(long *)(lVar6 + 0x3c8) != 0)) &&
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x3c8) + 0x38), lVar6 != 0)) {
    if (bVar3) {
      if (DAT_0097f748 != lVar6) {
        DAT_0097f4c8 = *(undefined1 *)(lVar6 + 0x87);
        DAT_0097f748 = lVar6;
      }
      *(undefined1 *)(lVar6 + 0x87) = 1;
    }
    else if (DAT_0097f748 == lVar6) {
      *(undefined1 *)(lVar6 + 0x87) = DAT_0097f4c8;
      DAT_0097f748 = 0;
    }
  }
LAB_0063ee1c:
  puVar5 = DAT_0097f4e8;
  fVar12 = DAT_0097f4d0;
  fVar10 = *DAT_0097f4f0;
  fVar8 = 0.05;
  if ((0.05 <= fVar10) && (fVar8 = 10.0, fVar10 <= 10.0)) {
    fVar8 = fVar10;
  }
  fVar10 = 0.0;
  if (bVar4) {
    fVar10 = fVar7;
  }
  fVar7 = (float)*DAT_0097f4e8;
  fVar13 = (float)((ulong)*DAT_0097f4e8 >> 0x20);
  if (fVar10 <= 0.0) {
    fVar9 = 1.0;
    DAT_0097f4d0 = 0.0;
  }
  else {
    fVar9 = 1.0;
    if (0 < *(int *)(DAT_0097f4f8 + 4)) {
      fVar11 = ((SQRT(fVar13 * fVar13 + fVar7 * fVar7) / (float)*(int *)(DAT_0097f4f8 + 4)) * 100.0)
               / fVar8;
      fVar9 = 1.0;
      if ((ABS(fVar11) != INFINITY) && (!NAN(ABS(fVar11)))) {
        fVar9 = 2.0;
        fVar15 = fVar11 - DAT_0097f4d0;
        if (fVar11 <= DAT_0097f4d0) {
          fVar9 = 1.0;
        }
        fVar8 = expf(-fVar8 / fVar9);
        DAT_0097f4d0 = fVar12 + (1.0 - fVar8) * fVar15;
        fVar8 = (DAT_0097f4d0 + -0.6) / 3.9;
        fVar12 = 1.0;
        if (fVar8 <= 1.0) {
          fVar12 = fVar8;
        }
        fVar9 = 0.0;
        if (0.0 <= fVar8) {
          fVar9 = fVar12;
        }
        fVar9 = (fVar9 * -2.0 + 3.0) * fVar9 * (fVar10 + fVar10) * fVar9 + 1.0;
      }
    }
  }
  if ((bVar4) && ((fVar7 != 0.0 || (fVar13 != 0.0)))) {
    *puVar5 = CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar13 * fVar9,(float)uVar14 * fVar7 * fVar9
                      );
  }
  return;
}


/* ELF VA 0x0053efa4 | FUN_0063efa4 */

undefined * FUN_0063efa4(void)

{
  int iVar1;
  
  if (((DAT_0097f758 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f758), iVar1 != 0)) {
    FUN_00641224();
    FUN_00641470(&DAT_0097fa00);
    DAT_0097f750 = &DAT_0097fa00;
    FUN_00850a04(&DAT_0097f758);
    return DAT_0097f750;
  }
  return DAT_0097f750;
}


/* ELF VA 0x0053f040 | FUN_0063f040 */

undefined8 FUN_0063f040(void)

{
  int iVar1;
  
  if (((DAT_0097f770 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f770), iVar1 != 0)) {
    FUN_006414c0();
    DAT_0097f768 = FUN_00641558(&DAT_0097f930);
    FUN_00850a04(&DAT_0097f770);
    return DAT_0097f768;
  }
  return DAT_0097f768;
}


/* ELF VA 0x0053f0dc | FUN_0063f0dc */

void FUN_0063f0dc(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  FILE *__stream;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *local_280;
  undefined8 *local_278;
  undefined4 local_270;
  undefined1 local_26c;
  char acStack_268 [512];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (((DAT_0097f788 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097f788), iVar6 != 0)) {
    FUN_006416f0();
    DAT_0097f780 = (char *)FUN_006417c8(&DAT_0097f95f);
    FUN_00850a04(&DAT_0097f788);
  }
  pcVar7 = DAT_0097f780;
  if (((DAT_0097f7a0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097f7a0), iVar6 != 0)) {
    FUN_0064188c();
    if (DAT_0097f4ce != '\0') {
      DAT_0097f4ce = '\0';
      DAT_0097f4cc._0_1_ = (byte)DAT_0097f4cc ^ 99;
      DAT_0097f4cc._1_1_ = DAT_0097f4cc._1_1_ ^ 0x4b;
    }
    DAT_0097f798 = (char *)&DAT_0097f4cc;
    FUN_00850a04(&DAT_0097f7a0);
  }
  __stream = fopen(pcVar7,DAT_0097f798);
  if (__stream != (FILE *)0x0) {
    pcVar7 = fgets(acStack_268,0x200,__stream);
    while (pcVar7 != (char *)0x0) {
      local_26c = 0;
      local_270 = 0;
      if (((DAT_0097f7b8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097f7b8), iVar6 != 0)) {
        FUN_0064191c();
        DAT_0097f7b0 = (char *)FUN_006419b4(&DAT_0097f940);
        FUN_00850a04(&DAT_0097f7b8);
      }
      iVar6 = sscanf(acStack_268,DAT_0097f7b0,&local_278,&local_280,&local_270);
      if (((iVar6 == 3) && (local_278 <= param_1)) && (param_1 < local_280)) {
        cVar3 = local_270._1_1_;
        bVar4 = (char)local_270 == 'r';
        bVar5 = local_270._2_1_ == 'x';
        fclose(__stream);
        if (cVar3 == 'w') {
          *param_1 = param_2;
          uVar8 = 1;
          if (*(long *)(lVar2 + 0x28) == local_68) {
            return;
          }
        }
        else {
          bVar1 = bVar4 | bVar5 << 2;
          uVar9 = FUN_006415c8(param_1,8,bVar1 | 2);
          if ((uVar9 & 1) == 0) goto LAB_0063f218;
          *param_1 = param_2;
          FUN_006415c8(param_1,8,bVar1);
          uVar8 = 1;
          if (*(long *)(lVar2 + 0x28) == local_68) {
            return;
          }
        }
        goto LAB_0063f2d8;
      }
      pcVar7 = fgets(acStack_268,0x200,__stream);
    }
    fclose(__stream);
  }
LAB_0063f218:
  uVar8 = 0;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_0063f2d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


/* ELF VA 0x0053f3bc | FUN_0063f3bc */

undefined1  [16] FUN_0063f3bc(void)

{
  uint uVar1;
  long lVar2;
  ulong unaff_x30;
  float fVar3;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar5;
  float fVar6;
  undefined1 auVar4 [16];
  
  fVar3 = (float)(*DAT_0097f510)();
  fVar5 = fVar3;
  if ((unaff_x30 & 0xffffffffffff) != DAT_0097f520) {
LAB_0063f450:
    return ZEXT416((uint)fVar5);
  }
  if (((DAT_0097f4c0 & 1) != 0) && (DAT_0095ffd8 != 0)) {
    lVar2 = FUN_00376c98();
    if (*(int *)(lVar2 + 0xb4) - 1U < 2) {
      fVar6 = 0.1;
    }
    else {
      if (*(int *)(lVar2 + 0xb4) != 3) goto LAB_0063f4fc;
      uVar1 = *(uint *)(lVar2 + 0xc0);
      if (99 < (int)uVar1) {
        uVar1 = 100;
      }
      fVar6 = (float)(int)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) / 100.0;
    }
    if (((fVar3 < 1.0) && (0.0 < fVar3)) && (fVar6 < 0.999)) {
      fVar5 = 0.0;
      if (0.001 < fVar6) {
                    /* WARNING: Could not recover jumptable at 0x0063f4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_0097f510)(fVar3,1.0 / fVar6);
        auVar4._4_4_ = extraout_var;
        auVar4._0_4_ = extraout_s0;
        auVar4._8_8_ = extraout_var_00;
        return auVar4;
      }
      goto LAB_0063f450;
    }
  }
LAB_0063f4fc:
  return ZEXT416((uint)fVar3);
}


/* ELF VA 0x0053f518 | FUN_0063f518 */

undefined1  [16] FUN_0063f518(void)

{
  uint uVar1;
  long lVar2;
  ulong unaff_x30;
  float fVar3;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar5;
  float fVar6;
  undefined1 auVar4 [16];
  
  fVar3 = (float)(*DAT_0097f518)();
  fVar5 = fVar3;
  if ((unaff_x30 & 0xffffffffffff) != DAT_0097f528 && (unaff_x30 & 0xffffffffffff) != DAT_0097f530)
  {
LAB_0063f5b0:
    return ZEXT416((uint)fVar5);
  }
  if (((DAT_0097f4c0 & 1) != 0) && (DAT_0095ffd8 != 0)) {
    lVar2 = FUN_00376c98();
    if (*(int *)(lVar2 + 0xb4) - 1U < 2) {
      fVar6 = 0.1;
    }
    else {
      if (*(int *)(lVar2 + 0xb4) != 3) goto LAB_0063f65c;
      uVar1 = *(uint *)(lVar2 + 0xc0);
      if (99 < (int)uVar1) {
        uVar1 = 100;
      }
      fVar6 = (float)(int)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) / 100.0;
    }
    if (((fVar3 < 1.0) && (0.0 < fVar3)) && (fVar6 < 0.999)) {
      fVar5 = 0.0;
      if (0.001 < fVar6) {
                    /* WARNING: Could not recover jumptable at 0x0063f658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_0097f510)(fVar3,1.0 / fVar6);
        auVar4._4_4_ = extraout_var;
        auVar4._0_4_ = extraout_s0;
        auVar4._8_8_ = extraout_var_00;
        return auVar4;
      }
      goto LAB_0063f5b0;
    }
  }
LAB_0063f65c:
  return ZEXT416((uint)fVar3);
}


/* ELF VA 0x0053f678 | FUN_0063f678 */

undefined8 * FUN_0063f678(void)

{
  int iVar1;
  
  if (((DAT_0097f7d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f7d0), iVar1 != 0)) {
    FUN_00641a28();
    if (DAT_0097faa3 != '\0') {
      DAT_0097fa78 = DAT_0097fa78 ^ 0x57935dcfa56b3d03;
      DAT_0097fa80 = DAT_0097fa80 ^ 0x57935dcfa56b3d03;
      DAT_0097faa0 = DAT_0097faa0 ^ 3;
      DAT_0097fa68 = DAT_0097fa68 ^ 0x57935dcfa56b3d03;
      DAT_0097fa70 = DAT_0097fa70 ^ 0x57935dcfa56b3d03;
      DAT_0097faa3 = '\0';
      DAT_0097fa88 = DAT_0097fa88 ^ 0x57935dcfa56b3d03;
      DAT_0097fa90 = DAT_0097fa90 ^ 0x57935dcfa56b3d03;
      DAT_0097fa98 = DAT_0097fa98 ^ 0x57935dcfa56b3d03;
      DAT_0097faa1 = DAT_0097faa1 ^ 0x3d;
      DAT_0097faa2 = DAT_0097faa2 ^ 0x6b;
    }
    DAT_0097f7c8 = &DAT_0097fa68;
    FUN_00850a04(&DAT_0097f7d0);
    return DAT_0097f7c8;
  }
  return DAT_0097f7c8;
}


/* ELF VA 0x0053f790 | FUN_0063f790 */

undefined8 FUN_0063f790(void)

{
  int iVar1;
  
  if (((DAT_0097f7e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f7e8), iVar1 != 0)) {
    FUN_00641d10();
    DAT_0097f7e0 = FUN_00641da8(&DAT_0097f950);
    FUN_00850a04(&DAT_0097f7e8);
    return DAT_0097f7e0;
  }
  return DAT_0097f7e0;
}


/* ELF VA 0x0053f82c | FUN_0063f82c */

void FUN_0063f82c(ulong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_70;
  
  fVar7 = 0.0;
  if (((DAT_0097f4c0 & 1) != 0) && (DAT_0095ffd8 != 0)) {
    lVar2 = FUN_00376c98(DAT_0095ffd8);
    pfVar4 = DAT_0097f500;
    puVar3 = DAT_0097f4e8;
    iVar1 = *(int *)(lVar2 + 200);
    if (299 < iVar1) {
      iVar1 = 300;
    }
    if (iVar1 < 0xb) {
      iVar1 = 10;
    }
    if (2 < *(int *)(lVar2 + 0xb4) - 1U) {
      puVar3 = (undefined8 *)0x0;
      fVar6 = 0.0;
      pfVar4 = (float *)0x0;
      local_70 = 0;
      param_1 = param_1 & 0xffffffff;
      goto LAB_0063f9bc;
    }
    param_1 = param_1 & 0xffffffff;
    if (((DAT_0097f4c9 & 1) == 0) &&
       (fVar5 = *DAT_0097f500,
       -1 < (int)fVar5 && (int)ABS(fVar5) - 0x800000U >> 0x18 < 0x7f || (int)fVar5 - 1U < 0x7fffff))
    {
      DAT_0097f4c9 = 1;
      local_70 = *DAT_0097f4e8;
      fVar6 = (float)((ulong)local_70 >> 0x20);
      *DAT_0097f500 = fVar5 * 8.0;
      *puVar3 = CONCAT44(fVar6 * ((float)iVar1 / 100.0) * 0.125,
                         (float)local_70 * ((float)iVar1 / 100.0) * 0.125);
      fVar7 = fVar5;
      goto LAB_0063f9bc;
    }
  }
  fVar6 = 0.0;
  pfVar4 = (float *)0x0;
  puVar3 = (undefined8 *)0x0;
  local_70 = 0;
LAB_0063f9bc:
  (*DAT_0097f540)(param_1,param_2,param_3,param_4,param_5);
  if (pfVar4 != (float *)0x0) {
    *pfVar4 = fVar7;
    *(int *)puVar3 = (int)local_70;
    *(float *)((long)puVar3 + 4) = fVar6;
    DAT_0097f4c9 = 0;
  }
  return;
}


/* ELF VA 0x0053fa20 | FUN_0063fa20 */

void FUN_0063fa20(ulong param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_60;
  
  fVar7 = 0.0;
  if (((DAT_0097f4c0 & 1) != 0) && (DAT_0095ffd8 != 0)) {
    lVar2 = FUN_00376c98(DAT_0095ffd8);
    pfVar4 = DAT_0097f500;
    puVar3 = DAT_0097f4e8;
    iVar1 = *(int *)(lVar2 + 200);
    if (299 < iVar1) {
      iVar1 = 300;
    }
    if (iVar1 < 0xb) {
      iVar1 = 10;
    }
    if (2 < *(int *)(lVar2 + 0xb4) - 1U) {
      puVar3 = (undefined8 *)0x0;
      fVar6 = 0.0;
      pfVar4 = (float *)0x0;
      param_2 = param_2 & 0xffffffff;
      local_60 = 0;
      param_1 = param_1 & 0xffffffff;
      goto LAB_0063fb94;
    }
    param_2 = param_2 & 0xffffffff;
    param_1 = param_1 & 0xffffffff;
    if (((DAT_0097f4c9 & 1) == 0) &&
       (fVar5 = *DAT_0097f500,
       -1 < (int)fVar5 && (int)ABS(fVar5) - 0x800000U >> 0x18 < 0x7f || (int)fVar5 - 1U < 0x7fffff))
    {
      DAT_0097f4c9 = 1;
      local_60 = *DAT_0097f4e8;
      fVar6 = (float)((ulong)local_60 >> 0x20);
      *DAT_0097f500 = fVar5 * 8.0;
      *puVar3 = CONCAT44(fVar6 * ((float)iVar1 / 100.0) * 0.125,
                         (float)local_60 * ((float)iVar1 / 100.0) * 0.125);
      fVar7 = fVar5;
      goto LAB_0063fb94;
    }
  }
  fVar6 = 0.0;
  pfVar4 = (float *)0x0;
  puVar3 = (undefined8 *)0x0;
  local_60 = 0;
LAB_0063fb94:
  (*DAT_0097f548)(param_1,param_2,param_3);
  if (pfVar4 != (float *)0x0) {
    *pfVar4 = fVar7;
    *(int *)puVar3 = (int)local_60;
    *(float *)((long)puVar3 + 4) = fVar6;
    DAT_0097f4c9 = 0;
  }
  return;
}


/* ELF VA 0x0053fbf4 | FUN_0063fbf4 */

undefined * FUN_0063fbf4(void)

{
  int iVar1;
  
  if (((DAT_0097f800 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f800), iVar1 != 0)) {
    FUN_00641e18();
    FUN_00642038(&DAT_0097f9dc);
    DAT_0097f7f8 = &DAT_0097f9dc;
    FUN_00850a04(&DAT_0097f800);
    return DAT_0097f7f8;
  }
  return DAT_0097f7f8;
}


/* ELF VA 0x0053fc90 | FUN_0063fc90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0063fc90(void)

{
  int iVar1;
  
  if (((DAT_0097f818 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f818), iVar1 != 0)) {
    FUN_00642090();
    if (DAT_0097faf5 != '\0') {
      DAT_0097faf5 = '\0';
      _DAT_0097fab0 = _DAT_0097fab0 ^ 0x5161b16f1d77ffa1;
      uRam000000000097fab8 = uRam000000000097fab8 ^ 0x5161b16f1d77ffa1;
      _DAT_0097fac0 = _DAT_0097fac0 ^ 0x5161b16f1d77ffa1;
      uRam000000000097fac8 = uRam000000000097fac8 ^ 0x5161b16f1d77ffa1;
      DAT_0097faf4 = DAT_0097faf4 ^ 0x6f;
      _DAT_0097fad0 = _DAT_0097fad0 ^ 0x5161b16f1d77ffa1;
      uRam000000000097fad8 = uRam000000000097fad8 ^ 0x5161b16f1d77ffa1;
      _DAT_0097fae0 = _DAT_0097fae0 ^ 0x5161b16f1d77ffa1;
      uRam000000000097fae8 = uRam000000000097fae8 ^ 0x5161b16f1d77ffa1;
      DAT_0097faf0 = DAT_0097faf0 ^ 0x1d77ffa1;
    }
    DAT_0097f810 = &DAT_0097fab0;
    FUN_00850a04(&DAT_0097f818);
    return DAT_0097f810;
  }
  return DAT_0097f810;
}


/* ELF VA 0x0053fd8c | FUN_0063fd8c */

undefined8 FUN_0063fd8c(void)

{
  int iVar1;
  
  if (((DAT_0097f830 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f830), iVar1 != 0)) {
    FUN_006423c8();
    DAT_0097f828 = FUN_005b7b3c(&DAT_0097f970);
    FUN_00850a04(&DAT_0097f830);
    return DAT_0097f828;
  }
  return DAT_0097f828;
}


/* ELF VA 0x0053fe28 | FUN_0063fe28 */

void FUN_0063fe28(void)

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
  uStack_48 = 0x8ce9f6138574;
  local_50 = 0x579cacefe046d053;
  uStack_3a = 0xfff3ed56d66b5ad9;
  uStack_42 = 0x498c;
  uStack_40 = 0x9be2f741d077;
  if (((DAT_0097f560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f560), iVar2 != 0)) {
    FUN_0063ff08(&DAT_0097f999,&local_50);
    __cxa_atexit(FUN_00640008,&DAT_0097f999,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f560);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0053ff08 | FUN_0063ff08 */

void FUN_0063ff08(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0064001c with catch @ 0063ff84 */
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


/* ELF VA 0x00540008 | FUN_00640008 */

void FUN_00640008(undefined8 *param_1)

{
                    /* try { // try from 0064000c to 0074001b has its CatchHandler @ 00640040 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0054001c | FUN_0064001c */

void FUN_0064001c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* catch() { ... } // from try @ 0064000c with catch @ 00640040 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x39f9ff878333bf07;
    *param_1 = *param_1 ^ 0x39f9ff878333bf07;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x87;
    *(byte *)((long)param_1 + 0x1d) = ~*(byte *)((long)param_1 + 0x1d);
    param_1[2] = param_1[2] ^ 0x39f9ff878333bf07;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x8333bf07;
  }
  return;
}


/* ELF VA 0x0054008c | FUN_0064008c */

void FUN_0064008c(void)

{
  int iVar1;
  
  if (((DAT_0097f578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f578), iVar1 != 0)) {
    DAT_0097f848 = 0x179;
    DAT_0097f840 = 0x72a81b419be77549;
    __cxa_atexit(FUN_003bc9fc,&DAT_0097f840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f578);
    return;
  }
  return;
}


/* ELF VA 0x00540110 | FUN_00640110 */

void FUN_00640110(void)

{
  int iVar1;
  
  if (((DAT_0097f590 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f590), iVar1 != 0)) {
    DAT_0097f8aa = 1;
    DAT_0097f8a0 = 0x73af6842e5947549;
    DAT_0097f8a8 = 0xd49;
    __cxa_atexit(FUN_0041d2e8,&DAT_0097f8a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f590);
    return;
  }
  return;
}


/* ELF VA 0x0054019c | FUN_0064019c */

void FUN_0064019c(void)

{
  int iVar1;
  
  if (((DAT_0097f5a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f5a8), iVar1 != 0)) {
    DAT_0097f8ba = 1;
    DAT_0097f8b0 = 0x1f01cff4839a456b;
    DAT_0097f8b8 = 0x3d6b;
    __cxa_atexit(FUN_005a4968,&DAT_0097f8b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f5a8);
    return;
  }
  return;
}


/* ELF VA 0x00540228 | FUN_00640228 */

void FUN_00640228(void)

{
  int iVar1;
  
  if (((DAT_0097f5c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f5c0), iVar1 != 0)) {
    DAT_0097f8ca = 1;
    DAT_0097f8c0 = 0x1506caf0f599456b;
    DAT_0097f8c8 = 0x3d63;
    __cxa_atexit(FUN_005a4968,&DAT_0097f8c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f5c0);
    return;
  }
  return;
}


/* ELF VA 0x005402b4 | FUN_006402b4 */

void FUN_006402b4(void)

{
  int iVar1;
  
  if (((DAT_0097f5d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f5d8), iVar1 != 0)) {
    DAT_0097f8da = 1;
    DAT_0097f8d0 = 0x1e05caf0f599456b;
    DAT_0097f8d8 = 0x3d6b;
    __cxa_atexit(FUN_005a4968,&DAT_0097f8d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f5d8);
    return;
  }
  return;
}


/* ELF VA 0x00540340 | FUN_00640340 */

void FUN_00640340(void)

{
  int iVar1;
  
  if (((DAT_0097f5f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f5f0), iVar1 != 0)) {
    DAT_0097f858 = 0x17d;
    DAT_0097f850 = 0x2328899860c73f4d;
    __cxa_atexit(FUN_003bcd48,&DAT_0097f850,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f5f0);
    return;
  }
  return;
}


/* ELF VA 0x005403c4 | FUN_006403c4 */

void FUN_006403c4(void)

{
  int iVar1;
  
  if (((DAT_0097f608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f608), iVar1 != 0)) {
    DAT_0097f868 = 0x17d;
    DAT_0097f860 = 0x5059fde960c73f4d;
    __cxa_atexit(FUN_003bcd48,&DAT_0097f860,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f608);
    return;
  }
  return;
}


/* ELF VA 0x00540448 | FUN_00640448 */

void FUN_00640448(void)

{
  int iVar1;
  
  if (((DAT_0097f620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f620), iVar1 != 0)) {
    DAT_0097f878 = 0x149;
    DAT_0097f870 = 0x6dc44d86d92f0f79;
    __cxa_atexit(FUN_00640504,&DAT_0097f870,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f620);
    return;
  }
  return;
}


/* ELF VA 0x005404cc | FUN_006404cc */

void FUN_006404cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x49;
    *param_1 = *param_1 ^ 0x5d8509b5eb6d7749;
  }
  return;
}


/* ELF VA 0x00540504 | FUN_00640504 */

void FUN_00640504(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00540514 | FUN_00640514 */

void FUN_00640514(void)

{
  int iVar1;
  
  if (((DAT_0097f638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f638), iVar1 != 0)) {
    DAT_0097f888 = 0x17d;
    DAT_0097f880 = 0x53997a67e0e1494d;
    __cxa_atexit(FUN_003bd094,&DAT_0097f880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f638);
    return;
  }
                    /* catch() { ... } // from try @ 006405dc with catch @ 00640540 */
  return;
}


/* ELF VA 0x00540598 | FUN_00640598 */

void FUN_00640598(void)

{
  int iVar1;
  
                    /* try { // try from 006405cc to 007405db has its CatchHandler @ 00640608 */
  if (((DAT_0097f650 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f650), iVar1 != 0)) {
                    /* try { // try from 006405dc to 00740633 has its CatchHandler @ 00640540 */
    DAT_0097f898 = 0x14b;
    DAT_0097f890 = 0x63a29c7eb55dd37b;
    __cxa_atexit(FUN_00640654,&DAT_0097f890,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006405cc with catch @ 00640608 */
    FUN_00850a04(&DAT_0097f650);
    return;
  }
  return;
}


/* ELF VA 0x0054061c | FUN_0064061c */

void FUN_0064061c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4b;
    *param_1 = *param_1 ^ 0x57e3df4d871fab4b;
  }
  return;
}


/* ELF VA 0x00540654 | FUN_00640654 */

void FUN_00640654(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00540664 | FUN_00640664 */

void FUN_00640664(void)

{
  int iVar1;
  
  if (((DAT_0097f668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f668), iVar1 != 0)) {
    DAT_0097f8ea = 1;
    DAT_0097f8e0 = 0x5731a0481f2907c3;
    DAT_0097f8e8 = 0x7fc7;
    __cxa_atexit(FUN_005b6200,&DAT_0097f8e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f668);
    return;
  }
  return;
}


/* ELF VA 0x005406f0 | FUN_006406f0 */

void FUN_006406f0(void)

{
  int iVar1;
  
  if (((DAT_0097f680 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f680), iVar1 != 0)) {
    DAT_0097f8fa = 1;
    DAT_0097f8f0 = 0x3d3da6d1f333e189;
    DAT_0097f8f8 = 0x9989;
    __cxa_atexit(FUN_0041d454,&DAT_0097f8f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f680);
    return;
  }
  return;
}


/* ELF VA 0x0054077c | FUN_0064077c */

void FUN_0064077c(void)

{
  int iVar1;
  
  if (((DAT_0097f698 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f698), iVar1 != 0)) {
    DAT_0097f90a = 1;
    DAT_0097f900 = 0x6e5758c4f4b2c5f1;
    DAT_0097f908 = 0xbdf1;
    __cxa_atexit(FUN_005b63f8,&DAT_0097f900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f698);
    return;
  }
  return;
}


/* ELF VA 0x00540808 | FUN_00640808 */

void FUN_00640808(void)

{
  int iVar1;
  
  if (((DAT_0097f6b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f6b0), iVar1 != 0)) {
    DAT_0097f91a = 1;
    DAT_0097f910 = 0x9bac4f7c5dc5cb4b;
    DAT_0097f918 = 0xb34f;
    __cxa_atexit(FUN_0040927c,&DAT_0097f910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f6b0);
    return;
  }
  return;
}


/* ELF VA 0x00540894 | FUN_00640894 */

void FUN_00640894(void)

{
  int iVar1;
  
  if (((DAT_0097f6c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f6c8), iVar1 != 0)) {
    DAT_0097f92a = 1;
    DAT_0097f920 = 0x40faf771a2b98175;
    DAT_0097f928 = 0xf975;
    __cxa_atexit(FUN_0041d534,&DAT_0097f920,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006409b0 with catch @ 00640918 */
    FUN_00850a04(&DAT_0097f6c8);
    return;
  }
  return;
}


/* ELF VA 0x00540920 | FUN_00640920 */

void FUN_00640920(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xe58ea2bf546139b8;
  local_50 = 0xfb9e82b942346c9f;
  uStack_38 = 0x98f1a54f246aa7;
  uStack_40 = 0xf6dbb5b455336cbb;
  local_31 = 0x4166affa;
                    /* try { // try from 006409a0 to 007409af has its CatchHandler @ 006409d4 */
  if (((DAT_0097f6e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f6e0), iVar2 != 0)) {
                    /* try { // try from 006409b0 to 007409ff has its CatchHandler @ 00640918 */
    FUN_00640a04(&DAT_0097f9b8,&local_50);
    __cxa_atexit(FUN_00640b2c,&DAT_0097f9b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f6e0);
                    /* catch() { ... } // from try @ 006409a0 with catch @ 006409d4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00540a04 | FUN_00640a04 */

void FUN_00640a04(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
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
  return;
}


/* ELF VA 0x00540b2c | FUN_00640b2c */

void FUN_00640b2c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00540b40 | FUN_00640b40 */

void FUN_00640b40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xcb;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 3;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x41;
    param_1[1] = param_1[1] ^ 0x95fbd1d1214103cb;
    *param_1 = *param_1 ^ 0x95fbd1d1214103cb;
    param_1[3] = param_1[3] ^ 0x95fbd1d1214103cb;
    param_1[2] = param_1[2] ^ 0x95fbd1d1214103cb;
  }
  return;
}


/* ELF VA 0x00540b98 | FUN_00640b98 */

void FUN_00640b98(void)

{
  int iVar1;
  
  if (((DAT_0097f6f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f6f8), iVar1 != 0)) {
    DAT_0097f4d4 = 0xd1eadafb;
    DAT_0097f4d8 = 0x139;
    __cxa_atexit(FUN_00640c60,&DAT_0097f4d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f6f8);
    return;
  }
  return;
}


/* ELF VA 0x00540c20 | FUN_00640c20 */

void FUN_00640c20(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x39;
    *param_1 = *param_1 ^ 0xb79db58b;
  }
  return;
}


/* ELF VA 0x00540c60 | FUN_00640c60 */

void FUN_00640c60(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00540c70 | FUN_00640c70 */

void FUN_00640c70(void)

{
  int iVar1;
  
  if (((DAT_0097f710 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f710), iVar1 != 0)) {
    DAT_0097f4e2 = 1;
    DAT_0097f4dc = 0x5dcfc590;
    DAT_0097f4e0 = 0xfdc3;
    __cxa_atexit(FUN_00640d4c,&DAT_0097f4dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f710);
    return;
  }
                    /* catch() { ... } // from try @ 00640d34 with catch @ 00640c98 */
  return;
}


/* ELF VA 0x00540d00 | FUN_00640d00 */

void FUN_00640d00(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 00640d24 to 00740d33 has its CatchHandler @ 00640d60 */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 00640d34 to 00740d8b has its CatchHandler @ 00640c98 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xfd;
    *param_1 = *param_1 ^ 0x6fbfbdf5;
  }
  return;
}


/* ELF VA 0x00540d4c | FUN_00640d4c */

void FUN_00640d4c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00540d5c | FUN_00640d5c */

void FUN_00640d5c(void)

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
  
                    /* catch() { ... } // from try @ 00640d24 with catch @ 00640d60 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5805b24a3b692bbc;
  local_60 = 0x1906964d283c7e9b;
  uStack_48 = 0x502e5563f3b7ebf;
  uStack_50 = 0x1a0ae543793969aa;
  uStack_38 = 0x412e3b31b6;
  local_40 = 0x1302a057272831aa;
  uStack_33 = 0x1211ac;
  uStack_30 = 0x252f2c65ac;
  if (((DAT_0097f728 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f728), iVar2 != 0)) {
    FUN_00640e44(&DAT_0097fa30,&local_60);
    __cxa_atexit(FUN_00640ffc,&DAT_0097fa30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f728);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00540e44 | FUN_00640e44 */

void FUN_00640e44(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00540ffc | FUN_00640ffc */

void FUN_00640ffc(undefined8 *param_1)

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


/* ELF VA 0x00541014 | FUN_00641014 */

void FUN_00641014(void)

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
  uStack_38 = 0x24a79b3e7dae;
  local_40 = 0xf17c36ab883e28a9;
  uStack_32 = 0xfa6d;
  uStack_30 = 0x45a6983e28b0;
  if (((DAT_0097f740 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f740), iVar2 != 0)) {
    FUN_006410f4(&DAT_0097f982,&local_40);
    __cxa_atexit(FUN_006411b4,&DAT_0097f982,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f740);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00641108 with catch @ 00641070 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005410f4 | FUN_006410f4 */

void FUN_006410f4(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 006410f8 to 00741107 has its CatchHandler @ 0064112c */
  param_1[0x16] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00641108 to 00741157 has its CatchHandler @ 00641070 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 006410f8 with catch @ 0064112c */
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


/* ELF VA 0x005411b4 | FUN_006411b4 */

void FUN_006411b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x005411c4 | FUN_006411c4 */

void FUN_006411c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x45;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xc3;
    param_1[1] = param_1[1] ^ 0x9f1945c3eb4b47dd;
    *param_1 = *param_1 ^ 0x9f1945c3eb4b47dd;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xeb4b47dd;
  }
  return;
}


/* ELF VA 0x00541224 | FUN_00641224 */

void FUN_00641224(void)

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
  uStack_58 = 0xaf07e651c84def54;
  local_60 = 0xfb06d469e818ba73;
  uStack_48 = 0x48;
  uStack_50 = 0xd806f360ef1d801d;
  uStack_3f = 0x27f106eb68ea0bf5;
  local_47 = 0xfa0cef21ee1ea0;
  uStack_40 = 0x4c;
  if (((DAT_0097f760 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f760), iVar2 != 0)) {
    FUN_00641304(&DAT_0097fa00,&local_60);
    __cxa_atexit(FUN_0064145c,&DAT_0097fa00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f760);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00541304 | FUN_00641304 */

void FUN_00641304(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0064144c with catch @ 006413b0 */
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
                    /* try { // try from 0064143c to 0074144b has its CatchHandler @ 00641478 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0064144c to 007414a3 has its CatchHandler @ 006413b0 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x0054145c | FUN_0064145c */

void FUN_0064145c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00541470 | FUN_00641470 */

void FUN_00641470(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0064143c with catch @ 00641478 */
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x27;
    param_1[1] = param_1[1] ^ 0x956387018b6dd527;
    *param_1 = *param_1 ^ 0x956387018b6dd527;
    param_1[3] = param_1[3] ^ 0x956387018b6dd527;
    param_1[2] = param_1[2] ^ 0x956387018b6dd527;
    param_1[4] = param_1[4] ^ 0x956387018b6dd527;
  }
  return;
}


/* ELF VA 0x005414c0 | FUN_006414c0 */

void FUN_006414c0(void)

{
  int iVar1;
  
  if (((DAT_0097f778 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f778), iVar1 != 0)) {
    DAT_0097f93e = 1;
    DAT_0097f930 = 0xd5cc1a8790529827;
    DAT_0097f938 = 0x9c40cd20;
    DAT_0097f93c = 0x699b;
    __cxa_atexit(FUN_006415b8,&DAT_0097f930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f778);
    return;
  }
  return;
}


/* ELF VA 0x00541558 | FUN_00641558 */

void FUN_00641558(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x69;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xef;
    *param_1 = *param_1 ^ 0xbba969eff327f753;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf327f753;
  }
  return;
}


/* ELF VA 0x005415b8 | FUN_006415b8 */

void FUN_006415b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005415c8 | FUN_006415c8 */

bool FUN_006415c8(ulong param_1,long param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 uVar6;
  ulong uVar7;
  
  if (((DAT_0095d940 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095d940), iVar3 != 0)) {
    DAT_0095d938 = sysconf(0x27);
    FUN_00850a04(&DAT_0095d940);
  }
  if ((((ulong)-param_2 < param_1 || -param_1 == param_2) || (param_1 == 0)) ||
     ((long)DAT_0095d938 < 1)) {
    puVar4 = (undefined4 *)__errno();
    uVar6 = 0x16;
  }
  else {
    uVar5 = DAT_0095d938 & ((long)DAT_0095d938 >> 0x3f ^ 0xffffffffffffffffU);
    uVar1 = param_2 + param_1;
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar1 / uVar5;
    }
    uVar7 = uVar5 + (uVar7 * uVar5 - uVar1);
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = uVar7 / uVar5;
    }
    uVar7 = uVar7 - uVar2 * uVar5;
    if (!CARRY8(uVar1,uVar7)) {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = param_1 / uVar5;
      }
      iVar3 = mprotect((void *)(uVar2 * uVar5),(uVar7 + uVar1) - (long)(uVar2 * uVar5),param_3);
      return iVar3 == 0;
    }
    puVar4 = (undefined4 *)__errno();
    uVar6 = 0x4b;
  }
  *puVar4 = uVar6;
  return false;
}


/* ELF VA 0x005416f0 | FUN_006416f0 */

void FUN_006416f0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x35b2d7e0ac5c2d0f;
  local_40 = 0x50b288e2ae013b4c;
  if (((DAT_0097f790 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f790), iVar2 != 0)) {
    FUN_006417f0(&DAT_0097f95f,&local_40);
    __cxa_atexit(FUN_00641880,&DAT_0097f95f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f790);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005417c8 | FUN_006417c8 */

void FUN_006417c8(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x35c1a781c1734b63;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
  }
  return;
}


/* ELF VA 0x005417f0 | FUN_006417f0 */

void FUN_006417f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00541880 | FUN_00641880 */

void FUN_00641880(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0054188c | FUN_0064188c */

void FUN_0064188c(void)

{
  int iVar1;
  
  if (((DAT_0097f7a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f7a8), iVar1 != 0)) {
    DAT_0097f4ce = 1;
    DAT_0097f4cc = 0x4b11;
    __cxa_atexit(FUN_00641910,&DAT_0097f4cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f7a8);
    return;
  }
  return;
}


/* ELF VA 0x00541910 | FUN_00641910 */

void FUN_00641910(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054191c | FUN_0064191c */

void FUN_0064191c(void)

{
  int iVar1;
  
  if (((DAT_0097f7c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f7c0), iVar1 != 0)) {
    DAT_0097f94e = 1;
    DAT_0097f940 = 0xc3398ae8d7f51598;
    DAT_0097f948 = 0x9bbc59c5;
    DAT_0097f94c = 0xafb6;
    __cxa_atexit(FUN_00641a18,&DAT_0097f940,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f7c0);
    return;
  }
  return;
}


/* ELF VA 0x005419b4 | FUN_006419b4 */

void FUN_006419b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xaf;
    *param_1 = *param_1 ^ 0xaf55afc5af9979bd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xaf9979bd;
  }
  return;
}


/* ELF VA 0x00541a18 | FUN_00641a18 */

void FUN_00641a18(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00541a28 | FUN_00641a28 */

void FUN_00641a28(void)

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
  uStack_68 = 0x25f630aec64b0770;
  local_70 = 0x39f60ea7c61e5257;
  uStack_58 = 0x21f233ba850c536a;
  uStack_60 = 0x3fe732a0c8181d62;
  uStack_48 = 0x247a2b;
  local_50 = 0x77f631adc4075462;
  uStack_3d = 0x6b146732ff34aec3;
  uStack_45 = 0x3ee12aeff1;
  uStack_40 = 0x4b5877;
  if (((DAT_0097f7d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f7d8), iVar2 != 0)) {
    FUN_00641b10(&DAT_0097fa68,&local_70);
    __cxa_atexit(FUN_00641cf8,&DAT_0097fa68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f7d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00541b10 | FUN_00641b10 */

void FUN_00641b10(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00541cf8 | FUN_00641cf8 */

void FUN_00641cf8(undefined8 *param_1)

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


/* ELF VA 0x00541d10 | FUN_00641d10 */

void FUN_00641d10(void)

{
  int iVar1;
  
                    /* try { // try from 00641d14 to 00741f03 has its CatchHandler @ 00641d14
                       catch() { ... } // from try @ 00641d14 with catch @ 00641d14
                       catch() { ... } // from try @ 00641f28 with catch @ 00641d14 */
  if (((DAT_0097f7f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097f7f0), iVar1 != 0)) {
    DAT_0097f95e = 1;
    DAT_0097f950 = 0xc5aee2a9d09c7ae3;
    DAT_0097f958 = 0xda882fe4;
    DAT_0097f95c = 0x91ac;
    __cxa_atexit(FUN_00641e08,&DAT_0097f950,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f7f0);
    return;
  }
  return;
}


/* ELF VA 0x00541da8 | FUN_00641da8 */

void FUN_00641da8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x91;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc1;
    *param_1 = *param_1 ^ 0xabcb91c1b3e91597;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb3e91597;
  }
  return;
}


/* ELF VA 0x00541e08 | FUN_00641e08 */

void FUN_00641e08(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00541e18 | FUN_00641e18 */

void FUN_00641e18(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf841ae2a223fb39e;
  local_50 = 0xf504902b206ae6b9;
  uStack_38 = 0x8a225636ce282;
  uStack_40 = 0xf409e322317ae48c;
  local_31 = 0x1fed88f7;
  if (((DAT_0097f808 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f808), iVar2 != 0)) {
    FUN_00641efc(&DAT_0097f9dc,&local_50);
    __cxa_atexit(FUN_00642024,&DAT_0097f9dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f808);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00541efc | FUN_00641efc */

void FUN_00641efc(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00641f04 to 00741f0f has its CatchHandler @ 00641f64 */
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00641f1c to 00741f27 has its CatchHandler @ 00641f5c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00641f28 to 00741f9b has its CatchHandler @ 00641d14 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00641f1c with catch @ 00641f5c */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00641f04 with catch @ 00641f64 */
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
  return;
}


/* ELF VA 0x00542024 | FUN_00642024 */

void FUN_00642024(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00542038 | FUN_00642038 */

void FUN_00642038(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xed;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x89;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x1f;
    param_1[1] = param_1[1] ^ 0x9b61c343431f89ed;
    *param_1 = *param_1 ^ 0x9b61c343431f89ed;
    param_1[3] = param_1[3] ^ 0x9b61c343431f89ed;
    param_1[2] = param_1[2] ^ 0x9b61c343431f89ed;
  }
  return;
}


/* ELF VA 0x00542090 | FUN_00642090 */

void FUN_00642090(void)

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
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3f04d8037e579ac9;
  local_50 = 0x2541d60174079ac4;
  uStack_38 = 0xa78078c81;
  uStack_40 = 0x3f13c41b3d04d8d5;
  local_33 = 0x3d41d5;
  uStack_30 = 0x6f691e92c8;
  uStack_68 = 0x3241dc067c57c5d2;
  local_70 = 0x3f04e2077e0290f5;
  uStack_58 = 0x3a419d1d781199c8;
  uStack_60 = 0x3541c20e6f1292c0;
  if (((DAT_0097f820 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f820), iVar2 != 0)) {
    FUN_00642178(&DAT_0097fab0,&local_70);
                    /* catch() { ... } // from try @ 006421d0 with catch @ 00642130 */
    __cxa_atexit(FUN_006423b0,&DAT_0097fab0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f820);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00542178 | FUN_00642178 */

void FUN_00642178(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x45] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 006421c0 to 007421cf has its CatchHandler @ 006421fc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 006421d0 to 00742227 has its CatchHandler @ 00642130 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 006421c0 with catch @ 006421fc */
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
  return;
}


/* ELF VA 0x005423b0 | FUN_006423b0 */

void FUN_006423b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3d) = 0;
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


/* ELF VA 0x005423c8 | FUN_006423c8 */

void FUN_006423c8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7a856c92f755e5ee;
  local_40 = 0x6d845e9fe600b0c9;
  local_30 = 0x9d;
  if (((DAT_0097f838 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097f838), iVar2 != 0)) {
    FUN_005b7b74(&DAT_0097f970,&local_40);
    __cxa_atexit(FUN_005b7c0c,&DAT_0097f970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097f838);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005424a8 | FUN_006424a8 */

void FUN_006424a8(undefined8 *param_1)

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


/* ELF VA 0x005424c4 | FUN_006424c4 */

byte FUN_006424c4(void)

{
  return DAT_0097fb00 & 1;
}


/* ELF VA 0x005424dc | FUN_006424dc */

undefined8 FUN_006424dc(void)

{
  undefined8 uVar1;
  
  if ((DAT_0097fb00 & 1) == 0) {
    return 0;
  }
  uVar1 = FUN_0032d030();
  return uVar1;
}


/* ELF VA 0x005424fc | FUN_006424fc */

byte FUN_006424fc(void)

{
  ulong uVar1;
  
  if ((((DAT_0097fb00 & 1) != 0) && (uVar1 = FUN_0032d030(), (uVar1 & 1) != 0)) &&
     ((DAT_0097fb04 & 1) != 0)) {
    return DAT_009768ac & 1;
  }
  return 0;
}


/* ELF VA 0x0054255c | FUN_0064255c */

byte FUN_0064255c(void)

{
  ulong uVar1;
  
  if (((DAT_0097fb00 & 1) != 0) && (uVar1 = FUN_0032d030(), (uVar1 & 1) != 0)) {
    return DAT_0097fb08 & 1;
  }
  return 0;
}


/* ELF VA 0x005425ac | FUN_006425ac */

undefined8 FUN_006425ac(ulong param_1,ulong param_2)

{
  ulong uVar1;
  ulong *puVar2;
  
  if ((((DAT_0097fb00 & 1) != 0) && (uVar1 = FUN_0032d030(), param_2 != 0)) &&
     (puVar2 = DAT_0097ffb0, (uVar1 & 1) != 0)) {
    for (; puVar2 != DAT_0097ffb8; puVar2 = puVar2 + 2) {
      if (((*puVar2 <= param_1) && (param_1 < puVar2[1])) && (param_2 <= puVar2[1] - param_1)) {
        return 1;
      }
    }
  }
  return 0;
}


/* ELF VA 0x0054264c | FUN_0064264c */

void FUN_0064264c(void)

{
  long lVar1;
  ulong uVar2;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_0032d030();
  if (((uVar2 & 1) != 0) && (DAT_0097faf8 != -1)) {
    local_30 = &uStack_39;
    local_38 = &local_30;
    FUN_00822e90(&DAT_0097faf8,&local_38,FUN_00642ee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005426d4 | FUN_006426d4 */

void FUN_006426d4(void)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if (((((DAT_0097fb00 & 1) != 0) &&
       (uVar4 = FUN_0032d030(), lVar6 = DAT_0095fff0, (uVar4 & 1) != 0)) &&
      ((DAT_0097fb08 & 1) != 0)) && (DAT_0095ffd8 != 0)) {
    if (((DAT_0097fb38 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fb38), iVar3 != 0)) {
      FUN_00642acc();
      DAT_0097fb30 = FUN_00642b58(&DAT_0097fe10);
      FUN_00850a04(&DAT_0097fb38);
    }
    lVar5 = FUN_007a715c(DAT_0097fb30);
    lVar2 = DAT_0095fff0;
    uVar1 = *(undefined1 *)(lVar5 + lVar6);
                    /* try { // try from 006427d0 to 007428af has its CatchHandler @ 006427d0
                       catch() { ... } // from try @ 006427d0 with catch @ 006427d0
                       catch() { ... } // from try @ 006428b8 with catch @ 006427d0 */
    if (((DAT_0097fb50 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fb50), iVar3 != 0)) {
      FUN_00642bb0();
      DAT_0097fb48 = FUN_00642c3c(&DAT_0097fe20);
      FUN_00850a04(&DAT_0097fb50);
    }
    lVar6 = FUN_007a715c(DAT_0097fb48);
    *(undefined4 *)(lVar6 + lVar2) = 0;
    FUN_00642838(uVar1);
    return;
  }
  return;
}


/* ELF VA 0x00542838 | FUN_00642838 */

void FUN_00642838(ulong param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  if ((DAT_0095ffd8 != 0) && ((DAT_0097fb00 & 1) != 0)) {
    param_1 = param_1 & 0xffffffff;
    uVar4 = FUN_0032d030();
    if ((uVar4 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x006428f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0097fb60)(param_1);
      return;
    }
    lVar5 = FUN_00376c98(DAT_0095ffd8);
    lVar2 = DAT_0095fff0;
    uVar1 = *(uint *)(lVar5 + 0xac);
    if (uVar1 < 6) {
      if (((DAT_0097fb70 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fb70), iVar3 != 0)) {
        FUN_00642c94();
        DAT_0097fb68 = FUN_0058ae9c(&DAT_0097fe30);
        FUN_00850a04(&DAT_0097fb70);
      }
                    /* try { // try from 006428b0 to 007428b7 has its CatchHandler @ 006429d0 */
      lVar5 = FUN_007a715c(DAT_0097fb68);
                    /* try { // try from 006428b8 to 007429f7 has its CatchHandler @ 006427d0 */
      param_1 = (ulong)uVar1;
      *(undefined4 *)(lVar5 + lVar2) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x006428d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0097fb60)(param_1);
  return;
}


/* ELF VA 0x00542944 | FUN_00642944 */

void FUN_00642944(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  
  lVar5 = DAT_0095fff0;
  if (((DAT_0097fb88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097fb88), iVar2 != 0)) {
    FUN_00642d20();
    DAT_0097fb80 = FUN_00642dac(&DAT_0097fe40);
                    /* try { // try from 00642a4c to 00742a53 has its CatchHandler @ 00642b5c */
                    /* try { // try from 00642a54 to 00742aab has its CatchHandler @ 006429f8 */
    FUN_00850a04(&DAT_0097fb88);
  }
  lVar3 = FUN_007a715c(DAT_0097fb80);
  if (((DAT_0097fb00 & 1) != 0) && (uVar4 = FUN_0032d030(), lVar1 = DAT_0095fff0, (uVar4 & 1) != 0))
  {
    if (DAT_0097ffb0 != DAT_0097ffb8) {
      uVar4 = lVar3 + lVar5;
      puVar6 = DAT_0097ffb0;
      do {
                    /* catch() { ... } // from try @ 006428b0 with catch @ 006429d0 */
        if (((*puVar6 <= uVar4) && (uVar4 < puVar6[1])) && (7 < puVar6[1] - uVar4)) {
          if (((DAT_0097fba0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097fba0), iVar2 != 0)) {
            FUN_00642e00();
            DAT_0097fb98 = FUN_00642e8c(&DAT_0097fe50);
            FUN_00850a04(&DAT_0097fba0);
          }
                    /* catch() { ... } // from try @ 00642a54 with catch @ 006429f8
                       catch() { ... } // from try @ 00642af0 with catch @ 006429f8 */
          lVar5 = FUN_007a715c(DAT_0097fb98);
                    /* WARNING: Could not recover jumptable at 0x00642a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(lVar5 + lVar1))();
          return;
        }
        puVar6 = puVar6 + 2;
      } while (puVar6 != DAT_0097ffb8);
    }
  }
  return;
}


/* ELF VA 0x00542acc | FUN_00642acc */

void FUN_00642acc(void)

{
  int iVar1;
  
                    /* try { // try from 00642ae8 to 00742aef has its CatchHandler @ 00642b04 */
                    /* catch() { ... } // from try @ 00642ae8 with catch @ 00642b04 */
  if (((DAT_0097fb40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fb40), iVar1 != 0)) {
    DAT_0097fe1a = 1;
    DAT_0097fe10 = 0x50fef462314cb53d;
                    /* catch() { ... } // from try @ 00642aac with catch @ 00642b3c */
    DAT_0097fe18 = 0xcd39;
    __cxa_atexit(FUN_00642ba0,&DAT_0097fe10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fb40);
    return;
  }
                    /* try { // try from 00642af0 to 00742b77 has its CatchHandler @ 006429f8 */
  return;
}


/* ELF VA 0x00542b58 | FUN_00642b58 */

void FUN_00642b58(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00642a4c with catch @ 00642b5c */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcd;
    *param_1 = *param_1 ^ 0x13bdc327057fcd0d;
  }
  return;
}


/* ELF VA 0x00542ba0 | FUN_00642ba0 */

void FUN_00642ba0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00542bb0 | FUN_00642bb0 */

void FUN_00642bb0(void)

{
  int iVar1;
  
  if (((DAT_0097fb58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fb58), iVar1 != 0)) {
    DAT_0097fe2a = 1;
    DAT_0097fe20 = 0x285efd2a725a1b4b;
    DAT_0097fe28 = 0x634b;
    __cxa_atexit(FUN_00642c84,&DAT_0097fe20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fb58);
    return;
  }
  return;
}


/* ELF VA 0x00542c3c | FUN_00642c3c */

void FUN_00642c3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 00642cf4 with catch @ 00642c54 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 99;
    *param_1 = *param_1 ^ 0x696dc51b3369637b;
  }
  return;
}


/* ELF VA 0x00542c84 | FUN_00642c84 */

void FUN_00642c84(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00542c94 | FUN_00642c94 */

void FUN_00642c94(void)

{
  int iVar1;
  
  if (((DAT_0097fb78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fb78), iVar1 != 0)) {
                    /* try { // try from 00642ce4 to 00742cf3 has its CatchHandler @ 00642d20 */
                    /* try { // try from 00642cf4 to 00742d4b has its CatchHandler @ 00642c54 */
    DAT_0097fe3a = 1;
    DAT_0097fe30 = 0xd2d06f8c9ecc5717;
    DAT_0097fe38 = 0x2f17;
    __cxa_atexit(FUN_0058aee4,&DAT_0097fe30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fb78);
    return;
  }
  return;
}


/* ELF VA 0x00542d20 | FUN_00642d20 */

void FUN_00642d20(void)

{
  int iVar1;
  
  if (((DAT_0097fb90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fb90), iVar1 != 0)) {
    DAT_0097fe4a = 1;
    DAT_0097fe40 = 0x52c13406f19883d5;
    DAT_0097fe48 = 0xfbd1;
    __cxa_atexit(FUN_00642df0,&DAT_0097fe40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fb90);
    return;
  }
  return;
}


/* ELF VA 0x00542dac | FUN_00642dac */

void FUN_00642dac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfb;
    *param_1 = *param_1 ^ 0x61f17745c7a9fbe5;
  }
  return;
}


/* ELF VA 0x00542df0 | FUN_00642df0 */

void FUN_00642df0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00542e00 | FUN_00642e00 */

void FUN_00642e00(void)

{
  int iVar1;
  
  if (((DAT_0097fba8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fba8), iVar1 != 0)) {
    DAT_0097fe5a = 1;
    DAT_0097fe50 = 0x522dba461f1675ed;
    DAT_0097fe58 = 0xde9;
    __cxa_atexit(FUN_00642ed0,&DAT_0097fe50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fba8);
    return;
  }
  return;
}


/* ELF VA 0x00542e8c | FUN_00642e8c */

void FUN_00642e8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
  }
  return;
}


/* ELF VA 0x00542ed0 | FUN_00642ed0 */

void FUN_00642ed0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00542ee0 | FUN_00642ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00642ee0(void)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  char local_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c[0] = '\0';
  if (((DAT_0097fbc0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fbc0), iVar3 != 0)) {
    FUN_00643f74();
    FUN_002d8238(&DAT_0097ff94);
    DAT_0097fbb8 = &DAT_0097ff94;
    FUN_00850a04(&DAT_0097fbc0);
  }
  FUN_007a5654(DAT_0097fbb8);
  dl_iterate_phdr(FUN_00643758,local_4c);
  DAT_0097fb00 = local_4c[0] != '\0' && DAT_0097ffb0 != DAT_0097ffb8;
  if (local_4c[0] == '\0' || DAT_0097ffb0 == DAT_0097ffb8) {
    if (((DAT_0097fbf0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fbf0), iVar3 != 0)) {
      FUN_00644130();
      if (DAT_00980036 != '\0') {
        _DAT_0097ffd0 = _DAT_0097ffd0 ^ 0x730b5fc175f311ed;
        uRam000000000097ffd8 = uRam000000000097ffd8 ^ 0x730b5fc175f311ed;
        _DAT_0097ffe0 = _DAT_0097ffe0 ^ 0x730b5fc175f311ed;
        uRam000000000097ffe8 = uRam000000000097ffe8 ^ 0x730b5fc175f311ed;
        DAT_00980036 = '\0';
        _DAT_0097fff0 = _DAT_0097fff0 ^ 0x730b5fc175f311ed;
        uRam000000000097fff8 = uRam000000000097fff8 ^ 0x730b5fc175f311ed;
        _DAT_00980000 = _DAT_00980000 ^ 0x730b5fc175f311ed;
        uRam0000000000980008 = uRam0000000000980008 ^ 0x730b5fc175f311ed;
        DAT_0098002e._6_1_ = DAT_0098002e._6_1_ ^ 0xc1;
        DAT_0098002e._7_1_ = DAT_0098002e._7_1_ ^ 0x5f;
        DAT_0098002e._2_4_ = DAT_0098002e._2_4_ ^ 0x75f311ed;
        _DAT_00980010 = _DAT_00980010 ^ 0x730b5fc175f311ed;
        uRam0000000000980018 = uRam0000000000980018 ^ 0x730b5fc175f311ed;
        _DAT_00980020 = _DAT_00980020 ^ 0x730b5fc175f311ed;
        uRam0000000000980028 = uRam0000000000980028 ^ 0x730b5fc175f311ed;
      }
      DAT_0097fbe8 = &DAT_0097ffd0;
      FUN_00850a04(&DAT_0097fbf0);
    }
    FUN_007b14c0(DAT_0097fbe8);
    FUN_005e3844();
    goto LAB_0064325c;
  }
  if (((DAT_0097fc08 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fc08), iVar3 != 0)) {
    FUN_00644200();
    DAT_0097fc00 = FUN_00644298(&DAT_0097ff30);
    FUN_00850a04(&DAT_0097fc08);
  }
  FUN_007a5654(DAT_0097fc00);
  FUN_005c9f28();
  if (((DAT_0097fc20 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fc20), iVar3 != 0)) {
    FUN_00644308();
    DAT_0097fc18 = FUN_0035bc74(&DAT_0097ff50);
    FUN_00850a04(&DAT_0097fc20);
  }
  FUN_007a5654(DAT_0097fc18);
  FUN_00628e8c();
  if (((DAT_0097fc38 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fc38), iVar3 != 0)) {
    FUN_00644384();
    DAT_0097fc30 = FUN_00644400(&DAT_0097ff60);
    FUN_00850a04(&DAT_0097fc38);
  }
  FUN_007a5654(DAT_0097fc30);
  FUN_005e3844();
  if (((DAT_0097fc50 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fc50), iVar3 != 0)) {
    FUN_00644480();
    DAT_0097fc48 = FUN_00644510(&DAT_0097ff00);
    FUN_00850a04(&DAT_0097fc50);
  }
  FUN_007a5654(DAT_0097fc48);
  FUN_003f78b8();
  FUN_00524bfc();
  FUN_0063ae14();
  if (((DAT_0097fc68 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fc68), iVar3 != 0)) {
    FUN_00644570();
    FUN_00644700(&DAT_0097ff81);
    DAT_0097fc60 = &DAT_0097ff81;
    FUN_00850a04(&DAT_0097fc68);
  }
  FUN_007a5654(DAT_0097fc60);
  lVar6 = DAT_0095fff0;
  if ((DAT_009768ac & 1) != 0) {
    if (((DAT_0097fc80 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fc80), iVar3 != 0)) {
      FUN_00644744();
      DAT_0097fc78 = FUN_006447d0(&DAT_0097fe60);
      FUN_00850a04(&DAT_0097fc80);
    }
    lVar4 = FUN_007a715c(DAT_0097fc78);
    if ((((DAT_0097fb00 & 1) != 0) &&
        (uVar5 = FUN_0032d030(), lVar2 = DAT_0095fff0, (uVar5 & 1) != 0)) &&
       (DAT_0097ffb0 != DAT_0097ffb8)) {
      uVar5 = lVar4 + lVar6;
      puVar7 = DAT_0097ffb0;
      do {
        if (((*puVar7 <= uVar5) && (uVar5 < puVar7[1])) && (7 < puVar7[1] - uVar5)) {
          if (((DAT_0097fc98 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fc98), iVar3 != 0)) {
                    /* catch() { ... } // from try @ 006435c0 with catch @ 006435fc */
            FUN_00644824();
            DAT_0097fc90 = FUN_004735b4(&DAT_0097fe70);
            FUN_00850a04(&DAT_0097fc98);
          }
          lVar6 = FUN_007a715c(DAT_0097fc90);
          if ((((DAT_0097fb00 & 1) != 0) &&
              (uVar5 = FUN_0032d030(), lVar4 = DAT_0095fff0, (uVar5 & 1) != 0)) &&
             (DAT_0097ffb0 != DAT_0097ffb8)) {
            uVar5 = lVar6 + lVar2;
            puVar7 = DAT_0097ffb0;
            goto LAB_006430f8;
          }
          break;
        }
        puVar7 = puVar7 + 2;
      } while (puVar7 != DAT_0097ffb8);
    }
  }
  goto LAB_00643164;
  while (puVar7 = puVar7 + 2, puVar7 != DAT_0097ffb8) {
LAB_006430f8:
    if (((*puVar7 <= uVar5) && (uVar5 < puVar7[1])) && (7 < puVar7[1] - uVar5)) {
      if (((DAT_0097fcb0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fcb0), iVar3 != 0)) {
        FUN_006448b0();
        DAT_0097fca8 = FUN_0064493c(&DAT_0097fe80);
        FUN_00850a04(&DAT_0097fcb0);
      }
      lVar6 = FUN_007a715c(DAT_0097fca8);
      FUN_00484a10(lVar6 + lVar4,FUN_00643bb0,&DAT_0097fbb0);
      DAT_0097fb04 = DAT_0097fbb0 != 0;
                    /* catch() { ... } // from try @ 006431fc with catch @ 00643160 */
      break;
    }
  }
LAB_00643164:
  if (((DAT_0097fdb8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fdb8), iVar3 != 0)) {
    FUN_006454e8();
    DAT_0097fdb0 = FUN_006455c0(&DAT_0097ff70);
    FUN_00850a04(&DAT_0097fdb8);
  }
  FUN_007a5654(DAT_0097fdb0);
  lVar6 = DAT_0095fff0;
  if (((DAT_0097fdd0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fdd0), iVar3 != 0)) {
    FUN_00645684();
    DAT_0097fdc8 = FUN_005cbddc(&DAT_0097fed0);
    FUN_00850a04(&DAT_0097fdd0);
  }
  lVar4 = FUN_007a715c(DAT_0097fdc8);
  if ((((DAT_0097fb00 & 1) != 0) && (uVar5 = FUN_0032d030(), lVar2 = DAT_0095fff0, (uVar5 & 1) != 0)
      ) && (DAT_0097ffb0 != DAT_0097ffb8)) {
    uVar5 = lVar4 + lVar6;
    puVar7 = DAT_0097ffb0;
    do {
                    /* try { // try from 006431ec to 007431fb has its CatchHandler @ 00643228 */
      if (((*puVar7 <= uVar5) && (uVar5 < puVar7[1])) && (7 < puVar7[1] - uVar5)) {
                    /* try { // try from 006431fc to 00743253 has its CatchHandler @ 00643160 */
        if (((DAT_0097fde8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fde8), iVar3 != 0)) {
          FUN_00645710();
                    /* try { // try from 006435c0 to 007435cf has its CatchHandler @ 006435fc */
          DAT_0097fde0 = FUN_0064579c(&DAT_0097fee0);
                    /* try { // try from 006435d0 to 00743627 has its CatchHandler @ 00643530 */
          FUN_00850a04(&DAT_0097fde8);
        }
        lVar6 = FUN_007a715c(DAT_0097fde0);
                    /* catch() { ... } // from try @ 006431ec with catch @ 00643228 */
        FUN_00484a10(lVar6 + lVar2,FUN_00642838,&DAT_0097fb60);
        DAT_0097fb08 = DAT_0097fb60 != 0;
        FUN_006426d4();
        break;
      }
      puVar7 = puVar7 + 2;
    } while (puVar7 != DAT_0097ffb8);
  }
                    /* catch() { ... } // from try @ 006435d0 with catch @ 00643530 */
  if (((DAT_0097fe00 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097fe00), iVar3 != 0)) {
    FUN_006457f0();
    DAT_0097fdf8 = FUN_00645880(&DAT_0097ff20);
    FUN_00850a04(&DAT_0097fe00);
  }
  FUN_007a5654(DAT_0097fdf8);
LAB_0064325c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00543758 | FUN_00643758 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_00643758(long *param_1,undefined8 param_2,undefined1 *param_3)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  long *plVar16;
  int *piVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 uVar20;
  long lVar21;
  
  if (*param_1 == DAT_0095fff0) {
    uVar20 = 1;
    if ((short)param_1[3] != 0) {
      uVar19 = 0;
      do {
        plVar16 = DAT_0097ffb8;
        plVar4 = DAT_0097ffb0;
        lVar14 = param_1[2];
        piVar17 = (int *)(lVar14 + uVar19 * 0x38);
        iVar5 = *piVar17;
        if (iVar5 == 1) {
          if (((*(uint *)(lVar14 + uVar19 * 0x38 + 4) ^ 0xffffffff) & 5) == 0) {
            lVar8 = lVar14 + uVar19 * 0x38;
            lVar10 = *(long *)(lVar8 + 0x10) + DAT_0095fff0;
            lVar8 = lVar10 + *(long *)(lVar8 + 0x28);
            if (DAT_0097ffb8 < DAT_0097ffc0) {
              *DAT_0097ffb8 = lVar10;
              DAT_0097ffb8[1] = lVar8;
              plVar11 = DAT_0097ffb8 + 2;
            }
            else {
              lVar21 = (long)DAT_0097ffb8 - (long)DAT_0097ffb0 >> 4;
              uVar7 = lVar21 + 1;
              if (uVar7 >> 0x3c != 0) {
                FUN_00644054();
LAB_00643b94:
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
              uVar18 = (long)DAT_0097ffc0 - (long)DAT_0097ffb0 >> 3;
              if (uVar18 <= uVar7) {
                uVar18 = uVar7;
              }
              if (0x7fffffffffffffef < (ulong)((long)DAT_0097ffc0 - (long)DAT_0097ffb0)) {
                uVar18 = 0xfffffffffffffff;
              }
              plVar3 = plVar16;
              if (uVar18 == 0) {
                lVar6 = 0;
                plVar9 = (long *)(lVar21 * 0x10);
                *plVar9 = lVar10;
                plVar9[1] = lVar8;
                plVar11 = plVar9;
              }
              else {
                if (uVar18 >> 0x3c != 0) goto LAB_00643b94;
                lVar6 = FUN_0086ab34(uVar18 << 4);
                    /* catch() { ... } // from try @ 00643984 with catch @ 006438f4 */
                plVar9 = (long *)(lVar6 + lVar21 * 0x10);
                *plVar9 = lVar10;
                plVar9[1] = lVar8;
                plVar11 = plVar9;
              }
              for (; plVar16 != plVar4; plVar16 = plVar16 + -2) {
                lVar10 = plVar16[-2];
                plVar9[-1] = plVar16[-1];
                plVar9[-2] = lVar10;
                plVar9 = plVar9 + -2;
                plVar3 = DAT_0097ffb0;
              }
              DAT_0097ffc0 = (long *)(lVar6 + uVar18 * 0x10);
              plVar11 = plVar11 + 2;
              DAT_0097ffb0 = plVar9;
              if (plVar3 != (long *)0x0) {
                DAT_0097ffb8 = plVar11;
                free(plVar3);
                    /* try { // try from 00643974 to 00743983 has its CatchHandler @ 006439a8 */
                    /* try { // try from 00643984 to 007439d3 has its CatchHandler @ 006438f4 */
                    /* catch() { ... } // from try @ 00643974 with catch @ 006439a8 */
              }
            }
            iVar5 = *piVar17;
            DAT_0097ffb8 = plVar11;
            goto LAB_006439c4;
          }
        }
        else {
LAB_006439c4:
          if (iVar5 == 4) {
            lVar14 = lVar14 + uVar19 * 0x38;
            puVar15 = (ulong *)(lVar14 + 0x28);
            uVar7 = *puVar15;
            if (0xb < uVar7) {
              lVar10 = 0;
              uVar18 = 0xc;
              lVar14 = *(long *)(lVar14 + 0x10) + DAT_0095fff0;
              do {
                puVar1 = (uint *)(lVar14 + lVar10);
                uVar2 = puVar1[1];
                uVar13 = (ulong)*puVar1 + 3 & 0x1fffffffc;
                uVar12 = (ulong)uVar2 + 3 & 0x1fffffffc;
                if (uVar7 - uVar18 < uVar13 || (uVar7 - uVar18) - uVar13 < uVar12) break;
                if ((*puVar1 == 4) && (puVar1[2] == 3)) {
                  if (((DAT_0097fbd8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097fbd8), iVar5 != 0)
                     ) {
                    FUN_0064406c();
                    DAT_0097fbd0 = (int *)FUN_006440f4(&DAT_0097fb0c);
                    FUN_00850a04(&DAT_0097fbd8);
                  }
                  piVar17 = (int *)(lVar14 + uVar18);
                  if (((*piVar17 == *DAT_0097fbd0) && (uVar2 == 0x14)) &&
                     ((*(long *)(piVar17 + 1) == -0x7f9de2839ad78e30 &&
                      *(long *)(piVar17 + 3) == 0x2aaff6633eff6a66) && piVar17[5] == -0x7fdccca)) {
                    *param_3 = 1;
                  }
                }
                lVar10 = uVar13 + uVar18 + uVar12;
                uVar7 = *puVar15;
                uVar18 = lVar10 + 0xc;
              } while (uVar18 <= uVar7);
            }
          }
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(ushort *)(param_1 + 3));
      uVar20 = 1;
    }
  }
  else {
    uVar20 = 0;
  }
  return uVar20;
}


/* ELF VA 0x00543bb0 | FUN_00643bb0 */

void FUN_00643bb0(long param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  float fVar10;
  undefined1 local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (*DAT_0097fbb0)();
  if (DAT_009768b0 == 2) {
    if ((((((DAT_0097fb00 & 1) != 0) && (uVar3 = FUN_0032d030(), (uVar3 & 1) != 0)) &&
         ((DAT_0097fb04 & 1) != 0)) &&
        ((((DAT_009768ac & 1) != 0 && (DAT_0095ffd8 != 0)) &&
         ((lVar4 = FUN_00376c98(), lVar6 = DAT_0095fff0, param_3 == 0 &&
          ((param_4 != 0 && (*(int *)(lVar4 + 100) != 0)))))))) && ((DAT_00960028 & 1) != 0)) {
      if (((DAT_0097fcc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097fcc8), iVar2 != 0)) {
        FUN_00644e74();
        DAT_0097fcc0 = FUN_0038c7c8(&DAT_0097fe90);
        FUN_00850a04(&DAT_0097fcc8);
      }
      lVar5 = FUN_007a715c(DAT_0097fcc0);
      lVar4 = DAT_0095fff0;
      if (*(char *)(lVar5 + lVar6) == '\0') {
                    /* catch() { ... } // from try @ 00643d64 with catch @ 00643cc8 */
        if (((DAT_0097fce0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097fce0), iVar2 != 0)) {
          FUN_00644f00();
          DAT_0097fcd8 = FUN_003b97f4(&DAT_0097fea0);
          FUN_00850a04(&DAT_0097fce0);
        }
        lVar6 = FUN_007a715c(DAT_0097fcd8);
        if (*(char *)(lVar6 + lVar4) == '\0') {
          FUN_00644994();
          lVar6 = FUN_007a715c();
          if (*(char *)(lVar6 + param_1) == '\0') {
            if (*(long *)(lVar1 + 0x28) == local_38) {
              FUN_0050b480();
              return;
            }
            goto LAB_00643f70;
          }
          FUN_00644a30();
          lVar6 = FUN_007a715c();
          plVar7 = (long *)(lVar6 + param_1);
          if ((char)*(byte *)((long)plVar7 + 0x17) < '\0') {
            plVar8 = (long *)*plVar7;
            if (plVar8 != (long *)0x0) {
              lVar6 = plVar7[1];
                    /* try { // try from 00643d54 to 00743d63 has its CatchHandler @ 00643d90 */
              goto LAB_00643d58;
            }
          }
          else {
            lVar6 = 0x17 - (ulong)*(byte *)((long)plVar7 + 0x17);
            plVar8 = plVar7;
LAB_00643d58:
            if (lVar6 < 0xc) {
                    /* try { // try from 00643d64 to 00743dbb has its CatchHandler @ 00643cc8 */
              if (lVar6 == 9) {
                plVar7 = (long *)FUN_00644c04();
                lVar6 = *plVar8;
                lVar4 = *plVar7;
                uVar3 = (ulong)*(byte *)(plVar8 + 1);
                uVar9 = (ulong)*(byte *)(plVar7 + 1);
              }
              else {
                if (lVar6 != 0xb) goto LAB_00643de8;
                plVar7 = (long *)FUN_00644b68();
                lVar6 = *plVar8;
                lVar4 = *plVar7;
                uVar3 = *(ulong *)((long)plVar8 + 3);
                uVar9 = *(ulong *)((long)plVar7 + 3);
              }
            }
            else if (lVar6 == 0xd) {
              plVar7 = (long *)FUN_00644ca0();
              lVar6 = *plVar8;
              lVar4 = *plVar7;
              uVar3 = *(ulong *)((long)plVar8 + 5);
              uVar9 = *(ulong *)((long)plVar7 + 5);
            }
            else {
                    /* catch() { ... } // from try @ 00643d54 with catch @ 00643d90 */
              if (lVar6 != 0xc) goto LAB_00643de8;
              plVar7 = (long *)FUN_00644acc();
              lVar6 = *plVar8;
              lVar4 = *plVar7;
              uVar3 = (ulong)*(uint *)(plVar8 + 1);
              uVar9 = (ulong)*(uint *)(plVar7 + 1);
            }
            if (lVar6 == lVar4 && uVar3 == uVar9) {
              FUN_00644d3c();
              lVar6 = FUN_007a715c();
              fVar10 = *(float *)(lVar6 + param_1);
              if ((((fVar10 < 0.0) || (1.0 < fVar10)) ||
                  (fVar10 = ((float *)(lVar6 + param_1))[1], fVar10 < 0.0)) || (1.0 < fVar10)) {
                if (*(long *)(lVar1 + 0x28) == local_38) {
                  FUN_0050b480();
                  return;
                }
                goto LAB_00643f70;
              }
              uVar3 = FUN_0050b8dc(2);
              lVar6 = DAT_0095fff0;
              if ((uVar3 & 1) != 0) {
                local_3c[0] = 0;
                FUN_00644dd8();
                lVar4 = FUN_007a715c();
                (*(code *)(lVar4 + lVar6))(param_1,local_3c);
              }
              goto LAB_00643e78;
            }
          }
LAB_00643de8:
          if (*(long *)(lVar1 + 0x28) == local_38) {
            FUN_0050b480();
            return;
          }
          goto LAB_00643f70;
        }
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_0050b480();
      return;
    }
  }
  else {
LAB_00643e78:
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
LAB_00643f70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00543f74 | FUN_00643f74 */

void FUN_00643f74(void)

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
  uStack_38 = 0xd0ecdaff48;
  local_40 = 0x9e007dafaccfe5d;
  uStack_33 = 0x5ff034;
  uStack_30 = 0xbbfbd1f242;
  if (((DAT_0097fbc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097fbc8), iVar2 != 0)) {
    FUN_002d8170(&DAT_0097ff94,&local_40);
    __cxa_atexit(FUN_002d8228,&DAT_0097ff94,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fbc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00544054 | FUN_00644054 */

void FUN_00644054(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0054406c | FUN_0064406c */

void FUN_0064406c(void)

{
  int iVar1;
  
  if (((DAT_0097fbe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fbe0), iVar1 != 0)) {
    DAT_0097fb10 = 1;
    DAT_0097fb0c = 0x5ce9952;
    __cxa_atexit(FUN_00644124,&DAT_0097fb0c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fbe0);
    return;
  }
  return;
}


/* ELF VA 0x005440f4 | FUN_006440f4 */

void FUN_006440f4(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x59bd715;
  }
  return;
}


/* ELF VA 0x00544124 | FUN_00644124 */

void FUN_00644124(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00544130 | FUN_00644130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00644130(void)

{
  int iVar1;
  
  if (((DAT_0097fbf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fbf8), iVar1 != 0)) {
    DAT_00980036 = 1;
    uRam0000000000980008 = 0x443e69f947c226dd;
    _DAT_00980000 = 0x172b1b8855977d84;
    uRam0000000000980018 = 0x456e6ca7139227db;
    _DAT_00980010 = 0x453b67f34397208e;
    uRam0000000000980028 = 0x39f345c022db;
    _DAT_00980020 = 0x406a6da714c577de;
    uRam000000000097ffd8 = 0x673eb4069a67cd;
    _DAT_0097ffd0 = 0x1f6a31ae1c8761a2;
    uRam000000000097ffe8 = 0xb6e7ffb109f738c;
    _DAT_0097ffe0 = 0x1f623eb7149d64cd;
    uRam000000000097fff8 = 0x6497fb51b967881;
    _DAT_0097fff0 = 0x102b3ba40190749d;
    DAT_0098002e._0_2_ = 0x5333;
    DAT_0098002e._2_6_ = 0x5ff543be43ac;
    __cxa_atexit(FUN_006441e4,&DAT_0097ffd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fbf8);
    return;
  }
  return;
}


/* ELF VA 0x005441e4 | FUN_006441e4 */

void FUN_006441e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5e) = 0;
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


/* ELF VA 0x00544200 | FUN_00644200 */

void FUN_00644200(void)

{
  int iVar1;
  
  if (((DAT_0097fc10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fc10), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006442e8 with catch @ 00644250 */
    DAT_0097ff3e = 1;
    DAT_0097ff30 = 0x81269338aa2a12fb;
    DAT_0097ff38 = 0xaa311afe;
    DAT_0097ff3c = 0xff3d;
    __cxa_atexit(FUN_006442f8,&DAT_0097ff30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fc10);
    return;
  }
  return;
}


/* ELF VA 0x00544298 | FUN_00644298 */

void FUN_00644298(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x59;
                    /* try { // try from 006442d8 to 007442e7 has its CatchHandler @ 0064430c */
    *(byte *)((long)param_1 + 0xd) = ~*(byte *)((long)param_1 + 0xd);
                    /* try { // try from 006442e8 to 00744337 has its CatchHandler @ 00644250 */
    *param_1 = *param_1 ^ 0xbb55ff59df597b8d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdf597b8d;
  }
  return;
}


/* ELF VA 0x005442f8 | FUN_006442f8 */

void FUN_006442f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00544308 | FUN_00644308 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00644308(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006442d8 with catch @ 0064430c */
  if (((DAT_0097fc28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fc28), iVar1 != 0)) {
    uRam000000000097ff58 = 0x127b11ce93882e0;
    _DAT_0097ff50 = 0x7d54a512fe3280e5;
    __cxa_atexit(FUN_0035bce8,&DAT_0097ff50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fc28);
    return;
  }
  return;
}


/* ELF VA 0x00544384 | FUN_00644384 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00644384(void)

{
  int iVar1;
  
  if (((DAT_0097fc40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fc40), iVar1 != 0)) {
    uRam000000000097ff68 = 0x1ebf2423722e122;
    _DAT_0097ff60 = 0x6598ed48303eea27;
    __cxa_atexit(FUN_00644470,&DAT_0097ff60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fc40);
    return;
  }
  return;
}


/* ELF VA 0x00544400 | FUN_00644400 */

void FUN_00644400(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x29;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xeb;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x81;
    *param_1 = *param_1 ^ 0x5feb8129454d8351;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x454d8351;
  }
  return;
}


/* ELF VA 0x00544470 | FUN_00644470 */

void FUN_00644470(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00544480 | FUN_00644480 */

void FUN_00644480(void)

{
  int iVar1;
  
  if (((DAT_0097fc58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fc58), iVar1 != 0)) {
    DAT_0097ff00 = 0x2bb46ba2264a20c9;
    DAT_0097ff08 = 0x275821dc;
    DAT_0097ff0c = 0x1c3;
    __cxa_atexit(FUN_00644560,&DAT_0097ff00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fc58);
    return;
  }
  return;
}


/* ELF VA 0x00544510 | FUN_00644510 */

void FUN_00644510(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc3;
    *param_1 = *param_1 ^ 0x11c707c3533949bf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x533949bf;
  }
  return;
}


/* ELF VA 0x00544560 | FUN_00644560 */

void FUN_00644560(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00544570 | FUN_00644570 */

void FUN_00644570(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x383257667aa867fa;
  local_40 = 0x6b2053747cb47cef;
  local_30 = 0x15eb;
                    /* try { // try from 006445e0 to 007446df has its CatchHandler @ 006445e0
                       catch() { ... } // from try @ 006445e0 with catch @ 006445e0
                       catch() { ... } // from try @ 006446ec with catch @ 006445e0
                       catch() { ... } // from try @ 00644764 with catch @ 006445e0 */
  if (((DAT_0097fc70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097fc70), iVar2 != 0)) {
    FUN_00644650(&DAT_0097ff81,&local_40);
    __cxa_atexit(FUN_006446f0,&DAT_0097ff81,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fc70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00544650 | FUN_00644650 */

void FUN_00644650(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006446e0 to 007446eb has its CatchHandler @ 00644814 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006446ec to 00744757 has its CatchHandler @ 006445e0 */
  return;
}


/* ELF VA 0x005446f0 | FUN_006446f0 */

void FUN_006446f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00544700 | FUN_00644700 */

void FUN_00644700(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x99;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x15;
    param_1[1] = param_1[1] ^ 0x51533f1509c71599;
    *param_1 = *param_1 ^ 0x51533f1509c71599;
  }
  return;
}


/* ELF VA 0x00544744 | FUN_00644744 */

void FUN_00644744(void)

{
  int iVar1;
  
                    /* try { // try from 00644758 to 00744763 has its CatchHandler @ 006447ec */
  if (((DAT_0097fc88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fc88), iVar1 != 0)) {
    DAT_0097fe6a = 1;
    DAT_0097fe60 = 0xd540f534d5724165;
    DAT_0097fe68 = 0x3916;
    __cxa_atexit(FUN_00644814,&DAT_0097fe60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fc88);
    return;
  }
                    /* try { // try from 00644764 to 0074483b has its CatchHandler @ 006445e0 */
  return;
}


/* ELF VA 0x005447d0 | FUN_006447d0 */

void FUN_006447d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 00644758 with catch @ 006447ec */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x55;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x39;
    *param_1 = *param_1 ^ 0xe575b10de5433955;
  }
  return;
}


/* ELF VA 0x00544814 | FUN_00644814 */

void FUN_00644814(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00544824 | FUN_00644824 */

void FUN_00644824(void)

{
  int iVar1;
  
  if (((DAT_0097fca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fca0), iVar1 != 0)) {
    DAT_0097fe7a = 1;
    DAT_0097fe70 = 0xa8c54e20b5a87361;
    DAT_0097fe78 = 0xb12;
    __cxa_atexit(FUN_004735fc,&DAT_0097fe70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fca0);
    return;
  }
  return;
}


/* ELF VA 0x005448b0 | FUN_006448b0 */

void FUN_006448b0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00644988 with catch @ 006448f0 */
  if (((DAT_0097fcb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fcb8), iVar1 != 0)) {
    DAT_0097fe8a = 1;
    DAT_0097fe80 = 0xc990274a3502f3a5;
    DAT_0097fe88 = 0x8bd6;
    __cxa_atexit(FUN_00644984,&DAT_0097fe80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fcb8);
    return;
  }
  return;
}


/* ELF VA 0x0054493c | FUN_0064493c */

void FUN_0064493c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
                    /* try { // try from 00644978 to 00744987 has its CatchHandler @ 006449ac */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8b;
    *param_1 = *param_1 ^ 0xf9a5637305338b95;
  }
  return;
}


/* ELF VA 0x00544984 | FUN_00644984 */

void FUN_00644984(undefined8 *param_1)

{
                    /* try { // try from 00644988 to 007449d7 has its CatchHandler @ 006448f0 */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00544994 | FUN_00644994 */

undefined8 FUN_00644994(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00644978 with catch @ 006449ac */
  if (((DAT_0097fcf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fcf8), iVar1 != 0)) {
    FUN_00644f8c();
    DAT_0097fcf0 = FUN_00645014(&DAT_0097fb14);
    FUN_00850a04(&DAT_0097fcf8);
    return DAT_0097fcf0;
  }
  return DAT_0097fcf0;
}


/* ELF VA 0x00544a30 | FUN_00644a30 */

undefined8 FUN_00644a30(void)

{
  int iVar1;
  
  if (((DAT_0097fd10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd10), iVar1 != 0)) {
    FUN_00645064();
    DAT_0097fd08 = FUN_00358108(&DAT_0097fb1c);
    FUN_00850a04(&DAT_0097fd10);
    return DAT_0097fd08;
  }
  return DAT_0097fd08;
}


/* ELF VA 0x00544acc | FUN_00644acc */

undefined8 FUN_00644acc(void)

{
  int iVar1;
  
  if (((DAT_0097fd28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd28), iVar1 != 0)) {
    FUN_006450ec();
    DAT_0097fd20 = FUN_0038f36c(&DAT_0097ff10);
    FUN_00850a04(&DAT_0097fd28);
    return DAT_0097fd20;
  }
  return DAT_0097fd20;
}


/* ELF VA 0x00544b68 | FUN_00644b68 */

undefined8 FUN_00644b68(void)

{
  int iVar1;
  
  if (((DAT_0097fd40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd40), iVar1 != 0)) {
    FUN_0064517c();
    DAT_0097fd38 = FUN_0064520c(&DAT_0097fef0);
    FUN_00850a04(&DAT_0097fd40);
    return DAT_0097fd38;
  }
  return DAT_0097fd38;
}


/* ELF VA 0x00544c04 | FUN_00644c04 */

undefined8 FUN_00644c04(void)

{
  int iVar1;
  
  if (((DAT_0097fd58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd58), iVar1 != 0)) {
    FUN_00645260();
    DAT_0097fd50 = FUN_00310044(&DAT_0097feb0);
    FUN_00850a04(&DAT_0097fd58);
    return DAT_0097fd50;
  }
  return DAT_0097fd50;
}


/* ELF VA 0x00544ca0 | FUN_00644ca0 */

undefined8 FUN_00644ca0(void)

{
  int iVar1;
  
  if (((DAT_0097fd70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd70), iVar1 != 0)) {
    FUN_006452ec();
    DAT_0097fd68 = FUN_005923c4(&DAT_0097ff40);
    FUN_00850a04(&DAT_0097fd70);
    return DAT_0097fd68;
  }
  return DAT_0097fd68;
}


/* ELF VA 0x00544d3c | FUN_00644d3c */

undefined8 FUN_00644d3c(void)

{
  int iVar1;
  
  if (((DAT_0097fd88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd88), iVar1 != 0)) {
    FUN_00645384();
    DAT_0097fd80 = FUN_0064540c(&DAT_0097fb24);
    FUN_00850a04(&DAT_0097fd88);
    return DAT_0097fd80;
  }
  return DAT_0097fd80;
}


/* ELF VA 0x00544dd8 | FUN_00644dd8 */

undefined8 FUN_00644dd8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00644e84 with catch @ 00644dec */
  if (((DAT_0097fda0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fda0), iVar1 != 0)) {
    FUN_0064545c();
    DAT_0097fd98 = FUN_003393c8(&DAT_0097fec0);
    FUN_00850a04(&DAT_0097fda0);
    return DAT_0097fd98;
  }
  return DAT_0097fd98;
}


/* ELF VA 0x00544e74 | FUN_00644e74 */

void FUN_00644e74(void)

{
  int iVar1;
  
                    /* try { // try from 00644e84 to 00744ed3 has its CatchHandler @ 00644dec */
                    /* catch() { ... } // from try @ 00644e74 with catch @ 00644ea8 */
  if (((DAT_0097fcd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fcd0), iVar1 != 0)) {
    DAT_0097fe9a = 1;
    DAT_0097fe90 = 0xb6369974fbfb7341;
    DAT_0097fe98 = 0xb40;
    __cxa_atexit(FUN_0038c810,&DAT_0097fe90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fcd0);
    return;
  }
  return;
}


/* ELF VA 0x00544f00 | FUN_00644f00 */

void FUN_00644f00(void)

{
  int iVar1;
  
  if (((DAT_0097fce8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fce8), iVar1 != 0)) {
    DAT_0097feaa = 1;
    DAT_0097fea0 = 0x396c1275f67f8307;
    DAT_0097fea8 = 0xfb74;
    __cxa_atexit(FUN_003b9838,&DAT_0097fea0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fce8);
    return;
  }
  return;
}


/* ELF VA 0x00544f8c | FUN_00644f8c */

void FUN_00644f8c(void)

{
  int iVar1;
  
  if (((DAT_0097fd00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd00), iVar1 != 0)) {
    DAT_0097fb14 = 0x231347bd;
    DAT_0097fb18 = 0x1eb;
    __cxa_atexit(FUN_00645054,&DAT_0097fb14,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fd00);
    return;
  }
  return;
}


/* ELF VA 0x00545014 | FUN_00645014 */

void FUN_00645014(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *param_1 = *param_1 ^ 0x1b253f8d;
  }
  return;
}


/* ELF VA 0x00545054 | FUN_00645054 */

void FUN_00645054(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00545064 | FUN_00645064 */

void FUN_00645064(void)

{
  int iVar1;
  
  if (((DAT_0097fd18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd18), iVar1 != 0)) {
    DAT_0097fb1c = 0x2b38b75f;
    DAT_0097fb20 = 0x1f9;
    __cxa_atexit(FUN_00358144,&DAT_0097fb1c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fd18);
    return;
  }
  return;
}


/* ELF VA 0x005450ec | FUN_006450ec */

void FUN_006450ec(void)

{
  int iVar1;
  
  if (((DAT_0097fd30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd30), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006451ec with catch @ 0064514c */
    DAT_0097ff10 = 0x3aa74464e698fd2e;
    DAT_0097ff18 = 0xf996e23f;
    DAT_0097ff1c = 0x117;
    __cxa_atexit(FUN_0038f3c0,&DAT_0097ff10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fd30);
    return;
  }
  return;
}


/* ELF VA 0x0054517c | FUN_0064517c */

void FUN_0064517c(void)

{
  int iVar1;
  
  if (((DAT_0097fd48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd48), iVar1 != 0)) {
                    /* try { // try from 006451dc to 007451eb has its CatchHandler @ 00645218 */
    DAT_0097fefc = 1;
                    /* try { // try from 006451ec to 00745243 has its CatchHandler @ 0064514c */
    DAT_0097fef0 = 0xf2e8f4bac6b6a97e;
    DAT_0097fef8 = 0xb5adbe6f;
    __cxa_atexit(FUN_00645250,&DAT_0097fef0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fd48);
    return;
  }
  return;
}


/* ELF VA 0x0054520c | FUN_0064520c */

void FUN_0064520c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* catch() { ... } // from try @ 006451dc with catch @ 00645218 */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb5d9db1d;
  }
  return;
}


/* ELF VA 0x00545250 | FUN_00645250 */

void FUN_00645250(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00545260 | FUN_00645260 */

void FUN_00645260(void)

{
  int iVar1;
  
  if (((DAT_0097fd60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd60), iVar1 != 0)) {
    DAT_0097feba = 1;
    DAT_0097feb0 = 0x5c7f00489a4a036a;
    DAT_0097feb8 = 0x717d;
    __cxa_atexit(FUN_0031008c,&DAT_0097feb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fd60);
    return;
  }
  return;
}


/* ELF VA 0x005452ec | FUN_006452ec */

void FUN_006452ec(void)

{
  int iVar1;
  
  if (((DAT_0097fd78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd78), iVar1 != 0)) {
    DAT_0097ff4e = 1;
    DAT_0097ff40 = 0x12c80229670db14;
    DAT_0097ff48 = 0x9078dd18;
    DAT_0097ff4c = 0xdf3f;
    __cxa_atexit(FUN_00592424,&DAT_0097ff40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fd78);
    return;
  }
  return;
}


/* ELF VA 0x00545384 | FUN_00645384 */

void FUN_00645384(void)

{
  int iVar1;
  
  if (((DAT_0097fd90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fd90), iVar1 != 0)) {
    DAT_0097fb24 = 0x81e9b5b7;
    DAT_0097fb28 = 0x131;
    __cxa_atexit(FUN_0064544c,&DAT_0097fb24,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fd90);
    return;
  }
  return;
}


/* ELF VA 0x0054540c | FUN_0064540c */

void FUN_0064540c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *param_1 = *param_1 ^ 0xb1dfcd87;
  }
  return;
}


/* ELF VA 0x0054544c | FUN_0064544c */

void FUN_0064544c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054545c | FUN_0064545c */

void FUN_0064545c(void)

{
  int iVar1;
  
  if (((DAT_0097fda8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fda8), iVar1 != 0)) {
    DAT_0097feca = 1;
    DAT_0097fec0 = 0x2c6d44bc23147f1d;
    DAT_0097fec8 = 0x76e;
    __cxa_atexit(FUN_0033940c,&DAT_0097fec0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fda8);
    return;
  }
  return;
}


/* ELF VA 0x005454e8 | FUN_006454e8 */

void FUN_006454e8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xba968a785fe9a28;
  local_40 = 0x31a861ae84ec9629;
  if (((DAT_0097fdc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097fdc0), iVar2 != 0)) {
    FUN_006455e8(&DAT_0097ff70,&local_40);
    __cxa_atexit(FUN_00645678,&DAT_0097ff70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fdc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005455c0 | FUN_006455c0 */

void FUN_006455c0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 006456cc with catch @ 006455c8 */
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xbdb0dcff19fff5f;
    *param_1 = *param_1 ^ 0xbdb0dcff19fff5f;
  }
  return;
}


/* ELF VA 0x005455e8 | FUN_006455e8 */

void FUN_006455e8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00645618 to 0074561b has its CatchHandler @ 006456cc */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00645658 to 00745663 has its CatchHandler @ 006456d4 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x00545678 | FUN_00645678 */

void FUN_00645678(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00545684 | FUN_00645684 */

void FUN_00645684(void)

{
  int iVar1;
  
                    /* try { // try from 006456c4 to 007456cb has its CatchHandler @ 006456cc */
  if (((DAT_0097fdd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fdd8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00645618 with catch @ 006456cc
                       catch() { ... } // from try @ 006456c4 with catch @ 006456cc
                       try { // try from 006456cc to 0074570f has its CatchHandler @ 006455c8 */
                    /* catch() { ... } // from try @ 00645658 with catch @ 006456d4 */
    DAT_0097feda = 1;
    DAT_0097fed0 = 0x6fb372442af4b771;
    DAT_0097fed8 = 0xcf71;
    __cxa_atexit(FUN_005cbe20,&DAT_0097fed0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fdd8);
    return;
  }
  return;
}


/* ELF VA 0x00545710 | FUN_00645710 */

void FUN_00645710(void)

{
  int iVar1;
  
  if (((DAT_0097fdf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fdf0), iVar1 != 0)) {
                    /* try { // try from 00645764 to 00745773 has its CatchHandler @ 00646074 */
    DAT_0097feea = 1;
    DAT_0097fee0 = 0x6125684238cc25d3;
    DAT_0097fee8 = 0x5dd3;
                    /* try { // try from 00645784 to 0074578b has its CatchHandler @ 0064605c */
    __cxa_atexit(FUN_006457e0,&DAT_0097fee0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fdf0);
    return;
  }
  return;
}


/* ELF VA 0x0054579c | FUN_0064579c */

void FUN_0064579c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 006457b0 to 007457b7 has its CatchHandler @ 00645e28 */
                    /* try { // try from 006457bc to 007457d7 has its CatchHandler @ 0064604c */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5d;
    *param_1 = *param_1 ^ 0x531159730ffd5de3;
  }
  return;
}


/* ELF VA 0x005457e0 | FUN_006457e0 */

void FUN_006457e0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005457f0 | FUN_006457f0 */

void FUN_006457f0(void)

{
  int iVar1;
  
                    /* try { // try from 00645800 to 0074580f has its CatchHandler @ 00646038 */
                    /* try { // try from 00645820 to 00745827 has its CatchHandler @ 0064601c */
  if (((DAT_0097fe08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097fe08), iVar1 != 0)) {
                    /* try { // try from 0064584c to 00745853 has its CatchHandler @ 00645e18 */
                    /* try { // try from 00645858 to 0074586f has its CatchHandler @ 00646010 */
    DAT_0097ff20 = 0x697e2f5ab06eb6c5;
    DAT_0097ff28 = 0xa073b0d7;
    DAT_0097ff2c = 0x13b;
    __cxa_atexit(FUN_006458d4,&DAT_0097ff20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097fe08);
    return;
  }
  return;
}


/* ELF VA 0x00545880 | FUN_00645880 */

void FUN_00645880(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* try { // try from 0064589c to 007458ab has its CatchHandler @ 00645ffc */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* try { // try from 006458bc to 007458c3 has its CatchHandler @ 00645fe0 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3b;
    *param_1 = *param_1 ^ 0x530d433bc51ddfb3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc51ddfb3;
  }
  return;
}


/* ELF VA 0x005458d4 | FUN_006458d4 */

void FUN_006458d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005458e4 | _INIT_59 */

void _INIT_59(void)

{
                    /* try { // try from 006458e8 to 007458ef has its CatchHandler @ 00645e08 */
                    /* try { // try from 006458f4 to 0074590b has its CatchHandler @ 00645fd4 */
  DAT_0097ffb0 = 0;
  DAT_0097ffb8 = 0;
  DAT_0097ffc0 = 0;
  __cxa_atexit(FUN_006424a8,&DAT_0097ffb0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0054590c | FUN_0064590c */

void FUN_0064590c(undefined1 *param_1)

{
  float fVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x3d1] = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
                    /* try { // try from 00645938 to 00745947 has its CatchHandler @ 00645fc0 */
  *(undefined8 *)(param_1 + 4) = 0;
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
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
                    /* try { // try from 00645958 to 0074595f has its CatchHandler @ 00645fa4 */
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  lVar2 = FUN_007bb6e4();
  fVar3 = *(float *)(lVar2 + 0xc);
                    /* try { // try from 00645984 to 0074598b has its CatchHandler @ 00645df8 */
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar2 + 8);
                    /* try { // try from 00645990 to 007459a7 has its CatchHandler @ 00645f98 */
  *param_1 = 0;
  param_1[2] = 0;
  fVar1 = DAT_00990488._4_4_;
  fVar3 = fVar3 * 0.55;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0xbf;
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = *(float *)(lVar2 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
                    /* try { // try from 006459d4 to 007459df has its CatchHandler @ 00645f84 */
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x160] = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  param_1[0x3d0] = 0;
                    /* try { // try from 006459f4 to 00745a0b has its CatchHandler @ 00645ed0 */
  *(float *)(param_1 + 0x14) = fVar3 / 5.0;
  *(float *)(param_1 + 0x18) = fVar1 * 70.0;
  *(float *)(param_1 + 0x10) = fVar4 * 0.45;
  FUN_00645b70(param_1);
  FUN_00648528(param_1);
  return;
}


/* ELF VA 0x00545b70 | FUN_00645b70 */

void FUN_00645b70(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  undefined8 local_90;
  long local_88;
  
                    /* try { // try from 00645b84 to 00745b97 has its CatchHandler @ 00646090 */
  lVar1 = tpidr_el0;
                    /* try { // try from 00645ba0 to 00745bb3 has its CatchHandler @ 0064608c */
  local_88 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00645bbc to 00745bcf has its CatchHandler @ 00646088 */
  local_90 = 0;
  fVar4 = *(float *)(param_1 + 4) / 10.0;
                    /* try { // try from 00645bd8 to 00745beb has its CatchHandler @ 00646084 */
  local_b4 = 0.0;
  fVar7 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14);
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  fVar6 = fVar4 * 0.4 + 0.0;
  local_a0 = 0x5100000071;
  local_b0 = fVar7;
  local_ac = fVar6;
  local_a4 = fVar4;
  if (((DAT_00980298 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980298), iVar2 != 0)) {
    FUN_0064db00();
    if (DAT_0098004a != '\0') {
      DAT_0098004a = '\0';
      DAT_00980048 = DAT_00980048 ^ 0xc1;
      DAT_00980049 = DAT_00980049 ^ 0x8b;
    }
    DAT_00980290 = &DAT_00980048;
    FUN_00850a04(&DAT_00980298);
  }
                    /* try { // try from 00645c2c to 00745c33 has its CatchHandler @ 00645d70 */
  FUN_007ac5e4(local_98,DAT_00980290,0);
  if (((DAT_009802b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009802b0), iVar2 != 0)) {
    FUN_0064db90();
    if (DAT_0098004e != '\0') {
      DAT_0098004e = '\0';
      DAT_0098004c = DAT_0098004c ^ 0xd7;
      DAT_0098004d = DAT_0098004d ^ 0x99;
    }
    DAT_009802a8 = &DAT_0098004c;
    FUN_00850a04(&DAT_009802b0);
  }
  FUN_007ac5e4(local_94,DAT_009802a8,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
  local_a0 = 0x5700000077;
  fVar5 = local_a4 + 0.0;
                    /* try { // try from 00645c90 to 00745c9b has its CatchHandler @ 00645de0 */
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009802c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009802c8), iVar2 != 0)) {
    FUN_0064dc20();
    if (DAT_00980052 != '\0') {
      DAT_00980052 = '\0';
      DAT_00980050 = DAT_00980050 ^ 0x5f;
      DAT_00980051 = DAT_00980051 ^ 0xd7;
    }
    DAT_009802c0 = &DAT_00980050;
    FUN_00850a04(&DAT_009802c8);
  }
                    /* try { // try from 00645cc0 to 00745ccb has its CatchHandler @ 00645dc8 */
  FUN_007ac5e4(local_98,DAT_009802c0,0);
  if (((DAT_009802e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009802e0), iVar2 != 0)) {
    FUN_0064dcb0();
    if (DAT_00980056 != '\0') {
      DAT_00980056 = '\0';
      DAT_00980054 = DAT_00980054 ^ 0xb1;
      DAT_00980055 = DAT_00980055 ^ 0x5b;
    }
    DAT_009802d8 = &DAT_00980054;
    FUN_00850a04(&DAT_009802e0);
  }
                    /* try { // try from 00645cf0 to 00745cfb has its CatchHandler @ 00645db0 */
  FUN_007ac5e4(local_94,DAT_009802d8,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
                    /* try { // try from 00645d20 to 00745d2b has its CatchHandler @ 00645d98 */
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4500000065;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
                    /* try { // try from 00645d50 to 00745d5b has its CatchHandler @ 00645d84 */
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009802f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009802f8), iVar2 != 0)) {
    FUN_0064dd40();
    if (DAT_0098005a != '\0') {
      DAT_0098005a = '\0';
      DAT_00980058 = DAT_00980058 ^ 3;
                    /* catch() { ... } // from try @ 006471d8 with catch @ 00647140 */
      DAT_00980059 = DAT_00980059 ^ 0x67;
    }
    DAT_009802f0 = &DAT_00980058;
    FUN_00850a04(&DAT_009802f8);
  }
                    /* try { // try from 00645d5c to 0074609f has its CatchHandler @ 00645710 */
  FUN_007ac5e4(local_98,DAT_009802f0,0);
                    /* catch() { ... } // from try @ 00645c2c with catch @ 00645d70 */
  if (((DAT_00980310 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980310), iVar2 != 0)) {
    FUN_0064ddd0();
    if (DAT_0098005e != '\0') {
      DAT_0098005e = '\0';
      DAT_0098005c = DAT_0098005c ^ 0xf9;
      DAT_0098005d = DAT_0098005d ^ 0xf;
    }
    DAT_00980308 = &DAT_0098005c;
    FUN_00850a04(&DAT_00980310);
  }
                    /* catch() { ... } // from try @ 00645d50 with catch @ 00645d84 */
  FUN_007ac5e4(local_94,DAT_00980308,0);
                    /* catch() { ... } // from try @ 00645d20 with catch @ 00645d98 */
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
                    /* catch() { ... } // from try @ 00645cf0 with catch @ 00645db0 */
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x5200000072;
                    /* catch() { ... } // from try @ 00645cc0 with catch @ 00645dc8 */
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
                    /* catch() { ... } // from try @ 00645c90 with catch @ 00645de0 */
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980328 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980328), iVar2 != 0)) {
    FUN_0064de60();
                    /* try { // try from 006471c8 to 007471d7 has its CatchHandler @ 006471fc */
                    /* try { // try from 006471d8 to 00747227 has its CatchHandler @ 00647140 */
    if (DAT_00980062 != '\0') {
      DAT_00980062 = '\0';
      DAT_00980060 = DAT_00980060 ^ 0xd1;
      DAT_00980061 = DAT_00980061 ^ 0x75;
                    /* catch() { ... } // from try @ 006471c8 with catch @ 006471fc */
    }
    DAT_00980320 = &DAT_00980060;
    FUN_00850a04(&DAT_00980328);
  }
                    /* catch() { ... } // from try @ 00645984 with catch @ 00645df8 */
  FUN_007ac5e4(local_98,DAT_00980320,0);
                    /* catch() { ... } // from try @ 006458e8 with catch @ 00645e08 */
  if (((DAT_00980340 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980340), iVar2 != 0)) {
    FUN_0064def0();
    if (DAT_00980066 != '\0') {
      DAT_00980066 = '\0';
      DAT_00980064 = DAT_00980064 ^ 0x6f;
      DAT_00980065 = DAT_00980065 ^ 0x91;
    }
    DAT_00980338 = &DAT_00980064;
    FUN_00850a04(&DAT_00980340);
  }
                    /* catch() { ... } // from try @ 0064584c with catch @ 00645e18 */
  FUN_007ac5e4(local_94,DAT_00980338,0);
                    /* catch() { ... } // from try @ 006457b0 with catch @ 00645e28 */
                    /* catch() { ... } // from try @ 00645af0 with catch @ 00645e38 */
                    /* catch() { ... } // from try @ 00645ab0 with catch @ 00645e3c */
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x5400000074;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
                    /* catch() { ... } // from try @ 00645a94 with catch @ 00645e78 */
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980358 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980358), iVar2 != 0)) {
    FUN_0064df80();
    if (DAT_0098006a != '\0') {
      DAT_0098006a = '\0';
      DAT_00980068 = DAT_00980068 ^ 0x45;
      DAT_00980069 = DAT_00980069 ^ 0x65;
    }
    DAT_00980350 = &DAT_00980068;
    FUN_00850a04(&DAT_00980358);
  }
                    /* catch() { ... } // from try @ 00645a84 with catch @ 00645e98 */
  FUN_007ac5e4(local_98,DAT_00980350,0);
  if (((DAT_00980370 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980370), iVar2 != 0)) {
    FUN_0064e010();
    if (DAT_0098006e != '\0') {
      DAT_0098006e = '\0';
      DAT_0098006c = DAT_0098006c ^ 0x21;
      DAT_0098006d = DAT_0098006d ^ 0xf;
    }
    DAT_00980368 = &DAT_0098006c;
    FUN_00850a04(&DAT_00980370);
  }
                    /* catch() { ... } // from try @ 00645a5c with catch @ 00645ea8 */
  FUN_007ac5e4(local_94,DAT_00980368,0);
                    /* catch() { ... } // from try @ 00645a38 with catch @ 00645ec0 */
                    /* catch() { ... } // from try @ 006459f4 with catch @ 00645ed0 */
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x5900000079;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980388 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980388), iVar2 != 0)) {
    FUN_0064e0a0();
    if (DAT_00980072 != '\0') {
      DAT_00980072 = '\0';
      DAT_00980070 = DAT_00980070 ^ 0x29;
      DAT_00980071 = DAT_00980071 ^ 0xf1;
    }
    DAT_00980380 = &DAT_00980070;
    FUN_00850a04(&DAT_00980388);
  }
  FUN_007ac5e4(local_98,DAT_00980380,0);
  if (((DAT_009803a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009803a0), iVar2 != 0)) {
    FUN_0064e130();
    if (DAT_00980076 != '\0') {
      DAT_00980076 = '\0';
      DAT_00980074 = DAT_00980074 ^ 0x19;
      DAT_00980075 = DAT_00980075 ^ 0x4f;
    }
    DAT_00980398 = &DAT_00980074;
    FUN_00850a04(&DAT_009803a0);
  }
  FUN_007ac5e4(local_94,DAT_00980398,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
  fVar5 = fVar5 + local_a4;
                    /* catch() { ... } // from try @ 006459d4 with catch @ 00645f84 */
  local_a0 = 0x5500000075;
                    /* catch() { ... } // from try @ 00645990 with catch @ 00645f98 */
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
                    /* catch() { ... } // from try @ 00645958 with catch @ 00645fa4 */
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009803b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009803b8), iVar2 != 0)) {
    FUN_0064e1c0();
    if (DAT_0098007a != '\0') {
      DAT_0098007a = '\0';
      DAT_00980078 = DAT_00980078 ^ 0xd5;
      DAT_00980079 = DAT_00980079 ^ 0x51;
    }
    DAT_009803b0 = &DAT_00980078;
    FUN_00850a04(&DAT_009803b8);
  }
                    /* catch() { ... } // from try @ 00645938 with catch @ 00645fc0 */
  FUN_007ac5e4(local_98,DAT_009803b0,0);
                    /* catch() { ... } // from try @ 006458f4 with catch @ 00645fd4 */
  if (((DAT_009803d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009803d0), iVar2 != 0)) {
    FUN_0064e250();
    if (DAT_0098007e != '\0') {
      DAT_0098007e = '\0';
      DAT_0098007c = DAT_0098007c ^ 0xf;
      DAT_0098007d = DAT_0098007d ^ 0x7f;
    }
    DAT_009803c8 = &DAT_0098007c;
    FUN_00850a04(&DAT_009803d0);
  }
                    /* catch() { ... } // from try @ 006458bc with catch @ 00645fe0 */
  FUN_007ac5e4(local_94,DAT_009803c8,0);
                    /* catch() { ... } // from try @ 0064589c with catch @ 00645ffc */
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
                    /* catch() { ... } // from try @ 00645858 with catch @ 00646010 */
  fVar5 = fVar5 + local_a4;
                    /* catch() { ... } // from try @ 00645820 with catch @ 0064601c */
  local_a0 = 0x4900000069;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
                    /* catch() { ... } // from try @ 00645800 with catch @ 00646038 */
                    /* catch() { ... } // from try @ 006457bc with catch @ 0064604c */
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009803e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009803e8), iVar2 != 0)) {
    FUN_0064e2e0();
                    /* catch() { ... } // from try @ 00647540 with catch @ 006474a8 */
    if (DAT_00980082 != '\0') {
      DAT_00980082 = '\0';
      DAT_00980080 = DAT_00980080 ^ 0x91;
      DAT_00980081 = DAT_00980081 ^ 0xed;
    }
    DAT_009803e0 = &DAT_00980080;
    FUN_00850a04(&DAT_009803e8);
  }
                    /* catch() { ... } // from try @ 00645784 with catch @ 0064605c */
  FUN_007ac5e4(local_98,DAT_009803e0,0);
  if (((DAT_00980400 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980400), iVar2 != 0)) {
    FUN_0064e370();
    if (DAT_00980086 != '\0') {
      DAT_00980086 = '\0';
      DAT_00980084 = DAT_00980084 ^ 0x51;
                    /* try { // try from 00647530 to 0074753f has its CatchHandler @ 00647564 */
      DAT_00980085 = DAT_00980085 ^ 0x8d;
    }
                    /* try { // try from 00647540 to 0074758f has its CatchHandler @ 006474a8 */
    DAT_009803f8 = &DAT_00980084;
    FUN_00850a04(&DAT_00980400);
  }
                    /* catch() { ... } // from try @ 00645764 with catch @ 00646074 */
                    /* catch() { ... } // from try @ 00645bd8 with catch @ 00646084 */
  FUN_007ac5e4(local_94,DAT_009803f8,0);
                    /* catch() { ... } // from try @ 00645bbc with catch @ 00646088 */
                    /* catch() { ... } // from try @ 00645ba0 with catch @ 0064608c */
                    /* catch() { ... } // from try @ 00645b84 with catch @ 00646090 */
                    /* catch() { ... } // from try @ 00645b68 with catch @ 00646094 */
                    /* catch() { ... } // from try @ 00645b4c with catch @ 00646098 */
                    /* catch() { ... } // from try @ 00645b00 with catch @ 0064609c */
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4f0000006f;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980418 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980418), iVar2 != 0)) {
    FUN_0064e400();
                    /* catch() { ... } // from try @ 00647530 with catch @ 00647564 */
    if (DAT_0098008a != '\0') {
      DAT_0098008a = '\0';
      DAT_00980088 = DAT_00980088 ^ 0x31;
      DAT_00980089 = DAT_00980089 ^ 0x93;
    }
    DAT_00980410 = &DAT_00980088;
    FUN_00850a04(&DAT_00980418);
  }
  FUN_007ac5e4(local_98,DAT_00980410,0);
  if (((DAT_00980430 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980430), iVar2 != 0)) {
    FUN_0064e490();
    if (DAT_0098008e != '\0') {
      DAT_0098008e = '\0';
      DAT_0098008c = DAT_0098008c ^ 0x5d;
      DAT_0098008d = DAT_0098008d ^ 0x23;
    }
    DAT_00980428 = &DAT_0098008c;
    FUN_00850a04(&DAT_00980430);
  }
  FUN_007ac5e4(local_94,DAT_00980428,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
  local_b4 = fVar5 + local_a4;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_a0 = 0x5000000070;
  local_ac = local_b4 + fVar4 * 0.4;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980448 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980448), iVar2 != 0)) {
    FUN_0064e520();
    if (DAT_00980092 != '\0') {
      DAT_00980092 = '\0';
      DAT_00980090 = DAT_00980090 ^ 0x65;
      DAT_00980091 = DAT_00980091 ^ 0x8b;
    }
    DAT_00980440 = &DAT_00980090;
    FUN_00850a04(&DAT_00980448);
  }
  FUN_007ac5e4(local_98,DAT_00980440,0);
  if (((DAT_00980460 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980460), iVar2 != 0)) {
    FUN_0064e5b0();
    if (DAT_00980096 != '\0') {
      DAT_00980096 = '\0';
      DAT_00980094 = DAT_00980094 ^ 0x4d;
      DAT_00980095 = DAT_00980095 ^ 0x21;
    }
    DAT_00980458 = &DAT_00980094;
    FUN_00850a04(&DAT_00980460);
  }
  FUN_007ac5e4(local_94,DAT_00980458,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x28),&local_b4);
  fVar7 = fVar7 + *(float *)(param_1 + 0x14);
  fVar5 = fVar4 * 0.5;
  local_a0 = 0x4100000061;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980478 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980478), iVar2 != 0)) {
    FUN_0064e640();
    if (DAT_0098009a != '\0') {
      DAT_0098009a = '\0';
      DAT_00980098 = DAT_00980098 ^ 0x5f;
      DAT_00980099 = DAT_00980099 ^ 0x4b;
    }
    DAT_00980470 = &DAT_00980098;
    FUN_00850a04(&DAT_00980478);
  }
  FUN_007ac5e4(local_98,DAT_00980470,0);
  if (((DAT_00980490 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980490), iVar2 != 0)) {
    FUN_0064e6d0();
    if (DAT_0098009e != '\0') {
      DAT_0098009e = '\0';
      DAT_0098009c = DAT_0098009c ^ 0xa9;
      DAT_0098009d = DAT_0098009d ^ 0xbf;
    }
    DAT_00980488 = &DAT_0098009c;
    FUN_00850a04(&DAT_00980490);
  }
  FUN_007ac5e4(local_94,DAT_00980488,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x5300000073;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009804a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009804a8), iVar2 != 0)) {
    FUN_0064e760();
    if (DAT_009800a2 != '\0') {
                    /* catch() { ... } // from try @ 0064784c with catch @ 006477b0 */
      DAT_009800a2 = '\0';
      DAT_009800a0 = DAT_009800a0 ^ 0x8d;
      DAT_009800a1 = DAT_009800a1 ^ 0xd3;
    }
    DAT_009804a0 = &DAT_009800a0;
    FUN_00850a04(&DAT_009804a8);
  }
  FUN_007ac5e4(local_98,DAT_009804a0,0);
  if (((DAT_009804c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009804c0), iVar2 != 0)) {
    FUN_0064e7f0();
    if (DAT_009800a6 != '\0') {
      DAT_009800a6 = '\0';
      DAT_009800a4 = DAT_009800a4 ^ 0xc5;
      DAT_009800a5 = DAT_009800a5 ^ 0x8b;
    }
    DAT_009804b8 = &DAT_009800a4;
    FUN_00850a04(&DAT_009804c0);
  }
  FUN_007ac5e4(local_94,DAT_009804b8,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4400000064;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
                    /* try { // try from 0064783c to 0074784b has its CatchHandler @ 00647878 */
  if (((DAT_009804d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009804d8), iVar2 != 0)) {
                    /* try { // try from 0064784c to 007478a3 has its CatchHandler @ 006477b0 */
    FUN_0064e880();
    if (DAT_009800aa != '\0') {
      DAT_009800aa = '\0';
                    /* catch() { ... } // from try @ 0064783c with catch @ 00647878 */
      DAT_009800a8 = DAT_009800a8 ^ 0xd;
      DAT_009800a9 = DAT_009800a9 ^ 0x15;
    }
    DAT_009804d0 = &DAT_009800a8;
    FUN_00850a04(&DAT_009804d8);
  }
  FUN_007ac5e4(local_98,DAT_009804d0,0);
  if (((DAT_009804f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009804f0), iVar2 != 0)) {
    FUN_0064e910();
    if (DAT_009800ae != '\0') {
      DAT_009800ae = '\0';
      DAT_009800ac = DAT_009800ac ^ 1;
      DAT_009800ad = DAT_009800ad ^ 0xfb;
    }
    DAT_009804e8 = &DAT_009800ac;
    FUN_00850a04(&DAT_009804f0);
  }
  FUN_007ac5e4(local_94,DAT_009804e8,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4600000066;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980508 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980508), iVar2 != 0)) {
    FUN_0064e9a0();
    if (DAT_009800b2 != '\0') {
      DAT_009800b2 = '\0';
      DAT_009800b0 = DAT_009800b0 ^ 0xbf;
      DAT_009800b1 = DAT_009800b1 ^ 0xf5;
    }
    DAT_00980500 = &DAT_009800b0;
    FUN_00850a04(&DAT_00980508);
  }
  FUN_007ac5e4(local_98,DAT_00980500,0);
  if (((DAT_00980520 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980520), iVar2 != 0)) {
    FUN_0064ea30();
    if (DAT_009800b6 != '\0') {
      DAT_009800b6 = '\0';
      DAT_009800b4 = DAT_009800b4 ^ 0xc1;
      DAT_009800b5 = DAT_009800b5 ^ 0x5b;
    }
    DAT_00980518 = &DAT_009800b4;
    FUN_00850a04(&DAT_00980520);
  }
  FUN_007ac5e4(local_94,DAT_00980518,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4700000067;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980538 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980538), iVar2 != 0)) {
    FUN_0064eac0();
    if (DAT_009800ba != '\0') {
      DAT_009800ba = '\0';
      DAT_009800b8 = DAT_009800b8 ^ 0x61;
      DAT_009800b9 = DAT_009800b9 ^ 0xcb;
    }
    DAT_00980530 = &DAT_009800b8;
    FUN_00850a04(&DAT_00980538);
  }
  FUN_007ac5e4(local_98,DAT_00980530,0);
                    /* catch() { ... } // from try @ 00646538 with catch @ 00646498 */
  if (((DAT_00980550 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980550), iVar2 != 0)) {
    FUN_0064eb50();
    if (DAT_009800be != '\0') {
      DAT_009800be = '\0';
      DAT_009800bc = DAT_009800bc ^ 0x1f;
      DAT_009800bd = DAT_009800bd ^ 0xf7;
    }
    DAT_00980548 = &DAT_009800bc;
    FUN_00850a04(&DAT_00980550);
  }
  FUN_007ac5e4(local_94,DAT_00980548,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4800000068;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980568 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980568), iVar2 != 0)) {
    FUN_0064ebe0();
    if (DAT_009800c2 != '\0') {
      DAT_009800c2 = '\0';
      DAT_009800c0 = DAT_009800c0 ^ 0x71;
      DAT_009800c1 = DAT_009800c1 ^ 0xb7;
    }
    DAT_00980560 = &DAT_009800c0;
    FUN_00850a04(&DAT_00980568);
  }
                    /* try { // try from 00646528 to 00746537 has its CatchHandler @ 00646564 */
  FUN_007ac5e4(local_98,DAT_00980560,0);
  if (((DAT_00980580 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980580), iVar2 != 0)) {
    FUN_0064ec70();
    if (DAT_009800c6 != '\0') {
      DAT_009800c6 = '\0';
      DAT_009800c4 = DAT_009800c4 ^ 0x3f;
      DAT_009800c5 = DAT_009800c5 ^ 0x35;
    }
    DAT_00980578 = &DAT_009800c4;
    FUN_00850a04(&DAT_00980580);
  }
                    /* try { // try from 00646538 to 0074658f has its CatchHandler @ 00646498 */
  FUN_007ac5e4(local_94,DAT_00980578,0);
                    /* catch() { ... } // from try @ 00646528 with catch @ 00646564 */
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4a0000006a;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980598), iVar2 != 0)) {
    FUN_0064ed00();
    if (DAT_009800ca != '\0') {
      DAT_009800ca = '\0';
      DAT_009800c8 = DAT_009800c8 ^ 0x9f;
      DAT_009800c9 = DAT_009800c9 ^ 0xf3;
    }
    DAT_00980590 = &DAT_009800c8;
    FUN_00850a04(&DAT_00980598);
  }
  FUN_007ac5e4(local_98,DAT_00980590,0);
  if (((DAT_009805b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009805b0), iVar2 != 0)) {
    FUN_0064ed84();
    if (DAT_009800ce != '\0') {
      DAT_009800ce = '\0';
      DAT_009800cc = DAT_009800cc ^ 0xdb;
      DAT_009800cd = DAT_009800cd ^ 0xd5;
    }
                    /* catch() { ... } // from try @ 00647c4c with catch @ 00647bb0 */
    DAT_009805a8 = &DAT_009800cc;
    FUN_00850a04(&DAT_009805b0);
  }
  FUN_007ac5e4(local_94,DAT_009805a8,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4b0000006b;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009805c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009805c8), iVar2 != 0)) {
    FUN_0064ee14();
    if (DAT_009800d2 != '\0') {
      DAT_009800d2 = '\0';
      DAT_009800d0 = DAT_009800d0 ^ 0x55;
      DAT_009800d1 = DAT_009800d1 ^ 0xa3;
    }
    DAT_009805c0 = &DAT_009800d0;
    FUN_00850a04(&DAT_009805c8);
  }
  FUN_007ac5e4(local_98,DAT_009805c0,0);
  if (((DAT_009805e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009805e0), iVar2 != 0)) {
    FUN_0064eea4();
                    /* try { // try from 00647c3c to 00747c4b has its CatchHandler @ 00647c78 */
    if (DAT_009800d6 != '\0') {
                    /* try { // try from 00647c4c to 00747ca3 has its CatchHandler @ 00647bb0 */
      DAT_009800d6 = '\0';
      DAT_009800d4 = DAT_009800d4 ^ 0xe7;
      DAT_009800d5 = DAT_009800d5 ^ 0x85;
    }
    DAT_009805d8 = &DAT_009800d4;
    FUN_00850a04(&DAT_009805e0);
  }
  FUN_007ac5e4(local_94,DAT_009805d8,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  local_b4 = fVar5 + local_a4;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_a0 = 0x4c0000006c;
  local_ac = local_b4 + fVar4 * 0.4;
  local_b0 = fVar7;
  local_a4 = fVar4;
                    /* catch() { ... } // from try @ 00647c3c with catch @ 00647c78 */
  if (((DAT_009805f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009805f8), iVar2 != 0)) {
    FUN_0064ef34();
    if (DAT_009800da != '\0') {
      DAT_009800da = '\0';
      DAT_009800d8 = DAT_009800d8 ^ 0x17;
      DAT_009800d9 = DAT_009800d9 ^ 0x4d;
    }
    DAT_009805f0 = &DAT_009800d8;
    FUN_00850a04(&DAT_009805f8);
  }
  FUN_007ac5e4(local_98,DAT_009805f0,0);
  if (((DAT_00980610 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980610), iVar2 != 0)) {
    FUN_0064efc4();
    if (DAT_009800de != '\0') {
      DAT_009800de = '\0';
      DAT_009800dc = DAT_009800dc ^ 0xe5;
      DAT_009800dd = DAT_009800dd ^ 0xc1;
    }
    DAT_00980608 = &DAT_009800dc;
    FUN_00850a04(&DAT_00980610);
  }
  FUN_007ac5e4(local_94,DAT_00980608,0);
  local_90._4_4_ = local_90._4_4_ + 1;
  FUN_0064d4ec(param_1 + 0x40,*(undefined8 *)(param_1 + 0x40),&local_b4);
  puVar3 = (undefined8 *)(param_1 + 0x58);
  local_90._4_4_ = local_90._4_4_ + 1;
  fVar7 = fVar7 + *(float *)(param_1 + 0x14);
  local_b4 = 0.0;
  local_94[0] = 0;
  local_a0 = 0;
  local_98[0] = 0;
  local_90._0_4_ = 1;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_b0 = fVar7;
  local_ac = fVar6;
  local_a4 = fVar4 * 1.5;
  FUN_0064d4ec(puVar3,*puVar3,&local_b4);
  local_90 = (ulong)local_90._4_4_ << 0x20;
  local_a0 = 0x5a0000007a;
  fVar5 = local_a4 + 0.0;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980628 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980628), iVar2 != 0)) {
    FUN_0064f054();
    if (DAT_009800e2 != '\0') {
      DAT_009800e2 = '\0';
      DAT_009800e0 = DAT_009800e0 ^ 0x91;
      DAT_009800e1 = DAT_009800e1 ^ 0xe5;
    }
    DAT_00980620 = &DAT_009800e0;
    FUN_00850a04(&DAT_00980628);
  }
  FUN_007ac5e4(local_98,DAT_00980620,0);
  if (((DAT_00980640 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980640), iVar2 != 0)) {
    FUN_0064f0e4();
    if (DAT_009800e6 != '\0') {
      DAT_009800e6 = '\0';
      DAT_009800e4 = DAT_009800e4 ^ 0xaf;
      DAT_009800e5 = DAT_009800e5 ^ 0x87;
    }
    DAT_00980638 = &DAT_009800e4;
    FUN_00850a04(&DAT_00980640);
  }
  FUN_007ac5e4(local_94,DAT_00980638,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(puVar3,*(undefined8 *)(param_1 + 0x58),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x5800000078;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980658 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980658), iVar2 != 0)) {
    FUN_0064f174();
    if (DAT_009800ea != '\0') {
      DAT_009800ea = '\0';
      DAT_009800e8 = DAT_009800e8 ^ 0xe7;
      DAT_009800e9 = DAT_009800e9 ^ 5;
    }
    DAT_00980650 = &DAT_009800e8;
    FUN_00850a04(&DAT_00980658);
  }
  FUN_007ac5e4(local_98,DAT_00980650,0);
  if (((DAT_00980670 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980670), iVar2 != 0)) {
    FUN_0064f204();
    if (DAT_009800ee != '\0') {
      DAT_009800ee = '\0';
      DAT_009800ec = DAT_009800ec ^ 0x55;
      DAT_009800ed = DAT_009800ed ^ 0x77;
    }
    DAT_00980668 = &DAT_009800ec;
    FUN_00850a04(&DAT_00980670);
  }
  FUN_007ac5e4(local_94,DAT_00980668,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(puVar3,*(undefined8 *)(param_1 + 0x58),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4300000063;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980688 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980688), iVar2 != 0)) {
    FUN_0064f294();
    if (DAT_009800f2 != '\0') {
      DAT_009800f2 = '\0';
      DAT_009800f0 = DAT_009800f0 ^ 0x8f;
      DAT_009800f1 = DAT_009800f1 ^ 0xb7;
    }
    DAT_00980680 = &DAT_009800f0;
    FUN_00850a04(&DAT_00980688);
  }
  FUN_007ac5e4(local_98,DAT_00980680,0);
  if (((DAT_009806a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009806a0), iVar2 != 0)) {
    FUN_0064f324();
    if (DAT_009800f6 != '\0') {
      DAT_009800f6 = '\0';
      DAT_009800f4 = DAT_009800f4 ^ 0x47;
      DAT_009800f5 = DAT_009800f5 ^ 0x1b;
    }
    DAT_00980698 = &DAT_009800f4;
    FUN_00850a04(&DAT_009806a0);
  }
  FUN_007ac5e4(local_94,DAT_00980698,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(puVar3,*(undefined8 *)(param_1 + 0x58),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x5600000076;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009806b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009806b8), iVar2 != 0)) {
    FUN_0064f3b4();
    if (DAT_009800fa != '\0') {
      DAT_009800fa = '\0';
      DAT_009800f8 = DAT_009800f8 ^ 0x5b;
      DAT_009800f9 = DAT_009800f9 ^ 0xa7;
    }
    DAT_009806b0 = &DAT_009800f8;
    FUN_00850a04(&DAT_009806b8);
  }
                    /* catch() { ... } // from try @ 00646a54 with catch @ 006469b0 */
  FUN_007ac5e4(local_98,DAT_009806b0,0);
                    /* try { // try from 00647fb0 to 00748083 has its CatchHandler @ 00647fb0
                       catch() { ... } // from try @ 00647fb0 with catch @ 00647fb0
                       catch() { ... } // from try @ 00648090 with catch @ 00647fb0
                       catch() { ... } // from try @ 006481fc with catch @ 00647fb0 */
  if (((DAT_009806d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009806d0), iVar2 != 0)) {
    FUN_0064f444();
    if (DAT_009800fe != '\0') {
      DAT_009800fe = '\0';
      DAT_009800fc = DAT_009800fc ^ 0x41;
      DAT_009800fd = DAT_009800fd ^ 0x47;
    }
    DAT_009806c8 = &DAT_009800fc;
    FUN_00850a04(&DAT_009806d0);
  }
  FUN_007ac5e4(local_94,DAT_009806c8,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(puVar3,*(undefined8 *)(param_1 + 0x58),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4200000062;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009806e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009806e8), iVar2 != 0)) {
    FUN_0064f4d4();
    if (DAT_00980102 != '\0') {
      DAT_00980102 = '\0';
      DAT_00980100 = DAT_00980100 ^ 0xab;
      DAT_00980101 = DAT_00980101 ^ 0xef;
    }
    DAT_009806e0 = &DAT_00980100;
    FUN_00850a04(&DAT_009806e8);
  }
                    /* try { // try from 00646a44 to 00746a53 has its CatchHandler @ 00646a80 */
                    /* try { // try from 00646a54 to 00746aab has its CatchHandler @ 006469b0 */
  FUN_007ac5e4(local_98,DAT_009806e0,0);
  if (((DAT_00980700 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980700), iVar2 != 0)) {
    FUN_0064f564();
                    /* try { // try from 00648084 to 0074808f has its CatchHandler @ 0064829c */
    if (DAT_00980106 != '\0') {
                    /* try { // try from 00648090 to 007481ef has its CatchHandler @ 00647fb0 */
      DAT_00980106 = '\0';
      DAT_00980104 = DAT_00980104 ^ 0x51;
      DAT_00980105 = DAT_00980105 ^ 0xb1;
    }
    DAT_009806f8 = &DAT_00980104;
    FUN_00850a04(&DAT_00980700);
  }
  FUN_007ac5e4(local_94,DAT_009806f8,0);
                    /* catch() { ... } // from try @ 00646a44 with catch @ 00646a80 */
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(puVar3,*(undefined8 *)(param_1 + 0x58),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4e0000006e;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980718 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980718), iVar2 != 0)) {
    FUN_0064f5f4();
    if (DAT_0098010a != '\0') {
      DAT_0098010a = '\0';
      DAT_00980108 = DAT_00980108 ^ 0x93;
      DAT_00980109 = DAT_00980109 ^ 0x23;
    }
    DAT_00980710 = &DAT_00980108;
    FUN_00850a04(&DAT_00980718);
  }
  FUN_007ac5e4(local_98,DAT_00980710,0);
  if (((DAT_00980730 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980730), iVar2 != 0)) {
    FUN_0064f684();
    if (DAT_0098010e != '\0') {
      DAT_0098010e = '\0';
      DAT_0098010c = DAT_0098010c ^ 0x71;
      DAT_0098010d = DAT_0098010d ^ 0x97;
    }
    DAT_00980728 = &DAT_0098010c;
    FUN_00850a04(&DAT_00980730);
  }
  FUN_007ac5e4(local_94,DAT_00980728,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(puVar3,*(undefined8 *)(param_1 + 0x58),&local_b4);
  fVar5 = fVar5 + local_a4;
  local_a0 = 0x4d0000006d;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar5 + fVar4 * 0.4;
  local_b4 = fVar5;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980748 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980748), iVar2 != 0)) {
    FUN_0064f714();
    if (DAT_00980112 != '\0') {
      DAT_00980112 = '\0';
      DAT_00980110 = DAT_00980110 ^ 0x65;
      DAT_00980111 = DAT_00980111 ^ 0x4f;
    }
    DAT_00980740 = &DAT_00980110;
    FUN_00850a04(&DAT_00980748);
  }
  FUN_007ac5e4(local_98,DAT_00980740,0);
  if (((DAT_00980760 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980760), iVar2 != 0)) {
    FUN_0064f7a4();
                    /* try { // try from 006481f0 to 007481fb has its CatchHandler @ 0064827c */
                    /* try { // try from 006481fc to 007482c3 has its CatchHandler @ 00647fb0 */
    if (DAT_00980116 != '\0') {
      DAT_00980116 = '\0';
      DAT_00980114 = DAT_00980114 ^ 0x79;
      DAT_00980115 = DAT_00980115 ^ 0x4f;
    }
    DAT_00980758 = &DAT_00980114;
    FUN_00850a04(&DAT_00980760);
  }
  FUN_007ac5e4(local_94,DAT_00980758,0);
  local_90._4_4_ = local_90._4_4_ + 1;
  FUN_0064d4ec(puVar3,*(undefined8 *)(param_1 + 0x58),&local_b4);
  local_b4 = fVar5 + local_a4;
  local_90._4_4_ = local_90._4_4_ + 1;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_94[0] = 0;
  local_a0 = 0;
  local_90._0_4_ = 2;
  local_98[0] = 0;
  local_b0 = fVar7;
  local_a4 = fVar4 * 1.5;
  FUN_0064d4ec(puVar3,*(undefined8 *)(param_1 + 0x58),&local_b4);
  local_90 = (ulong)local_90._4_4_ << 0x20;
  local_b4 = 0.0;
  fVar7 = fVar7 + *(float *)(param_1 + 0x14);
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_a0 = 0x2f0000002f;
  local_b0 = fVar7;
  local_ac = fVar6;
  local_a4 = fVar4;
  if (((DAT_00980778 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980778), iVar2 != 0)) {
    FUN_0064f834();
    if (DAT_0098011a != '\0') {
      DAT_0098011a = '\0';
      DAT_00980118 = DAT_00980118 ^ 0x1b;
                    /* catch() { ... } // from try @ 006481f0 with catch @ 0064827c */
      DAT_00980119 = DAT_00980119 ^ 0xb1;
    }
    DAT_00980770 = &DAT_00980118;
    FUN_00850a04(&DAT_00980778);
  }
  FUN_007ac5e4(local_98,DAT_00980770,0);
                    /* catch() { ... } // from try @ 00648084 with catch @ 0064829c */
  if (((DAT_00980790 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980790), iVar2 != 0)) {
    FUN_0064f8c4();
    if (DAT_0098011e != '\0') {
                    /* catch() { ... } // from try @ 0064839c with catch @ 006482c4 */
      DAT_0098011e = '\0';
      DAT_0098011c = DAT_0098011c ^ 0xb3;
      DAT_0098011d = DAT_0098011d ^ 0x6b;
    }
    DAT_00980788 = &DAT_0098011c;
    FUN_00850a04(&DAT_00980790);
  }
  FUN_007ac5e4(local_94,DAT_00980788,0);
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
  FUN_0064d4ec(param_1 + 0x70,*(undefined8 *)(param_1 + 0x70),&local_b4);
  fVar6 = local_a4 + 0.0;
  local_a0 = 0x2c0000002c;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar6 + fVar4 * 0.4;
  local_b4 = fVar6;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009807a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009807a8), iVar2 != 0)) {
    FUN_0064f954();
                    /* try { // try from 00648314 to 00748317 has its CatchHandler @ 0064839c */
    if (DAT_00980122 != '\0') {
      DAT_00980122 = '\0';
                    /* try { // try from 00648334 to 0074833f has its CatchHandler @ 006483a4 */
      DAT_00980120 = DAT_00980120 ^ 0xcd;
      DAT_00980121 = DAT_00980121 ^ 0x4f;
    }
    DAT_009807a0 = &DAT_00980120;
    FUN_00850a04(&DAT_009807a8);
  }
  FUN_007ac5e4(local_98,DAT_009807a0,0);
  if (((DAT_009807c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009807c0), iVar2 != 0)) {
    FUN_0064f9e4();
    if (DAT_00980126 != '\0') {
      DAT_00980126 = '\0';
      DAT_00980124 = DAT_00980124 ^ 3;
      DAT_00980125 = DAT_00980125 ^ 0xe5;
                    /* try { // try from 00648394 to 0074839b has its CatchHandler @ 0064839c */
    }
                    /* catch() { ... } // from try @ 00648314 with catch @ 0064839c
                       catch() { ... } // from try @ 00648394 with catch @ 0064839c
                       try { // try from 0064839c to 007483e7 has its CatchHandler @ 006482c4 */
                    /* catch() { ... } // from try @ 00648334 with catch @ 006483a4 */
    DAT_009807b8 = &DAT_00980124;
    FUN_00850a04(&DAT_009807c0);
  }
  FUN_007ac5e4(local_94,DAT_009807b8,0);
  local_90._4_4_ = local_90._4_4_ + 1;
  FUN_0064d4ec(param_1 + 0x70,*(undefined8 *)(param_1 + 0x70),&local_b4);
  fVar6 = fVar6 + local_a4;
  local_90._4_4_ = local_90._4_4_ + 1;
  local_94[0] = 0;
  local_a0 = 0;
  local_90._0_4_ = 3;
  local_98[0] = 0;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar6 + fVar4 * 0.2;
  local_b4 = fVar6;
  local_b0 = fVar7;
  local_a4 = fVar4;
  FUN_0064d4ec(param_1 + 0x70,*(undefined8 *)(param_1 + 0x70),&local_b4);
  fVar6 = fVar6 + local_a4;
  local_90._4_4_ = local_90._4_4_ + 1;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a0 = 0x2000000020;
  local_a4 = fVar4 * 4.0;
  local_98[0] = 0;
  local_90._0_4_ = 4;
  local_94[0] = 0;
  local_b4 = fVar6;
  local_b0 = fVar7;
                    /* catch() { ... } // from try @ 00646e68 with catch @ 00646dd0 */
  FUN_0064d4ec(param_1 + 0x70,*(undefined8 *)(param_1 + 0x70),&local_b4);
  local_90 = (ulong)local_90._4_4_ << 0x20;
  fVar6 = fVar6 + local_a4;
  local_a0 = 0x3f0000003f;
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar6 + fVar4 * 0.4;
  local_b4 = fVar6;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_009807d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009807d8), iVar2 != 0)) {
    FUN_0064fa74();
    if (DAT_0098012a != '\0') {
                    /* try { // try from 006483e8 to 0074848b has its CatchHandler @ 006483e8
                       catch() { ... } // from try @ 006483e8 with catch @ 006483e8
                       catch() { ... } // from try @ 00648494 with catch @ 006483e8 */
      DAT_0098012a = '\0';
      DAT_00980128 = DAT_00980128 ^ 0x95;
      DAT_00980129 = DAT_00980129 ^ 0xd9;
    }
    DAT_009807d0 = &DAT_00980128;
    FUN_00850a04(&DAT_009807d8);
  }
  FUN_007ac5e4(local_98,DAT_009807d0,0);
  if (((DAT_009807f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009807f0), iVar2 != 0)) {
    FUN_0064fb04();
    if (DAT_0098012e != '\0') {
      DAT_0098012e = '\0';
      DAT_0098012c = DAT_0098012c ^ 0x3d;
      DAT_0098012d = DAT_0098012d ^ 0xd7;
    }
    DAT_009807e8 = &DAT_0098012c;
    FUN_00850a04(&DAT_009807f0);
  }
  FUN_007ac5e4(local_94,DAT_009807e8,0);
                    /* try { // try from 00646e58 to 00746e67 has its CatchHandler @ 00646e8c */
  local_90 = CONCAT44(local_90._4_4_ + 1,(undefined4)local_90);
                    /* try { // try from 00646e68 to 00746eb7 has its CatchHandler @ 00646dd0 */
  FUN_0064d4ec(param_1 + 0x70,*(undefined8 *)(param_1 + 0x70),&local_b4);
  fVar6 = fVar6 + local_a4;
  local_a0 = 0x2100000021;
                    /* catch() { ... } // from try @ 00646e58 with catch @ 00646e8c */
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_ac = fVar6 + fVar4 * 0.4;
  local_b4 = fVar6;
  local_b0 = fVar7;
  local_a4 = fVar4;
  if (((DAT_00980808 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980808), iVar2 != 0)) {
    FUN_0064fb94();
                    /* try { // try from 0064848c to 00748493 has its CatchHandler @ 00648604 */
    if (DAT_00980132 != '\0') {
                    /* try { // try from 00648494 to 0074862b has its CatchHandler @ 006483e8 */
      DAT_00980132 = '\0';
      DAT_00980130 = DAT_00980130 ^ 0x6f;
      DAT_00980131 = DAT_00980131 ^ 0x93;
    }
    DAT_00980800 = &DAT_00980130;
    FUN_00850a04(&DAT_00980808);
  }
  FUN_007ac5e4(local_98,DAT_00980800,0);
  if (((DAT_00980820 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980820), iVar2 != 0)) {
    FUN_0064fc24();
    if (DAT_00980136 != '\0') {
      DAT_00980136 = '\0';
      DAT_00980134 = DAT_00980134 ^ 0x51;
      DAT_00980135 = DAT_00980135 ^ 0x9f;
    }
    DAT_00980818 = &DAT_00980134;
    FUN_00850a04(&DAT_00980820);
  }
  FUN_007ac5e4(local_94,DAT_00980818,0);
  local_90._4_4_ = local_90._4_4_ + 1;
  FUN_0064d4ec(param_1 + 0x70,*(undefined8 *)(param_1 + 0x70),&local_b4);
  local_b4 = fVar6 + local_a4;
  local_a0 = 0;
  local_98[0] = 0;
  local_90 = CONCAT44(local_90._4_4_ + 1,5);
  local_a8 = fVar7 + *(float *)(param_1 + 0x14) * 0.2;
  local_94[0] = 0;
  local_ac = local_b4 + fVar4 * 0.4;
  local_b0 = fVar7;
  local_a4 = fVar4;
  FUN_0064d4ec(param_1 + 0x70,*(undefined8 *)(param_1 + 0x70),&local_b4);
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00548528 | FUN_00648528 */

void FUN_00648528(long param_1)

{
  long lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined8 local_90;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined8 local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  fVar3 = *(float *)(param_1 + 4) / 10.0;
  local_a4 = 0.0;
  fVar5 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14);
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  fVar4 = fVar3 * 0.4 + 0.0;
  local_90 = 0x3100000031;
  local_a0 = fVar5;
  local_9c = fVar4;
  local_94 = fVar3;
                    /* try { // try from 00649a10 to 00749a13 has its CatchHandler @ 0064b11c */
  if (((DAT_00980838 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980838), iVar2 != 0)) {
    FUN_0064fcb4();
    if (DAT_0098013a != '\0') {
                    /* try { // try from 00649a40 to 00749a47 has its CatchHandler @ 0064b02c */
                    /* try { // try from 00649a48 to 00749a4f has its CatchHandler @ 0064b090 */
      DAT_0098013a = '\0';
      DAT_00980138._0_1_ = (byte)DAT_00980138 ^ 0x13;
      DAT_00980138._1_1_ = DAT_00980138._1_1_ ^ 0x41;
                    /* try { // try from 00649a54 to 00749a63 has its CatchHandler @ 0064afdc */
    }
    DAT_00980830 = &DAT_00980138;
                    /* try { // try from 00649a64 to 00749a6f has its CatchHandler @ 0064afcc */
    FUN_00850a04(&DAT_00980838);
  }
  FUN_007ac5e4(local_88,DAT_00980830,0);
  if (((DAT_00980850 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980850), iVar2 != 0)) {
    FUN_0064fd44();
    if (DAT_0098013e != '\0') {
      DAT_0098013e = '\0';
      DAT_0098013c._0_1_ = (byte)DAT_0098013c ^ 0x67;
      DAT_0098013c._1_1_ = DAT_0098013c._1_1_ ^ 0xc1;
    }
    DAT_00980848 = &DAT_0098013c;
    FUN_00850a04(&DAT_00980850);
  }
                    /* catch() { ... } // from try @ 0064848c with catch @ 00648604 */
  FUN_007ac5e4(local_84,DAT_00980848,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
                    /* try { // try from 0064862c to 0074875f has its CatchHandler @ 0064862c
                       catch() { ... } // from try @ 0064862c with catch @ 0064862c
                       catch() { ... } // from try @ 006488cc with catch @ 0064862c */
  fVar6 = local_94 + 0.0;
  local_90 = 0x3200000032;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* try { // try from 00649acc to 00749ad3 has its CatchHandler @ 0064b08c */
  if (((DAT_00980868 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980868), iVar2 != 0)) {
    FUN_0064fdd4();
    if (DAT_00980142 != '\0') {
                    /* try { // try from 00649af8 to 00749b03 has its CatchHandler @ 0064b060 */
      DAT_00980142 = '\0';
      DAT_00980140._0_1_ = (byte)DAT_00980140 ^ 0xa3;
      DAT_00980140._1_1_ = DAT_00980140._1_1_ ^ 0xeb;
    }
    DAT_00980860 = &DAT_00980140;
    FUN_00850a04(&DAT_00980868);
  }
  FUN_007ac5e4(local_88,DAT_00980860,0);
  if (((DAT_00980880 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980880), iVar2 != 0)) {
    FUN_0064fe64();
    if (DAT_00980146 != '\0') {
                    /* try { // try from 00649b58 to 00749b5b has its CatchHandler @ 0064b110 */
      DAT_00980146 = '\0';
      DAT_00980144._0_1_ = (byte)DAT_00980144 ^ 0x6f;
      DAT_00980144._1_1_ = DAT_00980144._1_1_ ^ 0xe7;
    }
                    /* try { // try from 00649b74 to 00749b7b has its CatchHandler @ 0064b0fc */
    DAT_00980878 = &DAT_00980144;
    FUN_00850a04(&DAT_00980880);
  }
  FUN_007ac5e4(local_84,DAT_00980878,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x3300000033;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980898 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980898), iVar2 != 0)) {
    FUN_0064fef4();
    if (DAT_0098014a != '\0') {
      DAT_0098014a = '\0';
      DAT_00980148._0_1_ = (byte)DAT_00980148 ^ 0xd5;
      DAT_00980148._1_1_ = DAT_00980148._1_1_ ^ 0xd7;
    }
    DAT_00980890 = &DAT_00980148;
    FUN_00850a04(&DAT_00980898);
  }
  FUN_007ac5e4(local_88,DAT_00980890,0);
  if (((DAT_009808b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009808b0), iVar2 != 0)) {
    FUN_0064ff84();
                    /* try { // try from 00649bf0 to 00749bf7 has its CatchHandler @ 0064b100 */
    if (DAT_0098014e != '\0') {
      DAT_0098014e = '\0';
      DAT_0098014c._0_1_ = (byte)DAT_0098014c ^ 0x97;
      DAT_0098014c._1_1_ = DAT_0098014c._1_1_ ^ 0xef;
                    /* try { // try from 00649c1c to 00749c1f has its CatchHandler @ 0064af1c */
    }
    DAT_009808a8 = &DAT_0098014c;
    FUN_00850a04(&DAT_009808b0);
  }
  FUN_007ac5e4(local_84,DAT_009808a8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
  fVar6 = fVar6 + local_94;
                    /* try { // try from 00648760 to 00748767 has its CatchHandler @ 006489a4 */
  local_90 = 0x3400000034;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
                    /* try { // try from 00648780 to 00748787 has its CatchHandler @ 00648990 */
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_009808c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009808c8), iVar2 != 0)) {
    FUN_00650014();
                    /* try { // try from 00649c50 to 00749c67 has its CatchHandler @ 0064b114 */
    if (DAT_00980152 != '\0') {
      DAT_00980152 = '\0';
      DAT_00980150._0_1_ = (byte)DAT_00980150 ^ 0xf9;
      DAT_00980150._1_1_ = DAT_00980150._1_1_ ^ 0x8d;
                    /* try { // try from 00649c7c to 00749c7f has its CatchHandler @ 0064b110 */
    }
    DAT_009808c0 = &DAT_00980150;
    FUN_00850a04(&DAT_009808c8);
  }
  FUN_007ac5e4(local_88,DAT_009808c0,0);
                    /* try { // try from 00649c94 to 00749c9f has its CatchHandler @ 0064af2c */
  if (((DAT_009808e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009808e0), iVar2 != 0)) {
    FUN_006500a4();
    if (DAT_00980156 != '\0') {
                    /* try { // try from 00649cc0 to 00749cc3 has its CatchHandler @ 0064af0c */
      DAT_00980156 = '\0';
      DAT_00980154._0_1_ = (byte)DAT_00980154 ^ 0x19;
      DAT_00980154._1_1_ = DAT_00980154._1_1_ ^ 0x4b;
    }
    DAT_009808d8 = &DAT_00980154;
    FUN_00850a04(&DAT_009808e0);
  }
  FUN_007ac5e4(local_84,DAT_009808d8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x3500000035;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* try { // try from 00649cfc to 00749d03 has its CatchHandler @ 0064b05c */
  if (((DAT_009808f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009808f8), iVar2 != 0)) {
    FUN_00650134();
    if (DAT_0098015a != '\0') {
                    /* try { // try from 00649d18 to 00749d83 has its CatchHandler @ 0064b11c */
      DAT_0098015a = '\0';
      DAT_00980158._0_1_ = (byte)DAT_00980158 ^ 0xf9;
      DAT_00980158._1_1_ = DAT_00980158._1_1_ ^ 5;
    }
    DAT_009808f0 = &DAT_00980158;
    FUN_00850a04(&DAT_009808f8);
  }
  FUN_007ac5e4(local_88,DAT_009808f0,0);
  if (((DAT_00980910 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980910), iVar2 != 0)) {
    FUN_006501c4();
    if (DAT_0098015e != '\0') {
      DAT_0098015e = '\0';
                    /* try { // try from 00649d84 to 00749d93 has its CatchHandler @ 0064b028 */
      DAT_0098015c._0_1_ = (byte)DAT_0098015c ^ 0x2d;
      DAT_0098015c._1_1_ = DAT_0098015c._1_1_ ^ 0x79;
    }
    DAT_00980908 = &DAT_0098015c;
    FUN_00850a04(&DAT_00980910);
  }
  FUN_007ac5e4(local_84,DAT_00980908,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x3600000036;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* try { // try from 00649dac to 00749daf has its CatchHandler @ 0064b11c */
  if (((DAT_00980928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980928), iVar2 != 0)) {
    FUN_00650254();
                    /* try { // try from 00649dbc to 00749dc3 has its CatchHandler @ 0064afe4 */
    if (DAT_00980162 != '\0') {
                    /* try { // try from 00649dd8 to 00749ddb has its CatchHandler @ 0064b11c */
      DAT_00980162 = '\0';
      DAT_00980160._0_1_ = (byte)DAT_00980160 ^ 0xa1;
      DAT_00980160._1_1_ = DAT_00980160._1_1_ ^ 0x5b;
    }
    DAT_00980920 = &DAT_00980160;
    FUN_00850a04(&DAT_00980928);
  }
                    /* try { // try from 006488c8 to 007488cb has its CatchHandler @ 0064897c */
                    /* try { // try from 006488cc to 007489d3 has its CatchHandler @ 0064862c */
  FUN_007ac5e4(local_88,DAT_00980920,0);
  if (((DAT_00980940 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980940), iVar2 != 0)) {
    FUN_006502e4();
    if (DAT_00980166 != '\0') {
      DAT_00980166 = '\0';
      DAT_00980164._0_1_ = (byte)DAT_00980164 ^ 0xfb;
                    /* try { // try from 00649e3c to 00749e43 has its CatchHandler @ 0064afbc */
      DAT_00980164._1_1_ = DAT_00980164._1_1_ ^ 0x81;
    }
    DAT_00980938 = &DAT_00980164;
    FUN_00850a04(&DAT_00980940);
                    /* try { // try from 00649e58 to 00749e5b has its CatchHandler @ 0064b11c */
  }
  FUN_007ac5e4(local_84,DAT_00980938,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x3700000037;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980958 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980958), iVar2 != 0)) {
    FUN_00650374();
    if (DAT_0098016a != '\0') {
      DAT_0098016a = '\0';
      DAT_00980168._0_1_ = (byte)DAT_00980168 ^ 0xbd;
      DAT_00980168._1_1_ = DAT_00980168._1_1_ ^ 5;
    }
                    /* try { // try from 00649ea8 to 00749eaf has its CatchHandler @ 0064afb8 */
    DAT_00980950 = &DAT_00980168;
    FUN_00850a04(&DAT_00980958);
  }
  FUN_007ac5e4(local_88,DAT_00980950,0);
                    /* try { // try from 00649ec4 to 00749ec7 has its CatchHandler @ 0064b11c */
  if (((DAT_00980970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980970), iVar2 != 0)) {
    FUN_00650404();
    if (DAT_0098016e != '\0') {
                    /* try { // try from 00649ee8 to 00749eef has its CatchHandler @ 0064afa0 */
      DAT_0098016e = '\0';
      DAT_0098016c._0_1_ = (byte)DAT_0098016c ^ 0x65;
      DAT_0098016c._1_1_ = DAT_0098016c._1_1_ ^ 0x29;
    }
                    /* try { // try from 00649f04 to 00749f13 has its CatchHandler @ 0064af90 */
    DAT_00980968 = &DAT_0098016c;
    FUN_00850a04(&DAT_00980970);
  }
                    /* catch() { ... } // from try @ 006488c8 with catch @ 0064897c */
  FUN_007ac5e4(local_84,DAT_00980968,0);
                    /* catch() { ... } // from try @ 00648780 with catch @ 00648990 */
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
                    /* catch() { ... } // from try @ 00648760 with catch @ 006489a4 */
  fVar6 = fVar6 + local_94;
  local_90 = 0x3800000038;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
                    /* try { // try from 006489d4 to 00748a27 has its CatchHandler @ 006489d4
                       catch() { ... } // from try @ 006489d4 with catch @ 006489d4
                       catch() { ... } // from try @ 0064ad64 with catch @ 006489d4 */
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980988 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980988), iVar2 != 0)) {
                    /* try { // try from 00649f28 to 00749f2f has its CatchHandler @ 0064b024 */
    FUN_00650494();
    if (DAT_00980172 != '\0') {
                    /* try { // try from 00649f44 to 00749f47 has its CatchHandler @ 0064b11c */
      DAT_00980172 = '\0';
      DAT_00980170._0_1_ = (byte)DAT_00980170 ^ 0xf1;
      DAT_00980170._1_1_ = DAT_00980170._1_1_ ^ 0x23;
    }
                    /* try { // try from 00649f64 to 00749f6b has its CatchHandler @ 0064afb4 */
    DAT_00980980 = &DAT_00980170;
    FUN_00850a04(&DAT_00980988);
  }
  FUN_007ac5e4(local_88,DAT_00980980,0);
                    /* try { // try from 00649f74 to 00749f77 has its CatchHandler @ 0064b11c */
  if (((DAT_009809a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009809a0), iVar2 != 0)) {
    FUN_00650524();
    if (DAT_00980176 != '\0') {
      DAT_00980176 = '\0';
      DAT_00980174._0_1_ = (byte)DAT_00980174 ^ 0x29;
      DAT_00980174._1_1_ = DAT_00980174._1_1_ ^ 0x6f;
    }
    DAT_00980998 = &DAT_00980174;
    FUN_00850a04(&DAT_009809a0);
  }
  FUN_007ac5e4(local_84,DAT_00980998,0);
                    /* try { // try from 00648a28 to 00748a33 has its CatchHandler @ 0064b10c */
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x3900000039;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
                    /* try { // try from 00648a68 to 00748ae7 has its CatchHandler @ 0064b11c */
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_009809b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009809b8), iVar2 != 0)) {
    FUN_006505b4();
                    /* try { // try from 00649fe8 to 00749fef has its CatchHandler @ 0064afc8 */
                    /* try { // try from 00649ff4 to 00749ffb has its CatchHandler @ 0064b11c */
    if (DAT_0098017a != '\0') {
                    /* try { // try from 00649ffc to 0074a003 has its CatchHandler @ 0064afa4 */
      DAT_0098017a = '\0';
      DAT_00980178._0_1_ = (byte)DAT_00980178 ^ 0x65;
      DAT_00980178._1_1_ = DAT_00980178._1_1_ ^ 0xdf;
                    /* try { // try from 0064a010 to 0074a013 has its CatchHandler @ 0064b11c */
    }
    DAT_009809b0 = &DAT_00980178;
    FUN_00850a04(&DAT_009809b8);
  }
  FUN_007ac5e4(local_88,DAT_009809b0,0);
                    /* try { // try from 0064a02c to 0074a043 has its CatchHandler @ 0064b09c */
  if (((DAT_009809d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009809d0), iVar2 != 0)) {
    FUN_00650644();
    if (DAT_0098017e != '\0') {
                    /* try { // try from 0064a058 to 0074a05b has its CatchHandler @ 0064b11c */
      DAT_0098017e = '\0';
      DAT_0098017c._0_1_ = (byte)DAT_0098017c ^ 0x61;
                    /* try { // try from 0064a064 to 0074a073 has its CatchHandler @ 0064aff8 */
      DAT_0098017c._1_1_ = DAT_0098017c._1_1_ ^ 199;
    }
                    /* try { // try from 0064a074 to 0074a07f has its CatchHandler @ 0064afe8 */
    DAT_009809c8 = &DAT_0098017c;
    FUN_00850a04(&DAT_009809d0);
  }
  FUN_007ac5e4(local_84,DAT_009809c8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
  local_a4 = fVar6 + local_94;
  local_90 = 0x3000000030;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = local_a4 + fVar3 * 0.4;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_009809e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009809e8), iVar2 != 0)) {
    FUN_006506d4();
    if (DAT_00980182 != '\0') {
      DAT_00980182 = '\0';
      DAT_00980180._0_1_ = (byte)DAT_00980180 ^ 0xdd;
      DAT_00980180._1_1_ = DAT_00980180._1_1_ ^ 0x2d;
    }
    DAT_009809e0 = &DAT_00980180;
                    /* try { // try from 0064a0d4 to 0074a0e7 has its CatchHandler @ 0064afc4 */
    FUN_00850a04(&DAT_009809e8);
  }
                    /* try { // try from 00648b14 to 00748b17 has its CatchHandler @ 0064ae9c */
  FUN_007ac5e4(local_88,DAT_009809e0,0);
  if (((DAT_00980a00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980a00), iVar2 != 0)) {
    FUN_00650764();
    if (DAT_00980186 != '\0') {
                    /* try { // try from 0064a108 to 0074a11f has its CatchHandler @ 0064b098 */
      DAT_00980186 = '\0';
      DAT_00980184._0_1_ = (byte)DAT_00980184 ^ 0xfb;
      DAT_00980184._1_1_ = DAT_00980184._1_1_ ^ 0xfd;
    }
    DAT_009809f8 = &DAT_00980184;
    FUN_00850a04(&DAT_00980a00);
  }
  FUN_007ac5e4(local_84,DAT_009809f8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0x88,*(undefined8 *)(param_1 + 0x88),&local_a4);
  local_a4 = 0.0;
  fVar5 = fVar5 + *(float *)(param_1 + 0x14);
  local_90 = 0x4000000040;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_a0 = fVar5;
  local_9c = fVar4;
  local_94 = fVar3;
                    /* try { // try from 0064a134 to 0074a137 has its CatchHandler @ 0064b11c */
  if (((DAT_00980a18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980a18), iVar2 != 0)) {
    FUN_006507f4();
    if (DAT_0098018a != '\0') {
                    /* try { // try from 0064a160 to 0074a16b has its CatchHandler @ 0064b088 */
      DAT_0098018a = '\0';
                    /* try { // try from 0064a16c to 0074a173 has its CatchHandler @ 0064b084 */
      DAT_00980188._0_1_ = (byte)DAT_00980188 ^ 0xcd;
      DAT_00980188._1_1_ = DAT_00980188._1_1_ ^ 0x7f;
                    /* try { // try from 0064a178 to 0074a187 has its CatchHandler @ 0064afc0 */
    }
    DAT_00980a10 = &DAT_00980188;
    FUN_00850a04(&DAT_00980a18);
  }
  FUN_007ac5e4(local_88,DAT_00980a10,0);
  if (((DAT_00980a30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980a30), iVar2 != 0)) {
    FUN_00650884();
    if (DAT_0098018e != '\0') {
      DAT_0098018e = '\0';
      DAT_0098018c._0_1_ = ~(byte)DAT_0098018c;
      DAT_0098018c._1_1_ = DAT_0098018c._1_1_ ^ 0xb3;
    }
    DAT_00980a28 = &DAT_0098018c;
                    /* try { // try from 0064a1e0 to 0074a1e7 has its CatchHandler @ 0064b080 */
    FUN_00850a04(&DAT_00980a30);
  }
  FUN_007ac5e4(local_84,DAT_00980a28,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
                    /* try { // try from 00648be8 to 00748bef has its CatchHandler @ 0064b0e4 */
  fVar6 = local_94 + 0.0;
  local_90 = 0x2300000023;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
                    /* try { // try from 00648c14 to 00748c1b has its CatchHandler @ 0064b0c8 */
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* try { // try from 0064a1f4 to 0074a1f7 has its CatchHandler @ 0064b11c */
  if (((DAT_00980a48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980a48), iVar2 != 0)) {
    FUN_00650914();
                    /* try { // try from 0064a20c to 0074a20f has its CatchHandler @ 0064aeec */
    if (DAT_00980192 != '\0') {
      DAT_00980192 = '\0';
      DAT_00980190._0_1_ = (byte)DAT_00980190 ^ 0x97;
      DAT_00980190._1_1_ = DAT_00980190._1_1_ ^ 0x53;
    }
    DAT_00980a40 = &DAT_00980190;
    FUN_00850a04(&DAT_00980a48);
  }
                    /* try { // try from 00648c38 to 00748c3f has its CatchHandler @ 0064b0ec */
  FUN_007ac5e4(local_88,DAT_00980a40,0);
  if (((DAT_00980a60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980a60), iVar2 != 0)) {
    FUN_006509a4();
    if (DAT_00980196 != '\0') {
      DAT_00980196 = '\0';
      DAT_00980194._0_1_ = (byte)DAT_00980194 ^ 0x91;
      DAT_00980194._1_1_ = DAT_00980194._1_1_ ^ 0x61;
    }
    DAT_00980a58 = &DAT_00980194;
    FUN_00850a04(&DAT_00980a60);
  }
  FUN_007ac5e4(local_84,DAT_00980a58,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
  fVar6 = fVar6 + local_94;
                    /* try { // try from 00648c8c to 00748c8f has its CatchHandler @ 0064b0e8 */
  local_90 = 0x2400000024;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
                    /* try { // try from 00648cb0 to 00748cc7 has its CatchHandler @ 0064b0f0 */
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980a78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980a78), iVar2 != 0)) {
    FUN_00650a34();
                    /* try { // try from 0064a2c4 to 0074a2c7 has its CatchHandler @ 0064aedc */
    if (DAT_0098019a != '\0') {
      DAT_0098019a = '\0';
      DAT_00980198._0_1_ = (byte)DAT_00980198 ^ 9;
      DAT_00980198._1_1_ = DAT_00980198._1_1_ ^ 0x51;
    }
    DAT_00980a70 = &DAT_00980198;
    FUN_00850a04(&DAT_00980a78);
                    /* try { // try from 0064a2fc to 0074a2ff has its CatchHandler @ 0064aecc */
  }
  FUN_007ac5e4(local_88,DAT_00980a70,0);
  if (((DAT_00980a90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980a90), iVar2 != 0)) {
    FUN_00650ac4();
    if (DAT_0098019e != '\0') {
                    /* try { // try from 0064a334 to 0074a337 has its CatchHandler @ 0064aebc */
      DAT_0098019e = '\0';
      DAT_0098019c._0_1_ = (byte)DAT_0098019c ^ 0xbb;
      DAT_0098019c._1_1_ = DAT_0098019c._1_1_ ^ 0xb7;
    }
    DAT_00980a88 = &DAT_0098019c;
    FUN_00850a04(&DAT_00980a90);
  }
                    /* try { // try from 00648cdc to 00748cdf has its CatchHandler @ 0064b11c */
                    /* try { // try from 00648ce8 to 00748cef has its CatchHandler @ 0064b0c4 */
  FUN_007ac5e4(local_84,DAT_00980a88,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x2500000025;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
                    /* try { // try from 00648d38 to 00748d4f has its CatchHandler @ 0064b0f8 */
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980aa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980aa8), iVar2 != 0)) {
                    /* try { // try from 0064a36c to 0074a36f has its CatchHandler @ 0064aeac */
    FUN_00650b54();
    if (DAT_009801a2 != '\0') {
      DAT_009801a2 = '\0';
      DAT_009801a0._0_1_ = (byte)DAT_009801a0 ^ 0xa1;
      DAT_009801a0._1_1_ = DAT_009801a0._1_1_ ^ 0xcd;
    }
    DAT_00980aa0 = &DAT_009801a0;
    FUN_00850a04(&DAT_00980aa8);
  }
                    /* try { // try from 00648d54 to 00748d5b has its CatchHandler @ 0064b11c */
  FUN_007ac5e4(local_88,DAT_00980aa0,0);
                    /* try { // try from 00648d6c to 00748d6f has its CatchHandler @ 0064b0b4 */
  if (((DAT_00980ac0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980ac0), iVar2 != 0)) {
    FUN_00650be4();
    if (DAT_009801a6 != '\0') {
      DAT_009801a6 = '\0';
      DAT_009801a4._0_1_ = (byte)DAT_009801a4 ^ 0x35;
      DAT_009801a4._1_1_ = DAT_009801a4._1_1_ ^ 0xe7;
                    /* try { // try from 0064a3fc to 0074a3ff has its CatchHandler @ 0064ae8c */
    }
    DAT_00980ab8 = &DAT_009801a4;
    FUN_00850a04(&DAT_00980ac0);
  }
  FUN_007ac5e4(local_84,DAT_00980ab8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x2200000022;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980ad8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980ad8), iVar2 != 0)) {
    FUN_00650c74();
                    /* try { // try from 0064a434 to 0074a437 has its CatchHandler @ 0064ae7c */
    if (DAT_009801aa != '\0') {
      DAT_009801aa = '\0';
      DAT_009801a8._0_1_ = (byte)DAT_009801a8 ^ 0xcd;
      DAT_009801a8._1_1_ = DAT_009801a8._1_1_ ^ 0x57;
    }
    DAT_00980ad0 = &DAT_009801a8;
    FUN_00850a04(&DAT_00980ad8);
  }
  FUN_007ac5e4(local_88,DAT_00980ad0,0);
  if (((DAT_00980af0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980af0), iVar2 != 0)) {
    FUN_00650d04();
    if (DAT_009801ae != '\0') {
      DAT_009801ae = '\0';
      DAT_009801ac._0_1_ = (byte)DAT_009801ac ^ 0xeb;
      DAT_009801ac._1_1_ = DAT_009801ac._1_1_ ^ 0x87;
    }
    DAT_00980ae8 = &DAT_009801ac;
    FUN_00850a04(&DAT_00980af0);
  }
                    /* try { // try from 00648e18 to 00748e2f has its CatchHandler @ 0064b0f4 */
  FUN_007ac5e4(local_84,DAT_00980ae8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
                    /* try { // try from 00648e34 to 00748e37 has its CatchHandler @ 0064b11c */
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x2a0000002a;
                    /* try { // try from 00648e54 to 00748e5b has its CatchHandler @ 0064b0d0 */
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* try { // try from 0064a4d8 to 0074a4df has its CatchHandler @ 0064b0cc */
  if (((DAT_00980b08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980b08), iVar2 != 0)) {
    FUN_00650d94();
                    /* try { // try from 0064a4f0 to 0074a4f3 has its CatchHandler @ 0064ae6c */
    if (DAT_009801b2 != '\0') {
      DAT_009801b2 = '\0';
      DAT_009801b0._0_1_ = (byte)DAT_009801b0 ^ 0x39;
      DAT_009801b0._1_1_ = DAT_009801b0._1_1_ ^ 0x59;
    }
    DAT_00980b00 = &DAT_009801b0;
    FUN_00850a04(&DAT_00980b08);
  }
  FUN_007ac5e4(local_88,DAT_00980b00,0);
  if (((DAT_00980b20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980b20), iVar2 != 0)) {
    FUN_00650e24();
    if (DAT_009801b6 != '\0') {
      DAT_009801b6 = '\0';
      DAT_009801b4._0_1_ = (byte)DAT_009801b4 ^ 0xcd;
      DAT_009801b4._1_1_ = DAT_009801b4._1_1_ ^ 0x9f;
    }
    DAT_00980b18 = &DAT_009801b4;
    FUN_00850a04(&DAT_00980b20);
  }
  FUN_007ac5e4(local_84,DAT_00980b18,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x2800000028;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* try { // try from 0064a588 to 0074a58b has its CatchHandler @ 0064ae5c */
  if (((DAT_00980b38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980b38), iVar2 != 0)) {
    FUN_00650eb4();
    if (DAT_009801ba != '\0') {
      DAT_009801ba = '\0';
      DAT_009801b8._0_1_ = (byte)DAT_009801b8 ^ 0x1d;
      DAT_009801b8._1_1_ = DAT_009801b8._1_1_ ^ 0x4d;
    }
    DAT_00980b30 = &DAT_009801b8;
    FUN_00850a04(&DAT_00980b38);
  }
  FUN_007ac5e4(local_88,DAT_00980b30,0);
  if (((DAT_00980b50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980b50), iVar2 != 0)) {
    FUN_00650f44();
    if (DAT_009801be != '\0') {
      DAT_009801be = '\0';
      DAT_009801bc._0_1_ = (byte)DAT_009801bc ^ 0xf;
      DAT_009801bc._1_1_ = DAT_009801bc._1_1_ ^ 0xc3;
    }
    DAT_00980b48 = &DAT_009801bc;
    FUN_00850a04(&DAT_00980b50);
  }
  FUN_007ac5e4(local_84,DAT_00980b48,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x2900000029;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* try { // try from 0064a644 to 0074a647 has its CatchHandler @ 0064ae3c */
  if (((DAT_00980b68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980b68), iVar2 != 0)) {
    FUN_00650fd4();
    if (DAT_009801c2 != '\0') {
      DAT_009801c2 = '\0';
      DAT_009801c0._0_1_ = (byte)DAT_009801c0 ^ 0x43;
      DAT_009801c0._1_1_ = DAT_009801c0._1_1_ ^ 0xed;
    }
    DAT_00980b60 = &DAT_009801c0;
    FUN_00850a04(&DAT_00980b68);
  }
  FUN_007ac5e4(local_88,DAT_00980b60,0);
  if (((DAT_00980b80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980b80), iVar2 != 0)) {
    FUN_00651064();
    if (DAT_009801c6 != '\0') {
      DAT_009801c6 = '\0';
      DAT_009801c4._0_1_ = (byte)DAT_009801c4 ^ 0xb;
      DAT_009801c4._1_1_ = DAT_009801c4._1_1_ ^ 0xad;
    }
    DAT_00980b78 = &DAT_009801c4;
    FUN_00850a04(&DAT_00980b80);
  }
  FUN_007ac5e4(local_84,DAT_00980b78,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x2d0000002d;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980b98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980b98), iVar2 != 0)) {
    FUN_006510f4();
    if (DAT_009801ca != '\0') {
      DAT_009801ca = '\0';
      DAT_009801c8._0_1_ = (byte)DAT_009801c8 ^ 0xc9;
      DAT_009801c8._1_1_ = DAT_009801c8._1_1_ ^ 0xdf;
    }
                    /* try { // try from 0064a73c to 0074a73f has its CatchHandler @ 0064ae2c */
    DAT_00980b90 = &DAT_009801c8;
    FUN_00850a04(&DAT_00980b98);
  }
                    /* try { // try from 00649034 to 0074904b has its CatchHandler @ 0064b0b0 */
  FUN_007ac5e4(local_88,DAT_00980b90,0);
  if (((DAT_00980bb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980bb0), iVar2 != 0)) {
    FUN_00651184();
    if (DAT_009801ce != '\0') {
                    /* try { // try from 0064a774 to 0074a777 has its CatchHandler @ 0064ae1c */
      DAT_009801ce = '\0';
      DAT_009801cc._0_1_ = (byte)DAT_009801cc ^ 5;
      DAT_009801cc._1_1_ = DAT_009801cc._1_1_ ^ 0x89;
    }
    DAT_00980ba8 = &DAT_009801cc;
    FUN_00850a04(&DAT_00980bb0);
  }
                    /* try { // try from 00649060 to 00749063 has its CatchHandler @ 0064b11c */
  FUN_007ac5e4(local_84,DAT_00980ba8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
                    /* try { // try from 00649094 to 0074909b has its CatchHandler @ 0064b094 */
  local_a4 = fVar6 + local_94;
  local_90 = 0x5f0000005f;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = local_a4 + fVar3 * 0.4;
                    /* try { // try from 006490b4 to 007490cb has its CatchHandler @ 0064b0ac */
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* try { // try from 0064a7ac to 0074a7af has its CatchHandler @ 0064ae0c */
  if (((DAT_00980bc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980bc8), iVar2 != 0)) {
    FUN_00651214();
    if (DAT_009801d2 != '\0') {
      DAT_009801d2 = '\0';
      DAT_009801d0._0_1_ = (byte)DAT_009801d0 ^ 0xcd;
      DAT_009801d0._1_1_ = DAT_009801d0._1_1_ ^ 0xc5;
    }
    DAT_00980bc0 = &DAT_009801d0;
    FUN_00850a04(&DAT_00980bc8);
  }
  FUN_007ac5e4(local_88,DAT_00980bc0,0);
  if (((DAT_00980be0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980be0), iVar2 != 0)) {
    FUN_006512a4();
    if (DAT_009801d6 != '\0') {
      DAT_009801d6 = '\0';
      DAT_009801d4._0_1_ = (byte)DAT_009801d4 ^ 0xed;
      DAT_009801d4._1_1_ = DAT_009801d4._1_1_ ^ 0xf1;
    }
    DAT_00980bd8 = &DAT_009801d4;
                    /* try { // try from 0064a85c to 0074a85f has its CatchHandler @ 0064adfc */
    FUN_00850a04(&DAT_00980be0);
  }
  FUN_007ac5e4(local_84,DAT_00980bd8,0);
                    /* try { // try from 0064910c to 00749113 has its CatchHandler @ 0064b04c */
                    /* try { // try from 00649114 to 00749123 has its CatchHandler @ 0064b034 */
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xa0,*(undefined8 *)(param_1 + 0xa0),&local_a4);
  local_a4 = 0.0;
  fVar5 = fVar5 + *(float *)(param_1 + 0x14);
  local_90 = 0x2e0000002e;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_a0 = fVar5;
  local_9c = fVar4;
  local_94 = fVar3;
  if (((DAT_00980bf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980bf8), iVar2 != 0)) {
    FUN_00651334();
    if (DAT_009801da != '\0') {
      DAT_009801da = '\0';
      DAT_009801d8._0_1_ = (byte)DAT_009801d8 ^ 0x43;
      DAT_009801d8._1_1_ = DAT_009801d8._1_1_ ^ 0x43;
    }
    DAT_00980bf0 = &DAT_009801d8;
    FUN_00850a04(&DAT_00980bf8);
  }
  FUN_007ac5e4(local_88,DAT_00980bf0,0);
  if (((DAT_00980c10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980c10), iVar2 != 0)) {
    FUN_006513c4();
    if (DAT_009801de != '\0') {
      DAT_009801de = '\0';
      DAT_009801dc._0_1_ = (byte)DAT_009801dc ^ 0x37;
                    /* try { // try from 0064a8fc to 0074a8ff has its CatchHandler @ 0064adec */
      DAT_009801dc._1_1_ = DAT_009801dc._1_1_ ^ 0x39;
    }
    DAT_00980c08 = &DAT_009801dc;
    FUN_00850a04(&DAT_00980c10);
  }
  FUN_007ac5e4(local_84,DAT_00980c08,0);
                    /* try { // try from 0064919c to 007491a3 has its CatchHandler @ 0064b030 */
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
  fVar6 = local_94 + 0.0;
  local_90 = 0x3a0000003a;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980c28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980c28), iVar2 != 0)) {
    FUN_00651454();
                    /* try { // try from 0064a934 to 0074a943 has its CatchHandler @ 0064ae4c */
    if (DAT_009801e2 != '\0') {
      DAT_009801e2 = '\0';
      DAT_009801e0._0_1_ = (byte)DAT_009801e0 ^ 0x2f;
      DAT_009801e0._1_1_ = DAT_009801e0._1_1_ ^ 0x65;
    }
                    /* try { // try from 0064a96c to 0074a96f has its CatchHandler @ 0064addc */
    DAT_00980c20 = &DAT_009801e0;
    FUN_00850a04(&DAT_00980c28);
  }
  FUN_007ac5e4(local_88,DAT_00980c20,0);
  if (((DAT_00980c40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980c40), iVar2 != 0)) {
    FUN_006514e4();
    if (DAT_009801e6 != '\0') {
      DAT_009801e6 = '\0';
      DAT_009801e4._0_1_ = (byte)DAT_009801e4 ^ 0xa3;
      DAT_009801e4._1_1_ = DAT_009801e4._1_1_ ^ 0x59;
    }
    DAT_00980c38 = &DAT_009801e4;
    FUN_00850a04(&DAT_00980c40);
  }
  FUN_007ac5e4(local_84,DAT_00980c38,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
                    /* try { // try from 00649238 to 0074923b has its CatchHandler @ 0064b000 */
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x3b0000003b;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980c58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980c58), iVar2 != 0)) {
    FUN_00651574();
    if (DAT_009801ea != '\0') {
                    /* try { // try from 0064aa0c to 0074aa0f has its CatchHandler @ 0064adcc */
      DAT_009801ea = '\0';
      DAT_009801e8._0_1_ = (byte)DAT_009801e8 ^ 0x65;
      DAT_009801e8._1_1_ = DAT_009801e8._1_1_ ^ 0x93;
    }
    DAT_00980c50 = &DAT_009801e8;
    FUN_00850a04(&DAT_00980c58);
  }
  FUN_007ac5e4(local_88,DAT_00980c50,0);
  if (((DAT_00980c70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980c70), iVar2 != 0)) {
    FUN_00651604();
    if (DAT_009801ee != '\0') {
      DAT_009801ee = '\0';
      DAT_009801ec._0_1_ = (byte)DAT_009801ec ^ 0x73;
      DAT_009801ec._1_1_ = DAT_009801ec._1_1_ ^ 0xf;
    }
    DAT_00980c68 = &DAT_009801ec;
    FUN_00850a04(&DAT_00980c70);
  }
                    /* try { // try from 006492a8 to 007492af has its CatchHandler @ 0064b07c */
  FUN_007ac5e4(local_84,DAT_00980c68,0);
                    /* try { // try from 006492c8 to 007492df has its CatchHandler @ 0064b0a0 */
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x2b0000002b;
                    /* try { // try from 006492f0 to 007492f7 has its CatchHandler @ 0064b078 */
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980c88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980c88), iVar2 != 0)) {
    FUN_00651694();
    if (DAT_009801f2 != '\0') {
      DAT_009801f2 = '\0';
      DAT_009801f0._0_1_ = (byte)DAT_009801f0 ^ 0xf5;
      DAT_009801f0._1_1_ = DAT_009801f0._1_1_ ^ 0x33;
    }
    DAT_00980c80 = &DAT_009801f0;
    FUN_00850a04(&DAT_00980c88);
  }
                    /* try { // try from 0064931c to 00749327 has its CatchHandler @ 0064b074 */
  FUN_007ac5e4(local_88,DAT_00980c80,0);
  if (((DAT_00980ca0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980ca0), iVar2 != 0)) {
    FUN_00651724();
    if (DAT_009801f6 != '\0') {
      DAT_009801f6 = '\0';
      DAT_009801f4._0_1_ = (byte)DAT_009801f4 ^ 9;
      DAT_009801f4._1_1_ = DAT_009801f4._1_1_ ^ 0x5b;
    }
    DAT_00980c98 = &DAT_009801f4;
    FUN_00850a04(&DAT_00980ca0);
  }
                    /* try { // try from 00649340 to 0074934b has its CatchHandler @ 0064b070 */
  FUN_007ac5e4(local_84,DAT_00980c98,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
                    /* try { // try from 00649364 to 0074936f has its CatchHandler @ 0064b06c */
  fVar6 = fVar6 + local_94;
  local_90 = 0x3d0000003d;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
                    /* try { // try from 00649388 to 00749393 has its CatchHandler @ 0064b068 */
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980cb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980cb8), iVar2 != 0)) {
    FUN_006517b4();
    if (DAT_009801fa != '\0') {
      DAT_009801fa = '\0';
      DAT_009801f8._0_1_ = (byte)DAT_009801f8 ^ 0x5f;
      DAT_009801f8._1_1_ = DAT_009801f8._1_1_ ^ 0x6b;
    }
    DAT_00980cb0 = &DAT_009801f8;
    FUN_00850a04(&DAT_00980cb8);
  }
                    /* try { // try from 006493ac to 007493b3 has its CatchHandler @ 0064b064 */
  FUN_007ac5e4(local_88,DAT_00980cb0,0);
  if (((DAT_00980cd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980cd0), iVar2 != 0)) {
    FUN_00651844();
    if (DAT_009801fe != '\0') {
      DAT_009801fe = '\0';
      DAT_009801fc._0_1_ = (byte)DAT_009801fc ^ 0xad;
      DAT_009801fc._1_1_ = DAT_009801fc._1_1_ ^ 0x53;
    }
                    /* try { // try from 0064abf4 to 0074abff has its CatchHandler @ 0064adbc */
    DAT_00980cc8 = &DAT_009801fc;
    FUN_00850a04(&DAT_00980cd0);
  }
                    /* try { // try from 006493c8 to 007493cb has its CatchHandler @ 0064b0a8 */
  FUN_007ac5e4(local_84,DAT_00980cc8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x3c0000003c;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980ce8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980ce8), iVar2 != 0)) {
    FUN_006518d4();
    if (DAT_00980202 != '\0') {
                    /* try { // try from 0064ac2c to 0074ac37 has its CatchHandler @ 0064adac */
      DAT_00980202 = '\0';
      DAT_00980200._0_1_ = (byte)DAT_00980200 ^ 0xd1;
      DAT_00980200._1_1_ = DAT_00980200._1_1_ ^ 0x85;
    }
    DAT_00980ce0 = &DAT_00980200;
    FUN_00850a04(&DAT_00980ce8);
  }
  FUN_007ac5e4(local_88,DAT_00980ce0,0);
                    /* try { // try from 0064ac60 to 0074ac63 has its CatchHandler @ 0064ad9c */
  if (((DAT_00980d00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980d00), iVar2 != 0)) {
    FUN_00651964();
    if (DAT_00980206 != '\0') {
      DAT_00980206 = '\0';
                    /* try { // try from 0064ac98 to 0074ac9b has its CatchHandler @ 0064ad8c */
      DAT_00980204._0_1_ = (byte)DAT_00980204 ^ 0x11;
      DAT_00980204._1_1_ = DAT_00980204._1_1_ ^ 0xab;
    }
    DAT_00980cf8 = &DAT_00980204;
    FUN_00850a04(&DAT_00980d00);
  }
  FUN_007ac5e4(local_84,DAT_00980cf8,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x3e0000003e;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
  if (((DAT_00980d18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980d18), iVar2 != 0)) {
    FUN_006519f4();
    if (DAT_0098020a != '\0') {
                    /* try { // try from 0064ace4 to 0074acef has its CatchHandler @ 0064ad78 */
      DAT_0098020a = '\0';
      DAT_00980208._0_1_ = (byte)DAT_00980208 ^ 0xc3;
      DAT_00980208._1_1_ = DAT_00980208._1_1_ ^ 0x2d;
    }
    DAT_00980d10 = &DAT_00980208;
    FUN_00850a04(&DAT_00980d18);
  }
  FUN_007ac5e4(local_88,DAT_00980d10,0);
                    /* try { // try from 0064ad1c to 0074ad1f has its CatchHandler @ 0064ad64 */
  if (((DAT_00980d30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980d30), iVar2 != 0)) {
    FUN_00651a84();
    if (DAT_0098020e != '\0') {
      DAT_0098020e = '\0';
      DAT_0098020c._0_1_ = (byte)DAT_0098020c ^ 0xb5;
      DAT_0098020c._1_1_ = DAT_0098020c._1_1_ ^ 0xcb;
                    /* try { // try from 0064ad58 to 0074ad63 has its CatchHandler @ 0064affc */
    }
                    /* catch() { ... } // from try @ 0064ad1c with catch @ 0064ad64
                       try { // try from 0064ad64 to 0074b14b has its CatchHandler @ 006489d4 */
    DAT_00980d28 = &DAT_0098020c;
    FUN_00850a04(&DAT_00980d30);
  }
  FUN_007ac5e4(local_84,DAT_00980d28,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x5b0000005b;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
                    /* try { // try from 00649550 to 00749557 has its CatchHandler @ 0064b120 */
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* catch() { ... } // from try @ 0064ace4 with catch @ 0064ad78 */
  if (((DAT_00980d48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980d48), iVar2 != 0)) {
    FUN_00651b14();
                    /* catch() { ... } // from try @ 0064ac98 with catch @ 0064ad8c */
    if (DAT_00980212 != '\0') {
                    /* catch() { ... } // from try @ 0064ac60 with catch @ 0064ad9c */
                    /* catch() { ... } // from try @ 0064ac2c with catch @ 0064adac */
      DAT_00980212 = '\0';
      DAT_00980210._0_1_ = (byte)DAT_00980210 ^ 0x7b;
      DAT_00980210._1_1_ = DAT_00980210._1_1_ ^ 0x95;
                    /* catch() { ... } // from try @ 0064abf4 with catch @ 0064adbc */
    }
    DAT_00980d40 = &DAT_00980210;
    FUN_00850a04(&DAT_00980d48);
                    /* catch() { ... } // from try @ 0064aa0c with catch @ 0064adcc */
  }
  FUN_007ac5e4(local_88,DAT_00980d40,0);
                    /* catch() { ... } // from try @ 0064a96c with catch @ 0064addc */
  if (((DAT_00980d60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980d60), iVar2 != 0)) {
    FUN_00651ba4();
                    /* catch() { ... } // from try @ 0064a8fc with catch @ 0064adec */
    if (DAT_00980216 != '\0') {
                    /* catch() { ... } // from try @ 0064a85c with catch @ 0064adfc */
      DAT_00980216 = '\0';
      DAT_00980214._0_1_ = (byte)DAT_00980214 ^ 0xab;
                    /* catch() { ... } // from try @ 0064a7ac with catch @ 0064ae0c */
      DAT_00980214._1_1_ = DAT_00980214._1_1_ ^ 0xdd;
    }
                    /* catch() { ... } // from try @ 0064a774 with catch @ 0064ae1c */
    DAT_00980d58 = &DAT_00980214;
    FUN_00850a04(&DAT_00980d60);
  }
  FUN_007ac5e4(local_84,DAT_00980d58,0);
                    /* try { // try from 00649598 to 0074959b has its CatchHandler @ 0064b104 */
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
  fVar6 = fVar6 + local_94;
  local_90 = 0x5d0000005d;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar6 + fVar3 * 0.4;
                    /* try { // try from 006495dc to 007495eb has its CatchHandler @ 0064af6c */
  local_a4 = fVar6;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* catch() { ... } // from try @ 0064a73c with catch @ 0064ae2c */
  if (((DAT_00980d78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980d78), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0064a644 with catch @ 0064ae3c */
    FUN_00651c34();
                    /* catch() { ... } // from try @ 0064a934 with catch @ 0064ae4c */
    if (DAT_0098021a != '\0') {
                    /* catch() { ... } // from try @ 0064a588 with catch @ 0064ae5c */
      DAT_0098021a = '\0';
      DAT_00980218._0_1_ = (byte)DAT_00980218 ^ 199;
      DAT_00980218._1_1_ = DAT_00980218._1_1_ ^ 0xe5;
                    /* catch() { ... } // from try @ 0064a4f0 with catch @ 0064ae6c */
    }
    DAT_00980d70 = &DAT_00980218;
                    /* catch() { ... } // from try @ 0064a434 with catch @ 0064ae7c */
    FUN_00850a04(&DAT_00980d78);
  }
  FUN_007ac5e4(local_88,DAT_00980d70,0);
                    /* catch() { ... } // from try @ 0064a3fc with catch @ 0064ae8c */
  if (((DAT_00980d90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980d90), iVar2 != 0)) {
    FUN_00651cc4();
                    /* catch() { ... } // from try @ 00648b14 with catch @ 0064ae9c */
    if (DAT_0098021e != '\0') {
                    /* catch() { ... } // from try @ 0064a36c with catch @ 0064aeac */
      DAT_0098021e = '\0';
      DAT_0098021c._0_1_ = (byte)DAT_0098021c ^ 0xe1;
                    /* catch() { ... } // from try @ 0064a334 with catch @ 0064aebc */
      DAT_0098021c._1_1_ = DAT_0098021c._1_1_ ^ 0x99;
    }
                    /* catch() { ... } // from try @ 0064a2fc with catch @ 0064aecc */
    DAT_00980d88 = &DAT_0098021c;
    FUN_00850a04(&DAT_00980d90);
  }
                    /* try { // try from 00649628 to 0074962b has its CatchHandler @ 0064b108 */
  FUN_007ac5e4(local_84,DAT_00980d88,0);
                    /* try { // try from 0064963c to 00749653 has its CatchHandler @ 0064b118 */
  local_80._4_4_ = local_80._4_4_ + 1;
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
                    /* try { // try from 00649658 to 00749663 has its CatchHandler @ 0064b120 */
  local_a4 = fVar6 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_9c = 0.0;
  local_98 = 0.0;
  local_84[0] = 0;
                    /* try { // try from 00649674 to 00749677 has its CatchHandler @ 0064b0d4 */
  local_90 = 0;
  local_80._0_4_ = 2;
  local_88[0] = 0;
  local_a0 = fVar5;
  local_94 = fVar3;
  FUN_0064d4ec(param_1 + 0xb8,*(undefined8 *)(param_1 + 0xb8),&local_a4);
  local_80 = (ulong)local_80._4_4_ << 0x20;
  local_a4 = 0.0;
  fVar5 = fVar5 + *(float *)(param_1 + 0x14);
  local_90 = 0x2f0000002f;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_a0 = fVar5;
  local_9c = fVar4;
  local_94 = fVar3;
                    /* catch() { ... } // from try @ 0064a2c4 with catch @ 0064aedc */
  if (((DAT_00980da8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980da8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0064a20c with catch @ 0064aeec */
    FUN_00651d54();
                    /* catch() { ... } // from try @ 0064992c with catch @ 0064aefc */
    if (DAT_00980222 != '\0') {
                    /* catch() { ... } // from try @ 00649cc0 with catch @ 0064af0c */
      DAT_00980222 = '\0';
      DAT_00980220._0_1_ = (byte)DAT_00980220 ^ 0x4f;
                    /* catch() { ... } // from try @ 00649c1c with catch @ 0064af1c */
      DAT_00980220._1_1_ = DAT_00980220._1_1_ ^ 0xb;
    }
                    /* catch() { ... } // from try @ 00649c94 with catch @ 0064af2c */
    DAT_00980da0 = &DAT_00980220;
    FUN_00850a04(&DAT_00980da8);
  }
  FUN_007ac5e4(local_88,DAT_00980da0,0);
                    /* catch() { ... } // from try @ 00649820 with catch @ 0064af3c */
  if (((DAT_00980dc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980dc0), iVar2 != 0)) {
    FUN_00651de4();
                    /* catch() { ... } // from try @ 0064985c with catch @ 0064af4c */
                    /* catch() { ... } // from try @ 006497ec with catch @ 0064af5c */
    if (DAT_00980226 != '\0') {
                    /* catch() { ... } // from try @ 006495dc with catch @ 0064af6c */
      DAT_00980226 = '\0';
      DAT_00980224._0_1_ = (byte)DAT_00980224 ^ 0x91;
      DAT_00980224._1_1_ = DAT_00980224._1_1_ ^ 0x8f;
                    /* catch() { ... } // from try @ 006497b8 with catch @ 0064af7c */
    }
    DAT_00980db8 = &DAT_00980224;
    FUN_00850a04(&DAT_00980dc0);
                    /* catch() { ... } // from try @ 00649f04 with catch @ 0064af90 */
  }
  FUN_007ac5e4(local_84,DAT_00980db8,0);
                    /* try { // try from 006496fc to 007496ff has its CatchHandler @ 0064b120 */
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xd0,*(undefined8 *)(param_1 + 0xd0),&local_a4);
  fVar4 = local_94 + 0.0;
  local_90 = 0x2c0000002c;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar4 + fVar3 * 0.4;
  local_a4 = fVar4;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* catch() { ... } // from try @ 00649ee8 with catch @ 0064afa0 */
  if (((DAT_00980dd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980dd8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00649ffc with catch @ 0064afa4 */
    FUN_00651e74();
                    /* catch() { ... } // from try @ 00649f64 with catch @ 0064afb4 */
                    /* catch() { ... } // from try @ 00649ea8 with catch @ 0064afb8 */
    if (DAT_0098022a != '\0') {
                    /* catch() { ... } // from try @ 00649e3c with catch @ 0064afbc */
                    /* catch() { ... } // from try @ 0064a178 with catch @ 0064afc0 */
                    /* catch() { ... } // from try @ 0064a0d4 with catch @ 0064afc4 */
      DAT_0098022a = '\0';
                    /* catch() { ... } // from try @ 00649fe8 with catch @ 0064afc8 */
      DAT_00980228._0_1_ = (byte)DAT_00980228 ^ 0xdf;
                    /* catch() { ... } // from try @ 00649a64 with catch @ 0064afcc */
      DAT_00980228._1_1_ = DAT_00980228._1_1_ ^ 0x9f;
    }
                    /* catch() { ... } // from try @ 00649a54 with catch @ 0064afdc */
    DAT_00980dd0 = &DAT_00980228;
                    /* catch() { ... } // from try @ 006499dc with catch @ 0064afe0 */
    FUN_00850a04(&DAT_00980dd8);
                    /* catch() { ... } // from try @ 00649dbc with catch @ 0064afe4 */
  }
  FUN_007ac5e4(local_88,DAT_00980dd0,0);
                    /* catch() { ... } // from try @ 0064a074 with catch @ 0064afe8 */
  if (((DAT_00980df0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980df0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0064a064 with catch @ 0064aff8 */
    FUN_00651f04();
                    /* catch() { ... } // from try @ 0064ad58 with catch @ 0064affc */
                    /* catch() { ... } // from try @ 00649238 with catch @ 0064b000 */
    if (DAT_0098022e != '\0') {
                    /* catch() { ... } // from try @ 00649994 with catch @ 0064b010 */
      DAT_0098022e = '\0';
                    /* catch() { ... } // from try @ 0064998c with catch @ 0064b020 */
      DAT_0098022c._0_1_ = (byte)DAT_0098022c ^ 0x67;
                    /* catch() { ... } // from try @ 00649f28 with catch @ 0064b024 */
      DAT_0098022c._1_1_ = DAT_0098022c._1_1_ ^ 0xbb;
                    /* catch() { ... } // from try @ 00649d84 with catch @ 0064b028 */
                    /* catch() { ... } // from try @ 00649a40 with catch @ 0064b02c */
    }
                    /* catch() { ... } // from try @ 0064919c with catch @ 0064b030 */
                    /* catch() { ... } // from try @ 00649114 with catch @ 0064b034 */
    DAT_00980de8 = &DAT_0098022c;
    FUN_00850a04(&DAT_00980df0);
  }
  FUN_007ac5e4(local_84,DAT_00980de8,0);
  local_80._4_4_ = local_80._4_4_ + 1;
  FUN_0064d4ec(param_1 + 0xd0,*(undefined8 *)(param_1 + 0xd0),&local_a4);
                    /* try { // try from 006497b8 to 007497c3 has its CatchHandler @ 0064af7c */
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_84[0] = 0;
  local_90 = 0;
  local_80._0_4_ = 3;
  local_88[0] = 0;
                    /* try { // try from 006497ec to 007497ef has its CatchHandler @ 0064af5c */
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar4 + fVar3 * 0.2;
  local_a4 = fVar4;
  local_a0 = fVar5;
  local_94 = fVar3;
  FUN_0064d4ec(param_1 + 0xd0,*(undefined8 *)(param_1 + 0xd0),&local_a4);
                    /* try { // try from 00649820 to 00749823 has its CatchHandler @ 0064af3c */
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_9c = 0.0;
  local_98 = 0.0;
  local_90 = 0x2000000020;
  local_94 = fVar3 * 4.0;
  local_88[0] = 0;
  local_80._0_4_ = 4;
  local_84[0] = 0;
  local_a4 = fVar4;
  local_a0 = fVar5;
  FUN_0064d4ec(param_1 + 0xd0,*(undefined8 *)(param_1 + 0xd0),&local_a4);
                    /* try { // try from 0064985c to 0074985f has its CatchHandler @ 0064af4c */
  local_80 = (ulong)local_80._4_4_ << 0x20;
  fVar4 = fVar4 + local_94;
  local_90 = 0x3f0000003f;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar4 + fVar3 * 0.4;
  local_a4 = fVar4;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* catch() { ... } // from try @ 0064910c with catch @ 0064b04c */
  if (((DAT_00980e08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980e08), iVar2 != 0)) {
    FUN_00651f94();
                    /* catch() { ... } // from try @ 00649cfc with catch @ 0064b05c */
                    /* catch() { ... } // from try @ 00649af8 with catch @ 0064b060 */
                    /* catch() { ... } // from try @ 006493ac with catch @ 0064b064 */
                    /* catch() { ... } // from try @ 00649388 with catch @ 0064b068 */
    if (DAT_00980232 != '\0') {
                    /* catch() { ... } // from try @ 00649364 with catch @ 0064b06c */
                    /* catch() { ... } // from try @ 00649340 with catch @ 0064b070 */
                    /* catch() { ... } // from try @ 0064931c with catch @ 0064b074 */
                    /* catch() { ... } // from try @ 006492f0 with catch @ 0064b078 */
      DAT_00980232 = '\0';
                    /* catch() { ... } // from try @ 006492a8 with catch @ 0064b07c */
      DAT_00980230._0_1_ = (byte)DAT_00980230 ^ 0x43;
                    /* catch() { ... } // from try @ 0064a1e0 with catch @ 0064b080 */
      DAT_00980230._1_1_ = DAT_00980230._1_1_ ^ 0xfd;
                    /* catch() { ... } // from try @ 0064a16c with catch @ 0064b084 */
                    /* catch() { ... } // from try @ 0064a160 with catch @ 0064b088 */
    }
                    /* catch() { ... } // from try @ 00649acc with catch @ 0064b08c */
                    /* catch() { ... } // from try @ 00649a48 with catch @ 0064b090 */
    DAT_00980e00 = &DAT_00980230;
                    /* catch() { ... } // from try @ 00649094 with catch @ 0064b094 */
    FUN_00850a04(&DAT_00980e08);
                    /* catch() { ... } // from try @ 0064a108 with catch @ 0064b098 */
  }
  FUN_007ac5e4(local_88,DAT_00980e00,0);
                    /* catch() { ... } // from try @ 0064a02c with catch @ 0064b09c */
                    /* catch() { ... } // from try @ 006492c8 with catch @ 0064b0a0 */
                    /* catch() { ... } // from try @ 00649970 with catch @ 0064b0a4 */
                    /* catch() { ... } // from try @ 006493c8 with catch @ 0064b0a8
                       catch() { ... } // from try @ 006499e4 with catch @ 0064b0a8 */
  if (((DAT_00980e20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980e20), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006490b4 with catch @ 0064b0ac */
    FUN_00652024();
                    /* catch() { ... } // from try @ 00649034 with catch @ 0064b0b0 */
                    /* catch() { ... } // from try @ 00648d6c with catch @ 0064b0b4 */
    if (DAT_00980236 != '\0') {
                    /* catch() { ... } // from try @ 00648ce8 with catch @ 0064b0c4 */
                    /* catch() { ... } // from try @ 00648c14 with catch @ 0064b0c8 */
                    /* catch() { ... } // from try @ 0064a4d8 with catch @ 0064b0cc */
                    /* catch() { ... } // from try @ 00648e54 with catch @ 0064b0d0 */
                    /* catch() { ... } // from try @ 00649674 with catch @ 0064b0d4 */
      DAT_00980236 = '\0';
      DAT_00980234._0_1_ = (byte)DAT_00980234 ^ 0x8b;
      DAT_00980234._1_1_ = DAT_00980234._1_1_ ^ 0x2b;
                    /* catch() { ... } // from try @ 00648be8 with catch @ 0064b0e4 */
    }
                    /* catch() { ... } // from try @ 00648c8c with catch @ 0064b0e8 */
                    /* catch() { ... } // from try @ 00648c38 with catch @ 0064b0ec */
                    /* catch() { ... } // from try @ 00648cb0 with catch @ 0064b0f0 */
    DAT_00980e18 = &DAT_00980234;
                    /* catch() { ... } // from try @ 00648e18 with catch @ 0064b0f4 */
    FUN_00850a04(&DAT_00980e20);
                    /* catch() { ... } // from try @ 00648d38 with catch @ 0064b0f8 */
  }
  FUN_007ac5e4(local_84,DAT_00980e18,0);
  local_80 = CONCAT44(local_80._4_4_ + 1,(undefined4)local_80);
  FUN_0064d4ec(param_1 + 0xd0,*(undefined8 *)(param_1 + 0xd0),&local_a4);
  fVar4 = fVar4 + local_94;
  local_90 = 0x2100000021;
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_9c = fVar4 + fVar3 * 0.4;
  local_a4 = fVar4;
  local_a0 = fVar5;
  local_94 = fVar3;
                    /* catch() { ... } // from try @ 00649b74 with catch @ 0064b0fc */
                    /* catch() { ... } // from try @ 00649bf0 with catch @ 0064b100 */
                    /* catch() { ... } // from try @ 00649598 with catch @ 0064b104 */
                    /* catch() { ... } // from try @ 00649628 with catch @ 0064b108 */
  if (((DAT_00980e38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980e38), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00648a28 with catch @ 0064b10c */
    FUN_006520b4();
                    /* catch() { ... } // from try @ 00649b58 with catch @ 0064b110
                       catch() { ... } // from try @ 00649c7c with catch @ 0064b110 */
                    /* catch() { ... } // from try @ 00649c50 with catch @ 0064b114 */
                    /* catch() { ... } // from try @ 0064963c with catch @ 0064b118 */
                    /* catch() { ... } // from try @ 00648a68 with catch @ 0064b11c
                       catch() { ... } // from try @ 00648cdc with catch @ 0064b11c
                       catch() { ... } // from try @ 00648d54 with catch @ 0064b11c
                       catch() { ... } // from try @ 00648e34 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649060 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649a10 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649d18 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649dac with catch @ 0064b11c
                       catch() { ... } // from try @ 00649dd8 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649e58 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649ec4 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649f44 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649f74 with catch @ 0064b11c
                       catch() { ... } // from try @ 00649ff4 with catch @ 0064b11c
                       catch() { ... } // from try @ 0064a010 with catch @ 0064b11c
                       catch() { ... } // from try @ 0064a058 with catch @ 0064b11c
                       catch() { ... } // from try @ 0064a134 with catch @ 0064b11c
                       catch() { ... } // from try @ 0064a1f4 with catch @ 0064b11c */
                    /* catch() { ... } // from try @ 00649550 with catch @ 0064b120
                       catch() { ... } // from try @ 00649658 with catch @ 0064b120
                       catch() { ... } // from try @ 006496fc with catch @ 0064b120 */
    if (DAT_0098023a != '\0') {
      DAT_0098023a = '\0';
      DAT_00980238._0_1_ = (byte)DAT_00980238 ^ 0x7f;
      DAT_00980238._1_1_ = DAT_00980238._1_1_ ^ 0xaf;
    }
    DAT_00980e30 = &DAT_00980238;
    FUN_00850a04(&DAT_00980e38);
  }
                    /* try { // try from 0064992c to 00749933 has its CatchHandler @ 0064aefc */
  FUN_007ac5e4(local_88,DAT_00980e30,0);
  if (((DAT_00980e50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980e50), iVar2 != 0)) {
    FUN_00652144();
    if (DAT_0098023e != '\0') {
      DAT_0098023e = '\0';
      DAT_0098023c._0_1_ = (byte)DAT_0098023c ^ 0x13;
      DAT_0098023c._1_1_ = DAT_0098023c._1_1_ ^ 0x7f;
    }
    DAT_00980e48 = &DAT_0098023c;
    FUN_00850a04(&DAT_00980e50);
  }
  FUN_007ac5e4(local_84,DAT_00980e48,0);
                    /* try { // try from 00649970 to 00749987 has its CatchHandler @ 0064b0a4 */
  local_80._4_4_ = local_80._4_4_ + 1;
  FUN_0064d4ec(param_1 + 0xd0,*(undefined8 *)(param_1 + 0xd0),&local_a4);
                    /* try { // try from 0064998c to 00749993 has its CatchHandler @ 0064b020 */
                    /* try { // try from 00649994 to 0074999b has its CatchHandler @ 0064b010 */
  local_a4 = fVar4 + local_94;
  local_90 = 0;
  local_88[0] = 0;
  local_80 = CONCAT44(local_80._4_4_ + 1,5);
  local_98 = fVar5 + *(float *)(param_1 + 0x14) * 0.2;
  local_84[0] = 0;
  local_9c = local_a4 + fVar3 * 0.4;
  local_a0 = fVar5;
  local_94 = fVar3;
  FUN_0064d4ec(param_1 + 0xd0,*(undefined8 *)(param_1 + 0xd0),&local_a4);
                    /* try { // try from 006499dc to 007499df has its CatchHandler @ 0064afe0 */
                    /* try { // try from 006499e4 to 007499fb has its CatchHandler @ 0064b0a8 */
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0054b1b4 | FUN_0064b1b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064b1b4(char *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  float fVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 *puVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auVar21 [16];
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  long local_a0;
  
  lVar4 = tpidr_el0;
  local_a0 = *(long *)(lVar4 + 0x28);
  if (*param_1 == '\0') {
LAB_0064b8c0:
                    /* catch() { ... } // from try @ 0064b6e8 with catch @ 0064b8cc */
    if (*(long *)(lVar4 + 0x28) == local_a0) {
                    /* catch() { ... } // from try @ 0064b694 with catch @ 0064b8e0 */
                    /* catch() { ... } // from try @ 0064b57c with catch @ 0064b8e4 */
                    /* catch() { ... } // from try @ 0064b5bc with catch @ 0064b8e8 */
                    /* catch() { ... } // from try @ 0064b540 with catch @ 0064b8ec */
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  lVar8 = FUN_007bb6e4();
  fVar17 = (float)FUN_007cb2b8();
  fVar18 = (float)FUN_007cb2b8();
  local_1d8 = 0;
  local_1d0 = CONCAT44(*(float *)(lVar8 + 0xc) * 0.5 + fVar18 * -2.5 * 3.0,
                       *(float *)(lVar8 + 8) + fVar17 * -4.0);
                    /* catch() { ... } // from try @ 0064b2a0 with catch @ 0064b254 */
  FUN_007cb1b4(&local_1d0,0,&local_1d8);
  if (((DAT_00980250 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00980250), iVar7 != 0)) {
    FUN_0064d7d4();
                    /* catch() { ... } // from try @ 0064b968 with catch @ 0064b91c */
    DAT_00980248 = FUN_0064d864(&DAT_00980e60);
    FUN_00850a04(&DAT_00980250);
  }
  FUN_007c1f04(DAT_00980248,0,0x14b);
  FUN_007c6f78();
  uVar9 = FUN_007bb57c();
                    /* try { // try from 0064b29c to 0074b29f has its CatchHandler @ 0064b354 */
                    /* try { // try from 0064b2a0 to 0074b36b has its CatchHandler @ 0064b254 */
  local_1d0 = CONCAT44(*(undefined4 *)(lVar8 + 0xc),*(undefined4 *)(param_1 + 4));
  FUN_007da43c(0,uVar9,param_1 + 0xc,&local_1d0,0xb0000000,0);
  if (param_1[2] == '\0') {
    uVar9 = FUN_007bb57c();
                    /* try { // try from 0064b36c to 0074b53f has its CatchHandler @ 0064b36c
                       catch() { ... } // from try @ 0064b36c with catch @ 0064b36c
                       catch() { ... } // from try @ 0064b5c4 with catch @ 0064b36c
                       catch() { ... } // from try @ 0064b878 with catch @ 0064b36c */
    puVar12 = &local_1d0;
    pcVar13 = param_1 + 0x160;
    uVar19 = *(undefined4 *)(param_1 + 0x18);
    local_1d0 = CONCAT44(*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x10) * 0.05,
                         *(float *)(param_1 + 0xc) + (float)*(undefined8 *)(param_1 + 4) * 0.02);
  }
  else {
    __strcpy_chk(&local_1d0,param_1 + 0x160,0x12d);
    lVar8 = __strlen_chk(&local_1d0,0x12d);
    if (lVar8 != 0) {
      uVar15 = 0;
      do {
        if (*(char *)((long)&local_1d0 + uVar15) == '\0') break;
        *(undefined1 *)((long)&local_1d0 + uVar15) = 0x2a;
        uVar15 = uVar15 + 1;
        uVar10 = __strlen_chk(&local_1d0,0x12d);
      } while (uVar15 < uVar10);
    }
    uVar9 = FUN_007bb57c();
    puVar12 = &local_1d8;
    pcVar13 = (char *)&local_1d0;
    uVar19 = *(undefined4 *)(param_1 + 0x18);
    local_1d8 = CONCAT44(*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x10) * 0.05,
                         *(float *)(param_1 + 0xc) + (float)*(undefined8 *)(param_1 + 4) * 0.02);
                    /* catch() { ... } // from try @ 0064b29c with catch @ 0064b354 */
  }
  FUN_007dac98(uVar19,0,uVar9,DAT_00990480,puVar12,0xffffffff,pcVar13,0,0);
  uVar19 = 0xff8a8886;
  uVar3 = 0xff3291f5;
  uVar9 = FUN_007bb57c();
  local_1d0 = CONCAT44(*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14),
                       *(undefined4 *)(param_1 + 0xc));
  local_1d8 = CONCAT44(*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14),
                       *(undefined4 *)(param_1 + 4));
  FUN_007da1cc(0x3f800000,uVar9,&local_1d0,&local_1d8,0xff3291f5);
  fVar17 = *(float *)(param_1 + 0x14);
  lVar8 = 0;
LAB_0064b4d0:
  lVar6 = lVar8 * 0x18 + (long)*(int *)(param_1 + 0x1c) * 0x60;
  puVar12 = *(undefined8 **)(param_1 + lVar6 + 0x28);
  puVar1 = *(undefined8 **)(param_1 + lVar6 + 0x30);
LAB_0064b51c:
  do {
    if (puVar12 == puVar1) break;
    uVar9 = *(undefined8 *)((long)puVar12 + 0x24);
    auVar21 = *(undefined1 (*) [16])(puVar12 + 2);
    uStack_1ac = uVar9;
    uVar9 = uStack_1ac;
    uStack_1b0 = (undefined4)((ulong)*(undefined8 *)((long)puVar12 + 0x1c) >> 0x20);
    uStack_1ac._4_4_ = (int)((ulong)uVar9 >> 0x20);
    uStack_1ac._0_4_ = (int)uVar9;
                    /* try { // try from 0064b540 to 0074b577 has its CatchHandler @ 0064b8ec */
    uStack_1c8 = puVar12[1];
    local_1d0 = *puVar12;
    uStack_1b8 = auVar21._8_4_;
    local_1b4 = auVar21._12_4_;
    local_1c0 = auVar21._0_8_;
    iVar7 = (int)uStack_1ac;
    if (((uStack_1ac._4_4_ == *(int *)(param_1 + 0x24)) && ((int)uStack_1ac != 4)) &&
       (param_1[2] == '\0')) {
      uStack_1ac = uVar9;
      uVar9 = FUN_007bb57c();
                    /* try { // try from 0064b57c to 0074b587 has its CatchHandler @ 0064b8e4 */
      local_1d8 = CONCAT44(fVar17 + (float)((ulong)local_1d0 >> 0x20),
                           (float)local_1c0 + (float)local_1d0);
      FUN_007da43c(0,uVar9,&local_1d0,&local_1d8,0xff3291f5,0);
      iVar7 = (int)uStack_1ac;
      uVar9 = uStack_1ac;
    }
    uStack_1ac = uVar9;
    if (iVar7 < 3) {
      if (iVar7 == 0) {
        uVar15 = local_1d8 & 0xffffff0000000000;
        uVar2 = *(uint *)((long)&local_1c0 + (long)*(int *)(param_1 + 0x20) * 4 + 4);
        if (uVar2 < 0x80) {
          local_1d8 = CONCAT71((int7)(uVar15 >> 8),(char)uVar2);
        }
        else {
          local_1d8 = uVar15;
          if (uVar2 < 0x800) {
                    /* try { // try from 0064b6e8 to 0074b6f3 has its CatchHandler @ 0064b8cc */
            local_1d8._2_6_ = (undefined6)(uVar15 >> 0x10);
            local_1d8 = CONCAT62(local_1d8._2_6_,CONCAT11((char)uVar2,(char)(uVar2 >> 6))) &
                        0xffffffffffff3fff | 0x80c0;
          }
        }
        uVar11 = FUN_007bb57c();
        uVar20 = *(undefined4 *)(param_1 + 0x18);
        uVar9 = DAT_00990480;
        puVar14 = &local_1d8;
LAB_0064b508:
        FUN_007dac98(uVar20,0,uVar11,uVar9,&uStack_1c8,0xffffffff,puVar14,0,0);
        puVar12 = (undefined8 *)((long)puVar12 + 0x2c);
        goto LAB_0064b51c;
      }
      if (iVar7 == 1) {
        uVar9 = FUN_007bb57c();
        fVar18 = (float)local_1d0;
        fVar16 = (float)((ulong)local_1d0 >> 0x20);
                    /* try { // try from 0064b750 to 0074b753 has its CatchHandler @ 0064b8ac */
        uVar20 = uVar19;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar20 = uVar3;
        }
        fVar5 = fVar16 + fVar17 * 0.5;
        local_1e0 = CONCAT44(fVar16 + fVar17 * 0.25,fVar18 + (float)local_1c0 * 0.5);
        local_1e8 = CONCAT44(fVar5,fVar18 + (float)local_1c0 * 0.63);
        local_1d8 = CONCAT44(fVar5,fVar18 + (float)local_1c0 * 0.37);
        FUN_007da8ec(uVar9,&local_1d8,&local_1e0,&local_1e8,uVar20);
        uVar9 = FUN_007bb57c();
        fVar18 = (float)((ulong)local_1d0 >> 0x20);
        uVar20 = uVar19;
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar20 = uVar3;
        }
        local_1e0 = CONCAT44(fVar18 + fVar17 * 0.68,(float)local_1d0 + (float)local_1c0 * 0.56);
        local_1d8 = CONCAT44(fVar18 + fVar17 * 0.5 + -1.0,(float)local_1d0 + (float)local_1c0 * 0.44
                            );
LAB_0064b844:
        FUN_007da43c(0,uVar9,&local_1d8,&local_1e0,uVar20,0);
      }
      else if (iVar7 == 2) {
                    /* try { // try from 0064b5bc to 0074b5c3 has its CatchHandler @ 0064b8e8 */
                    /* try { // try from 0064b5c4 to 0074b693 has its CatchHandler @ 0064b36c */
        fVar18 = (float)local_1d0;
        fVar16 = (float)((ulong)local_1d0 >> 0x20);
        auVar21._0_8_ = CONCAT44(fVar16 + fVar17 * 0.25,fVar18 + (float)local_1c0 * 0.65);
        DAT_00980e88 = fVar18 + (float)local_1c0 * 0.45;
        DAT_00980e9c = fVar16 + fVar17 * 0.65;
        auVar21._8_8_ = auVar21._0_8_;
        DAT_00980e80 = CONCAT44(fVar16 + fVar17 * 0.5,fVar18 + (float)local_1c0 * 0.35);
        auVar21 = NEON_rev64(auVar21,4);
        DAT_00980ea0 = CONCAT44(DAT_00980e9c,DAT_00980e88);
        uRam0000000000980e94 = auVar21._8_8_;
        _DAT_00980e8c = auVar21._0_8_;
        uVar9 = FUN_007bb57c();
        FUN_007d8cfc(uVar9,&DAT_00980e80,5,0xff8a8886);
        puVar12 = (undefined8 *)((long)puVar12 + 0x2c);
        goto LAB_0064b51c;
      }
LAB_0064b858:
      puVar12 = (undefined8 *)((long)puVar12 + 0x2c);
      goto LAB_0064b51c;
    }
    if (iVar7 == 3) {
      uVar11 = FUN_007bb57c();
      uVar9 = DAT_00990480;
      uVar20 = *(undefined4 *)(param_1 + 0x18);
      puVar14 = DAT_00980260;
                    /* try { // try from 0064b874 to 0074b877 has its CatchHandler @ 0064b89c */
                    /* try { // try from 0064b878 to 0074b91b has its CatchHandler @ 0064b36c */
      if (((DAT_00980268 & 1) == 0) &&
         (iVar7 = FUN_008508d4(&DAT_00980268), puVar14 = DAT_00980260, iVar7 != 0)) {
        FUN_0064d8b8(uVar20,uVar11,uVar9);
        DAT_00980260 = (undefined8 *)FUN_003b64b4(&DAT_00980240);
                    /* catch() { ... } // from try @ 0064b874 with catch @ 0064b89c */
                    /* catch() { ... } // from try @ 0064b750 with catch @ 0064b8ac */
        FUN_00850a04(&DAT_00980268);
        puVar14 = DAT_00980260;
                    /* catch() { ... } // from try @ 0064b720 with catch @ 0064b8bc */
      }
      goto LAB_0064b508;
    }
    if (iVar7 == 4) {
      uVar9 = FUN_007bb57c();
      fVar18 = (float)((ulong)local_1d0 >> 0x20);
      uVar20 = uVar3;
      if (param_1[2] != '\0' || uStack_1ac._4_4_ != *(int *)(param_1 + 0x24)) {
        uVar20 = uVar19;
      }
      local_1e0 = CONCAT44(fVar18 + fVar17 * 0.7,(float)local_1d0 + (float)local_1c0 * 0.93);
      local_1d8 = CONCAT44(fVar18 + fVar17 * 0.3,(float)local_1d0 + (float)local_1c0 * 0.07);
      goto LAB_0064b844;
    }
    if (iVar7 != 5) goto LAB_0064b858;
    uVar9 = FUN_007bb57c();
    fVar16 = (float)((ulong)local_1d0 >> 0x20);
    fVar18 = (float)local_1d0 + (float)local_1c0 * 0.3;
                    /* try { // try from 0064b694 to 0074b6cf has its CatchHandler @ 0064b8e0 */
    local_1d8 = CONCAT44(fVar16 + fVar17 * 0.25,fVar18);
    local_1e0 = CONCAT44(fVar16 + fVar17 * 0.75,fVar18);
    local_1e8 = CONCAT44(fVar16 + fVar17 * 0.5,(float)local_1d0 + (float)local_1c0 * 0.7);
    FUN_007da8ec(uVar9,&local_1d8,&local_1e0,&local_1e8,0xff8a8886);
    puVar12 = (undefined8 *)((long)puVar12 + 0x2c);
  } while( true );
  lVar8 = lVar8 + 1;
  if (lVar8 == 4) goto LAB_0064b8c0;
  goto LAB_0064b4d0;
}


/* ELF VA 0x0054b97c | FUN_0064b97c */

void FUN_0064b97c(undefined1 *param_1,long param_2,byte param_3,char *param_4,ulong param_5)

{
  uint uVar1;
  size_t sVar2;
  undefined1 *puVar3;
  int iVar4;
  size_t sVar5;
  float fVar6;
  
  if (param_2 != 0) {
                    /* catch() { ... } // from try @ 0064b964 with catch @ 0064b9a0 */
    param_1[0x3d1] = 0;
    if (*(int *)(param_1 + 0x1c) == 2) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
                    /* catch() { ... } // from try @ 0064ba04 with catch @ 0064b9b8 */
    if ((param_1[0x148] & 1) == 0) {
      *(undefined2 *)(param_1 + 0x148) = 0;
    }
    else {
      **(undefined1 **)(param_1 + 0x158) = 0;
      *(undefined8 *)(param_1 + 0x150) = 0;
    }
    *param_1 = 1;
    param_1[2] = param_3 & 1;
    if (0xbe < param_5) {
      param_5 = 0xbf;
    }
    *(undefined4 *)(param_1 + 0x3ac) = 0;
    param_1[0x160] = 0;
    *(long *)(param_1 + 0x3b8) = param_2;
    *(undefined8 *)(param_1 + 0x20) = 0xffffffff00000000;
                    /* try { // try from 0064ba00 to 0074ba03 has its CatchHandler @ 0064baa4 */
    *(ulong *)(param_1 + 0x3b0) = param_5;
                    /* try { // try from 0064ba04 to 0074babb has its CatchHandler @ 0064b9b8 */
    if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
      sVar5 = strlen(param_4);
      sVar2 = *(ulong *)(param_1 + 0x3b0);
      if (sVar5 <= *(ulong *)(param_1 + 0x3b0)) {
        sVar2 = sVar5;
      }
      FUN_0081b9b4(param_1 + 0x148,param_4,sVar2);
      puVar3 = param_1 + 0x149;
      if ((param_1[0x148] & 1) != 0) {
        puVar3 = *(undefined1 **)(param_1 + 0x158);
      }
      FUN_007ac5e4(param_1 + 0x160,puVar3,0);
      uVar1 = (uint)((byte)param_1[0x148] >> 1);
      if ((param_1[0x148] & 1) != 0) {
        uVar1 = *(uint *)(param_1 + 0x150);
      }
      if ((*(int *)(param_1 + 0x3ac) < (int)uVar1) && (DAT_00990480 != 0)) {
                    /* catch() { ... } // from try @ 0064ba00 with catch @ 0064baa4 */
        while (fVar6 = (float)FUN_007eaa04(*(undefined4 *)(param_1 + 0x18),0x7f7fffff,0,DAT_00990480
                                           ,param_1 + 0x160,0,0),
              *(float *)(param_1 + 4) + *(float *)(param_1 + 4) * -0.04 <= fVar6) {
          iVar4 = *(int *)(param_1 + 0x3ac);
          puVar3 = param_1 + 0x149;
          if ((param_1[0x148] & 1) != 0) {
            puVar3 = *(undefined1 **)(param_1 + 0x158);
          }
          *(int *)(param_1 + 0x3ac) = (int)((long)iVar4 + 1);
          FUN_007ac5e4(param_1 + 0x160,puVar3 + (long)iVar4 + 1,0);
          uVar1 = (uint)((byte)param_1[0x148] >> 1);
          if ((param_1[0x148] & 1) != 0) {
            uVar1 = *(uint *)(param_1 + 0x150);
          }
          if ((int)uVar1 <= *(int *)(param_1 + 0x3ac)) {
            return;
          }
          if (DAT_00990480 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}


/* ELF VA 0x0054bb30 | FUN_0064bb30 */

void FUN_0064bb30(undefined1 *param_1)

{
  param_1[0x3d1] = 0;
  if (*(int *)(param_1 + 0x1c) == 2) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *param_1 = 0;
  if ((param_1[0x148] & 1) == 0) {
    *(undefined2 *)(param_1 + 0x148) = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x150) = 0;
  }
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  param_1[0x160] = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0xbf;
  *(undefined8 *)(param_1 + 0x20) = 0xffffffff00000000;
  return;
}


/* ELF VA 0x0054bb88 | FUN_0064bb88 */

bool FUN_0064bb88(undefined1 param_1 [16],float param_2,char *param_3,long param_4,long param_5,
                 long param_6,uint param_7)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  undefined8 uVar8;
  char *__s;
  undefined1 *puVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_d8;
  float fStack_d4;
  undefined4 local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  undefined4 local_c0;
  float local_bc;
  ulong local_b8;
  size_t local_b0;
  undefined1 *local_a8;
  char *local_a0;
  char *local_98;
  char *local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  bVar3 = false;
  local_88 = *(long *)(lVar2 + 0x28);
  if (((param_4 != 0) && (param_5 != 0)) && (param_6 != 0)) {
                    /* catch() { ... } // from try @ 0064bc2c with catch @ 0064bbe0 */
    bVar3 = param_3[0x3d0] != '\0' && *(long *)(param_3 + 0x3c0) == param_5;
    if (param_3[0x3d0] != '\0' && *(long *)(param_3 + 0x3c0) == param_5) {
      param_3[0x3d0] = '\0';
    }
    __s = (char *)0x0;
    local_a0 = (char *)0x0;
    local_98 = (char *)0x0;
    local_90 = (char *)0x0;
    sVar6 = param_6 * 3 + 1;
    if (param_6 * 3 != -1) {
      if ((long)sVar6 < 0) {
                    /* catch() { ... } // from try @ 0064be98 with catch @ 0064bed4 */
        if (*(long *)(lVar2 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
          FUN_003697b0(&local_a0);
        }
        goto LAB_0064bf7c;
      }
      __s = (char *)FUN_0086ab34(sVar6);
                    /* try { // try from 0064bc28 to 0074bc2b has its CatchHandler @ 0064bc64 */
      local_a0 = __s;
      local_90 = __s + sVar6;
                    /* try { // try from 0064bc2c to 0074bc7b has its CatchHandler @ 0064bbe0 */
      memset(__s,0,sVar6);
      local_98 = __s + sVar6;
    }
    FUN_007ac5e4(__s,param_5,param_6 - 1U & 0xffffffff);
    sVar6 = strlen(__s);
                    /* catch() { ... } // from try @ 0064bc28 with catch @ 0064bc64 */
    if (0xffffffffffffffef < sVar6) {
      if (*(long *)(lVar2 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_b8);
      }
      goto LAB_0064bf7c;
    }
                    /* catch() { ... } // from try @ 0064bcc8 with catch @ 0064bc7c */
    if (sVar6 < 0x17) {
      puVar9 = (undefined1 *)((ulong)&local_b8 | 1);
      local_b8 = CONCAT71(local_b8._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_0064bcc4;
      *puVar9 = 0;
    }
    else {
      uVar1 = (sVar6 | 0xf) + 1;
      puVar9 = (undefined1 *)FUN_0086ab34(uVar1);
      local_b8 = uVar1 | 1;
      local_b0 = sVar6;
      local_a8 = puVar9;
LAB_0064bcc4:
                    /* try { // try from 0064bcc4 to 0074bcc7 has its CatchHandler @ 0064bd00 */
                    /* try { // try from 0064bcc8 to 0074bd17 has its CatchHandler @ 0064bc7c */
      memcpy(puVar9,__s,sVar6);
      puVar9[sVar6] = 0;
    }
    if ((param_7 & 1) != 0) {
      uVar8 = __strlen_chk(param_5,0xffffffffffffffff);
      FUN_00825e34(&local_b8,uVar8,0x2a);
    }
                    /* catch() { ... } // from try @ 0064bcc4 with catch @ 0064bd00 */
    FUN_007cbc74(param_4);
    uVar10 = FUN_007cdd48();
    local_bc = (float)FUN_007cddf4();
                    /* catch() { ... } // from try @ 0064bd64 with catch @ 0064bd18 */
    local_c0 = uVar10;
                    /* try { // try from 0064be98 to 0074be9b has its CatchHandler @ 0064bed4 */
                    /* try { // try from 0064be9c to 0074beeb has its CatchHandler @ 0064be50 */
    if (((DAT_00980280 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00980280), iVar5 != 0)) {
      FUN_0064d940();
      DAT_00980278 = FUN_0064da20(&DAT_00980e6d);
      FUN_00850a04(&DAT_00980280);
    }
    bVar4 = FUN_007f743c(DAT_00980278,&local_c0);
    fVar11 = (float)FUN_007c8000();
    fVar13 = param_2;
    local_c8 = fVar11;
    fStack_c4 = param_2;
    local_d0 = FUN_007c801c();
    fStack_cc = fVar13;
    lVar7 = FUN_007b568c();
    fVar13 = local_bc;
    fVar14 = *(float *)(lVar7 + 0x3c);
                    /* try { // try from 0064bd60 to 0074bd63 has its CatchHandler @ 0064bd9c */
    fVar12 = (float)FUN_007cddc4();
                    /* try { // try from 0064bd64 to 0074bdb3 has its CatchHandler @ 0064bd18 */
    local_d8 = fVar11 + fVar14;
    fStack_d4 = param_2 + (fVar13 - fVar12) * 0.5;
    FUN_007c65d4(&local_c8,&local_d0,1);
    uVar8 = FUN_007cb284();
    uVar10 = FUN_007b56a4(0x3f800000,0);
                    /* catch() { ... } // from try @ 0064bd60 with catch @ 0064bd9c */
    puVar9 = (undefined1 *)((ulong)&local_b8 | 1);
    if ((local_b8 & 1) != 0) {
      puVar9 = local_a8;
    }
    FUN_007db3ec(uVar8,&local_d8,uVar10,puVar9,0);
    FUN_007c6634();
    FUN_007cc130();
    if ((bVar4 & *param_3 == '\0') == 1) {
      FUN_0064b97c(param_3,FUN_0064bf80,param_7 & 1,param_5,param_6 - 1U);
      *(long *)(param_3 + 0x3c0) = param_5;
      *(long *)(param_3 + 0x3c8) = param_6;
      param_3[0x3d0] = '\0';
      DAT_00980038 = param_3;
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if (local_a0 != (char *)0x0) {
      free(local_a0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
                    /* catch() { ... } // from try @ 0064be9c with catch @ 0064be50 */
    return bVar3;
  }
LAB_0064bf7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0054bf80 | FUN_0064bf80 */

void FUN_0064bf80(char *param_1)

{
  char *__s;
  long lVar1;
  int iVar2;
  size_t sVar3;
  size_t __n;
  char *__s1;
  
  lVar1 = DAT_00980038;
  if (((DAT_00980038 != 0) && (*(long *)(DAT_00980038 + 0x3c0) != 0)) &&
     (*(long *)(DAT_00980038 + 0x3c8) != 0)) {
    __s = "";
    if (param_1 != (char *)0x0) {
      __s = param_1;
    }
    sVar3 = strlen(__s);
    __s1 = *(char **)(lVar1 + 0x3c0);
    __n = *(size_t *)(lVar1 + 0x3c8) - 1;
    if (sVar3 <= __n) {
      __n = sVar3;
    }
    iVar2 = strncmp(__s1,__s,*(size_t *)(lVar1 + 0x3c8));
    memcpy(__s1,__s,__n);
    *(undefined1 *)(*(long *)(lVar1 + 0x3c0) + __n) = 0;
    *(bool *)(lVar1 + 0x3d0) = iVar2 != 0;
  }
  return;
}


/* ELF VA 0x0054c028 | FUN_0064c028 */

void FUN_0064c028(long param_1)

{
  if (*(long *)(param_1 + 0xe8) != *(long *)(param_1 + 0xf0)) {
    *(undefined1 *)(param_1 + 0x3d1) = 1;
    return;
  }
  FUN_0064c080(param_1);
  *(undefined1 *)(param_1 + 0x3d1) = 1;
  return;
}


/* ELF VA 0x0054c080 | FUN_0064c080 */

void FUN_0064c080(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_a4;
  float local_a0;
  undefined8 local_9c;
  float local_94;
  undefined8 local_90;
  ulong local_88;
  undefined8 local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)(param_1 + 0xe8);
  fVar6 = *(float *)(param_1 + 4) / 11.0;
  local_a4 = 0.0;
  local_88 = 0;
  local_80 = 0x100000000;
  fVar7 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x14);
  fVar5 = fVar6 * 0.4 + 0.0;
  local_90 = 0x41900000439;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5);
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
  fVar4 = local_94 + 0.0;
  local_90 = 0x42600000446;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  local_80._4_4_ = local_80._4_4_ + 1;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x42300000443;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* try { // try from 0064c204 to 0074c20b has its CatchHandler @ 0064c824 */
                    /* try { // try from 0064c214 to 0074c217 has its CatchHandler @ 0064c790 */
  local_90 = 0x41a0000043a;
                    /* try { // try from 0064c220 to 0074c223 has its CatchHandler @ 0064c78c */
                    /* try { // try from 0064c22c to 0074c22f has its CatchHandler @ 0064c788 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
                    /* try { // try from 0064c238 to 0074c23b has its CatchHandler @ 0064c784 */
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
                    /* try { // try from 0064c244 to 0074c247 has its CatchHandler @ 0064c780 */
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* try { // try from 0064c26c to 0074c27f has its CatchHandler @ 0064c834 */
  local_90 = 0x41500000435;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
  fVar4 = fVar4 + local_94;
                    /* try { // try from 0064c2b0 to 0074c2bb has its CatchHandler @ 0064c814 */
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41d0000043d;
                    /* try { // try from 0064c2e4 to 0074c2eb has its CatchHandler @ 0064c804 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* try { // try from 0064c324 to 0074c32b has its CatchHandler @ 0064c7f4 */
  local_90 = 0x41300000433;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* try { // try from 0064c364 to 0074c36b has its CatchHandler @ 0064c7e4 */
  local_90 = 0x42800000448;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
                    /* try { // try from 0064c3a4 to 0074c3ab has its CatchHandler @ 0064c7d4 */
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x42900000449;
                    /* try { // try from 0064c3e4 to 0074c3eb has its CatchHandler @ 0064c7c4 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* try { // try from 0064c424 to 0074c42b has its CatchHandler @ 0064c7b4 */
  local_90 = 0x41700000437;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
  local_a4 = fVar4 + local_94;
                    /* try { // try from 0064c46c to 0074c477 has its CatchHandler @ 0064c7a4 */
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x42500000445;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,local_a4 + fVar6 * 0.4);
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(puVar3,*puVar3,&local_a4);
                    /* try { // try from 0064c4a4 to 0074c4ab has its CatchHandler @ 0064c794 */
  local_a4 = 0.0;
  fVar7 = fVar7 + *(float *)(param_1 + 0x14);
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x42400000444;
                    /* try { // try from 0064c4e4 to 0074c4eb has its CatchHandler @ 0064c770 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5);
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
  local_80._4_4_ = local_80._4_4_ + 1;
  fVar4 = local_94 + 0.0;
  local_90 = 0x42b0000044b;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41200000432;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41000000430;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41f0000043f;
                    /* try { // try from 0064c63c to 0074c643 has its CatchHandler @ 0064c760 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* try { // try from 0064c67c to 0074c683 has its CatchHandler @ 0064c750 */
                    /* try { // try from 0064c684 to 0074c863 has its CatchHandler @ 0064beec */
  local_90 = 0x42000000440;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41e0000043e;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41b0000043b;
                    /* catch() { ... } // from try @ 0064c67c with catch @ 0064c750 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
                    /* catch() { ... } // from try @ 0064c63c with catch @ 0064c760 */
                    /* catch() { ... } // from try @ 0064c4e4 with catch @ 0064c770 */
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* catch() { ... } // from try @ 0064c244 with catch @ 0064c780 */
                    /* catch() { ... } // from try @ 0064c238 with catch @ 0064c784 */
                    /* catch() { ... } // from try @ 0064c22c with catch @ 0064c788 */
                    /* catch() { ... } // from try @ 0064c220 with catch @ 0064c78c */
                    /* catch() { ... } // from try @ 0064c214 with catch @ 0064c790 */
                    /* catch() { ... } // from try @ 0064c4a4 with catch @ 0064c794 */
  local_90 = 0x41400000434;
                    /* catch() { ... } // from try @ 0064c46c with catch @ 0064c7a4 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
                    /* catch() { ... } // from try @ 0064c424 with catch @ 0064c7b4 */
                    /* catch() { ... } // from try @ 0064c3e4 with catch @ 0064c7c4 */
  fVar4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* catch() { ... } // from try @ 0064c3a4 with catch @ 0064c7d4 */
                    /* catch() { ... } // from try @ 0064c364 with catch @ 0064c7e4 */
  local_90 = 0x41600000436;
                    /* catch() { ... } // from try @ 0064c324 with catch @ 0064c7f4 */
                    /* catch() { ... } // from try @ 0064c2e4 with catch @ 0064c804 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 + fVar6 * 0.4);
  local_a4 = fVar4;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
                    /* catch() { ... } // from try @ 0064c2b0 with catch @ 0064c814 */
                    /* catch() { ... } // from try @ 0064c204 with catch @ 0064c824 */
  local_a4 = fVar4 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* catch() { ... } // from try @ 0064c26c with catch @ 0064c834 */
  local_90 = 0x42d0000044d;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,local_a4 + fVar6 * 0.4);
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x100,*(undefined8 *)(param_1 + 0x100),&local_a4);
                    /* catch() { ... } // from try @ 0064c8b0 with catch @ 0064c864 */
  fVar7 = fVar7 + *(float *)(param_1 + 0x14);
  local_80._4_4_ = local_80._4_4_ + 1;
  local_a4 = 0.0;
  local_88._0_5_ = (uint5)(uint)local_88;
  local_90 = 0;
  local_80._0_4_ = 1;
  local_88 = local_88 & 0xffffffffffffff00;
                    /* try { // try from 0064c8ac to 0074c8af has its CatchHandler @ 0064c8e8 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5);
  local_a0 = fVar7;
  local_94 = fVar6;
                    /* try { // try from 0064c8b0 to 0074c8ff has its CatchHandler @ 0064c864 */
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  local_80._4_4_ = local_80._4_4_ + 1;
  local_80._0_4_ = 0;
  fVar5 = local_94 + 0.0;
                    /* catch() { ... } // from try @ 0064c8ac with catch @ 0064c8e8 */
  local_90 = 0x42f0000044f;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x42700000447;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x42100000441;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41c0000043c;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41800000438;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  fVar5 = fVar5 + local_94;
                    /* catch() { ... } // from try @ 0064cad4 with catch @ 0064ca88 */
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x42200000442;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
                    /* try { // try from 0064cad0 to 0074cad3 has its CatchHandler @ 0064cb0c */
                    /* try { // try from 0064cad4 to 0074cb23 has its CatchHandler @ 0064ca88 */
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x42c0000044c;
                    /* catch() { ... } // from try @ 0064cad0 with catch @ 0064cb0c */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
                    /* catch() { ... } // from try @ 0064cb70 with catch @ 0064cb24 */
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x41100000431;
                    /* try { // try from 0064cb6c to 0074cb6f has its CatchHandler @ 0064cba8 */
                    /* try { // try from 0064cb70 to 0074cbbf has its CatchHandler @ 0064cb24 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* catch() { ... } // from try @ 0064cb6c with catch @ 0064cba8 */
  local_90 = 0x42e0000044e;
                    /* catch() { ... } // from try @ 0064cc0c with catch @ 0064cbc0 */
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar6 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  local_a4 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_88._0_5_ = (uint5)(uint)local_88;
  local_90 = 0;
  local_9c = 0;
                    /* try { // try from 0064cc08 to 0074cc0b has its CatchHandler @ 0064cc44 */
  local_80._0_4_ = 2;
                    /* try { // try from 0064cc0c to 0074cc5b has its CatchHandler @ 0064cbc0 */
  local_88 = local_88 & 0xffffffffffffff00;
  local_a0 = fVar7;
  local_94 = fVar6;
  FUN_0064d4ec(param_1 + 0x118,*(undefined8 *)(param_1 + 0x118),&local_a4);
  local_a4 = 0.0;
  fVar4 = *(float *)(param_1 + 4) / 10.0;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* catch() { ... } // from try @ 0064cc08 with catch @ 0064cc44 */
  local_90 = 0x2f0000002f;
  fVar7 = fVar7 + *(float *)(param_1 + 0x14);
  local_80._0_4_ = 0;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar4 * 0.4 + 0.0);
  local_a0 = fVar7;
  local_94 = fVar4;
  FUN_0064d4ec(param_1 + 0x130,*(undefined8 *)(param_1 + 0x130),&local_a4);
  local_80._4_4_ = local_80._4_4_ + 1;
  fVar5 = local_94 + 0.0;
  local_90 = 0x2c0000002c;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar4 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar4;
  FUN_0064d4ec(param_1 + 0x130,*(undefined8 *)(param_1 + 0x130),&local_a4);
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
                    /* catch() { ... } // from try @ 0064cd40 with catch @ 0064ccf4 */
  local_88._0_5_ = (uint5)(uint)local_88;
  local_90 = 0;
  local_80._0_4_ = 3;
  local_88 = local_88 & 0xffffffffffffff00;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar4 * 0.2);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar4;
  FUN_0064d4ec(param_1 + 0x130,*(undefined8 *)(param_1 + 0x130),&local_a4);
                    /* try { // try from 0064cd3c to 0074cd3f has its CatchHandler @ 0064cdd4 */
                    /* try { // try from 0064cd40 to 0074cdeb has its CatchHandler @ 0064ccf4 */
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  uVar2 = local_88 >> 0x28;
  local_88._0_4_ = (uint)local_88 & 0xffffff00;
  local_9c = 0;
  local_80._0_4_ = 4;
  local_90 = 0x2000000020;
  local_94 = fVar4 * 4.0;
  local_88._0_5_ = (uint5)(uint)local_88;
  local_88 = CONCAT35((int3)uVar2,(uint5)local_88);
  local_a4 = fVar5;
  local_a0 = fVar7;
  FUN_0064d4ec(param_1 + 0x130,*(undefined8 *)(param_1 + 0x130),&local_a4);
  fVar5 = fVar5 + local_94;
  local_80._4_4_ = local_80._4_4_ + 1;
  local_80._0_4_ = 0;
  local_90 = 0x3f0000003f;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar4 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar4;
  FUN_0064d4ec(param_1 + 0x130,*(undefined8 *)(param_1 + 0x130),&local_a4);
                    /* catch() { ... } // from try @ 0064cd3c with catch @ 0064cdd4 */
  fVar5 = fVar5 + local_94;
                    /* catch() { ... } // from try @ 0064ce38 with catch @ 0064cdec */
  local_80._4_4_ = local_80._4_4_ + 1;
  local_90 = 0x2100000021;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,fVar5 + fVar4 * 0.4);
  local_a4 = fVar5;
  local_a0 = fVar7;
  local_94 = fVar4;
  FUN_0064d4ec(param_1 + 0x130,*(undefined8 *)(param_1 + 0x130),&local_a4);
                    /* try { // try from 0064ce34 to 0074ce37 has its CatchHandler @ 0064cf08 */
                    /* try { // try from 0064ce38 to 0074cf1f has its CatchHandler @ 0064cdec */
  local_a4 = fVar5 + local_94;
  local_88._0_5_ = (uint5)(uint)local_88;
  local_90 = 0;
  local_80 = CONCAT44(local_80._4_4_ + 1,5);
  local_88 = local_88 & 0xffffffffffffff00;
  local_9c = CONCAT44(fVar7 + *(float *)(param_1 + 0x14) * 0.2,local_a4 + fVar4 * 0.4);
  local_a0 = fVar7;
  local_94 = fVar4;
  FUN_0064d4ec(param_1 + 0x130,*(undefined8 *)(param_1 + 0x130),&local_a4);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0054cebc | FUN_0064cebc */

void FUN_0064cebc(char *param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  float *pfVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  if (*param_1 != '\0') {
    lVar4 = FUN_007bb6e4();
                    /* catch() { ... } // from try @ 0064ce34 with catch @ 0064cf08 */
    fVar14 = *(float *)(lVar4 + 8);
    fVar13 = (float)param_3;
    fVar10 = (float)FUN_007cb2b8();
                    /* catch() { ... } // from try @ 0064cf6c with catch @ 0064cf20 */
                    /* try { // try from 0064cf68 to 0074cf6b has its CatchHandler @ 0064d008 */
                    /* try { // try from 0064cf6c to 0074d01f has its CatchHandler @ 0064cf20 */
    if (((fVar13 < fVar14 + fVar10 * -4.0) ||
        (fVar10 = *(float *)(lVar4 + 0xc), fVar14 = (float)FUN_007cb2b8(),
        (float)param_4 < fVar10 * 0.5 + fVar14 * -2.5 * 3.0)) ||
       (*(float *)(lVar4 + 0xc) * 0.5 < (float)param_4)) {
      fVar10 = (float)param_4;
      fVar14 = *(float *)(param_1 + 0x10);
      if (param_2 == 1) {
        if ((fVar10 < fVar14) && (DAT_00980040 == '\x01')) {
          DAT_00980040 = '\0';
          param_1[0x3d1] = '\0';
          if (*(int *)(param_1 + 0x1c) == 2) {
            param_1[0x1c] = '\0';
            param_1[0x1d] = '\0';
            param_1[0x1e] = '\0';
            param_1[0x1f] = '\0';
          }
          *param_1 = '\0';
          if ((param_1[0x148] & 1U) == 0) {
            param_1[0x148] = '\0';
            param_1[0x149] = '\0';
          }
          else {
            **(undefined1 **)(param_1 + 0x158) = 0;
            param_1[0x150] = '\0';
            param_1[0x151] = '\0';
            param_1[0x152] = '\0';
            param_1[0x153] = '\0';
            param_1[0x154] = '\0';
            param_1[0x155] = '\0';
            param_1[0x156] = '\0';
            param_1[0x157] = '\0';
          }
          uVar8 = 0;
          param_1[0x3ac] = '\0';
          param_1[0x3ad] = '\0';
          param_1[0x3ae] = '\0';
          param_1[0x3af] = '\0';
          param_1[0x160] = '\0';
          param_1[0x3b8] = '\0';
          param_1[0x3b9] = '\0';
          param_1[0x3ba] = '\0';
          param_1[0x3bb] = '\0';
          param_1[0x3bc] = '\0';
          param_1[0x3bd] = '\0';
          param_1[0x3be] = '\0';
          param_1[0x3bf] = '\0';
          param_1[0x20] = '\0';
          param_1[0x21] = '\0';
          param_1[0x22] = '\0';
          param_1[0x23] = '\0';
          param_1[0x24] = -1;
          param_1[0x25] = -1;
          param_1[0x26] = -1;
          param_1[0x27] = -1;
          param_1[0x3b0] = -0x41;
          param_1[0x3b1] = '\0';
          param_1[0x3b2] = '\0';
          param_1[0x3b3] = '\0';
          param_1[0x3b4] = '\0';
          param_1[0x3b5] = '\0';
          param_1[0x3b6] = '\0';
          param_1[0x3b7] = '\0';
          goto LAB_0064d114;
        }
      }
      else if ((param_2 == 0) && (fVar10 < fVar14)) {
        DAT_00980040 = '\x01';
      }
      param_1[0x24] = -1;
      param_1[0x25] = -1;
      param_1[0x26] = -1;
      param_1[0x27] = -1;
      iVar6 = (int)((fVar10 - fVar14) / *(float *)(param_1 + 0x14));
                    /* catch() { ... } // from try @ 0064cf68 with catch @ 0064d008 */
      if ((0xfffffffb < iVar6 - 5U) && (*(uint *)(param_1 + 0x1c) < 3)) {
                    /* catch() { ... } // from try @ 0064d06c with catch @ 0064d020 */
        lVar4 = (ulong)(iVar6 - 1) * 0x18 + (ulong)*(uint *)(param_1 + 0x1c) * 0x60;
        for (pfVar5 = *(float **)(param_1 + lVar4 + 0x28);
            pfVar5 != *(float **)(param_1 + lVar4 + 0x30); pfVar5 = pfVar5 + 0xb) {
          fVar16 = *pfVar5;
          fVar15 = pfVar5[4];
          uVar8 = *(undefined8 *)(pfVar5 + 1);
          fVar10 = pfVar5[3];
          uVar12 = *(undefined8 *)(pfVar5 + 7);
          uVar11 = *(undefined8 *)(pfVar5 + 5);
          fVar14 = fVar16 + fVar15;
          uVar9 = *(undefined8 *)(pfVar5 + 9);
          bVar2 = true;
          bVar3 = false;
          if (fVar16 <= fVar13) {
            bVar2 = false;
            bVar3 = true;
            if (!NAN(fVar14) && !NAN(fVar13)) {
              bVar2 = fVar14 < fVar13;
              bVar3 = false;
            }
          }
                    /* try { // try from 0064d068 to 0074d06b has its CatchHandler @ 0064d134 */
          if (bVar2 == bVar3) {
            pfVar5 = (float *)FUN_0086ab34(0x2c);
            *pfVar5 = fVar16;
            pfVar5[4] = fVar15;
            *(undefined8 *)(pfVar5 + 1) = uVar8;
            pfVar5[3] = fVar10;
            *(undefined8 *)(pfVar5 + 7) = uVar12;
            *(undefined8 *)(pfVar5 + 5) = uVar11;
            *(undefined8 *)(pfVar5 + 9) = uVar9;
            if (param_2 == 2) {
LAB_0064d0bc:
              *(float *)(param_1 + 0x24) = pfVar5[10];
            }
            else if (param_2 == 1) {
              FUN_0064d14c(param_1,pfVar5);
            }
            else if (param_2 == 0) goto LAB_0064d0bc;
            free(pfVar5);
            break;
          }
                    /* try { // try from 0064d06c to 0074d14b has its CatchHandler @ 0064d020 */
        }
      }
      uVar8 = 0;
      goto LAB_0064d114;
    }
  }
  uVar8 = 1;
LAB_0064d114:
  if (*(long *)(lVar1 + 0x28) == lVar7) {
                    /* catch() { ... } // from try @ 0064d068 with catch @ 0064d134 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


/* ELF VA 0x0054d14c | FUN_0064d14c */

void FUN_0064d14c(undefined1 *param_1,long param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x24);
  if (iVar3 < 3) {
    if (iVar3 == 0) {
LAB_0064d18c:
                    /* try { // try from 0064d194 to 0074d197 has its CatchHandler @ 0064d1d0 */
                    /* try { // try from 0064d198 to 0074d1e7 has its CatchHandler @ 0064d14c */
      FUN_0064d270(param_1,*(undefined4 *)(param_2 + (long)*(int *)(param_1 + 0x20) * 4 + 0x14));
      return;
    }
    if (iVar3 == 1) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) ^ 1;
                    /* catch() { ... } // from try @ 0064d194 with catch @ 0064d1d0 */
      return;
    }
    if (iVar3 == 2) {
      FUN_0064d3b0();
      return;
    }
  }
  else {
    if (iVar3 == 3) {
      iVar3 = 2;
      if (param_1[0x3d1] != '\0') {
        iVar3 = 3;
      }
      iVar2 = 0;
      if (*(int *)(param_1 + 0x1c) + 1 < iVar3) {
        iVar2 = *(int *)(param_1 + 0x1c) + 1;
      }
      *(int *)(param_1 + 0x1c) = iVar2;
      *(undefined4 *)(param_1 + 0x20) = 0;
      return;
    }
    if (iVar3 == 5) {
                    /* catch() { ... } // from try @ 0064d278 with catch @ 0064d1e8 */
      if (*(code **)(param_1 + 0x3b8) != (code *)0x0) {
        puVar1 = param_1 + 0x149;
        if ((param_1[0x148] & 1) != 0) {
          puVar1 = *(undefined1 **)(param_1 + 0x158);
        }
        (**(code **)(param_1 + 0x3b8))(puVar1);
      }
      param_1[0x3d1] = 0;
      if (*(int *)(param_1 + 0x1c) == 2) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      *param_1 = 0;
      if ((param_1[0x148] & 1) == 0) {
        *(undefined2 *)(param_1 + 0x148) = 0;
      }
      else {
        **(undefined1 **)(param_1 + 0x158) = 0;
        *(undefined8 *)(param_1 + 0x150) = 0;
      }
      *(undefined4 *)(param_1 + 0x3ac) = 0;
      param_1[0x160] = 0;
      *(undefined8 *)(param_1 + 0x3b8) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0xffffffff00000000;
      *(undefined8 *)(param_1 + 0x3b0) = 0xbf;
    }
    else if (iVar3 == 4) goto LAB_0064d18c;
  }
  return;
}


/* ELF VA 0x0054d270 | FUN_0064d270 */

void FUN_0064d270(long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
                    /* try { // try from 0064d278 to 0074d2c7 has its CatchHandler @ 0064d1e8 */
  uVar4 = param_2;
  if (0x7f < param_2) {
                    /* catch() { ... } // from try @ 0064d268 with catch @ 0064d29c */
    if (param_2 - 0x410 < 0x40) {
      uVar4 = param_2 - 0x50;
    }
    else {
      uVar5 = 0xffffffb8;
      if (param_2 != 0x451) {
        uVar5 = 0;
      }
      uVar4 = 0xffffffa8;
      if (param_2 != 0x401) {
        uVar4 = uVar5;
      }
    }
  }
  uVar2 = (ulong)(*(byte *)(param_1 + 0x148) >> 1);
  if ((*(byte *)(param_1 + 0x148) & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 0x150);
  }
  if (uVar2 < *(ulong *)(param_1 + 0x3b0) && (uVar4 & 0xff) != 0) {
    FUN_0081bba8(param_1 + 0x148);
    lVar1 = param_1 + 0x149;
    if ((*(byte *)(param_1 + 0x148) & 1) != 0) {
      lVar1 = *(long *)(param_1 + 0x158);
    }
    FUN_007ac5e4(param_1 + 0x160,lVar1 + *(int *)(param_1 + 0x3ac),0);
    while (fVar6 = (float)FUN_007eaa04(*(undefined4 *)(param_1 + 0x18),0x7f7fffff,0,DAT_00990480,
                                       param_1 + 0x160,0,0),
          *(float *)(param_1 + 4) + *(float *)(param_1 + 4) * -0.04 <= fVar6) {
      lVar1 = (long)*(int *)(param_1 + 0x3ac) + 1;
      lVar3 = param_1 + 0x149;
      if ((*(byte *)(param_1 + 0x148) & 1) != 0) {
        lVar3 = *(long *)(param_1 + 0x158);
      }
      *(int *)(param_1 + 0x3ac) = (int)lVar1;
      FUN_007ac5e4(param_1 + 0x160,lVar3 + lVar1,0);
    }
  }
  return;
}


/* ELF VA 0x0054d3b0 | FUN_0064d3b0 */

void FUN_0064d3b0(long param_1)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  
  bVar3 = *(byte *)(param_1 + 0x148);
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x150);
  }
  if (uVar1 == 0) {
    return;
  }
  lVar6 = uVar1 - 1;
  if ((bVar3 & 1) == 0) {
    *(char *)(param_1 + 0x148) = (char)((int)lVar6 << 1);
    *(undefined1 *)(param_1 + 0x149 + lVar6) = 0;
    iVar4 = *(int *)(param_1 + 0x3ac);
  }
  else {
    *(long *)(param_1 + 0x150) = lVar6;
    *(undefined1 *)(*(long *)(param_1 + 0x158) + lVar6) = 0;
    iVar4 = *(int *)(param_1 + 0x3ac);
  }
  if (iVar4 == 0) {
    lVar6 = 0;
  }
  else {
    do {
      lVar6 = param_1 + 0x149;
      if ((*(byte *)(param_1 + 0x148) & 1) != 0) {
        lVar6 = *(long *)(param_1 + 0x158);
      }
      FUN_007ac5e4(param_1 + 0x160,lVar6 + iVar4 + -1,0);
                    /* catch() { ... } // from try @ 0064d4ec with catch @ 0064d44c */
      fVar7 = (float)FUN_007eaa04(*(undefined4 *)(param_1 + 0x18),0x7f7fffff,0,DAT_00990480,
                                  param_1 + 0x160,0,0);
      iVar5 = *(int *)(param_1 + 0x3ac);
      if (*(float *)(param_1 + 4) + *(float *)(param_1 + 4) * -0.04 < fVar7) break;
      iVar4 = iVar5 + -1;
      *(int *)(param_1 + 0x3ac) = iVar4;
      iVar5 = 0;
    } while (iVar4 != 0);
    lVar6 = (long)iVar5;
  }
  lVar2 = param_1 + 0x149;
  if ((*(byte *)(param_1 + 0x148) & 1) != 0) {
    lVar2 = *(long *)(param_1 + 0x158);
  }
                    /* try { // try from 0064d4dc to 0074d4eb has its CatchHandler @ 0064d518 */
  FUN_007ac5e4(param_1 + 0x160,lVar2 + lVar6,0);
  return;
}


/* ELF VA 0x0054d4ec | FUN_0064d4ec */

undefined8 * FUN_0064d4ec(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *__src;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *__ptr;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar8 = (undefined8 *)*param_1;
  puVar3 = (undefined8 *)param_1[1];
                    /* catch() { ... } // from try @ 0064d4dc with catch @ 0064d518 */
  param_2 = param_2 - (long)puVar8;
  __src = (undefined8 *)((long)puVar8 + param_2);
  if (puVar3 < (undefined8 *)param_1[2]) {
    puVar9 = __src;
    if (__src == puVar3) {
      uVar15 = param_3[1];
      uVar14 = *param_3;
      uVar13 = param_3[3];
      uVar12 = param_3[2];
      uVar11 = *(undefined8 *)((long)param_3 + 0x1c);
      *(undefined8 *)((long)__src + 0x24) = *(undefined8 *)((long)param_3 + 0x24);
      *(undefined8 *)((long)__src + 0x1c) = uVar11;
      __src[1] = uVar15;
      *__src = uVar14;
      __src[3] = uVar13;
      __src[2] = uVar12;
      param_1[1] = (long)__src + 0x2c;
    }
    else {
      if ((undefined8 *)((long)puVar3 + -0x2c) < puVar3) {
        puVar8 = (undefined8 *)((long)puVar3 + 0x2c);
        *(undefined8 *)((long)puVar3 + 0x24) = puVar3[-1];
        *(undefined8 *)((long)puVar3 + 0x1c) = puVar3[-2];
        puVar3[1] = *(undefined8 *)((long)puVar3 + -0x24);
        *puVar3 = *(undefined8 *)((long)puVar3 + -0x2c);
        puVar3[3] = *(undefined8 *)((long)puVar3 + -0x14);
        puVar3[2] = *(undefined8 *)((long)puVar3 + -0x1c);
        param_1[1] = puVar8;
      }
      else {
        param_1[1] = puVar3;
        puVar8 = puVar3;
      }
      if (puVar3 != (undefined8 *)((long)__src + 0x2c)) {
        sVar4 = (long)puVar3 - ((long)__src + 0x2c);
        memmove((void *)((long)puVar3 - sVar4),__src,sVar4);
        puVar8 = (undefined8 *)param_1[1];
      }
      param_3 = (undefined8 *)
                ((long)param_3 +
                (ulong)((param_3 >= __src && param_3 <= puVar8) &&
                       (param_3 < __src || puVar8 != param_3)) * 0x2c);
      uVar15 = param_3[1];
      uVar14 = *param_3;
      uVar13 = param_3[3];
      uVar12 = param_3[2];
      uVar11 = *(undefined8 *)((long)param_3 + 0x1c);
      *(undefined8 *)((long)__src + 0x24) = *(undefined8 *)((long)param_3 + 0x24);
      *(undefined8 *)((long)__src + 0x1c) = uVar11;
      __src[1] = uVar15;
      *__src = uVar14;
      __src[3] = uVar13;
      __src[2] = uVar12;
    }
  }
  else {
    uVar5 = ((long)puVar3 - (long)puVar8 >> 2) * 0x2e8ba2e8ba2e8ba3 + 1;
    if (0x5d1745d1745d174 < uVar5) {
      FUN_006521d4(param_1);
LAB_0064d7b4:
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    lVar6 = (long)param_1[2] - (long)puVar8 >> 2;
    uVar7 = lVar6 * 0x5d1745d1745d1746;
    if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
      uVar7 = uVar5;
    }
    if (0x2e8ba2e8ba2e8b9 < (ulong)(lVar6 * 0x2e8ba2e8ba2e8ba3)) {
      uVar7 = 0x5d1745d1745d174;
    }
    if (uVar7 == 0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      if (0x5d1745d1745d174 < uVar7) goto LAB_0064d7b4;
      puVar3 = (undefined8 *)FUN_0086ab34(uVar7 * 0x2c);
    }
    lVar6 = param_2 / 0x2c;
    puVar10 = (undefined8 *)((long)puVar3 + lVar6 * 0x2c);
    if (lVar6 * 0x2c + uVar7 * -0x2c == 0) {
      if (puVar3 < puVar10) {
        lVar1 = lVar6 + 2;
        if (-2 < lVar6) {
          lVar1 = lVar6 + 1;
        }
        puVar9 = (undefined8 *)((long)puVar10 + (lVar1 >> 1) * -0x2c);
      }
      else {
        uVar5 = lVar6 * 2;
        if (param_2 + 0x2bU < 0x57) {
          uVar5 = 1;
        }
        if (0x5d1745d1745d174 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        lVar6 = FUN_0086ab34(uVar5 * 0x2c);
        puVar10 = (undefined8 *)(lVar6 + uVar5 * 0x2c);
        puVar9 = (undefined8 *)(lVar6 + (uVar5 >> 2) * 0x2c);
        if (puVar3 != (undefined8 *)0x0) {
          free(puVar3);
          puVar8 = (undefined8 *)*param_1;
        }
      }
    }
    else {
      puVar9 = puVar10;
      puVar10 = (undefined8 *)((long)puVar3 + uVar7 * 0x2c);
    }
    uVar11 = *param_3;
    uVar13 = param_3[3];
    uVar12 = param_3[2];
    uVar15 = *(undefined8 *)((long)param_3 + 0x24);
    uVar14 = *(undefined8 *)((long)param_3 + 0x1c);
    puVar9[1] = param_3[1];
    *puVar9 = uVar11;
    puVar9[3] = uVar13;
    puVar9[2] = uVar12;
    *(undefined8 *)((long)puVar9 + 0x24) = uVar15;
    *(undefined8 *)((long)puVar9 + 0x1c) = uVar14;
    puVar2 = puVar9;
    for (puVar3 = __src; puVar8 != puVar3; puVar3 = (undefined8 *)((long)puVar3 + -0x2c)) {
      uVar11 = puVar3[-2];
      uVar13 = *(undefined8 *)((long)puVar3 + -0x14);
      uVar12 = *(undefined8 *)((long)puVar3 + -0x1c);
      uVar15 = *(undefined8 *)((long)puVar3 + -0x24);
      uVar14 = *(undefined8 *)((long)puVar3 + -0x2c);
      puVar2[-1] = puVar3[-1];
      puVar2[-2] = uVar11;
      *(undefined8 *)((long)puVar2 + -0x14) = uVar13;
      *(undefined8 *)((long)puVar2 + -0x1c) = uVar12;
      *(undefined8 *)((long)puVar2 + -0x24) = uVar15;
      *(undefined8 *)((long)puVar2 + -0x2c) = uVar14;
      puVar2 = (undefined8 *)((long)puVar2 + -0x2c);
    }
    sVar4 = param_1[1] - (long)__src;
    if (sVar4 != 0) {
      memmove((void *)((long)puVar9 + 0x2c),__src,sVar4);
    }
    __ptr = (void *)*param_1;
    param_1[2] = puVar10;
    *param_1 = puVar2;
    param_1[1] = (long)puVar9 + 0x2c + sVar4;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  return puVar9;
}


/* ELF VA 0x0054d7d4 | FUN_0064d7d4 */

void FUN_0064d7d4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0064d8a4 with catch @ 0064d810 */
  if (((DAT_00980258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980258), iVar1 != 0)) {
    DAT_00980e6c = 1;
    DAT_00980e60 = 0x20d5ac96c0b6ec9c;
    DAT_00980e68 = 0xabf1bdde;
    __cxa_atexit(FUN_0064d8a8,&DAT_00980e60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980258);
    return;
  }
  return;
}


/* ELF VA 0x0054d864 | FUN_0064d864 */

void FUN_0064d864(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* try { // try from 0064d894 to 0074d8a3 has its CatchHandler @ 0064d8d0 */
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xab95cfbf;
  }
                    /* try { // try from 0064d8a4 to 0074d8fb has its CatchHandler @ 0064d810 */
  return;
}


/* ELF VA 0x0054d8a8 | FUN_0064d8a8 */

void FUN_0064d8a8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054d8b8 | FUN_0064d8b8 */

void FUN_0064d8b8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0064d894 with catch @ 0064d8d0 */
  if (((DAT_00980270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980270), iVar1 != 0)) {
    DAT_00980240 = 0x7e0f96ef;
    DAT_00980244 = 0x1d5;
    __cxa_atexit(FUN_003b64f4,&DAT_00980240,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980270);
    return;
  }
  return;
}


/* ELF VA 0x0054d940 | FUN_0064d940 */

void FUN_0064d940(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6f60939136fe55c3;
  local_40 = 0x7a7a81863ab81292;
  local_30 = 0xb1;
  if (((DAT_00980288 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980288), iVar2 != 0)) {
    FUN_0064da58(&DAT_00980e6d,&local_40);
    __cxa_atexit(FUN_0064daf0,&DAT_00980e6d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980288);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0054da20 | FUN_0064da20 */

void FUN_0064da20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb1;
    param_1[1] = param_1[1] ^ 0x1b15e3ff5fd331b1;
    *param_1 = *param_1 ^ 0x1b15e3ff5fd331b1;
  }
  return;
}


/* ELF VA 0x0054da58 | FUN_0064da58 */

void FUN_0064da58(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0054daf0 | FUN_0064daf0 */

void FUN_0064daf0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0054db00 | FUN_0064db00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064db00(void)

{
  int iVar1;
  
  if (((DAT_009802a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009802a0), iVar1 != 0)) {
    DAT_0098004a = 1;
    _DAT_00980048 = 0x8bb0;
    __cxa_atexit(FUN_0064db84,&DAT_00980048,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009802a0);
    return;
  }
  return;
}


/* ELF VA 0x0054db84 | FUN_0064db84 */

void FUN_0064db84(undefined2 *param_1)

{
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0064dc20 with catch @ 0064db8c */
  return;
}


/* ELF VA 0x0054db90 | FUN_0064db90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064db90(void)

{
  int iVar1;
  
  if (((DAT_009802b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009802b8), iVar1 != 0)) {
    DAT_0098004e = 1;
    _DAT_0098004c = 0x9986;
    __cxa_atexit(FUN_0064dc14,&DAT_0098004c,&PTR_LOOP_008764b0);
                    /* try { // try from 0064dc10 to 0074dc1f has its CatchHandler @ 0064dc4c */
    FUN_00850a04(&DAT_009802b8);
    return;
  }
  return;
}


/* ELF VA 0x0054dc14 | FUN_0064dc14 */

void FUN_0064dc14(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054dc20 | FUN_0064dc20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064dc20(void)

{
  int iVar1;
  
  if (((DAT_009802d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009802d0), iVar1 != 0)) {
    DAT_00980052 = 1;
    _DAT_00980050 = 0xd728;
    __cxa_atexit(FUN_0064dca4,&DAT_00980050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009802d0);
    return;
  }
                    /* catch() { ... } // from try @ 0064dc10 with catch @ 0064dc4c */
  return;
}


/* ELF VA 0x0054dca4 | FUN_0064dca4 */

void FUN_0064dca4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054dcb0 | FUN_0064dcb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064dcb0(void)

{
  int iVar1;
  
  if (((DAT_009802e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009802e8), iVar1 != 0)) {
    DAT_00980056 = 1;
    _DAT_00980054 = 0x5be6;
    __cxa_atexit(FUN_0064dd34,&DAT_00980054,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009802e8);
    return;
  }
  return;
}


/* ELF VA 0x0054dd34 | FUN_0064dd34 */

void FUN_0064dd34(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054dd40 | FUN_0064dd40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064dd40(void)

{
  int iVar1;
  
  if (((DAT_00980300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980300), iVar1 != 0)) {
    DAT_0098005a = 1;
    _DAT_00980058 = 0x6766;
    __cxa_atexit(FUN_0064ddc4,&DAT_00980058,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980300);
    return;
  }
  return;
}


/* ELF VA 0x0054ddc4 | FUN_0064ddc4 */

void FUN_0064ddc4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054ddd0 | FUN_0064ddd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064ddd0(void)

{
  int iVar1;
  
  if (((DAT_00980318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980318), iVar1 != 0)) {
    DAT_0098005e = 1;
    _DAT_0098005c = 0xfbc;
    __cxa_atexit(FUN_0064de54,&DAT_0098005c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980318);
    return;
  }
  return;
}


/* ELF VA 0x0054de54 | FUN_0064de54 */

void FUN_0064de54(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054de60 | FUN_0064de60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064de60(void)

{
  int iVar1;
  
  if (((DAT_00980330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980330), iVar1 != 0)) {
    DAT_00980062 = 1;
    _DAT_00980060 = 0x75a3;
    __cxa_atexit(FUN_0064dee4,&DAT_00980060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980330);
    return;
  }
  return;
}


/* ELF VA 0x0054dee4 | FUN_0064dee4 */

void FUN_0064dee4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054def0 | FUN_0064def0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064def0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0064df88 with catch @ 0064def8 */
  if (((DAT_00980348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980348), iVar1 != 0)) {
    DAT_00980066 = 1;
    _DAT_00980064 = 0x913d;
    __cxa_atexit(FUN_0064df74,&DAT_00980064,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980348);
    return;
  }
  return;
}


/* ELF VA 0x0054df74 | FUN_0064df74 */

void FUN_0064df74(undefined2 *param_1)

{
                    /* try { // try from 0064df78 to 0074df87 has its CatchHandler @ 0064dfac */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054df80 | FUN_0064df80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064df80(void)

{
  int iVar1;
  
                    /* try { // try from 0064df88 to 0074dfd7 has its CatchHandler @ 0064def8 */
  if (((DAT_00980360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980360), iVar1 != 0)) {
    DAT_0098006a = 1;
    _DAT_00980068 = 0x6531;
    __cxa_atexit(FUN_0064e004,&DAT_00980068,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980360);
    return;
  }
                    /* catch() { ... } // from try @ 0064df78 with catch @ 0064dfac */
  return;
}


/* ELF VA 0x0054e004 | FUN_0064e004 */

void FUN_0064e004(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e010 | FUN_0064e010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e010(void)

{
  int iVar1;
  
  if (((DAT_00980378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980378), iVar1 != 0)) {
    DAT_0098006e = 1;
    _DAT_0098006c = 0xf75;
    __cxa_atexit(FUN_0064e094,&DAT_0098006c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980378);
    return;
  }
  return;
}


/* ELF VA 0x0054e094 | FUN_0064e094 */

void FUN_0064e094(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0054e0a0 | FUN_0064e0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064e0a0(void)

{
  int iVar1;
  
  if (((DAT_00980390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980390), iVar1 != 0)) {
    DAT_00980072 = 1;
    _DAT_00980070 = 0xf150;
                    /* catch() { ... } // from try @ 0064e19c with catch @ 0064e10c */
    __cxa_atexit(FUN_0064e124,&DAT_00980070,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980390);
    return;
  }
  return;
}


/* ELF VA 0x0054e124 | FUN_0064e124 */

void FUN_0064e124(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}

