/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00746cb8 | FUN_00846cb8 */

undefined1 *
FUN_00846cb8(undefined8 param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_2 == param_3) {
    return param_2;
  }
  uVar2 = (long)param_3 - (long)param_2;
  if ((7 < uVar2) && (0x1f < (ulong)((long)param_4 - (long)param_2))) {
    if (uVar2 < 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar2 & 0xffffffffffffffe0;
      puVar3 = (undefined8 *)(param_2 + 0x10);
      puVar4 = (undefined8 *)(param_4 + 0x10);
      uVar8 = uVar6;
      do {
        puVar1 = puVar3 + -1;
        uVar9 = puVar3[-2];
        uVar11 = puVar3[1];
        uVar10 = *puVar3;
        uVar8 = uVar8 - 0x20;
        puVar3 = puVar3 + 4;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar9;
        puVar4[1] = uVar11;
        *puVar4 = uVar10;
        puVar4 = puVar4 + 4;
      } while (uVar8 != 0);
      if (uVar2 == uVar6) {
        return param_3;
      }
      if ((uVar2 & 0x18) == 0) {
        param_2 = param_2 + uVar6;
        param_4 = param_4 + uVar6;
        goto LAB_00846d70;
      }
    }
    uVar8 = uVar2 & 0xfffffffffffffff8;
    lVar7 = uVar6 - uVar8;
    puVar3 = (undefined8 *)(param_2 + uVar6);
    puVar4 = (undefined8 *)(param_4 + uVar6);
    do {
      lVar7 = lVar7 + 8;
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (lVar7 != 0);
    param_4 = param_4 + uVar8;
    param_2 = param_2 + uVar8;
    if (uVar2 == uVar8) {
      return param_3;
    }
  }
LAB_00846d70:
  do {
    puVar5 = param_2 + 1;
    *param_4 = *param_2;
    param_4 = param_4 + 1;
    param_2 = puVar5;
  } while (puVar5 != param_3);
  return param_3;
}


/* ELF VA 0x00746d88 | FUN_00846d88 */

undefined4 FUN_00846d88(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  if (-1 < (char)param_2) {
    param_3 = param_2;
  }
  return param_3;
}


/* ELF VA 0x00746d9c | FUN_00846d9c */

byte * FUN_00846d9c(undefined8 param_1,byte *param_2,byte *param_3,byte param_4,byte *param_5)

{
  byte bVar1;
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
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  ulong uVar33;
  byte *pbVar34;
  byte *pbVar35;
  ulong uVar36;
  long lVar37;
  ulong uVar38;
  ulong *puVar39;
  ulong *puVar40;
  
  if (param_2 == param_3) {
    return param_2;
  }
  uVar33 = (long)param_3 - (long)param_2;
  if ((7 < uVar33) && (0x1f < (ulong)((long)param_5 - (long)param_2))) {
    if (uVar33 < 0x20) {
      uVar36 = 0;
    }
    else {
      uVar36 = uVar33 & 0xffffffffffffffe0;
      pbVar35 = param_2 + 0x10;
      pbVar34 = param_5 + 0x10;
      uVar38 = uVar36;
      do {
        bVar1 = pbVar35[-0x10];
        bVar2 = pbVar35[-0xf];
        bVar3 = pbVar35[-0xe];
        bVar4 = pbVar35[-0xd];
        bVar5 = pbVar35[-0xc];
        bVar6 = pbVar35[-0xb];
        bVar7 = pbVar35[-10];
        bVar8 = pbVar35[-9];
        bVar9 = pbVar35[-8];
        bVar10 = pbVar35[-7];
        bVar11 = pbVar35[-6];
        bVar12 = pbVar35[-5];
        bVar13 = pbVar35[-4];
        bVar14 = pbVar35[-3];
        bVar15 = pbVar35[-2];
        bVar16 = pbVar35[-1];
        bVar17 = *pbVar35;
        bVar18 = pbVar35[1];
        bVar19 = pbVar35[2];
        bVar20 = pbVar35[3];
        bVar21 = pbVar35[4];
        bVar22 = pbVar35[5];
        bVar23 = pbVar35[6];
        bVar24 = pbVar35[7];
        bVar25 = pbVar35[8];
        bVar26 = pbVar35[9];
        bVar27 = pbVar35[10];
        bVar28 = pbVar35[0xb];
        bVar29 = pbVar35[0xc];
        bVar30 = pbVar35[0xd];
        bVar31 = pbVar35[0xe];
        bVar32 = pbVar35[0xf];
        uVar38 = uVar38 - 0x20;
        pbVar35 = pbVar35 + 0x20;
        pbVar34[-8] = bVar9 ^ (bVar9 ^ param_4) & -((char)bVar9 < '\0');
        pbVar34[-7] = bVar10 ^ (bVar10 ^ param_4) & -((char)bVar10 < '\0');
        pbVar34[-6] = bVar11 ^ (bVar11 ^ param_4) & -((char)bVar11 < '\0');
        pbVar34[-5] = bVar12 ^ (bVar12 ^ param_4) & -((char)bVar12 < '\0');
        pbVar34[-4] = bVar13 ^ (bVar13 ^ param_4) & -((char)bVar13 < '\0');
        pbVar34[-3] = bVar14 ^ (bVar14 ^ param_4) & -((char)bVar14 < '\0');
        pbVar34[-2] = bVar15 ^ (bVar15 ^ param_4) & -((char)bVar15 < '\0');
        pbVar34[-1] = bVar16 ^ (bVar16 ^ param_4) & -((char)bVar16 < '\0');
        pbVar34[-0x10] = bVar1 ^ (bVar1 ^ param_4) & -((char)bVar1 < '\0');
        pbVar34[-0xf] = bVar2 ^ (bVar2 ^ param_4) & -((char)bVar2 < '\0');
        pbVar34[-0xe] = bVar3 ^ (bVar3 ^ param_4) & -((char)bVar3 < '\0');
        pbVar34[-0xd] = bVar4 ^ (bVar4 ^ param_4) & -((char)bVar4 < '\0');
        pbVar34[-0xc] = bVar5 ^ (bVar5 ^ param_4) & -((char)bVar5 < '\0');
        pbVar34[-0xb] = bVar6 ^ (bVar6 ^ param_4) & -((char)bVar6 < '\0');
        pbVar34[-10] = bVar7 ^ (bVar7 ^ param_4) & -((char)bVar7 < '\0');
        pbVar34[-9] = bVar8 ^ (bVar8 ^ param_4) & -((char)bVar8 < '\0');
        pbVar34[8] = bVar25 ^ (bVar25 ^ param_4) & -((char)bVar25 < '\0');
        pbVar34[9] = bVar26 ^ (bVar26 ^ param_4) & -((char)bVar26 < '\0');
        pbVar34[10] = bVar27 ^ (bVar27 ^ param_4) & -((char)bVar27 < '\0');
        pbVar34[0xb] = bVar28 ^ (bVar28 ^ param_4) & -((char)bVar28 < '\0');
        pbVar34[0xc] = bVar29 ^ (bVar29 ^ param_4) & -((char)bVar29 < '\0');
        pbVar34[0xd] = bVar30 ^ (bVar30 ^ param_4) & -((char)bVar30 < '\0');
        pbVar34[0xe] = bVar31 ^ (bVar31 ^ param_4) & -((char)bVar31 < '\0');
        pbVar34[0xf] = bVar32 ^ (bVar32 ^ param_4) & -((char)bVar32 < '\0');
        *pbVar34 = bVar17 ^ (bVar17 ^ param_4) & -((char)bVar17 < '\0');
        pbVar34[1] = bVar18 ^ (bVar18 ^ param_4) & -((char)bVar18 < '\0');
        pbVar34[2] = bVar19 ^ (bVar19 ^ param_4) & -((char)bVar19 < '\0');
        pbVar34[3] = bVar20 ^ (bVar20 ^ param_4) & -((char)bVar20 < '\0');
        pbVar34[4] = bVar21 ^ (bVar21 ^ param_4) & -((char)bVar21 < '\0');
        pbVar34[5] = bVar22 ^ (bVar22 ^ param_4) & -((char)bVar22 < '\0');
        pbVar34[6] = bVar23 ^ (bVar23 ^ param_4) & -((char)bVar23 < '\0');
        pbVar34[7] = bVar24 ^ (bVar24 ^ param_4) & -((char)bVar24 < '\0');
        pbVar34 = pbVar34 + 0x20;
      } while (uVar38 != 0);
      if (uVar33 == uVar36) {
        return param_3;
      }
      if ((uVar33 & 0x18) == 0) {
        param_2 = param_2 + uVar36;
        param_5 = param_5 + uVar36;
        goto LAB_00846e74;
      }
    }
    uVar38 = uVar33 & 0xfffffffffffffff8;
    lVar37 = uVar36 - uVar38;
    puVar39 = (ulong *)(param_2 + uVar36);
    puVar40 = (ulong *)(param_5 + uVar36);
    do {
      uVar36 = *puVar39;
      lVar37 = lVar37 + 8;
      *puVar40 = uVar36 ^ (uVar36 ^ CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(
                                                  param_4,CONCAT13(param_4,CONCAT12(param_4,CONCAT11
                                                  (param_4,param_4)))))))) &
                          CONCAT17(-((long)uVar36 < 0),
                                   CONCAT16(-((char)(uVar36 >> 0x30) < '\0'),
                                            CONCAT15(-((char)(uVar36 >> 0x28) < '\0'),
                                                     CONCAT14(-((char)(uVar36 >> 0x20) < '\0'),
                                                              CONCAT13(-((char)(uVar36 >> 0x18) <
                                                                        '\0'),CONCAT12(-((char)(
                                                  uVar36 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)(uVar36 >> 8) < '\0'),
                                                           -((char)uVar36 < '\0'))))))));
      puVar39 = puVar39 + 1;
      puVar40 = puVar40 + 1;
    } while (lVar37 != 0);
    param_5 = param_5 + uVar38;
    param_2 = param_2 + uVar38;
    if (uVar33 == uVar38) {
      return param_3;
    }
  }
LAB_00846e74:
  do {
    pbVar35 = param_2 + 1;
    bVar1 = param_4;
    if (-1 < (char)*param_2) {
      bVar1 = *param_2;
    }
    *param_5 = bVar1;
    param_5 = param_5 + 1;
    param_2 = pbVar35;
  } while (pbVar35 != param_3);
  return param_3;
}


/* ELF VA 0x00746e94 | FUN_00846e94 */

void FUN_00846e94(void *param_1)

{
  thunk_FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00746ec0 | FUN_00846ec0 */

undefined8
FUN_00846ec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  *param_5 = param_3;
  *param_8 = param_6;
  return 3;
}


/* ELF VA 0x00746ed4 | FUN_00846ed4 */

undefined8
FUN_00846ed4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  *param_5 = param_3;
  *param_8 = param_6;
  return 3;
}


/* ELF VA 0x00746ee8 | FUN_00846ee8 */

undefined8
FUN_00846ee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  *param_5 = param_3;
  return 3;
}


/* ELF VA 0x00746ef8 | FUN_00846ef8 */

undefined8 FUN_00846ef8(void)

{
  return 1;
}


/* ELF VA 0x00746f04 | FUN_00846f04 */

undefined8 FUN_00846f04(void)

{
  return 1;
}


/* ELF VA 0x00746f10 | FUN_00846f10 */

ulong FUN_00846f10(undefined8 param_1,undefined8 param_2,long param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  
  uVar1 = param_4 - param_3;
  if (param_5 <= (ulong)(param_4 - param_3)) {
    uVar1 = param_5;
  }
  return uVar1;
}


/* ELF VA 0x00746f24 | FUN_00846f24 */

undefined8 FUN_00846f24(void)

{
  return 1;
}


/* ELF VA 0x00746f30 | FUN_00846f30 */

void FUN_00846f30(undefined8 *param_1,long param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00879e50;
  param_1[1] = param_2 + -1;
  if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  param_1[2] = DAT_009951b8;
  return;
}


/* ELF VA 0x00746fe0 | FUN_00846fe0 */

void FUN_00846fe0(void *param_1)

{
  FUN_0084adc0();
  free(param_1);
  return;
}


/* ELF VA 0x0074700c | FUN_0084700c */

undefined1
FUN_0084700c(long param_1,mbstate_t *param_2,wchar_t *param_3,wchar_t *param_4,wchar_t **param_5,
            char *param_6,char *param_7,long *param_8)

{
  wchar_t __wc;
  char cVar1;
  __locale_t p_Var2;
  size_t sVar3;
  char *pcVar4;
  wchar_t *pwVar5;
  char *pcVar6;
  wchar_t *pwVar7;
  char acStack_74 [4];
  mbstate_t local_70;
  __locale_t local_68;
  
  pwVar7 = param_3;
  for (pwVar5 = param_3; (pwVar5 != param_4 && (pwVar7 = pwVar5, *pwVar5 != L'\0'));
      pwVar5 = pwVar5 + 1) {
    pwVar7 = param_4;
  }
  *param_8 = (long)param_6;
  *param_5 = param_3;
  while( true ) {
    if ((param_3 == param_4) || (param_6 == param_7)) goto LAB_00847280;
    local_70 = *param_2;
    p_Var2 = uselocale(*(__locale_t *)(param_1 + 0x10));
    local_68 = p_Var2;
    sVar3 = wcsnrtombs(param_6,param_5,(long)pwVar7 - (long)param_3 >> 2,
                       (long)param_7 - (long)param_6,param_2);
    if (p_Var2 != (__locale_t)0x0) {
      uselocale(p_Var2);
    }
    if (sVar3 == 0) {
      return true;
    }
    if (sVar3 == 0xffffffffffffffff) {
      *param_8 = (long)param_6;
      if (param_3 == *param_5) goto LAB_00847268;
      goto LAB_00847208;
    }
    param_6 = (char *)(*param_8 + sVar3);
    *param_8 = (long)param_6;
    if (param_6 == param_7) break;
    if (pwVar7 == param_4) {
      param_3 = *param_5;
      pwVar7 = param_4;
    }
    else {
      p_Var2 = uselocale(*(__locale_t *)(param_1 + 0x10));
      local_68 = p_Var2;
      sVar3 = wcrtomb(acStack_74,L'\0',param_2);
      if (p_Var2 != (__locale_t)0x0) {
        uselocale(p_Var2);
      }
      if (sVar3 == 0xffffffffffffffff) {
        return 2;
      }
      if ((ulong)((long)param_7 - *param_8) < sVar3) {
        return true;
      }
      if (sVar3 != 0) {
        pcVar4 = acStack_74;
        do {
          pcVar6 = (char *)*param_8;
          cVar1 = *pcVar4;
          sVar3 = sVar3 - 1;
          *param_8 = (long)(pcVar6 + 1);
          *pcVar6 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (sVar3 != 0);
      }
      param_3 = *param_5 + 1;
      *param_5 = param_3;
      pwVar5 = param_3;
      pwVar7 = param_4;
      if (param_3 == param_4) {
LAB_00847090:
        param_6 = (char *)*param_8;
      }
      else {
        do {
          pwVar7 = pwVar5;
          if (*pwVar5 == L'\0') goto LAB_00847090;
          pwVar5 = pwVar5 + 1;
        } while (pwVar5 != param_4);
        param_6 = (char *)*param_8;
        pwVar7 = param_4;
      }
    }
  }
  param_3 = *param_5;
LAB_00847280:
  return param_3 != param_4;
  while( true ) {
    param_3 = param_3 + 1;
    param_6 = (char *)(*param_8 + sVar3);
    *param_8 = (long)param_6;
    if (param_3 == *param_5) break;
LAB_00847208:
    __wc = *param_3;
    p_Var2 = uselocale(*(__locale_t *)(param_1 + 0x10));
    local_68 = p_Var2;
    sVar3 = wcrtomb(param_6,__wc,&local_70);
    if (p_Var2 != (__locale_t)0x0) {
      uselocale(p_Var2);
    }
    if (sVar3 == 0xffffffffffffffff) break;
  }
LAB_00847268:
  *param_5 = param_3;
  return 2;
}


/* ELF VA 0x007472fc | FUN_008472fc */

bool FUN_008472fc(long param_1,mbstate_t *param_2,char *param_3,char *param_4,char **param_5,
                 wchar_t *param_6,wchar_t *param_7,long *param_8)

{
  wchar_t *__pwc;
  bool bVar1;
  __locale_t p_Var2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  mbstate_t local_70;
  __locale_t local_68;
  
  for (pcVar4 = param_3; (pcVar6 = param_4, pcVar4 != param_4 && (pcVar6 = pcVar4, *pcVar4 != '\0'))
      ; pcVar4 = pcVar4 + 1) {
  }
  *param_8 = (long)param_6;
  *param_5 = param_3;
  pcVar4 = param_3;
  if ((param_3 != param_4) && (param_6 != param_7)) {
    while( true ) {
      local_70 = *param_2;
      p_Var2 = uselocale(*(__locale_t *)(param_1 + 0x10));
      local_68 = p_Var2;
      sVar3 = mbsnrtowcs(param_6,param_5,(long)pcVar6 - (long)param_3,
                         (long)param_7 - (long)param_6 >> 2,param_2);
      if (p_Var2 != (__locale_t)0x0) {
        uselocale(p_Var2);
      }
      if (sVar3 == 0xffffffffffffffff) {
        *param_8 = (long)param_6;
        pcVar4 = *param_5;
        for (; param_3 != pcVar4; param_3 = param_3 + sVar3) {
          p_Var2 = uselocale(*(__locale_t *)(param_1 + 0x10));
          local_68 = p_Var2;
          sVar3 = mbrtowc(param_6,param_3,(long)pcVar6 - (long)param_3,&local_70);
          if (p_Var2 != (__locale_t)0x0) {
            uselocale(p_Var2);
          }
          if (sVar3 == 0) {
            sVar3 = 1;
          }
          else {
            if (sVar3 == 0xfffffffffffffffe) {
              *param_5 = param_3;
              return true;
            }
            if (sVar3 == 0xffffffffffffffff) {
              *param_5 = param_3;
              return (bool)2;
            }
          }
          param_6 = (wchar_t *)(*param_8 + 4);
          *param_8 = (long)param_6;
          pcVar4 = *param_5;
        }
        *param_5 = param_3;
        pcVar4 = param_3;
        goto LAB_00847550;
      }
      __pwc = (wchar_t *)(*param_8 + sVar3 * 4);
      *param_8 = (long)__pwc;
      if (__pwc == param_7) break;
      bVar1 = pcVar6 != param_4;
      param_3 = *param_5;
      pcVar6 = param_4;
      if (bVar1) {
        p_Var2 = uselocale(*(__locale_t *)(param_1 + 0x10));
        local_68 = p_Var2;
        sVar3 = mbrtowc(__pwc,param_3,1,param_2);
        if (p_Var2 != (__locale_t)0x0) {
          uselocale(p_Var2);
        }
        if (sVar3 != 0) {
          return (bool)2;
        }
        *param_8 = *param_8 + 4;
        param_3 = *param_5 + 1;
        *param_5 = param_3;
        pcVar5 = param_3;
        pcVar4 = param_4;
        if (param_3 == param_4) goto LAB_00847550;
        do {
          pcVar6 = pcVar5;
          if (*pcVar5 == '\0') break;
          pcVar5 = pcVar5 + 1;
          pcVar6 = param_4;
        } while (pcVar5 != param_4);
      }
      pcVar4 = param_3;
      if ((param_3 == param_4) || (param_6 = (wchar_t *)*param_8, param_6 == param_7))
      goto LAB_00847550;
    }
    pcVar4 = *param_5;
  }
LAB_00847550:
  return pcVar4 != param_4;
}


/* ELF VA 0x007475d0 | FUN_008475d0 */

undefined8 FUN_008475d0(long param_1,mbstate_t *param_2,long param_3,long param_4,long *param_5)

{
  char cVar1;
  __locale_t __dataset;
  size_t sVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  char acStack_3c [4];
  __locale_t local_38;
  
  *param_5 = param_3;
  __dataset = uselocale(*(__locale_t *)(param_1 + 0x10));
  local_38 = __dataset;
  sVar2 = wcrtomb(acStack_3c,L'\0',param_2);
  if (__dataset != (__locale_t)0x0) {
    uselocale(__dataset);
  }
  if (sVar2 + 1 < 2) {
    return 2;
  }
  uVar3 = sVar2 - 1;
  if ((ulong)(param_4 - *param_5) < uVar3) {
    return 1;
  }
  if (uVar3 != 0) {
    pcVar4 = acStack_3c;
    do {
      pcVar5 = (char *)*param_5;
      cVar1 = *pcVar4;
      uVar3 = uVar3 - 1;
      *param_5 = (long)(pcVar5 + 1);
      *pcVar5 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (uVar3 != 0);
  }
  return 0;
}


/* ELF VA 0x007476d8 | FUN_008476d8 */

ulong FUN_008476d8(long param_1)

{
  int iVar1;
  __locale_t p_Var2;
  size_t sVar3;
  
  p_Var2 = uselocale(*(__locale_t *)(param_1 + 0x10));
  iVar1 = mbtowc((wchar_t *)0x0,(char *)0x0,4);
  if (p_Var2 != (__locale_t)0x0) {
    uselocale(p_Var2);
  }
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (*(__locale_t *)(param_1 + 0x10) != (__locale_t)0x0) {
    p_Var2 = uselocale(*(__locale_t *)(param_1 + 0x10));
    sVar3 = __ctype_get_mb_cur_max();
    if (p_Var2 != (__locale_t)0x0) {
      uselocale(p_Var2);
    }
    return (ulong)(sVar3 == 1);
  }
  return 1;
}


/* ELF VA 0x007477cc | FUN_008477cc */

undefined8 FUN_008477cc(void)

{
  return 0;
}


/* ELF VA 0x007477d8 | FUN_008477d8 */

int FUN_008477d8(long param_1,mbstate_t *param_2,char *param_3,char *param_4,ulong param_5)

{
  __locale_t __dataset;
  size_t sVar1;
  int iVar2;
  ulong uVar3;
  
  iVar2 = 0;
  if ((param_5 != 0) && (param_3 != param_4)) {
    iVar2 = 0;
    uVar3 = 1;
    do {
      __dataset = uselocale(*(__locale_t *)(param_1 + 0x10));
      sVar1 = mbrlen(param_3,(long)param_4 - (long)param_3,param_2);
      if (__dataset != (__locale_t)0x0) {
        uselocale(__dataset);
      }
      if (sVar1 == 0) {
        sVar1 = 1;
        iVar2 = iVar2 + 1;
      }
      else {
        if (sVar1 + 2 < 2) {
          return iVar2;
        }
        iVar2 = (int)sVar1 + iVar2;
      }
      if (param_5 <= uVar3) {
        return iVar2;
      }
      param_3 = param_3 + sVar1;
      uVar3 = uVar3 + 1;
    } while (param_3 != param_4);
  }
  return iVar2;
}


/* ELF VA 0x007478dc | FUN_008478dc */

ulong FUN_008478dc(long param_1)

{
  __locale_t __dataset;
  size_t sVar1;
  
  if (*(__locale_t *)(param_1 + 0x10) != (__locale_t)0x0) {
    __dataset = uselocale(*(__locale_t *)(param_1 + 0x10));
    sVar1 = __ctype_get_mb_cur_max();
    if (__dataset != (__locale_t)0x0) {
      uselocale(__dataset);
    }
    return sVar1 & 0xffffffff;
  }
  return 1;
}


/* ELF VA 0x00747968 | FUN_00847968 */

void FUN_00847968(void *param_1)

{
  thunk_FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00747994 | FUN_00847994 */

void FUN_00847994(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_6;
  uStack_28 = param_3;
  FUN_008479fc(param_3,param_4,&uStack_28,param_6,param_7,&local_30,0x10ffff,0);
  *param_5 = uStack_28;
  *param_8 = local_30;
  return;
}


/* ELF VA 0x007479fc | FUN_008479fc */

undefined8
FUN_008479fc(long param_1,ushort *param_2,long *param_3,undefined1 *param_4,long param_5,
            long *param_6,ulong param_7,uint param_8)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  uint uVar5;
  ushort *puVar6;
  byte *pbVar7;
  byte bVar8;
  
  *param_3 = param_1;
  *param_6 = (long)param_4;
  if ((param_8 >> 1 & 1) != 0) {
    if (param_5 - (long)param_4 < 3) {
      return 1;
    }
    *param_6 = (long)(param_4 + 1);
    *param_4 = 0xef;
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = 0xbb;
    puVar4 = (undefined1 *)*param_6;
    *param_6 = (long)(puVar4 + 1);
    *puVar4 = 0xbf;
  }
  puVar6 = (ushort *)*param_3;
  do {
    if (param_2 <= puVar6) {
      return 0;
    }
    uVar2 = *puVar6;
    if (param_7 < uVar2) {
      return 2;
    }
    uVar5 = (uint)uVar2;
    if (uVar2 < 0x80) {
      pbVar7 = (byte *)*param_6;
      if (param_5 - (long)pbVar7 < 1) {
        return 1;
      }
      *param_6 = (long)(pbVar7 + 1);
      *pbVar7 = (byte)uVar2;
    }
    else {
      if (uVar2 < 0x800) {
        pbVar7 = (byte *)*param_6;
        if (param_5 - (long)pbVar7 < 2) {
          return 1;
        }
        *param_6 = (long)(pbVar7 + 1);
        bVar8 = (byte)(uVar2 >> 6) | 0xc0;
      }
      else {
        bVar8 = (byte)(uVar2 >> 8);
        if (uVar2 >> 0xb < 0x1b) {
          pbVar7 = (byte *)*param_6;
          if (param_5 - (long)pbVar7 < 3) {
            return 1;
          }
          *param_6 = (long)(pbVar7 + 1);
          *pbVar7 = bVar8 >> 4 | 0xe0;
          pbVar7 = (byte *)*param_6;
          bVar8 = (byte)(uVar2 >> 6) & 0x3f | 0x80;
        }
        else {
          if (uVar2 >> 10 < 0x37) {
            if ((long)param_2 - (long)puVar6 < 4) {
              return 1;
            }
            uVar3 = puVar6[1];
            if ((uVar3 & 0xfc00) != 0xdc00) {
              return 2;
            }
            if (param_5 - *param_6 < 4) {
              return 1;
            }
            if (param_7 < ((ulong)uVar3 & 0x3ff | ((ulong)uVar5 & 0x3ff) << 10) + 0x10000) {
              return 2;
            }
            *param_3 = (long)(puVar6 + 1);
            pbVar7 = (byte *)*param_6;
            uVar1 = (uVar2 >> 6 & 0xf) + 1;
            *param_6 = (long)(pbVar7 + 1);
            *pbVar7 = (byte)(uVar1 >> 2) | 0xf0;
            pbVar7 = (byte *)*param_6;
            *param_6 = (long)(pbVar7 + 1);
            *pbVar7 = (byte)((uVar1 & 3) << 4) | (byte)(uVar2 >> 2) & 0xf | 0x80;
            pbVar7 = (byte *)*param_6;
            *param_6 = (long)(pbVar7 + 1);
            *pbVar7 = (byte)((uVar5 & 3) << 4) | (byte)(uVar3 >> 6) & 0xf | 0x80;
            pbVar7 = (byte *)*param_6;
            *param_6 = (long)(pbVar7 + 1);
            *pbVar7 = (byte)uVar3 & 0x3f | 0x80;
            goto LAB_00847ab0;
          }
          if (uVar5 < 0xe000) {
            return 2;
          }
          pbVar7 = (byte *)*param_6;
          if (param_5 - (long)pbVar7 < 3) {
            return 1;
          }
          *param_6 = (long)(pbVar7 + 1);
          *pbVar7 = bVar8 >> 4 | 0xe0;
          pbVar7 = (byte *)*param_6;
          bVar8 = (byte)(uVar2 >> 6) & 0xbf;
        }
        *param_6 = (long)(pbVar7 + 1);
      }
      *pbVar7 = bVar8;
      pbVar7 = (byte *)*param_6;
      *param_6 = (long)(pbVar7 + 1);
      *pbVar7 = (byte)uVar2 & 0x3f | 0x80;
    }
LAB_00847ab0:
    puVar6 = (ushort *)(*param_3 + 2);
    *param_3 = (long)puVar6;
  } while( true );
}


/* ELF VA 0x00747c58 | FUN_00847c58 */

void FUN_00847c58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_6;
  uStack_28 = param_3;
  FUN_00847cc0(param_3,param_4,&uStack_28,param_6,param_7,&local_30,0x10ffff,0);
  *param_5 = uStack_28;
  *param_8 = local_30;
  return;
}


/* ELF VA 0x00747cc0 | FUN_00847cc0 */

bool FUN_00847cc0(long param_1,byte *param_2,long *param_3,long param_4,ushort *param_5,
                 long *param_6,ulong param_7,uint param_8)

{
  ushort uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort *puVar6;
  byte *pbVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  ushort uVar12;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar7 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar7)) && (*pbVar7 == 0xef)) &&
     ((pbVar7[1] == 0xbb && (pbVar7[2] == 0xbf)))) {
    pbVar7 = pbVar7 + 3;
    *param_3 = (long)pbVar7;
  }
  if (param_2 <= pbVar7) {
    return false;
  }
  puVar6 = (ushort *)*param_6;
  do {
    puVar11 = puVar6;
    if (param_5 <= puVar11) break;
    bVar3 = *pbVar7;
    if (param_7 < bVar3) {
      return (bool)2;
    }
    if ((char)bVar3 < '\0') {
      if (bVar3 < 0xc2) {
        return (bool)2;
      }
      uVar9 = (uint)bVar3;
      uVar10 = (uint)bVar3;
      if (bVar3 < 0xe0) {
        if ((long)param_2 - (long)pbVar7 < 2) {
          return true;
        }
        if ((pbVar7[1] & 0xc0) != 0x80) {
          return (bool)2;
        }
        uVar2 = (ulong)pbVar7[1] & 0x3f | ((ulong)uVar10 & 0x1f) << 6;
        if (param_7 < uVar2) {
          return (bool)2;
        }
        *puVar11 = (ushort)uVar2;
        pbVar7 = pbVar7 + 2;
      }
      else if (uVar9 < 0xf0) {
        if ((long)param_2 - (long)pbVar7 < 2) {
          return true;
        }
        bVar4 = pbVar7[1];
        if (uVar10 == 0xed) {
          bVar5 = bVar4 & 0xe0;
joined_r0x00847e30:
          if (bVar5 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar10 != 0xe0) {
            bVar5 = bVar4 & 0xc0;
            goto joined_r0x00847e30;
          }
          if ((bVar4 & 0xe0) != 0xa0) {
            return (bool)2;
          }
        }
        if ((long)param_2 - (long)pbVar7 == 2) {
          return true;
        }
        if (((pbVar7[2] & 0xc0) != 0x80) ||
           (uVar12 = (ushort)bVar3 << 0xc | (bVar4 & 0x3f) << 6 | pbVar7[2] & 0x3f, param_7 < uVar12
           )) {
          return (bool)2;
        }
        *puVar11 = uVar12;
        pbVar7 = pbVar7 + 3;
      }
      else {
        if (0xf4 < uVar9) {
          return (bool)2;
        }
        lVar8 = (long)param_2 - (long)pbVar7;
        if (lVar8 < 2) {
          return true;
        }
        bVar3 = pbVar7[1];
        uVar12 = (ushort)bVar3;
        if (uVar9 == 0xf4) {
          uVar1 = uVar12 & 0xf0;
joined_r0x00847e84:
          if (uVar1 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar9 != 0xf0) {
            uVar1 = uVar12 & 0xc0;
            goto joined_r0x00847e84;
          }
          if (0x2f < (uVar12 + 0x70 & 0xff)) {
            return (bool)2;
          }
        }
        if (lVar8 == 2) {
          return true;
        }
        bVar4 = pbVar7[2];
        if ((bVar4 & 0xc0) != 0x80) {
          return (bool)2;
        }
        if (lVar8 == 3) {
          return true;
        }
        bVar5 = pbVar7[3];
        if ((bVar5 & 0xc0) != 0x80) {
          return (bool)2;
        }
        if ((long)param_5 - (long)puVar11 < 4) {
          return true;
        }
        if (param_7 < (((ulong)uVar9 & 7) << 0x12 | ((ulong)bVar3 & 0x3f) << 0xc |
                       ((ulong)bVar4 & 0x3f) << 6 | (ulong)bVar5 & 0x3f)) {
          return (bool)2;
        }
        puVar11[1] = bVar5 & 0x3f | (bVar4 & 0xf) << 6 | 0xdc00;
        *param_6 = (long)(puVar11 + 1);
        lVar8 = *param_3;
        *puVar11 = ((uVar12 & 0xf) << 2 | (ushort)(((uVar10 & 7) << 2 | bVar3 >> 4 & 3) << 6) |
                   bVar4 >> 4 & 3) + 0x3fc0 | 0xd800;
        pbVar7 = (byte *)(lVar8 + 4);
      }
    }
    else {
      *puVar11 = (ushort)bVar3;
      pbVar7 = pbVar7 + 1;
    }
    *param_3 = (long)pbVar7;
    lVar8 = *param_6;
    *param_6 = lVar8 + 2;
    pbVar7 = (byte *)*param_3;
    puVar6 = (ushort *)(lVar8 + 2);
  } while (pbVar7 < param_2);
  return param_5 <= puVar11;
}


/* ELF VA 0x00747f58 | FUN_00847f58 */

undefined8
FUN_00847f58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  *param_5 = param_3;
  return 3;
}


/* ELF VA 0x00747f68 | FUN_00847f68 */

undefined8 FUN_00847f68(void)

{
  return 0;
}


/* ELF VA 0x00747f74 | FUN_00847f74 */

undefined8 FUN_00847f74(void)

{
  return 0;
}


/* ELF VA 0x00747f80 | FUN_00847f80 */

void FUN_00847f80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  FUN_00847f9c(param_3,param_4,param_5,0x10ffff,0);
  return;
}


/* ELF VA 0x00747f9c | FUN_00847f9c */

int FUN_00847f9c(byte *param_1,byte *param_2,ulong param_3,ulong param_4,uint param_5)

{
  long lVar1;
  byte bVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  
  pbVar3 = param_1;
  if ((((2 < (long)param_2 - (long)param_1) && ((param_5 >> 2 & 1) != 0)) && (*param_1 == 0xef)) &&
     (param_1[1] == 0xbb)) {
    lVar1 = 3;
    if (param_1[2] != 0xbf) {
      lVar1 = 0;
    }
    pbVar3 = param_1 + lVar1;
  }
  if ((pbVar3 < param_2) && (param_3 != 0)) {
    uVar4 = 0;
    while( true ) {
      bVar6 = *pbVar3;
      uVar5 = (ulong)bVar6;
      if (param_4 < uVar5) break;
      if ((char)bVar6 < '\0') {
        if (bVar6 < 0xc2) break;
        if (bVar6 < 0xe0) {
          if ((((long)param_2 - (long)pbVar3 < 2) || ((pbVar3[1] & 0xc0) != 0x80)) ||
             (param_4 < ((ulong)pbVar3[1] & 0x3f | (uVar5 & 0x1f) << 6))) break;
          pbVar3 = pbVar3 + 2;
        }
        else if (bVar6 < 0xf0) {
          if ((long)param_2 - (long)pbVar3 < 3) break;
          bVar2 = pbVar3[1];
          if (bVar6 == 0xed) {
            bVar6 = bVar2 & 0xe0;
LAB_00848100:
            if (bVar6 != 0x80) break;
          }
          else {
            if (bVar6 != 0xe0) {
              bVar6 = bVar2 & 0xc0;
              goto LAB_00848100;
            }
            if ((bVar2 & 0xe0) != 0xa0) break;
          }
          if (((pbVar3[2] & 0xc0) != 0x80) ||
             (param_4 < ((uVar5 & 0xf) << 0xc | ((ulong)bVar2 & 0x3f) << 6 | (ulong)pbVar3[2] & 0x3f
                        ))) break;
          pbVar3 = pbVar3 + 3;
        }
        else {
          if (((0xf4 < bVar6) || ((long)param_2 - (long)pbVar3 < 4)) || (param_3 - uVar4 < 2))
          break;
          bVar2 = pbVar3[1];
          if (bVar6 == 0xf4) {
            bVar6 = bVar2 & 0xf0;
LAB_00848144:
            if (bVar6 != 0x80) break;
          }
          else {
            if (bVar6 != 0xf0) {
              bVar6 = bVar2 & 0xc0;
              goto LAB_00848144;
            }
            if (0x2f < (byte)(bVar2 + 0x70)) break;
          }
          if ((((pbVar3[2] & 0xc0) != 0x80) || ((pbVar3[3] & 0xc0) != 0x80)) ||
             (param_4 < ((uVar5 & 7) << 0x12 | ((ulong)bVar2 & 0x3f) << 0xc |
                         ((ulong)pbVar3[2] & 0x3f) << 6 | (ulong)pbVar3[3] & 0x3f))) break;
          uVar4 = uVar4 + 1;
          pbVar3 = pbVar3 + 4;
        }
      }
      else {
        pbVar3 = pbVar3 + 1;
      }
      if ((param_2 <= pbVar3) || (uVar4 = uVar4 + 1, param_3 <= uVar4)) break;
    }
  }
  return (int)pbVar3 - (int)param_1;
}


/* ELF VA 0x007481a0 | FUN_008481a0 */

undefined8 FUN_008481a0(void)

{
  return 4;
}


/* ELF VA 0x007481ac | FUN_008481ac */

void FUN_008481ac(void *param_1)

{
  thunk_FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x007481d8 | FUN_008481d8 */

void FUN_008481d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_6;
  uStack_28 = param_3;
  FUN_008479fc(param_3,param_4,&uStack_28,param_6,param_7,&local_30,0x10ffff,0);
  *param_5 = uStack_28;
  *param_8 = local_30;
  return;
}


/* ELF VA 0x00748240 | FUN_00848240 */

void FUN_00848240(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_6;
  uStack_28 = param_3;
  FUN_00847cc0(param_3,param_4,&uStack_28,param_6,param_7,&local_30,0x10ffff,0);
  *param_5 = uStack_28;
  *param_8 = local_30;
  return;
}


/* ELF VA 0x007482a8 | FUN_008482a8 */

undefined8
FUN_008482a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  *param_5 = param_3;
  return 3;
}


/* ELF VA 0x007482b8 | FUN_008482b8 */

undefined8 FUN_008482b8(void)

{
  return 0;
}


/* ELF VA 0x007482c4 | FUN_008482c4 */

undefined8 FUN_008482c4(void)

{
  return 0;
}


/* ELF VA 0x007482d0 | FUN_008482d0 */

void FUN_008482d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  FUN_00847f9c(param_3,param_4,param_5,0x10ffff,0);
  return;
}


/* ELF VA 0x007482ec | FUN_008482ec */

undefined8 FUN_008482ec(void)

{
  return 4;
}


/* ELF VA 0x007482f8 | FUN_008482f8 */

void FUN_008482f8(void *param_1)

{
  thunk_FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00748324 | FUN_00848324 */

undefined8
FUN_00848324(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,undefined8 *param_5,
            byte *param_6,long param_7,undefined8 *param_8)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  
  while( true ) {
    while( true ) {
      if (param_4 <= param_3) {
        *param_5 = param_3;
        *param_8 = param_6;
        return 0;
      }
      uVar1 = *param_3;
      if (0x10 < uVar1 >> 0x10 || (uVar1 & 0xfffff800) == 0xd800) {
        *param_5 = param_3;
        *param_8 = param_6;
        return 2;
      }
      bVar2 = (byte)uVar1;
      if (uVar1 < 0x80) break;
      if (uVar1 < 0x800) {
        if (param_7 - (long)param_6 < 2) goto LAB_00848458;
        pbVar3 = param_6 + 2;
        *param_6 = (byte)(uVar1 >> 6) | 0xc0;
        param_6[1] = bVar2 & 0x3f | 0x80;
      }
      else if (uVar1 >> 0x10 == 0) {
        if (param_7 - (long)param_6 < 3) goto LAB_00848458;
        pbVar3 = param_6 + 3;
        *param_6 = (byte)(uVar1 >> 0xc) | 0xe0;
        param_6[1] = (byte)(uVar1 >> 6) & 0x3f | 0x80;
        param_6[2] = bVar2 & 0x3f | 0x80;
      }
      else {
        if (param_7 - (long)param_6 < 4) goto LAB_00848458;
        pbVar3 = param_6 + 4;
        *param_6 = (byte)(uVar1 >> 0x12) | 0xf0;
        param_6[1] = (byte)(uVar1 >> 0xc) & 0x3f | 0x80;
        param_6[2] = (byte)(uVar1 >> 6) & 0x3f | 0x80;
        param_6[3] = bVar2 & 0x3f | 0x80;
      }
      param_3 = param_3 + 1;
      param_6 = pbVar3;
    }
    if (param_7 - (long)param_6 < 1) break;
    *param_6 = bVar2;
    param_3 = param_3 + 1;
    param_6 = param_6 + 1;
  }
LAB_00848458:
  *param_5 = param_3;
  *param_8 = param_6;
  return 1;
}


/* ELF VA 0x00748468 | FUN_00848468 */

void FUN_00848468(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_6;
  uStack_28 = param_3;
  FUN_008484d0(param_3,param_4,&uStack_28,param_6,param_7,&local_30,0x10ffff,0);
  *param_5 = uStack_28;
  *param_8 = local_30;
  return;
}


/* ELF VA 0x007484d0 | FUN_008484d0 */

bool FUN_008484d0(long param_1,byte *param_2,long *param_3,long param_4,undefined4 *param_5,
                 long *param_6,ulong param_7,uint param_8)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined4 *puVar9;
  
  *param_3 = param_1;
  *param_6 = param_4;
  pbVar7 = (byte *)*param_3;
  if (((((param_8 >> 2 & 1) != 0) && (2 < (long)param_2 - (long)pbVar7)) && (*pbVar7 == 0xef)) &&
     ((pbVar7[1] == 0xbb && (pbVar7[2] == 0xbf)))) {
    pbVar7 = pbVar7 + 3;
    *param_3 = (long)pbVar7;
  }
  if (param_2 <= pbVar7) {
    return false;
  }
  puVar5 = (undefined4 *)*param_6;
  do {
    puVar9 = puVar5;
    if (param_5 <= puVar9) break;
    bVar4 = *pbVar7;
    uVar2 = (uint)bVar4;
    uVar8 = (ulong)uVar2;
    if ((char)bVar4 < '\0') {
      if (uVar2 < 0xc2) {
        return (bool)2;
      }
      if (uVar2 < 0xe0) {
        if ((long)param_2 - (long)pbVar7 < 2) {
          return true;
        }
        if ((pbVar7[1] & 0xc0) != 0x80) {
          return (bool)2;
        }
        lVar6 = 2;
        uVar8 = (ulong)pbVar7[1] & 0x3f | (uVar8 & 0x1f) << 6;
        if (param_7 < uVar8) {
          return (bool)2;
        }
      }
      else if (uVar2 < 0xf0) {
        if ((long)param_2 - (long)pbVar7 < 2) {
          return true;
        }
        bVar4 = pbVar7[1];
        if (uVar2 == 0xed) {
          bVar3 = bVar4 & 0xe0;
joined_r0x00848640:
          if (bVar3 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar2 != 0xe0) {
            bVar3 = bVar4 & 0xc0;
            goto joined_r0x00848640;
          }
          if ((bVar4 & 0xe0) != 0xa0) {
            return (bool)2;
          }
        }
        if ((long)param_2 - (long)pbVar7 == 2) {
          return true;
        }
        if (((pbVar7[2] & 0xc0) != 0x80) ||
           (uVar8 = (uVar8 & 0xf) << 0xc | ((ulong)bVar4 & 0x3f) << 6 | (ulong)pbVar7[2] & 0x3f,
           param_7 < uVar8)) {
          return (bool)2;
        }
        lVar6 = 3;
      }
      else {
        if (0xf4 < uVar2) {
          return (bool)2;
        }
        lVar6 = (long)param_2 - (long)pbVar7;
        if (lVar6 < 2) {
          return true;
        }
        bVar3 = pbVar7[1];
        if (uVar2 == 0xf4) {
          bVar1 = bVar3 & 0xf0;
joined_r0x00848690:
          if (bVar1 != 0x80) {
            return (bool)2;
          }
        }
        else {
          if (uVar2 != 0xf0) {
            bVar1 = bVar3 & 0xc0;
            goto joined_r0x00848690;
          }
          if (0x2f < (byte)(bVar3 + 0x70)) {
            return (bool)2;
          }
        }
        if (lVar6 == 2) {
          return true;
        }
        if ((pbVar7[2] & 0xc0) != 0x80) {
          return (bool)2;
        }
        if (lVar6 == 3) {
          return true;
        }
        if ((pbVar7[3] & 0xc0) != 0x80) {
          return (bool)2;
        }
        uVar8 = ((ulong)bVar4 & 7) << 0x12 | ((ulong)bVar3 & 0x3f) << 0xc |
                ((ulong)pbVar7[2] & 0x3f) << 6 | (ulong)pbVar7[3] & 0x3f;
        if (param_7 < uVar8) {
          return (bool)2;
        }
        lVar6 = 4;
      }
    }
    else {
      if (param_7 < bVar4) {
        return (bool)2;
      }
      lVar6 = 1;
    }
    *puVar9 = (int)uVar8;
    *param_3 = (long)(pbVar7 + lVar6);
    lVar6 = *param_6;
    *param_6 = lVar6 + 4;
    pbVar7 = (byte *)*param_3;
    puVar5 = (undefined4 *)(lVar6 + 4);
  } while (pbVar7 < param_2);
  return param_5 <= puVar9;
}


/* ELF VA 0x0074871c | FUN_0084871c */

undefined8
FUN_0084871c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  *param_5 = param_3;
  return 3;
}


/* ELF VA 0x0074872c | FUN_0084872c */

undefined8 FUN_0084872c(void)

{
  return 0;
}


/* ELF VA 0x00748738 | FUN_00848738 */

undefined8 FUN_00848738(void)

{
  return 0;
}


/* ELF VA 0x00748744 | FUN_00848744 */

void FUN_00848744(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  FUN_00848760(param_3,param_4,param_5,0x10ffff,0);
  return;
}


/* ELF VA 0x00748760 | FUN_00848760 */

int FUN_00848760(byte *param_1,byte *param_2,ulong param_3,ulong param_4,uint param_5)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  
  pbVar4 = param_1;
  if ((((2 < (long)param_2 - (long)param_1) && ((param_5 >> 2 & 1) != 0)) && (*param_1 == 0xef)) &&
     (param_1[1] == 0xbb)) {
    lVar1 = 3;
    if (param_1[2] != 0xbf) {
      lVar1 = 0;
    }
    pbVar4 = param_1 + lVar1;
  }
  if ((pbVar4 < param_2) && (param_3 != 0)) {
    uVar5 = 1;
    do {
      bVar7 = *pbVar4;
      uVar6 = (ulong)bVar7;
      if ((char)bVar7 < '\0') {
        if (bVar7 < 0xc2) break;
        if (bVar7 < 0xe0) {
          if ((((long)param_2 - (long)pbVar4 < 2) || ((pbVar4[1] & 0xc0) != 0x80)) ||
             (param_4 < ((ulong)pbVar4[1] & 0x3f | (uVar6 & 0x1f) << 6))) break;
          pbVar4 = pbVar4 + 2;
        }
        else if (bVar7 < 0xf0) {
          if ((long)param_2 - (long)pbVar4 < 3) break;
          bVar2 = pbVar4[1];
          if (bVar7 == 0xed) {
            bVar7 = bVar2 & 0xe0;
LAB_008488c8:
            if (bVar7 != 0x80) break;
          }
          else {
            if (bVar7 != 0xe0) {
              bVar7 = bVar2 & 0xc0;
              goto LAB_008488c8;
            }
            if ((bVar2 & 0xe0) != 0xa0) break;
          }
          if (((pbVar4[2] & 0xc0) != 0x80) ||
             (param_4 < ((uVar6 & 0xf) << 0xc | ((ulong)bVar2 & 0x3f) << 6 | (ulong)pbVar4[2] & 0x3f
                        ))) break;
          pbVar4 = pbVar4 + 3;
        }
        else {
          if ((0xf4 < bVar7) || ((long)param_2 - (long)pbVar4 < 4)) break;
          bVar2 = pbVar4[1];
          if (bVar7 == 0xf4) {
            bVar7 = bVar2 & 0xf0;
LAB_00848910:
            if (bVar7 != 0x80) break;
          }
          else {
            if (bVar7 != 0xf0) {
              bVar7 = bVar2 & 0xc0;
              goto LAB_00848910;
            }
            if (0x2f < (byte)(bVar2 + 0x70)) break;
          }
          if ((((pbVar4[2] & 0xc0) != 0x80) || ((pbVar4[3] & 0xc0) != 0x80)) ||
             (param_4 < ((uVar6 & 7) << 0x12 | ((ulong)bVar2 & 0x3f) << 0xc |
                         ((ulong)pbVar4[2] & 0x3f) << 6 | (ulong)pbVar4[3] & 0x3f))) break;
          pbVar4 = pbVar4 + 4;
        }
      }
      else {
        if (param_4 < uVar6) break;
        pbVar4 = pbVar4 + 1;
      }
      if ((param_2 <= pbVar4) || (bVar3 = param_3 <= uVar5, uVar5 = uVar5 + 1, bVar3)) break;
    } while( true );
  }
  return (int)pbVar4 - (int)param_1;
}


/* ELF VA 0x0074896c | FUN_0084896c */

undefined8 FUN_0084896c(void)

{
  return 4;
}


/* ELF VA 0x00748978 | FUN_00848978 */

void FUN_00848978(void *param_1)

{
  thunk_FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x007489a4 | FUN_008489a4 */

undefined8
FUN_008489a4(undefined8 param_1,undefined8 param_2,uint *param_3,uint *param_4,undefined8 *param_5,
            byte *param_6,long param_7,undefined8 *param_8)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  
  while( true ) {
    while( true ) {
      if (param_4 <= param_3) {
        *param_5 = param_3;
        *param_8 = param_6;
        return 0;
      }
      uVar1 = *param_3;
      if (0x10 < uVar1 >> 0x10 || (uVar1 & 0xfffff800) == 0xd800) {
        *param_5 = param_3;
        *param_8 = param_6;
        return 2;
      }
      bVar2 = (byte)uVar1;
      if (uVar1 < 0x80) break;
      if (uVar1 < 0x800) {
        if (param_7 - (long)param_6 < 2) goto LAB_00848ad8;
        pbVar3 = param_6 + 2;
        *param_6 = (byte)(uVar1 >> 6) | 0xc0;
        param_6[1] = bVar2 & 0x3f | 0x80;
      }
      else if (uVar1 >> 0x10 == 0) {
        if (param_7 - (long)param_6 < 3) goto LAB_00848ad8;
        pbVar3 = param_6 + 3;
        *param_6 = (byte)(uVar1 >> 0xc) | 0xe0;
        param_6[1] = (byte)(uVar1 >> 6) & 0x3f | 0x80;
        param_6[2] = bVar2 & 0x3f | 0x80;
      }
      else {
        if (param_7 - (long)param_6 < 4) goto LAB_00848ad8;
        pbVar3 = param_6 + 4;
        *param_6 = (byte)(uVar1 >> 0x12) | 0xf0;
        param_6[1] = (byte)(uVar1 >> 0xc) & 0x3f | 0x80;
        param_6[2] = (byte)(uVar1 >> 6) & 0x3f | 0x80;
        param_6[3] = bVar2 & 0x3f | 0x80;
      }
      param_3 = param_3 + 1;
      param_6 = pbVar3;
    }
    if (param_7 - (long)param_6 < 1) break;
    *param_6 = bVar2;
    param_3 = param_3 + 1;
    param_6 = param_6 + 1;
  }
LAB_00848ad8:
  *param_5 = param_3;
  *param_8 = param_6;
  return 1;
}


/* ELF VA 0x00748ae8 | FUN_00848ae8 */

void FUN_00848ae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_30 = param_6;
  uStack_28 = param_3;
  FUN_008484d0(param_3,param_4,&uStack_28,param_6,param_7,&local_30,0x10ffff,0);
  *param_5 = uStack_28;
  *param_8 = local_30;
  return;
}


/* ELF VA 0x00748b50 | FUN_00848b50 */

undefined8
FUN_00848b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  *param_5 = param_3;
  return 3;
}


/* ELF VA 0x00748b60 | FUN_00848b60 */

undefined8 FUN_00848b60(void)

{
  return 0;
}


/* ELF VA 0x00748b6c | FUN_00848b6c */

undefined8 FUN_00848b6c(void)

{
  return 0;
}


/* ELF VA 0x00748b78 | FUN_00848b78 */

void FUN_00848b78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  FUN_00848760(param_3,param_4,param_5,0x10ffff,0);
  return;
}


/* ELF VA 0x00748b94 | FUN_00848b94 */

undefined8 FUN_00848b94(void)

{
  return 4;
}


/* ELF VA 0x00748ba0 | FUN_00848ba0 */

void FUN_00848ba0(undefined8 *param_1,long param_2)

{
  *(undefined2 *)(param_1 + 2) = 0x2c2e;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_00879eb0;
  param_1[1] = param_2 + -1;
  return;
}


/* ELF VA 0x00748bcc | FUN_00848bcc */

void FUN_00848bcc(undefined8 *param_1,long param_2)

{
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[2] = 0x2c0000002e;
  *param_1 = &PTR_FUN_00879f00;
  param_1[1] = param_2 + -1;
  return;
}


/* ELF VA 0x00748bfc | FUN_00848bfc */

void FUN_00848bfc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879eb0;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x00748c4c | FUN_00848c4c */

void FUN_00848c4c(void *param_1)

{
  FUN_00848bfc();
  free(param_1);
  return;
}


/* ELF VA 0x00748c78 | FUN_00848c78 */

void FUN_00848c78(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879f00;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    free((void *)param_1[5]);
  }
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x00748cc8 | FUN_00848cc8 */

void FUN_00848cc8(void *param_1)

{
  FUN_00848c78();
  free(param_1);
  return;
}


/* ELF VA 0x00748cf4 | FUN_00848cf4 */

undefined1 FUN_00848cf4(long param_1)

{
  return *(undefined1 *)(param_1 + 0x10);
}


/* ELF VA 0x00748d00 | FUN_00848d00 */

undefined4 FUN_00848d00(long param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* ELF VA 0x00748d0c | FUN_00848d0c */

undefined1 FUN_00848d0c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x11);
}


/* ELF VA 0x00748d18 | FUN_00848d18 */

undefined4 FUN_00848d18(long param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


/* ELF VA 0x00748d24 | FUN_00848d24 */

void FUN_00848d24(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*(byte *)(param_2 + 0x18) & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    uVar1 = *(undefined8 *)(param_2 + 0x28);
    param_1[1] = *(undefined8 *)(param_2 + 0x20);
    *param_1 = uVar2;
    param_1[2] = uVar1;
    return;
  }
  FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  return;
}


/* ELF VA 0x00748d54 | FUN_00848d54 */

void FUN_00848d54(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*(byte *)(param_2 + 0x18) & 1) == 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    uVar1 = *(undefined8 *)(param_2 + 0x28);
    param_1[1] = *(undefined8 *)(param_2 + 0x20);
    *param_1 = uVar2;
    param_1[2] = uVar1;
    return;
  }
  FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  return;
}


/* ELF VA 0x00748d84 | FUN_00848d84 */

void FUN_00848d84(undefined1 *param_1)

{
  param_1[5] = 0;
  *param_1 = 8;
  *(undefined4 *)(param_1 + 1) = 0x65757274;
  return;
}


/* ELF VA 0x00748da4 | FUN_00848da4 */

void FUN_00848da4(undefined1 *param_1)

{
  *param_1 = 8;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x6500000075;
  *(undefined8 *)(param_1 + 4) = 0x7200000074;
  return;
}


/* ELF VA 0x00748dc8 | FUN_00848dc8 */

void FUN_00848dc8(ulong *param_1,wchar_t *param_2)

{
  ulong uVar1;
  size_t sVar2;
  undefined4 *__dest;
  
  sVar2 = wcslen(param_2);
  if (sVar2 < 0x3ffffffffffffff0) {
    if (sVar2 < 5) {
      __dest = (undefined4 *)((long)param_1 + 4);
      *(char *)param_1 = (char)((int)sVar2 << 1);
      if (sVar2 == 0) {
        *__dest = 0;
        return;
      }
    }
    else {
      if (0x3ffffffffffffffe < (sVar2 | 3)) goto LAB_00848e84;
      uVar1 = (sVar2 | 3) + 1;
      __dest = (undefined4 *)FUN_0086ab34(uVar1 * 4);
      param_1[1] = sVar2;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar1 | 1;
    }
    memmove(__dest,param_2,sVar2 << 2);
    __dest[sVar2] = 0;
    return;
  }
  FUN_0082681c(param_1);
LAB_00848e84:
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x00748e88 | FUN_00848e88 */

void FUN_00848e88(undefined1 *param_1)

{
  *param_1 = 10;
  *(undefined4 *)(param_1 + 1) = 0x736c6166;
  *(undefined2 *)(param_1 + 5) = 0x65;
  return;
}


/* ELF VA 0x00748eac | FUN_00848eac */

void FUN_00848eac(undefined8 *param_1)

{
  wchar_t *pwVar1;
  
  pwVar1 = (wchar_t *)FUN_0086ab34(0x20);
  param_1[2] = pwVar1;
  pwVar1[4] = L'e';
  pwVar1[5] = L'\0';
  param_1[1] = 5;
  *param_1 = 9;
  builtin_wcsncpy(pwVar1,L"fals",4);
  return;
}


/* ELF VA 0x00748f00 | FUN_00848f00 */

undefined1 * FUN_00848f00(void)

{
  int iVar1;
  
  if (((DAT_009951f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951f0), iVar1 != 0)) {
    FUN_00848f6c();
    DAT_009951e8 = &DAT_009955b0;
    FUN_00850a04(&DAT_009951f0);
    return DAT_009951e8;
  }
  return DAT_009951e8;
}


/* ELF VA 0x00748f6c | FUN_00848f6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00848f6c(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  
  if (((DAT_00995268 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995268), iVar1 != 0)) {
    __cxa_atexit(FUN_0084b448,0,&PTR_LOOP_008764b0);
                    /* try { // try from 00849424 to 00949427 has its CatchHandler @ 0084ecf0 */
    FUN_00850a04(&DAT_00995268);
  }
  if ((DAT_009955b0 & 1) == 0) {
    DAT_009955b0 = 0xc;
    puVar3 = &DAT_009955b1;
  }
  else {
    DAT_009955b8 = 6;
    puVar3 = DAT_009955c0;
  }
  *(undefined1 *)((long)puVar3 + 6) = 0;
  *(undefined2 *)(puVar3 + 1) = 0x7961;
  *puVar3 = 0x646e7553;
  if ((DAT_009955c8 & 1) == 0) {
    DAT_009955c8 = 0xc;
    puVar3 = &DAT_009955c9;
  }
  else {
    DAT_009955d0 = 6;
    puVar3 = DAT_009955d8;
  }
  *(undefined1 *)((long)puVar3 + 6) = 0;
  *(undefined2 *)(puVar3 + 1) = 0x7961;
  *puVar3 = 0x646e6f4d;
  if ((DAT_009955e0 & 1) == 0) {
    DAT_009955e0 = 0xe;
    puVar3 = &DAT_009955e1;
  }
  else {
    DAT_009955e8 = 7;
    puVar3 = DAT_009955f0;
  }
  *(undefined1 *)((long)puVar3 + 7) = 0;
  *(undefined4 *)((long)puVar3 + 3) = 0x79616473;
  *puVar3 = 0x73657554;
  if ((DAT_009955f8 & 1) == 0) {
    DAT_009955f8 = 0x12;
    pcVar2 = (char *)&DAT_009955f9;
  }
  else {
    ram0x00995600 = 9;
    pcVar2 = DAT_00995608;
  }
  builtin_strncpy(pcVar2,"Wednesday",10);
  if ((DAT_00995610 & 1) == 0) {
    DAT_00995610 = 0x10;
    puVar4 = &DAT_00995611;
  }
  else {
    ram0x00995618 = 8;
    puVar4 = DAT_00995620;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = 0x7961647372756854;
  if ((DAT_00995628 & 1) == 0) {
    DAT_00995628 = 0xc;
    puVar3 = &DAT_00995629;
  }
  else {
    DAT_00995630 = 6;
    puVar3 = DAT_00995638;
  }
  *(undefined1 *)((long)puVar3 + 6) = 0;
  *(undefined2 *)(puVar3 + 1) = 0x7961;
  *puVar3 = 0x64697246;
  if ((DAT_00995640 & 1) == 0) {
    DAT_00995640 = 0x10;
    puVar4 = &DAT_00995641;
  }
  else {
    ram0x00995648 = 8;
    puVar4 = DAT_00995650;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = 0x7961647275746153;
  if ((DAT_00995658 & 1) == 0) {
    DAT_00995658 = 6;
    DAT_00995659 = 0x6e7553;
  }
  else {
    DAT_00995660 = 3;
    *DAT_00995668 = 0x6e7553;
  }
  if ((DAT_00995670 & 1) == 0) {
    DAT_00995670 = 6;
    DAT_00995671 = 0x6e6f4d;
  }
  else {
    DAT_00995678 = 3;
    *DAT_00995680 = 0x6e6f4d;
  }
  if ((DAT_00995688 & 1) == 0) {
    DAT_00995688 = 6;
    DAT_00995689 = 0x657554;
  }
  else {
    DAT_00995690 = 3;
    *DAT_00995698 = 0x657554;
  }
  if ((DAT_009956a0 & 1) == 0) {
    DAT_009956a0 = 6;
    DAT_009956a1 = 0x646557;
                    /* catch() { ... } // from try @ 0084960c with catch @ 0084937c
                       catch() { ... } // from try @ 0084a52c with catch @ 0084937c
                       catch() { ... } // from try @ 0084ac60 with catch @ 0084937c
                       catch() { ... } // from try @ 0084ad80 with catch @ 0084937c
                       catch() { ... } // from try @ 0084adcc with catch @ 0084937c
                       catch() { ... } // from try @ 0084ae80 with catch @ 0084937c
                       catch() { ... } // from try @ 0084b258 with catch @ 0084937c
                       catch() { ... } // from try @ 0084b2e0 with catch @ 0084937c
                       catch() { ... } // from try @ 0084b440 with catch @ 0084937c
                       catch() { ... } // from try @ 0084b4c8 with catch @ 0084937c
                       catch() { ... } // from try @ 0084ba0c with catch @ 0084937c
                       catch() { ... } // from try @ 0084bb9c with catch @ 0084937c
                       catch() { ... } // from try @ 0084bd08 with catch @ 0084937c
                       catch() { ... } // from try @ 0084c4e8 with catch @ 0084937c
                       catch() { ... } // from try @ 0084c91c with catch @ 0084937c
                       catch() { ... } // from try @ 0084cbe0 with catch @ 0084937c
                       catch() { ... } // from try @ 0084cd24 with catch @ 0084937c
                       catch() { ... } // from try @ 0084ce5c with catch @ 0084937c
                       catch() { ... } // from try @ 0084d594 with catch @ 0084937c
                       catch() { ... } // from try @ 0084d788 with catch @ 0084937c
                       catch() { ... } // from try @ 0084e334 with catch @ 0084937c */
  }
  else {
    DAT_009956a8 = 3;
    *DAT_009956b0 = 0x646557;
  }
  if ((DAT_009956b8 & 1) == 0) {
    DAT_009956b8 = 6;
    DAT_009956b9 = 0x756854;
  }
  else {
    DAT_009956c0 = 3;
    *DAT_009956c8 = 0x756854;
  }
  if ((DAT_009956d0 & 1) == 0) {
    DAT_009956d0 = 6;
    DAT_009956d1 = 0x697246;
  }
  else {
    DAT_009956d8 = 3;
    *DAT_009956e0 = 0x697246;
  }
  if ((DAT_009956e8 & 1) != 0) {
    DAT_009956f0 = 3;
    *DAT_009956f8 = 0x746153;
    return;
  }
  DAT_009956e8 = 6;
  DAT_009956e9 = 0x746153;
  return;
}


/* ELF VA 0x00749430 | FUN_00849430 */

undefined1 * FUN_00849430(void)

{
  int iVar1;
  
                    /* try { // try from 00849438 to 00949447 has its CatchHandler @ 0084ecdc */
                    /* try { // try from 00849448 to 00949453 has its CatchHandler @ 0084ecc0 */
  if (((DAT_00995200 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995200), iVar1 != 0)) {
    FUN_008494c0();
                    /* try { // try from 00849480 to 0094948b has its CatchHandler @ 0084ecb8 */
    DAT_009951f8 = &DAT_00995700;
    FUN_00850a04(&DAT_00995200);
    return DAT_009951f8;
  }
  return DAT_009951f8;
}


/* ELF VA 0x007494c0 | FUN_008494c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008494c0(void)

{
  int iVar1;
  undefined8 *puVar2;
  
                    /* try { // try from 008494d4 to 009494db has its CatchHandler @ 0084ecb4 */
                    /* try { // try from 00849764 to 00949773 has its CatchHandler @ 0084e404 */
  if (((DAT_00995270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995270), iVar1 != 0)) {
    __cxa_atexit(FUN_0084b654,0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995270);
                    /* try { // try from 00849790 to 00949797 has its CatchHandler @ 0084ec58 */
  }
  FUN_008268dc(&DAT_00995700,L"Sunday",6);
                    /* try { // try from 00849508 to 0094951b has its CatchHandler @ 0084e9f0 */
  FUN_008268dc(&DAT_00995718,L"Monday",6);
  FUN_008268dc(&DAT_00995730,L"Tuesday",7);
  FUN_008268dc(&DAT_00995748,L"Wednesday",9);
  FUN_008268dc(&DAT_00995760,L"Thursday",8);
  FUN_008268dc(&DAT_00995778,L"Friday",6);
  FUN_008268dc(&DAT_00995790,L"Saturday",8);
  if ((DAT_009957a8 & 1) == 0) {
    DAT_009957a8 = 6;
    puVar2 = &DAT_009957ac;
  }
  else {
    ram0x009957b0 = 3;
    puVar2 = ram0x009957b8;
  }
  *puVar2 = 0x7500000053;
  puVar2[1] = 0x6e;
  if ((DAT_009957c0 & 1) == 0) {
    DAT_009957c0 = 6;
    puVar2 = &DAT_009957c4;
  }
  else {
    ram0x009957c8 = 3;
    puVar2 = ram0x009957d0;
  }
  *puVar2 = 0x6f0000004d;
  puVar2[1] = 0x6e;
  if ((DAT_009957d8 & 1) == 0) {
                    /* try { // try from 00849604 to 0094960b has its CatchHandler @ 0084ed3c */
                    /* try { // try from 0084960c to 0094962f has its CatchHandler @ 0084937c */
    DAT_009957d8 = 6;
    puVar2 = &DAT_009957dc;
  }
  else {
    ram0x009957e0 = 3;
    puVar2 = ram0x009957e8;
  }
                    /* try { // try from 00849630 to 0094963f has its CatchHandler @ 0084ec98 */
  *puVar2 = 0x7500000054;
  puVar2[1] = 0x65;
  if ((DAT_009957f0 & 1) == 0) {
    DAT_009957f0 = 6;
    puVar2 = &DAT_009957f4;
  }
  else {
    ram0x009957f8 = 3;
    puVar2 = ram0x00995800;
  }
  *puVar2 = 0x6500000057;
  puVar2[1] = 100;
                    /* try { // try from 00849688 to 00949693 has its CatchHandler @ 0084eb14 */
  if ((DAT_00995808 & 1) == 0) {
                    /* try { // try from 00849694 to 0094969f has its CatchHandler @ 0084eb04 */
    DAT_00995808 = 6;
    puVar2 = &DAT_0099580c;
  }
  else {
                    /* try { // try from 008496a0 to 009496ab has its CatchHandler @ 0084eaec */
    ram0x00995810 = 3;
    puVar2 = ram0x00995818;
  }
  *puVar2 = 0x6800000054;
  puVar2[1] = 0x75;
  if ((DAT_00995820 & 1) == 0) {
    DAT_00995820 = 6;
    puVar2 = &DAT_00995824;
  }
  else {
    ram0x00995828 = 3;
    puVar2 = ram0x00995830;
  }
  *puVar2 = 0x7200000046;
  puVar2[1] = 0x69;
                    /* try { // try from 0084970c to 00949717 has its CatchHandler @ 0084ec8c */
  if ((DAT_00995838 & 1) == 0) {
                    /* try { // try from 00849718 to 00949727 has its CatchHandler @ 0084ec70 */
    DAT_00995838 = 6;
    puVar2 = &DAT_0099583c;
  }
  else {
    ram0x00995840 = 3;
    puVar2 = ram0x00995848;
  }
  *puVar2 = 0x6100000053;
  puVar2[1] = 0x74;
  return;
}


/* ELF VA 0x00749794 | FUN_00849794 */

undefined1 * FUN_00849794(void)

{
  int iVar1;
  
  if (((DAT_00995210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995210), iVar1 != 0)) {
    FUN_00849800();
    DAT_00995208 = &DAT_00995850;
    FUN_00850a04(&DAT_00995210);
    return DAT_00995208;
  }
  return DAT_00995208;
}


/* ELF VA 0x00749800 | FUN_00849800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00849800(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  
  if (((DAT_00995278 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995278), iVar1 != 0)) {
    __cxa_atexit(FUN_0084b860,0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995278);
  }
  if ((DAT_00995850 & 1) == 0) {
                    /* try { // try from 0084982c to 0094983b has its CatchHandler @ 0084ec54 */
    DAT_00995850 = 0xe;
    puVar2 = &DAT_00995851;
  }
  else {
    DAT_00995858 = 7;
    puVar2 = DAT_00995860;
  }
  *(undefined1 *)((long)puVar2 + 7) = 0;
  *(undefined4 *)((long)puVar2 + 3) = 0x79726175;
  *puVar2 = 0x756e614a;
                    /* try { // try from 00849874 to 0094987b has its CatchHandler @ 0084ec44 */
  if ((DAT_00995868 & 1) == 0) {
    DAT_00995868 = 0x10;
    puVar4 = &DAT_00995869;
  }
  else {
    ram0x00995870 = 8;
    puVar4 = DAT_00995878;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = 0x7972617572626546;
                    /* try { // try from 008498b8 to 009498cf has its CatchHandler @ 0084e9c4 */
  if ((DAT_00995880 & 1) == 0) {
    DAT_00995880 = 10;
    puVar2 = &DAT_00995881;
  }
  else {
    DAT_00995888 = 5;
    puVar2 = DAT_00995890;
  }
  *(undefined2 *)(puVar2 + 1) = 0x68;
  *puVar2 = 0x6372614d;
  if ((DAT_00995898 & 1) == 0) {
    DAT_00995898 = 10;
    puVar2 = &DAT_00995899;
  }
  else {
    DAT_009958a0 = 5;
    puVar2 = DAT_009958a8;
  }
  *(undefined2 *)(puVar2 + 1) = 0x6c;
  *puVar2 = 0x69727041;
  if ((DAT_009958b0 & 1) == 0) {
    DAT_009958b0 = 6;
    DAT_009958b1 = 0x79614d;
  }
  else {
                    /* try { // try from 0084999c to 009499a7 has its CatchHandler @ 0084e6a0 */
    DAT_009958b8 = 3;
    *DAT_009958c0 = 0x79614d;
  }
  if ((DAT_009958c8 & 1) == 0) {
    puVar2 = &DAT_009958c9;
    DAT_009958c8 = 8;
  }
  else {
                    /* try { // try from 00849988 to 0094999b has its CatchHandler @ 0084e6dc */
    DAT_009958d0 = 4;
    puVar2 = DAT_009958d8;
  }
  *(undefined1 *)(puVar2 + 1) = 0;
  *puVar2 = 0x656e754a;
  if ((DAT_009958e0 & 1) == 0) {
    DAT_009958e0 = 8;
    puVar2 = &DAT_009958e1;
  }
  else {
    DAT_009958e8 = 4;
    puVar2 = DAT_009958f0;
  }
  *(undefined1 *)(puVar2 + 1) = 0;
  *puVar2 = 0x796c754a;
  if ((DAT_009958f8 & 1) == 0) {
    DAT_009958f8 = 0xc;
    puVar2 = &DAT_009958f9;
  }
  else {
    DAT_00995900 = 6;
    puVar2 = DAT_00995908;
  }
  *(undefined1 *)((long)puVar2 + 6) = 0;
  *(undefined2 *)(puVar2 + 1) = 0x7473;
  *puVar2 = 0x75677541;
  if ((DAT_00995910 & 1) == 0) {
    DAT_00995910 = 0x12;
    pcVar3 = (char *)&DAT_00995911;
  }
  else {
                    /* try { // try from 00849a98 to 00949abf has its CatchHandler @ 0084e7dc */
    ram0x00995918 = 9;
    pcVar3 = DAT_00995920;
  }
  builtin_strncpy(pcVar3,"September",10);
                    /* try { // try from 00849ac0 to 00949acb has its CatchHandler @ 0084e7ec */
  if ((DAT_00995928 & 1) == 0) {
    DAT_00995928 = 0xe;
    puVar2 = &DAT_00995929;
  }
  else {
    DAT_00995930 = 7;
    puVar2 = DAT_00995938;
  }
  *(undefined1 *)((long)puVar2 + 7) = 0;
  *(undefined4 *)((long)puVar2 + 3) = 0x7265626f;
  *puVar2 = 0x6f74634f;
  if ((DAT_00995940 & 1) == 0) {
    DAT_00995940 = 0x10;
    puVar4 = &DAT_00995941;
  }
  else {
    ram0x00995948 = 8;
    puVar4 = DAT_00995950;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = 0x7265626d65766f4e;
  if ((DAT_00995958 & 1) == 0) {
    DAT_00995958 = 0x10;
    puVar4 = &DAT_00995959;
  }
  else {
    ram0x00995960 = 8;
    puVar4 = DAT_00995968;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = 0x7265626d65636544;
  if ((DAT_00995970 & 1) == 0) {
    DAT_00995970 = 6;
    DAT_00995971 = 0x6e614a;
  }
  else {
    DAT_00995978 = 3;
    *DAT_00995980 = 0x6e614a;
  }
  if ((DAT_00995988 & 1) == 0) {
    DAT_00995988 = 6;
    DAT_00995989 = 0x626546;
  }
  else {
    DAT_00995990 = 3;
    *DAT_00995998 = 0x626546;
  }
  if ((DAT_009959a0 & 1) == 0) {
    DAT_009959a0 = 6;
    DAT_009959a1 = 0x72614d;
  }
  else {
    DAT_009959a8 = 3;
    *DAT_009959b0 = 0x72614d;
  }
  if ((DAT_009959b8 & 1) == 0) {
    DAT_009959b8 = 6;
    DAT_009959b9 = 0x727041;
  }
  else {
    DAT_009959c0 = 3;
    *DAT_009959c8 = 0x727041;
  }
  if ((DAT_009959d0 & 1) == 0) {
    DAT_009959d0 = 6;
    DAT_009959d1 = 0x79614d;
  }
  else {
    DAT_009959d8 = 3;
    *DAT_009959e0 = 0x79614d;
  }
  if ((DAT_009959e8 & 1) == 0) {
    DAT_009959e8 = 6;
    DAT_009959e9 = 0x6e754a;
  }
  else {
    DAT_009959f0 = 3;
    *DAT_009959f8 = 0x6e754a;
  }
  if ((DAT_00995a00 & 1) == 0) {
    DAT_00995a00 = 6;
    DAT_00995a01 = 0x6c754a;
  }
  else {
    DAT_00995a08 = 3;
    *DAT_00995a10 = 0x6c754a;
  }
  if ((DAT_00995a18 & 1) == 0) {
    DAT_00995a18 = 6;
    DAT_00995a19 = 0x677541;
  }
  else {
    DAT_00995a20 = 3;
    *DAT_00995a28 = 0x677541;
  }
  if ((DAT_00995a30 & 1) == 0) {
    DAT_00995a30 = 6;
    DAT_00995a31 = 0x706553;
  }
  else {
    DAT_00995a38 = 3;
    *DAT_00995a40 = 0x706553;
  }
  if ((DAT_00995a48 & 1) == 0) {
    DAT_00995a48 = 6;
    DAT_00995a49 = 0x74634f;
  }
  else {
    DAT_00995a50 = 3;
    *DAT_00995a58 = 0x74634f;
  }
  if ((DAT_00995a60 & 1) == 0) {
    DAT_00995a60 = 6;
    DAT_00995a61 = 0x766f4e;
  }
  else {
    DAT_00995a68 = 3;
    *DAT_00995a70 = 0x766f4e;
  }
  if ((DAT_00995a78 & 1) != 0) {
    DAT_00995a80 = 3;
    *DAT_00995a88 = 0x636544;
    return;
  }
  DAT_00995a78 = 6;
  DAT_00995a79 = 0x636544;
  return;
}


/* ELF VA 0x00749fd8 | FUN_00849fd8 */

undefined1 * FUN_00849fd8(void)

{
  int iVar1;
  
  if (((DAT_00995220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995220), iVar1 != 0)) {
    FUN_0084a068();
    DAT_00995218 = &DAT_00995a90;
    FUN_00850a04(&DAT_00995220);
                    /* try { // try from 0084a040 to 0094a04b has its CatchHandler @ 0084e788 */
                    /* try { // try from 0084a04c to 0094a05f has its CatchHandler @ 0084e778 */
    return DAT_00995218;
  }
  return DAT_00995218;
}


/* ELF VA 0x0074a068 | FUN_0084a068 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0084a068(void)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (((DAT_00995280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995280), iVar1 != 0)) {
    __cxa_atexit(FUN_0084bbd4,0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995280);
  }
                    /* try { // try from 0084a090 to 0094a097 has its CatchHandler @ 0084e658 */
  FUN_008268dc(&DAT_00995a90,L"January",7);
  FUN_008268dc(&DAT_00995aa8,L"February",8);
  FUN_008268dc(&DAT_00995ac0,L"March",5);
  FUN_008268dc(&DAT_00995ad8,L"April",5);
  if ((DAT_00995af0 & 1) == 0) {
    DAT_00995af0 = 6;
    puVar2 = &DAT_00995af4;
  }
  else {
                    /* try { // try from 0084a104 to 0094a10f has its CatchHandler @ 0084e744 */
    ram0x00995af8 = 3;
    puVar2 = ram0x00995b00;
  }
                    /* try { // try from 0084a110 to 0094a11f has its CatchHandler @ 0084e740 */
  *puVar2 = 0x610000004d;
  puVar2[1] = 0x79;
  if ((DAT_00995b08 & 1) == 0) {
    DAT_00995b08 = 8;
    puVar2 = (undefined8 *)&DAT_00995b0c;
                    /* try { // try from 0084a13c to 0094a153 has its CatchHandler @ 0084e734 */
  }
  else {
    DAT_00995b10 = 4;
    puVar2 = DAT_00995b18;
  }
  *(undefined4 *)(puVar2 + 2) = 0;
  puVar2[1] = 0x650000006e;
  *puVar2 = 0x750000004a;
                    /* try { // try from 0084a170 to 0094a177 has its CatchHandler @ 0084e724 */
  if ((DAT_00995b20 & 1) == 0) {
    DAT_00995b20 = 8;
    puVar2 = (undefined8 *)&DAT_00995b24;
  }
  else {
    DAT_00995b28 = 4;
    puVar2 = DAT_00995b30;
  }
                    /* try { // try from 0084a1ac to 0094a1b3 has its CatchHandler @ 0084eae4 */
  puVar2[1] = 0x790000006c;
  *puVar2 = 0x750000004a;
  *(undefined4 *)(puVar2 + 2) = 0;
  FUN_008268dc(&DAT_00995b38,L"August",6);
                    /* try { // try from 0084a1d8 to 0094a1e3 has its CatchHandler @ 0084eac8 */
  FUN_008268dc(&DAT_00995b50,L"September",9);
  FUN_008268dc(&DAT_00995b68,L"October",7);
  FUN_008268dc(&DAT_00995b80,L"November",8);
                    /* try { // try from 0084a214 to 0094a21b has its CatchHandler @ 0084eab8 */
                    /* try { // try from 0084a21c to 0094a22b has its CatchHandler @ 0084eaa8 */
  FUN_008268dc(&DAT_00995b98,L"December",8);
  if ((DAT_00995bb0 & 1) == 0) {
                    /* try { // try from 0084a22c to 0094a23b has its CatchHandler @ 0084ea74 */
    DAT_00995bb0 = 6;
    puVar2 = &DAT_00995bb4;
  }
  else {
    ram0x00995bb8 = 3;
    puVar2 = ram0x00995bc0;
  }
  *puVar2 = 0x610000004a;
  puVar2[1] = 0x6e;
  if ((DAT_00995bc8 & 1) == 0) {
    DAT_00995bc8 = 6;
    puVar2 = &DAT_00995bcc;
  }
  else {
    ram0x00995bd0 = 3;
    puVar2 = ram0x00995bd8;
  }
                    /* try { // try from 0084a294 to 0094a29f has its CatchHandler @ 0084e8e0 */
  *puVar2 = 0x6500000046;
  puVar2[1] = 0x62;
  if ((DAT_00995be0 & 1) == 0) {
    DAT_00995be0 = 6;
    puVar2 = &DAT_00995be4;
  }
  else {
    ram0x00995be8 = 3;
    puVar2 = ram0x00995bf0;
  }
  *puVar2 = 0x610000004d;
  puVar2[1] = 0x72;
  if ((DAT_00995bf8 & 1) == 0) {
                    /* try { // try from 0084a2fc to 0094a307 has its CatchHandler @ 0084ea94 */
    DAT_00995bf8 = 6;
    puVar2 = &DAT_00995bfc;
  }
  else {
    ram0x00995c00 = 3;
    puVar2 = ram0x00995c08;
  }
  *puVar2 = 0x7000000041;
  puVar2[1] = 0x72;
  if ((DAT_00995c10 & 1) == 0) {
                    /* try { // try from 0084a334 to 0094a33f has its CatchHandler @ 0084e924 */
    DAT_00995c10 = 6;
    puVar2 = &DAT_00995c14;
  }
  else {
    ram0x00995c18 = 3;
    puVar2 = ram0x00995c20;
  }
  *puVar2 = 0x610000004d;
  puVar2[1] = 0x79;
  if ((DAT_00995c28 & 1) == 0) {
    DAT_00995c28 = 6;
    puVar2 = &DAT_00995c2c;
  }
  else {
    ram0x00995c30 = 3;
    puVar2 = ram0x00995c38;
  }
  *puVar2 = 0x750000004a;
  puVar2[1] = 0x6e;
  if ((DAT_00995c40 & 1) == 0) {
    DAT_00995c40 = 6;
    puVar2 = &DAT_00995c44;
  }
  else {
    ram0x00995c48 = 3;
    puVar2 = ram0x00995c50;
  }
  *puVar2 = 0x750000004a;
  puVar2[1] = 0x6c;
  if ((DAT_00995c58 & 1) == 0) {
    DAT_00995c58 = 6;
    puVar2 = &DAT_00995c5c;
  }
  else {
                    /* try { // try from 0084a41c to 0094a423 has its CatchHandler @ 0084ef48 */
    ram0x00995c60 = 3;
    puVar2 = ram0x00995c68;
  }
  *puVar2 = 0x7500000041;
  puVar2[1] = 0x67;
  if ((DAT_00995c70 & 1) == 0) {
    DAT_00995c70 = 6;
    puVar2 = &DAT_00995c74;
  }
  else {
    ram0x00995c78 = 3;
    puVar2 = ram0x00995c80;
  }
  *puVar2 = 0x6500000053;
  puVar2[1] = 0x70;
  if ((DAT_00995c88 & 1) == 0) {
    DAT_00995c88 = 6;
    puVar2 = &DAT_00995c8c;
  }
  else {
                    /* try { // try from 0084a4a4 to 0094a4b7 has its CatchHandler @ 0084efd8 */
    ram0x00995c90 = 3;
    puVar2 = ram0x00995c98;
  }
  *puVar2 = 0x630000004f;
  puVar2[1] = 0x74;
                    /* try { // try from 0084a4c8 to 0094a4d3 has its CatchHandler @ 0084f240 */
  if ((DAT_00995ca0 & 1) == 0) {
    DAT_00995ca0 = 6;
    puVar2 = &DAT_00995ca4;
  }
  else {
                    /* try { // try from 0084a4e4 to 0094a52b has its CatchHandler @ 0084f244 */
    ram0x00995ca8 = 3;
    puVar2 = ram0x00995cb0;
  }
  *puVar2 = 0x6f0000004e;
  puVar2[1] = 0x76;
  if ((DAT_00995cb8 & 1) == 0) {
    DAT_00995cb8 = 6;
    puVar2 = &DAT_00995cbc;
  }
  else {
                    /* try { // try from 0084a52c to 0094a59b has its CatchHandler @ 0084937c */
    ram0x00995cc0 = 3;
    puVar2 = ram0x00995cc8;
  }
  *puVar2 = 0x6500000044;
  puVar2[1] = 99;
  return;
}


/* ELF VA 0x0074a590 | FUN_0084a590 */

undefined1 * FUN_0084a590(void)

{
  int iVar1;
  
                    /* try { // try from 0084a59c to 0094a5a7 has its CatchHandler @ 0084f228 */
  if (((DAT_00995230 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995230), iVar1 != 0)) {
    FUN_0084a5fc();
    DAT_00995228 = &DAT_009954f0;
                    /* try { // try from 0084a5e4 to 0094a673 has its CatchHandler @ 0084f240 */
    FUN_00850a04(&DAT_00995230);
    return DAT_00995228;
  }
  return DAT_00995228;
}


/* ELF VA 0x0074a5fc | FUN_0084a5fc */

void FUN_0084a5fc(void)

{
  undefined2 *puVar1;
  int iVar2;
  
  if (((DAT_00995288 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00995288), iVar2 != 0)) {
    __cxa_atexit(FUN_0084bf48,0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995288);
  }
  puVar1 = DAT_00995500;
  if ((DAT_009954f0 & 1) == 0) {
    DAT_009954f0 = 4;
    DAT_009954f3 = 0;
    DAT_009954f1 = 0x4d41;
    puVar1 = DAT_00995518;
  }
  else {
    DAT_009954f8 = 2;
                    /* try { // try from 0084a690 to 0094a6a3 has its CatchHandler @ 0084f210 */
    *(undefined1 *)(DAT_00995500 + 1) = 0;
    *puVar1 = 0x4d41;
    puVar1 = DAT_00995518;
  }
  if ((DAT_00995508 & 1) != 0) {
    DAT_00995510 = 2;
    DAT_00995518 = puVar1;
    *puVar1 = 0x4d50;
    *(undefined1 *)(puVar1 + 1) = 0;
    return;
  }
  DAT_00995518 = puVar1;
  DAT_00995508 = 4;
  DAT_00995509 = 0x4d50;
  DAT_0099550b = 0;
                    /* try { // try from 0084a6c8 to 0094a6cf has its CatchHandler @ 0084ef74 */
  return;
}


/* ELF VA 0x0074a704 | FUN_0084a704 */

undefined1 * FUN_0084a704(void)

{
  int iVar1;
  
                    /* try { // try from 0084a708 to 0094a70f has its CatchHandler @ 0084ef90 */
                    /* try { // try from 0084a710 to 0094a71f has its CatchHandler @ 0084f178 */
                    /* try { // try from 0084a738 to 0094a747 has its CatchHandler @ 0084f144 */
  if (((DAT_00995240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995240), iVar1 != 0)) {
    FUN_0084a770();
    DAT_00995238 = &DAT_00995520;
    FUN_00850a04(&DAT_00995240);
    return DAT_00995238;
  }
  return DAT_00995238;
}


/* ELF VA 0x0074a770 | FUN_0084a770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0084a770(void)

{
  int iVar1;
  undefined8 *puVar2;
  
                    /* try { // try from 0084a780 to 0094a78f has its CatchHandler @ 0084ef58 */
  if (((DAT_00995290 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995290), iVar1 != 0)) {
    __cxa_atexit(FUN_0084bf94,0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995290);
  }
  if ((DAT_00995520 & 1) == 0) {
    DAT_00995520 = 4;
    puVar2 = &DAT_00995524;
  }
  else {
                    /* try { // try from 0084a7b8 to 0094a7bf has its CatchHandler @ 0084ef9c */
    ram0x00995528 = 2;
    puVar2 = DAT_00995530;
  }
                    /* try { // try from 0084a7c0 to 0094a7cf has its CatchHandler @ 0084f15c */
  *(undefined4 *)(puVar2 + 1) = 0;
  *puVar2 = 0x4d00000041;
  puVar2 = DAT_00995548;
  if ((DAT_00995538 & 1) == 0) {
                    /* try { // try from 0084a7e8 to 0094a7fb has its CatchHandler @ 0084f1ec */
    DAT_00995538 = 4;
    DAT_0099553c._0_4_ = 0x50;
    DAT_0099553c._4_4_ = 0x4d;
    DAT_00995544 = 0;
    return;
  }
  DAT_0099553c._4_4_ = 2;
  DAT_00995544 = 0;
  *DAT_00995548 = 0x4d00000050;
  *(undefined4 *)(puVar2 + 1) = 0;
  return;
}


/* ELF VA 0x0074a868 | FUN_0084a868 */

undefined * FUN_0084a868(void)

{
  int iVar1;
  
  if (((DAT_00995198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995198), iVar1 != 0)) {
    __cxa_atexit(FUN_0081b9a0,&DAT_0093d518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995198);
    return &DAT_0093d518;
  }
  return &DAT_0093d518;
}


/* ELF VA 0x0074a8e4 | FUN_0084a8e4 */

undefined * FUN_0084a8e4(void)

{
  int iVar1;
  
                    /* try { // try from 0084a928 to 0094a92f has its CatchHandler @ 0084ef44 */
  if (((DAT_00995248 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995248), iVar1 != 0)) {
    FUN_00848dc8(&DAT_009953f8,&DAT_001a4edc);
                    /* try { // try from 0084a94c to 0094a95b has its CatchHandler @ 0084ef20 */
    __cxa_atexit(FUN_008268c4,&DAT_009953f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995248);
                    /* try { // try from 0084a978 to 0094a987 has its CatchHandler @ 0084ef1c */
    return &DAT_009953f8;
  }
  return &DAT_009953f8;
}


/* ELF VA 0x0074a994 | FUN_0084a994 */

undefined * FUN_0084a994(void)

{
  int iVar1;
  
                    /* try { // try from 0084a9a4 to 0094a9ab has its CatchHandler @ 0084ed64 */
  if (((DAT_009951a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951a0), iVar1 != 0)) {
    __cxa_atexit(FUN_0081b9a0,&DAT_0093d530,&PTR_LOOP_008764b0);
                    /* try { // try from 0084a9f8 to 0094a9ff has its CatchHandler @ 0084ef08 */
    FUN_00850a04(&DAT_009951a0);
    return &DAT_0093d530;
  }
                    /* try { // try from 0084a9b4 to 0094a9bf has its CatchHandler @ 0084ee0c */
  return &DAT_0093d530;
}


/* ELF VA 0x0074aa10 | FUN_0084aa10 */

undefined * FUN_0084aa10(void)

{
  int iVar1;
  
  if (((DAT_00995250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995250), iVar1 != 0)) {
                    /* try { // try from 0084aa68 to 0094aa6f has its CatchHandler @ 0084ec00 */
    FUN_00848dc8(&DAT_00995410,&DAT_001a4d4c);
    __cxa_atexit(FUN_008268c4,&DAT_00995410,&PTR_LOOP_008764b0);
                    /* try { // try from 0084aa8c to 0094aa93 has its CatchHandler @ 0084ed30 */
    FUN_00850a04(&DAT_00995250);
    return &DAT_00995410;
  }
                    /* try { // try from 0084aa44 to 0094aa4b has its CatchHandler @ 0084edd4 */
  return &DAT_00995410;
}


/* ELF VA 0x0074aac0 | FUN_0084aac0 */

char * FUN_0084aac0(void)

{
  int iVar1;
  
                    /* try { // try from 0084aac8 to 0094aacf has its CatchHandler @ 0084ed04 */
                    /* try { // try from 0084aad0 to 0094aadf has its CatchHandler @ 0084edf0 */
  if (((DAT_009951a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951a8), iVar1 != 0)) {
    __cxa_atexit(FUN_0081b9a0,s___a__b__d__H__M__S__Y_0093d548,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009951a8);
    return s___a__b__d__H__M__S__Y_0093d548;
  }
  return s___a__b__d__H__M__S__Y_0093d548;
}


/* ELF VA 0x0074ab3c | FUN_0084ab3c */

undefined * FUN_0084ab3c(void)

{
  int iVar1;
  
  if (((DAT_00995258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995258), iVar1 != 0)) {
    FUN_00848dc8(&DAT_00995428,L"%a %b %d %H:%M:%S %Y");
    __cxa_atexit(FUN_008268c4,&DAT_00995428,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995258);
    return &DAT_00995428;
  }
                    /* try { // try from 0084ab5c to 0094abd7 has its CatchHandler @ 0084ee5c */
  return &DAT_00995428;
}


/* ELF VA 0x0074abec | FUN_0084abec */

undefined * FUN_0084abec(void)

{
  int iVar1;
  
  if (((DAT_009951b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951b0), iVar1 != 0)) {
                    /* try { // try from 0084ac40 to 0094ac47 has its CatchHandler @ 0084ecfc */
    __cxa_atexit(FUN_0081b9a0,&DAT_0093d560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009951b0);
                    /* try { // try from 0084ac58 to 0094ac5f has its CatchHandler @ 0084ee0c */
                    /* try { // try from 0084ac60 to 0094acc3 has its CatchHandler @ 0084937c */
    return &DAT_0093d560;
  }
  return &DAT_0093d560;
}


/* ELF VA 0x0074ac68 | FUN_0084ac68 */

undefined * FUN_0084ac68(void)

{
  int iVar1;
  
  if (((DAT_00995260 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00995260), iVar1 != 0)) {
                    /* try { // try from 0084acc4 to 0094accf has its CatchHandler @ 0084e964 */
    FUN_00848dc8(&DAT_00995440,&DAT_001a4c84);
                    /* try { // try from 0084acd0 to 0094acdf has its CatchHandler @ 0084eba4 */
    __cxa_atexit(FUN_008268c4,&DAT_00995440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00995260);
    return &DAT_00995440;
  }
  return &DAT_00995440;
}


/* ELF VA 0x0074ad18 | FUN_0084ad18 */

void FUN_0084ad18(undefined8 *param_1)

{
  int iVar1;
  __locale_t p_Var2;
  
                    /* try { // try from 0084ad2c to 0094ad37 has its CatchHandler @ 0084eb9c */
  p_Var2 = (__locale_t)*param_1;
                    /* try { // try from 0084ad38 to 0094ad7f has its CatchHandler @ 0084ee04 */
  if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
                    /* try { // try from 0084ad80 to 0094adb7 has its CatchHandler @ 0084937c */
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
  if (p_Var2 != DAT_009951b8) {
    freelocale((__locale_t)*param_1);
  }
  return;
}


/* ELF VA 0x0074adc0 | FUN_0084adc0 */

void FUN_0084adc0(undefined8 *param_1)

{
  int iVar1;
  __locale_t p_Var2;
  
                    /* try { // try from 0084adcc to 0094ae53 has its CatchHandler @ 0084937c */
  p_Var2 = (__locale_t)param_1[2];
  *param_1 = &PTR_FUN_00879e50;
  if (((DAT_009951c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009951c0), iVar1 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
                    /* try { // try from 0084ae54 to 0094ae5b has its CatchHandler @ 0084e954 */
    FUN_00850a04(&DAT_009951c0);
                    /* try { // try from 0084ae5c to 0094ae67 has its CatchHandler @ 0084e94c */
  }
  if (p_Var2 != DAT_009951b8) {
    freelocale((__locale_t)param_1[2]);
  }
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x0074ae7c | FUN_0084ae7c */

void FUN_0084ae7c(void *param_1)

{
                    /* try { // try from 0084ae80 to 0094aea7 has its CatchHandler @ 0084937c */
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074aea8 | FUN_0084aea8 */

void FUN_0084aea8(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074aed4 | FUN_0084aed4 */

void FUN_0084aed4(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074af00 | FUN_0084af00 */

void FUN_0084af00(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074af2c | thunk_FUN_0082545c */

void thunk_FUN_0082545c(void)

{
  FUN_0082545c();
  return;
}


/* ELF VA 0x0074af34 | FUN_0084af34 */

void FUN_0084af34(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074af60 | thunk_FUN_0082545c */

void thunk_FUN_0082545c(void)

{
  FUN_0082545c();
  return;
}


/* ELF VA 0x0074af68 | FUN_0084af68 */

void FUN_0084af68(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074af94 | FUN_0084af94 */

void FUN_0084af94(void *param_1)

{
  FUN_0084ad18((long)param_1 + 0x10);
  FUN_0082545c(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x0074afcc | FUN_0084afcc */

void FUN_0084afcc(void *param_1)

{
  FUN_0084ad18((long)param_1 + 0x10);
  FUN_0082545c(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x0074b004 | FUN_0084b004 */

void FUN_0084b004(long param_1)

{
  FUN_0084ad18(param_1 + 0x10);
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x0074b034 | FUN_0084b034 */

void FUN_0084b034(long param_1)

{
                    /* try { // try from 0084b04c to 0094b05b has its CatchHandler @ 0084ed90 */
  FUN_0084ad18(param_1 + 0x10);
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x0074b064 | FUN_0084b064 */

void FUN_0084b064(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074b090 | FUN_0084b090 */

void FUN_0084b090(void *param_1)

{
                    /* try { // try from 0084b0a4 to 0094b0ab has its CatchHandler @ 0084eb6c */
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074b0bc | FUN_0084b0bc */

void FUN_0084b0bc(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074b0e8 | FUN_0084b0e8 */

void FUN_0084b0e8(void *param_1)

{
                    /* try { // try from 0084b0fc to 0094b10b has its CatchHandler @ 0084e9bc */
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074b114 | FUN_0084b114 */

void FUN_0084b114(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074b140 | FUN_0084b140 */

void FUN_0084b140(void *param_1)

{
  FUN_0082545c();
                    /* try { // try from 0084b158 to 0094b163 has its CatchHandler @ 0084f0e8 */
  free(param_1);
  return;
}


/* ELF VA 0x0074b16c | FUN_0084b16c */

void FUN_0084b16c(void *param_1)

{
                    /* try { // try from 0084b174 to 0094b1fb has its CatchHandler @ 0084f110 */
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074b198 | FUN_0084b198 */

void FUN_0084b198(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074b1c4 | FUN_0084b1c4 */

void FUN_0084b1c4(void *param_1)

{
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074b1f0 | FUN_0084b1f0 */

void FUN_0084b1f0(void *param_1)

{
  FUN_0082545c();
                    /* try { // try from 0084b218 to 0094b257 has its CatchHandler @ 0084ef10 */
  free(param_1);
  return;
}


/* ELF VA 0x0074b21c | thunk_FUN_0082545c */

void thunk_FUN_0082545c(void)

{
  FUN_0082545c();
  return;
}


/* ELF VA 0x0074b224 | FUN_0084b224 */

void FUN_0084b224(undefined8 *param_1)

{
  if ((__locale_t)*param_1 != (__locale_t)0x0) {
    uselocale((__locale_t)*param_1);
  }
  return;
}


/* ELF VA 0x0074b24c | FUN_0084b24c */

void FUN_0084b24c(void)

{
                    /* try { // try from 0084b258 to 0094b2bf has its CatchHandler @ 0084937c */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0074b264 | FUN_0084b264 */

void FUN_0084b264(long *param_1,ulong param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *__ptr;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *__s;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  void *__s_00;
  long lVar12;
  long lVar13;
  
  __s_00 = (void *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)__s_00 >> 3)) {
    if (param_2 != 0) {
      memset(__s_00,0,param_2 * 8);
      __s_00 = (void *)((long)__s_00 + param_2 * 8);
    }
    param_1[1] = (long)__s_00;
    return;
  }
  lVar12 = (long)__s_00 - *param_1;
  lVar11 = lVar12 >> 3;
  uVar7 = lVar11 + param_2;
  if (uVar7 >> 0x3d != 0) {
                    /* try { // try from 0084b440 to 0094b4bf has its CatchHandler @ 0084937c */
    FUN_0084b24c(param_1);
LAB_0084b444:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar5 = param_1[2] - *param_1;
  uVar6 = (long)uVar5 >> 2;
                    /* try { // try from 0084b2c0 to 0094b2cf has its CatchHandler @ 0084ed34 */
  if (uVar6 <= uVar7) {
    uVar6 = uVar7;
  }
  if (0x7ffffffffffffff7 < uVar5) {
    uVar6 = 0x1fffffffffffffff;
  }
                    /* try { // try from 0084b2d0 to 0094b2df has its CatchHandler @ 0084ee28 */
  if (uVar6 == 0) {
    plVar4 = (long *)0x0;
  }
  else {
                    /* try { // try from 0084b2e0 to 0094b437 has its CatchHandler @ 0084937c */
    if (uVar6 < 0x1f && (char)param_1[0x21] == '\0') {
      *(undefined1 *)(param_1 + 0x21) = 1;
      plVar4 = param_1 + 3;
    }
    else {
      if (uVar6 >> 0x3d != 0) goto LAB_0084b444;
      plVar4 = (long *)FUN_0086ab34(uVar6 << 3);
    }
  }
  __s = plVar4 + lVar11;
  memset(__s,0,param_2 * 8);
  plVar2 = (long *)*param_1;
  __ptr = (long *)param_1[1];
  plVar1 = __s + param_2;
  lVar11 = (long)__ptr - (long)plVar2;
  if (lVar11 == 0) goto LAB_0084b3ec;
  uVar7 = lVar11 - 8;
  if ((uVar7 < 0x38) || ((ulong)((long)__ptr + (-lVar12 - (long)plVar4)) < 0x20)) {
LAB_0084b3d4:
    do {
      __ptr = __ptr + -1;
      __s = __s + -1;
      *__s = *__ptr;
    } while (__ptr != plVar2);
  }
  else {
    plVar9 = __s + -2;
    plVar10 = __ptr + -2;
    uVar7 = (uVar7 >> 3) + 1;
    uVar8 = uVar7 & 0x3ffffffffffffffc;
    __ptr = __ptr + -uVar8;
    __s = __s + -uVar8;
    uVar5 = uVar8;
    do {
      plVar3 = plVar10 + -1;
      lVar13 = plVar10[-2];
      lVar12 = plVar10[1];
      lVar11 = *plVar10;
      uVar5 = uVar5 - 4;
      plVar10 = plVar10 + -4;
      plVar9[-1] = *plVar3;
      plVar9[-2] = lVar13;
      plVar9[1] = lVar12;
      *plVar9 = lVar11;
      plVar9 = plVar9 + -4;
    } while (uVar5 != 0);
    if (uVar7 != uVar8) goto LAB_0084b3d4;
  }
  __ptr = (long *)*param_1;
LAB_0084b3ec:
  *param_1 = (long)__s;
  param_1[1] = (long)plVar1;
  param_1[2] = (long)(plVar4 + uVar6);
  if (__ptr != (long *)0x0) {
    if (__ptr != param_1 + 3) {
      free(__ptr);
      return;
    }
    *(undefined1 *)(param_1 + 0x21) = 0;
  }
                    /* try { // try from 0084b438 to 0094b43f has its CatchHandler @ 0084eb6c */
  return;
}


/* ELF VA 0x0074b448 | FUN_0084b448 */

void FUN_0084b448(void)

{
  if ((DAT_009956e8 & 1) != 0) {
                    /* try { // try from 0084b508 to 0094b50f has its CatchHandler @ 0084ed78 */
    free(DAT_009956f8);
  }
  if ((DAT_009956d0 & 1) != 0) {
    free(DAT_009956e0);
  }
  if ((DAT_009956b8 & 1) != 0) {
    free(DAT_009956c8);
  }
  if ((DAT_009956a0 & 1) != 0) {
    free(DAT_009956b0);
  }
  if ((DAT_00995688 & 1) != 0) {
    free(DAT_00995698);
  }
  if ((DAT_00995670 & 1) != 0) {
    free(DAT_00995680);
  }
  if ((DAT_00995658 & 1) != 0) {
    free(DAT_00995668);
  }
  if ((DAT_00995640 & 1) != 0) {
                    /* try { // try from 0084b5b8 to 0094b5c7 has its CatchHandler @ 0084ed70 */
    free(DAT_00995650);
  }
  if ((DAT_00995628 & 1) != 0) {
    free(DAT_00995638);
  }
  if ((DAT_00995610 & 1) != 0) {
    free(DAT_00995620);
  }
  if ((DAT_009955f8 & 1) != 0) {
    free(DAT_00995608);
  }
  if ((DAT_009955e0 & 1) != 0) {
    free(DAT_009955f0);
  }
  if ((DAT_009955c8 & 1) != 0) {
    free(DAT_009955d8);
  }
  if ((DAT_009955b0 & 1) == 0) {
    return;
  }
                    /* try { // try from 0084b648 to 0094b657 has its CatchHandler @ 0084eb84 */
  free(DAT_009955c0);
  return;
}


/* ELF VA 0x0074b654 | FUN_0084b654 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0084b654(void)

{
                    /* try { // try from 0084b65c to 0094b667 has its CatchHandler @ 0084ed0c */
                    /* try { // try from 0084b668 to 0094b677 has its CatchHandler @ 0084ee64 */
  if ((DAT_00995838 & 1) != 0) {
    free(ram0x00995848);
  }
  if ((DAT_00995820 & 1) != 0) {
    free(unique0x1000087b);
  }
  if ((DAT_00995808 & 1) != 0) {
    free(unique0x100007f0);
  }
  if ((DAT_009957f0 & 1) != 0) {
    free(unique0x10000763);
  }
  if ((DAT_009957d8 & 1) != 0) {
    free(unique0x100006d4);
  }
  if ((DAT_009957c0 & 1) != 0) {
    free(unique0x10000643);
  }
  if ((DAT_009957a8 & 1) != 0) {
    free(unique0x100005b0);
  }
  if ((DAT_00995790 & 1) != 0) {
    free(DAT_009957a0);
  }
  if ((DAT_00995778 & 1) != 0) {
    free(DAT_00995788);
  }
  if ((DAT_00995760 & 1) != 0) {
    free(DAT_00995770);
  }
  if ((DAT_00995748 & 1) != 0) {
    free(DAT_00995758);
  }
  if ((DAT_00995730 & 1) != 0) {
                    /* try { // try from 0084b820 to 0094b827 has its CatchHandler @ 0084ed98 */
    free(DAT_00995740);
                    /* try { // try from 0084b82c to 0094b85b has its CatchHandler @ 0084ed18 */
  }
  if ((DAT_00995718 & 1) != 0) {
    free(DAT_00995728);
  }
  if ((DAT_00995700 & 1) == 0) {
    return;
  }
  free(DAT_00995710);
  return;
}


/* ELF VA 0x0074b860 | FUN_0084b860 */

void FUN_0084b860(void)

{
                    /* try { // try from 0084b86c to 0094b86f has its CatchHandler @ 0084eb64 */
  if ((DAT_00995a78 & 1) != 0) {
    free(DAT_00995a88);
  }
  if ((DAT_00995a60 & 1) != 0) {
    free(DAT_00995a70);
  }
  if ((DAT_00995a48 & 1) != 0) {
                    /* try { // try from 0084b9c8 to 0094b9cf has its CatchHandler @ 0084eb5c */
    free(DAT_00995a58);
                    /* try { // try from 0084b9d4 to 0094ba0b has its CatchHandler @ 0084ee14 */
  }
  if ((DAT_00995a30 & 1) != 0) {
    free(DAT_00995a40);
  }
  if ((DAT_00995a18 & 1) != 0) {
    free(DAT_00995a28);
  }
                    /* try { // try from 0084ba0c to 0094bb13 has its CatchHandler @ 0084937c */
  if ((DAT_00995a00 & 1) != 0) {
    free(DAT_00995a10);
  }
  if ((DAT_009959e8 & 1) != 0) {
    free(DAT_009959f8);
  }
  if ((DAT_009959d0 & 1) != 0) {
    free(DAT_009959e0);
  }
  if ((DAT_009959b8 & 1) != 0) {
    free(DAT_009959c8);
  }
  if ((DAT_009959a0 & 1) != 0) {
    free(DAT_009959b0);
  }
  if ((DAT_00995988 & 1) != 0) {
    free(DAT_00995998);
  }
  if ((DAT_00995970 & 1) != 0) {
    free(DAT_00995980);
  }
  if ((DAT_00995958 & 1) != 0) {
    free(DAT_00995968);
  }
  if ((DAT_00995940 & 1) != 0) {
    free(DAT_00995950);
  }
  if ((DAT_00995928 & 1) != 0) {
    free(DAT_00995938);
  }
  if ((DAT_00995910 & 1) != 0) {
    free(DAT_00995920);
  }
                    /* try { // try from 0084bb14 to 0094bb27 has its CatchHandler @ 0084eb38 */
  if ((DAT_009958f8 & 1) != 0) {
    free(DAT_00995908);
  }
  if ((DAT_009958e0 & 1) != 0) {
    free(DAT_009958f0);
  }
  if ((DAT_009958c8 & 1) != 0) {
    free(DAT_009958d8);
  }
  if ((DAT_009958b0 & 1) != 0) {
    free(DAT_009958c0);
  }
  if ((DAT_00995898 & 1) != 0) {
    free(DAT_009958a8);
  }
  if ((DAT_00995880 & 1) != 0) {
                    /* try { // try from 0084bb90 to 0094bb9b has its CatchHandler @ 0084e928 */
    free(DAT_00995890);
                    /* try { // try from 0084bb9c to 0094bcf7 has its CatchHandler @ 0084937c */
  }
  if ((DAT_00995868 & 1) != 0) {
    free(DAT_00995878);
  }
  if ((DAT_00995850 & 1) == 0) {
    return;
  }
  free(DAT_00995860);
  return;
}


/* ELF VA 0x0074bbd4 | FUN_0084bbd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0084bbd4(void)

{
  if ((DAT_00995cb8 & 1) != 0) {
    free(ram0x00995cc8);
  }
  if ((DAT_00995ca0 & 1) != 0) {
    free(unique0x100017fd);
  }
  if ((DAT_00995c88 & 1) != 0) {
    free(unique0x10001718);
  }
  if ((DAT_00995c70 & 1) != 0) {
    free(unique0x10001631);
  }
  if ((DAT_00995c58 & 1) != 0) {
    free(unique0x10001548);
  }
  if ((DAT_00995c40 & 1) != 0) {
    free(unique0x1000145d);
  }
  if ((DAT_00995c28 & 1) != 0) {
    free(unique0x10001370);
                    /* try { // try from 0084bda8 to 0094bdb3 has its CatchHandler @ 0084e940 */
  }
  if ((DAT_00995c10 & 1) != 0) {
    free(unique0x10001281);
  }
  if ((DAT_00995bf8 & 1) != 0) {
                    /* try { // try from 0084bdcc to 0094bddb has its CatchHandler @ 0084e9bc */
    free(unique0x10001190);
  }
  if ((DAT_00995be0 & 1) != 0) {
    free(unique0x1000109d);
  }
                    /* try { // try from 0084bdf8 to 0094bdff has its CatchHandler @ 0084e7a0 */
  if ((DAT_00995bc8 & 1) != 0) {
                    /* try { // try from 0084be00 to 0094be0f has its CatchHandler @ 0084e830 */
    free(unique0x10000fa8);
  }
                    /* try { // try from 0084be10 to 0094be63 has its CatchHandler @ 0084e998 */
  if ((DAT_00995bb0 & 1) != 0) {
    free(unique0x10000eb1);
  }
  if ((DAT_00995b98 & 1) != 0) {
    free(DAT_00995ba8);
  }
  if ((DAT_00995b80 & 1) != 0) {
    free(DAT_00995b90);
  }
  if ((DAT_00995b68 & 1) != 0) {
    free(DAT_00995b78);
  }
  if ((DAT_00995b50 & 1) != 0) {
    free(DAT_00995b60);
  }
  if ((DAT_00995b38 & 1) != 0) {
    free(DAT_00995b48);
  }
  if ((DAT_00995b20 & 1) != 0) {
    free(DAT_00995b30);
  }
  if ((DAT_00995b08 & 1) != 0) {
    free(DAT_00995b18);
                    /* try { // try from 0084bec8 to 0094bed3 has its CatchHandler @ 0084e634 */
  }
  if ((DAT_00995af0 & 1) != 0) {
    free(unique0x100006b1);
  }
  if ((DAT_00995ad8 & 1) != 0) {
    free(DAT_00995ae8);
  }
  if ((DAT_00995ac0 & 1) != 0) {
                    /* try { // try from 0084bf04 to 0094bf0f has its CatchHandler @ 0084e620 */
    free(DAT_00995ad0);
  }
  if ((DAT_00995aa8 & 1) != 0) {
    free(DAT_00995ab8);
  }
  if ((DAT_00995a90 & 1) == 0) {
                    /* try { // try from 0084bd08 to 0094bda7 has its CatchHandler @ 0084937c */
    return;
  }
                    /* try { // try from 0084bf40 to 0094bf4b has its CatchHandler @ 0084e60c */
  free(DAT_00995aa0);
  return;
}


/* ELF VA 0x0074bf48 | FUN_0084bf48 */

void FUN_0084bf48(void)

{
  if ((DAT_00995508 & 1) != 0) {
    free(DAT_00995518);
  }
                    /* try { // try from 0084bf7c to 0094bf87 has its CatchHandler @ 0084e5bc */
  if ((DAT_009954f0 & 1) == 0) {
    return;
  }
  free(DAT_00995500);
  return;
}


/* ELF VA 0x0074bf94 | FUN_0084bf94 */

void FUN_0084bf94(void)

{
  if ((DAT_00995538 & 1) != 0) {
                    /* try { // try from 0084bfb4 to 0094bfb7 has its CatchHandler @ 0084e558 */
    free(DAT_00995548);
  }
  if ((DAT_00995520 & 1) == 0) {
    return;
  }
  free(DAT_00995530);
  return;
}


/* ELF VA 0x0074bfe0 | FUN_0084bfe0 */

void FUN_0084bfe0(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 0084bff0 to 0094bffb has its CatchHandler @ 0084e5f8 */
  lVar2 = **(long **)*param_1;
  iVar1 = FUN_0086d2f0(1,&DAT_009950f0);
  *(int *)(lVar2 + 8) = iVar1 + 1;
  return;
}


/* ELF VA 0x0074c024 | FUN_0084c024 */

longlong FUN_0084c024(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  char *local_48;
  
                    /* try { // try from 0084c02c to 0094c037 has its CatchHandler @ 0084e594 */
  if (param_1 != param_2) {
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    *piVar3 = 0;
                    /* try { // try from 0084c068 to 0094c073 has its CatchHandler @ 0084e4cc */
    if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
                    /* try { // try from 0084c110 to 0094c11b has its CatchHandler @ 0084e42c */
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    lVar4 = strtoll_l(param_1,&local_48,param_4,DAT_009951b8);
    if (*piVar3 == 0) {
      *piVar3 = iVar1;
      if (local_48 == param_2) {
        return lVar4;
      }
    }
    else {
                    /* try { // try from 0084c0a0 to 0094c0ab has its CatchHandler @ 0084e4a4 */
      if (local_48 == param_2) {
        if (*piVar3 != 0x22) {
          return lVar4;
        }
        *param_3 = 4;
        if (0 < lVar4) {
          return 0x7fffffffffffffff;
        }
        return -0x8000000000000000;
      }
    }
  }
                    /* try { // try from 0084c0d4 to 0094c0e3 has its CatchHandler @ 0084e468 */
  *param_3 = 4;
  return 0;
}


/* ELF VA 0x0074c150 | FUN_0084c150 */

longlong FUN_0084c150(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  char *local_48;
  
  if (param_1 != param_2) {
                    /* try { // try from 0084c17c to 0094c17f has its CatchHandler @ 0084e454 */
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    *piVar3 = 0;
                    /* try { // try from 0084c228 to 0094c237 has its CatchHandler @ 0084e490 */
    if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
                    /* try { // try from 0084c260 to 0094c263 has its CatchHandler @ 0084e508 */
    }
                    /* try { // try from 0084c1b8 to 0094c1c3 has its CatchHandler @ 0084e5d0 */
    lVar4 = strtoll_l(param_1,&local_48,param_4,DAT_009951b8);
    if (*piVar3 == 0) {
                    /* try { // try from 0084c1f0 to 0094c1f3 has its CatchHandler @ 0084e440 */
      *piVar3 = iVar1;
      if (local_48 == param_2) {
        return lVar4;
      }
    }
    else if (local_48 == param_2) {
      if (*piVar3 != 0x22) {
        return lVar4;
      }
      *param_3 = 4;
      if (0 < lVar4) {
        return 0x7fffffffffffffff;
      }
      return -0x8000000000000000;
    }
  }
  *param_3 = 4;
  return 0;
}


/* ELF VA 0x0074c27c | FUN_0084c27c */

int FUN_0084c27c(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  char *local_38;
  
                    /* try { // try from 0084c29c to 0094c2a7 has its CatchHandler @ 0084e5e4 */
  if ((param_1 == param_2) ||
     ((cVar1 = *param_1, cVar1 == '-' && (param_1 = param_1 + 1, param_1 == param_2)))) {
LAB_0084c340:
    iVar2 = 0;
                    /* try { // try from 0084c344 to 0094c347 has its CatchHandler @ 0084e4f4 */
  }
  else {
    piVar4 = (int *)__errno();
    iVar2 = *piVar4;
    *piVar4 = 0;
                    /* try { // try from 0084c2d8 to 0094c2e3 has its CatchHandler @ 0084e47c */
                    /* try { // try from 0084c384 to 0094c38f has its CatchHandler @ 0084e5a8 */
    if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    uVar5 = strtoull_l(param_1,&local_38,param_4,DAT_009951b8);
    if (*piVar4 == 0) {
      *piVar4 = iVar2;
      if (local_38 != param_2) goto LAB_0084c340;
      if (uVar5 < 0x10000) goto LAB_0084c324;
    }
    else {
                    /* try { // try from 0084c310 to 0094c31b has its CatchHandler @ 0084e580 */
      if (local_38 != param_2) goto LAB_0084c340;
      if ((*piVar4 != 0x22) && (uVar5 >> 0x10 == 0)) {
LAB_0084c324:
        if (cVar1 == '-') {
          return -(int)uVar5;
        }
        return (int)uVar5;
      }
    }
    iVar2 = 0xffff;
  }
  *param_3 = 4;
  return iVar2;
}


/* ELF VA 0x0074c3d0 | FUN_0084c3d0 */

int FUN_0084c3d0(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  char *local_38;
  
                    /* try { // try from 0084c3f4 to 0094c403 has its CatchHandler @ 0084e4e0 */
  if ((param_1 == param_2) ||
     ((cVar1 = *param_1, cVar1 == '-' && (param_1 = param_1 + 1, param_1 == param_2)))) {
LAB_0084c484:
    iVar2 = 0;
  }
  else {
    piVar4 = (int *)__errno();
    iVar2 = *piVar4;
    *piVar4 = 0;
                    /* try { // try from 0084c430 to 0094c433 has its CatchHandler @ 0084e544 */
    if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
                    /* try { // try from 0084c4dc to 0094c4e7 has its CatchHandler @ 0084e51c */
                    /* try { // try from 0084c4e8 to 0094c5b3 has its CatchHandler @ 0084937c */
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    uVar5 = strtoull_l(param_1,&local_38,param_4,DAT_009951b8);
    if (*piVar4 == 0) {
      *piVar4 = iVar2;
      if (local_38 != param_2) goto LAB_0084c484;
LAB_0084c4ac:
      if (uVar5 >> 0x20 == 0) {
        if (cVar1 == '-') {
          return -(int)uVar5;
        }
        return (int)uVar5;
      }
    }
    else {
      if (local_38 != param_2) goto LAB_0084c484;
                    /* try { // try from 0084c46c to 0094c477 has its CatchHandler @ 0084e56c */
      if (*piVar4 != 0x22) goto LAB_0084c4ac;
    }
    iVar2 = -1;
  }
  *param_3 = 4;
                    /* try { // try from 0084c4a0 to 0094c4a3 has its CatchHandler @ 0084e530 */
  return iVar2;
}


/* ELF VA 0x0074c520 | FUN_0084c520 */

ulonglong FUN_0084c520(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  char *local_38;
  
  if ((param_1 != param_2) &&
     ((cVar2 = *param_1, cVar2 != '-' || (param_1 = param_1 + 1, param_1 != param_2)))) {
    piVar4 = (int *)__errno();
    iVar1 = *piVar4;
    *piVar4 = 0;
    if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    uVar5 = strtoull_l(param_1,&local_38,param_4,DAT_009951b8);
    if (*piVar4 == 0) {
      *piVar4 = iVar1;
      if (local_38 == param_2) {
LAB_0084c604:
        if (cVar2 == '-') {
          return -uVar5;
        }
        return uVar5;
      }
    }
    else {
                    /* try { // try from 0084c5b4 to 0094c5c3 has its CatchHandler @ 0084ea6c */
      if (local_38 == param_2) {
        if (*piVar4 != 0x22) goto LAB_0084c604;
        uVar5 = 0xffffffffffffffff;
        goto LAB_0084c5e4;
      }
    }
  }
  uVar5 = 0;
LAB_0084c5e4:
  *param_3 = 4;
  return uVar5;
}


/* ELF VA 0x0074c664 | FUN_0084c664 */

ulonglong FUN_0084c664(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  char *local_38;
  
  if ((param_1 != param_2) &&
     ((cVar2 = *param_1, cVar2 != '-' || (param_1 = param_1 + 1, param_1 != param_2)))) {
    piVar4 = (int *)__errno();
    iVar1 = *piVar4;
    *piVar4 = 0;
                    /* try { // try from 0084c6c4 to 0094c6cf has its CatchHandler @ 0084f0e0 */
    if (((DAT_009951c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009951c0), iVar3 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
                    /* try { // try from 0084c784 to 0094c78f has its CatchHandler @ 0084eef0 */
      FUN_00850a04(&DAT_009951c0);
    }
                    /* try { // try from 0084c6d4 to 0094c6db has its CatchHandler @ 0084efb8 */
    uVar5 = strtoull_l(param_1,&local_38,param_4,DAT_009951b8);
                    /* try { // try from 0084c6e8 to 0094c6ef has its CatchHandler @ 0084efc0 */
    if (*piVar4 == 0) {
      *piVar4 = iVar1;
                    /* try { // try from 0084c718 to 0094c71f has its CatchHandler @ 0084ef3c */
      if (local_38 == param_2) {
LAB_0084c748:
        if (cVar2 == '-') {
          return -uVar5;
        }
        return uVar5;
      }
    }
    else if (local_38 == param_2) {
      if (*piVar4 != 0x22) goto LAB_0084c748;
      uVar5 = 0xffffffffffffffff;
      goto LAB_0084c728;
    }
  }
                    /* try { // try from 0084c720 to 0094c72f has its CatchHandler @ 0084efa4 */
  uVar5 = 0;
LAB_0084c728:
  *param_3 = 4;
                    /* try { // try from 0084c740 to 0094c75f has its CatchHandler @ 0084f0ec */
  return uVar5;
}


/* ELF VA 0x0074c7a8 | FUN_0084c7a8 */

undefined1  [16] FUN_0084c7a8(char *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  char *local_28;
  
                    /* try { // try from 0084c7b8 to 0094c7c7 has its CatchHandler @ 0084eea8 */
  if (param_1 == param_2) {
    uVar4 = 0;
  }
  else {
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    *piVar3 = 0;
                    /* try { // try from 0084c7e8 to 0094c7f7 has its CatchHandler @ 0084ee94 */
                    /* try { // try from 0084c880 to 0094c887 has its CatchHandler @ 0084ebdc */
                    /* try { // try from 0084c888 to 0094c893 has its CatchHandler @ 0084eda0 */
    if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    auVar5._0_4_ = strtof(param_1,&local_28);
    auVar5._4_4_ = extraout_var;
    if (*piVar3 == 0) {
      fVar7 = 0.0;
                    /* try { // try from 0084c850 to 0094c857 has its CatchHandler @ 0084ebfc */
      *piVar3 = iVar1;
      if (local_28 == param_2) goto LAB_0084c824;
    }
    else {
      fVar7 = 0.0;
      if ((local_28 == param_2) && (fVar7 = auVar5._0_4_, *piVar3 != 0x22)) {
LAB_0084c824:
        auVar5._8_8_ = extraout_var_00;
        return auVar5;
      }
    }
    uVar4 = (ulong)(uint)fVar7;
  }
  *param_3 = 4;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar4;
  return auVar6;
}


/* ELF VA 0x0074c8d4 | FUN_0084c8d4 */

undefined1  [16] FUN_0084c8d4(char *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 extraout_var;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  char *local_28;
  
  if (param_1 == param_2) {
    dVar6 = 0.0;
  }
  else {
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    *piVar3 = 0;
                    /* try { // try from 0084c910 to 0094c91b has its CatchHandler @ 0084ebc4 */
                    /* try { // try from 0084c91c to 0094ca4b has its CatchHandler @ 0084937c */
    if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
      DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      FUN_00850a04(&DAT_009951c0);
    }
    auVar4._0_8_ = strtod(param_1,&local_28);
    if (*piVar3 == 0) {
      dVar6 = 0.0;
      *piVar3 = iVar1;
      if (local_28 == param_2) goto LAB_0084c950;
    }
    else {
      dVar6 = 0.0;
      if ((local_28 == param_2) && (dVar6 = auVar4._0_8_, *piVar3 != 0x22)) {
LAB_0084c950:
        auVar4._8_8_ = extraout_var;
        return auVar4;
      }
    }
  }
  *param_3 = 4;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar6;
  return auVar5;
}


/* ELF VA 0x0074ca00 | FUN_0084ca00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_0084ca00(char *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 extraout_var;
  undefined1 auVar4 [16];
  undefined8 uVar6;
  undefined1 auVar5 [16];
  char *local_28;
  
  auVar4 = _DAT_00161450;
  if (param_1 == param_2) {
                    /* try { // try from 0084ca94 to 0094caa3 has its CatchHandler @ 0084ea14 */
    *param_3 = 4;
    return auVar4;
  }
  piVar3 = (int *)__errno();
  iVar1 = *piVar3;
  *piVar3 = 0;
  if (((DAT_009951c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009951c0), iVar2 != 0)) {
    DAT_009951b8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_00850a04(&DAT_009951c0);
  }
                    /* try { // try from 0084ca4c to 0094ca57 has its CatchHandler @ 0084ea30 */
                    /* try { // try from 0084ca58 to 0094ca5f has its CatchHandler @ 0084ea28 */
  auVar4._0_8_ = strtold_l(param_1,&local_28,DAT_009951b8);
  if (*piVar3 == 0) {
    *piVar3 = iVar1;
                    /* try { // try from 0084cac4 to 0094cad3 has its CatchHandler @ 0084ea10 */
    if (local_28 == param_2) {
LAB_0084ca7c:
      auVar4._8_8_ = extraout_var;
      return auVar4;
    }
  }
  else if (local_28 == param_2) {
    uVar6 = extraout_var;
    if (*piVar3 != 0x22) goto LAB_0084ca7c;
    goto LAB_0084cad4;
  }
  uVar6 = 0;
  auVar4._0_8_ = 0.0;
LAB_0084cad4:
  *param_3 = 4;
  auVar5._8_8_ = uVar6;
  auVar5._0_8_ = auVar4._0_8_;
                    /* try { // try from 0084cae0 to 0094cae7 has its CatchHandler @ 0084e868 */
  return auVar5;
}


/* ELF VA 0x0074cb48 | FUN_0084cb48 */

void FUN_0084cb48(long *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  int local_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  char *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
                    /* try { // try from 0084cb50 to 0094cb5b has its CatchHandler @ 0084e848 */
  *param_1 = 0;
  param_1[1] = 0;
  local_60 = "directory_iterator::directory_iterator(...)";
  uStack_48 = 0;
  puStack_58 = param_3;
  local_50 = param_2;
  if (param_3 != (undefined8 *)0x0) {
    *(undefined4 *)param_3 = 0;
    uVar1 = FUN_00828108();
    param_3[1] = uVar1;
  }
  local_70 = 0;
  uStack_68 = FUN_00828108();
  puVar2 = (undefined8 *)FUN_0086ab34(0x90);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = &PTR_FUN_0087b0e0;
                    /* try { // try from 0084cbd4 to 0094cbdf has its CatchHandler @ 0084e7b4 */
  FUN_0084d4d0(puVar2 + 4,param_2,param_4,&local_70);
  plVar4 = (long *)param_1[1];
  *param_1 = (long)(puVar2 + 4);
  param_1[1] = (long)puVar2;
                    /* try { // try from 0084cbe0 to 0094cc33 has its CatchHandler @ 0084937c */
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_00825464(plVar4);
  }
  if (param_3 != (undefined8 *)0x0) {
    param_3[1] = uStack_68;
    *param_3 = CONCAT44(uStack_6c,local_70);
  }
  if (*(long *)*param_1 == 0) {
    plVar4 = (long *)param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
                    /* try { // try from 0084cc34 to 0094cc3b has its CatchHandler @ 0084e844 */
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00825464(plVar4);
                    /* try { // try from 0084cc8c to 0094cc93 has its CatchHandler @ 0084e7ac */
    }
    if (local_70 != 0) {
      FUN_0084cd3c(&local_60,&local_70);
    }
  }
  return;
}


/* ELF VA 0x0074cce0 | FUN_0084cce0 */

void FUN_0084cce0(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* try { // try from 0084cd18 to 0094cd23 has its CatchHandler @ 0084e7a8 */
                    /* try { // try from 0084cd24 to 0094cdbb has its CatchHandler @ 0084937c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x0074cd3c | FUN_0084cd3c */

void FUN_0084cd3c(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)0x0) {
    uVar2 = *param_2;
    puVar3[1] = param_2[1];
    *puVar3 = uVar2;
    return;
  }
  FUN_002c318c(local_50,&DAT_00173d67);
  FUN_0084e148(local_38,local_50,*param_1);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  cVar1 = param_1[2] != 0;
                    /* try { // try from 0084cdbc to 0094cdc7 has its CatchHandler @ 0084ea68 */
  if (param_1[3] != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_0084cde8;
                    /* try { // try from 0084cdd0 to 0094cde3 has its CatchHandler @ 0084ea48 */
    FUN_0084e2e8(local_38,param_1[2],param_2);
  }
                    /* try { // try from 0084cde4 to 0094cdf3 has its CatchHandler @ 0084ea44 */
  FUN_0084e28c(local_38,param_2);
LAB_0084cde8:
  uVar2 = FUN_0084e350(local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar2);
}


/* ELF VA 0x0074ce24 | FUN_0084ce24 */

long * FUN_0084ce24(long *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  int local_50 [2];
  undefined8 local_48;
  char *local_40;
  undefined4 *puStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
                    /* try { // try from 0084ce30 to 0094ce3b has its CatchHandler @ 0084e8dc */
                    /* try { // try from 0084ce40 to 0094ce5b has its CatchHandler @ 0084e878 */
  local_30 = 0;
  uStack_28 = 0;
  local_40 = "directory_iterator::operator++()";
  puStack_38 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar2 = FUN_00828108();
                    /* try { // try from 0084ce5c to 0094ce9f has its CatchHandler @ 0084937c */
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  local_50[0] = 0;
  local_48 = FUN_00828108();
  uVar3 = FUN_0084cf54(*param_1,local_50);
  if ((uVar3 & 1) == 0) {
    lVar4 = *param_1;
    local_60 = *(void **)(lVar4 + 0x18);
    uStack_68 = *(undefined8 *)(lVar4 + 0x10);
    local_70 = *(ulong *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = 0;
    *(undefined8 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    plVar5 = (long *)param_1[1];
                    /* try { // try from 0084cea0 to 0094ceb7 has its CatchHandler @ 0084e86c */
    *param_1 = 0;
    param_1[1] = 0;
    if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_00825464(plVar5);
    }
    if (local_50[0] != 0) {
      pvVar1 = (void *)((ulong)&local_70 | 1);
      if ((local_70 & 1) != 0) {
        pvVar1 = local_60;
      }
      FUN_0084d1a0(&local_40,local_50,"at root \"%s\"",pvVar1);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  return param_1;
}


/* ELF VA 0x0074cf54 | FUN_0084cf54 */

undefined8 FUN_0084cf54(undefined8 *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  ulong uVar4;
  dirent *pdVar5;
  size_t sVar6;
  DIR *pDVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  ulong local_98 [2];
  void *local_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar3 = (uint *)__errno();
                    /* try { // try from 0084cf84 to 0094cf93 has its CatchHandler @ 0084e71c */
  pDVar7 = (DIR *)*param_1;
  *puVar3 = 0;
  *(int *)param_2 = 0;
  uVar4 = FUN_00828108();
  param_2[1] = uVar4;
  pdVar5 = readdir(pDVar7);
  do {
    if (pdVar5 == (dirent *)0x0) {
      uVar1 = *puVar3;
      if (uVar1 != 0) {
                    /* try { // try from 0084d09c to 0094d0a3 has its CatchHandler @ 0084ef14 */
        uVar4 = FUN_00827f40();
        *param_2 = (ulong)uVar1;
        param_2[1] = uVar4;
      }
LAB_0084d0a4:
      FUN_00828108();
      iVar2 = closedir((DIR *)*param_1);
      if (iVar2 == -1) {
        FUN_00827f40();
      }
      *param_1 = 0;
      return 0;
    }
    uVar1 = pdVar5->d_type - 1;
    if (uVar1 < 0xc) {
      uVar4 = (ulong)uVar1 & 0xff;
      uVar8 = (&DAT_001a9bb4)[uVar4];
      uVar9 = (&DAT_001a9bc0)[uVar4];
      sVar6 = strlen(pdVar5->d_name);
      if (sVar6 != 2) goto LAB_0084d03c;
LAB_0084cfc0:
      if (*(short *)pdVar5->d_name != 0x2e2e) goto LAB_0084d050;
    }
    else {
      uVar8 = 0;
      uVar9 = 0;
      sVar6 = strlen(pdVar5->d_name);
      if (sVar6 == 2) goto LAB_0084cfc0;
LAB_0084d03c:
      if ((sVar6 != 1) || (pdVar5->d_name[0] != '.')) {
LAB_0084d050:
        if ((sVar6 != 0) && ((int)*param_2 == 0)) {
          local_98[0] = 0;
          local_98[1] = 0;
          local_88 = (void *)0x0;
                    /* try { // try from 0084d064 to 0094d06f has its CatchHandler @ 0084ee4c */
                    /* try { // try from 0084d074 to 0094d07f has its CatchHandler @ 0084ef14 */
          FUN_00414fb0(local_98,pdVar5->d_name,pdVar5->d_name + sVar6);
          if ((*(byte *)(param_1 + 1) & 1) == 0) {
            uStack_78 = param_1[2];
            local_80 = param_1[1];
            local_70 = param_1[3];
                    /* try { // try from 0084d08c to 0094d093 has its CatchHandler @ 0084ed48 */
          }
          else {
            FUN_002f188c(&local_80,param_1[3],param_1[2]);
          }
          FUN_0084de58(&local_80,local_98);
          if ((*(byte *)(param_1 + 4) & 1) != 0) {
            free((void *)param_1[6]);
          }
          uVar4 = local_80;
          local_80 = local_80 & 0xffffffffffff0000;
          *(undefined1 *)(param_1 + 0xd) = uVar9;
          param_1[6] = local_70;
                    /* try { // try from 0084d128 to 0094d12f has its CatchHandler @ 0084e714 */
          param_1[5] = uStack_78;
          param_1[4] = uVar4;
          param_1[8] = 0xffffffffffffffff;
          param_1[9] = 0xffffffffffffffff;
          param_1[10] = 0;
          param_1[0xb] = 0x8000000000000000;
          *(undefined1 *)((long)param_1 + 0x69) = uVar8;
          param_1[0xc] = 0xffff0000ffff;
          if ((local_98[0] & 1) != 0) {
            free(local_88);
          }
          return 1;
        }
        goto LAB_0084d0a4;
      }
    }
    pDVar7 = (DIR *)*param_1;
    *puVar3 = 0;
    *(int *)param_2 = 0;
    uVar4 = FUN_00828108();
    param_2[1] = uVar4;
    pdVar5 = readdir(pDVar7);
  } while( true );
}


/* ELF VA 0x0074d1a0 | FUN_0084d1a0 */

void FUN_0084d1a0(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 **ppuStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
  puStack_50 = auStack_90;
  ppuStack_58 = &local_60;
  uStack_48 = 0xffffff80ffffffd8;
  local_88 = in_x3;
  uStack_80 = in_x4;
  local_78 = in_x5;
  uStack_70 = in_x6;
  local_68 = in_x7;
  local_60 = (undefined1 *)register0x00000008;
  FUN_0084df54();
  return;
}


/* ELF VA 0x0074d234 | FUN_0084d234 */

long FUN_0084d234(long *param_1)

{
                    /* try { // try from 0084d238 to 0094d23f has its CatchHandler @ 0084efd0 */
                    /* try { // try from 0084d240 to 0094d24f has its CatchHandler @ 0084f194 */
  return *param_1 + 0x20;
}


/* ELF VA 0x0074d244 | FUN_0084d244 */

void FUN_0084d244(long *param_1,undefined8 param_2,undefined4 param_3,undefined4 *param_4)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  DIR *local_d0;
  ulong local_c8;
  undefined8 uStack_c0;
  void *local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int local_60 [2];
  undefined8 local_58;
  char *local_50;
  undefined4 *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = 0;
  param_1[1] = 0;
  local_50 = "recursive_directory_iterator";
  uStack_38 = 0;
  puStack_48 = param_4;
  local_40 = param_2;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    uVar3 = FUN_00828108();
    *(undefined8 *)(param_4 + 2) = uVar3;
  }
                    /* try { // try from 0084d298 to 0094d2a3 has its CatchHandler @ 0084ef60 */
  local_60[0] = 0;
  local_58 = FUN_00828108();
                    /* try { // try from 0084d2ac to 0094d2bf has its CatchHandler @ 0084ef24 */
  FUN_0084d4d0(&local_d0,param_2,param_3,local_60);
  if ((local_60[0] == 0) || (FUN_0084cd3c(&local_50,local_60), local_60[0] == 0)) {
    if (local_d0 != (DIR *)0x0) {
      puVar4 = (undefined8 *)FUN_0086ab34(0x50);
      plVar7 = (long *)param_1[1];
      *puVar4 = &PTR_FUN_0087b130;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[9] = 0;
                    /* try { // try from 0084d32c to 0094d357 has its CatchHandler @ 0084ef60 */
      puVar4[6] = 0;
      puVar4[5] = 0;
      puVar4[8] = 0;
      puVar4[7] = 0;
      puVar4[4] = 0;
      puVar4[3] = 0;
      *param_1 = (long)(puVar4 + 3);
      param_1[1] = (long)puVar4;
      if ((plVar7 != (long *)0x0) &&
         (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar7 + 1), lVar5 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_00825464(plVar7);
      }
      lVar8 = *param_1;
      lVar5 = *(long *)(lVar8 + 8);
      *(char *)(lVar8 + 0x30) = (char)param_3;
      uVar6 = *(long *)(lVar8 + 0x28) + *(long *)(lVar8 + 0x20);
      uVar1 = 0;
      if (*(long *)(lVar8 + 0x10) != lVar5) {
        uVar1 = (*(long *)(lVar8 + 0x10) - lVar5 >> 3) * 0x24 - 1;
      }
      if (uVar1 == uVar6) {
        FUN_0084ead4(lVar8);
        lVar5 = *(long *)(lVar8 + 8);
        uVar6 = *(long *)(lVar8 + 0x28) + *(long *)(lVar8 + 0x20);
      }
      puVar4 = (undefined8 *)(*(long *)(lVar5 + (uVar6 / 0x24) * 8) + (uVar6 % 0x24) * 0x70);
      *puVar4 = local_d0;
      puVar4[3] = local_b8;
      puVar4[2] = uStack_c0;
      puVar4[1] = local_c8;
      uStack_c0 = 0;
      local_b8 = (void *)0x0;
      local_c8 = 0;
      puVar4[5] = uStack_a8;
      puVar4[4] = local_b0;
      puVar4[6] = local_a0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      local_b0 = 0;
      puVar4[0xb] = uStack_78;
      puVar4[10] = local_80;
      puVar4[0xd] = uStack_68;
      puVar4[0xc] = uStack_70;
      puVar4[9] = uStack_88;
      puVar4[8] = local_90;
      local_d0 = (DIR *)0x0;
      *(long *)(lVar8 + 0x28) = *(long *)(lVar8 + 0x28) + 1;
    }
  }
  else if (local_d0 != (DIR *)0x0) {
    FUN_00828108();
    iVar2 = closedir(local_d0);
    if (iVar2 == -1) {
      FUN_00827f40();
    }
    local_d0 = (DIR *)0x0;
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
    return;
  }
  return;
}


/* ELF VA 0x0074d4d0 | FUN_0084d4d0 */

void FUN_0084d4d0(undefined8 *param_1,byte *param_2,uint param_3,ulong *param_4)

{
  uint uVar1;
  DIR *pDVar2;
  uint *puVar3;
  ulong uVar4;
  byte *__name;
  undefined8 uVar5;
  undefined8 uVar6;
  
                    /* try { // try from 0084d4dc to 0094d4e7 has its CatchHandler @ 0084e70c */
  *param_1 = 0;
  if ((*param_2 & 1) == 0) {
                    /* try { // try from 0084d50c to 0094d513 has its CatchHandler @ 0084edd8 */
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)param_2;
    param_1[3] = *(undefined8 *)(param_2 + 0x10);
    param_1[2] = uVar6;
    param_1[1] = uVar5;
  }
  else {
    FUN_002f188c(param_1 + 1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  param_1[5] = 0;
  param_1[6] = 0;
                    /* try { // try from 0084d53c to 0094d543 has its CatchHandler @ 0084ee54 */
  *(undefined2 *)(param_1 + 0xd) = 0;
  param_1[4] = 0;
  param_1[0xc] = 0xffff0000ffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0x8000000000000000;
  __name = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __name = param_2 + 1;
  }
  pDVar2 = opendir((char *)__name);
  *param_1 = pDVar2;
  if (pDVar2 == (DIR *)0x0) {
    puVar3 = (uint *)__errno();
                    /* try { // try from 0084d594 to 0094d637 has its CatchHandler @ 0084937c */
    uVar1 = *puVar3;
    uVar4 = FUN_00827f40();
    *param_4 = (ulong)uVar1;
    param_4[1] = uVar4;
    if (((param_3 >> 1 & 1) != 0) && (uVar1 == 0xd)) {
      *(undefined4 *)param_4 = 0;
      uVar4 = FUN_00828108();
      param_4[1] = uVar4;
      return;
    }
  }
  else {
    FUN_0084cf54(param_1,param_4);
  }
                    /* try { // try from 0084d58c to 0094d593 has its CatchHandler @ 0084ed14 */
  return;
}


/* ELF VA 0x0074d60c | FUN_0084d60c */

void FUN_0084d60c(long param_1)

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
                    /* try { // try from 0084d638 to 0094d643 has its CatchHandler @ 0084e83c */
  return;
}


/* ELF VA 0x0074d668 | FUN_0084d668 */

void FUN_0084d668(long *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    FUN_00828108();
    iVar1 = closedir((DIR *)*param_1);
    if (iVar1 == -1) {
                    /* try { // try from 0084d698 to 0094d69f has its CatchHandler @ 0084e838 */
      FUN_00827f40();
    }
    *param_1 = 0;
  }
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  free((void *)param_1[3]);
  return;
}


/* ELF VA 0x0074d6dc | FUN_0084d6dc */

void FUN_0084d6dc(long *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_80 [2];
  undefined8 local_78;
  undefined8 local_70;
  long *local_68;
  char *local_60;
  undefined4 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = 0;
  uStack_48 = 0;
  local_60 = "recursive_directory_iterator::operator++()";
  puStack_58 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar2 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  lVar5 = *param_1;
  local_70 = 0;
  local_68 = (long *)0x0;
  local_80[0] = 0;
  local_78 = FUN_00828108();
  do {
    if (*(long *)(lVar5 + 0x28) == 0) {
      if (local_80[0] == 0) {
        plVar6 = (long *)param_1[1];
        *param_1 = 0;
        param_1[1] = 0;
                    /* try { // try from 0084d8bc to 0094d8c3 has its CatchHandler @ 0084f020 */
        if ((plVar6 != (long *)0x0) &&
           (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar5 == 0)) {
                    /* try { // try from 0084d8dc to 0094d8e7 has its CatchHandler @ 0084f030 */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_00825464(plVar6);
        }
      }
      else {
        lVar4 = -1;
LAB_0084d7b4:
        uVar3 = lVar4 + *(long *)(lVar5 + 0x20);
        lVar5 = *(long *)(*(long *)(lVar5 + 8) + (uVar3 / 0x24) * 8) + (uVar3 % 0x24) * 0x70;
        uStack_98 = *(undefined8 *)(lVar5 + 0x10);
        local_a0 = *(ulong *)(lVar5 + 8);
        local_90 = *(void **)(lVar5 + 0x18);
        *(undefined8 *)(lVar5 + 0x10) = 0;
        *(undefined8 *)(lVar5 + 0x18) = 0;
        *(undefined8 *)(lVar5 + 8) = 0;
        plVar6 = (long *)param_1[1];
        *param_1 = 0;
        param_1[1] = 0;
        if ((plVar6 != (long *)0x0) &&
           (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar5 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_00825464(plVar6);
        }
        pvVar1 = (void *)((ulong)&local_a0 | 1);
        if ((local_a0 & 1) != 0) {
          pvVar1 = local_90;
        }
                    /* try { // try from 0084d854 to 0094d85b has its CatchHandler @ 0084f000 */
        FUN_0084d1a0(&local_60,local_80,"at root \"%s\"",pvVar1);
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
      }
LAB_0084d868:
      plVar6 = local_68;
                    /* try { // try from 0084d87c to 0094d883 has its CatchHandler @ 0084f010 */
      if ((local_68 != (long *)0x0) &&
         (lVar5 = FUN_0086d350(0xffffffffffffffff,local_68 + 1), lVar5 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_00825464(plVar6);
      }
      return;
    }
    uVar3 = (*(long *)(lVar5 + 0x28) + *(long *)(lVar5 + 0x20)) - 1;
                    /* try { // try from 0084d770 to 0094d77b has its CatchHandler @ 0084efe8 */
                    /* try { // try from 0084d77c to 0094d787 has its CatchHandler @ 0084efec */
    uVar3 = FUN_0084cf54(*(long *)(*(long *)(lVar5 + 8) + (uVar3 / 0x24) * 8) +
                         (uVar3 % 0x24) * 0x70,local_80);
    if ((uVar3 & 1) != 0) goto LAB_0084d868;
                    /* try { // try from 0084d788 to 0094d853 has its CatchHandler @ 0084937c */
    if (local_80[0] != 0) {
      lVar4 = *(long *)(lVar5 + 0x28) + -1;
      goto LAB_0084d7b4;
    }
    FUN_0084f3a0(lVar5);
  } while( true );
}


/* ELF VA 0x0074d924 | FUN_0084d924 */

int FUN_0084d924(long *param_1)

{
  return *(int *)(*param_1 + 0x28) + -1;
}


/* ELF VA 0x0074d938 | FUN_0084d938 */

long FUN_0084d938(long *param_1)

{
  long lVar1;
  ulong uVar2;
  
                    /* try { // try from 0084d93c to 0094d943 has its CatchHandler @ 0084f090 */
  lVar1 = *param_1;
  uVar2 = (*(long *)(lVar1 + 0x28) + *(long *)(lVar1 + 0x20)) - 1;
  return *(long *)(*(long *)(lVar1 + 8) + (uVar2 / 0x24) * 8) + (uVar2 % 0x24) * 0x70 + 0x20;
}


/* ELF VA 0x0074d988 | FUN_0084d988 */

long FUN_0084d988(long param_1,int *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    uVar1 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar1;
  }
  if ((*(char *)(param_1 + 0x10) != '\0') &&
     ((uVar2 = FUN_0084da10(param_1,param_2), (uVar2 & 1) != 0 ||
      ((param_2 != (int *)0x0 && (*param_2 != 0)))))) {
                    /* try { // try from 0084d9dc to 0094d9e3 has its CatchHandler @ 0084ef50 */
    return param_1;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_0084d6dc(param_1,param_2);
  return param_1;
}


/* ELF VA 0x0074da10 | FUN_0084da10 */

/* WARNING: Removing unreachable block (ram,0x0084db38) */
/* WARNING: Removing unreachable block (ram,0x0084db6c) */
/* WARNING: Removing unreachable block (ram,0x0084dce4) */
/* WARNING: Removing unreachable block (ram,0x0084dcf4) */

undefined8 FUN_0084da10(long *param_1,undefined4 *param_2)

{
  void *pvVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  char cVar12;
  char *pcVar13;
  ulong local_e0;
  ulong uStack_d8;
  void *pvStack_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = 0;
  uStack_48 = 0;
  local_60 = "recursive_directory_iterator::operator++()";
  puStack_58 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar4 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar4;
  }
  lVar6 = *param_1;
  bVar2 = *(byte *)(lVar6 + 0x30);
  uVar7 = (*(long *)(lVar6 + 0x28) + *(long *)(lVar6 + 0x20)) - 1;
  uVar11 = uVar7 % 0x24;
  lVar6 = *(long *)(*(long *)(lVar6 + 8) + (uVar7 / 0x24) * 8);
  local_70 = (ulong)local_70._4_4_ << 0x20;
  local_68 = FUN_00828108();
  uVar3 = 1 << (ulong)(*(byte *)(lVar6 + uVar11 * 0x70 + 0x69) & 0x1f);
  if ((bVar2 & 1) == 0) {
    if ((uVar3 & 0x1a) != 0) {
      FUN_00828108();
      return 0;
    }
    if ((uVar3 & 0x24) == 0) {
                    /* try { // try from 0084db9c to 0094dba7 has its CatchHandler @ 0084ec34 */
      FUN_008506b4(&local_e0,lVar6 + uVar11 * 0x70 + 0x20,&local_70);
                    /* try { // try from 0084dbac to 0094dbbb has its CatchHandler @ 0084ec20 */
      cVar12 = (char)local_e0;
      iVar5 = (int)local_70;
joined_r0x0084daf4:
      if (iVar5 == 0) goto LAB_0084dbe4;
    }
    else {
      pcVar13 = (char *)(lVar6 + uVar11 * 0x70 + 0x68);
      if (1 < (byte)(*pcVar13 + 1U)) {
        local_70 = (ulong)local_70._4_4_ << 0x20;
        local_68 = FUN_00828108();
        cVar12 = *pcVar13;
        goto LAB_0084dbe4;
      }
      local_68 = FUN_00827f40();
      iVar5 = 2;
      local_70 = 2;
      cVar12 = *pcVar13;
    }
LAB_0084dbcc:
    if (cVar12 == '\0') goto LAB_0084dd40;
    local_70 = local_70 & 0xffffffff00000000;
    local_68 = FUN_00828108();
    iVar5 = (int)local_70;
    if ((int)local_70 != 0) goto LAB_0084dd40;
  }
  else {
    if ((uVar3 & 0x13) != 0) {
      FUN_00850688(&local_e0,lVar6 + uVar11 * 0x70 + 0x20,&local_70);
      cVar12 = (char)local_e0;
      iVar5 = (int)local_70;
      goto joined_r0x0084daf4;
    }
    pcVar13 = (char *)(lVar6 + uVar11 * 0x70 + 0x68);
    if ((byte)(*pcVar13 + 1U) < 2) {
      local_68 = FUN_00827f40();
      iVar5 = 2;
      local_70 = 2;
      cVar12 = *pcVar13;
      goto LAB_0084dbcc;
    }
    local_70 = (ulong)local_70._4_4_ << 0x20;
    local_68 = FUN_00828108();
    cVar12 = *pcVar13;
  }
LAB_0084dbe4:
  if (cVar12 != '\x02') {
    return 0;
  }
                    /* try { // try from 0084dbf4 to 0094dbfb has its CatchHandler @ 0084ec08 */
  FUN_0084d4d0(&local_e0,lVar6 + uVar11 * 0x70 + 0x20,*(undefined1 *)(*param_1 + 0x30),&local_70);
  if (local_e0 != 0) {
    lVar9 = *param_1;
    lVar6 = *(long *)(lVar9 + 8);
    uVar7 = *(long *)(lVar9 + 0x28) + *(long *)(lVar9 + 0x20);
    uVar11 = 0;
    if (*(long *)(lVar9 + 0x10) != lVar6) {
      uVar11 = (*(long *)(lVar9 + 0x10) - lVar6 >> 3) * 0x24 - 1;
    }
    if (uVar11 == uVar7) {
      FUN_0084ead4(lVar9);
      lVar6 = *(long *)(lVar9 + 8);
      uVar7 = *(long *)(lVar9 + 0x28) + *(long *)(lVar9 + 0x20);
    }
    puVar8 = (ulong *)(*(long *)(lVar6 + (uVar7 / 0x24) * 8) + (uVar7 % 0x24) * 0x70);
    *puVar8 = local_e0;
    puVar8[3] = (ulong)local_c8;
    puVar8[2] = (ulong)pvStack_d0;
    puVar8[1] = uStack_d8;
                    /* try { // try from 0084dc9c to 0094dca3 has its CatchHandler @ 0084ec04 */
    puVar8[5] = uStack_b8;
    puVar8[4] = local_c0;
    puVar8[6] = (ulong)local_b0;
    puVar8[0xb] = uStack_88;
    puVar8[10] = local_90;
    puVar8[0xd] = uStack_78;
    puVar8[0xc] = uStack_80;
    puVar8[9] = uStack_98;
    puVar8[8] = local_a0;
    *(long *)(lVar9 + 0x28) = *(long *)(lVar9 + 0x28) + 1;
    return 1;
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((uStack_d8 & 1) == 0) {
  }
  else {
    free(local_c8);
                    /* try { // try from 0084dd38 to 0094dd3f has its CatchHandler @ 0084f23c */
  }
  iVar5 = (int)local_70;
  if ((int)local_70 == 0) {
    return 0;
  }
LAB_0084dd40:
                    /* try { // try from 0084dd40 to 0094dd4f has its CatchHandler @ 0084f238 */
  if ((iVar5 == 0xd) && ((*(byte *)(*param_1 + 0x30) >> 1 & 1) != 0)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
      uVar4 = FUN_00828108();
                    /* try { // try from 0084dd64 to 0094dd6b has its CatchHandler @ 0084f214 */
      *(undefined8 *)(param_2 + 2) = uVar4;
      return 0;
    }
  }
  else {
    lVar6 = lVar6 + uVar11 * 0x70;
    pvStack_d0 = *(void **)(lVar6 + 0x30);
    uStack_d8 = *(undefined8 *)(lVar6 + 0x28);
    local_e0 = *(ulong *)(lVar6 + 0x20);
                    /* try { // try from 0084dd80 to 0094dd87 has its CatchHandler @ 0084efe0 */
    *(undefined8 *)(lVar6 + 0x28) = 0;
    *(undefined8 *)(lVar6 + 0x30) = 0;
    *(undefined8 *)(lVar6 + 0x20) = 0;
    plVar10 = (long *)param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
                    /* try { // try from 0084dd9c to 0094dda3 has its CatchHandler @ 0084ee24 */
                    /* try { // try from 0084dda4 to 0094ddb3 has its CatchHandler @ 0084ed54 */
    if ((plVar10 != (long *)0x0) &&
       (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar6 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_00825464(plVar10);
    }
                    /* try { // try from 0084ddc8 to 0094ddcf has its CatchHandler @ 0084ea0c */
                    /* try { // try from 0084ddd0 to 0094dddf has its CatchHandler @ 0084ed20 */
    pvVar1 = (void *)((ulong)&local_e0 | 1);
    if ((local_e0 & 1) != 0) {
      pvVar1 = pvStack_d0;
    }
    FUN_0084d1a0(&local_60,&local_70,"attempting recursion into \"%s\"",pvVar1);
                    /* try { // try from 0084ddf4 to 0094ddfb has its CatchHandler @ 0084e970 */
    if ((local_e0 & 1) != 0) {
      free(pvStack_d0);
    }
  }
                    /* try { // try from 0084de10 to 0094de33 has its CatchHandler @ 0084ee6c */
  return 0;
}


/* ELF VA 0x0074de58 | FUN_0084de58 */

byte * FUN_0084de58(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* try { // try from 0084de64 to 0094de6b has its CatchHandler @ 0084ecf8 */
  FUN_00823790(param_2);
  if (extraout_x1 == 0) {
    FUN_00823998(param_1);
    if (extraout_x1_00 != 0) {
                    /* try { // try from 0084decc to 0094ded3 has its CatchHandler @ 0084e9d4 */
      FUN_0081bba8(param_1,0x2f);
    }
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
                    /* try { // try from 0084dee4 to 0094dee7 has its CatchHandler @ 0084e3d4 */
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    FUN_0081b7f0(param_1,pbVar2,uVar1);
    return param_1;
  }
                    /* try { // try from 0084de80 to 0094de8b has its CatchHandler @ 0084e3ec */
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
                    /* try { // try from 0084df20 to 0094df27 has its CatchHandler @ 0084ed3c */
      return param_1;
    }
    if ((bVar3 & 1) != 0) {
                    /* try { // try from 0084df3c to 0094df47 has its CatchHandler @ 0084e3bc */
      FUN_008262a4(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      return param_1;
    }
    uVar5 = *(undefined8 *)(param_2 + 8);
    uVar4 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar5;
    *(undefined8 *)param_1 = uVar4;
  }
                    /* try { // try from 0084deb0 to 0094deb7 has its CatchHandler @ 0084e9e4 */
  return param_1;
}


/* ELF VA 0x0074df54 | FUN_0084df54 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0084df54(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)0x0) {
    uVar2 = *param_2;
    puVar3[1] = param_2[1];
    *puVar3 = uVar2;
    return;
  }
  FUN_002c318c(local_80,&DAT_00173d67);
  FUN_0084e148(local_68,local_80,*param_1);
  FUN_0084e148(local_50,local_68,&DAT_00175f31);
  uStack_b8 = param_4[1];
  local_c0 = *param_4;
  uStack_a8 = param_4[3];
  uStack_b0 = param_4[2];
                    /* try { // try from 0084dfd8 to 0094dfdf has its CatchHandler @ 0084eb7c */
  FUN_0084e1ac(local_98,param_3,&local_c0);
                    /* try { // try from 0084dff4 to 0094dffb has its CatchHandler @ 0084eb74 */
  FUN_002c3234(local_38,local_50,local_98);
                    /* try { // try from 0084dffc to 0094e00b has its CatchHandler @ 0084eb30 */
  if ((local_98[0] & 1) != 0) goto LAB_0084e050;
  while( true ) {
    if ((local_50[0] & 1) != 0) {
      free(local_40);
                    /* try { // try from 0084e068 to 0094e06f has its CatchHandler @ 0084e7e4 */
    }
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
                    /* try { // try from 0084e020 to 0094e027 has its CatchHandler @ 0084e7e8 */
    cVar1 = param_1[2] != 0;
    if (param_1[3] != 0) {
      cVar1 = cVar1 + '\x01';
    }
    if (cVar1 == '\0') break;
                    /* try { // try from 0084e03c to 0094e043 has its CatchHandler @ 0084eb58 */
    if (cVar1 != '\x01') goto LAB_0084e090;
                    /* try { // try from 0084e044 to 0094e053 has its CatchHandler @ 0084eb28 */
    FUN_0084e2e8(local_38,param_1[2],param_2);
LAB_0084e050:
    free(local_88);
  }
                    /* try { // try from 0084e084 to 0094e08b has its CatchHandler @ 0084eb54 */
  FUN_0084e28c(local_38,param_2);
LAB_0084e090:
  uVar2 = FUN_0084e350(local_38);
                    /* try { // try from 0084e0a0 to 0094e0a7 has its CatchHandler @ 0084eb4c */
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* try { // try from 0084e140 to 0094e147 has its CatchHandler @ 0084ea08 */
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar2);
}


/* ELF VA 0x0074e148 | FUN_0084e148 */

void FUN_0084e148(undefined8 *param_1,undefined8 param_2,char *param_3)

{
  size_t sVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* try { // try from 0084e15c to 0094e163 has its CatchHandler @ 0084ea04 */
                    /* try { // try from 0084e164 to 0094e173 has its CatchHandler @ 0084e95c */
  sVar1 = strlen(param_3);
  puVar2 = (undefined8 *)FUN_0081b7f0(param_2,param_3,sVar1);
  uVar5 = puVar2[1];
  uVar4 = *puVar2;
  uVar3 = puVar2[2];
                    /* try { // try from 0084e188 to 0094e18f has its CatchHandler @ 0084e798 */
  *puVar2 = 0;
  puVar2[1] = 0;
  param_1[1] = uVar5;
  *param_1 = uVar4;
  param_1[2] = uVar3;
  puVar2[2] = 0;
                    /* try { // try from 0084e1a4 to 0094e1af has its CatchHandler @ 0084e384 */
  return;
}


/* ELF VA 0x0074e1ac | FUN_0084e1ac */

ulong FUN_0084e1ac(byte *param_1,char *param_2,undefined8 *param_3)

{
  uint uVar1;
  ulong uVar2;
  byte *__s;
  long lVar3;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  char acStack_140 [256];
  
  uStack_178 = param_3[1];
  local_180 = *param_3;
  uStack_168 = param_3[3];
  uStack_170 = param_3[2];
  local_160 = local_180;
  uStack_158 = uStack_178;
  uStack_150 = uStack_170;
  uStack_148 = uStack_168;
                    /* try { // try from 0084e1dc to 0094e1e7 has its CatchHandler @ 0084e368 */
  uVar1 = vsnprintf(acStack_140,0x100,param_2,&local_180);
  lVar3 = (long)(int)uVar1;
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
  if (uVar1 < 0x100) {
                    /* try { // try from 0084e214 to 0094e21b has its CatchHandler @ 0084e994 */
    uVar2 = FUN_00823660(param_1,acStack_140,lVar3);
  }
  else {
    FUN_008234cc(param_1,lVar3);
    uStack_198 = param_3[1];
    local_1a0 = *param_3;
    uStack_188 = param_3[3];
    uStack_190 = param_3[2];
                    /* try { // try from 0084e230 to 0094e237 has its CatchHandler @ 0084e948 */
    __s = *(byte **)(param_1 + 0x10);
                    /* try { // try from 0084e240 to 0094e24f has its CatchHandler @ 0084e3a8 */
    if ((*param_1 & 1) == 0) {
      __s = param_1 + 1;
    }
    uVar1 = vsnprintf((char *)__s,lVar3 + 1,param_2,&local_1a0);
    uVar2 = (ulong)uVar1;
  }
                    /* try { // try from 0084e268 to 0094e277 has its CatchHandler @ 0084e820 */
  return uVar2;
}


/* ELF VA 0x0074e28c | FUN_0084e28c */

void FUN_0084e28c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
                    /* try { // try from 0084e2a8 to 0094e2af has its CatchHandler @ 0084e82c */
  uVar1 = FUN_0086ac5c(0x30);
  FUN_0084e3c0(uVar1,param_1,*param_2,param_2[1]);
                    /* try { // try from 0084e2c4 to 0094e2cb has its CatchHandler @ 0084e814 */
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_008794f8,FUN_00823194);
}


/* ELF VA 0x0074e2e8 | FUN_0084e2e8 */

void FUN_0084e2e8(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 0084e30c to 0094e313 has its CatchHandler @ 0084e648 */
  uVar1 = FUN_0086ac5c(0x30);
  FUN_00762c18(uVar1,param_1,param_2,*param_3,param_3[1]);
                    /* try { // try from 0084e324 to 0094e333 has its CatchHandler @ 0084e34c */
                    /* try { // try from 0084e334 to 0094f2ab has its CatchHandler @ 0084937c */
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_008794f8,FUN_00823194);
}


/* ELF VA 0x0074e350 | FUN_0084e350 */

void FUN_0084e350(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 0084e1dc with catch @ 0084e368 */
  uVar1 = FUN_0086ac5c(0x30);
                    /* catch() { ... } // from try @ 0084e1a4 with catch @ 0084e384 */
  FUN_0084e5d4(uVar1,param_1,param_2,param_3,*param_4,param_4[1]);
                    /* catch() { ... } // from try @ 0084e104 with catch @ 0084e394 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0084e240 with catch @ 0084e3a8 */
  FUN_0086ad7c(uVar1,&PTR_PTR_008794f8,FUN_00823194);
}


/* ELF VA 0x0074e3c0 | FUN_0084e3c0 */

void FUN_0084e3c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong local_60 [2];
  void *local_50;
  ulong local_48 [2];
  void *local_38;
  undefined1 uStack_11;
  
                    /* catch() { ... } // from try @ 0084dee4 with catch @ 0084e3d4 */
                    /* catch() { ... } // from try @ 0084de80 with catch @ 0084e3ec */
  FUN_00828184(param_1,param_3,param_4,param_2);
  local_48[0] = 0;
  local_48[1] = 0;
  local_38 = (void *)0x0;
                    /* catch() { ... } // from try @ 00849764 with catch @ 0084e404 */
  local_60[0] = 0;
  local_60[1] = 0;
  *param_1 = &PTR_FUN_008794e0;
  local_50 = (void *)0x0;
                    /* catch() { ... } // from try @ 0084c144 with catch @ 0084e418 */
  FUN_0084e4d4(param_1 + 4,&uStack_11,local_48,local_60);
                    /* catch() { ... } // from try @ 0084c110 with catch @ 0084e42c */
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  if ((local_48[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 0084c1f0 with catch @ 0084e440 */
    free(local_38);
  }
  FUN_0082323c(param_1,0);
                    /* catch() { ... } // from try @ 0084c17c with catch @ 0084e454 */
                    /* catch() { ... } // from try @ 0084c0d4 with catch @ 0084e468 */
  return;
}


/* ELF VA 0x0074e4d4 | FUN_0084e4d4 */

void FUN_0084e4d4(long *param_1,undefined8 param_2,byte *param_3,byte *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* catch() { ... } // from try @ 0084c3f4 with catch @ 0084e4e0 */
                    /* catch() { ... } // from try @ 0084c344 with catch @ 0084e4f4 */
  puVar3 = (undefined8 *)FUN_0086ab34(0x60);
  bVar2 = *param_3;
                    /* catch() { ... } // from try @ 0084c260 with catch @ 0084e508 */
  puVar1 = puVar3 + 3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = &PTR_FUN_00878b78;
                    /* catch() { ... } // from try @ 0084c4dc with catch @ 0084e51c */
  if ((bVar2 & 1) == 0) {
    uVar5 = *(undefined8 *)param_3;
    uVar4 = *(undefined8 *)(param_3 + 0x10);
    puVar3[4] = *(undefined8 *)(param_3 + 8);
    *puVar1 = uVar5;
    puVar3[5] = uVar4;
                    /* catch() { ... } // from try @ 0084c4a0 with catch @ 0084e530 */
  }
  else {
    FUN_002f188c(puVar1,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
                    /* catch() { ... } // from try @ 0084c430 with catch @ 0084e544 */
  if ((*param_4 & 1) == 0) {
    uVar5 = *(undefined8 *)param_4;
    uVar4 = *(undefined8 *)(param_4 + 0x10);
    puVar3[7] = *(undefined8 *)(param_4 + 8);
    puVar3[6] = uVar5;
    puVar3[8] = uVar4;
                    /* catch() { ... } // from try @ 0084bfb4 with catch @ 0084e558 */
  }
  else {
    FUN_002f188c(puVar3 + 6,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
  }
  puVar3[9] = 0;
  puVar3[10] = 0;
                    /* catch() { ... } // from try @ 0084c46c with catch @ 0084e56c */
  puVar3[0xb] = 0;
  *param_1 = (long)puVar1;
  param_1[1] = (long)puVar3;
                    /* catch() { ... } // from try @ 0084c310 with catch @ 0084e580 */
  return;
}


/* ELF VA 0x0074e5d4 | FUN_0084e5d4 */

void FUN_0084e5d4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined1 uStack_31;
  
                    /* catch() { ... } // from try @ 0084c29c with catch @ 0084e5e4 */
                    /* catch() { ... } // from try @ 0084bff0 with catch @ 0084e5f8 */
  FUN_00828184(param_1,param_5,param_6,param_2);
                    /* catch() { ... } // from try @ 0084bf40 with catch @ 0084e60c */
  *param_1 = &PTR_FUN_008794e0;
                    /* catch() { ... } // from try @ 0084bf04 with catch @ 0084e620 */
  FUN_0084e684(param_1 + 4,&uStack_31,param_3,param_4);
                    /* catch() { ... } // from try @ 0084bec8 with catch @ 0084e634 */
  FUN_0082323c(param_1,2);
                    /* catch() { ... } // from try @ 0084e30c with catch @ 0084e648 */
  return;
}


/* ELF VA 0x0074e684 | FUN_0084e684 */

void FUN_0084e684(long *param_1,undefined8 param_2,byte *param_3,byte *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* catch() { ... } // from try @ 0084e28c with catch @ 0084e690 */
                    /* catch() { ... } // from try @ 0084999c with catch @ 0084e6a0 */
  puVar3 = (undefined8 *)FUN_0086ab34(0x60);
  bVar2 = *param_3;
  puVar1 = puVar3 + 3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = &PTR_FUN_00878b78;
  if ((bVar2 & 1) == 0) {
    uVar5 = *(undefined8 *)param_3;
    uVar4 = *(undefined8 *)(param_3 + 0x10);
    puVar3[4] = *(undefined8 *)(param_3 + 8);
    *puVar1 = uVar5;
                    /* catch() { ... } // from try @ 00849988 with catch @ 0084e6dc */
    puVar3[5] = uVar4;
  }
  else {
    FUN_002f188c(puVar1,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  if ((*param_4 & 1) == 0) {
    uVar5 = *(undefined8 *)param_4;
    uVar4 = *(undefined8 *)(param_4 + 0x10);
    puVar3[7] = *(undefined8 *)(param_4 + 8);
    puVar3[6] = uVar5;
    puVar3[8] = uVar4;
  }
  else {
                    /* catch() { ... } // from try @ 0084d4dc with catch @ 0084e70c */
                    /* catch() { ... } // from try @ 0084d128 with catch @ 0084e714 */
    FUN_002f188c(puVar3 + 6,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
  }
  puVar3[9] = 0;
  puVar3[10] = 0;
                    /* catch() { ... } // from try @ 0084cf84 with catch @ 0084e71c */
  puVar3[0xb] = 0;
  *param_1 = (long)puVar1;
  param_1[1] = (long)puVar3;
                    /* catch() { ... } // from try @ 0084a170 with catch @ 0084e724 */
                    /* catch() { ... } // from try @ 0084a13c with catch @ 0084e734 */
  return;
}


/* ELF VA 0x0074e784 | FUN_0084e784 */

void FUN_0084e784(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0084a040 with catch @ 0084e788 */
  *param_1 = &PTR_FUN_0087b0e0;
  FUN_0082545c();
  return;
}


/* ELF VA 0x0074e798 | FUN_0084e798 */

void FUN_0084e798(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0084e2e0 with catch @ 0084e79c */
                    /* catch() { ... } // from try @ 0084bdf8 with catch @ 0084e7a0 */
                    /* catch() { ... } // from try @ 0084cd18 with catch @ 0084e7a8 */
                    /* catch() { ... } // from try @ 0084cc8c with catch @ 0084e7ac */
                    /* catch() { ... } // from try @ 0084cbd4 with catch @ 0084e7b4 */
  *param_1 = &PTR_FUN_0087b0e0;
  FUN_0082545c();
                    /* catch() { ... } // from try @ 0084cb48 with catch @ 0084e7c4 */
                    /* catch() { ... } // from try @ 0084e0e8 with catch @ 0084e7cc */
  free(param_1);
  return;
}


/* ELF VA 0x0074e7d0 | FUN_0084e7d0 */

void FUN_0084e7d0(long param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00849a98 with catch @ 0084e7dc */
                    /* catch() { ... } // from try @ 0084e068 with catch @ 0084e7e4 */
                    /* catch() { ... } // from try @ 0084e020 with catch @ 0084e7e8 */
  if (*(long *)(param_1 + 0x20) != 0) {
                    /* catch() { ... } // from try @ 00849ac0 with catch @ 0084e7ec */
    FUN_00828108();
    iVar1 = closedir(*(DIR **)(param_1 + 0x20));
    if (iVar1 == -1) {
      FUN_00827f40();
    }
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
                    /* catch() { ... } // from try @ 0084e2c4 with catch @ 0084e814 */
    free(*(void **)(param_1 + 0x50));
  }
                    /* catch() { ... } // from try @ 0084bcf8 with catch @ 0084e818 */
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
                    /* catch() { ... } // from try @ 0084e268 with catch @ 0084e820 */
                    /* catch() { ... } // from try @ 0084e2a8 with catch @ 0084e82c */
    return;
  }
                    /* catch() { ... } // from try @ 0084be00 with catch @ 0084e830 */
                    /* catch() { ... } // from try @ 0084d698 with catch @ 0084e838 */
                    /* catch() { ... } // from try @ 0084d638 with catch @ 0084e83c */
                    /* catch() { ... } // from try @ 0084cc94 with catch @ 0084e840 */
  free(*(void **)(param_1 + 0x38));
  return;
}


/* ELF VA 0x0074e844 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* catch() { ... } // from try @ 0084cb50 with catch @ 0084e848 */
  free(__ptr);
  return;
}


/* ELF VA 0x0074e84c | FUN_0084e84c */

void FUN_0084e84c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0087b130;
  FUN_0082545c();
  return;
}


/* ELF VA 0x0074e860 | FUN_0084e860 */

void FUN_0084e860(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0084cae0 with catch @ 0084e868 */
                    /* catch() { ... } // from try @ 0084cea0 with catch @ 0084e86c */
                    /* catch() { ... } // from try @ 0084ce40 with catch @ 0084e878 */
  *param_1 = &PTR_FUN_0087b130;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0074e898 | FUN_0084e898 */

void FUN_0084e898(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  FUN_0084e92c(param_1 + 0x18);
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  puVar3 = *(undefined8 **)(param_1 + 0x20);
  if (*(undefined8 **)(param_1 + 0x20) != puVar1) {
    do {
      puVar4 = puVar3 + 1;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar4 != puVar1);
    lVar2 = *(long *)(param_1 + 0x28);
                    /* catch() { ... } // from try @ 0084ce30 with catch @ 0084e8dc */
    if (lVar2 != *(long *)(param_1 + 0x20)) {
                    /* catch() { ... } // from try @ 0084a294 with catch @ 0084e8e0 */
      *(ulong *)(param_1 + 0x28) =
           lVar2 + ((*(long *)(param_1 + 0x20) - lVar2) + 7U & 0xfffffffffffffff8);
    }
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    free(*(void **)(param_1 + 0x18));
    return;
  }
  return;
}


/* ELF VA 0x0074e924 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* catch() { ... } // from try @ 0084bb90 with catch @ 0084e928 */
  free(__ptr);
  return;
}


/* ELF VA 0x0074e92c | FUN_0084e92c */

void FUN_0084e92c(long param_1)

{
  ulong uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar6;
  
                    /* catch() { ... } // from try @ 0084bda8 with catch @ 0084e940 */
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar6 = *(undefined8 **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 0084e230 with catch @ 0084e948 */
                    /* catch() { ... } // from try @ 0084ae5c with catch @ 0084e94c */
  if (puVar6 == puVar3) {
    lVar5 = (long)puVar6 - (long)puVar3;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  else {
                    /* catch() { ... } // from try @ 0084ae54 with catch @ 0084e954 */
                    /* catch() { ... } // from try @ 0084e164 with catch @ 0084e95c */
                    /* catch() { ... } // from try @ 0084acc4 with catch @ 0084e964 */
    uVar7 = *(ulong *)(param_1 + 0x20);
                    /* catch() { ... } // from try @ 0084ddf4 with catch @ 0084e970 */
    uVar1 = *(long *)(param_1 + 0x28) + uVar7;
                    /* catch() { ... } // from try @ 0084e0c4 with catch @ 0084e988 */
    plVar8 = puVar3 + uVar7 / 0x24;
                    /* catch() { ... } // from try @ 0084e214 with catch @ 0084e994 */
                    /* catch() { ... } // from try @ 0084be10 with catch @ 0084e998 */
    plVar10 = (long *)(*plVar8 + (uVar7 % 0x24) * 0x70);
    plVar9 = (long *)(puVar3[uVar1 / 0x24] + (uVar1 % 0x24) * 0x70);
    if (plVar10 != plVar9) {
      do {
                    /* catch() { ... } // from try @ 008498b8 with catch @ 0084e9c4 */
        if (*plVar10 != 0) {
          FUN_00828108();
                    /* catch() { ... } // from try @ 0084decc with catch @ 0084e9d4 */
          iVar2 = closedir((DIR *)*plVar10);
          if (iVar2 == -1) {
            FUN_00827f40();
          }
                    /* catch() { ... } // from try @ 0084deb0 with catch @ 0084e9e4 */
          *plVar10 = 0;
        }
        if ((*(byte *)(plVar10 + 4) & 1) == 0) {
                    /* catch() { ... } // from try @ 00849508 with catch @ 0084e9f0 */
          if ((*(byte *)(plVar10 + 1) & 1) != 0) goto LAB_0084ea20;
LAB_0084e9f8:
          lVar5 = (long)(plVar10 + 0xe) - *plVar8;
                    /* catch() { ... } // from try @ 0084e15c with catch @ 0084ea04 */
        }
        else {
                    /* catch() { ... } // from try @ 0084cac4 with catch @ 0084ea10 */
                    /* catch() { ... } // from try @ 0084ca94 with catch @ 0084ea14 */
          free((void *)plVar10[6]);
          if ((*(byte *)(plVar10 + 1) & 1) == 0) goto LAB_0084e9f8;
LAB_0084ea20:
          free((void *)plVar10[3]);
                    /* catch() { ... } // from try @ 0084ca58 with catch @ 0084ea28 */
                    /* catch() { ... } // from try @ 0084ca4c with catch @ 0084ea30 */
          lVar5 = (long)(plVar10 + 0xe) - *plVar8;
                    /* catch() { ... } // from try @ 0084ce14 with catch @ 0084ea34 */
        }
        plVar10 = plVar10 + 0xe;
                    /* catch() { ... } // from try @ 0084e140 with catch @ 0084ea08 */
        if (lVar5 == 0xfc0) {
          plVar8 = plVar8 + 1;
          plVar10 = (long *)*plVar8;
        }
                    /* catch() { ... } // from try @ 0084b0fc with catch @ 0084e9bc
                       catch() { ... } // from try @ 0084bdcc with catch @ 0084e9bc */
      } while (plVar10 != plVar9);
                    /* catch() { ... } // from try @ 0084cde4 with catch @ 0084ea44 */
      puVar3 = *(undefined8 **)(param_1 + 8);
      puVar6 = *(undefined8 **)(param_1 + 0x10);
    }
                    /* catch() { ... } // from try @ 0084cdd0 with catch @ 0084ea48 */
    lVar5 = (long)puVar6 - (long)puVar3;
    *(long *)(param_1 + 0x28) = 0;
  }
                    /* catch() { ... } // from try @ 0084a21c with catch @ 0084eaa8 */
  while (uVar1 = lVar5 >> 3, 2 < uVar1) {
    free((void *)*puVar3);
                    /* catch() { ... } // from try @ 0084cdbc with catch @ 0084ea68 */
    puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar3;
                    /* catch() { ... } // from try @ 0084c5b4 with catch @ 0084ea6c */
    lVar5 = *(long *)(param_1 + 0x10) - (long)puVar3;
                    /* catch() { ... } // from try @ 0084a22c with catch @ 0084ea74 */
  }
  if (uVar1 == 1) {
    uVar4 = 0x12;
  }
  else {
    if (uVar1 != 2) {
      return;
    }
    uVar4 = 0x24;
                    /* catch() { ... } // from try @ 0084a2fc with catch @ 0084ea94 */
  }
                    /* catch() { ... } // from try @ 0084a214 with catch @ 0084eab8 */
  *(undefined8 *)(param_1 + 0x20) = uVar4;
                    /* catch() { ... } // from try @ 0084a1d8 with catch @ 0084eac8 */
  return;
}


/* ELF VA 0x0074ead4 | FUN_0084ead4 */

void FUN_0084ead4(long *param_1)

{
  long lVar1;
  size_t sVar2;
  undefined8 *puVar3;
  long lVar4;
  void *__ptr;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_58;
  
                    /* catch() { ... } // from try @ 0084a1ac with catch @ 0084eae4 */
                    /* catch() { ... } // from try @ 008496a0 with catch @ 0084eaec */
  if (0x23 < (ulong)param_1[4]) {
                    /* catch() { ... } // from try @ 00849694 with catch @ 0084eb04 */
    puVar12 = (undefined8 *)param_1[1];
    puVar17 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x24;
                    /* catch() { ... } // from try @ 00849688 with catch @ 0084eb14 */
    puVar13 = puVar12 + 1;
    uVar16 = *puVar12;
    param_1[1] = (long)puVar13;
    if (puVar17 != (undefined8 *)param_1[3]) goto LAB_0084ef6c;
    puVar14 = (undefined8 *)*param_1;
                    /* catch() { ... } // from try @ 0084e044 with catch @ 0084eb28 */
    lVar6 = (long)puVar13 - (long)puVar14;
    if (puVar14 <= puVar13 && lVar6 != 0) {
LAB_0084eb30:
                    /* catch() { ... } // from try @ 0084dffc with catch @ 0084eb30 */
      lVar6 = lVar6 >> 3;
                    /* catch() { ... } // from try @ 0084bb14 with catch @ 0084eb38 */
      lVar4 = lVar6 + 2;
                    /* catch() { ... } // from try @ 0084b948 with catch @ 0084eb3c */
      if (-2 < lVar6) {
        lVar4 = lVar6 + 1;
      }
      sVar2 = (long)puVar17 - (long)puVar13;
                    /* catch() { ... } // from try @ 0084e0bc with catch @ 0084eb44 */
      puVar17 = puVar13 + -(lVar4 >> 1);
                    /* catch() { ... } // from try @ 0084e0a0 with catch @ 0084eb4c */
                    /* catch() { ... } // from try @ 0084aab0 with catch @ 0084eb50 */
      if (sVar2 != 0) {
                    /* catch() { ... } // from try @ 0084e084 with catch @ 0084eb54 */
                    /* catch() { ... } // from try @ 0084e03c with catch @ 0084eb58 */
                    /* catch() { ... } // from try @ 0084b9c8 with catch @ 0084eb5c */
        memmove(puVar17,puVar13,sVar2);
                    /* catch() { ... } // from try @ 0084b86c with catch @ 0084eb64 */
        puVar13 = (undefined8 *)param_1[1];
      }
                    /* catch() { ... } // from try @ 0084b4c0 with catch @ 0084eb68 */
                    /* catch() { ... } // from try @ 0084b0a4 with catch @ 0084eb6c
                       catch() { ... } // from try @ 0084b438 with catch @ 0084eb6c */
      puVar17 = (undefined8 *)((long)puVar17 + sVar2);
      param_1[1] = (long)(puVar13 + -(lVar4 >> 1));
      param_1[2] = (long)puVar17;
                    /* catch() { ... } // from try @ 0084dff4 with catch @ 0084eb74 */
      goto LAB_0084ef6c;
    }
    uVar7 = (long)puVar17 - (long)puVar14 >> 2;
    if ((long)puVar17 - (long)puVar14 == 0) {
      uVar7 = 1;
    }
    if (uVar7 >> 0x3d != 0) goto LAB_0084f014;
                    /* catch() { ... } // from try @ 0084dbac with catch @ 0084ec20 */
    lVar4 = FUN_0086ab34(uVar7 * 8);
    puVar3 = (undefined8 *)(lVar4 + (uVar7 >> 2) * 8);
                    /* catch() { ... } // from try @ 0084db9c with catch @ 0084ec34 */
    lVar6 = lVar4 + uVar7 * 8;
    puVar15 = puVar3;
                    /* catch() { ... } // from try @ 0084d6dc with catch @ 0084ec3c */
    if ((long)puVar17 - (long)puVar13 != 0) {
                    /* catch() { ... } // from try @ 00849874 with catch @ 0084ec44 */
      uVar10 = (long)puVar17 + (-0x10 - (long)puVar12);
      puVar15 = (undefined8 *)((long)puVar3 + ((long)puVar17 - (long)puVar13));
      puVar17 = puVar3;
                    /* catch() { ... } // from try @ 0084982c with catch @ 0084ec54 */
                    /* catch() { ... } // from try @ 0084c784 with catch @ 0084eef0 */
      if ((0x47 < uVar10) && (lVar1 = (uVar7 >> 2) * 8 + lVar4, 0x1f < (lVar1 - (long)puVar12) - 8U)
         ) {
                    /* catch() { ... } // from try @ 0084a9f8 with catch @ 0084ef08 */
        puVar17 = (undefined8 *)(lVar1 + 0x10);
        uVar7 = (uVar10 >> 3) + 1;
                    /* catch() { ... } // from try @ 0084b218 with catch @ 0084ef10 */
        uVar11 = uVar7 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 0084d074 with catch @ 0084ef14
                       catch() { ... } // from try @ 0084d09c with catch @ 0084ef14 */
                    /* catch() { ... } // from try @ 0084a978 with catch @ 0084ef1c */
                    /* catch() { ... } // from try @ 0084a94c with catch @ 0084ef20 */
        puVar13 = puVar13 + uVar11;
                    /* catch() { ... } // from try @ 0084d2ac with catch @ 0084ef24 */
        puVar12 = puVar12 + 3;
        uVar10 = uVar11;
        do {
          puVar5 = puVar12 + -1;
          uVar18 = puVar12[-2];
          uVar20 = puVar12[1];
          uVar19 = *puVar12;
          uVar10 = uVar10 - 4;
          puVar12 = puVar12 + 4;
          puVar17[-1] = *puVar5;
          puVar17[-2] = uVar18;
          puVar17[1] = uVar20;
          *puVar17 = uVar19;
          puVar17 = puVar17 + 4;
                    /* catch() { ... } // from try @ 0084c718 with catch @ 0084ef3c */
        } while (uVar10 != 0);
        puVar17 = puVar3 + uVar11;
                    /* catch() { ... } // from try @ 0084a928 with catch @ 0084ef44 */
        if (uVar7 == uVar11) goto LAB_0084ef58;
      }
      do {
                    /* catch() { ... } // from try @ 0084a41c with catch @ 0084ef48 */
        puVar12 = puVar17 + 1;
        *puVar17 = *puVar13;
                    /* catch() { ... } // from try @ 0084d9dc with catch @ 0084ef50 */
        puVar17 = puVar12;
        puVar13 = puVar13 + 1;
      } while (puVar12 != puVar15);
    }
LAB_0084ef58:
                    /* catch() { ... } // from try @ 0084a780 with catch @ 0084ef58 */
    *param_1 = lVar4;
    param_1[1] = (long)puVar3;
                    /* catch() { ... } // from try @ 0084d298 with catch @ 0084ef60
                       catch() { ... } // from try @ 0084d32c with catch @ 0084ef60 */
    param_1[2] = (long)puVar15;
    param_1[3] = lVar6;
    free(puVar14);
    puVar17 = (undefined8 *)param_1[2];
LAB_0084ef6c:
    *puVar17 = uVar16;
                    /* catch() { ... } // from try @ 0084a6c8 with catch @ 0084ef74 */
    param_1[2] = param_1[2] + 8;
    return;
  }
  puVar12 = (undefined8 *)param_1[2];
  puVar17 = (undefined8 *)param_1[3];
                    /* catch() { ... } // from try @ 0084dfd8 with catch @ 0084eb7c */
  puVar13 = (undefined8 *)param_1[1];
  uVar10 = (long)puVar12 - (long)puVar13;
                    /* catch() { ... } // from try @ 0084b648 with catch @ 0084eb84 */
  uVar7 = (long)puVar17 - *param_1;
                    /* catch() { ... } // from try @ 0084adb8 with catch @ 0084eb8c */
  if (uVar10 < uVar7) {
    if (puVar17 != puVar12) {
                    /* catch() { ... } // from try @ 0084ad2c with catch @ 0084eb9c */
      local_58 = FUN_0086ab34(0xfc0);
                    /* catch() { ... } // from try @ 0084acd0 with catch @ 0084eba4 */
      FUN_0084f07c(param_1,&local_58);
      return;
    }
    local_58 = FUN_0086ab34(0xfc0);
                    /* catch() { ... } // from try @ 00849718 with catch @ 0084ec70 */
    FUN_0084f20c(param_1,&local_58);
    puVar12 = (undefined8 *)param_1[1];
    puVar17 = (undefined8 *)param_1[2];
    puVar13 = puVar12 + 1;
    uVar16 = *puVar12;
    param_1[1] = (long)puVar13;
                    /* catch() { ... } // from try @ 0084970c with catch @ 0084ec8c */
    if (puVar17 != (undefined8 *)param_1[3]) goto LAB_0084ef6c;
    puVar14 = (undefined8 *)*param_1;
    lVar6 = (long)puVar13 - (long)puVar14;
                    /* catch() { ... } // from try @ 00849630 with catch @ 0084ec98 */
    if (puVar14 <= puVar13 && lVar6 != 0) goto LAB_0084eb30;
    uVar7 = (long)puVar17 - (long)puVar14 >> 2;
    if ((long)puVar17 - (long)puVar14 == 0) {
      uVar7 = 1;
    }
    if (uVar7 >> 0x3d != 0) goto LAB_0084f014;
                    /* catch() { ... } // from try @ 008494d4 with catch @ 0084ecb4 */
                    /* catch() { ... } // from try @ 00849480 with catch @ 0084ecb8 */
    lVar4 = FUN_0086ab34(uVar7 * 8);
                    /* catch() { ... } // from try @ 00849448 with catch @ 0084ecc0 */
    puVar3 = (undefined8 *)(lVar4 + (uVar7 >> 2) * 8);
    lVar6 = lVar4 + uVar7 * 8;
    puVar15 = puVar3;
    if ((long)puVar17 - (long)puVar13 != 0) {
      uVar10 = (long)puVar17 + (-0x10 - (long)puVar12);
                    /* catch() { ... } // from try @ 00849438 with catch @ 0084ecdc */
      puVar15 = (undefined8 *)((long)puVar3 + ((long)puVar17 - (long)puVar13));
      puVar17 = puVar3;
                    /* catch() { ... } // from try @ 0084a7b8 with catch @ 0084ef9c */
                    /* catch() { ... } // from try @ 0084c720 with catch @ 0084efa4 */
      if ((0x47 < uVar10) && (lVar1 = (uVar7 >> 2) * 8 + lVar4, 0x1f < (lVar1 - (long)puVar12) - 8U)
         ) {
                    /* catch() { ... } // from try @ 0084c6d4 with catch @ 0084efb8 */
        puVar17 = (undefined8 *)(lVar1 + 0x10);
                    /* catch() { ... } // from try @ 0084c6e8 with catch @ 0084efc0 */
        uVar7 = (uVar10 >> 3) + 1;
        uVar11 = uVar7 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 0084d238 with catch @ 0084efd0 */
        puVar13 = puVar13 + uVar11;
                    /* catch() { ... } // from try @ 0084a4a4 with catch @ 0084efd8 */
        puVar12 = puVar12 + 3;
        uVar10 = uVar11;
        do {
          puVar5 = puVar12 + -1;
          uVar18 = puVar12[-2];
          uVar20 = puVar12[1];
          uVar19 = *puVar12;
                    /* catch() { ... } // from try @ 0084dd80 with catch @ 0084efe0 */
          uVar10 = uVar10 - 4;
          puVar12 = puVar12 + 4;
                    /* catch() { ... } // from try @ 0084d770 with catch @ 0084efe8 */
          puVar17[-1] = *puVar5;
          puVar17[-2] = uVar18;
          puVar17[1] = uVar20;
          *puVar17 = uVar19;
                    /* catch() { ... } // from try @ 0084d77c with catch @ 0084efec */
          puVar17 = puVar17 + 4;
        } while (uVar10 != 0);
        puVar17 = puVar3 + uVar11;
        if (uVar7 == uVar11) goto LAB_0084ef58;
      }
      do {
        puVar12 = puVar17 + 1;
                    /* catch() { ... } // from try @ 0084d854 with catch @ 0084f000 */
        *puVar17 = *puVar13;
        puVar17 = puVar12;
        puVar13 = puVar13 + 1;
      } while (puVar12 != puVar15);
    }
    goto LAB_0084ef58;
  }
  uVar7 = (long)uVar7 >> 2;
  if (puVar17 == (undefined8 *)*param_1) {
    uVar7 = 1;
  }
                    /* catch() { ... } // from try @ 0084c910 with catch @ 0084ebc4 */
  if (uVar7 >> 0x3d != 0) {
LAB_0084f014:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  puVar3 = (undefined8 *)FUN_0086ab34(uVar7 << 3);
  uVar16 = FUN_0086ab34(0xfc0);
                    /* catch() { ... } // from try @ 0084c880 with catch @ 0084ebdc */
  puVar14 = puVar3 + uVar7;
  puVar17 = (undefined8 *)((long)puVar3 + uVar10);
  if (puVar17 == puVar14) {
                    /* catch() { ... } // from try @ 00849424 with catch @ 0084ecf0 */
    if (0 < (long)uVar10) {
                    /* catch() { ... } // from try @ 0084de64 with catch @ 0084ecf8 */
                    /* catch() { ... } // from try @ 0084ac40 with catch @ 0084ecfc
                       catch() { ... } // from try @ 0084ae78 with catch @ 0084ecfc */
                    /* catch() { ... } // from try @ 0084aac8 with catch @ 0084ed04 */
      puVar15 = (undefined8 *)((long)puVar17 - ((uVar10 >> 1) + 4 & 0xfffffffffffffff8));
      *puVar15 = uVar16;
      puVar14 = puVar17;
      puVar17 = puVar15;
                    /* catch() { ... } // from try @ 0084b65c with catch @ 0084ed0c */
      goto joined_r0x0084ed14;
    }
    uVar10 = (long)uVar10 >> 2;
                    /* catch() { ... } // from try @ 0084ddd0 with catch @ 0084ed20 */
    if (puVar12 == puVar13) {
      uVar10 = 1;
    }
    if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
                    /* catch() { ... } // from try @ 0084aa8c with catch @ 0084ed30 */
                    /* catch() { ... } // from try @ 0084b2c0 with catch @ 0084ed34 */
    puVar5 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
                    /* catch() { ... } // from try @ 00849604 with catch @ 0084ed3c
                       catch() { ... } // from try @ 0084df20 with catch @ 0084ed3c */
    puVar14 = puVar5 + uVar10;
    puVar17 = puVar5 + (uVar10 >> 2);
                    /* catch() { ... } // from try @ 0084d08c with catch @ 0084ed48 */
    free(puVar3);
    puVar13 = (undefined8 *)param_1[1];
    puVar12 = (undefined8 *)param_1[2];
                    /* catch() { ... } // from try @ 0084dda4 with catch @ 0084ed54 */
                    /* catch() { ... } // from try @ 0084de48 with catch @ 0084ed5c */
    puVar15 = puVar17 + 1;
    *puVar17 = uVar16;
    puVar3 = puVar5;
                    /* catch() { ... } // from try @ 0084a9a4 with catch @ 0084ed64 */
    if (puVar12 == puVar13) goto LAB_0084ed6c;
  }
  else {
                    /* catch() { ... } // from try @ 0084c850 with catch @ 0084ebfc */
                    /* catch() { ... } // from try @ 0084aa68 with catch @ 0084ec00 */
    *puVar17 = uVar16;
                    /* catch() { ... } // from try @ 0084dc9c with catch @ 0084ec04 */
joined_r0x0084ed14:
    puVar15 = puVar17 + 1;
    puVar5 = puVar3;
                    /* catch() { ... } // from try @ 0084d58c with catch @ 0084ed14 */
    if (puVar12 == puVar13) goto LAB_0084ed6c;
  }
  do {
    puVar13 = puVar17;
    if (puVar17 == puVar5) {
      if (puVar15 < puVar14) {
        lVar6 = (long)puVar14 - (long)puVar15 >> 3;
                    /* catch() { ... } // from try @ 0084aa44 with catch @ 0084edd4 */
        uVar7 = lVar6 + 2;
                    /* catch() { ... } // from try @ 0084d50c with catch @ 0084edd8 */
        if (-2 < lVar6) {
          uVar7 = lVar6 + 1;
        }
                    /* catch() { ... } // from try @ 0084d194 with catch @ 0084eddc */
        lVar6 = (long)puVar15 - (long)puVar17;
        sVar2 = (long)puVar15 - (long)puVar17;
                    /* catch() { ... } // from try @ 0084aea8 with catch @ 0084ede8 */
        puVar15 = puVar15 + (uVar7 >> 1);
        puVar13 = (undefined8 *)((long)puVar15 - lVar6);
        puVar5 = puVar17;
                    /* catch() { ... } // from try @ 0084aad0 with catch @ 0084edf0 */
        if (sVar2 != 0) {
          memmove(puVar13,puVar17,sVar2);
                    /* catch() { ... } // from try @ 0084ad38 with catch @ 0084ee04 */
        }
      }
      else {
                    /* catch() { ... } // from try @ 0084a9b4 with catch @ 0084ee0c
                       catch() { ... } // from try @ 0084ac58 with catch @ 0084ee0c */
        uVar7 = (long)puVar14 - (long)puVar17 >> 2;
                    /* catch() { ... } // from try @ 0084b9d4 with catch @ 0084ee14 */
        if ((long)puVar14 - (long)puVar17 == 0) {
          uVar7 = 1;
        }
        if (uVar7 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0084d87c with catch @ 0084f010 */
          FUN_002e1818();
        }
                    /* catch() { ... } // from try @ 0084dd9c with catch @ 0084ee24 */
        puVar5 = (undefined8 *)FUN_0086ab34(uVar7 << 3);
                    /* catch() { ... } // from try @ 0084b2d0 with catch @ 0084ee28 */
        uVar10 = uVar7 + 3 >> 2;
        lVar6 = (long)puVar15 - (long)puVar17;
        puVar13 = puVar5 + uVar10;
        puVar15 = puVar13;
        if (lVar6 != 0) {
          puVar15 = (undefined8 *)((long)puVar13 + lVar6);
                    /* catch() { ... } // from try @ 0084d064 with catch @ 0084ee4c */
          puVar14 = puVar13;
          puVar3 = puVar17;
                    /* catch() { ... } // from try @ 0084d53c with catch @ 0084ee54 */
                    /* catch() { ... } // from try @ 0084ab5c with catch @ 0084ee5c */
                    /* catch() { ... } // from try @ 0084b668 with catch @ 0084ee64 */
                    /* catch() { ... } // from try @ 0084de10 with catch @ 0084ee6c */
          if ((0x37 < lVar6 - 8U) && (0x1f < (long)puVar5 + (uVar10 * 8 - (long)puVar17))) {
            puVar14 = puVar17 + 2;
            puVar3 = puVar5 + uVar10 + 2;
            uVar10 = (lVar6 - 8U >> 3) + 1;
            uVar9 = uVar10 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 0084c7e8 with catch @ 0084ee94 */
            uVar11 = uVar9;
            do {
              puVar8 = puVar14 + -1;
              uVar16 = puVar14[-2];
              uVar19 = puVar14[1];
              uVar18 = *puVar14;
              uVar11 = uVar11 - 4;
                    /* catch() { ... } // from try @ 0084c7b8 with catch @ 0084eea8 */
              puVar14 = puVar14 + 4;
              puVar3[-1] = *puVar8;
              puVar3[-2] = uVar16;
              puVar3[1] = uVar19;
              *puVar3 = uVar18;
              puVar3 = puVar3 + 4;
            } while (uVar11 != 0);
            puVar14 = puVar13 + uVar9;
            puVar3 = puVar17 + uVar9;
            if (uVar10 == uVar9) goto LAB_0084eed0;
          }
          do {
                    /* catch() { ... } // from try @ 0084c7a8 with catch @ 0084eec0 */
            puVar8 = puVar14 + 1;
            *puVar14 = *puVar3;
            puVar14 = puVar8;
            puVar3 = puVar3 + 1;
          } while (puVar8 != puVar15);
        }
LAB_0084eed0:
        puVar14 = puVar5 + uVar7;
        free(puVar17);
      }
    }
    puVar12 = puVar12 + -1;
                    /* catch() { ... } // from try @ 0084c888 with catch @ 0084eda0 */
    puVar17 = puVar13 + -1;
    *puVar17 = *puVar12;
    puVar3 = puVar5;
  } while (puVar12 != (undefined8 *)param_1[1]);
LAB_0084ed6c:
  __ptr = (void *)*param_1;
                    /* catch() { ... } // from try @ 0084b5b8 with catch @ 0084ed70 */
  *param_1 = (long)puVar3;
  param_1[1] = (long)puVar17;
  param_1[2] = (long)puVar15;
  param_1[3] = (long)puVar14;
                    /* catch() { ... } // from try @ 0084b508 with catch @ 0084ed78 */
  if (__ptr == (void *)0x0) {
                    /* catch() { ... } // from try @ 0084a708 with catch @ 0084ef90 */
    return;
  }
                    /* catch() { ... } // from try @ 0084b04c with catch @ 0084ed90 */
                    /* catch() { ... } // from try @ 0084b820 with catch @ 0084ed98 */
  free(__ptr);
  return;
}


/* ELF VA 0x0074f07c | FUN_0084f07c */

void FUN_0084f07c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t __n;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *__src;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
                    /* catch() { ... } // from try @ 0084d93c with catch @ 0084f090 */
  puVar13 = (undefined8 *)param_1[2];
  if (puVar13 != (undefined8 *)param_1[3]) goto LAB_0084f1d8;
  puVar5 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (puVar5 <= __src && (long)__src - (long)puVar5 != 0) {
    lVar7 = (long)__src - (long)puVar5 >> 3;
    lVar1 = lVar7 + 2;
    if (-2 < lVar7) {
      lVar1 = lVar7 + 1;
    }
    __n = (long)puVar13 - (long)__src;
    if (__n != 0) {
                    /* catch() { ... } // from try @ 0084c6c4 with catch @ 0084f0e0 */
                    /* catch() { ... } // from try @ 0084b158 with catch @ 0084f0e8 */
      memmove(__src + -(lVar1 >> 1),__src,__n);
                    /* catch() { ... } // from try @ 0084c740 with catch @ 0084f0ec */
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar5 = puVar13 + -(lVar1 >> 1);
    puVar13 = (undefined8 *)((long)(__src + -(lVar1 >> 1)) + __n);
    param_1[1] = (long)puVar5;
    param_1[2] = (long)puVar13;
    goto LAB_0084f1d8;
  }
  uVar8 = (long)puVar13 - (long)puVar5 >> 2;
  if ((long)puVar13 - (long)puVar5 == 0) {
    uVar8 = 1;
  }
                    /* catch() { ... } // from try @ 0084b174 with catch @ 0084f110 */
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar7 = FUN_0086ab34(uVar8 * 8);
  puVar3 = (undefined8 *)(lVar7 + (uVar8 >> 2) * 8);
  lVar1 = (long)puVar13 - (long)__src;
  puVar13 = puVar3;
  if (lVar1 != 0) {
    puVar13 = (undefined8 *)((long)puVar3 + lVar1);
    puVar9 = puVar3;
                    /* catch() { ... } // from try @ 0084a738 with catch @ 0084f144 */
                    /* catch() { ... } // from try @ 0084a7c0 with catch @ 0084f15c */
    if ((0x37 < lVar1 - 8U) &&
       (lVar4 = (uVar8 >> 2) * 8 + lVar7, 0x1f < (ulong)(lVar4 - (long)__src))) {
      puVar9 = __src + 2;
      puVar11 = (undefined8 *)(lVar4 + 0x10);
      uVar2 = (lVar1 - 8U >> 3) + 1;
                    /* catch() { ... } // from try @ 0084a710 with catch @ 0084f178 */
      uVar10 = uVar2 & 0x3ffffffffffffffc;
      __src = __src + uVar10;
      uVar12 = uVar10;
      do {
        puVar6 = puVar9 + -1;
        uVar14 = puVar9[-2];
        uVar16 = puVar9[1];
        uVar15 = *puVar9;
        uVar12 = uVar12 - 4;
                    /* catch() { ... } // from try @ 0084d240 with catch @ 0084f194 */
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar6;
        puVar11[-2] = uVar14;
        puVar11[1] = uVar16;
        *puVar11 = uVar15;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      puVar9 = puVar3 + uVar10;
      if (uVar2 == uVar10) goto LAB_0084f1c0;
    }
    do {
      puVar11 = puVar9 + 1;
      *puVar9 = *__src;
      puVar9 = puVar11;
      __src = __src + 1;
    } while (puVar11 != puVar13);
  }
LAB_0084f1c0:
  *param_1 = lVar7;
  param_1[1] = (long)puVar3;
  param_1[2] = (long)puVar13;
  param_1[3] = lVar7 + uVar8 * 8;
  if (puVar5 != (undefined8 *)0x0) {
    free(puVar5);
    puVar13 = (undefined8 *)param_1[2];
  }
LAB_0084f1d8:
  *puVar13 = *param_2;
  param_1[2] = param_1[2] + 8;
                    /* catch() { ... } // from try @ 0084a7e8 with catch @ 0084f1ec */
  return;
}


/* ELF VA 0x0074f20c | FUN_0084f20c */

void FUN_0084f20c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *__ptr;
  undefined8 *__dest;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
                    /* catch() { ... } // from try @ 0084a690 with catch @ 0084f210 */
                    /* catch() { ... } // from try @ 0084dd64 with catch @ 0084f214 */
  __ptr = (undefined8 *)param_1[1];
                    /* catch() { ... } // from try @ 0084a59c with catch @ 0084f228 */
  __dest = __ptr;
  if (__ptr != (undefined8 *)*param_1) goto LAB_0084f370;
                    /* catch() { ... } // from try @ 0084a4c8 with catch @ 0084f240
                       catch() { ... } // from try @ 0084a5e4 with catch @ 0084f240 */
  uVar3 = param_1[2];
  uVar11 = param_1[3];
                    /* catch() { ... } // from try @ 0084a4e4 with catch @ 0084f244 */
  if (uVar3 < uVar11) {
    lVar4 = (long)(uVar11 - uVar3) >> 3;
    lVar1 = lVar4 + 2;
    if (-2 < lVar4) {
      lVar1 = lVar4 + 1;
    }
    __dest = __ptr + (lVar1 >> 1);
    if (uVar3 - (long)__ptr != 0) {
      memmove(__dest,__ptr,uVar3 - (long)__ptr);
      __ptr = (undefined8 *)param_1[2];
    }
    param_1[1] = (long)__dest;
    param_1[2] = (long)(__ptr + (lVar1 >> 1));
    goto LAB_0084f370;
  }
  uVar5 = (long)(uVar11 - (long)__ptr) >> 2;
  if (uVar11 - (long)__ptr == 0) {
    uVar5 = 1;
  }
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
                    /* catch() { ... } // from try @ 0084f870 with catch @ 0084f2ac
                       catch() { ... } // from try @ 0084ff94 with catch @ 0084f2ac */
  uVar11 = uVar5 + 3 >> 2;
  lVar4 = FUN_0086ab34(uVar5 * 8);
  lVar1 = uVar3 - (long)__ptr;
  __dest = (undefined8 *)(lVar4 + uVar11 * 8);
  puVar6 = __dest;
  if (lVar1 != 0) {
    puVar6 = (undefined8 *)((long)__dest + lVar1);
    puVar7 = __dest;
    puVar9 = __ptr;
    if ((0x37 < lVar1 - 8U) && (lVar2 = uVar11 * 8 + lVar4, 0x1f < (ulong)(lVar2 - (long)__ptr))) {
      puVar7 = __ptr + 2;
      puVar9 = (undefined8 *)(lVar2 + 0x10);
      uVar3 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar3 & 0x3ffffffffffffffc;
                    /* try { // try from 0084f318 to 0094f31f has its CatchHandler @ 008504f8 */
                    /* try { // try from 0084f320 to 0094f32f has its CatchHandler @ 008504f4 */
      uVar11 = uVar10;
      do {
        puVar8 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        uVar11 = uVar11 - 4;
        puVar7 = puVar7 + 4;
        puVar9[-1] = *puVar8;
        puVar9[-2] = uVar12;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar11 != 0);
                    /* try { // try from 0084f340 to 0094f34f has its CatchHandler @ 008504e8 */
      puVar7 = __dest + uVar10;
      puVar9 = __ptr + uVar10;
      if (uVar3 == uVar10) goto LAB_0084f358;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar9;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while (puVar8 != puVar6);
  }
LAB_0084f358:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar6;
  param_1[3] = lVar4 + uVar5 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_0084f370:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
                    /* try { // try from 0084f384 to 0094f38f has its CatchHandler @ 008504d8 */
  return;
}


/* ELF VA 0x0074f3a0 | FUN_0084f3a0 */

void FUN_0084f3a0(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  
                    /* try { // try from 0084f3a4 to 0094f3bf has its CatchHandler @ 008504c8 */
  uVar4 = (*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20)) - 1;
  uVar5 = uVar4 % 0x24;
                    /* try { // try from 0084f3e8 to 0094f3f7 has its CatchHandler @ 008504b4 */
  lVar6 = *(long *)(*(long *)(param_1 + 8) + (uVar4 / 0x24) * 8);
  plVar7 = (long *)(lVar6 + uVar5 * 0x70);
  if (*plVar7 != 0) {
    FUN_00828108();
    iVar3 = closedir((DIR *)*plVar7);
    if (iVar3 == -1) {
      FUN_00827f40();
    }
    *plVar7 = 0;
  }
                    /* try { // try from 0084f41c to 0094f427 has its CatchHandler @ 0085049c */
  if ((*(byte *)(lVar6 + uVar5 * 0x70 + 0x20) & 1) != 0) {
                    /* try { // try from 0084f42c to 0094f443 has its CatchHandler @ 00850490 */
    free(*(void **)(lVar6 + uVar5 * 0x70 + 0x30));
  }
  if ((*(byte *)(lVar6 + uVar5 * 0x70 + 8) & 1) != 0) {
    free(*(void **)(lVar6 + uVar5 * 0x70 + 0x18));
  }
  lVar1 = *(long *)(param_1 + 0x10);
                    /* try { // try from 0084f470 to 0094f47f has its CatchHandler @ 0085047c */
  lVar2 = *(long *)(param_1 + 0x28);
  lVar6 = 0;
  if (lVar1 != *(long *)(param_1 + 8)) {
    lVar6 = (lVar1 - *(long *)(param_1 + 8) >> 3) * 0x24 + -1;
  }
                    /* try { // try from 0084f488 to 0094f497 has its CatchHandler @ 00850460 */
  *(long *)(param_1 + 0x28) = lVar2 + -1;
  if (0x47 < (lVar6 - (lVar2 + *(long *)(param_1 + 0x20))) + 1U) {
                    /* try { // try from 0084f49c to 0094f4b3 has its CatchHandler @ 00850454 */
    free(*(void **)(lVar1 + -8));
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
  }
  return;
}


/* ELF VA 0x0074f4c4 | FUN_0084f4c4 */

void FUN_0084f4c4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulong local_38 [2];
  void *local_28;
  
                    /* try { // try from 0084f4e0 to 0094f4eb has its CatchHandler @ 00850440 */
  local_38[0] = 0;
  local_38[1] = 0;
  local_28 = (void *)0x0;
                    /* try { // try from 0084f4f0 to 0094f507 has its CatchHandler @ 00850430 */
  FUN_0084f544(param_1,param_2,local_38,param_3);
  if ((local_38[0] & 1) == 0) {
    return;
  }
                    /* try { // try from 0084f51c to 0094f533 has its CatchHandler @ 00850424 */
  free(local_28);
  return;
}


/* ELF VA 0x0074f544 | FUN_0084f544 */

void FUN_0084f544(undefined8 *param_1,byte *param_2,byte *param_3,int *param_4)

{
  undefined8 uVar1;
  long extraout_x1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
                    /* try { // try from 0084f560 to 0094f56b has its CatchHandler @ 00850354 */
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
    uVar1 = FUN_00828108();
    *(undefined8 *)(param_4 + 2) = uVar1;
  }
                    /* try { // try from 0084f57c to 0094f583 has its CatchHandler @ 0085033c */
  FUN_00823790(param_2);
  if (extraout_x1 != 0) {
    if ((*param_2 & 1) == 0) {
      uVar2 = *(undefined8 *)param_2;
      uVar1 = *(undefined8 *)(param_2 + 0x10);
      param_1[1] = *(undefined8 *)(param_2 + 8);
      *param_1 = uVar2;
      param_1[2] = uVar1;
                    /* try { // try from 0084f5a4 to 0094f5bb has its CatchHandler @ 00850330 */
      return;
    }
                    /* try { // try from 0084f628 to 0094f63f has its CatchHandler @ 008502c4 */
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    return;
  }
  FUN_00850088(&local_48,param_4);
  if ((*param_3 & 1) != 0) {
    free(*(void **)(param_3 + 0x10));
  }
  *(undefined8 *)(param_3 + 8) = uStack_40;
  *(undefined8 *)param_3 = local_48;
  *(undefined8 *)(param_3 + 0x10) = local_38;
                    /* try { // try from 0084f5e8 to 0094f5f3 has its CatchHandler @ 008502fc */
  if ((param_4 != (int *)0x0) && (*param_4 != 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
                    /* try { // try from 0084f5f8 to 0094f613 has its CatchHandler @ 008502ec */
    return;
  }
  if ((*param_3 & 1) == 0) {
    uVar2 = *(undefined8 *)param_3;
    uVar1 = *(undefined8 *)(param_3 + 0x10);
    param_1[1] = *(undefined8 *)(param_3 + 8);
    *param_1 = uVar2;
    param_1[2] = uVar1;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  FUN_0084de58(param_1,param_2);
                    /* try { // try from 0084f66c to 0094f677 has its CatchHandler @ 008502ac */
  return;
}


/* ELF VA 0x0074f698 | FUN_0084f698 */

void FUN_0084f698(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  uint *puVar4;
  char *pcVar5;
  ulong local_90;
  undefined8 uStack_88;
  byte local_80 [16];
  char *local_70;
  char *local_68;
  undefined4 *puStack_60;
  undefined8 local_58;
  ulong *puStack_50;
  ulong local_48;
  undefined8 uStack_40;
  void *local_38;
  
                    /* try { // try from 0084f6b0 to 0094f6c7 has its CatchHandler @ 00850278 */
  local_68 = "canonical";
  puStack_50 = &local_48;
                    /* try { // try from 0084f6cc to 0094f6e7 has its CatchHandler @ 00850234 */
  local_48 = 0;
  uStack_40 = 0;
  local_38 = (void *)0x0;
  puStack_60 = param_3;
  local_58 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    uVar2 = FUN_00828108();
    *(undefined8 *)(param_3 + 2) = uVar2;
  }
                    /* try { // try from 0084f6ec to 0094f73b has its CatchHandler @ 0085052c */
  FUN_0084f544(local_80,param_2,&local_48,param_3);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    pcVar3 = local_70;
  }
  pcVar3 = realpath(pcVar3,(char *)0x0);
  if (pcVar3 == (char *)0x0) {
    puVar4 = (uint *)__errno();
    uVar1 = *puVar4;
    uStack_88 = FUN_00827f40();
                    /* try { // try from 0084f75c to 0094f763 has its CatchHandler @ 00850230 */
    local_90 = (ulong)uVar1;
                    /* try { // try from 0084f76c to 0094f77f has its CatchHandler @ 00850524 */
    FUN_0084f834(param_1,&local_68,&local_90);
  }
  else {
    pcVar5 = pcVar3 + -1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    do {
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    FUN_00414fb0(param_1,pcVar3);
                    /* try { // try from 0084f744 to 0094f757 has its CatchHandler @ 00850528 */
    free(pcVar3);
  }
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
                    /* try { // try from 0084f7b4 to 0094f7bb has its CatchHandler @ 00850228 */
                    /* try { // try from 0084f7c4 to 0094f7d7 has its CatchHandler @ 0085051c */
    return;
  }
                    /* try { // try from 0084f784 to 0094f78b has its CatchHandler @ 0085022c */
                    /* try { // try from 0084f794 to 0094f7ab has its CatchHandler @ 00850520 */
  return;
}


/* ELF VA 0x0074f834 | FUN_0084f834 */

void FUN_0084f834(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
                    /* try { // try from 0084f844 to 0094f84f has its CatchHandler @ 00850210 */
  puVar3 = (undefined8 *)param_2[1];
  if (puVar3 != (undefined8 *)0x0) {
    uVar4 = param_3[1];
    uVar2 = *param_3;
                    /* try { // try from 0084f854 to 0094f86f has its CatchHandler @ 008501c4 */
    param_1[1] = 0;
    param_1[2] = 0;
    puVar3[1] = uVar4;
    *puVar3 = uVar2;
    *param_1 = 0;
                    /* try { // try from 0084f870 to 0094f8c7 has its CatchHandler @ 0084f2ac */
    return;
  }
  FUN_002c318c(local_50,&DAT_00173d67);
  FUN_0084e148(local_38,local_50,*param_2);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  cVar1 = param_2[2] != 0;
  if (param_2[3] != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
                    /* try { // try from 0084f8c8 to 0094f8d3 has its CatchHandler @ 008501bc */
    if (cVar1 != '\x01') goto LAB_0084f8e8;
    FUN_0084e2e8(local_38,param_2[2],param_3);
  }
  FUN_0084e28c(local_38,param_3);
LAB_0084f8e8:
  uVar2 = FUN_0084e350(local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* try { // try from 0084f91c to 0094f923 has its CatchHandler @ 008501b8 */
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar2);
}


/* ELF VA 0x0074f924 | FUN_0084f924 */

void FUN_0084f924(undefined1 *param_1,byte *param_2,stat *param_3,ulong *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  ulong uVar4;
  undefined1 uVar5;
  byte *__file;
  uint uVar6;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  ulong *puStack_58;
  byte *local_50;
  undefined8 uStack_48;
  
                    /* try { // try from 0084f944 to 0094f94f has its CatchHandler @ 00850178 */
  local_70 = local_70 & 0xffffffff00000000;
  uStack_68 = FUN_00828108();
  __file = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __file = param_2 + 1;
  }
  iVar2 = lstat((char *)__file,param_3);
  uVar6 = 0;
  if (iVar2 == -1) {
    puVar3 = (uint *)__errno();
    uVar6 = *puVar3;
    uStack_68 = FUN_00827f40();
    local_70 = (ulong)uVar6;
  }
  if (param_4 != (ulong *)0x0) {
                    /* try { // try from 0084f994 to 0094f99b has its CatchHandler @ 00850174 */
    param_4[1] = uStack_68;
    *param_4 = local_70;
  }
  if (uVar6 == 0) {
    uVar6 = (uint)param_3->st_nlink;
    uVar1 = (uVar6 & 0xf000) - 0x1000;
    if (uVar1 >> 0xe < 3) {
      uVar5 = (&DAT_001a9bcc)[uVar1 >> 0xc];
    }
    else {
      uVar5 = 8;
    }
    uVar6 = uVar6 & 0xfff;
    *param_1 = uVar5;
  }
  else {
    if ((uVar6 == 0x14) || (uVar6 == 2)) {
      *param_1 = 0xff;
                    /* try { // try from 0084f9bc to 0094f9c7 has its CatchHandler @ 008501b4 */
      *(undefined4 *)(param_1 + 4) = 0xffff;
      return;
    }
                    /* try { // try from 0084f9f0 to 0094f9fb has its CatchHandler @ 008501b0 */
    uStack_48 = 0;
    local_60 = "posix_stat";
    puStack_58 = param_4;
    local_50 = param_2;
    if (param_4 != (ulong *)0x0) {
      *(undefined4 *)param_4 = 0;
                    /* try { // try from 0084fa08 to 0094fa13 has its CatchHandler @ 008501ac */
      uVar4 = FUN_00828108();
      param_4[1] = uVar4;
    }
                    /* try { // try from 0084fa14 to 0094fa1f has its CatchHandler @ 00850198 */
    FUN_0084d1a0(&local_60,&local_70,"failed to determine attributes for the specified path");
    *param_1 = 0;
    uVar6 = 0xffff;
  }
  *(uint *)(param_1 + 4) = uVar6;
  return;
}


/* ELF VA 0x0074fa5c | FUN_0084fa5c */

void FUN_0084fa5c(undefined1 *param_1,byte *param_2,stat *param_3,ulong *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  ulong uVar4;
  undefined1 uVar5;
  byte *__file;
  uint uVar6;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  ulong *puStack_58;
  byte *local_50;
  undefined8 uStack_48;
  
  local_70 = local_70 & 0xffffffff00000000;
  uStack_68 = FUN_00828108();
  __file = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __file = param_2 + 1;
  }
  iVar2 = stat((char *)__file,param_3);
  uVar6 = 0;
  if (iVar2 == -1) {
    puVar3 = (uint *)__errno();
    uVar6 = *puVar3;
    uStack_68 = FUN_00827f40();
    local_70 = (ulong)uVar6;
  }
  if (param_4 != (ulong *)0x0) {
                    /* try { // try from 0084facc to 0094fadb has its CatchHandler @ 00850158 */
    param_4[1] = uStack_68;
    *param_4 = local_70;
  }
  if (uVar6 == 0) {
    uVar6 = (uint)param_3->st_nlink;
    uVar1 = (uVar6 & 0xf000) - 0x1000;
    if (uVar1 >> 0xe < 3) {
      uVar5 = (&DAT_001a9bcc)[uVar1 >> 0xc];
    }
    else {
      uVar5 = 8;
    }
    uVar6 = uVar6 & 0xfff;
    *param_1 = uVar5;
  }
  else {
    if ((uVar6 == 0x14) || (uVar6 == 2)) {
      *param_1 = 0xff;
                    /* try { // try from 0084faf4 to 0094fb03 has its CatchHandler @ 00850134 */
      *(undefined4 *)(param_1 + 4) = 0xffff;
      return;
    }
    uStack_48 = 0;
                    /* try { // try from 0084fb34 to 0094fb43 has its CatchHandler @ 008500fc */
    local_60 = "posix_stat";
    puStack_58 = param_4;
    local_50 = param_2;
    if (param_4 != (ulong *)0x0) {
      *(undefined4 *)param_4 = 0;
      uVar4 = FUN_00828108();
      param_4[1] = uVar4;
    }
    FUN_0084d1a0(&local_60,&local_70,"failed to determine attributes for the specified path");
    *param_1 = 0;
    uVar6 = 0xffff;
                    /* try { // try from 0084fb64 to 0094fb73 has its CatchHandler @ 008500e0 */
  }
  *(uint *)(param_1 + 4) = uVar6;
                    /* try { // try from 0084fb84 to 0094fb9f has its CatchHandler @ 008500bc */
  return;
}


/* ELF VA 0x0074fb94 | FUN_0084fb94 */

undefined8 FUN_0084fb94(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
                    /* try { // try from 0084fba0 to 0094fbab has its CatchHandler @ 008500b8 */
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)0x0) {
    uVar2 = *param_2;
    puVar3[1] = param_2[1];
    *puVar3 = uVar2;
                    /* try { // try from 0084fbbc to 0094fbd7 has its CatchHandler @ 008500dc */
    return 0;
  }
                    /* try { // try from 0084fbd8 to 0094fbe3 has its CatchHandler @ 008500c0 */
  FUN_002c318c(local_50,&DAT_00173d67);
  FUN_0084e148(local_38,local_50,*param_1);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
                    /* try { // try from 0084fc0c to 0094fc13 has its CatchHandler @ 00850194 */
  cVar1 = param_1[2] != 0;
  if (param_1[3] != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_0084fc44;
    FUN_0084e2e8(local_38,param_1[2],param_2);
  }
  FUN_0084e28c(local_38,param_2);
LAB_0084fc44:
  uVar2 = FUN_0084e350(local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar2);
}


/* ELF VA 0x0074fc80 | FUN_0084fc80 */

uint FUN_0084fc80(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  ulong local_30;
  undefined8 uStack_28;
  
                    /* try { // try from 0084fc94 to 0094fc9f has its CatchHandler @ 008500a4 */
  uVar1 = *param_2;
  uStack_28 = FUN_00827f40();
  local_30 = (ulong)uVar1;
  uVar1 = FUN_0084fb94(param_1,&local_30);
                    /* try { // try from 0084fcbc to 0094fccf has its CatchHandler @ 00850214 */
  return uVar1 & 1;
}


/* ELF VA 0x0074fcc8 | FUN_0084fcc8 */

uint FUN_0084fcc8(undefined8 param_1,int *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong *puVar4;
  void *__dest;
  undefined1 auVar5 [16];
  char local_128 [8];
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  undefined8 local_f8;
  char *local_f0;
  int *piStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  char local_38 [8];
  
                    /* try { // try from 0084fce4 to 0094fceb has its CatchHandler @ 0085017c */
  uStack_d8 = 0;
  local_f0 = "create_directories";
                    /* try { // try from 0084fd00 to 0094fd0b has its CatchHandler @ 00850090 */
  piStack_e8 = param_2;
  local_e0 = param_1;
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    uVar2 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  local_100._0_4_ = 0;
  local_f8 = FUN_00828108();
  FUN_0084fa5c(local_38,param_1,&local_d0,&local_100);
                    /* try { // try from 0084fd38 to 0094fd43 has its CatchHandler @ 0085007c */
  if (local_38[0] != -1) {
    if (local_38[0] == '\x02') {
      uVar1 = 0;
    }
    else {
      if (local_38[0] == '\0') {
        puVar4 = &local_100;
      }
      else {
        uStack_c8 = FUN_00827f40();
        puVar4 = &local_d0;
        local_d0 = 0x11;
      }
      uVar1 = FUN_0084fb94(&local_f0,puVar4);
    }
    goto LAB_0084fdac;
  }
  auVar5 = FUN_0082383c(param_1);
  uVar3 = auVar5._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0084ff08 to 0094ff13 has its CatchHandler @ 0084ffd8 */
    FUN_002e4b14(&local_d0);
  }
                    /* try { // try from 0084fd70 to 0094fd7b has its CatchHandler @ 00850068 */
  if (uVar3 < 0x17) {
    __dest = (void *)((ulong)&local_d0 | 1);
    local_d0 = CONCAT71(local_d0._1_7_,(char)(auVar5._8_4_ << 1));
    if (uVar3 != 0) goto LAB_0084fdec;
  }
  else {
    __dest = (void *)FUN_0086ab34((uVar3 | 0xf) + 1);
    local_d0 = (uVar3 | 0xf) + 2;
                    /* try { // try from 0084fde4 to 0094fdef has its CatchHandler @ 0085003c */
    uStack_c8 = uVar3;
    local_c0 = __dest;
LAB_0084fdec:
    memmove(__dest,auVar5._0_8_,uVar3);
  }
  *(undefined1 *)((long)__dest + uVar3) = 0;
  uStack_118 = uStack_c8;
  local_120 = local_d0;
  local_110 = local_c0;
                    /* try { // try from 0084fe1c to 0094fe27 has its CatchHandler @ 00850028 */
  uVar3 = local_d0 >> 1 & 0x7f;
  if ((local_d0 & 1) != 0) {
    uVar3 = uStack_c8;
  }
  if (uVar3 == 0) {
LAB_0084fec4:
                    /* try { // try from 0084fec8 to 0094fed3 has its CatchHandler @ 0084ffec */
    uVar1 = FUN_0084ff78(param_1,&local_100);
    if ((int)local_100 != 0) {
      uVar1 = FUN_0084fb94(&local_f0,&local_100);
    }
  }
  else {
    FUN_0084fa5c(local_128,&local_120,&local_d0,&local_100);
    if (local_128[0] == -1) {
      uVar3 = FUN_0084ff38(&local_120,param_1);
      if ((uVar3 & 1) == 0) {
        FUN_0084fcc8(&local_120,param_2);
        if ((param_2 == (int *)0x0) || (*param_2 == 0)) goto LAB_0084fec4;
        uVar1 = 0;
      }
      else {
        local_d0 = CONCAT44(local_d0._4_4_,0x16);
        uVar1 = FUN_0084fc80(&local_f0,&local_d0);
      }
    }
    else {
      if (local_128[0] == '\x02') goto LAB_0084fec4;
      if (local_128[0] == '\0') {
                    /* try { // try from 0084fe54 to 0094fe5f has its CatchHandler @ 00850014 */
        uVar1 = FUN_0084fb94(&local_f0,&local_100);
      }
      else {
                    /* try { // try from 0084fe8c to 0094fe97 has its CatchHandler @ 00850000 */
        local_d0 = CONCAT44(local_d0._4_4_,0x14);
        uVar1 = FUN_0084fc80(&local_f0,&local_d0);
      }
    }
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
LAB_0084fdac:
                    /* try { // try from 0084fdac to 0094fdb7 has its CatchHandler @ 00850050 */
  return uVar1 & 1;
}


/* ELF VA 0x0074ff38 | FUN_0084ff38 */

bool FUN_0084ff38(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  
                    /* try { // try from 0084ff48 to 0094ff53 has its CatchHandler @ 0084ffc4 */
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  iVar3 = FUN_0082424c(param_1,pbVar2,uVar1);
  return iVar3 == 0;
}


/* ELF VA 0x0074ff78 | FUN_0084ff78 */

uint FUN_0084ff78(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  ulong *puVar5;
  byte *__path;
  char local_e8 [8];
  undefined4 local_e0 [2];
  undefined8 local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 *puStack_b8;
  byte *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  
                    /* try { // try from 0084ff88 to 0094ff93 has its CatchHandler @ 0084ffb0 */
                    /* try { // try from 0084ff94 to 0095052f has its CatchHandler @ 0084f2ac */
  uStack_a8 = 0;
  local_c0 = "create_directory";
  puStack_b8 = param_2;
  local_b0 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar3 = FUN_00828108();
                    /* catch() { ... } // from try @ 0084ff88 with catch @ 0084ffb0 */
    *(undefined8 *)(param_2 + 2) = uVar3;
  }
  __path = *(byte **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 0084ff48 with catch @ 0084ffc4 */
  if ((*param_1 & 1) == 0) {
    __path = param_1 + 1;
  }
  iVar1 = mkdir((char *)__path,0x1ff);
  if (iVar1 != 0) {
    puVar4 = (uint *)__errno();
    uVar2 = *puVar4;
                    /* catch() { ... } // from try @ 0084ff08 with catch @ 0084ffd8 */
    if (uVar2 == 0x11) {
      uStack_c8 = FUN_00827f40();
      local_e0[0] = 0;
                    /* catch() { ... } // from try @ 0084fec8 with catch @ 0084ffec */
      local_d0 = 0x11;
      local_d8 = FUN_00828108();
                    /* catch() { ... } // from try @ 0084fe8c with catch @ 00850000 */
      FUN_0084fa5c(local_e8,param_1,&local_a0,local_e0);
                    /* catch() { ... } // from try @ 0084fe54 with catch @ 00850014 */
      if (local_e8[0] == '\x02') {
                    /* catch() { ... } // from try @ 0084fe1c with catch @ 00850028 */
        return 0;
      }
      puVar5 = &local_d0;
    }
    else {
      uStack_98 = FUN_00827f40();
                    /* catch() { ... } // from try @ 0084fdac with catch @ 00850050 */
      puVar5 = &local_a0;
      local_a0 = (ulong)uVar2;
    }
                    /* catch() { ... } // from try @ 0084fd70 with catch @ 00850068 */
    uVar2 = FUN_0084fb94(&local_c0,puVar5);
                    /* catch() { ... } // from try @ 0084fd38 with catch @ 0085007c */
    return uVar2 & 1;
  }
                    /* catch() { ... } // from try @ 0084fde4 with catch @ 0085003c */
  return 1;
}


/* ELF VA 0x00750088 | FUN_00850088 */

void FUN_00850088(undefined8 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  size_t __size;
  char *__buf;
  char *pcVar3;
  uint *puVar4;
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
                    /* catch() { ... } // from try @ 0084fd00 with catch @ 00850090 */
                    /* catch() { ... } // from try @ 0084fc94 with catch @ 008500a4 */
  local_40 = 0;
  uStack_38 = 0;
  local_50 = "current_path";
  puStack_48 = param_2;
  if (param_2 != (undefined4 *)0x0) {
                    /* catch() { ... } // from try @ 0084fba0 with catch @ 008500b8 */
    *param_2 = 0;
                    /* catch() { ... } // from try @ 0084fb84 with catch @ 008500bc */
                    /* catch() { ... } // from try @ 0084fbd8 with catch @ 008500c0 */
    uVar2 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  __size = pathconf(".",5);
                    /* catch() { ... } // from try @ 0084fbbc with catch @ 008500dc */
                    /* catch() { ... } // from try @ 0084fb64 with catch @ 008500e0 */
  __buf = (char *)thunk_FUN_0086ab34(__size + 1);
  pcVar3 = getcwd(__buf,__size);
  if (pcVar3 == (char *)0x0) {
    puVar4 = (uint *)__errno();
    uVar1 = *puVar4;
    uStack_58 = FUN_00827f40();
    local_60 = (ulong)uVar1;
                    /* catch() { ... } // from try @ 0084faf4 with catch @ 00850134 */
    FUN_0085019c(param_1,&local_50,&local_60,"call to getcwd failed");
  }
  else {
    pcVar3 = pcVar3 + -1;
                    /* catch() { ... } // from try @ 0084fb34 with catch @ 008500fc */
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    FUN_00414fb0(param_1);
  }
  free(__buf);
                    /* catch() { ... } // from try @ 0084facc with catch @ 00850158 */
  return;
}


/* ELF VA 0x0075019c | FUN_0085019c */

void FUN_0085019c(undefined8 *param_1)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 **ppuStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  
                    /* catch() { ... } // from try @ 0084fa08 with catch @ 008501ac */
                    /* catch() { ... } // from try @ 0084f9f0 with catch @ 008501b0 */
                    /* catch() { ... } // from try @ 0084f9bc with catch @ 008501b4 */
                    /* catch() { ... } // from try @ 0084f91c with catch @ 008501b8 */
                    /* catch() { ... } // from try @ 0084f8c8 with catch @ 008501bc */
  puStack_50 = auStack_90;
                    /* catch() { ... } // from try @ 0084f854 with catch @ 008501c4 */
  ppuStack_58 = &local_60;
  uStack_48 = 0xffffff80ffffffd8;
  local_88 = in_x3;
  uStack_80 = in_x4;
  local_78 = in_x5;
  uStack_70 = in_x6;
  local_68 = in_x7;
  local_60 = (undefined1 *)register0x00000008;
  FUN_008506e0();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0084f844 with catch @ 00850210 */
                    /* catch() { ... } // from try @ 0084fcbc with catch @ 00850214 */
  return;
}


/* ELF VA 0x0075023c | FUN_0085023c */

undefined8 FUN_0085023c(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong local_d8;
  undefined1 auStack_d0 [48];
  undefined8 local_a0;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 *puStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  local_40 = "file_size";
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar1 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar1;
  }
                    /* catch() { ... } // from try @ 0084f6b0 with catch @ 00850278 */
  local_50 = (ulong)local_50._4_4_ << 0x20;
  local_48 = FUN_00828108();
  FUN_0084fa5c(&local_d8,param_1,auStack_d0,&local_50);
                    /* catch() { ... } // from try @ 0084f67c with catch @ 0085029c */
  uVar2 = local_d8 & 0xff;
                    /* catch() { ... } // from try @ 0084f66c with catch @ 008502ac */
  if ((((local_d8 & 0xff) != 0) && ((int)uVar2 != 0xff)) && (uVar2 == 1)) {
                    /* catch() { ... } // from try @ 0084f628 with catch @ 008502c4 */
    return local_a0;
  }
  if ((int)local_50 == 0) {
    local_48 = FUN_00827f40();
    local_50 = 0x15;
    if (uVar2 != 2) {
      local_50 = 0x5f;
    }
  }
  uVar1 = FUN_00850310(&local_40,&local_50);
                    /* catch() { ... } // from try @ 0084f5e8 with catch @ 008502fc */
  return uVar1;
}


/* ELF VA 0x00750310 | FUN_00850310 */

undefined8 FUN_00850310(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)0x0) {
    uVar2 = *param_2;
                    /* catch() { ... } // from try @ 0084f5a4 with catch @ 00850330 */
    puVar3[1] = param_2[1];
    *puVar3 = uVar2;
                    /* catch() { ... } // from try @ 0084f57c with catch @ 0085033c */
    return 0xffffffffffffffff;
  }
                    /* catch() { ... } // from try @ 0084f560 with catch @ 00850354 */
  FUN_002c318c(local_50,&DAT_00173d67);
  FUN_0084e148(local_38,local_50,*param_1);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  cVar1 = param_1[2] != 0;
  if (param_1[3] != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_008503c0;
    FUN_0084e2e8(local_38,param_1[2],param_2);
  }
  FUN_0084e28c(local_38,param_2);
LAB_008503c0:
  uVar2 = FUN_0084e350(local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar2);
}


/* ELF VA 0x007503fc | FUN_008503fc */

long FUN_008503fc(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [88];
  long local_78;
  long lStack_70;
  int local_50 [2];
  undefined8 local_48;
  char *local_40;
  undefined4 *puStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
                    /* catch() { ... } // from try @ 0084f51c with catch @ 00850424 */
  local_40 = "last_write_time";
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
                    /* catch() { ... } // from try @ 0084f4f0 with catch @ 00850430 */
    uVar1 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar1;
  }
  local_50[0] = 0;
  local_48 = FUN_00828108();
                    /* catch() { ... } // from try @ 0084f4e0 with catch @ 00850440 */
                    /* catch() { ... } // from try @ 0084f49c with catch @ 00850454 */
  FUN_0084fa5c(auStack_d8,param_1,auStack_d0,local_50);
  if (local_50[0] != 0) {
                    /* catch() { ... } // from try @ 0084f488 with catch @ 00850460 */
    lVar2 = FUN_008504fc(&local_40,local_50);
                    /* catch() { ... } // from try @ 0084f470 with catch @ 0085047c */
    return lVar2;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar1 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar1;
  }
                    /* catch() { ... } // from try @ 0084f42c with catch @ 00850490 */
  if ((local_78 < 0) && (lStack_70 != 0)) {
                    /* catch() { ... } // from try @ 0084f41c with catch @ 0085049c */
                    /* catch() { ... } // from try @ 0084f3e8 with catch @ 008504b4 */
    lVar2 = lStack_70 + -1000000000;
    lStack_70 = (local_78 + 1) * 1000000000;
                    /* catch() { ... } // from try @ 0084f3a4 with catch @ 008504c8 */
  }
  else {
                    /* catch() { ... } // from try @ 0084f384 with catch @ 008504d8 */
    lVar2 = local_78 * 1000000000;
  }
                    /* catch() { ... } // from try @ 0084f340 with catch @ 008504e8 */
                    /* catch() { ... } // from try @ 0084f320 with catch @ 008504f4 */
                    /* catch() { ... } // from try @ 0084f318 with catch @ 008504f8 */
  return lVar2 + lStack_70;
}


/* ELF VA 0x007504fc | FUN_008504fc */

undefined1  [16] FUN_008504fc(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
                    /* catch() { ... } // from try @ 0084f824 with catch @ 00850510 */
  puVar3 = (undefined8 *)param_1[1];
                    /* catch() { ... } // from try @ 0084f80c with catch @ 00850514 */
  if (puVar3 != (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 0084f7f0 with catch @ 00850518 */
    uVar2 = *param_2;
                    /* catch() { ... } // from try @ 0084f7c4 with catch @ 0085051c */
                    /* catch() { ... } // from try @ 0084f794 with catch @ 00850520 */
                    /* catch() { ... } // from try @ 0084f76c with catch @ 00850524 */
    puVar3[1] = param_2[1];
    *puVar3 = uVar2;
                    /* catch() { ... } // from try @ 0084f744 with catch @ 00850528 */
                    /* catch() { ... } // from try @ 0084f6ec with catch @ 0085052c */
                    /* catch() { ... } // from try @ 00850640 with catch @ 00850530 */
    return ZEXT816(0x8000000000000000) << 0x40;
  }
  FUN_002c318c(local_50,&DAT_00173d67);
  FUN_0084e148(local_38,local_50,*param_1);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
                    /* try { // try from 00850578 to 00950583 has its CatchHandler @ 008506bc */
  cVar1 = param_1[2] != 0;
  if (param_1[3] != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x01') goto LAB_008505b0;
    FUN_0084e2e8(local_38,param_1[2],param_2);
  }
  FUN_0084e28c(local_38,param_2);
LAB_008505b0:
                    /* try { // try from 008505b0 to 009505b7 has its CatchHandler @ 0085067c */
                    /* try { // try from 008505b8 to 009505c7 has its CatchHandler @ 00850678 */
  uVar2 = FUN_0084e350(local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar2);
}


/* ELF VA 0x007505ec | FUN_008505ec */

bool FUN_008505ec(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint *puVar3;
  byte *__filename;
  ulong local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined4 *puStack_38;
  byte *local_30;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  local_40 = "remove";
  puStack_38 = param_2;
  local_30 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar2 = FUN_00828108();
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  __filename = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __filename = param_1 + 1;
  }
  iVar1 = remove((char *)__filename);
                    /* try { // try from 0085063c to 0095063f has its CatchHandler @ 00850664 */
                    /* try { // try from 00850640 to 009506cb has its CatchHandler @ 00850530 */
  if (iVar1 == -1) {
    puVar3 = (uint *)__errno();
    local_50 = (ulong)*puVar3;
    if (*puVar3 != 2) {
      uStack_48 = FUN_00827f40();
                    /* catch() { ... } // from try @ 0085063c with catch @ 00850664 */
      FUN_0084fb94(&local_40,&local_50);
    }
  }
                    /* catch() { ... } // from try @ 008505b8 with catch @ 00850678 */
                    /* catch() { ... } // from try @ 008505b0 with catch @ 0085067c */
  return iVar1 != -1;
}


/* ELF VA 0x00750688 | FUN_00850688 */

void FUN_00850688(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_90 [128];
  
  FUN_0084fa5c(param_1,auStack_90,param_2);
  return;
}


/* ELF VA 0x007506b4 | FUN_008506b4 */

void FUN_008506b4(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_90 [128];
  
                    /* catch() { ... } // from try @ 00850578 with catch @ 008506bc */
                    /* try { // try from 008506cc to 00950717 has its CatchHandler @ 008506cc
                       catch() { ... } // from try @ 008506cc with catch @ 008506cc
                       catch() { ... } // from try @ 00850778 with catch @ 008506cc */
  FUN_0084f924(param_1,auStack_90,param_2);
  return;
}


/* ELF VA 0x007506e0 | FUN_008506e0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_008506e0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)0x0) {
    uVar2 = *param_2;
    puVar3[1] = param_2[1];
    *puVar3 = uVar2;
    return;
  }
                    /* try { // try from 00850718 to 00950723 has its CatchHandler @ 008507dc */
                    /* try { // try from 00850728 to 0095075f has its CatchHandler @ 008507b8 */
  FUN_002c318c(local_80,&DAT_00173d67);
  FUN_0084e148(local_68,local_80,*param_1);
  FUN_0084e148(local_50,local_68,&DAT_00175f31);
  uStack_b8 = param_4[1];
  local_c0 = *param_4;
  uStack_a8 = param_4[3];
  uStack_b0 = param_4[2];
                    /* try { // try from 00850770 to 00950777 has its CatchHandler @ 008507a0 */
  FUN_0084e1ac(local_98,param_3,&local_c0);
                    /* try { // try from 00850778 to 00950803 has its CatchHandler @ 008506cc */
  FUN_002c3234(local_38,local_50,local_98);
  if ((local_98[0] & 1) != 0) goto LAB_008507dc;
  while( true ) {
    if ((local_50[0] & 1) != 0) {
      free(local_40);
    }
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
                    /* catch() { ... } // from try @ 00850770 with catch @ 008507a0 */
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
    cVar1 = param_1[2] != 0;
                    /* catch() { ... } // from try @ 00850728 with catch @ 008507b8 */
    if (param_1[3] != 0) {
      cVar1 = cVar1 + '\x01';
    }
    if (cVar1 == '\0') break;
    if (cVar1 != '\x01') goto LAB_0085081c;
    FUN_0084e2e8(local_38,param_1[2],param_2);
LAB_008507dc:
                    /* catch() { ... } // from try @ 00850718 with catch @ 008507dc */
    free(local_88);
  }
  FUN_0084e28c(local_38,param_2);
LAB_0085081c:
  uVar2 = FUN_0084e350(local_38);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar2);
}


/* ELF VA 0x007508d4 | FUN_008508d4 */

bool FUN_008508d4(char *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  long unaff_x21;
  
  if (*param_1 == '\0') {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00995cd0);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s failed to acquire mutex","__cxa_guard_acquire");
    }
    bVar1 = param_1[1];
                    /* try { // try from 00850928 to 00950997 has its CatchHandler @ 00850928
                       catch() { ... } // from try @ 00850928 with catch @ 00850928
                       catch() { ... } // from try @ 008509dc with catch @ 00850928
                       catch() { ... } // from try @ 00850c04 with catch @ 00850928 */
    if (((bVar1 >> 1 & 1) != 0) &&
       (iVar4 = *(int *)(param_1 + 4), unaff_x21 = syscall(0xb2), iVar4 == (int)unaff_x21)) {
                    /* try { // try from 008509dc to 009509ff has its CatchHandler @ 00850928 */
                    /* WARNING: Subroutine does not return */
      FUN_0085111c(
                  "__cxa_guard_acquire detected recursive initialization: do you have a function-local static variable whose initialization depends on that function?"
                  );
    }
    while( true ) {
      uVar6 = (undefined4)unaff_x21;
      bVar2 = param_1[1];
      if ((bVar2 >> 1 & 1) == 0) break;
      param_1[1] = bVar2 | 4;
      pthread_cond_wait((pthread_cond_t *)&DAT_00995cf8,(pthread_mutex_t *)&DAT_00995cd0);
    }
    if (bVar2 != 1) {
      if ((bVar1 >> 1 & 1) == 0) {
        lVar5 = syscall(0xb2);
        uVar6 = (undefined4)lVar5;
      }
      *(undefined4 *)(param_1 + 4) = uVar6;
      param_1[1] = '\x02';
    }
    iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00995cd0);
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s failed to release mutex","__cxa_guard_acquire");
    }
    bVar3 = bVar2 != 1;
                    /* try { // try from 00850998 to 009509db has its CatchHandler @ 00850cb4 */
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


/* ELF VA 0x00750a04 | FUN_00850a04 */

void FUN_00850a04(undefined1 *param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  
  *param_1 = 1;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00995cd0);
  if (iVar2 == 0) {
    bVar1 = param_1[1];
    param_1[1] = 1;
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00995cd0);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s failed to release mutex","__cxa_guard_release");
    }
    if (((bVar1 >> 2 & 1) == 0) ||
       (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00995cf8), iVar2 == 0)) {
      return;
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0085111c(pcVar3,"__cxa_guard_release");
}


/* ELF VA 0x00750aac | FUN_00850aac */

void FUN_00850aac(long param_1)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  
                    /* try { // try from 00850ab4 to 00950ab7 has its CatchHandler @ 00850cac */
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00995cd0);
  if (iVar2 == 0) {
    bVar1 = *(byte *)(param_1 + 1);
    *(undefined4 *)(param_1 + 4) = 0;
                    /* try { // try from 00850ad8 to 00950adb has its CatchHandler @ 00850ca4 */
    *(undefined1 *)(param_1 + 1) = 0;
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00995cd0);
    if (iVar2 != 0) {
                    /* try { // try from 00850b24 to 00950b2b has its CatchHandler @ 00850c10 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00850b2c to 00950b3b has its CatchHandler @ 00850c8c */
      FUN_0085111c("%s failed to release mutex","__cxa_guard_abort");
    }
                    /* try { // try from 00850afc to 00950aff has its CatchHandler @ 00850ca0 */
    if (((bVar1 >> 2 & 1) == 0) ||
       (iVar2 = pthread_cond_broadcast((pthread_cond_t *)&DAT_00995cf8), iVar2 == 0)) {
      return;
    }
    pcVar3 = "%s failed to broadcast";
  }
  else {
    pcVar3 = "%s failed to acquire mutex";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0085111c(pcVar3,"__cxa_guard_abort");
}


/* ELF VA 0x00750b48 | FUN_00850b48 */

void FUN_00850b48(undefined8 *param_1)

{
  int iVar1;
  
                    /* try { // try from 00850b64 to 00950b6b has its CatchHandler @ 00850c74 */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00995cd0);
  if (iVar1 == 0) {
                    /* try { // try from 00850b70 to 00950b77 has its CatchHandler @ 00850c08 */
                    /* try { // try from 00850b78 to 00950b87 has its CatchHandler @ 00850c70 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0085111c("%s failed to release mutex",*param_1);
}


/* ELF VA 0x00750b90 | FUN_00850b90 */

undefined * FUN_00850b90(void)

{
  return PTR_FUN_0093d580;
}


/* ELF VA 0x00750ba4 | FUN_00850ba4 */

void FUN_00850ba4(void)

{
  long *plVar1;
  ulong uVar2;
  long unaff_x19;
  
  plVar1 = (long *)FUN_00850ddc();
                    /* try { // try from 00850bb0 to 00950bb7 has its CatchHandler @ 00850c6c */
  if ((plVar1 != (long *)0x0) && (unaff_x19 = *plVar1, unaff_x19 != 0)) goto LAB_00850bcc;
  do {
                    /* try { // try from 00850bc4 to 00950bd3 has its CatchHandler @ 00850c4c */
    FUN_00850bf8(PTR_FUN_0093d578);
LAB_00850bcc:
    uVar2 = FUN_0086ac38(unaff_x19 + 0x60);
  } while ((uVar2 & 1) == 0);
  FUN_00850bf8(*(undefined8 *)(unaff_x19 + 0x28));
                    /* WARNING: Subroutine does not return */
  FUN_0031d628();
}


/* ELF VA 0x00750be4 | FUN_00850be4 */

undefined * FUN_00850be4(void)

{
  return PTR_FUN_0093d578;
}


/* ELF VA 0x00750bf8 | FUN_00850bf8 */

void FUN_00850bf8(code *param_1)

{
                    /* try { // try from 00850bfc to 00950c03 has its CatchHandler @ 00850c18 */
                    /* catch() { ... } // from try @ 00850bbc with catch @ 00850c04
                       try { // try from 00850c04 to 00950cf3 has its CatchHandler @ 00850928 */
  (*param_1)();
                    /* catch() { ... } // from try @ 00850b70 with catch @ 00850c08 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00850b24 with catch @ 00850c10 */
  FUN_0085111c("terminate_handler unexpectedly returned");
}


/* ELF VA 0x00750c28 | FUN_00850c28 */

undefined8 FUN_00850c28(void)

{
  return DAT_00995d28;
}


/* ELF VA 0x00750c3c | FUN_00850c3c */

void FUN_00850c3c(void)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *local_18;
  
                    /* catch() { ... } // from try @ 00850bc4 with catch @ 00850c4c */
  plVar2 = (long *)FUN_00850ddc();
  if ((plVar2 == (long *)0x0) || (lVar6 = *plVar2, lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_0085111c("terminating");
  }
                    /* catch() { ... } // from try @ 00850bb0 with catch @ 00850c6c */
                    /* catch() { ... } // from try @ 00850b78 with catch @ 00850c70 */
  uVar3 = FUN_0086ac38(lVar6 + 0x60);
                    /* catch() { ... } // from try @ 00850b64 with catch @ 00850c74 */
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 00850afc with catch @ 00850ca0 */
                    /* catch() { ... } // from try @ 00850ad8 with catch @ 00850ca4 */
                    /* catch() { ... } // from try @ 00850ab4 with catch @ 00850cac */
                    /* WARNING: Subroutine does not return */
    FUN_0085111c("terminating due to %s foreign exception",PTR_s_uncaught_0093d588);
  }
  lVar4 = FUN_0086ac2c(lVar6 + 0x60);
                    /* catch() { ... } // from try @ 00850b2c with catch @ 00850c8c */
  if (lVar4 == 0x434c4e47432b2b01) {
    local_18 = *(long **)(lVar6 + 8);
  }
  else {
                    /* catch() { ... } // from try @ 00850998 with catch @ 00850cb4 */
    local_18 = (long *)(lVar6 + 0x80);
  }
  lVar7 = *(long *)(lVar6 + 0x10);
                    /* catch() { ... } // from try @ 00850a00 with catch @ 00850cbc */
  lVar6 = *(long *)(lVar7 + 8);
  lVar4 = FUN_008523d8(lVar6,0,0,0);
                    /* catch() { ... } // from try @ 00850d40 with catch @ 00850cf4 */
  if (lVar4 != 0) {
    lVar6 = lVar4;
  }
  uVar3 = FUN_008512bc(&PTR_PTR_0087b1c0,lVar7,&local_18);
  puVar1 = PTR_s_uncaught_0093d588;
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0085111c("terminating due to %s exception of type %s",PTR_s_uncaught_0093d588,lVar6);
  }
  uVar5 = (**(code **)(*local_18 + 0x10))();
                    /* try { // try from 00850d3c to 00950d3f has its CatchHandler @ 00850de0 */
                    /* try { // try from 00850d40 to 00950df7 has its CatchHandler @ 00850cf4 */
                    /* WARNING: Subroutine does not return */
  FUN_0085111c("terminating due to %s exception of type %s: %s",puVar1,lVar6,uVar5);
}


/* ELF VA 0x00750d88 | FUN_00850d88 */

void FUN_00850d88(void)

{
  PTR_s_uncaught_0093d588 = s_unexpected_00172b75;
                    /* WARNING: Subroutine does not return */
  FUN_00850ba4();
}


/* ELF VA 0x00750da8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00750db0 | FUN_00850db0 */

void FUN_00850db0(void)

{
  return;
}


/* ELF VA 0x00750db8 | FUN_00850db8 */

void FUN_00850db8(void)

{
  FUN_0086c640(&DAT_0093d590);
  return;
}


/* ELF VA 0x00750ddc | FUN_00850ddc */

void FUN_00850ddc(void)

{
                    /* catch() { ... } // from try @ 00850d3c with catch @ 00850de0 */
  FUN_0086c640(&DAT_0093d590);
                    /* try { // try from 00850df8 to 00950e53 has its CatchHandler @ 00850df8
                       catch() { ... } // from try @ 00850df8 with catch @ 00850df8
                       catch() { ... } // from try @ 00850e64 with catch @ 00850df8
                       catch() { ... } // from try @ 00850ee8 with catch @ 00850df8
                       catch() { ... } // from try @ 00851104 with catch @ 00850df8 */
  return;
}


/* ELF VA 0x00750e00 | FUN_00850e00 */

void FUN_00850e00(void)

{
  return;
}


/* ELF VA 0x00750e08 | FUN_00850e08 */

char * FUN_00850e08(void)

{
  return "std::exception";
}


/* ELF VA 0x00750e18 | FUN_00850e18 */

void FUN_00850e18(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0087b180;
  return;
}


/* ELF VA 0x00750e30 | FUN_00850e30 */

void FUN_00850e30(void *param_1)

{
  FUN_00850e00();
                    /* try { // try from 00850e54 to 00950e63 has its CatchHandler @ 0085116c */
  free(param_1);
  return;
}


/* ELF VA 0x00750e5c | FUN_00850e5c */

char * FUN_00850e5c(void)

{
                    /* try { // try from 00850e64 to 00950edf has its CatchHandler @ 00850df8 */
  return "std::bad_alloc";
}


/* ELF VA 0x00750e6c | FUN_00850e6c */

void FUN_00850e6c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_0087b1a8;
  return;
}


/* ELF VA 0x00750e84 | FUN_00850e84 */

void FUN_00850e84(void *param_1)

{
  FUN_00850e00();
  free(param_1);
  return;
}


/* ELF VA 0x00750eb0 | FUN_00850eb0 */

char * FUN_00850eb0(void)

{
  return "bad_array_new_length";
}


/* ELF VA 0x00750ec0 | FUN_00850ec0 */

void FUN_00850ec0(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = param_1[1];
                    /* try { // try from 00850ee0 to 00950ee7 has its CatchHandler @ 00851158 */
                    /* try { // try from 00850ee8 to 00950ef3 has its CatchHandler @ 00850df8 */
  *param_1 = &PTR_FUN_0087b210;
  iVar1 = FUN_0086d2f0(0xffffffff,lVar2 + -8);
                    /* try { // try from 00850ef4 to 00950f03 has its CatchHandler @ 00851150 */
  if (-1 < iVar1 + -1) {
    FUN_00850e00(param_1);
    return;
  }
  free((void *)(lVar2 + -0x18));
  FUN_00850e00(param_1);
  return;
}


/* ELF VA 0x00750f2c | FUN_00850f2c */

void FUN_00850f2c(void *param_1)

{
                    /* try { // try from 00850f30 to 00950f3b has its CatchHandler @ 00851140 */
                    /* try { // try from 00850f3c to 00950f47 has its CatchHandler @ 00851130 */
  FUN_00850ec0();
                    /* try { // try from 00850f48 to 00950f53 has its CatchHandler @ 00851120 */
  free(param_1);
  return;
}


/* ELF VA 0x00750f58 | FUN_00850f58 */

undefined8 FUN_00850f58(long param_1)

{
                    /* try { // try from 00850f60 to 00950f67 has its CatchHandler @ 008511d8 */
  return *(undefined8 *)(param_1 + 8);
}


/* ELF VA 0x00750f64 | FUN_00850f64 */

void FUN_00850f64(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = param_1[1];
  *param_1 = &PTR_FUN_0087b238;
  iVar1 = FUN_0086d2f0(0xffffffff,lVar2 + -8);
  if (-1 < iVar1 + -1) {
                    /* try { // try from 00850fa8 to 00950faf has its CatchHandler @ 008511c4 */
                    /* try { // try from 00850fb0 to 00951013 has its CatchHandler @ 008511e8 */
    FUN_00850e00(param_1);
    return;
  }
  free((void *)(lVar2 + -0x18));
  FUN_00850e00(param_1);
  return;
}


/* ELF VA 0x00750fd0 | FUN_00850fd0 */

void FUN_00850fd0(void *param_1)

{
  FUN_00850f64();
  free(param_1);
  return;
}


/* ELF VA 0x00750ffc | FUN_00850ffc */

undefined8 FUN_00850ffc(long param_1)

{
  return *(undefined8 *)(param_1 + 8);
}


/* ELF VA 0x00751008 | FUN_00851008 */

void FUN_00851008(void *param_1)

{
  FUN_00850ec0();
  free(param_1);
  return;
}


/* ELF VA 0x00751034 | FUN_00851034 */

void FUN_00851034(void *param_1)

{
  FUN_00850ec0();
  free(param_1);
  return;
}


/* ELF VA 0x00751060 | FUN_00851060 */

void FUN_00851060(void *param_1)

{
  FUN_00850ec0();
  free(param_1);
  return;
}


/* ELF VA 0x0075108c | FUN_0085108c */

void FUN_0085108c(void *param_1)

{
  FUN_00850f64();
                    /* try { // try from 008510b4 to 009510c3 has its CatchHandler @ 008511d4 */
  free(param_1);
  return;
}


/* ELF VA 0x007510b8 | FUN_008510b8 */

void FUN_008510b8(void)

{
  return;
}


/* ELF VA 0x007510c0 | FUN_008510c0 */

void FUN_008510c0(undefined8 *param_1)

{
  *param_1 = &PTR_thunk_FUN_00850e00_0087b390;
                    /* try { // try from 008510d4 to 009510db has its CatchHandler @ 00851180 */
  return;
}


/* ELF VA 0x007510d8 | thunk_FUN_00850e00 */

void thunk_FUN_00850e00(void)

{
                    /* try { // try from 008510dc to 009510eb has its CatchHandler @ 00851118 */
  FUN_00850e00();
  return;
}


/* ELF VA 0x007510e0 | FUN_008510e0 */

void FUN_008510e0(void *param_1)

{
  thunk_FUN_00850e00();
                    /* try { // try from 008510fc to 00951103 has its CatchHandler @ 00851104 */
                    /* catch() { ... } // from try @ 008510fc with catch @ 00851104
                       try { // try from 00851104 to 00951257 has its CatchHandler @ 00850df8 */
  free(param_1);
  return;
}


/* ELF VA 0x0075110c | FUN_0085110c */

char * FUN_0085110c(void)

{
                    /* catch() { ... } // from try @ 008510dc with catch @ 00851118 */
  return "std::bad_cast";
}


/* ELF VA 0x0075111c | FUN_0085111c */

void FUN_0085111c(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined1 **ppuStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined1 **ppuStack_88;
  undefined1 *puStack_80;
  undefined8 uStack_78;
  char *local_38;
  
  local_e8 = param_2;
  uStack_e0 = param_3;
  local_d8 = param_4;
  uStack_d0 = param_5;
  local_c8 = param_6;
  uStack_c0 = param_7;
  local_b8 = param_8;
                    /* catch() { ... } // from try @ 00850f48 with catch @ 00851120 */
                    /* catch() { ... } // from try @ 00850f3c with catch @ 00851130 */
                    /* catch() { ... } // from try @ 00850f30 with catch @ 00851140 */
                    /* catch() { ... } // from try @ 00850ef4 with catch @ 00851150 */
                    /* catch() { ... } // from try @ 00850ee0 with catch @ 00851158 */
                    /* catch() { ... } // from try @ 00850e54 with catch @ 0085116c */
  fwrite("libc++abi: ",0xb,1,(FILE *)0x997900);
                    /* catch() { ... } // from try @ 008510d4 with catch @ 00851180 */
  uStack_78 = 0xffffff80ffffffc8;
  local_90 = (undefined1 *)register0x00000008;
  ppuStack_88 = &local_b0;
  puStack_80 = auStack_f0;
  vfprintf((FILE *)0x997900,param_1,&local_90);
                    /* catch() { ... } // from try @ 00850fa8 with catch @ 008511c4 */
  fputc(10,(FILE *)0x997900);
                    /* catch() { ... } // from try @ 008510b4 with catch @ 008511d4 */
                    /* catch() { ... } // from try @ 00850f60 with catch @ 008511d8 */
  uStack_98 = 0xffffff80ffffffc8;
  local_b0 = (undefined1 *)register0x00000008;
  ppuStack_a8 = &local_b0;
  puStack_a0 = auStack_f0;
  vasprintf(&local_38,param_1,&local_b0);
                    /* catch() { ... } // from try @ 00850fb0 with catch @ 008511e8 */
  android_set_abort_message(local_38);
  openlog("libc++abi",0,0);
  syslog(2,"%s",local_38);
  closelog();
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x00751220 | thunk_FUN_008510b8 */

void thunk_FUN_008510b8(void)

{
  FUN_008510b8();
  return;
}


/* ELF VA 0x00751228 | FUN_00851228 */

void FUN_00851228(void)

{
  return;
}


/* ELF VA 0x00751230 | FUN_00851230 */

void FUN_00851230(void)

{
  return;
}


/* ELF VA 0x00751238 | FUN_00851238 */

void FUN_00851238(void *param_1)

{
  FUN_008510b8();
                    /* catch() { ... } // from try @ 008512a4 with catch @ 00851258 */
  free(param_1);
  return;
}


/* ELF VA 0x00751264 | FUN_00851264 */

void FUN_00851264(void *param_1)

{
  FUN_008510b8();
  free(param_1);
  return;
}


/* ELF VA 0x00751290 | FUN_00851290 */

void FUN_00851290(void *param_1)

{
                    /* try { // try from 008512a0 to 009512a3 has its CatchHandler @ 00851360 */
                    /* try { // try from 008512a4 to 00951377 has its CatchHandler @ 00851258 */
  FUN_008510b8();
  free(param_1);
  return;
}


/* ELF VA 0x007512bc | FUN_008512bc */

bool FUN_008512bc(long param_1,long param_2,undefined8 *param_3)

{
  bool bVar1;
  long *local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined8 uStack_29;
  
  if (*(long *)(param_1 + 8) != *(long *)(param_2 + 8)) {
    local_70 = (long *)FUN_0085137c(param_2,&PTR_PTR_0087b3d0,&PTR_PTR_0087b3e8,0);
    bVar1 = false;
    if (local_70 != (long *)0x0) {
      uStack_68 = 0;
      uStack_58 = 0xffffffffffffffff;
      uStack_30 = 0;
      uStack_48 = 0;
      local_50 = 0;
      uStack_38 = 0;
      local_31 = 0;
      local_40 = 0;
      uStack_29 = 0x100;
      local_60 = param_1;
      (**(code **)(*local_70 + 0x38))(local_70,&local_70,*param_3,1);
      bVar1 = (int)local_40 == 1;
      if (bVar1) {
        *param_3 = local_50;
      }
    }
                    /* catch() { ... } // from try @ 008512a0 with catch @ 00851360 */
    return bVar1;
  }
                    /* catch() { ... } // from try @ 008513c4 with catch @ 00851378 */
  return true;
}


/* ELF VA 0x0075137c | FUN_0085137c */

long FUN_0085137c(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long *local_90;
  long *plStack_88;
  long *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  undefined8 local_60;
  int local_58;
  int local_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  
  lVar3 = *(long *)(*param_1 + -0x10);
  plVar1 = *(long **)(*param_1 + -8);
  lVar4 = (long)param_1 + lVar3;
  lStack_78 = param_4;
  if (plVar1[1] == param_3[1]) {
    if (param_4 < 0) {
      if (param_4 == -2) goto LAB_008514e8;
      iStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 1;
      uStack_44 = 0;
      uStack_42 = 0;
      lStack_68 = 0;
      local_70 = 0;
      local_58 = 0;
      local_54 = 0;
      local_60 = 0;
      local_90 = param_3;
      plStack_88 = param_1;
      local_80 = (long *)param_2;
                    /* catch() { ... } // from try @ 0085145c with catch @ 0085151c */
                    /* try { // try from 00851534 to 00951697 has its CatchHandler @ 00851534
                       catch() { ... } // from try @ 00851534 with catch @ 00851534
                       catch() { ... } // from try @ 008516a0 with catch @ 00851534 */
      (**(code **)(*param_3 + 0x28))(param_3,&local_90,lVar4,lVar4,1,0);
      bVar2 = (int)local_60 == 1;
    }
    else {
      bVar2 = param_4 + lVar3 == 0;
    }
    if (!bVar2) {
      lVar4 = 0;
    }
  }
  else {
    if ((-1 < param_4) && (lVar3 = (long)param_1 - param_4, lVar4 <= lVar3)) {
                    /* try { // try from 008513c0 to 009513c3 has its CatchHandler @ 008513fc */
                    /* try { // try from 008513c4 to 00951413 has its CatchHandler @ 00851378 */
      iStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 1;
      lStack_68 = 0;
      local_70 = 0;
      local_58 = 0;
      local_54 = 0;
      local_60 = 0;
                    /* catch() { ... } // from try @ 008513c0 with catch @ 008513fc */
      uStack_44 = 0;
      uStack_42 = 0;
                    /* catch() { ... } // from try @ 00851460 with catch @ 00851414 */
      local_90 = plVar1;
      plStack_88 = (long *)lVar3;
      local_80 = param_3;
      (**(code **)(*plVar1 + 0x28))(plVar1,&local_90,lVar4,lVar4,1,0);
      if ((int)local_60 != 0) {
        return lVar3;
      }
    }
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_42 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
                    /* try { // try from 0085145c to 0095145f has its CatchHandler @ 0085151c */
    lStack_68 = 0;
    local_70 = 0;
    local_58 = 0;
    local_54 = 0;
    local_60 = 0;
                    /* try { // try from 00851460 to 00951533 has its CatchHandler @ 00851414 */
    local_90 = param_3;
    plStack_88 = param_1;
    local_80 = (long *)param_2;
    lStack_78 = param_4;
    (**(code **)(*plVar1 + 0x30))(plVar1,&local_90,lVar4,1,0);
    if (local_54 == 1) {
      if ((int)local_60 != 1) {
        if (iStack_50 != 0) {
          return 0;
        }
        if (local_60._4_4_ != 1) {
          return 0;
        }
        if (local_58 != 1) {
          return 0;
        }
      }
      return local_70;
    }
    if (local_54 == 0) {
      if ((local_58 == 1 && local_60._4_4_ == 1) && iStack_50 == 1) {
        return lStack_68;
      }
      return 0;
    }
LAB_008514e8:
    lVar4 = 0;
  }
  return lVar4;
}


/* ELF VA 0x00751564 | FUN_00851564 */

void FUN_00851564(long param_1,long param_2,long param_3,undefined4 param_4)

{
  if (*(long *)(param_1 + 8) == *(long *)(*(long *)(param_2 + 0x10) + 8)) {
    if (*(long *)(param_2 + 0x20) == 0) {
      *(long *)(param_2 + 0x20) = param_3;
      *(undefined4 *)(param_2 + 0x30) = param_4;
      *(undefined4 *)(param_2 + 0x3c) = 1;
      return;
    }
    if (*(long *)(param_2 + 0x20) != param_3) {
      *(undefined4 *)(param_2 + 0x30) = 2;
      *(undefined1 *)(param_2 + 0x4e) = 1;
      *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
      return;
    }
    if (*(int *)(param_2 + 0x30) == 2) {
      *(undefined4 *)(param_2 + 0x30) = param_4;
      return;
    }
  }
  return;
}


/* ELF VA 0x007515d8 | FUN_008515d8 */

void FUN_008515d8(long param_1,long param_2,long param_3,undefined4 param_4)

{
  if (*(long *)(param_1 + 8) != *(long *)(*(long *)(param_2 + 0x10) + 8)) {
                    /* WARNING: Could not recover jumptable at 0x008515fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x38))();
    return;
  }
  if (*(long *)(param_2 + 0x20) != 0) {
    if (*(long *)(param_2 + 0x20) == param_3) {
      if (*(int *)(param_2 + 0x30) == 2) {
        *(undefined4 *)(param_2 + 0x30) = param_4;
        return;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x30) = 2;
      *(undefined1 *)(param_2 + 0x4e) = 1;
      *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
    }
    return;
  }
  *(long *)(param_2 + 0x20) = param_3;
  *(undefined4 *)(param_2 + 0x30) = param_4;
  *(undefined4 *)(param_2 + 0x3c) = 1;
  return;
}


/* ELF VA 0x00751658 | FUN_00851658 */

void FUN_00851658(long param_1,long param_2,long *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (*(long *)(param_1 + 8) == *(long *)(*(long *)(param_2 + 0x10) + 8)) {
    if (*(long **)(param_2 + 0x20) == (long *)0x0) {
      *(long **)(param_2 + 0x20) = param_3;
      *(undefined4 *)(param_2 + 0x30) = param_4;
      *(undefined4 *)(param_2 + 0x3c) = 1;
      return;
    }
    if (*(long **)(param_2 + 0x20) == param_3) {
      if (*(int *)(param_2 + 0x30) == 2) {
        *(undefined4 *)(param_2 + 0x30) = param_4;
        return;
      }
    }
    else {
                    /* try { // try from 008516cc to 0095171f has its CatchHandler @ 008516cc
                       catch() { ... } // from try @ 008516cc with catch @ 008516cc
                       catch() { ... } // from try @ 00851b44 with catch @ 008516cc */
      *(undefined4 *)(param_2 + 0x30) = 2;
      *(undefined1 *)(param_2 + 0x4e) = 1;
      *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x14);
    uVar4 = *(ulong *)(param_1 + 0x20);
                    /* try { // try from 00851698 to 0095169f has its CatchHandler @ 008516a0 */
    if (param_3 == (long *)0x0) {
      lVar5 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 00851698 with catch @ 008516a0
                       try { // try from 008516a0 to 009516cb has its CatchHandler @ 00851534 */
      lVar5 = (long)uVar4 >> 8;
      if ((uVar4 & 1) != 0) {
        lVar5 = *(long *)(*param_3 + lVar5);
      }
    }
    uVar1 = 2;
    if ((uVar4 & 2) != 0) {
      uVar1 = param_4;
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x38))
              (*(long **)(param_1 + 0x18),param_2,(long)param_3 + lVar5,uVar1);
                    /* try { // try from 00851720 to 0095172f has its CatchHandler @ 00851ba0 */
    if (1 < uVar2) {
      uVar4 = param_1 + (ulong)uVar2 * 0x10 + 0x18;
      if (param_3 == (long *)0x0) {
        uVar7 = param_1 + 0x38;
        do {
          uVar1 = 2;
          if ((*(ulong *)(uVar7 - 8) & 2) != 0) {
            uVar1 = param_4;
          }
          (**(code **)(**(long **)(uVar7 - 0x10) + 0x38))(*(long **)(uVar7 - 0x10),param_2,0,uVar1);
        } while ((*(char *)(param_2 + 0x4e) == '\0') &&
                (bVar3 = uVar7 < uVar4, uVar7 = uVar7 + 0x10, bVar3));
      }
      else {
        uVar7 = param_1 + 0x38;
        do {
          uVar6 = *(ulong *)(uVar7 - 8);
          lVar5 = (long)uVar6 >> 8;
          if ((uVar6 & 1) != 0) {
            lVar5 = *(long *)(*param_3 + lVar5);
          }
                    /* try { // try from 00851758 to 009518e7 has its CatchHandler @ 00851bb0 */
          uVar1 = 2;
          if ((uVar6 & 2) != 0) {
            uVar1 = param_4;
          }
          (**(code **)(**(long **)(uVar7 - 0x10) + 0x38))
                    (*(long **)(uVar7 - 0x10),param_2,(long)param_3 + lVar5,uVar1);
        } while ((*(char *)(param_2 + 0x4e) == '\0') &&
                (bVar3 = uVar7 < uVar4, uVar7 = uVar7 + 0x10, bVar3));
      }
    }
  }
  return;
}


/* ELF VA 0x00751818 | FUN_00851818 */

void FUN_00851818(long param_1,long *param_2,long *param_3,int param_4,uint param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char *__s1;
  
  lVar7 = param_2[2];
  if ((param_5 & 1) == 0) {
    if (*(long *)(param_1 + 8) != *(long *)(lVar7 + 8)) {
      if (*(long *)(param_1 + 8) != *(long *)(*param_2 + 8)) {
LAB_008518f8:
        uVar8 = *(ulong *)(param_1 + 0x20);
        uVar2 = *(uint *)(param_1 + 0x14);
        lVar7 = (long)uVar8 >> 8;
        if ((uVar8 & 1) != 0) {
          lVar7 = *(long *)(*param_3 + lVar7);
        }
        iVar5 = 2;
        if ((uVar8 & 2) != 0) {
          iVar5 = param_4;
        }
        (**(code **)(**(long **)(param_1 + 0x18) + 0x30))
                  (*(long **)(param_1 + 0x18),param_2,(long)param_3 + lVar7,iVar5,param_5 & 1);
        if (uVar2 < 2) {
          return;
        }
        puVar10 = (undefined8 *)(param_1 + 0x28);
        puVar1 = (undefined8 *)(param_1 + (ulong)uVar2 * 0x10 + 0x18);
                    /* try { // try from 00851954 to 0095195b has its CatchHandler @ 00851b9c */
        if (((*(uint *)(param_1 + 0x10) >> 1 & 1) != 0) || (*(int *)((long)param_2 + 0x3c) == 1)) {
          do {
            if (*(char *)((long)param_2 + 0x4e) != '\0') {
              return;
            }
            uVar8 = puVar10[1];
            lVar7 = (long)uVar8 >> 8;
            if ((uVar8 & 1) != 0) {
                    /* try { // try from 008519ac to 009519c3 has its CatchHandler @ 00851b88 */
              lVar7 = *(long *)(*param_3 + lVar7);
            }
            puVar9 = puVar10 + 2;
                    /* try { // try from 00851968 to 0095196f has its CatchHandler @ 00851b94 */
            iVar5 = 2;
            if ((uVar8 & 2) != 0) {
              iVar5 = param_4;
            }
                    /* try { // try from 0085197c to 00951983 has its CatchHandler @ 00851b90 */
            (**(code **)(*(long *)*puVar10 + 0x30))
                      ((long *)*puVar10,param_2,(long)param_3 + lVar7,iVar5,param_5 & 1);
            puVar10 = puVar9;
                    /* try { // try from 00851990 to 009519a7 has its CatchHandler @ 00851b8c */
          } while (puVar9 < puVar1);
          return;
        }
        if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
          while( true ) {
            if (*(char *)((long)param_2 + 0x4e) != '\0') {
              return;
            }
            if (*(int *)((long)param_2 + 0x3c) == 1) break;
            uVar8 = puVar10[1];
            lVar7 = (long)uVar8 >> 8;
            if ((uVar8 & 1) != 0) {
              lVar7 = *(long *)(*param_3 + lVar7);
                    /* try { // try from 00851b3c to 00951b43 has its CatchHandler @ 00851b98 */
            }
            puVar9 = puVar10 + 2;
            iVar5 = 2;
            if ((uVar8 & 2) != 0) {
              iVar5 = param_4;
            }
                    /* try { // try from 00851b04 to 00951b07 has its CatchHandler @ 00851b44 */
            (**(code **)(*(long *)*puVar10 + 0x30))
                      ((long *)*puVar10,param_2,(long)param_3 + lVar7,iVar5,param_5 & 1);
            puVar10 = puVar9;
            if (puVar1 <= puVar9) {
              return;
            }
          }
          return;
        }
        while( true ) {
                    /* try { // try from 00851ab4 to 00951ac3 has its CatchHandler @ 00851b78 */
          if (*(char *)((long)param_2 + 0x4e) != '\0') {
            return;
          }
                    /* try { // try from 00851ac8 to 00951ad7 has its CatchHandler @ 00851b7c */
          if ((*(int *)((long)param_2 + 0x3c) == 1) && ((int)param_2[6] == 1)) break;
          uVar8 = puVar10[1];
          lVar7 = (long)uVar8 >> 8;
          if ((uVar8 & 1) != 0) {
                    /* try { // try from 00851adc to 00951aeb has its CatchHandler @ 00851b70 */
            lVar7 = *(long *)(*param_3 + lVar7);
          }
          puVar9 = puVar10 + 2;
          iVar5 = 2;
          if ((uVar8 & 2) != 0) {
            iVar5 = param_4;
          }
                    /* try { // try from 00851aa0 to 00951aaf has its CatchHandler @ 00851b80 */
          (**(code **)(*(long *)*puVar10 + 0x30))
                    ((long *)*puVar10,param_2,(long)param_3 + lVar7,iVar5,param_5 & 1);
          puVar10 = puVar9;
          if (puVar1 <= puVar9) {
            return;
          }
        }
        return;
      }
LAB_0085188c:
      if (((long *)param_2[4] == param_3) || ((long *)param_2[5] == param_3)) {
        if (param_4 != 1) {
          return;
        }
        *(undefined4 *)(param_2 + 7) = 1;
        return;
                    /* try { // try from 008519e4 to 009519f3 has its CatchHandler @ 00851b74 */
      }
      *(int *)(param_2 + 7) = param_4;
      if (*(int *)((long)param_2 + 0x44) != 4) {
        uVar2 = *(uint *)(param_1 + 0x14);
        if (uVar2 == 0) {
                    /* catch() { ... } // from try @ 00851a5c with catch @ 00851b58 */
                    /* catch() { ... } // from try @ 00851a48 with catch @ 00851b5c */
          *(undefined4 *)((long)param_2 + 0x44) = 4;
        }
        else {
          bVar4 = false;
          bVar3 = false;
          puVar10 = (undefined8 *)(param_1 + 0x18);
          do {
            *(undefined2 *)((long)param_2 + 0x4c) = 0;
            uVar8 = puVar10[1];
            lVar7 = (long)uVar8 >> 8;
                    /* try { // try from 00851a0c to 00951a1b has its CatchHandler @ 00851b68 */
            if ((uVar8 & 1) != 0) {
              lVar7 = *(long *)(*param_3 + lVar7);
            }
                    /* try { // try from 00851a20 to 00951a2f has its CatchHandler @ 00851b64 */
            uVar6 = 1;
            if ((uVar8 & 2) == 0) {
              uVar6 = 2;
            }
                    /* try { // try from 00851a34 to 00951a43 has its CatchHandler @ 00851b60 */
            (**(code **)(*(long *)*puVar10 + 0x28))
                      ((long *)*puVar10,param_2,param_3,(long)param_3 + lVar7,uVar6,param_5 & 1);
            if (*(char *)((long)param_2 + 0x4e) != '\0') break;
                    /* try { // try from 00851a48 to 00951a57 has its CatchHandler @ 00851b5c */
            if (*(char *)((long)param_2 + 0x4d) != '\0') {
              if (*(char *)((long)param_2 + 0x4c) == '\0') {
                if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
                  *(undefined4 *)((long)param_2 + 0x44) = 3;
                  if (bVar4) {
                    return;
                  }
                  goto LAB_00851b60;
                }
                bVar3 = true;
              }
              else {
                    /* try { // try from 00851a5c to 00951a6b has its CatchHandler @ 00851b58 */
                if (((int)param_2[6] == 1) || ((*(byte *)(param_1 + 0x10) >> 1 & 1) == 0)) {
                    /* catch() { ... } // from try @ 0085197c with catch @ 00851b90 */
                    /* catch() { ... } // from try @ 00851968 with catch @ 00851b94 */
                  *(undefined4 *)((long)param_2 + 0x44) = 3;
                  return;
                }
                bVar3 = true;
                bVar4 = true;
                    /* try { // try from 00851a74 to 00951a97 has its CatchHandler @ 00851bb0 */
              }
            }
            puVar10 = puVar10 + 2;
                    /* try { // try from 008519f8 to 00951a07 has its CatchHandler @ 00851b6c */
          } while (puVar10 < (undefined8 *)(param_1 + (ulong)uVar2 * 0x10 + 0x18));
          uVar6 = 3;
                    /* catch() { ... } // from try @ 00851b04 with catch @ 00851b44
                       try { // try from 00851b44 to 00951be7 has its CatchHandler @ 008516cc */
          if (!bVar3) {
            uVar6 = 4;
          }
          *(undefined4 *)((long)param_2 + 0x44) = uVar6;
          if (bVar4) {
            return;
          }
        }
      }
LAB_00851b60:
                    /* catch() { ... } // from try @ 00851a34 with catch @ 00851b60 */
                    /* catch() { ... } // from try @ 00851a20 with catch @ 00851b64 */
      param_2[5] = (long)param_3;
                    /* catch() { ... } // from try @ 00851a0c with catch @ 00851b68 */
                    /* catch() { ... } // from try @ 008519f8 with catch @ 00851b6c */
                    /* catch() { ... } // from try @ 00851adc with catch @ 00851b70 */
      *(int *)(param_2 + 8) = (int)param_2[8] + 1;
                    /* catch() { ... } // from try @ 008519e4 with catch @ 00851b74 */
      if (*(int *)((long)param_2 + 0x3c) != 1) {
        return;
      }
                    /* catch() { ... } // from try @ 00851ab4 with catch @ 00851b78 */
                    /* catch() { ... } // from try @ 00851ac8 with catch @ 00851b7c */
                    /* catch() { ... } // from try @ 00851aa0 with catch @ 00851b80 */
      if ((int)param_2[6] != 2) {
        return;
      }
                    /* catch() { ... } // from try @ 008519c8 with catch @ 00851b84 */
                    /* catch() { ... } // from try @ 008519ac with catch @ 00851b88 */
      *(undefined1 *)((long)param_2 + 0x4e) = 1;
      return;
                    /* catch() { ... } // from try @ 00851990 with catch @ 00851b8c */
    }
  }
  else if (lVar7 != param_1) {
    __s1 = *(char **)(param_1 + 8);
    iVar5 = strcmp(__s1,*(char **)(lVar7 + 8));
    if (iVar5 != 0) {
      if ((*param_2 != param_1) && (iVar5 = strcmp(__s1,*(char **)(*param_2 + 8)), iVar5 != 0))
      goto LAB_008518f8;
      goto LAB_0085188c;
    }
  }
                    /* try { // try from 008519c8 to 009519df has its CatchHandler @ 00851b84 */
  if (((long *)param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
    *(int *)((long)param_2 + 0x34) = param_4;
  }
                    /* catch() { ... } // from try @ 00851b3c with catch @ 00851b98 */
                    /* catch() { ... } // from try @ 00851954 with catch @ 00851b9c */
                    /* catch() { ... } // from try @ 00851720 with catch @ 00851ba0 */
                    /* catch() { ... } // from try @ 00851758 with catch @ 00851bb0
                       catch() { ... } // from try @ 00851a74 with catch @ 00851bb0 */
  return;
}


/* ELF VA 0x00751bc8 | FUN_00851bc8 */

void FUN_00851bc8(long param_1,long *param_2,long param_3,ulong param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  char *__s1;
  
  lVar2 = param_2[2];
                    /* catch() { ... } // from try @ 00851c34 with catch @ 00851be8 */
  if ((param_5 & 1) == 0) {
    if (*(long *)(param_1 + 8) != *(long *)(lVar2 + 8)) {
      if (*(long *)(param_1 + 8) != *(long *)(*param_2 + 8)) {
LAB_00851cc8:
                    /* try { // try from 00851ccc to 00951ccf has its CatchHandler @ 00851d84 */
                    /* try { // try from 00851cd0 to 00951d9b has its CatchHandler @ 00851c84 */
                    /* WARNING: Could not recover jumptable at 0x00851cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                  (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5 & 1);
        return;
      }
LAB_00851c3c:
      if ((param_2[4] == param_3) || (param_2[5] == param_3)) {
        if ((int)param_4 != 1) {
          return;
        }
        *(undefined4 *)(param_2 + 7) = 1;
        return;
      }
      *(int *)(param_2 + 7) = (int)param_4;
      if (*(int *)((long)param_2 + 0x44) != 4) {
        *(undefined2 *)((long)param_2 + 0x4c) = 0;
                    /* catch() { ... } // from try @ 00851c30 with catch @ 00851c6c */
                    /* catch() { ... } // from try @ 00851cd0 with catch @ 00851c84 */
        (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                  (*(long **)(param_1 + 0x10),param_2,param_3,param_3,1,param_5 & 1);
        if (*(char *)((long)param_2 + 0x4d) == '\0') {
          *(undefined4 *)((long)param_2 + 0x44) = 4;
        }
        else {
          *(undefined4 *)((long)param_2 + 0x44) = 3;
          if (*(char *)((long)param_2 + 0x4c) != '\0') {
            return;
          }
        }
      }
      param_2[5] = param_3;
                    /* catch() { ... } // from try @ 00851ccc with catch @ 00851d84 */
      *(int *)(param_2 + 8) = (int)param_2[8] + 1;
      if (*(int *)((long)param_2 + 0x3c) != 1) {
        return;
      }
      if ((int)param_2[6] != 2) {
        return;
      }
                    /* catch() { ... } // from try @ 00851de8 with catch @ 00851d9c */
      *(undefined1 *)((long)param_2 + 0x4e) = 1;
      return;
    }
  }
  else if (lVar2 != param_1) {
    __s1 = *(char **)(param_1 + 8);
    param_4 = param_4 & 0xffffffff;
    iVar1 = strcmp(__s1,*(char **)(lVar2 + 8));
    if (iVar1 != 0) {
                    /* try { // try from 00851c30 to 00951c33 has its CatchHandler @ 00851c6c */
                    /* try { // try from 00851c34 to 00951c83 has its CatchHandler @ 00851be8 */
      if ((*param_2 != param_1) && (iVar1 = strcmp(__s1,*(char **)(*param_2 + 8)), iVar1 != 0))
      goto LAB_00851cc8;
      goto LAB_00851c3c;
    }
  }
  if ((param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
    *(int *)((long)param_2 + 0x34) = (int)param_4;
    return;
  }
  return;
}


/* ELF VA 0x00751db8 | FUN_00851db8 */

void FUN_00851db8(long param_1,long *param_2,long param_3,int param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  char *__s1;
  
  lVar2 = param_2[2];
  if ((param_5 & 1) == 0) {
    if (*(long *)(param_1 + 8) != *(long *)(lVar2 + 8)) {
      if (*(long *)(param_1 + 8) != *(long *)(*param_2 + 8)) {
        return;
      }
LAB_00851e58:
      if ((param_2[4] != param_3) && (param_2[5] != param_3)) {
        *(int *)(param_2 + 7) = param_4;
                    /* catch() { ... } // from try @ 00851de4 with catch @ 00851e78 */
        param_2[5] = param_3;
        *(int *)(param_2 + 8) = (int)param_2[8] + 1;
                    /* catch() { ... } // from try @ 00851edc with catch @ 00851e90 */
        if ((*(int *)((long)param_2 + 0x3c) == 1) && ((int)param_2[6] == 2)) {
          *(undefined1 *)((long)param_2 + 0x4e) = 1;
        }
        *(undefined4 *)((long)param_2 + 0x44) = 4;
        return;
      }
      if (param_4 != 1) {
        return;
      }
      *(undefined4 *)(param_2 + 7) = 1;
      return;
    }
  }
  else {
                    /* try { // try from 00851de4 to 00951de7 has its CatchHandler @ 00851e78 */
                    /* try { // try from 00851de8 to 00951e8f has its CatchHandler @ 00851d9c */
    if (lVar2 != param_1) {
      __s1 = *(char **)(param_1 + 8);
      iVar1 = strcmp(__s1,*(char **)(lVar2 + 8));
      if (iVar1 != 0) {
        if ((*param_2 != param_1) && (iVar1 = strcmp(__s1,*(char **)(*param_2 + 8)), iVar1 != 0)) {
          return;
        }
        goto LAB_00851e58;
      }
    }
  }
  if ((param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
                    /* try { // try from 00851ed8 to 00951edb has its CatchHandler @ 00851f78 */
    *(int *)((long)param_2 + 0x34) = param_4;
                    /* try { // try from 00851edc to 00951f8f has its CatchHandler @ 00851e90 */
    return;
  }
  return;
}


/* ELF VA 0x00751f1c | FUN_00851f1c */

void FUN_00851f1c(long param_1,long param_2,long param_3,long *param_4,int param_5,uint param_6)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  lVar10 = *(long *)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    if (*(long *)(param_1 + 8) != *(long *)(lVar10 + 8)) goto LAB_00851fbc;
  }
  else if ((lVar10 != param_1) &&
          (iVar9 = strcmp(*(char **)(param_1 + 8),*(char **)(lVar10 + 8)), iVar9 != 0)) {
LAB_00851fbc:
    cVar2 = *(char *)(param_2 + 0x4c);
    cVar3 = *(char *)(param_2 + 0x4d);
    uVar1 = *(uint *)(param_1 + 0x14);
    *(undefined2 *)(param_2 + 0x4c) = 0;
    uVar11 = *(ulong *)(param_1 + 0x20);
    lVar10 = (long)uVar11 >> 8;
    if ((uVar11 & 1) != 0) {
                    /* try { // try from 00851fd8 to 00951fdb has its CatchHandler @ 0085207c */
                    /* try { // try from 00851fdc to 00952093 has its CatchHandler @ 00851f90 */
      lVar10 = *(long *)(*param_4 + lVar10);
    }
    iVar9 = 2;
    if ((uVar11 & 2) != 0) {
      iVar9 = param_5;
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
              (*(long **)(param_1 + 0x18),param_2,param_3,(long)param_4 + lVar10,iVar9,param_6 & 1);
    cVar4 = *(char *)(param_2 + 0x4d);
    cVar5 = *(char *)(param_2 + 0x4c);
    bVar7 = cVar4 != '\0' || cVar3 != '\0';
    bVar8 = cVar5 != '\0' || cVar2 != '\0';
    if (1 < uVar1) {
      puVar13 = (undefined8 *)(param_1 + 0x28);
      do {
        if (*(char *)(param_2 + 0x4e) != '\0') break;
        if (cVar5 == '\0') {
          if (cVar4 != '\0') {
            bVar6 = *(byte *)(param_1 + 0x10);
            goto joined_r0x008520d4;
          }
        }
        else {
          if (*(int *)(param_2 + 0x30) == 1) break;
          bVar6 = *(byte *)(param_1 + 0x10) >> 1;
joined_r0x008520d4:
          if ((bVar6 & 1) == 0) break;
        }
        *(undefined2 *)(param_2 + 0x4c) = 0;
        uVar11 = puVar13[1];
        lVar10 = (long)uVar11 >> 8;
        if ((uVar11 & 1) != 0) {
          lVar10 = *(long *)(*param_4 + lVar10);
        }
        puVar12 = puVar13 + 2;
        iVar9 = 2;
        if ((uVar11 & 2) != 0) {
          iVar9 = param_5;
        }
        (**(code **)(*(long *)*puVar13 + 0x28))
                  ((long *)*puVar13,param_2,param_3,(long)param_4 + lVar10,iVar9,param_6 & 1);
        cVar5 = *(char *)(param_2 + 0x4c);
        cVar4 = *(char *)(param_2 + 0x4d);
                    /* catch() { ... } // from try @ 00851fd8 with catch @ 0085207c */
        bVar8 = cVar5 != '\0' || bVar8;
        bVar7 = cVar4 != '\0' || bVar7;
                    /* try { // try from 00852094 to 00952177 has its CatchHandler @ 00852094
                       catch() { ... } // from try @ 00852094 with catch @ 00852094
                       catch() { ... } // from try @ 008521d0 with catch @ 00852094
                       catch() { ... } // from try @ 0085224c with catch @ 00852094 */
        puVar13 = puVar12;
      } while (puVar12 < (undefined8 *)(param_1 + (ulong)uVar1 * 0x10 + 0x18));
    }
    *(bool *)(param_2 + 0x4c) = bVar8;
    *(bool *)(param_2 + 0x4d) = bVar7;
    return;
  }
                    /* catch() { ... } // from try @ 00851ed8 with catch @ 00851f78 */
  *(undefined1 *)(param_2 + 0x4d) = 1;
  if (*(long **)(param_2 + 8) != param_4) {
    return;
  }
  *(undefined1 *)(param_2 + 0x4c) = 1;
                    /* catch() { ... } // from try @ 00851fdc with catch @ 00851f90 */
  if (*(long *)(param_2 + 0x20) == 0) {
    *(long *)(param_2 + 0x20) = param_3;
    *(int *)(param_2 + 0x30) = param_5;
    *(undefined4 *)(param_2 + 0x3c) = 1;
    iVar9 = param_5;
  }
  else {
    if (*(long *)(param_2 + 0x20) != param_3) {
      *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
      goto LAB_00852148;
    }
    iVar9 = *(int *)(param_2 + 0x30);
    if (*(int *)(param_2 + 0x30) == 2) {
      *(int *)(param_2 + 0x30) = param_5;
      iVar9 = param_5;
    }
  }
  if (iVar9 != 1) {
    return;
  }
  if (*(int *)(param_2 + 0x48) != 1) {
    return;
  }
LAB_00852148:
  *(undefined1 *)(param_2 + 0x4e) = 1;
  return;
}


/* ELF VA 0x00752170 | FUN_00852170 */

void FUN_00852170(long param_1,long param_2,long param_3,long param_4,int param_5,ulong param_6)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 00852178 to 0095218b has its CatchHandler @ 008522a8 */
  lVar2 = *(long *)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    if (*(long *)(param_1 + 8) != *(long *)(lVar2 + 8)) goto LAB_00852220;
  }
  else {
                    /* try { // try from 00852190 to 009521cf has its CatchHandler @ 0085228c */
                    /* try { // try from 008521d0 to 009521e3 has its CatchHandler @ 00852094 */
    if ((lVar2 != param_1) &&
       (iVar1 = strcmp(*(char **)(param_1 + 8),*(char **)(lVar2 + 8)), iVar1 != 0)) {
LAB_00852220:
                    /* WARNING: Could not recover jumptable at 0x00852244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x10) + 0x28))();
      return;
    }
  }
                    /* try { // try from 008521e4 to 009521eb has its CatchHandler @ 00852288 */
                    /* try { // try from 008521ec to 00952207 has its CatchHandler @ 00852270 */
  *(undefined1 *)(param_2 + 0x4d) = 1;
  if (*(long *)(param_2 + 8) == param_4) {
                    /* catch() { ... } // from try @ 0085220c with catch @ 0085224c
                       try { // try from 0085224c to 009522cf has its CatchHandler @ 00852094 */
    *(undefined1 *)(param_2 + 0x4c) = 1;
    if (*(long *)(param_2 + 0x20) == 0) {
                    /* catch() { ... } // from try @ 008521ec with catch @ 00852270 */
      *(long *)(param_2 + 0x20) = param_3;
      *(int *)(param_2 + 0x30) = param_5;
      *(undefined4 *)(param_2 + 0x3c) = 1;
      iVar1 = param_5;
    }
    else {
      if (*(long *)(param_2 + 0x20) != param_3) {
        *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
        goto LAB_008522ac;
      }
                    /* catch() { ... } // from try @ 008521e4 with catch @ 00852288 */
      iVar1 = *(int *)(param_2 + 0x30);
                    /* catch() { ... } // from try @ 00852190 with catch @ 0085228c */
      if (*(int *)(param_2 + 0x30) == 2) {
        *(int *)(param_2 + 0x30) = param_5;
        iVar1 = param_5;
      }
    }
                    /* catch() { ... } // from try @ 00852178 with catch @ 008522a8 */
    if ((iVar1 == 1) && (*(int *)(param_2 + 0x48) == 1)) {
LAB_008522ac:
      *(undefined1 *)(param_2 + 0x4e) = 1;
      return;
    }
  }
                    /* try { // try from 0085220c to 0095224b has its CatchHandler @ 0085224c */
  return;
}


/* ELF VA 0x007522cc | FUN_008522cc */

void FUN_008522cc(long param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 008522d0 to 009523b3 has its CatchHandler @ 008522d0
                       catch() { ... } // from try @ 008522d0 with catch @ 008522d0
                       catch() { ... } // from try @ 0085240c with catch @ 008522d0
                       catch() { ... } // from try @ 00852488 with catch @ 008522d0 */
  lVar2 = *(long *)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    if (*(long *)(param_1 + 8) != *(long *)(lVar2 + 8)) {
      return;
    }
  }
  else if ((lVar2 != param_1) &&
          (iVar1 = strcmp(*(char **)(param_1 + 8),*(char **)(lVar2 + 8)), iVar1 != 0)) {
    return;
  }
  *(undefined1 *)(param_2 + 0x4d) = 1;
  if (*(long *)(param_2 + 8) == param_4) {
    *(undefined1 *)(param_2 + 0x4c) = 1;
    if (*(long *)(param_2 + 0x20) == 0) {
      *(long *)(param_2 + 0x20) = param_3;
      *(int *)(param_2 + 0x30) = param_5;
      *(undefined4 *)(param_2 + 0x3c) = 1;
      iVar1 = param_5;
    }
    else {
      if (*(long *)(param_2 + 0x20) != param_3) {
        *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
        *(undefined1 *)(param_2 + 0x4e) = 1;
        return;
      }
      iVar1 = *(int *)(param_2 + 0x30);
      if (*(int *)(param_2 + 0x30) == 2) {
                    /* try { // try from 008523b4 to 009523c7 has its CatchHandler @ 008524e4 */
        *(int *)(param_2 + 0x30) = param_5;
        iVar1 = param_5;
      }
    }
    if ((iVar1 == 1) && (*(int *)(param_2 + 0x48) == 1)) {
                    /* try { // try from 008523cc to 0095240b has its CatchHandler @ 008524c8 */
      *(undefined1 *)(param_2 + 0x4e) = 1;
      return;
    }
  }
  return;
}


/* ELF VA 0x007523d8 | FUN_008523d8 */

void * FUN_008523d8(byte *param_1,void *param_2,ulong *param_3,undefined4 *param_4)

{
  byte bVar1;
  long *plVar2;
  bool bVar3;
  size_t sVar4;
  long *plVar5;
  long *plVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  void *pvVar13;
  void *local_13d8;
  ulong local_13d0;
  size_t local_13c8;
  undefined8 local_13c0;
  undefined4 local_13b8;
  byte *local_13b0;
  byte *local_13a8;
  undefined8 *local_13a0;
  undefined8 *puStack_1398;
  undefined8 **local_1390;
  undefined8 local_1388;
  undefined8 uStack_1380;
  undefined8 local_1378;
  undefined8 uStack_1370;
  undefined8 local_1368;
  undefined8 uStack_1360;
  undefined8 local_1358;
  undefined8 uStack_1350;
  undefined8 local_1348;
  undefined8 uStack_1340;
  undefined8 local_1338;
  undefined8 uStack_1330;
  undefined8 local_1328;
  undefined8 uStack_1320;
  undefined8 local_1318;
  undefined8 uStack_1310;
  undefined8 local_1308;
  undefined8 uStack_1300;
  undefined8 local_12f8;
  undefined8 uStack_12f0;
  undefined8 local_12e8;
  undefined8 uStack_12e0;
  undefined8 local_12d8;
  undefined8 uStack_12d0;
  undefined8 local_12c8;
  undefined8 uStack_12c0;
  undefined8 local_12b8;
  undefined8 uStack_12b0;
  undefined8 local_12a8;
  undefined8 uStack_12a0;
  undefined8 local_1298;
  undefined8 uStack_1290;
  undefined8 *local_1288;
  undefined8 *puStack_1280;
  undefined8 **local_1278;
  undefined8 local_1270;
  undefined8 uStack_1268;
  undefined8 uStack_1260;
  undefined8 uStack_1258;
  undefined8 local_1250;
  undefined8 uStack_1248;
  undefined8 uStack_1240;
  undefined8 uStack_1238;
  undefined8 local_1230;
  undefined8 uStack_1228;
  undefined8 uStack_1220;
  undefined8 uStack_1218;
  undefined8 local_1210;
  undefined8 uStack_1208;
  undefined8 uStack_1200;
  undefined8 uStack_11f8;
  undefined8 local_11f0;
  undefined8 uStack_11e8;
  undefined8 uStack_11e0;
  undefined8 uStack_11d8;
  undefined8 local_11d0;
  undefined8 uStack_11c8;
  undefined8 uStack_11c0;
  undefined8 uStack_11b8;
  undefined8 local_11b0;
  undefined8 uStack_11a8;
  undefined8 uStack_11a0;
  undefined8 uStack_1198;
  undefined8 local_1190;
  undefined8 uStack_1188;
  undefined8 uStack_1180;
  undefined8 uStack_1178;
  undefined8 *local_1170;
  undefined8 *local_1168;
  undefined8 **local_1160;
  undefined8 local_1158;
  undefined8 uStack_1150;
  undefined8 local_1148;
  undefined8 uStack_1140;
  undefined8 local_1138;
  undefined8 uStack_1130;
  undefined8 local_1128;
  undefined8 uStack_1120;
  undefined8 *local_1118;
  undefined8 *local_1110;
  undefined8 **local_1108;
  undefined8 local_1100;
  undefined8 uStack_10f8;
  undefined8 uStack_10f0;
  undefined8 uStack_10e8;
  undefined8 *local_10e0;
  undefined8 *local_10d8;
  undefined2 *local_10d0;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  undefined8 local_10b8;
  undefined8 uStack_10b0;
  undefined2 local_10a8;
  undefined1 local_10a6;
  undefined8 local_10a0;
  undefined8 local_1098;
  undefined4 local_1090;
  long local_1080;
  undefined8 uStack_1078;
  long *local_80;
  
                    /* try { // try from 0085240c to 0095241f has its CatchHandler @ 008522d0 */
  if ((param_1 == (byte *)0x0) || ((param_2 != (void *)0x0 && (param_3 == (ulong *)0x0)))) {
    if (param_4 == (undefined4 *)0x0) {
      return (void *)0x0;
    }
                    /* try { // try from 00852420 to 00952427 has its CatchHandler @ 008524c4 */
    *param_4 = 0xfffffffd;
    return (void *)0x0;
                    /* try { // try from 00852428 to 00952443 has its CatchHandler @ 008524ac */
  }
  sVar4 = strlen((char *)param_1);
  local_13a8 = param_1 + sVar4;
                    /* try { // try from 00852448 to 00952487 has its CatchHandler @ 00852488 */
  local_1390 = &local_1288;
  local_1278 = &local_1170;
  uStack_1140 = 0;
  local_1148 = 0;
  uStack_1130 = 0;
  local_1138 = 0;
  local_1108 = &local_10e0;
  uStack_1120 = 0;
  local_1128 = 0;
  local_10d0 = &local_10a8;
                    /* catch() { ... } // from try @ 00852448 with catch @ 00852488
                       try { // try from 00852488 to 0095250b has its CatchHandler @ 008522d0 */
  uStack_12a0 = 0;
  local_12a8 = 0;
  local_1160 = &local_1118;
  local_10a8 = 1;
  uStack_1290 = 0;
  local_1298 = 0;
                    /* catch() { ... } // from try @ 00852428 with catch @ 008524ac */
  uStack_1380 = 0;
  local_1388 = 0;
  uStack_1370 = 0;
  local_1378 = 0;
  uStack_1360 = 0;
  local_1368 = 0;
  uStack_1350 = 0;
  local_1358 = 0;
  uStack_1340 = 0;
  local_1348 = 0;
  uStack_1330 = 0;
  local_1338 = 0;
                    /* catch() { ... } // from try @ 00852420 with catch @ 008524c4 */
  uStack_1320 = 0;
  local_1328 = 0;
                    /* catch() { ... } // from try @ 008523cc with catch @ 008524c8 */
  uStack_1310 = 0;
  local_1318 = 0;
  uStack_1300 = 0;
  local_1308 = 0;
  uStack_12f0 = 0;
  local_12f8 = 0;
  uStack_12e0 = 0;
  local_12e8 = 0;
  uStack_12d0 = 0;
  local_12d8 = 0;
  uStack_12c0 = 0;
  local_12c8 = 0;
  uStack_12b0 = 0;
  local_12b8 = 0;
                    /* catch() { ... } // from try @ 008523b4 with catch @ 008524e4 */
  uStack_1268 = 0;
  local_1270 = 0;
  uStack_1258 = 0;
  uStack_1260 = 0;
  uStack_1248 = 0;
  local_1250 = 0;
  uStack_1238 = 0;
  uStack_1240 = 0;
  uStack_1228 = 0;
  local_1230 = 0;
  uStack_1218 = 0;
  uStack_1220 = 0;
  uStack_1208 = 0;
  local_1210 = 0;
  uStack_11f8 = 0;
  uStack_1200 = 0;
  uStack_11e8 = 0;
  local_11f0 = 0;
  uStack_11d8 = 0;
  uStack_11e0 = 0;
  uStack_11c8 = 0;
  local_11d0 = 0;
  uStack_11b8 = 0;
  uStack_11c0 = 0;
  uStack_11a8 = 0;
  local_11b0 = 0;
  uStack_1198 = 0;
  uStack_11a0 = 0;
  uStack_1188 = 0;
  local_1190 = 0;
  uStack_1178 = 0;
  uStack_1180 = 0;
  uStack_1150 = 0;
  local_1158 = 0;
                    /* try { // try from 0085250c to 0095253b has its CatchHandler @ 0085250c
                       catch(type#1 @ 00000000) { ... } // from try @ 0085250c with catch @ 0085250c
                       catch(type#1 @ 00000000) { ... } // from try @ 0085259c with catch @ 0085250c
                        */
  uStack_10f8 = 0;
  local_1100 = 0;
  uStack_10e8 = 0;
  uStack_10f0 = 0;
  uStack_10b0 = 0;
  local_10b8 = 0;
  uStack_10c0 = 0;
  local_10c8 = 0;
  local_10a6 = 0;
                    /* try { // try from 0085253c to 00952547 has its CatchHandler @ 0085260c */
  local_10a0 = 0xffffffffffffffff;
  local_1090 = 0;
  local_1098 = 0;
  uStack_1078 = 0;
  local_1080 = 0;
  local_13a0 = &local_1388;
  puStack_1398 = &local_1388;
  local_1288 = &local_1270;
  puStack_1280 = &local_1270;
  local_1170 = &local_1158;
  local_1168 = &local_1158;
  local_1118 = &local_1100;
  local_1110 = &local_1100;
  local_10e0 = &local_10c8;
  local_10d8 = &local_10c8;
  local_80 = &local_1080;
                    /* try { // try from 00852550 to 00952567 has its CatchHandler @ 008525ec */
  if (sVar4 < 2) {
LAB_008525cc:
    local_13b0 = param_1;
    plVar5 = (long *)FUN_00853740(&local_13b0);
    if (local_13a8 == local_13b0) {
LAB_00852898:
      if (plVar5 != (long *)0x0) goto LAB_0085289c;
    }
LAB_008525e0:
    pvVar13 = (void *)0x0;
    uVar7 = 0xfffffffe;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00852594 with catch @ 008525e8
                        */
  }
  else {
    if (*(short *)param_1 != 0x5a5f) {
      if (sVar4 == 2) goto LAB_008525cc;
      if (*(short *)param_1 == 0x5f5f && param_1[2] == 0x5a) {
                    /* try { // try from 008526ac to 009526b7 has its CatchHandler @ 008536d0 */
        lVar9 = 3;
        goto LAB_008526b0;
      }
      if (sVar4 < 4) goto LAB_008525cc;
                    /* try { // try from 00852594 to 0095259b has its CatchHandler @ 008525e8 */
                    /* try { // try from 0085259c to 0095263b has its CatchHandler @ 0085250c */
      if (*(int *)param_1 == 0x5a5f5f5f) {
        lVar9 = 4;
      }
      else {
        if ((sVar4 == 4) || (*(int *)param_1 != 0x5f5f5f5f || param_1[4] != 0x5a))
        goto LAB_008525cc;
        lVar9 = 5;
      }
      local_13b0 = param_1 + lVar9;
      local_13d8 = (void *)FUN_00852b28(&local_13b0);
      plVar5 = (long *)0x0;
      if (local_13d8 != (void *)0x0) {
                    /* try { // try from 008527a0 to 009527ab has its CatchHandler @ 00853644 */
        if (((ulong)((long)local_13a8 - (long)local_13b0) < 0xd) ||
           (*(long *)local_13b0 != 0x695f6b636f6c625f ||
            *(long *)(local_13b0 + 5) != 0x656b6f766e695f6b)) goto LAB_008525e0;
        pbVar10 = local_13b0 + 0xd;
        if (pbVar10 != local_13a8) {
          bVar1 = *pbVar10;
          if (bVar1 == 0x5f) {
            pbVar10 = local_13b0 + 0xe;
          }
          local_13b0 = pbVar10;
          if (local_13a8 == pbVar10) {
            bVar3 = true;
            pbVar11 = local_13a8;
          }
          else if (*pbVar10 - 0x3a < 0xfffffff6) {
            bVar3 = true;
            pbVar11 = pbVar10;
          }
          else {
            do {
              pbVar11 = local_13b0;
              if (*local_13b0 - 0x3a < 0xfffffff6) break;
              local_13b0 = local_13b0 + 1;
              pbVar11 = local_13a8;
            } while (local_13b0 != local_13a8);
            bVar3 = pbVar11 == pbVar10;
          }
          if ((bVar1 == 0x5f) && (bVar3)) goto LAB_008525e0;
          pbVar10 = local_13b0;
          if (local_13a8 != pbVar11) {
            if (*pbVar11 != 0x2e) goto LAB_008525e0;
            local_13b0 = local_13a8;
            pbVar10 = local_13b0;
          }
        }
        local_13b0 = pbVar10;
        plVar5 = (long *)FUN_0085368c(&local_13b0,"invocation function for block in ",&local_13d8);
      }
      goto LAB_00852898;
    }
    lVar9 = 2;
LAB_008526b0:
    local_13b0 = param_1 + lVar9;
    plVar6 = (long *)FUN_00852b28(&local_13b0);
    plVar2 = local_80;
    pbVar10 = local_13b0;
    if (plVar6 == (long *)0x0) goto LAB_008525e0;
    lVar9 = (long)local_13a8 - (long)local_13b0;
    plVar5 = plVar6;
    if (lVar9 != 0) {
      if (*local_13b0 != 0x2e) goto LAB_008525e0;
      lVar8 = local_80[1];
      if (lVar8 - 0xfc0U < 0xfffffffffffff010) {
                    /* try { // try from 008526f8 to 00952703 has its CatchHandler @ 0085366c */
        plVar5 = malloc(0x1000);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00850ba4();
        }
        lVar8 = 0;
        *plVar5 = (long)plVar2;
        plVar5[1] = 0;
        local_80 = plVar5;
      }
      local_80[1] = lVar8 + 0x30;
                    /* try { // try from 00852730 to 00952737 has its CatchHandler @ 0085364c */
      plVar5 = (long *)((long)local_80 + lVar8 + 0x10);
      *plVar5 = (long)&PTR_FUN_0087d7c0;
                    /* try { // try from 00852738 to 00952747 has its CatchHandler @ 00853648 */
      *(long **)((long)local_80 + lVar8 + 0x20) = plVar6;
      *(byte **)((long)local_80 + lVar8 + 0x28) = pbVar10;
      *(undefined1 *)((long)local_80 + lVar8 + 0x18) = 1;
      *(long *)((long)local_80 + lVar8 + 0x30) = lVar9;
      *(ushort *)((long)local_80 + lVar8 + 0x19) =
           *(ushort *)((long)local_80 + lVar8 + 0x19) & 0xf000 | 0x540;
      local_13b0 = local_13a8;
    }
LAB_0085289c:
    if (param_2 == (void *)0x0) {
      local_13c8 = 0;
    }
    else {
                    /* try { // try from 008528a0 to 009528ab has its CatchHandler @ 008537f0 */
      local_13c8 = *param_3;
    }
                    /* try { // try from 008528b0 to 009528b7 has its CatchHandler @ 008537e8 */
    local_13d0 = 0;
    local_13b8 = 1;
    local_13c0 = 0xffffffffffffffff;
    local_13d8 = param_2;
                    /* try { // try from 008528d0 to 009528df has its CatchHandler @ 008537ec */
    if (local_10e0 != local_10d8) {
                    /* try { // try from 0085296c to 00952983 has its CatchHandler @ 008537bc */
                    /* WARNING: Subroutine does not return */
      FUN_0085111c("%s:%d: %s","out/llvm-project/libcxxabi/src/cxa_demangle.cpp",400,&DAT_0016f83a);
    }
    (**(code **)(*plVar5 + 0x20))(plVar5,&local_13d8);
                    /* try { // try from 008528f4 to 009528ff has its CatchHandler @ 00853794 */
    if ((*(ushort *)((long)plVar5 + 9) & 0xc0) != 0x40) {
                    /* try { // try from 00852908 to 0095290f has its CatchHandler @ 008537a8 */
      (**(code **)(*plVar5 + 0x28))(plVar5,&local_13d8);
    }
                    /* try { // try from 00852910 to 00952917 has its CatchHandler @ 00853798 */
    uVar12 = local_13d0 + 1;
                    /* try { // try from 0085291c to 0095292b has its CatchHandler @ 008537a0 */
    if (local_13c8 < uVar12) {
      local_13c8 = local_13c8 * 2;
      uVar12 = local_13d0 + 0x3e1;
                    /* try { // try from 0085292c to 0095293b has its CatchHandler @ 008537b8 */
      if (local_13c8 < uVar12 || local_13c8 - uVar12 == 0) {
        local_13c8 = uVar12;
      }
      local_13d8 = realloc(local_13d8,local_13c8);
      if (local_13d8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar12 = local_13d0 + 1;
    }
    *(undefined1 *)((long)local_13d8 + local_13d0) = 0;
    if (param_3 != (ulong *)0x0) {
      *param_3 = uVar12;
    }
    uVar7 = 0;
    local_13d0 = uVar12;
    pvVar13 = local_13d8;
  }
  plVar5 = local_80;
  if (param_4 != (undefined4 *)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00852550 with catch @ 008525ec
                        */
    *param_4 = uVar7;
  }
  while (local_80 = plVar5, local_80 != (long *)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085253c with catch @ 0085260c
                        */
    while (plVar5 = (long *)*local_80, local_80 != &local_1080) {
      plVar5 = local_80;
      local_80 = (long *)*local_80;
      free(plVar5);
      if (local_80 == (long *)0x0) goto LAB_00852620;
    }
  }
LAB_00852620:
  local_1080 = 0;
  uStack_1078 = 0;
  local_80 = &local_1080;
  if (local_10e0 != &local_10c8) {
    free(local_10e0);
  }
                    /* try { // try from 0085263c to 00952677 has its CatchHandler @ 0085263c
                       catch() { ... } // from try @ 0085263c with catch @ 0085263c
                       catch() { ... } // from try @ 00852e24 with catch @ 0085263c
                       catch() { ... } // from try @ 008533f4 with catch @ 0085263c */
  if (local_1118 != &local_1100) {
    free(local_1118);
  }
  if (local_1170 != &local_1158) {
    free(local_1170);
  }
  if (local_1288 != &local_1270) {
    free(local_1288);
  }
  if (local_13a0 != &local_1388) {
    free(local_13a0);
  }
                    /* try { // try from 00852678 to 00952683 has its CatchHandler @ 008536e0 */
                    /* try { // try from 00852684 to 0095268f has its CatchHandler @ 008536d8 */
  return pvVar13;
}

