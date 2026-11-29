/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0070d588 | FUN_0080d588 */

undefined8 * FUN_0080d588(undefined8 *param_1,char *param_2)

{
  void *pvVar1;
  size_t sVar2;
  char *__dest;
  int iVar3;
  undefined8 *puVar4;
  
  iVar3 = *(int *)(param_1 + 1);
  pvVar1 = (void *)*param_1;
  if ((iVar3 * -0x33333333 + 0x19999998U >> 1 | iVar3 * -0x80000000) < 0x19999999) {
    pvVar1 = realloc(pvVar1,(long)iVar3 * 0x18 + 0xf0);
    iVar3 = *(int *)(param_1 + 1);
    *param_1 = pvVar1;
  }
  puVar4 = (undefined8 *)((long)pvVar1 + (long)iVar3 * 0x18);
  *(int *)(param_1 + 1) = iVar3 + 1;
  *(undefined4 *)(puVar4 + 2) = 0;
  sVar2 = strlen(param_2);
  __dest = malloc(sVar2 + 1);
  *puVar4 = __dest;
  strcpy(__dest,param_2);
  pvVar1 = malloc(0xa0);
  puVar4[1] = pvVar1;
  return puVar4;
}


/* ELF VA 0x0070d640 | FUN_0080d640 */

void FUN_0080d640(long param_1,char *param_2,char *param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  size_t sVar3;
  char *__dest;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  pvVar2 = *(void **)(param_1 + 8);
  if ((uVar4 * -0x33333333 + 0x19999998 >> 1 | uVar4 * -0x80000000) < 0x19999999) {
    pvVar2 = realloc(pvVar2,(-(ulong)(uVar4 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar4 << 4) +
                            0xa0);
    uVar4 = *(uint *)(param_1 + 0x10);
    *(void **)(param_1 + 8) = pvVar2;
  }
  puVar1 = (undefined8 *)((long)pvVar2 + (long)(int)uVar4 * 0x10);
  *(uint *)(param_1 + 0x10) = uVar4 + 1;
  sVar3 = strlen(param_2);
  __dest = malloc(sVar3 + 1);
  *puVar1 = __dest;
  sVar3 = strlen(param_3);
  pvVar2 = malloc(sVar3 + 1);
  puVar1[1] = pvVar2;
  strcpy(__dest,param_2);
                    /* try { // try from 0080d6e8 to 0090d6ef has its CatchHandler @ 0080fb78 */
  strcpy((char *)puVar1[1],param_3);
  return;
}


/* ELF VA 0x0070d6fc | FUN_0080d6fc */

bool FUN_0080d6fc(long *param_1,char *param_2)

{
  FILE *__stream;
  char *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  
  __stream = fopen(param_2,"w+");
  if (__stream != (FILE *)0x0) {
    if (0 < (int)param_1[1]) {
      lVar3 = 0;
      do {
        lVar4 = *param_1;
        puVar6 = (undefined8 *)(lVar4 + lVar3 * 0x18);
        pcVar1 = "[%s]\n";
        if (lVar3 != 0) {
          pcVar1 = "\n[%s]\n";
        }
        fprintf(__stream,pcVar1,*puVar6);
        piVar7 = (int *)(puVar6 + 2);
        if (0 < *piVar7) {
          lVar8 = 0;
          lVar5 = 0;
          do {
            while( true ) {
              lVar2 = *(long *)(lVar4 + lVar3 * 0x18 + 8);
              pcVar1 = *(char **)(lVar2 + lVar8);
              if (*pcVar1 != ';') break;
              fprintf(__stream,"%s\n");
              lVar5 = lVar5 + 1;
              lVar8 = lVar8 + 0x10;
              if (*piVar7 <= lVar5) goto LAB_0080d764;
            }
            fprintf(__stream,"%s = %s\n",pcVar1,*(undefined8 *)(lVar2 + lVar8 + 8));
            lVar5 = lVar5 + 1;
            lVar8 = lVar8 + 0x10;
          } while (lVar5 < *piVar7);
        }
LAB_0080d764:
        lVar3 = lVar3 + 1;
      } while (lVar3 < (int)param_1[1]);
    }
    fclose(__stream);
  }
  return __stream != (FILE *)0x0;
}


/* ELF VA 0x0070d850 | FUN_0080d850 */

void FUN_0080d850(undefined8 *param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  char *__dest;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  uVar5 = (ulong)*(uint *)(param_1 + 1);
  if (0 < (int)*(uint *)(param_1 + 1)) {
    puVar3 = (undefined8 *)*param_1;
    do {
      iVar1 = strcmp((char *)*puVar3,param_2);
      if (iVar1 == 0) goto LAB_0080d8b4;
      uVar5 = uVar5 - 1;
      puVar3 = puVar3 + 3;
    } while (uVar5 != 0);
  }
                    /* try { // try from 0080d8ac to 0090d8b3 has its CatchHandler @ 0080fb6c */
  puVar3 = (undefined8 *)FUN_0080d588(param_1,param_2);
LAB_0080d8b4:
  uVar5 = (ulong)*(uint *)(puVar3 + 2);
  if (0 < (int)*(uint *)(puVar3 + 2)) {
    puVar4 = (undefined8 *)(puVar3[1] + 8);
    do {
      iVar1 = strcmp((char *)puVar4[-1],param_3);
      if (iVar1 == 0) {
        free((void *)*puVar4);
        sVar2 = strlen(param_4);
        __dest = malloc(sVar2 + 1);
        *puVar4 = __dest;
        strcpy(__dest,param_4);
        return;
      }
      uVar5 = uVar5 - 1;
      puVar4 = puVar4 + 2;
    } while (uVar5 != 0);
  }
  FUN_0080d640(puVar3,param_3,param_4);
  return;
}


/* ELF VA 0x0070d940 | FUN_0080d940 */

void FUN_0080d940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  undefined1 auStack_b8 [128];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0080d9c4(auStack_b8,param_2,param_3,&DAT_00173ede,param_4);
  FUN_0080d850(param_1,param_2,param_3,auStack_b8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0070d9c4 | FUN_0080d9c4 */

void FUN_0080d9c4(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x80,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x0070da64 | FUN_0080da64 */

void FUN_0080da64(float param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 auStack_b8 [128];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0080d9c4((double)param_1,auStack_b8,param_3,param_4,&DAT_0016d21b);
  FUN_0080d850(param_2,param_3,param_4,auStack_b8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0080dae0 to 0090dce3 has its CatchHandler @ 0080fb64 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0070dae8 | FUN_0080dae8 */

undefined8 FUN_0080dae8(long *param_1,char *param_2,char *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  uVar2 = (ulong)*(uint *)(param_1 + 1);
  if (0 < (int)*(uint *)(param_1 + 1)) {
    plVar4 = (long *)(*param_1 + 8);
    do {
      iVar1 = strcmp((char *)plVar4[-1],param_2);
      if (iVar1 == 0) {
        uVar2 = (ulong)*(uint *)(plVar4 + 1);
        if ((int)*(uint *)(plVar4 + 1) < 1) {
          return 0;
        }
        puVar3 = (undefined8 *)(*plVar4 + 8);
        do {
          iVar1 = strcmp((char *)puVar3[-1],param_3);
          if (iVar1 == 0) {
            return *puVar3;
          }
          uVar2 = uVar2 - 1;
          puVar3 = puVar3 + 2;
        } while (uVar2 != 0);
        return 0;
      }
      uVar2 = uVar2 - 1;
      plVar4 = plVar4 + 3;
    } while (uVar2 != 0);
  }
  return 0;
}


/* ELF VA 0x0070db98 | FUN_0080db98 */

int FUN_0080db98(long *param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  uVar2 = (ulong)*(uint *)(param_1 + 1);
  if ((int)*(uint *)(param_1 + 1) < 1) {
    return param_4;
  }
  plVar4 = (long *)(*param_1 + 8);
  do {
    iVar1 = strcmp((char *)plVar4[-1],param_2);
    if (iVar1 == 0) {
      uVar2 = (ulong)*(uint *)(plVar4 + 1);
      if ((int)*(uint *)(plVar4 + 1) < 1) {
        return param_4;
      }
      puVar3 = (undefined8 *)(*plVar4 + 8);
      do {
        iVar1 = strcmp((char *)puVar3[-1],param_3);
        if (iVar1 == 0) {
          if ((char *)*puVar3 == (char *)0x0) {
            return param_4;
          }
          iVar1 = atoi((char *)*puVar3);
          return iVar1;
        }
        uVar2 = uVar2 - 1;
        puVar3 = puVar3 + 2;
      } while (uVar2 != 0);
      return param_4;
    }
    uVar2 = uVar2 - 1;
    plVar4 = plVar4 + 3;
  } while (uVar2 != 0);
  return param_4;
}


/* ELF VA 0x0070dc60 | FUN_0080dc60 */

undefined1  [16] FUN_0080dc60(undefined1 param_1 [16],long *param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *__nptr;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  ulong uVar5;
  double dVar6;
  undefined8 uVar8;
  undefined1 auVar7 [16];
  
  uVar8 = param_1._8_8_;
  uVar5 = param_1._0_8_;
  uVar2 = (ulong)*(uint *)(param_2 + 1);
  if (0 < (int)*(uint *)(param_2 + 1)) {
    plVar4 = (long *)(*param_2 + 8);
    while (iVar1 = strcmp((char *)plVar4[-1],param_3), iVar1 != 0) {
      uVar2 = uVar2 - 1;
      plVar4 = plVar4 + 3;
      if (uVar2 == 0) goto code_r0x0080dcb4;
    }
    uVar2 = (ulong)*(uint *)(plVar4 + 1);
    if ((int)*(uint *)(plVar4 + 1) < 1) goto LAB_0080dd00;
    puVar3 = (undefined8 *)(*plVar4 + 8);
    while (iVar1 = strcmp((char *)puVar3[-1],param_4), iVar1 != 0) {
      uVar2 = uVar2 - 1;
      puVar3 = puVar3 + 2;
      if (uVar2 == 0) {
LAB_0080dd00:
        return ZEXT416(param_1._0_4_);
      }
    }
    uVar5 = uVar5 & 0xffffffff;
    uVar8 = 0;
    __nptr = (char *)*puVar3;
    if (__nptr != (char *)0x0) {
      dVar6 = atof(__nptr);
      uVar5 = (ulong)(uint)(float)dVar6;
      uVar8 = 0;
      if ((float)dVar6 == 0.0) {
        iVar1 = atoi(__nptr);
        return ZEXT416((uint)(float)iVar1);
      }
    }
  }
LAB_0080dcb8:
  auVar7._8_8_ = uVar8;
  auVar7._0_8_ = uVar5;
  return auVar7;
code_r0x0080dcb4:
  uVar5 = uVar5 & 0xffffffff;
  uVar8 = 0;
  goto LAB_0080dcb8;
}


/* ELF VA 0x0070dd60 | FUN_0080dd60 */

undefined8 FUN_0080dd60(uint *param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  
  if ((((param_1 == (uint *)0x0) || (param_2 == 0)) || (((ulong)param_1 & 3) != 0)) ||
     ((param_2 & 3) != 0)) {
LAB_0080dd98:
    puVar2 = (undefined4 *)__errno();
    uVar3 = 0;
    *puVar2 = 0x16;
  }
  else {
    uVar7 = ((long)(param_2 - (long)param_1) >> 2) - 0x2000000;
    iVar1 = 4;
    if (((ulong)(param_1 + 2) & 4) != 0) {
      iVar1 = 5;
    }
    if (0xfffffffffbffffff < uVar7) {
      iVar1 = 1;
    }
    uVar6 = (ulong)(uint)(iVar1 << 2);
    if (param_3 == 0) {
      uVar4 = FUN_006415c8(param_1,uVar6,7);
      if ((uVar4 & 1) == 0) {
LAB_0080dea4:
        if (((DAT_0095d940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095d940), iVar1 != 0)) {
          DAT_0095d938 = sysconf(0x27);
          FUN_00850a04(&DAT_0095d940);
        }
        uVar7 = DAT_0095d938 & ((long)DAT_0095d938 >> 0x3f ^ 0xffffffffffffffffU);
        puVar2 = (undefined4 *)__errno();
        __android_log_print(6,"A64_HOOK",
                            "hook mprotect failed: address=%p size=%zu page=%zu errno=%d",param_1,
                            uVar6,uVar7,*puVar2);
        return 0;
      }
    }
    else {
      if ((param_4 < 200) || ((param_3 & 7) != 0)) goto LAB_0080dd98;
      uVar4 = FUN_006415c8(param_1,uVar6,7);
      if ((uVar4 & 1) == 0) goto LAB_0080dea4;
      FUN_0080e1c4(param_1,iVar1,param_3);
    }
    if (param_5 != (ulong *)0x0) {
      *param_5 = param_3;
    }
    DataMemoryBarrier(2,3);
    if (uVar7 < 0xfffffffffc000000) {
      puVar5 = param_1;
      if (((uint)(param_1 + 2) >> 2 & 1) != 0) {
        puVar5 = param_1 + 1;
        *param_1 = 0xd503201f;
      }
      *(ulong *)(puVar5 + 2) = param_2;
      puVar5[0] = 0x58000051;
      puVar5[1] = 0xd61f0220;
    }
    else {
      *param_1 = (uint)(param_2 - (long)param_1) >> 2 & 0x3ffffff | 0x14000000;
    }
    FUN_0086c92c(param_1,(long)param_1 + uVar6);
    uVar3 = 1;
  }
  return uVar3;
}


/* ELF VA 0x0070df58 | FUN_0080df58 */

void FUN_0080df58(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
                    /* try { // try from 0080df60 to 0090df67 has its CatchHandler @ 0080fae4 */
                    /* try { // try from 0080df80 to 0090df83 has its CatchHandler @ 0080f9a0 */
  FUN_00828d90(&DAT_00993220);
  if (param_3 == (undefined8 *)0x0) {
    pvVar7 = (void *)0x0;
LAB_0080e0a8:
    uVar4 = FUN_0080dd60(param_1,param_2,pvVar7,200,param_3);
    uVar11 = DAT_00993210;
    if (param_3 != (undefined8 *)0x0 && (uVar4 & 1) == 0) {
      uVar11 = DAT_00993210 - 1;
    }
  }
  else {
    *param_3 = 0;
    pvVar7 = DAT_00993218;
    if (DAT_00993218 == (void *)0x0) {
      if (((DAT_0095d940 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095d940), iVar5 != 0)) {
        DAT_0095d938 = sysconf(0x27);
        FUN_00850a04(&DAT_0095d940);
      }
      uVar11 = DAT_0095d938;
                    /* try { // try from 0080e158 to 0090e173 has its CatchHandler @ 0080fa84 */
      if (((DAT_0095d940 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095d940), iVar5 != 0)) {
        DAT_0095d938 = sysconf(0x27);
        FUN_00850a04(&DAT_0095d940);
      }
      if (((long)uVar11 < 1) || ((long)DAT_0095d938 < 1)) {
        puVar6 = (undefined4 *)__errno();
        uVar8 = 0x16;
      }
      else {
        uVar11 = uVar11 & ((long)uVar11 >> 0x3f ^ 0xffffffffffffffffU);
        uVar9 = DAT_0095d938 & ((long)DAT_0095d938 >> 0x3f ^ 0xffffffffffffffffU);
        uVar1 = uVar11 + 0xc800;
        uVar10 = 0;
        if (uVar9 != 0) {
          uVar10 = uVar1 / uVar9;
        }
        uVar10 = uVar9 + (uVar10 * uVar9 - uVar1);
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = uVar10 / uVar9;
        }
        uVar10 = uVar10 - uVar3 * uVar9;
        if (uVar10 <= -uVar11 - 0xc801) {
          uVar3 = 0;
          if (uVar9 != 0) {
            uVar3 = uVar11 / uVar9;
          }
          lVar2 = uVar10 + uVar1;
          pvVar7 = mmap((void *)0x0,lVar2 + -(uVar3 * uVar9),7,0x22,-1,0);
          if (pvVar7 == (void *)0xffffffffffffffff) {
            puVar6 = (undefined4 *)__errno();
            __android_log_print(6,"A64_HOOK","trampoline mmap failed: size=%zu page=%zu errno=%d",
                                lVar2 + -(uVar3 * uVar9),uVar11,*puVar6);
            uVar11 = DAT_00993210;
            goto LAB_0080e0dc;
          }
          goto joined_r0x0080e090;
        }
        puVar6 = (undefined4 *)__errno();
        uVar8 = 0x4b;
      }
    }
    else {
joined_r0x0080e090:
      DAT_00993218 = pvVar7;
      if (DAT_00993210 < 0x100) {
        uVar11 = DAT_00993210 + 1;
        if (DAT_00993218 == (void *)0x0) goto LAB_0080e0dc;
        pvVar7 = (void *)((long)DAT_00993218 + DAT_00993210 * 200);
        DAT_00993210 = DAT_00993210 + 1;
        goto LAB_0080e0a8;
      }
      puVar6 = (undefined4 *)__errno();
      uVar8 = 0xc;
    }
    *puVar6 = uVar8;
    uVar11 = DAT_00993210;
  }
LAB_0080e0dc:
  DAT_00993210 = uVar11;
                    /* try { // try from 0080e0e8 to 0090e117 has its CatchHandler @ 0080fa90 */
  FUN_00828dbc(&DAT_00993220);
  return;
}


/* ELF VA 0x0070e1c4 | FUN_0080e1c4 */

void FUN_0080e1c4(uint *param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  uint *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *local_3f8;
  uint *local_3f0;
  long local_3e8 [105];
  long local_a0;
  
                    /* try { // try from 0080e1e4 to 0090e1f3 has its CatchHandler @ 0080fa60 */
  lVar3 = tpidr_el0;
  local_3f0 = param_1 + param_2;
                    /* try { // try from 0080e200 to 0090e20b has its CatchHandler @ 0080fa14 */
  local_a0 = *(long *)(lVar3 + 0x28);
  local_3f8 = param_1;
  memset(local_3e8,0,0x348);
  puVar16 = param_3;
  if (0 < (int)param_2) {
    puVar18 = param_1 + -1;
    puVar17 = param_3;
    do {
      uVar2 = *param_1;
      uVar6 = uVar2 & 0xfc000000;
      iVar15 = (int)puVar17;
      if ((uVar6 | 0x80000000) == 0x94000000) {
        lVar14 = (long)param_1 +
                 (long)(int)(-(uVar2 >> 0x19 & 1) & 0xf0000000 | (uVar2 & 0x3ffffff) << 2);
                    /* try { // try from 0080e294 to 0090e29b has its CatchHandler @ 0080fa58 */
        uVar5 = (ulong)((long)param_1 - (long)local_3f8) >> 2;
        uVar11 = lVar14 - (long)puVar17 >> 2;
        uVar9 = -uVar11;
        if (-1 < (long)uVar11) {
          uVar9 = uVar11;
        }
        plVar7 = local_3e8 + uVar5 * 0x15;
        *plVar7 = (long)puVar17;
        if (((long)local_3f8 <= lVar14 && lVar14 < (long)local_3f0) || (uVar9 < 0x1ffffff)) {
          if ((long)local_3f8 <= lVar14 && lVar14 < (long)local_3f0) {
            uVar9 = (ulong)(lVar14 - (long)local_3f8) >> 2;
            if (uVar5 < uVar9) {
              plVar7 = local_3e8 + uVar9 * 0x15 + 1;
                    /* try { // try from 0080e354 to 0090e3cf has its CatchHandler @ 0080fabc */
              if (((((*plVar7 == 0) || (plVar7 = local_3e8 + uVar9 * 0x15 + 3, *plVar7 == 0)) ||
                   (plVar7 = local_3e8 + uVar9 * 0x15 + 5, *plVar7 == 0)) ||
                  (((plVar7 = local_3e8 + uVar9 * 0x15 + 7, *plVar7 == 0 ||
                    (plVar7 = local_3e8 + uVar9 * 0x15 + 9, *plVar7 == 0)) ||
                   ((plVar7 = local_3e8 + uVar9 * 0x15 + 0xb, *plVar7 == 0 ||
                    ((plVar7 = local_3e8 + uVar9 * 0x15 + 0xd, *plVar7 == 0 ||
                     (plVar7 = local_3e8 + uVar9 * 0x15 + 0xf, *plVar7 == 0)))))))) ||
                 ((plVar7 = local_3e8 + uVar9 * 0x15 + 0x11, *plVar7 == 0 ||
                  (plVar7 = local_3e8 + uVar9 * 0x15 + 0x13, *plVar7 == 0)))) {
                uVar11 = 0;
                *plVar7 = (long)puVar17;
                plVar7[1] = 0x3ffffff00000000;
              }
              else {
                uVar11 = 0;
              }
            }
            else {
              uVar11 = local_3e8[uVar9 * 0x15] - (long)puVar17 >> 2;
            }
          }
          uVar8 = (uint)uVar11 & 0x3ffffff;
LAB_0080e5b0:
          uVar8 = uVar8 | uVar6;
LAB_0080e5b4:
          *puVar17 = uVar8;
          puVar16 = puVar17 + 1;
        }
        else if (uVar6 == 0x14000000) {
          puVar16 = puVar17;
          if ((iVar15 + 8U & 7) != 0) {
            puVar16 = puVar17 + 1;
            *puVar17 = 0xd503201f;
            *plVar7 = (long)puVar16;
          }
          puVar16[0] = 0x58000051;
          puVar16[1] = 0xd61f0220;
          *(long *)(puVar16 + 2) = lVar14;
          puVar16 = puVar16 + 4;
        }
        else {
          puVar16 = puVar17;
          if ((iVar15 + 8U & 7) == 0) {
            puVar16 = puVar17 + 1;
            *puVar17 = 0xd503201f;
            *plVar7 = (long)puVar16;
          }
          puVar16[0] = 0x58000071;
          puVar16[1] = 0x1000009e;
          *(long *)(puVar16 + 3) = lVar14;
          puVar16[2] = 0xd61f0220;
          puVar16 = puVar16 + 5;
        }
LAB_0080e5bc:
        FUN_0080ea48(&local_3f8,uVar5);
      }
      else {
        if (((uVar2 & 0xff000010) == 0x54000000) || ((uVar2 & 0x7e000000) == 0x34000000)) {
          uVar6 = 0xff00001f;
LAB_0080e3d4:
          uVar8 = ~uVar6;
          uVar5 = (ulong)((long)param_1 - (long)local_3f8) >> 2;
          lVar14 = (long)param_1 +
                   (long)((int)((uVar2 & (uVar6 ^ 0xffffffff)) <<
                               (ulong)((uint)LZCOUNT(uVar8) & 0x1f)) >>
                         ((uint)LZCOUNT(uVar8) + 3 & 0x1f));
          local_3e8[uVar5 * 0x15] = (long)puVar17;
          if ((lVar14 < (long)local_3f8) || ((long)local_3f0 <= lVar14)) {
            uVar11 = lVar14 - (long)puVar17 >> 2;
            uVar9 = -uVar11;
            if (-1 < (long)uVar11) {
              uVar9 = uVar11;
            }
            if (uVar8 >> 6 <= uVar9) {
              puVar16 = puVar17;
              if ((iVar15 + 0x10U & 7) != 0) {
                puVar16 = puVar17 + 1;
                *puVar17 = 0xd503201f;
                local_3e8[uVar5 * 0x15] = (long)puVar16;
              }
              puVar16[1] = 0x14000005;
              puVar16[2] = 0x58000051;
              *(long *)(puVar16 + 4) = lVar14;
              puVar16[3] = 0xd61f0220;
              *puVar16 = uVar6 & uVar2 | 0x40;
              puVar16 = puVar16 + 6;
              goto LAB_0080e5bc;
            }
          }
          else {
            uVar9 = (ulong)(lVar14 - (long)local_3f8) >> 2;
            if (uVar5 < uVar9) {
              plVar7 = local_3e8 + uVar9 * 0x15 + 1;
              if ((((((*plVar7 == 0) || (plVar7 = local_3e8 + uVar9 * 0x15 + 3, *plVar7 == 0)) ||
                    (plVar7 = local_3e8 + uVar9 * 0x15 + 5, *plVar7 == 0)) ||
                   ((plVar7 = local_3e8 + uVar9 * 0x15 + 7, *plVar7 == 0 ||
                    (plVar7 = local_3e8 + uVar9 * 0x15 + 9, *plVar7 == 0)))) ||
                  (plVar7 = local_3e8 + uVar9 * 0x15 + 0xb, *plVar7 == 0)) ||
                 (((plVar7 = local_3e8 + uVar9 * 0x15 + 0xd, *plVar7 == 0 ||
                   (plVar7 = local_3e8 + uVar9 * 0x15 + 0xf, *plVar7 == 0)) ||
                  ((plVar7 = local_3e8 + uVar9 * 0x15 + 0x11, *plVar7 == 0 ||
                   (plVar7 = local_3e8 + uVar9 * 0x15 + 0x13, *plVar7 == 0)))))) {
                    /* try { // try from 0080e59c to 0090e5a3 has its CatchHandler @ 0080fa34 */
                uVar11 = 0;
                *plVar7 = (long)puVar17;
                *(undefined4 *)(plVar7 + 1) = 5;
                *(uint *)((long)plVar7 + 0xc) = uVar8;
              }
              else {
                uVar11 = 0;
              }
            }
            else {
              uVar11 = local_3e8[uVar9 * 0x15] - (long)puVar17 >> 2;
            }
          }
          uVar8 = uVar8 & (int)uVar11 << 5;
          uVar6 = uVar6 & uVar2;
          goto LAB_0080e5b0;
        }
        if ((uVar2 & 0x7e000000) == 0x36000000) {
          uVar6 = 0xfff8001f;
          goto LAB_0080e3d4;
        }
        if ((uVar2 & 0xff000000) == 0xd8000000) {
          uVar5 = (ulong)((long)param_1 - (long)local_3f8) >> 2;
          local_3e8[uVar5 * 0x15] = (long)puVar17;
          puVar16 = puVar17;
          goto LAB_0080e5bc;
        }
        uVar9 = 3;
        if ((uVar2 & 0x40000000) != 0) {
          uVar9 = 7;
        }
        if ((uVar2 & 0xbf000000) == 0x18000000) {
          uVar6 = 0x40ffffff;
LAB_0080e644:
          uVar11 = 0;
          if ((uVar2 & 0x800000) != 0) {
            uVar11 = 0xfffffffffff80000;
          }
          uVar11 = uVar11 | (ulong)(uVar2 >> 5) & 0x7ffff;
          uVar5 = (ulong)((long)param_1 - (long)local_3f8) >> 2;
          puVar16 = param_1 + uVar11;
                    /* try { // try from 0080e66c to 0090e66f has its CatchHandler @ 0080f98c */
          if (((long)puVar16 < (long)local_3f8) || ((long)local_3f0 <= (long)puVar16)) {
            uVar12 = (long)puVar16 - (long)puVar17 >> 2;
            uVar13 = -uVar12;
            if (-1 < (long)uVar12) {
              uVar13 = uVar12;
            }
            if (uVar13 + (uVar9 - 3 >> 2) < 0x3ffff) {
              if ((uVar9 >> 2 & uVar12) != 0) {
                lVar14 = (long)puVar18 + (uVar11 * 4 - (long)puVar17);
                puVar16 = puVar17;
                do {
                  uVar12 = lVar14 >> 2;
                  lVar14 = lVar14 + -4;
                  puVar17 = puVar16 + 1;
                  *puVar16 = 0xd503201f;
                  puVar16 = puVar17;
                } while ((uVar12 & uVar9 >> 2) != 0);
              }
              local_3e8[uVar5 * 0x15] = (long)puVar17;
              *puVar17 = uVar6 & (int)uVar12 << 5 | uVar2 & 0xff00001f;
              puVar16 = puVar17 + 1;
              goto LAB_0080e5bc;
            }
          }
          puVar4 = puVar17 + 2;
          if ((uVar9 & (ulong)puVar4) != 0) {
            puVar10 = puVar17 + 3;
            do {
              puVar4 = puVar17;
              uVar11 = uVar9 & (ulong)puVar10;
              puVar10 = puVar10 + 1;
              puVar17 = puVar4 + 1;
              *puVar4 = 0xd503201f;
            } while (uVar11 != 0);
            puVar4 = puVar4 + 3;
          }
          local_3e8[uVar5 * 0x15] = (long)puVar17;
          uVar11 = uVar9 + 1 >> 2;
          *puVar17 = uVar2 & 0xff00001f | 0x40;
          puVar17[1] = (int)uVar11 + 0x14000001;
          memcpy(puVar4,puVar16,uVar9 + 1);
          puVar16 = puVar17 + uVar11 + 2;
          goto LAB_0080e5bc;
        }
        uVar9 = 3;
        if ((int)uVar2 < 0) {
          uVar9 = 0xf;
        }
        if ((uVar2 & 0x40000000) != 0) {
          uVar9 = 7;
        }
        if ((uVar2 & 0x3f000000) == 0x1c000000) {
                    /* try { // try from 0080e628 to 0090e62f has its CatchHandler @ 0080fa10 */
          uVar6 = 0xc0ffffff;
          goto LAB_0080e644;
        }
        if ((uVar2 & 0xff000000) == 0x98000000) {
          uVar6 = 0xffffff;
          uVar9 = 7;
          goto LAB_0080e644;
        }
        uVar5 = (ulong)((long)param_1 - (long)local_3f8) >> 2;
        local_3e8[uVar5 * 0x15] = (long)puVar17;
                    /* try { // try from 0080e7a4 to 0090e7ab has its CatchHandler @ 0080fa08 */
        if ((uVar2 & 0x9f000000) == 0x90000000) {
          uVar9 = 0;
          if ((uVar2 & 0x800000) != 0) {
            uVar9 = 0xffffffffffe00000;
          }
          uVar9 = ((ulong)param_1 & 0xfffffffffffff000) +
                  (uVar9 | (ulong)(uVar2 >> 3) & 0x1ffffc | (ulong)(uVar2 >> 0x1d) & 3) * 0x1000;
          if (((long)local_3f8 <= (long)uVar9) && ((long)uVar9 < (long)local_3f0)) {
            if (uVar5 < uVar9 - (long)local_3f8 >> 2) {
                    /* try { // try from 0080e8e0 to 0090e8fb has its CatchHandler @ 0080fa80 */
              __android_log_print(6,"A64_HOOK","ref_idx must be less than or equal to current_idx!")
              ;
            }
            puVar16 = puVar17 + 1;
                    /* try { // try from 0080e904 to 0090e90b has its CatchHandler @ 0080f9c4 */
            *puVar17 = uVar2;
            goto LAB_0080e5bc;
          }
LAB_0080e90c:
          puVar16 = puVar17;
          if ((iVar15 + 8U & 7) != 0) {
            puVar16 = puVar17 + 1;
            *puVar17 = 0xd503201f;
            local_3e8[uVar5 * 0x15] = (long)puVar16;
          }
          *(ulong *)(puVar16 + 2) = uVar9;
          *puVar16 = uVar2 & 0x1f | 0x58000040;
          puVar16[1] = 0x14000003;
          puVar16 = puVar16 + 4;
          goto LAB_0080e5bc;
        }
        if ((uVar2 & 0x9f000000) == 0x10000000) {
          lVar14 = 0;
          if ((uVar2 & 0x800000) != 0) {
            lVar14 = -0x200000;
          }
          uVar9 = (long)param_1 +
                  ((ulong)(uVar2 >> 3) & 0x1ffffc | (ulong)(uVar2 >> 0x1d) & 3) + lVar14;
          uVar13 = uVar9 - (long)puVar17;
          uVar11 = -uVar13;
          if (-1 < (long)uVar13) {
            uVar11 = uVar13;
          }
                    /* try { // try from 0080e7f0 to 0090e80b has its CatchHandler @ 0080fa0c */
          if (((long)uVar9 < (long)local_3f8 || (long)local_3f0 <= (long)uVar9) &&
             (0xffffe < uVar11)) goto LAB_0080e90c;
          if ((long)local_3f8 <= (long)uVar9 && (long)uVar9 < (long)local_3f0) {
            uVar9 = (uVar9 & 0xfffffffffffffffc) - (long)local_3f8 >> 2;
            if (uVar5 < uVar9) {
              plVar7 = local_3e8 + uVar9 * 0x15 + 1;
                    /* try { // try from 0080e870 to 0090e88b has its CatchHandler @ 0080fad8 */
              if (((((*plVar7 == 0) || (plVar7 = local_3e8 + uVar9 * 0x15 + 3, *plVar7 == 0)) ||
                   (plVar7 = local_3e8 + uVar9 * 0x15 + 5, *plVar7 == 0)) ||
                  ((((plVar7 = local_3e8 + uVar9 * 0x15 + 7, *plVar7 == 0 ||
                     (plVar7 = local_3e8 + uVar9 * 0x15 + 9, *plVar7 == 0)) ||
                    ((plVar7 = local_3e8 + uVar9 * 0x15 + 0xb, *plVar7 == 0 ||
                     ((plVar7 = local_3e8 + uVar9 * 0x15 + 0xd, *plVar7 == 0 ||
                      (plVar7 = local_3e8 + uVar9 * 0x15 + 0xf, *plVar7 == 0)))))) ||
                   (plVar7 = local_3e8 + uVar9 * 0x15 + 0x11, *plVar7 == 0)))) ||
                 (plVar7 = local_3e8 + uVar9 * 0x15 + 0x13, *plVar7 == 0)) {
                uVar13 = 0;
                *plVar7 = (long)puVar17;
                plVar7[1] = 0xffffff00000005;
              }
              else {
                uVar13 = 0;
              }
            }
            else {
              uVar13 = local_3e8[uVar9 * 0x15] - (long)puVar17;
            }
          }
          uVar8 = ((uint)uVar13 & 0x1fffff) << 3 | uVar2 & 0xff00001f;
          goto LAB_0080e5b4;
        }
        FUN_0080ea48(&local_3f8);
        puVar16 = puVar17 + 1;
        *puVar17 = *param_1;
      }
      param_1 = param_1 + 1;
      puVar18 = puVar18 + 1;
      bVar1 = 1 < (int)param_2;
      puVar17 = puVar16;
      param_2 = param_2 - 1;
    } while (bVar1);
  }
  uVar9 = (long)param_1 - (long)puVar16 >> 2;
  uVar5 = -uVar9;
  if (-1 < (long)uVar9) {
    uVar5 = uVar9;
  }
                    /* try { // try from 0080e9b8 to 0090e9c3 has its CatchHandler @ 0080ed88 */
  if (uVar5 < 0x1ffffff) {
    puVar18 = puVar16 + 1;
    *puVar16 = (uint)((long)param_1 - (long)puVar16) >> 2 & 0x3ffffff | 0x14000000;
  }
  else {
    puVar17 = puVar16;
    if (((int)puVar16 + 8U & 7) != 0) {
      puVar17 = puVar16 + 1;
      *puVar16 = 0xd503201f;
    }
    *(uint **)(puVar17 + 2) = param_1;
    puVar18 = puVar17 + 4;
    puVar17[0] = 0x58000051;
    puVar17[1] = 0xd61f0220;
  }
  FUN_0086c92c(param_3,puVar18);
                    /* try { // try from 0080ea04 to 0090ea0b has its CatchHandler @ 0080edb4 */
  if (*(long *)(lVar3 + 0x28) == local_a0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0070ea48 | FUN_0080ea48 */

void FUN_0080ea48(long param_1,long param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  
  param_1 = param_1 + param_2 * 0xa8;
  puVar2 = *(uint **)(param_1 + 0x18);
  if (puVar2 != (uint *)0x0) {
    piVar1 = (int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = 0;
    puVar3 = *(uint **)(param_1 + 0x28);
    *puVar2 = (*piVar1 - (int)puVar2 >> 2) << (ulong)(*(uint *)(param_1 + 0x20) & 0x1f) &
              *(uint *)(param_1 + 0x24) | *puVar2;
    if (puVar3 != (uint *)0x0) {
      *(undefined8 *)(param_1 + 0x28) = 0;
      puVar2 = *(uint **)(param_1 + 0x38);
                    /* try { // try from 0080eab8 to 0090eabb has its CatchHandler @ 0080edb0 */
      *puVar3 = (*piVar1 - (int)puVar3 >> 2) << (ulong)(*(uint *)(param_1 + 0x30) & 0x1f) &
                *(uint *)(param_1 + 0x34) | *puVar3;
                    /* try { // try from 0080eabc to 0090ebbf has its CatchHandler @ 0080c6e0 */
      if (puVar2 != (uint *)0x0) {
        *(undefined8 *)(param_1 + 0x38) = 0;
        puVar3 = *(uint **)(param_1 + 0x48);
        *puVar2 = (*piVar1 - (int)puVar2 >> 2) << (ulong)(*(uint *)(param_1 + 0x40) & 0x1f) &
                  *(uint *)(param_1 + 0x44) | *puVar2;
        if (puVar3 != (uint *)0x0) {
          *(undefined8 *)(param_1 + 0x48) = 0;
          puVar2 = *(uint **)(param_1 + 0x58);
          *puVar3 = (*piVar1 - (int)puVar3 >> 2) << (ulong)(*(uint *)(param_1 + 0x50) & 0x1f) &
                    *(uint *)(param_1 + 0x54) | *puVar3;
          if (puVar2 != (uint *)0x0) {
            *(undefined8 *)(param_1 + 0x58) = 0;
            puVar3 = *(uint **)(param_1 + 0x68);
            *puVar2 = (*piVar1 - (int)puVar2 >> 2) << (ulong)(*(uint *)(param_1 + 0x60) & 0x1f) &
                      *(uint *)(param_1 + 100) | *puVar2;
            if (puVar3 != (uint *)0x0) {
              *(undefined8 *)(param_1 + 0x68) = 0;
              puVar2 = *(uint **)(param_1 + 0x78);
              *puVar3 = (*piVar1 - (int)puVar3 >> 2) << (ulong)(*(uint *)(param_1 + 0x70) & 0x1f) &
                        *(uint *)(param_1 + 0x74) | *puVar3;
              if (puVar2 != (uint *)0x0) {
                *(undefined8 *)(param_1 + 0x78) = 0;
                puVar3 = *(uint **)(param_1 + 0x88);
                *puVar2 = (*piVar1 - (int)puVar2 >> 2) << (ulong)(*(uint *)(param_1 + 0x80) & 0x1f)
                          & *(uint *)(param_1 + 0x84) | *puVar2;
                if (puVar3 != (uint *)0x0) {
                  *(undefined8 *)(param_1 + 0x88) = 0;
                    /* try { // try from 0080ebc0 to 0090ebc7 has its CatchHandler @ 0080fa38 */
                  puVar2 = *(uint **)(param_1 + 0x98);
                  *puVar3 = (*piVar1 - (int)puVar3 >> 2) <<
                            (ulong)(*(uint *)(param_1 + 0x90) & 0x1f) & *(uint *)(param_1 + 0x94) |
                            *puVar3;
                  if (puVar2 != (uint *)0x0) {
                    *(undefined8 *)(param_1 + 0x98) = 0;
                    puVar3 = *(uint **)(param_1 + 0xa8);
                    *puVar2 = (*piVar1 - (int)puVar2 >> 2) <<
                              (ulong)(*(uint *)(param_1 + 0xa0) & 0x1f) & *(uint *)(param_1 + 0xa4)
                              | *puVar2;
                    if (puVar3 != (uint *)0x0) {
                      *(undefined8 *)(param_1 + 0xa8) = 0;
                    /* try { // try from 0080ec30 to 0090ec53 has its CatchHandler @ 0080edc4 */
                      *puVar3 = (*piVar1 - (int)puVar3 >> 2) <<
                                (ulong)(*(uint *)(param_1 + 0xb0) & 0x1f) &
                                *(uint *)(param_1 + 0xb4) | *puVar3;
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
  return;
}


/* ELF VA 0x0070ec3c | _INIT_76 */

void _INIT_76(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00993220,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0070ec5c | FUN_0080ec5c */

void FUN_0080ec5c(long *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  FILE *__stream;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  long local_3f0;
  long lStack_3e8;
  long local_3e0;
  undefined8 uStack_3d8;
  undefined1 local_3d0;
  undefined1 uStack_3cf;
  undefined1 uStack_3ce;
  undefined1 uStack_3cd;
  undefined4 uStack_3cc;
  long local_3c8;
  ulong uStack_3c0;
  long local_3b8;
  void *pvStack_3b0;
  long local_3a8;
  ulong uStack_3a0;
  long local_398;
  void *pvStack_390;
  undefined4 local_388;
  undefined1 local_384;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined7 local_280;
  undefined4 uStack_279;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  
                    /* try { // try from 0080ec68 to 0090ec6b has its CatchHandler @ 0080f978 */
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  uStack_260 = 0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  uStack_240 = 0;
  uStack_228 = 0;
  local_230 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
  uStack_1d8 = 0;
  uStack_1e0 = 0;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  __stream = fopen("/proc/self/maps","r");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,"KittyMemory","Couldn\'t open file %s.","/proc/self/maps");
  }
  else {
    pcVar6 = fgets((char *)&local_270,0x200,__stream);
    if (pcVar6 != (char *)0x0) {
      do {
        local_3d0 = 0;
        uStack_3cf = 0;
        uStack_3ce = 0;
        uStack_3cd = 0;
        lStack_3e8 = 0;
        local_3f0 = 0;
        uStack_3d8 = 0;
        local_3e0 = 0;
        uStack_3c0 = 0;
        local_3c8 = 0;
        pvStack_3b0 = (void *)0x0;
        local_3b8 = 0;
        uStack_3a0 = 0;
        local_3a8 = 0;
                    /* try { // try from 0080ed7c to 0090ed83 has its CatchHandler @ 0080ed8c */
        pvStack_390 = (void *)0x0;
        local_398 = 0;
        local_384 = 0;
                    /* try { // try from 0080ed84 to 0090edfb has its CatchHandler @ 0080c6e0 */
        local_388 = 0;
                    /* catch() { ... } // from try @ 0080e9b8 with catch @ 0080ed88 */
                    /* catch() { ... } // from try @ 0080e994 with catch @ 0080ed8c
                       catch() { ... } // from try @ 0080ed7c with catch @ 0080ed8c */
        local_280 = 0;
        uStack_279 = 0;
        uStack_378 = 0;
        local_380 = 0;
        uStack_368 = 0;
        uStack_370 = 0;
        uStack_358 = 0;
        local_360 = 0;
        uStack_348 = 0;
        uStack_350 = 0;
        uStack_338 = 0;
        local_340 = 0;
        uStack_328 = 0;
        uStack_330 = 0;
        uStack_318 = 0;
        local_320 = 0;
        uStack_308 = 0;
        uStack_310 = 0;
        uStack_2f8 = 0;
        local_300 = 0;
        uStack_2e8 = 0;
        uStack_2f0 = 0;
        uStack_2d8 = 0;
        local_2e0 = 0;
        uStack_2c8 = 0;
        uStack_2d0 = 0;
        uStack_2b8 = 0;
        local_2c0 = 0;
        uStack_2a8 = 0;
        uStack_2b0 = 0;
        uStack_298 = 0;
        local_2a0 = 0;
        uStack_288 = 0;
        uStack_290 = 0;
                    /* catch() { ... } // from try @ 0080eab8 with catch @ 0080edb0 */
                    /* catch() { ... } // from try @ 0080ea04 with catch @ 0080edb4 */
        sscanf((char *)&local_270,"%lx-%lx %4s %lx %s %lu %s",&local_3f0,&lStack_3e8,&local_388,
               &local_3c8,&local_280,&local_3a8,&local_380);
        local_3e0 = lStack_3e8 - local_3f0;
                    /* catch() { ... } // from try @ 0080ec30 with catch @ 0080edc4 */
        thunk_FUN_00826214(&uStack_3c0,&local_280);
        thunk_FUN_00826214(&uStack_3a0,&local_380);
        uVar4 = uStack_3d8;
        if ((char)local_388 == 'r') {
          uVar5 = (undefined4)uStack_3d8;
          uStack_3d8 = CONCAT35(uStack_3d8._5_3_,0x100000000);
          uStack_3d8 = CONCAT44(uStack_3d8._4_4_,uVar5) | 1;
          uVar4 = uStack_3d8;
        }
        uStack_3d8 = uVar4;
        if (local_388._1_1_ == 'w') {
          uStack_3d8._0_4_ = (undefined4)uVar4;
          uVar5 = (undefined4)uStack_3d8;
          uStack_3d8._6_2_ = (undefined2)(uVar4 >> 0x30);
          uStack_3d8._0_6_ = CONCAT15(1,(int5)uVar4);
          uStack_3d8 = CONCAT44(uStack_3d8._4_4_,uVar5) | 2;
        }
                    /* try { // try from 0080edfc to 0090edff has its CatchHandler @ 0080f974 */
        if (local_388._2_1_ == 'x') {
          uVar5 = (undefined4)uStack_3d8;
          uStack_3d8._0_7_ = CONCAT16(1,(undefined6)uStack_3d8);
          uStack_3d8 = (ulong)CONCAT34((int3)((uint7)(undefined7)uStack_3d8 >> 0x20),uVar5) | 4;
        }
                    /* try { // try from 0080ee20 to 0090ee37 has its CatchHandler @ 0080f9bc */
        local_3d0 = local_388._3_1_ == 's';
        uVar8 = local_388 & 0xffff;
        uStack_3d8 = CONCAT17(local_388._3_1_ == 'p',(undefined7)uStack_3d8);
                    /* try { // try from 0080ee38 to 0090eed3 has its CatchHandler @ 0080c6e0 */
        uStack_3cd = local_388._2_1_ == 'x' && uVar8 == 0x2d72;
        plVar1 = (long *)param_1[1];
        uStack_3ce = local_388._2_1_ == '-' && uVar8 == 0x7772;
        uStack_3cf = local_388._2_1_ == '-' && uVar8 == 0x2d72;
        if (plVar1 < (long *)param_1[2]) {
          plVar1[1] = lStack_3e8;
          *plVar1 = local_3f0;
          plVar1[3] = uStack_3d8;
          plVar1[2] = local_3e0;
          plVar1[5] = local_3c8;
          plVar1[4] = CONCAT44(uStack_3cc,
                               CONCAT13(uStack_3cd,
                                        CONCAT12(uStack_3ce,CONCAT11(uStack_3cf,local_3d0))));
          if ((uStack_3c0 & 1) == 0) {
            plVar1[8] = (long)pvStack_3b0;
            plVar1[7] = local_3b8;
            plVar1[6] = uStack_3c0;
          }
          else {
            FUN_002f188c(plVar1 + 6,pvStack_3b0,local_3b8);
          }
          plVar1[9] = local_3a8;
          if ((uStack_3a0 & 1) == 0) {
            plVar1[0xc] = (long)pvStack_390;
            plVar1[0xb] = local_398;
            plVar1[10] = uStack_3a0;
          }
          else {
            FUN_002f188c(plVar1 + 10,pvStack_390,local_398);
          }
          param_1[1] = (long)(plVar1 + 0xd);
          param_1[1] = (long)(plVar1 + 0xd);
        }
        else {
                    /* try { // try from 0080eedc to 0090efa3 has its CatchHandler @ 0080c6e0 */
          lVar7 = FUN_0080f568(param_1,&local_3f0);
          param_1[1] = lVar7;
        }
        if ((uStack_3a0 & 1) != 0) {
          free(pvStack_390);
        }
        if ((uStack_3c0 & 1) != 0) {
          free(pvStack_3b0);
        }
        pcVar6 = fgets((char *)&local_270,0x200,__stream);
      } while (pcVar6 != (char *)0x0);
    }
    fclose(__stream);
    lVar7 = *param_1;
    lVar2 = param_1[1];
    if (lVar7 == lVar2) {
      __android_log_print(6,"KittyMemory","getAllMaps err couldn\'t find any map");
    }
    else {
                    /* try { // try from 0080efa4 to 0090efc3 has its CatchHandler @ 0080fb88 */
      FUN_0080f90c(lVar7,lVar2,LZCOUNT((lVar2 - lVar7 >> 3) * 0x4ec4ec4ec4ec4ec5) * -2 + 0x7e,1);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0070f080 | FUN_0080f080 */

void FUN_0080f080(ulong *param_1,ulong param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (param_2 != 0) {
    puVar5 = (ulong *)*param_3;
    param_2 = param_2 & 0xffffffffffffff;
    lVar2 = param_3[1] - (long)puVar5;
    if (lVar2 != 0) {
      uVar3 = (lVar2 >> 3) * 0x4ec4ec4ec4ec4ec5;
      do {
        uVar4 = uVar3 >> 1;
        if (puVar5[uVar4 * 0xd + 1] <= param_2) {
          puVar5 = puVar5 + uVar4 * 0xd + 0xd;
          uVar4 = uVar3 + ~uVar4;
        }
        uVar3 = uVar4;
      } while (uVar3 != 0);
    }
    if (((puVar5 != (ulong *)param_3[1]) && (*puVar5 <= param_2)) && (param_2 < puVar5[1])) {
      uVar6 = puVar5[2];
      uVar4 = puVar5[5];
      uVar3 = puVar5[4];
      uVar8 = puVar5[1];
      uVar7 = *puVar5;
      param_1[3] = puVar5[3];
      param_1[2] = uVar6;
      param_1[5] = uVar4;
      param_1[4] = uVar3;
      param_1[1] = uVar8;
      *param_1 = uVar7;
      if ((puVar5[6] & 1) == 0) {
        uVar4 = puVar5[7];
        uVar3 = puVar5[6];
        param_1[8] = puVar5[8];
        param_1[7] = uVar4;
        param_1[6] = uVar3;
        param_1[9] = puVar5[9];
        bVar1 = (byte)puVar5[10];
      }
      else {
        FUN_002f188c(param_1 + 6,puVar5[8],puVar5[7]);
        param_1[9] = puVar5[9];
        bVar1 = (byte)puVar5[10];
      }
      if ((bVar1 & 1) != 0) {
        FUN_002f188c(param_1 + 10,puVar5[0xc],puVar5[0xb]);
        return;
      }
      uVar4 = puVar5[0xb];
      uVar3 = puVar5[10];
      param_1[0xc] = puVar5[0xc];
      param_1[0xb] = uVar4;
      param_1[10] = uVar3;
      return;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  return;
}


/* ELF VA 0x0070f200 | FUN_0080f200 */

bool FUN_0080f200(ulong param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  
  lVar6 = DAT_00993248;
  if ((DAT_00993248 < 1) && (DAT_00993248 = sysconf(0x27), lVar6 = DAT_00993248, DAT_00993248 < 1))
  {
    lVar6 = 0x1000;
    DAT_00993248 = sysconf(0x27);
  }
  lVar1 = DAT_00993248;
  if (DAT_00993248 < 1) {
    lVar1 = 0x1000;
  }
  lVar4 = DAT_00993248;
  if ((DAT_00993248 < 1) && (DAT_00993248 = sysconf(0x27), lVar4 = DAT_00993248, DAT_00993248 < 1))
  {
    lVar4 = 0x1000;
    DAT_00993248 = sysconf(0x27);
  }
  lVar2 = DAT_00993248;
  if (DAT_00993248 < 1) {
    lVar2 = 0x1000;
  }
  do {
    iVar3 = mprotect((void *)(-lVar6 & param_1),
                     ((param_1 + param_2 + lVar1) - 1 & -lVar4) - (-lVar2 & param_1),param_3);
    if (iVar3 != -1) break;
    piVar5 = (int *)__errno();
  } while (*piVar5 == 4);
  return iVar3 == 0;
}


/* ELF VA 0x0070f32c | FUN_0080f32c */

bool FUN_0080f32c(void *param_1,void *param_2,long param_3)

{
  void *pvVar1;
  byte bVar2;
  size_t __n;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  bool bVar9;
  void *local_d8;
  void *local_d0;
  long local_c0;
  long local_b8;
  long local_b0;
  uint local_a8;
  byte local_90;
  void *local_80;
  byte local_70;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  bVar8 = false;
  local_58 = *(long *)(lVar3 + 0x28);
  if (((param_1 != (void *)0x0) && (param_2 != (void *)0x0)) && (param_3 != 0)) {
    pvVar1 = (void *)(param_3 + (long)param_1);
    if (param_1 < pvVar1) {
      do {
        __n = (long)pvVar1 - (long)param_1;
        bVar8 = pvVar1 < param_1 || __n == 0;
        if (pvVar1 < param_1 || __n == 0) {
                    /* try { // try from 0080f4f4 to 0090f513 has its CatchHandler @ 0080fb80 */
          bVar8 = true;
          break;
        }
        FUN_0080ec5c(&local_d8);
        FUN_0080f080(&local_c0,param_1,&local_d8);
        pvVar5 = local_d8;
        pvVar4 = local_d0;
        if (local_d8 != (void *)0x0) {
          for (; pvVar4 != pvVar5; pvVar4 = (void *)((long)pvVar4 + -0x68)) {
            if ((*(byte *)((long)pvVar4 + -0x18) & 1) == 0) {
              bVar2 = *(byte *)((long)pvVar4 + -0x38);
            }
            else {
              free(*(void **)((long)pvVar4 + -8));
              bVar2 = *(byte *)((long)pvVar4 + -0x38);
            }
            if ((bVar2 & 1) != 0) {
              free(*(void **)((long)pvVar4 + -0x28));
            }
          }
          local_d0 = pvVar5;
          free(local_d8);
        }
        uVar6 = local_a8;
        if (((local_c0 == 0) || (local_b8 == 0)) || (local_b0 == 0)) {
LAB_0080f4d8:
          bVar9 = false;
        }
        else {
          if ((ulong)(local_b8 - (long)param_1) <= __n) {
            __n = local_b8 - (long)param_1;
          }
          if ((local_a8 >> 1 & 1) == 0) {
                    /* try { // try from 0080f448 to 0090f44f has its CatchHandler @ 0080f9c0 */
            uVar7 = FUN_0080f200(param_1,__n,local_a8 | 2);
            if ((uVar7 & 1) == 0) goto LAB_0080f4d8;
            memcpy(param_1,param_2,__n);
            FUN_0080f200(param_1,__n,uVar6);
          }
          else {
            memcpy(param_1,param_2,__n);
          }
          if (param_1 == (void *)0x0) {
            bVar9 = false;
          }
          else {
            if ((uVar6 >> 2 & 1) != 0) {
              FUN_0086c92c(param_1,(long)param_1 + __n);
            }
            param_1 = (void *)(__n + (long)param_1);
            param_2 = (void *)((long)param_2 + __n);
            bVar9 = true;
          }
        }
        if ((local_70 & 1) != 0) {
          free(local_60);
        }
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
      } while (bVar9);
    }
    else {
      bVar8 = false;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0080f514 to 0090f533 has its CatchHandler @ 0080fb7c */
    return bVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0070f568 | FUN_0080f568 */

undefined8 * FUN_0080f568(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  void *__ptr;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
                    /* try { // try from 0080f588 to 0090f58f has its CatchHandler @ 0080fb84 */
  lVar5 = tpidr_el0;
                    /* try { // try from 0080f590 to 0090f5af has its CatchHandler @ 0080fb48 */
  lVar6 = *(long *)(lVar5 + 0x28);
                    /* try { // try from 0080f5b0 to 0090f5d7 has its CatchHandler @ 0080fb44 */
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * 0x4ec4ec4ec4ec4ec5 + 1;
  if (uVar1 < 0x276276276276277) {
                    /* try { // try from 0080f5d8 to 0090f5f3 has its CatchHandler @ 0080fb2c */
    lVar10 = param_1[2] - *param_1 >> 3;
                    /* try { // try from 0080f5f4 to 0090f60f has its CatchHandler @ 0080fb20 */
    uVar12 = lVar10 * -0x6276276276276276;
    if (uVar12 < uVar1 || uVar12 - uVar1 == 0) {
      uVar12 = uVar1;
    }
                    /* try { // try from 0080f610 to 0090f62f has its CatchHandler @ 0080fb00 */
    if (0x13b13b13b13b13a < (ulong)(lVar10 * 0x4ec4ec4ec4ec4ec5)) {
      uVar12 = 0x276276276276276;
    }
    if (uVar12 == 0) {
      lVar10 = 0;
    }
    else {
      if (0x276276276276276 < uVar12) goto LAB_0080f810;
      lVar10 = FUN_0086ab34(uVar12 * 0x68);
                    /* try { // try from 0080f630 to 0090f64b has its CatchHandler @ 0080faf4 */
    }
    uVar8 = *param_2;
    uVar15 = param_2[3];
    uVar14 = param_2[2];
    puVar13 = (undefined8 *)(lVar10 + lVar7 * 8);
    lVar9 = lVar10 + uVar12 * 0x68;
                    /* try { // try from 0080f64c to 0090f667 has its CatchHandler @ 0080faf0 */
    puVar13[1] = param_2[1];
    *puVar13 = uVar8;
    puVar13[3] = uVar15;
    puVar13[2] = uVar14;
    uVar8 = param_2[4];
    bVar4 = *(byte *)(param_2 + 6);
    puVar13[5] = param_2[5];
    puVar13[4] = uVar8;
                    /* try { // try from 0080f668 to 0090f683 has its CatchHandler @ 0080faec */
    if ((bVar4 & 1) == 0) {
      uVar14 = param_2[6];
      uVar8 = param_2[8];
      puVar13[7] = param_2[7];
      puVar13[6] = uVar14;
      puVar13[8] = uVar8;
    }
    else {
                    /* try { // try from 0080f684 to 0090f69f has its CatchHandler @ 0080fae0 */
      FUN_002f188c(puVar13 + 6,param_2[8],param_2[7]);
    }
    lVar10 = lVar10 + lVar7 * 8;
    bVar4 = *(byte *)(param_2 + 10);
                    /* try { // try from 0080f6a0 to 0090f6a3 has its CatchHandler @ 0080fb48 */
    *(undefined8 *)(lVar10 + 0x48) = param_2[9];
    if ((bVar4 & 1) == 0) {
                    /* try { // try from 0080f6a8 to 0090f6c3 has its CatchHandler @ 0080facc */
      uVar14 = param_2[10];
      uVar8 = param_2[0xc];
      *(undefined8 *)(lVar10 + 0x58) = param_2[0xb];
      *(undefined8 *)(lVar10 + 0x50) = uVar14;
      *(undefined8 *)(lVar10 + 0x60) = uVar8;
    }
    else {
                    /* try { // try from 0080f6c4 to 0090f6df has its CatchHandler @ 0080fa7c */
      FUN_002f188c(lVar10 + 0x50,param_2[0xc],param_2[0xb]);
    }
    pvVar3 = (void *)*param_1;
    __ptr = (void *)param_1[1];
    puVar2 = puVar13 + 0xd;
    if (__ptr == pvVar3) {
      *param_1 = (long)puVar13;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar9;
    }
    else {
      do {
        uVar8 = *(undefined8 *)((long)__ptr + -0x48);
                    /* try { // try from 0080f6e0 to 0090f6fb has its CatchHandler @ 0080fa78 */
        uVar15 = *(undefined8 *)((long)__ptr + -0x50);
        uVar14 = *(undefined8 *)((long)__ptr + -0x58);
        uVar17 = *(undefined8 *)((long)__ptr + -0x60);
        uVar16 = *(undefined8 *)((long)__ptr + -0x68);
        puVar13[-8] = *(undefined8 *)((long)__ptr + -0x40);
        puVar13[-9] = uVar8;
        puVar13[-10] = uVar15;
        puVar13[-0xb] = uVar14;
        puVar13[-0xc] = uVar17;
        puVar13[-0xd] = uVar16;
        uVar14 = *(undefined8 *)((long)__ptr + -0x30);
        uVar8 = *(undefined8 *)((long)__ptr + -0x38);
                    /* try { // try from 0080f6fc to 0090f717 has its CatchHandler @ 0080fa6c */
        puVar13[-5] = *(undefined8 *)((long)__ptr + -0x28);
        puVar13[-6] = uVar14;
        puVar13[-7] = uVar8;
        *(undefined8 *)((long)__ptr + -0x30) = 0;
        *(undefined8 *)((long)__ptr + -0x28) = 0;
        *(undefined8 *)((long)__ptr + -0x38) = 0;
        puVar13[-4] = *(undefined8 *)((long)__ptr + -0x20);
                    /* try { // try from 0080f718 to 0090f733 has its CatchHandler @ 0080fa50 */
        uVar14 = *(undefined8 *)((long)__ptr + -0x10);
        uVar8 = *(undefined8 *)((long)__ptr + -0x18);
        puVar13[-1] = *(undefined8 *)((long)__ptr + -8);
        pvVar11 = (void *)((long)__ptr + -0x68);
        puVar13[-2] = uVar14;
        puVar13[-3] = uVar8;
        puVar13 = puVar13 + -0xd;
        *(undefined8 *)((long)__ptr + -0x10) = 0;
        *(undefined8 *)((long)__ptr + -8) = 0;
                    /* try { // try from 0080f734 to 0090f74f has its CatchHandler @ 0080fa4c */
        *(undefined8 *)((long)__ptr + -0x18) = 0;
        __ptr = pvVar11;
      } while (pvVar11 != pvVar3);
      pvVar3 = (void *)*param_1;
      pvVar11 = (void *)param_1[1];
      *param_1 = (long)puVar13;
      param_1[1] = (long)puVar2;
                    /* try { // try from 0080f750 to 0090f7a3 has its CatchHandler @ 0080fb44 */
      param_1[2] = lVar9;
      __ptr = pvVar11;
      for (; pvVar11 != pvVar3; pvVar11 = (void *)((long)pvVar11 + -0x68)) {
        if ((*(byte *)((long)pvVar11 + -0x18) & 1) == 0) {
          bVar4 = *(byte *)((long)pvVar11 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar11 + -8));
          bVar4 = *(byte *)((long)pvVar11 + -0x38);
        }
                    /* try { // try from 0080f7a4 to 0090f7bf has its CatchHandler @ 0080fa04 */
        if ((bVar4 & 1) != 0) {
          free(*(void **)((long)pvVar11 + -0x28));
        }
        __ptr = pvVar3;
      }
    }
    if (__ptr != (void *)0x0) {
                    /* try { // try from 0080f7c0 to 0090f7c3 has its CatchHandler @ 0080fab0 */
      free(__ptr);
    }
                    /* try { // try from 0080f7c8 to 0090f7cb has its CatchHandler @ 0080faa4 */
                    /* try { // try from 0080f7d0 to 0090f7d3 has its CatchHandler @ 0080fa98 */
    if (*(long *)(lVar5 + 0x28) == lVar6) {
                    /* try { // try from 0080f7d8 to 0090f7f3 has its CatchHandler @ 0080fa00 */
                    /* try { // try from 0080f7f4 to 0090f7f7 has its CatchHandler @ 0080fa90 */
      return puVar2;
    }
  }
  else {
                    /* try { // try from 0080f7fc to 0090f7ff has its CatchHandler @ 0080fa84 */
                    /* try { // try from 0080f804 to 0090f807 has its CatchHandler @ 0080fa80 */
    if (*(long *)(lVar5 + 0x28) != lVar6) goto LAB_0080f868;
                    /* try { // try from 0080f808 to 0090f827 has its CatchHandler @ 0080c6e0 */
    FUN_0080f8f4(param_1);
LAB_0080f810:
    if (*(long *)(lVar5 + 0x28) == lVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_0080f868:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0080f868 to 0090f883 has its CatchHandler @ 0080f9f0 */
  __stack_chk_fail();
}


/* ELF VA 0x0070f86c | FUN_0080f86c */

void FUN_0080f86c(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
                    /* try { // try from 0080f884 to 0090f89f has its CatchHandler @ 0080f9e4 */
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x68;
                    /* try { // try from 0080f8a0 to 0090f8bb has its CatchHandler @ 0080f9d8 */
    if ((*(byte *)(lVar2 + -0x18) & 1) != 0) {
      free(*(void **)(lVar2 + -8));
    }
    if ((*(byte *)(lVar2 + -0x38) & 1) != 0) {
                    /* try { // try from 0080f8bc to 0090f8bf has its CatchHandler @ 0080fa9c */
      free(*(void **)(lVar2 + -0x28));
    }
    lVar2 = param_1[2];
  }
                    /* try { // try from 0080f8c4 to 0090f8df has its CatchHandler @ 0080f9fc */
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
                    /* try { // try from 0080f8e0 to 0090f8fb has its CatchHandler @ 0080f9d4 */
  return;
}


/* ELF VA 0x0070f8f4 | FUN_0080f8f4 */

void FUN_0080f8f4(void)

{
                    /* try { // try from 0080f8fc to 0090f8ff has its CatchHandler @ 0080fa84 */
                    /* try { // try from 0080f904 to 0090f91f has its CatchHandler @ 0080f9d0 */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0070f90c | FUN_0080f90c */

void FUN_0080f90c(ulong *param_1,ulong *param_2,long param_3,uint param_4)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  byte bVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  undefined8 uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  ulong *puVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong *puVar34;
  undefined8 uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  undefined8 uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  undefined2 local_ea;
  undefined6 uStack_e8;
  undefined6 local_e0;
  undefined2 uStack_da;
  undefined6 local_d0;
  undefined2 uStack_ca;
  undefined6 uStack_c8;
  undefined2 uStack_c2;
  undefined2 local_aa;
  undefined6 uStack_a8;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined6 uStack_90;
  
                    /* try { // try from 0080f920 to 0090f93b has its CatchHandler @ 0080f9cc */
  lVar15 = tpidr_el0;
                    /* try { // try from 0080f93c to 0090f957 has its CatchHandler @ 0080f9c8 */
  lVar13 = *(long *)(lVar15 + 0x28);
LAB_0080f954:
  puVar29 = param_2 + -0xd;
  puVar18 = param_2 + -0x1a;
  puVar16 = param_2 + -0x27;
                    /* try { // try from 0080f96c to 0090f973 has its CatchHandler @ 0080f9b4 */
  puVar7 = param_1;
LAB_0080f970:
  do {
    param_1 = puVar7;
                    /* catch() { ... } // from try @ 0080edfc with catch @ 0080f974
                       try { // try from 0080f974 to 0090fc27 has its CatchHandler @ 0080c6e0 */
    uVar32 = (long)param_2 - (long)param_1;
                    /* catch() { ... } // from try @ 0080ec68 with catch @ 0080f978 */
                    /* catch() { ... } // from try @ 0080e66c with catch @ 0080f98c */
    uVar33 = ((long)uVar32 >> 3) * 0x4ec4ec4ec4ec4ec5;
    if (uVar33 - 2 == 0 || (long)uVar33 < 2) {
      if (uVar33 < 2) goto LAB_00810dcc;
                    /* catch() { ... } // from try @ 0080df80 with catch @ 0080f9a0 */
      if (uVar33 == 2) {
                    /* try { // try from 00810174 to 00910177 has its CatchHandler @ 008101b0 */
                    /* try { // try from 00810178 to 009101c7 has its CatchHandler @ 0081012c */
        if (*param_1 <= param_2[-0xd]) goto LAB_00810dcc;
LAB_008101a0:
        lVar15 = *(long *)(lVar15 + 0x28);
                    /* catch() { ... } // from try @ 00810174 with catch @ 008101b0 */
joined_r0x00810dc0:
        if (lVar15 == lVar13) {
          puVar7 = param_2 + -0xd;
LAB_008101bc:
                    /* catch() { ... } // from try @ 00810214 with catch @ 008101c8 */
          FUN_00811280(param_1,puVar7);
          return;
        }
        goto LAB_00810e04;
      }
    }
    else {
      if (uVar33 == 3) {
        puVar7 = param_1 + 0xd;
        uVar33 = *puVar7;
        puVar16 = param_2 + -0xd;
        if (uVar33 < *param_1) {
          if (*puVar16 < uVar33) goto LAB_008101a0;
          FUN_00811280(param_1,puVar7);
          if (*puVar16 < param_1[0xd]) {
            lVar15 = *(long *)(lVar15 + 0x28);
            param_1 = puVar7;
            goto joined_r0x00810dc0;
          }
          goto LAB_00810dcc;
        }
        if ((uVar33 <= *puVar16) || (FUN_00811280(puVar7,puVar16), *param_1 <= param_1[0xd]))
        goto LAB_00810dcc;
        if (*(long *)(lVar15 + 0x28) == lVar13) goto LAB_008101bc;
        goto LAB_00810e04;
      }
                    /* catch() { ... } // from try @ 0080eed4 with catch @ 0080f9b4
                       catch() { ... } // from try @ 0080f96c with catch @ 0080f9b4 */
      if (uVar33 == 4) {
        if (*(long *)(lVar15 + 0x28) == lVar13) {
                    /* try { // try from 00810210 to 00910213 has its CatchHandler @ 0081024c */
                    /* try { // try from 00810214 to 00910263 has its CatchHandler @ 008101c8 */
          FUN_00811418(param_1,param_1 + 0xd,param_1 + 0x1a,puVar29);
          return;
        }
        goto LAB_00810e04;
      }
                    /* catch() { ... } // from try @ 0080ccfc with catch @ 0080f9b8 */
                    /* catch() { ... } // from try @ 0080ee20 with catch @ 0080f9bc */
      if (uVar33 == 5) {
        FUN_00811418(param_1,param_1 + 0xd,param_1 + 0x1a,param_1 + 0x27);
                    /* catch() { ... } // from try @ 00810090 with catch @ 00810114 */
                    /* catch() { ... } // from try @ 00810178 with catch @ 0081012c */
        if ((((param_1[0x27] <= param_2[-0xd]) ||
             (FUN_00811280(param_1 + 0x27,param_2 + -0xd), param_1[0x1a] <= param_1[0x27])) ||
            (FUN_00811280(param_1 + 0x1a,param_1 + 0x27), param_1[0xd] <= param_1[0x1a])) ||
           (FUN_00811280(param_1 + 0xd,param_1 + 0x1a), *param_1 <= param_1[0xd]))
        goto LAB_00810dcc;
        if (*(long *)(lVar15 + 0x28) == lVar13) {
          puVar7 = param_1 + 0xd;
          goto LAB_008101bc;
        }
        goto LAB_00810e04;
      }
    }
                    /* catch() { ... } // from try @ 0080f448 with catch @ 0080f9c0 */
                    /* catch() { ... } // from try @ 0080e904 with catch @ 0080f9c4 */
    if ((long)uVar32 < 0x9c0) {
      puVar7 = param_1 + 0xd;
      if ((param_4 & 1) == 0) {
        if (param_1 != param_2 && puVar7 != param_2) {
          puVar16 = param_1 + 0x19;
          do {
            puVar18 = puVar7;
            uVar33 = param_1[0xd];
            if (uVar33 < *param_1) {
              uVar19 = puVar18[5];
              uVar25 = puVar18[4];
              uVar30 = puVar18[3];
              uVar21 = puVar18[2];
              uVar38 = puVar18[1];
              uVar4 = *(undefined1 *)((long)param_1 + 0x99);
              uVar20 = param_1[0x16];
              uVar31 = param_1[0x17];
              uVar39 = *(undefined8 *)((long)param_1 + 0xc2);
              uVar24 = *(undefined8 *)((long)param_1 + 0xba);
              uVar5 = *(undefined1 *)((long)param_1 + 0xb9);
              local_d0 = (undefined6)*(undefined8 *)((long)param_1 + 0x9a);
              uVar32 = param_1[0x14];
              uVar14 = param_1[0x15];
              param_1[0x15] = 0;
              param_1[0x17] = 0;
              uVar37 = param_1[0x13];
              uStack_ca = (undefined2)uVar32;
              param_1[0x13] = 0;
              param_1[0x14] = 0;
              uStack_90 = (undefined6)(param_1[0x19] >> 0x10);
              uStack_92 = (undefined2)((ulong)uVar39 >> 0x30);
              param_1[0x18] = 0;
              param_1[0x19] = 0;
              puVar7 = puVar16;
              do {
                puVar29 = puVar7;
                puVar29[-0xb] = puVar29[-0x18];
                puVar29[-0xc] = puVar29[-0x19];
                puVar29[-9] = puVar29[-0x16];
                puVar29[-10] = puVar29[-0x17];
                puVar29[-7] = puVar29[-0x14];
                puVar29[-8] = puVar29[-0x15];
                if ((puVar29[-6] & 1) != 0) {
                  free((void *)puVar29[-4]);
                }
                uVar22 = puVar29[-0x13];
                *(undefined2 *)(puVar29 + -0x13) = 0;
                puVar29[-5] = puVar29[-0x12];
                puVar29[-6] = uVar22;
                puVar29[-4] = puVar29[-0x11];
                puVar29[-3] = puVar29[-0x10];
                if ((puVar29[-2] & 1) != 0) {
                  free((void *)*puVar29);
                }
                puVar7 = puVar29 + -0xd;
                uVar22 = puVar29[-0xf];
                *(undefined2 *)(puVar29 + -0xf) = 0;
                *puVar29 = *puVar7;
                puVar29[-1] = puVar29[-0xe];
                puVar29[-2] = uVar22;
              } while (uVar33 < puVar29[-0x26]);
              puVar29[-0x19] = uVar33;
              puVar29[-0x14] = uVar19;
              puVar29[-0x15] = uVar25;
              puVar29[-0x16] = uVar30;
              puVar29[-0x17] = uVar21;
              puVar29[-0x18] = uVar38;
              if ((puVar29[-0x13] & 1) == 0) {
                bVar12 = 0;
              }
              else {
                free((void *)puVar29[-0x11]);
                bVar12 = (byte)puVar29[-0xf];
              }
              *(undefined1 *)((long)puVar29 + -0x97) = uVar4;
              *(char *)(puVar29 + -0x13) = (char)uVar37;
              puVar29[-0x12] = uVar32;
              *(ulong *)((long)puVar29 + -0x96) = CONCAT26(uStack_ca,local_d0);
              puVar29[-0x11] = uVar14;
              puVar29[-0x10] = uVar20;
              if ((bVar12 & 1) != 0) {
                free((void *)*puVar7);
              }
              *(char *)(puVar29 + -0xf) = (char)uVar31;
              *(undefined1 *)((long)puVar29 + -0x77) = uVar5;
              *puVar7 = CONCAT62(uStack_90,uStack_92);
              *(undefined8 *)((long)puVar29 + -0x6e) = uVar39;
              *(undefined8 *)((long)puVar29 + -0x76) = uVar24;
            }
            puVar16 = puVar16 + 0xd;
            puVar7 = puVar18 + 0xd;
            param_1 = puVar18;
          } while (puVar18 + 0xd != param_2);
        }
        goto LAB_00810dcc;
      }
      if (param_1 == param_2 || puVar7 == param_2) goto LAB_00810dcc;
      lVar28 = 0;
      puVar16 = param_1;
                    /* catch() { ... } // from try @ 00810210 with catch @ 0081024c */
      break;
    }
                    /* catch() { ... } // from try @ 0080f93c with catch @ 0080f9c8 */
    if (param_3 == 0) {
      if (param_1 == param_2) goto LAB_00810dcc;
                    /* catch() { ... } // from try @ 00810458 with catch @ 0081040c */
      uVar31 = uVar33 - 2 >> 1;
      uVar14 = uVar31;
      goto LAB_00810470;
    }
                    /* catch() { ... } // from try @ 0080f920 with catch @ 0080f9cc */
    uVar33 = uVar33 >> 1;
                    /* catch() { ... } // from try @ 0080f904 with catch @ 0080f9d0 */
    uVar14 = *puVar29;
                    /* catch() { ... } // from try @ 0080f8e0 with catch @ 0080f9d4 */
                    /* catch() { ... } // from try @ 0080f8a0 with catch @ 0080f9d8 */
                    /* catch() { ... } // from try @ 0080cea4 with catch @ 0080f9dc */
    puVar7 = param_1 + uVar33 * 0xd;
    if (uVar32 < 0x3401) {
      uVar33 = *param_1;
      if (uVar33 < *puVar7) {
                    /* catch() { ... } // from try @ 0080e59c with catch @ 0080fa34 */
                    /* catch() { ... } // from try @ 0080ebc0 with catch @ 0080fa38 */
        puVar9 = puVar29;
                    /* catch() { ... } // from try @ 0080f734 with catch @ 0080fa4c */
                    /* catch() { ... } // from try @ 0080f718 with catch @ 0080fa50 */
        if ((uVar14 < uVar33) ||
           (FUN_00811280(puVar7,param_1), puVar7 = param_1, *puVar29 < *param_1)) {
LAB_0080fb14:
          FUN_00811280(puVar7,puVar9);
        }
      }
      else {
                    /* catch() { ... } // from try @ 0080f668 with catch @ 0080faec */
                    /* catch() { ... } // from try @ 0080f64c with catch @ 0080faf0 */
                    /* catch() { ... } // from try @ 0080f630 with catch @ 0080faf4 */
                    /* catch() { ... } // from try @ 0080f610 with catch @ 0080fb00 */
                    /* catch() { ... } // from try @ 0080d558 with catch @ 0080fb08 */
        if ((uVar14 < uVar33) &&
           (FUN_00811280(param_1,puVar29), puVar9 = param_1, *param_1 < *puVar7)) goto LAB_0080fb14;
      }
      uVar33 = *param_1;
                    /* catch() { ... } // from try @ 0080f5f4 with catch @ 0080fb20 */
    }
    else {
                    /* catch() { ... } // from try @ 0080f884 with catch @ 0080f9e4 */
      uVar32 = *puVar7;
                    /* catch() { ... } // from try @ 0080ce38 with catch @ 0080f9e8 */
      puVar9 = param_1;
                    /* catch() { ... } // from try @ 0080f868 with catch @ 0080f9f0 */
      if (uVar32 < *param_1) {
                    /* catch() { ... } // from try @ 0080f84c with catch @ 0080f9f4 */
                    /* catch() { ... } // from try @ 0080f830 with catch @ 0080f9f8 */
        puVar8 = puVar29;
                    /* catch() { ... } // from try @ 0080d068 with catch @ 0080f9fc
                       catch() { ... } // from try @ 0080f8c4 with catch @ 0080f9fc */
                    /* catch() { ... } // from try @ 0080f7d8 with catch @ 0080fa00 */
                    /* catch() { ... } // from try @ 0080f7a4 with catch @ 0080fa04 */
                    /* catch() { ... } // from try @ 0080e7a4 with catch @ 0080fa08 */
                    /* catch() { ... } // from try @ 0080e7f0 with catch @ 0080fa0c */
                    /* catch() { ... } // from try @ 0080e628 with catch @ 0080fa10 */
                    /* catch() { ... } // from try @ 0080e200 with catch @ 0080fa14 */
        if ((uVar14 < uVar32) || (FUN_00811280(param_1,puVar7), puVar9 = puVar7, *puVar29 < *puVar7)
           ) {
LAB_0080fa90:
                    /* catch() { ... } // from try @ 0080e0e8 with catch @ 0080fa90
                       catch() { ... } // from try @ 0080f7f4 with catch @ 0080fa90 */
          FUN_00811280(puVar9,puVar8);
        }
      }
      else {
                    /* catch() { ... } // from try @ 0080f6fc with catch @ 0080fa6c */
                    /* catch() { ... } // from try @ 0080d430 with catch @ 0080fa70 */
                    /* catch() { ... } // from try @ 0080f6e0 with catch @ 0080fa78 */
                    /* catch() { ... } // from try @ 0080f6c4 with catch @ 0080fa7c */
                    /* catch() { ... } // from try @ 0080e8e0 with catch @ 0080fa80
                       catch() { ... } // from try @ 0080f804 with catch @ 0080fa80 */
                    /* catch() { ... } // from try @ 0080e158 with catch @ 0080fa84
                       catch() { ... } // from try @ 0080f7fc with catch @ 0080fa84
                       catch() { ... } // from try @ 0080f8fc with catch @ 0080fa84 */
        if ((uVar14 < uVar32) && (FUN_00811280(puVar7,puVar29), puVar8 = puVar7, *puVar7 < *param_1)
           ) goto LAB_0080fa90;
      }
      puVar8 = param_1 + 0xd;
                    /* catch() { ... } // from try @ 0080cfe8 with catch @ 0080fa98
                       catch() { ... } // from try @ 0080f7d0 with catch @ 0080fa98 */
                    /* catch() { ... } // from try @ 0080cf78 with catch @ 0080fa9c
                       catch() { ... } // from try @ 0080f8bc with catch @ 0080fa9c */
                    /* catch() { ... } // from try @ 0080ceec with catch @ 0080faa4
                       catch() { ... } // from try @ 0080f7c8 with catch @ 0080faa4 */
      puVar9 = param_1 + uVar33 * 0xd + -0xd;
      uVar32 = *puVar9;
                    /* catch() { ... } // from try @ 0080ce80 with catch @ 0080fab0
                       catch() { ... } // from try @ 0080f7c0 with catch @ 0080fab0 */
      if (uVar32 < *puVar8) {
        puVar11 = puVar18;
                    /* catch() { ... } // from try @ 0080e354 with catch @ 0080fabc */
                    /* catch() { ... } // from try @ 0080c814 with catch @ 0080facc
                       catch() { ... } // from try @ 0080cb08 with catch @ 0080facc
                       catch() { ... } // from try @ 0080f6a8 with catch @ 0080facc
                       catch() { ... } // from try @ 0080f828 with catch @ 0080facc */
                    /* catch() { ... } // from try @ 0080e870 with catch @ 0080fad8 */
        if ((*puVar18 < uVar32) ||
           (FUN_00811280(puVar8,puVar9), puVar8 = puVar9, *puVar18 < *puVar9)) {
LAB_0080fb58:
          FUN_00811280(puVar8,puVar11);
        }
      }
      else {
                    /* catch() { ... } // from try @ 0080f5d8 with catch @ 0080fb2c */
                    /* catch() { ... } // from try @ 0080f5b0 with catch @ 0080fb44
                       catch() { ... } // from try @ 0080f750 with catch @ 0080fb44 */
                    /* catch() { ... } // from try @ 0080f590 with catch @ 0080fb48
                       catch() { ... } // from try @ 0080f6a0 with catch @ 0080fb48 */
        if ((*puVar18 < uVar32) &&
           (FUN_00811280(puVar9,puVar18), puVar11 = puVar9, *puVar9 < *puVar8)) goto LAB_0080fb58;
      }
      puVar8 = param_1 + 0x1a;
                    /* catch() { ... } // from try @ 0080dae0 with catch @ 0080fb64 */
                    /* catch() { ... } // from try @ 0080d8ac with catch @ 0080fb6c */
      puVar11 = param_1 + uVar33 * 0xd + 0xd;
                    /* catch() { ... } // from try @ 0080f554 with catch @ 0080fb70 */
      uVar33 = *puVar11;
                    /* catch() { ... } // from try @ 0080f534 with catch @ 0080fb74 */
                    /* catch() { ... } // from try @ 0080d6e8 with catch @ 0080fb78 */
      if (uVar33 < *puVar8) {
                    /* catch() { ... } // from try @ 0080f514 with catch @ 0080fb7c */
                    /* catch() { ... } // from try @ 0080f4f4 with catch @ 0080fb80 */
        puVar10 = puVar16;
                    /* catch() { ... } // from try @ 0080f058 with catch @ 0080fb84
                       catch() { ... } // from try @ 0080f4d4 with catch @ 0080fb84
                       catch() { ... } // from try @ 0080f588 with catch @ 0080fb84 */
                    /* catch() { ... } // from try @ 0080efa4 with catch @ 0080fb88 */
        if ((*puVar16 < uVar33) ||
           (FUN_00811280(puVar8,puVar11), puVar8 = puVar11, *puVar16 < *puVar11)) {
LAB_0080fbdc:
          FUN_00811280(puVar8,puVar10);
        }
      }
      else if ((*puVar16 < uVar33) &&
              (FUN_00811280(puVar11,puVar16), puVar10 = puVar11, *puVar11 < *puVar8))
      goto LAB_0080fbdc;
      uVar33 = *puVar7;
      if (uVar33 < *puVar9) {
        if ((*puVar11 < uVar33) ||
           (FUN_00811280(puVar9,puVar7), puVar9 = puVar7, *puVar11 < *puVar7)) {
LAB_0080fc50:
                    /* try { // try from 0080fc50 to 0090fc7b has its CatchHandler @ 0080fc28 */
          FUN_00811280(puVar9,puVar11);
        }
      }
      else {
                    /* try { // try from 0080fc28 to 0090fc47 has its CatchHandler @ 0080fc28
                       catch() { ... } // from try @ 0080fc28 with catch @ 0080fc28
                       catch() { ... } // from try @ 0080fc50 with catch @ 0080fc28 */
        if ((*puVar11 < uVar33) &&
           (FUN_00811280(puVar7,puVar11), puVar11 = puVar7, *puVar7 < *puVar9)) goto LAB_0080fc50;
      }
      FUN_00811280(param_1,puVar7);
      uVar33 = *param_1;
                    /* catch() { ... } // from try @ 0080fc48 with catch @ 0080fc68 */
    }
                    /* catch() { ... } // from try @ 0080fcd4 with catch @ 0080fc7c */
    if (((param_4 & 1) != 0) || (param_1[-0xd] < uVar33)) {
      param_3 = param_3 + -1;
      uVar19 = param_1[5];
      uVar38 = param_1[4];
      uVar25 = param_1[3];
      uVar22 = param_1[2];
      uVar21 = param_1[1];
      puVar8 = param_1 + 6;
      uVar31 = *puVar8;
      local_d0 = (undefined6)*(undefined8 *)((long)param_1 + 0x32);
      uVar32 = param_1[7];
      uVar14 = param_1[8];
      uVar4 = *(undefined1 *)((long)param_1 + 0x31);
      *puVar8 = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      puVar9 = param_1 + 10;
                    /* try { // try from 0080fcc4 to 0090fcd3 has its CatchHandler @ 0080fd00 */
      uVar37 = *puVar9;
      uStack_ca = (undefined2)uVar32;
      uVar39 = *(undefined8 *)((long)param_1 + 0x5a);
      uVar24 = *(undefined8 *)((long)param_1 + 0x52);
                    /* try { // try from 0080fcd4 to 0090fd17 has its CatchHandler @ 0080fc7c */
      uVar20 = param_1[0xc];
      uVar30 = param_1[9];
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      uStack_90 = (undefined6)(uVar20 >> 0x10);
      uVar5 = *(undefined1 *)((long)param_1 + 0x51);
      uStack_92 = (undefined2)((ulong)uVar39 >> 0x30);
      *puVar9 = 0;
      lVar28 = 0;
      do {
        lVar1 = lVar28 + 0x68;
        lVar27 = lVar28 + 0x68;
                    /* catch() { ... } // from try @ 0080fcc4 with catch @ 0080fd00 */
        lVar28 = lVar1;
      } while (*(ulong *)((long)param_1 + lVar27) < uVar33);
      puVar11 = (ulong *)((long)param_1 + lVar1);
      puVar10 = param_2;
      if (lVar1 == 0x68) {
        do {
          if (puVar10 <= puVar11) break;
          puVar10 = puVar10 + -0xd;
        } while (uVar33 <= *puVar10);
      }
      else {
        do {
          puVar10 = puVar10 + -0xd;
                    /* catch() { ... } // from try @ 0080fd64 with catch @ 0080fd18 */
        } while (uVar33 <= *puVar10);
      }
      puVar7 = puVar11;
      puVar34 = puVar10;
      if (puVar11 < puVar10) {
        do {
          FUN_00811280(puVar7,puVar34);
          do {
            puVar7 = puVar7 + 0xd;
                    /* try { // try from 0080fd60 to 0090fd63 has its CatchHandler @ 0080fd9c */
                    /* try { // try from 0080fd64 to 0090fdb3 has its CatchHandler @ 0080fd18 */
          } while (*puVar7 < uVar33);
          do {
            puVar34 = puVar34 + -0xd;
          } while (uVar33 <= *puVar34);
        } while (puVar7 < puVar34);
      }
      puVar34 = puVar7 + -0xd;
      if (puVar34 != param_1) {
        uVar43 = puVar7[-10];
        uVar41 = puVar7[-0xb];
        uVar40 = puVar7[-8];
        uVar20 = puVar7[-9];
        uVar44 = *puVar34;
        param_1[1] = puVar7[-0xc];
        *param_1 = uVar44;
        param_1[3] = uVar43;
        param_1[2] = uVar41;
        param_1[5] = uVar40;
        param_1[4] = uVar20;
                    /* catch() { ... } // from try @ 0080fd60 with catch @ 0080fd9c */
        if ((param_1[6] & 1) != 0) {
          free((void *)param_1[8]);
        }
        uVar40 = puVar7[-6];
        uVar20 = puVar7[-7];
                    /* catch() { ... } // from try @ 0080fe00 with catch @ 0080fdb4 */
        param_1[8] = puVar7[-5];
        param_1[7] = uVar40;
        *puVar8 = uVar20;
        *(undefined2 *)(puVar7 + -7) = 0;
        param_1[9] = puVar7[-4];
        if ((param_1[10] & 1) != 0) {
          free((void *)param_1[0xc]);
        }
        uVar40 = puVar7[-2];
        uVar20 = puVar7[-3];
        param_1[0xc] = puVar7[-1];
        param_1[0xb] = uVar40;
        *puVar9 = uVar20;
        *(undefined2 *)(puVar7 + -3) = 0;
      }
      puVar7[-0xd] = uVar33;
                    /* try { // try from 0080fdfc to 0090fdff has its CatchHandler @ 0080fe38 */
      puVar7[-8] = uVar19;
      puVar7[-0xb] = uVar22;
      puVar7[-0xc] = uVar21;
                    /* try { // try from 0080fe00 to 0090fe4f has its CatchHandler @ 0080fdb4 */
      puVar7[-9] = uVar38;
      puVar7[-10] = uVar25;
      if ((puVar7[-7] & 1) != 0) {
        free((void *)puVar7[-5]);
      }
      *(undefined1 *)((long)puVar7 - 0x37) = uVar4;
      *(char *)(puVar7 + -7) = (char)uVar31;
      puVar7[-6] = uVar32;
      uVar33 = puVar7[-3];
      *(ulong *)((long)puVar7 - 0x36) = CONCAT26(uStack_ca,local_d0);
                    /* catch() { ... } // from try @ 0080fdfc with catch @ 0080fe38 */
      puVar7[-5] = uVar14;
      puVar7[-4] = uVar30;
      if ((uVar33 & 1) != 0) {
        free((void *)puVar7[-1]);
      }
                    /* catch() { ... } // from try @ 0081001c with catch @ 0080fe50 */
      *(char *)(puVar7 + -3) = (char)uVar37;
      *(undefined1 *)((long)puVar7 - 0x17) = uVar5;
      puVar7[-1] = CONCAT62(uStack_90,uStack_92);
      *(undefined8 *)((long)puVar7 - 0xe) = uVar39;
      *(undefined8 *)((long)puVar7 - 0x16) = uVar24;
      if (puVar10 <= puVar11) {
        uVar33 = FUN_00810e08(param_1,puVar34);
        uVar32 = FUN_00810e08(puVar7,param_2);
        if ((uVar32 & 1) != 0) goto LAB_008100c8;
        if ((uVar33 & 1) != 0) goto LAB_0080f970;
      }
      FUN_0080f90c(param_1,puVar34,param_3,param_4 & 1);
      param_4 = 0;
      goto LAB_0080f970;
    }
    uVar19 = param_1[5];
    uVar38 = param_1[4];
    uVar25 = param_1[3];
    uVar22 = param_1[2];
    uVar21 = param_1[1];
    uVar4 = *(undefined1 *)((long)param_1 + 0x31);
    puVar9 = param_1 + 6;
    uVar31 = *puVar9;
    local_d0 = (undefined6)*(undefined8 *)((long)param_1 + 0x32);
    uVar32 = param_1[7];
    uVar14 = param_1[8];
    *puVar9 = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    puVar8 = param_1 + 10;
    uVar37 = *puVar8;
    uVar39 = *(undefined8 *)((long)param_1 + 0x5a);
    uVar24 = *(undefined8 *)((long)param_1 + 0x52);
    uStack_ca = (undefined2)uVar32;
    uVar20 = param_1[0xc];
    uVar30 = param_1[9];
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    uStack_90 = (undefined6)(uVar20 >> 0x10);
    uVar5 = *(undefined1 *)((long)param_1 + 0x51);
    uStack_92 = (undefined2)((ulong)uVar39 >> 0x30);
    *puVar8 = 0;
    puVar7 = param_1;
    if (uVar33 < param_2[-0xd]) {
      do {
        puVar7 = puVar7 + 0xd;
                    /* try { // try from 0080ff44 to 0090ff47 has its CatchHandler @ 0081001c */
      } while (*puVar7 <= uVar33);
    }
    else {
      do {
        puVar7 = puVar7 + 0xd;
        if (param_2 <= puVar7) break;
      } while (*puVar7 <= uVar33);
    }
    puVar11 = param_2;
    if (puVar7 < param_2) {
      do {
        puVar11 = puVar11 + -0xd;
      } while (uVar33 < *puVar11);
    }
    while (puVar7 < puVar11) {
      FUN_00811280(puVar7,puVar11);
      do {
        puVar7 = puVar7 + 0xd;
      } while (*puVar7 <= uVar33);
      do {
        puVar11 = puVar11 + -0xd;
      } while (uVar33 < *puVar11);
    }
    if (puVar7 + -0xd != param_1) {
      uVar43 = puVar7[-10];
      uVar41 = puVar7[-0xb];
      uVar40 = puVar7[-8];
      uVar20 = puVar7[-9];
      uVar44 = puVar7[-0xd];
      param_1[1] = puVar7[-0xc];
      *param_1 = uVar44;
      param_1[3] = uVar43;
      param_1[2] = uVar41;
      param_1[5] = uVar40;
      param_1[4] = uVar20;
      if ((param_1[6] & 1) != 0) {
        free((void *)param_1[8]);
      }
                    /* try { // try from 00810000 to 00910007 has its CatchHandler @ 00810024 */
      uVar40 = puVar7[-6];
      uVar20 = puVar7[-7];
      param_1[8] = puVar7[-5];
                    /* try { // try from 00810008 to 0091000f has its CatchHandler @ 00810020 */
      param_1[7] = uVar40;
      *puVar9 = uVar20;
      *(undefined2 *)(puVar7 + -7) = 0;
                    /* try { // try from 00810010 to 0091001b has its CatchHandler @ 00810028 */
      param_1[9] = puVar7[-4];
                    /* catch() { ... } // from try @ 0080ff44 with catch @ 0081001c
                       try { // try from 0081001c to 00910047 has its CatchHandler @ 0080fe50 */
      if ((param_1[10] & 1) != 0) {
                    /* catch() { ... } // from try @ 00810008 with catch @ 00810020 */
                    /* catch() { ... } // from try @ 00810000 with catch @ 00810024 */
        free((void *)param_1[0xc]);
      }
                    /* catch() { ... } // from try @ 00810010 with catch @ 00810028 */
      uVar40 = puVar7[-2];
      uVar20 = puVar7[-3];
      param_1[0xc] = puVar7[-1];
      param_1[0xb] = uVar40;
      *puVar8 = uVar20;
      *(undefined2 *)(puVar7 + -3) = 0;
    }
    puVar7[-0xd] = uVar33;
                    /* catch() { ... } // from try @ 00810094 with catch @ 00810048 */
    puVar7[-8] = uVar19;
    puVar7[-0xb] = uVar22;
    puVar7[-0xc] = uVar21;
    puVar7[-9] = uVar38;
    puVar7[-10] = uVar25;
    if ((puVar7[-7] & 1) != 0) {
      free((void *)puVar7[-5]);
    }
    *(char *)(puVar7 + -7) = (char)uVar31;
    *(undefined1 *)((long)puVar7 + -0x37) = uVar4;
    puVar7[-6] = uVar32;
    *(ulong *)((long)puVar7 + -0x36) = CONCAT26(uStack_ca,local_d0);
    puVar7[-5] = uVar14;
    puVar7[-4] = uVar30;
    if ((puVar7[-3] & 1) != 0) {
                    /* try { // try from 00810090 to 00910093 has its CatchHandler @ 00810114 */
                    /* try { // try from 00810094 to 0091012b has its CatchHandler @ 00810048 */
      free((void *)puVar7[-1]);
    }
    param_4 = 0;
    *(char *)(puVar7 + -3) = (char)uVar37;
    *(undefined1 *)((long)puVar7 + -0x17) = uVar5;
    puVar7[-1] = CONCAT62(uStack_90,uStack_92);
    *(undefined8 *)((long)puVar7 + -0xe) = uVar39;
    *(undefined8 *)((long)puVar7 + -0x16) = uVar24;
    param_3 = param_3 + -1;
  } while( true );
  do {
    uVar33 = puVar16[0xd];
    if (uVar33 < *puVar16) {
      uVar19 = puVar7[5];
      uVar25 = puVar7[4];
      uVar30 = puVar7[3];
      uVar21 = puVar7[2];
      uVar38 = puVar7[1];
                    /* try { // try from 008102ac to 009102af has its CatchHandler @ 00810358 */
      uVar32 = puVar16[0x14];
      uVar14 = puVar16[0x15];
                    /* try { // try from 008102b0 to 0091036f has its CatchHandler @ 00810264 */
      uVar4 = *(undefined1 *)((long)puVar16 + 0x99);
      uVar39 = *(undefined8 *)((long)puVar16 + 0xc2);
      uVar24 = *(undefined8 *)((long)puVar16 + 0xba);
      uVar5 = *(undefined1 *)((long)puVar16 + 0xb9);
      local_d0 = (undefined6)*(undefined8 *)((long)puVar16 + 0x9a);
      uVar31 = puVar16[0x13];
      uStack_ca = (undefined2)uVar32;
      puVar16[0x13] = 0;
      puVar16[0x14] = 0;
      uStack_90 = (undefined6)(puVar16[0x19] >> 0x10);
      uVar20 = puVar16[0x16];
      puVar16[0x15] = 0;
      uVar37 = puVar16[0x17];
      uStack_92 = (undefined2)((ulong)uVar39 >> 0x30);
      puVar16[0x18] = 0;
      puVar16[0x19] = 0;
      puVar16[0x17] = 0;
      lVar1 = lVar28;
      do {
        lVar27 = lVar1;
        puVar2 = (undefined8 *)((long)param_1 + lVar27);
        puVar2[0xe] = puVar2[1];
        puVar2[0xd] = *puVar2;
        puVar2[0x10] = puVar2[3];
        puVar2[0xf] = puVar2[2];
        puVar2[0x12] = puVar2[5];
        puVar2[0x11] = puVar2[4];
        if ((*(byte *)(puVar2 + 0x13) & 1) != 0) {
          free((void *)puVar2[0x15]);
        }
        uVar17 = puVar2[6];
        *(undefined1 *)(puVar2 + 6) = 0;
        *(undefined1 *)((long)puVar2 + 0x31) = 0;
        puVar2[0x15] = puVar2[8];
        puVar2[0x14] = puVar2[7];
        puVar2[0x13] = uVar17;
        puVar2[0x16] = puVar2[9];
                    /* catch() { ... } // from try @ 008102ac with catch @ 00810358 */
        if ((*(byte *)(puVar2 + 0x17) & 1) != 0) {
          free(*(void **)((long)param_1 + lVar27 + 200));
        }
        uVar35 = *(undefined8 *)((long)param_1 + lVar27 + 0x50);
                    /* catch() { ... } // from try @ 008103bc with catch @ 00810370 */
        uVar17 = *(undefined8 *)((long)param_1 + lVar27 + 0x60);
        *(undefined2 *)((long)param_1 + lVar27 + 0x50) = 0;
        puVar2[0x18] = *(undefined8 *)((long)param_1 + lVar27 + 0x58);
        puVar2[0x17] = uVar35;
        puVar2[0x19] = uVar17;
        puVar16 = param_1;
        if (lVar27 == 0) goto LAB_008103a4;
        lVar1 = lVar27 + -0x68;
      } while (uVar33 < *(ulong *)((long)param_1 + lVar27 + -0x68));
      puVar16 = (ulong *)((long)param_1 + lVar27);
LAB_008103a4:
      *puVar16 = uVar33;
      puVar16[5] = uVar19;
                    /* try { // try from 008103b8 to 009103bb has its CatchHandler @ 008103f4 */
      puVar16[4] = uVar25;
      puVar16[3] = uVar30;
                    /* try { // try from 008103bc to 0091040b has its CatchHandler @ 00810370 */
      puVar16[2] = uVar21;
      puVar16[1] = uVar38;
      if ((*(byte *)((long)param_1 + lVar27 + 0x30) & 1) != 0) {
        free((void *)puVar16[8]);
      }
      *(char *)((long)param_1 + lVar27 + 0x30) = (char)uVar31;
      *(undefined1 *)((long)puVar16 + 0x31) = uVar4;
      *(ulong *)((long)puVar16 + 0x32) = CONCAT26(uStack_ca,local_d0);
      puVar16[7] = uVar32;
      puVar16[8] = uVar14;
      puVar16[9] = uVar20;
                    /* catch() { ... } // from try @ 008103b8 with catch @ 008103f4 */
      if ((*(byte *)((long)param_1 + lVar27 + 0x50) & 1) != 0) {
        free((void *)puVar16[0xc]);
      }
      *(char *)((long)param_1 + lVar27 + 0x50) = (char)uVar37;
      *(undefined1 *)((long)puVar16 + 0x51) = uVar5;
                    /* catch() { ... } // from try @ 008102b0 with catch @ 00810264 */
      *(undefined8 *)((long)puVar16 + 0x5a) = uVar39;
      *(undefined8 *)((long)puVar16 + 0x52) = uVar24;
      puVar16[0xc] = CONCAT62(uStack_90,uStack_92);
    }
    puVar18 = puVar7 + 0xd;
    lVar28 = lVar28 + 0x68;
    puVar16 = puVar7;
    puVar7 = puVar18;
  } while (puVar18 != param_2);
  goto LAB_00810dcc;
LAB_008100c8:
  param_2 = puVar34;
  if ((uVar33 & 1) != 0) goto LAB_00810dcc;
  goto LAB_0080f954;
LAB_00810470:
  do {
    if ((long)uVar14 <= (long)uVar31) {
      uVar19 = uVar14 << 1 | 1;
      uVar37 = uVar14 * 2 + 2;
                    /* catch() { ... } // from try @ 00810454 with catch @ 00810490 */
      puVar7 = param_1 + uVar19 * 0xd;
      if ((long)uVar37 < (long)uVar33) {
        uVar20 = *puVar7;
        uVar25 = puVar7[0xd];
                    /* catch() { ... } // from try @ 008104f4 with catch @ 008104a8 */
        uVar30 = uVar20;
        if (uVar20 <= uVar25) {
          uVar30 = uVar25;
        }
        puVar16 = puVar7 + 0xd;
        if (uVar25 <= uVar20) {
          uVar37 = uVar19;
          puVar16 = puVar7;
        }
        puVar7 = puVar16;
        puVar16 = param_1 + uVar14 * 0xd;
        uVar20 = *puVar16;
        if (uVar20 <= uVar30) {
LAB_008104e8:
          uVar21 = puVar16[5];
                    /* try { // try from 008104f0 to 009104f3 has its CatchHandler @ 0081052c */
          uVar41 = puVar16[4];
          uVar40 = puVar16[3];
                    /* try { // try from 008104f4 to 00910543 has its CatchHandler @ 008104a8 */
          uVar44 = puVar16[2];
          uVar43 = puVar16[1];
          uVar24 = *(undefined8 *)((long)puVar16 + 0x32);
          uVar4 = *(undefined1 *)((long)puVar16 + 0x31);
          uVar25 = param_1[uVar14 * 0xd + 6];
          uStack_c8 = (undefined6)(puVar16[7] >> 0x10);
          uStack_ca = (undefined2)((ulong)uVar24 >> 0x30);
          uVar19 = param_1[uVar14 * 0xd + 8];
          uVar30 = param_1[uVar14 * 0xd + 9];
          uVar17 = *(undefined8 *)((long)puVar16 + 0x5a);
          uVar39 = *(undefined8 *)((long)puVar16 + 0x52);
                    /* catch() { ... } // from try @ 008104f0 with catch @ 0081052c */
          param_1[uVar14 * 0xd + 6] = 0;
          param_1[uVar14 * 0xd + 7] = 0;
          uVar38 = param_1[uVar14 * 0xd + 10];
          uVar22 = puVar16[0xc];
                    /* catch() { ... } // from try @ 00810590 with catch @ 00810544 */
          uVar5 = *(undefined1 *)((long)puVar16 + 0x51);
          param_1[uVar14 * 0xd + 8] = 0;
          uStack_98 = (undefined6)uVar17;
          uStack_92 = (undefined2)uVar22;
          param_1[uVar14 * 0xd + 10] = 0;
          param_1[uVar14 * 0xd + 0xb] = 0;
          param_1[uVar14 * 0xd + 0xc] = 0;
          do {
            while( true ) {
              puVar18 = puVar7;
              uVar45 = puVar18[2];
              uVar42 = puVar18[5];
              uVar36 = puVar18[4];
              uVar26 = puVar18[1];
              uVar23 = *puVar18;
              puVar16[3] = puVar18[3];
              puVar16[2] = uVar45;
              puVar16[5] = uVar42;
              puVar16[4] = uVar36;
              puVar16[1] = uVar26;
              *puVar16 = uVar23;
              if ((puVar16[6] & 1) != 0) {
                free((void *)puVar16[8]);
              }
              uVar42 = puVar18[7];
              uVar36 = puVar18[6];
              puVar16[8] = puVar18[8];
                    /* catch() { ... } // from try @ 0081058c with catch @ 008105c8 */
              puVar16[7] = uVar42;
              puVar16[6] = uVar36;
              *(undefined2 *)(puVar18 + 6) = 0;
              puVar16[9] = puVar18[9];
                    /* catch() { ... } // from try @ 0081062c with catch @ 008105e0 */
              if ((puVar16[10] & 1) != 0) {
                free((void *)puVar16[0xc]);
              }
              uVar42 = puVar18[0xb];
              uVar36 = puVar18[10];
              puVar16[0xc] = puVar18[0xc];
              puVar16[0xb] = uVar42;
              puVar16[10] = uVar36;
              *(undefined2 *)(puVar18 + 10) = 0;
              if ((long)uVar31 < (long)uVar37) goto LAB_0081063c;
              uVar36 = uVar37 << 1 | 1;
              uVar37 = uVar37 * 2 + 2;
              puVar29 = param_1 + uVar36 * 0xd;
              puVar16 = puVar18;
              if ((long)uVar37 < (long)uVar33) break;
                    /* try { // try from 00810628 to 0091062b has its CatchHandler @ 00810664 */
                    /* try { // try from 0081062c to 0091067b has its CatchHandler @ 008105e0 */
              puVar7 = puVar29;
              uVar37 = uVar36;
              if (*puVar29 < uVar20) goto LAB_0081063c;
            }
            uVar26 = *puVar29;
            uVar23 = puVar29[0xd];
            uVar42 = uVar26;
            if (uVar26 <= uVar23) {
              uVar42 = uVar23;
            }
            puVar7 = puVar29 + 0xd;
            if (uVar23 <= uVar26) {
              uVar37 = uVar36;
              puVar7 = puVar29;
            }
                    /* try { // try from 0081058c to 0091058f has its CatchHandler @ 008105c8 */
                    /* try { // try from 00810590 to 009105df has its CatchHandler @ 00810544 */
          } while (uVar20 <= uVar42);
LAB_0081063c:
          *puVar18 = uVar20;
          puVar18[5] = uVar21;
          puVar18[4] = uVar41;
          puVar18[3] = uVar40;
          puVar18[2] = uVar44;
          puVar18[1] = uVar43;
          if ((puVar18[6] & 1) == 0) {
            *(char *)(puVar18 + 6) = (char)uVar25;
            *(undefined1 *)((long)puVar18 + 0x31) = uVar4;
            *(undefined8 *)((long)puVar18 + 0x32) = uVar24;
            puVar18[7] = CONCAT62(uStack_c8,uStack_ca);
            puVar18[8] = uVar19;
            puVar18[9] = uVar30;
          }
          else {
            free((void *)puVar18[8]);
                    /* catch() { ... } // from try @ 00810628 with catch @ 00810664 */
            *(char *)(puVar18 + 6) = (char)uVar25;
            *(undefined1 *)((long)puVar18 + 0x31) = uVar4;
                    /* catch() { ... } // from try @ 008106c8 with catch @ 0081067c */
            *(undefined8 *)((long)puVar18 + 0x32) = uVar24;
            puVar18[7] = CONCAT62(uStack_c8,uStack_ca);
            puVar18[8] = uVar19;
            puVar18[9] = uVar30;
            if ((puVar18[10] & 1) != 0) {
              free((void *)puVar18[0xc]);
            }
          }
          *(char *)(puVar18 + 10) = (char)uVar38;
                    /* try { // try from 00810454 to 00910457 has its CatchHandler @ 00810490 */
          *(ulong *)((long)puVar18 + 0x5a) = CONCAT26(uStack_92,uStack_98);
          *(undefined8 *)((long)puVar18 + 0x52) = uVar39;
                    /* try { // try from 00810458 to 009104a7 has its CatchHandler @ 0081040c */
          *(undefined1 *)((long)puVar18 + 0x51) = uVar5;
          puVar18[0xc] = uVar22;
        }
      }
      else {
        puVar16 = param_1 + uVar14 * 0xd;
        uVar20 = *puVar16;
        uVar37 = uVar19;
        if (uVar20 <= *puVar7) goto LAB_008104e8;
      }
    }
    bVar3 = uVar14 != 0;
    uVar14 = uVar14 - 1;
  } while (bVar3);
  uVar33 = uVar32 / 0x68;
                    /* try { // try from 008106c4 to 009106c7 has its CatchHandler @ 00810764 */
  do {
    uVar32 = param_1[7];
    uVar14 = param_1[8];
    uVar20 = param_1[9];
    local_e0 = (undefined6)*(undefined8 *)((long)param_1 + 0x32);
    uVar4 = *(undefined1 *)((long)param_1 + 0x31);
    uVar24 = *(undefined8 *)((long)param_1 + 0x52);
    uVar40 = param_1[1];
    uVar22 = *param_1;
    uVar5 = (undefined1)param_1[6];
    uStack_da = (undefined2)uVar32;
    uVar21 = param_1[3];
    uVar38 = param_1[2];
    uVar25 = param_1[5];
    uVar30 = param_1[4];
    uStack_e8 = (undefined6)(param_1[0xb] >> 0x10);
                    /* catch() { ... } // from try @ 008106c4 with catch @ 00810764 */
    local_ea = (undefined2)((ulong)uVar24 >> 0x30);
    uVar31 = param_1[10];
    uVar19 = param_1[0xc];
                    /* catch() { ... } // from try @ 008107c8 with catch @ 0081077c */
    uVar6 = *(undefined1 *)((long)param_1 + 0x51);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    puVar7 = param_1;
    uVar37 = 0;
    do {
                    /* try { // try from 008107c4 to 009107c7 has its CatchHandler @ 00810800 */
                    /* try { // try from 008107c8 to 00910817 has its CatchHandler @ 0081077c */
      uVar43 = uVar37 << 1 | 1;
      uVar41 = uVar37 * 2 + 2;
      puVar16 = puVar7 + uVar37 * 0xd + 0xd;
      uVar44 = uVar43;
      if (((long)uVar41 < (long)uVar33) &&
         (puVar16 = puVar7 + uVar37 * 0xd + 0x1a, uVar44 = uVar41,
         puVar7[uVar37 * 0xd + 0x1a] <= puVar7[uVar37 * 0xd + 0xd])) {
        puVar16 = puVar7 + uVar37 * 0xd + 0xd;
        uVar44 = uVar43;
      }
      uVar42 = puVar16[2];
      uVar41 = puVar16[5];
      uVar37 = puVar16[4];
                    /* catch() { ... } // from try @ 008107c4 with catch @ 00810800 */
      uVar36 = puVar16[1];
      uVar43 = *puVar16;
      puVar7[3] = puVar16[3];
      puVar7[2] = uVar42;
      puVar7[5] = uVar41;
      puVar7[4] = uVar37;
      puVar7[1] = uVar36;
      *puVar7 = uVar43;
      if ((puVar7[6] & 1) != 0) {
                    /* catch() { ... } // from try @ 00810864 with catch @ 00810818 */
        free((void *)puVar7[8]);
      }
      uVar41 = puVar16[7];
      uVar37 = puVar16[6];
      puVar7[8] = puVar16[8];
      puVar7[7] = uVar41;
      puVar7[6] = uVar37;
      *(undefined2 *)(puVar16 + 6) = 0;
      puVar7[9] = puVar16[9];
      if ((puVar7[10] & 1) != 0) {
        free((void *)puVar7[0xc]);
      }
      uVar41 = puVar16[0xb];
      uVar37 = puVar16[10];
      puVar7[0xc] = puVar16[0xc];
      puVar7[0xb] = uVar41;
      puVar7[10] = uVar37;
      *(undefined2 *)(puVar16 + 10) = 0;
      puVar7 = puVar16;
      uVar37 = uVar44;
    } while ((long)uVar44 <= (long)(uVar33 - 2 >> 1));
    puVar7 = param_2 + -0xd;
    if (puVar16 == puVar7) {
      puVar16[1] = uVar40;
      *puVar16 = uVar22;
      puVar16[3] = uVar21;
      puVar16[2] = uVar38;
      puVar16[5] = uVar25;
      puVar16[4] = uVar30;
      if ((puVar16[6] & 1) == 0) {
                    /* try { // try from 008106c8 to 0091077b has its CatchHandler @ 0081067c */
        *(undefined1 *)(puVar16 + 6) = uVar5;
        *(undefined1 *)((long)puVar16 + 0x31) = uVar4;
        puVar16[7] = uVar32;
        *(ulong *)((long)puVar16 + 0x32) = CONCAT26(uStack_da,local_e0);
        puVar16[8] = uVar14;
        puVar16[9] = uVar20;
      }
      else {
        free((void *)puVar16[8]);
        *(undefined1 *)(puVar16 + 6) = uVar5;
        *(undefined1 *)((long)puVar16 + 0x31) = uVar4;
        puVar16[9] = uVar20;
        *(ulong *)((long)puVar16 + 0x32) = CONCAT26(uStack_da,local_e0);
        puVar16[7] = uVar32;
        puVar16[8] = uVar14;
        if ((puVar16[10] & 1) != 0) {
                    /* try { // try from 00810954 to 0091096f has its CatchHandler @ 00814a18 */
          free((void *)puVar16[0xc]);
        }
      }
      *(char *)(puVar16 + 10) = (char)uVar31;
      *(undefined1 *)((long)puVar16 + 0x51) = uVar6;
      puVar16[0xb] = CONCAT62(uStack_e8,local_ea);
      puVar16[0xc] = uVar19;
      *(undefined8 *)((long)puVar16 + 0x52) = uVar24;
    }
    else {
      uVar44 = param_2[-10];
      uVar43 = param_2[-0xb];
                    /* try { // try from 00810860 to 00910863 has its CatchHandler @ 0081089c */
      uVar41 = param_2[-8];
      uVar37 = param_2[-9];
                    /* try { // try from 00810864 to 009108b3 has its CatchHandler @ 00810818 */
      uVar36 = *puVar7;
      puVar16[1] = param_2[-0xc];
      *puVar16 = uVar36;
      puVar16[3] = uVar44;
      puVar16[2] = uVar43;
      puVar16[5] = uVar41;
      puVar16[4] = uVar37;
      if ((puVar16[6] & 1) != 0) {
        free((void *)puVar16[8]);
      }
      uVar41 = param_2[-6];
      uVar37 = param_2[-7];
      puVar16[8] = param_2[-5];
      puVar16[7] = uVar41;
      puVar16[6] = uVar37;
      *(undefined2 *)(param_2 + -7) = 0;
                    /* catch() { ... } // from try @ 00810860 with catch @ 0081089c */
      puVar16[9] = param_2[-4];
      if ((puVar16[10] & 1) != 0) {
        free((void *)puVar16[0xc]);
      }
                    /* try { // try from 008108b4 to 00910953 has its CatchHandler @ 008108b4
                       catch() { ... } // from try @ 008108b4 with catch @ 008108b4
                       catch() { ... } // from try @ 0081147c with catch @ 008108b4
                       catch() { ... } // from try @ 00811bdc with catch @ 008108b4
                       catch() { ... } // from try @ 00811d9c with catch @ 008108b4
                       catch() { ... } // from try @ 00811efc with catch @ 008108b4
                       catch() { ... } // from try @ 00811ffc with catch @ 008108b4
                       catch() { ... } // from try @ 008138cc with catch @ 008108b4
                       catch() { ... } // from try @ 00814810 with catch @ 008108b4 */
      uVar41 = param_2[-2];
      uVar37 = param_2[-3];
      puVar16[0xc] = param_2[-1];
      puVar16[0xb] = uVar41;
      puVar16[10] = uVar37;
      *(undefined2 *)(param_2 + -3) = 0;
      param_2[-0xc] = uVar40;
      *puVar7 = uVar22;
      param_2[-10] = uVar21;
      param_2[-0xb] = uVar38;
      param_2[-8] = uVar25;
      param_2[-9] = uVar30;
      if ((param_2[-7] & 1) == 0) {
        *(undefined1 *)(param_2 + -7) = uVar5;
        *(undefined1 *)((long)param_2 - 0x37) = uVar4;
        param_2[-6] = uVar32;
        *(ulong *)((long)param_2 - 0x36) = CONCAT26(uStack_da,local_e0);
        param_2[-5] = uVar14;
        param_2[-4] = uVar20;
      }
      else {
        free((void *)param_2[-5]);
        *(undefined1 *)(param_2 + -7) = uVar5;
        *(undefined1 *)((long)param_2 - 0x37) = uVar4;
        param_2[-4] = uVar20;
        *(ulong *)((long)param_2 - 0x36) = CONCAT26(uStack_da,local_e0);
        param_2[-6] = uVar32;
        param_2[-5] = uVar14;
        if ((param_2[-3] & 1) != 0) {
          free((void *)param_2[-1]);
        }
      }
      *(char *)(param_2 + -3) = (char)uVar31;
      *(undefined1 *)((long)param_2 - 0x17) = uVar6;
      uVar32 = (long)puVar16 + (0x68 - (long)param_1);
      param_2[-2] = CONCAT62(uStack_e8,local_ea);
      *(undefined8 *)((long)param_2 - 0x16) = uVar24;
      param_2[-1] = uVar19;
      if (0x68 < (long)uVar32) {
        uVar14 = *puVar16;
        uVar32 = uVar32 / 0x68 - 2 >> 1;
        if (param_1[uVar32 * 0xd] < uVar14) {
          uVar30 = puVar16[5];
          uVar21 = puVar16[4];
          uVar38 = puVar16[3];
          uVar40 = puVar16[2];
          uVar22 = puVar16[1];
          uVar24 = *(undefined8 *)((long)puVar16 + 0x32);
          uVar19 = puVar16[6];
          uVar39 = *(undefined8 *)((long)puVar16 + 0x52);
          uVar4 = *(undefined1 *)((long)puVar16 + 0x31);
          uStack_a8 = (undefined6)(puVar16[7] >> 0x10);
          local_aa = (undefined2)((ulong)uVar24 >> 0x30);
          uVar31 = puVar16[8];
          uVar37 = puVar16[9];
                    /* try { // try from 00810a44 to 00910a4b has its CatchHandler @ 00814968 */
          uVar20 = puVar16[10];
          uVar5 = *(undefined1 *)((long)puVar16 + 0x51);
          puVar16[6] = 0;
          puVar16[7] = 0;
          uVar25 = puVar16[0xc];
          puVar16[8] = 0;
          uStack_c8 = (undefined6)*(undefined8 *)((long)puVar16 + 0x5a);
          uStack_c2 = (undefined2)uVar25;
          puVar16[10] = 0;
          puVar16[0xb] = 0;
          puVar16[0xc] = 0;
          puVar18 = param_1 + uVar32 * 0xd;
          do {
            puVar29 = puVar18;
            uVar42 = puVar29[2];
            uVar43 = puVar29[5];
            uVar41 = puVar29[4];
            uVar36 = puVar29[1];
            uVar44 = *puVar29;
            puVar16[3] = puVar29[3];
            puVar16[2] = uVar42;
            puVar16[5] = uVar43;
            puVar16[4] = uVar41;
            puVar16[1] = uVar36;
            *puVar16 = uVar44;
                    /* try { // try from 00810a8c to 00910aa3 has its CatchHandler @ 00814a14 */
            if ((puVar16[6] & 1) != 0) {
              free((void *)puVar16[8]);
            }
            uVar43 = puVar29[7];
            uVar41 = puVar29[6];
            puVar16[8] = puVar29[8];
            puVar16[7] = uVar43;
            puVar16[6] = uVar41;
            *(undefined2 *)(puVar29 + 6) = 0;
            puVar16[9] = puVar29[9];
            if ((puVar16[10] & 1) != 0) {
              free((void *)puVar16[0xc]);
            }
            uVar43 = puVar29[0xb];
            uVar41 = puVar29[10];
            puVar16[0xc] = puVar29[0xc];
            puVar16[0xb] = uVar43;
            puVar16[10] = uVar41;
            *(undefined2 *)(puVar29 + 10) = 0;
            if (uVar32 == 0) break;
            uVar32 = uVar32 - 1 >> 1;
            puVar18 = param_1 + uVar32 * 0xd;
            puVar16 = puVar29;
          } while (param_1[uVar32 * 0xd] < uVar14);
          *puVar29 = uVar14;
          puVar29[5] = uVar30;
          puVar29[4] = uVar21;
          puVar29[3] = uVar38;
          puVar29[2] = uVar40;
          puVar29[1] = uVar22;
          if ((puVar29[6] & 1) == 0) {
            *(char *)(puVar29 + 6) = (char)uVar19;
            *(undefined1 *)((long)puVar29 + 0x31) = uVar4;
            *(undefined8 *)((long)puVar29 + 0x32) = uVar24;
            puVar29[7] = CONCAT62(uStack_a8,local_aa);
            puVar29[8] = uVar31;
            puVar29[9] = uVar37;
          }
          else {
            free((void *)puVar29[8]);
            *(char *)(puVar29 + 6) = (char)uVar19;
            *(undefined1 *)((long)puVar29 + 0x31) = uVar4;
            *(undefined8 *)((long)puVar29 + 0x32) = uVar24;
            puVar29[7] = CONCAT62(uStack_a8,local_aa);
            puVar29[8] = uVar31;
            puVar29[9] = uVar37;
            if ((puVar29[10] & 1) != 0) {
              free((void *)puVar29[0xc]);
            }
          }
          *(char *)(puVar29 + 10) = (char)uVar20;
          *(undefined1 *)((long)puVar29 + 0x51) = uVar5;
          *(ulong *)((long)puVar29 + 0x5a) = CONCAT26(uStack_c2,uStack_c8);
          *(undefined8 *)((long)puVar29 + 0x52) = uVar39;
          puVar29[0xc] = uVar25;
        }
      }
    }
    bVar3 = 2 < (long)uVar33;
    uVar33 = uVar33 - 1;
    param_2 = puVar7;
  } while (bVar3);
LAB_00810dcc:
                    /* try { // try from 00810dcc to 00910de7 has its CatchHandler @ 00814ac4 */
  if (*(long *)(lVar15 + 0x28) == lVar13) {
    return;
  }
LAB_00810e04:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00710e08 | FUN_00810e08 */

void FUN_00810e08(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  bool bVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  ulong *puVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined8 uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined2 uStack_82;
  undefined6 uStack_80;
  undefined6 local_78;
  undefined2 uStack_72;
  
                    /* try { // try from 00810e28 to 00910e5b has its CatchHandler @ 008149ec */
  lVar5 = tpidr_el0;
  uVar12 = ((long)param_2 - (long)param_1 >> 3) * 0x4ec4ec4ec4ec4ec5;
  lVar15 = *(long *)(lVar5 + 0x28);
  if ((long)uVar12 < 3) {
    if (1 < uVar12) {
      if (uVar12 == 2) {
                    /* try { // try from 00810f48 to 00910f63 has its CatchHandler @ 008149cc */
        if (param_2[-0xd] < *param_1) {
LAB_00810f7c:
          puVar10 = param_2 + -0xd;
          goto LAB_00810f80;
        }
      }
      else {
LAB_00810f8c:
        puVar17 = param_1 + 0xd;
        uVar12 = *puVar17;
        puVar16 = param_1 + 0x1a;
        puVar10 = param_1;
        if (uVar12 < *param_1) {
          puVar11 = puVar16;
          if ((*puVar16 < uVar12) ||
             (FUN_00811280(param_1,puVar17), puVar10 = puVar17, param_1[0x1a] < param_1[0xd])) {
LAB_00811050:
            FUN_00811280(puVar10,puVar11);
          }
        }
        else if ((*puVar16 < uVar12) &&
                (FUN_00811280(puVar17,puVar16), puVar11 = puVar17, param_1[0xd] < *param_1))
        goto LAB_00811050;
        if (param_1 + 0x27 != param_2) {
          lVar18 = 0;
          iVar19 = 0;
          puVar10 = param_1 + 0x27;
          do {
            uVar12 = *puVar10;
            if (uVar12 < *puVar16) {
              uVar13 = puVar10[5];
              uVar24 = puVar10[2];
              uVar21 = puVar10[1];
              uVar27 = puVar10[4];
              uVar26 = puVar10[3];
              uVar3 = *(undefined1 *)((long)puVar10 + 0x31);
              uVar20 = puVar10[9];
              local_78 = (undefined6)*(undefined8 *)((long)puVar10 + 0x32);
              uVar1 = puVar10[7];
              uVar2 = puVar10[8];
              uVar25 = *(undefined8 *)((long)puVar10 + 0x5a);
              uVar22 = *(undefined8 *)((long)puVar10 + 0x52);
              puVar10[8] = 0;
              uStack_72 = (undefined2)uVar1;
              uVar6 = puVar10[6];
              uStack_80 = (undefined6)(puVar10[0xc] >> 0x10);
              uVar7 = puVar10[10];
              puVar10[6] = 0;
              puVar10[7] = 0;
              uVar4 = *(undefined1 *)((long)puVar10 + 0x51);
              uStack_82 = (undefined2)((ulong)uVar25 >> 0x30);
                    /* try { // try from 0081111c to 0091111f has its CatchHandler @ 00814a2c */
              puVar10[0xb] = 0;
              puVar10[0xc] = 0;
              puVar10[10] = 0;
              lVar8 = lVar18;
              do {
                lVar14 = lVar8;
                *(undefined8 *)((long)param_1 + lVar14 + 0x160) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0xf8);
                *(undefined8 *)((long)param_1 + lVar14 + 0x158) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0xf0);
                *(undefined8 *)((long)param_1 + lVar14 + 0x140) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0xd8);
                *(undefined8 *)((long)param_1 + lVar14 + 0x138) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0xd0);
                *(undefined8 *)((long)param_1 + lVar14 + 0x150) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0xe8);
                *(undefined8 *)((long)param_1 + lVar14 + 0x148) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0xe0);
                if ((*(byte *)((long)param_1 + lVar14 + 0x168) & 1) != 0) {
                  free(*(void **)((long)param_1 + lVar14 + 0x178));
                }
                    /* try { // try from 0081115c to 0091116b has its CatchHandler @ 008149d8 */
                uVar23 = *(undefined8 *)((long)param_1 + lVar14 + 0x100);
                *(undefined2 *)((long)param_1 + lVar14 + 0x100) = 0;
                *(undefined8 *)((long)param_1 + lVar14 + 0x170) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x108);
                *(undefined8 *)((long)param_1 + lVar14 + 0x168) = uVar23;
                *(undefined8 *)((long)param_1 + lVar14 + 0x178) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x110);
                *(undefined8 *)((long)param_1 + lVar14 + 0x180) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x118);
                if ((*(byte *)((long)param_1 + lVar14 + 0x188) & 1) != 0) {
                  free(*(void **)((long)param_1 + lVar14 + 0x198));
                }
                    /* try { // try from 00811188 to 0091118f has its CatchHandler @ 008149d4 */
                uVar23 = *(undefined8 *)((long)param_1 + lVar14 + 0x120);
                *(undefined2 *)((long)param_1 + lVar14 + 0x120) = 0;
                *(undefined8 *)((long)param_1 + lVar14 + 400) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x128);
                *(undefined8 *)((long)param_1 + lVar14 + 0x188) = uVar23;
                *(undefined8 *)((long)param_1 + lVar14 + 0x198) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x130);
                puVar16 = param_1;
                if (lVar14 == -0xd0) goto LAB_008111cc;
                lVar8 = lVar14 + -0x68;
              } while (uVar12 < *(ulong *)((long)param_1 + lVar14 + 0x68));
              puVar16 = (ulong *)((long)param_1 + lVar14 + 0xd0);
LAB_008111cc:
              *puVar16 = uVar12;
              puVar16[5] = uVar13;
              puVar16[2] = uVar24;
              puVar16[1] = uVar21;
              puVar16[4] = uVar27;
              puVar16[3] = uVar26;
              if ((*(byte *)((long)param_1 + lVar14 + 0x100) & 1) != 0) {
                free((void *)puVar16[8]);
              }
              *(char *)((long)param_1 + lVar14 + 0x100) = (char)uVar6;
              *(undefined1 *)((long)param_1 + lVar14 + 0x101) = uVar3;
              *(ulong *)((long)param_1 + lVar14 + 0x108) = uVar1;
              *(ulong *)((long)param_1 + lVar14 + 0x102) = CONCAT26(uStack_72,local_78);
              *(ulong *)((long)param_1 + lVar14 + 0x110) = uVar2;
              puVar16[9] = uVar20;
              if ((*(byte *)((long)param_1 + lVar14 + 0x120) & 1) != 0) {
                free((void *)puVar16[0xc]);
              }
              iVar19 = iVar19 + 1;
              *(char *)((long)param_1 + lVar14 + 0x120) = (char)uVar7;
              *(undefined1 *)((long)param_1 + lVar14 + 0x121) = uVar4;
              *(ulong *)((long)param_1 + lVar14 + 0x130) = CONCAT62(uStack_80,uStack_82);
              *(undefined8 *)((long)param_1 + lVar14 + 0x12a) = uVar25;
              *(undefined8 *)((long)param_1 + lVar14 + 0x122) = uVar22;
              if (iVar19 == 8) {
                bVar9 = puVar10 + 0xd == param_2;
                goto LAB_00810e6c;
              }
            }
            puVar17 = puVar10 + 0xd;
            lVar18 = lVar18 + 0x68;
            puVar16 = puVar10;
            puVar10 = puVar17;
          } while (puVar17 != param_2);
          bVar9 = true;
          goto LAB_00810e6c;
        }
      }
    }
  }
  else {
                    /* try { // try from 00810ea4 to 00910ebf has its CatchHandler @ 008149e8 */
    if (uVar12 == 3) {
      puVar10 = param_1 + 0xd;
      uVar12 = *puVar10;
      puVar16 = param_2 + -0xd;
      if (uVar12 < *param_1) {
        if ((*puVar16 < uVar12) ||
           (FUN_00811280(param_1,puVar10), puVar17 = param_1 + 0xd, param_1 = puVar10,
           *puVar16 < *puVar17)) goto LAB_00810f7c;
      }
      else {
                    /* try { // try from 00810ff4 to 00910ffb has its CatchHandler @ 00814990 */
        if ((*puVar16 < uVar12) && (FUN_00811280(puVar10,puVar16), param_1[0xd] < *param_1)) {
LAB_00810f80:
          FUN_00811280(param_1,puVar10);
          bVar9 = true;
          goto LAB_00810e6c;
        }
      }
    }
    else {
      if (uVar12 == 4) {
        FUN_00811418(param_1,param_1 + 0xd,param_1 + 0x1a,param_2 + -0xd);
        bVar9 = true;
        goto LAB_00810e6c;
      }
      if (uVar12 != 5) goto LAB_00810f8c;
      FUN_00811418(param_1,param_1 + 0xd,param_1 + 0x1a,param_1 + 0x27);
      if ((((param_2[-0xd] < param_1[0x27]) &&
           (FUN_00811280(param_1 + 0x27,param_2 + -0xd), param_1[0x27] < param_1[0x1a])) &&
          (FUN_00811280(param_1 + 0x1a,param_1 + 0x27), param_1[0x1a] < param_1[0xd])) &&
         (FUN_00811280(param_1 + 0xd,param_1 + 0x1a), param_1[0xd] < *param_1)) {
        puVar10 = param_1 + 0xd;
        goto LAB_00810f80;
      }
    }
  }
  bVar9 = true;
LAB_00810e6c:
  if (*(long *)(lVar5 + 0x28) != lVar15) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar9);
  }
  return;
}


/* ELF VA 0x00711280 | FUN_00811280 */

void FUN_00811280(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte *pbVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined2 local_82;
  undefined6 uStack_80;
  undefined6 local_78;
  undefined2 uStack_72;
  
  lVar8 = tpidr_el0;
  lVar9 = *(long *)(lVar8 + 0x28);
  uVar5 = *(undefined1 *)(param_1 + 6);
  uVar6 = *(undefined1 *)((long)param_1 + 0x31);
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  param_1[6] = 0;
  param_1[7] = 0;
  pbVar12 = (byte *)(param_1 + 10);
                    /* try { // try from 008112cc to 009112e3 has its CatchHandler @ 00814aa4 */
  bVar4 = *pbVar12;
  param_1[8] = 0;
  uVar7 = *(undefined1 *)((long)param_1 + 0x51);
  uVar10 = *(undefined8 *)((long)param_1 + 0x52);
  local_78 = (undefined6)*(undefined8 *)((long)param_1 + 0x32);
  uVar11 = param_1[0xb];
  uVar3 = param_1[0xc];
  pbVar12[0] = 0;
  pbVar12[1] = 0;
  pbVar12[2] = 0;
  pbVar12[3] = 0;
  pbVar12[4] = 0;
  pbVar12[5] = 0;
  pbVar12[6] = 0;
  pbVar12[7] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uVar22 = param_1[3];
  uVar21 = param_1[2];
  uVar20 = param_1[5];
  uVar19 = param_1[4];
  uVar16 = param_2[2];
  uVar15 = param_2[5];
  uVar14 = param_2[4];
  uVar18 = param_2[1];
  uVar17 = *param_2;
  uVar13 = param_1[9];
  uStack_72 = (undefined2)uVar1;
  uStack_80 = (undefined6)((ulong)uVar11 >> 0x10);
  param_1[3] = param_2[3];
  param_1[2] = uVar16;
  param_1[5] = uVar15;
  param_1[4] = uVar14;
  uVar15 = param_1[1];
  uVar14 = *param_1;
  param_1[1] = uVar18;
  *param_1 = uVar17;
  uVar16 = param_2[6];
  uVar11 = param_2[8];
                    /* try { // try from 00811318 to 0091131b has its CatchHandler @ 00814c48 */
  local_82 = (undefined2)((ulong)uVar10 >> 0x30);
  param_1[7] = param_2[7];
  param_1[6] = uVar16;
  param_1[8] = uVar11;
  *(undefined2 *)(param_2 + 6) = 0;
  param_1[9] = param_2[9];
  if ((*pbVar12 & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  uVar16 = param_2[0xb];
  uVar11 = param_2[10];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar16;
  *(undefined8 *)pbVar12 = uVar11;
  *(undefined2 *)(param_2 + 10) = 0;
  param_2[5] = uVar20;
  param_2[4] = uVar19;
  param_2[1] = uVar15;
  *param_2 = uVar14;
  param_2[3] = uVar22;
  param_2[2] = uVar21;
  if ((*(byte *)(param_2 + 6) & 1) == 0) {
    *(undefined1 *)(param_2 + 6) = uVar5;
    *(undefined1 *)((long)param_2 + 0x31) = uVar6;
    *(ulong *)((long)param_2 + 0x32) = CONCAT26(uStack_72,local_78);
    param_2[7] = uVar1;
    param_2[8] = uVar2;
    param_2[9] = uVar13;
  }
  else {
    free((void *)param_2[8]);
    *(undefined1 *)(param_2 + 6) = uVar5;
    *(undefined1 *)((long)param_2 + 0x31) = uVar6;
    *(ulong *)((long)param_2 + 0x32) = CONCAT26(uStack_72,local_78);
    param_2[7] = uVar1;
    param_2[8] = uVar2;
    param_2[9] = uVar13;
    if ((*(byte *)(param_2 + 10) & 1) != 0) {
      free((void *)param_2[0xc]);
    }
  }
  *(byte *)(param_2 + 10) = bVar4;
  *(undefined1 *)((long)param_2 + 0x51) = uVar7;
  *(undefined8 *)((long)param_2 + 0x52) = uVar10;
  param_2[0xb] = CONCAT62(uStack_80,local_82);
  param_2[0xc] = uVar3;
  if (*(long *)(lVar8 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00711418 | FUN_00811418 */

void FUN_00811418(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  
  uVar3 = *param_2;
  puVar1 = param_1;
  if (uVar3 < *param_1) {
    puVar2 = param_3;
    if ((uVar3 <= *param_3) &&
       (FUN_00811280(param_1,param_2), puVar1 = param_2, *param_2 <= *param_3)) goto LAB_008114b0;
  }
  else if ((uVar3 <= *param_3) ||
          (FUN_00811280(param_2,param_3), puVar2 = param_2, *param_1 <= *param_2))
  goto LAB_008114b0;
  FUN_00811280(puVar1,puVar2);
LAB_008114b0:
  if (((*param_4 < *param_3) && (FUN_00811280(param_3,param_4), *param_3 < *param_2)) &&
     (FUN_00811280(param_2,param_3), *param_2 < *param_1)) {
    FUN_00811280(param_1,param_2);
    return;
  }
  return;
}


/* ELF VA 0x00711528 | FUN_00811528 */

void FUN_00811528(undefined8 *param_1)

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


/* ELF VA 0x0071153c | FUN_0081153c */

void FUN_0081153c(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)(param_1 + 0x10);
  pvVar1 = (void *)*puVar2;
  *(void **)(param_1 + 0x18) = pvVar1;
  if (*(void **)(param_1 + 0x20) != pvVar1) {
    *puVar2 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
  }
  puVar3 = (undefined8 *)(param_1 + 0x28);
  pvVar1 = (void *)*puVar3;
  *(void **)(param_1 + 0x30) = pvVar1;
  if (*(void **)(param_1 + 0x38) != pvVar1) {
    *puVar3 = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    if (pvVar1 == (void *)0x0) goto LAB_008115b4;
    free(pvVar1);
    pvVar1 = (void *)*puVar3;
  }
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x30) = pvVar1;
    free(pvVar1);
  }
LAB_008115b4:
  pvVar1 = (void *)*puVar2;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x18) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


/* ELF VA 0x007115e8 | FUN_008115e8 */

int FUN_008115e8(uint param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  ulong uVar4;
  undefined *puVar5;
  
  if (DAT_0093cec8 == 2) {
                    /* try { // try from 00811614 to 00911617 has its CatchHandler @ 00814b74 */
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00993250);
    if (DAT_0093cec8 == 2) {
      uVar4 = FUN_00811ac0(iVar3);
      if ((uVar4 & 1) == 0) {
        if ((DAT_00993278 & 1) == 0) {
          if (param_1 < 3) {
            DAT_0099327c = param_1;
            FUN_00811b7c(param_2 & 1);
            FUN_00811d70();
            iVar3 = FUN_0081221c(0xb);
            if (iVar3 == 0) {
              iVar3 = FUN_0081221c(7);
              if (iVar3 == 0) {
                iVar3 = FUN_008127a8();
                if (iVar3 == 0) {
                  FUN_00812eec();
                  FUN_008153b0();
                  FUN_008153e8();
                  iVar3 = FUN_0081419c();
                  if (iVar3 == 0) {
                    iVar3 = FUN_008189c8();
                    DAT_0093cec8 = 0;
                    if (iVar3 != 0) {
                      DAT_0093cec8 = 0x27;
                    }
                  }
                  else {
                    DAT_0093cec8 = 0xc;
                  }
                }
                else {
                  DAT_0093cec8 = 0xb;
                }
              }
              else {
                DAT_0093cec8 = 9;
              }
            }
            else {
              DAT_0093cec8 = 8;
            }
          }
          else {
            DAT_0093cec8 = 3;
          }
        }
        else {
          DAT_0093cec8 = 0x2d;
        }
      }
      else {
        DAT_0093cec8 = 7;
      }
      puVar5 = &DAT_0017107e;
    }
    else {
      puVar5 = &UNK_0017448c;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993250);
  }
  else {
    puVar5 = &UNK_0017448c;
  }
  iVar3 = DAT_0093cec8;
  if (DAT_0093cecc < 7) {
    pcVar2 = "UNIQUE";
    if (param_1 != 1) {
      pcVar2 = "MULTI";
    }
    pcVar1 = "SHARED";
    if (param_1 != 0) {
      pcVar1 = pcVar2;
    }
    pcVar2 = "true";
    if ((param_2 & 1) == 0) {
      pcVar2 = "false";
    }
    __android_log_print(6,"shadowhook_tag",
                        "%s: shadowhook init(default_mode: %s, debuggable: %s), init-errno: %d, real-init: %s"
                        ,"shadowhook version 2.0.1",pcVar1,pcVar2,DAT_0093cec8,puVar5);
  }
  FUN_00811af8(iVar3);
  return iVar3;
}


/* ELF VA 0x007117b0 | FUN_008117b0 */

undefined4 FUN_008117b0(void)

{
  return DAT_0093cec8;
}


/* ELF VA 0x007117c0 | FUN_008117c0 */

undefined4 FUN_008117c0(void)

{
  return DAT_0099327c;
}


/* ELF VA 0x007117d0 | thunk_FUN_00811b20 */

void * thunk_FUN_00811b20(void)

{
  void *pvVar1;
  
  if (DAT_00993284 == '\x01') {
    pvVar1 = pthread_getspecific(DAT_00993280);
    return pvVar1;
  }
  return (void *)0x7;
}


/* ELF VA 0x007117d4 | thunk_FUN_00811b54 */

char * thunk_FUN_00811b54(uint param_1)

{
  if (param_1 < 0x2e) {
    return &DAT_001a80c0 + *(int *)(&DAT_001a80c0 + (ulong)param_1 * 4);
  }
  return "Unknown error number";
}


/* ELF VA 0x007117d8 | FUN_008117d8 */

void FUN_008117d8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_00811820("hook_func_addr",param_1,param_2,param_3,0,0);
  return;
}


/* ELF VA 0x00711820 | FUN_00811820 */

long FUN_00811820(undefined8 param_1,long param_2,long param_3,long param_4,uint param_5,
                 uint param_6,undefined8 param_7,char *param_8,char *param_9)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  if (DAT_0093cecc < 5) {
    pcVar1 = "unknown";
    if (param_8 != (char *)0x0) {
      pcVar1 = param_8;
    }
    pcVar2 = "unknown";
    if (param_9 != (char *)0x0) {
      pcVar2 = param_9;
    }
                    /* try { // try from 008119a4 to 00911b07 has its CatchHandler @ 00814aa4 */
    __android_log_print(4,"shadowhook_tag","shadowhook: %s(%s, %s, %p, %p, %u) ...",param_1,pcVar1,
                        pcVar2,param_2,param_3,param_5);
  }
  FUN_00811ad4();
  iVar3 = 3;
  if ((param_2 != 0) && (param_3 != 0)) {
    if ((((param_5 & 7) < 5) && ((param_5 & 7) != 3)) &&
       ((((param_4 != 0 || ((param_5 >> 2 & 1) == 0)) &&
         (uVar4 = FUN_00811a38(param_8), (uVar4 & 1) != 0)) &&
        (uVar4 = FUN_00811a38(param_9), (uVar4 & 1) != 0)))) {
      if ((DAT_00993278 & 1) == 0) {
                    /* try { // try from 008118d8 to 009118e3 has its CatchHandler @ 00814b7c */
        iVar3 = DAT_0093cec8;
        if (DAT_0093cec8 == 0) {
          lVar5 = FUN_00818854(param_2,param_3,param_4,param_5,param_6 & 1,1,param_7,param_8,param_9
                              );
          if (lVar5 == 0) {
            iVar3 = 4;
          }
          else {
            iVar3 = FUN_00818ed0();
            if (iVar3 == 0) {
              if (DAT_0093cecc < 5) {
                __android_log_print(4,"shadowhook_tag","shadowhook: %s(%p, %p, %u) OK. return: %p",
                                    param_1,param_2,param_3,param_5,lVar5);
              }
              iVar3 = 0;
              goto LAB_0081193c;
            }
            FUN_0081893c(lVar5);
          }
        }
      }
      else {
        iVar3 = 0x2d;
      }
    }
  }
  if (DAT_0093cecc < 7) {
    uVar6 = FUN_00811b54(iVar3);
    __android_log_print(6,"shadowhook_tag","shadowhook: %s(%p, %p, %u) FAILED. %d - %s",param_1,
                        param_2,param_3,param_5,iVar3,uVar6);
  }
  lVar5 = 0;
LAB_0081193c:
  FUN_00811af8(iVar3);
                    /* try { // try from 0081194c to 00911953 has its CatchHandler @ 00814a64 */
  return lVar5;
}


/* ELF VA 0x00711a38 | FUN_00811a38 */

bool FUN_00811a38(byte *param_1)

{
  bool bVar1;
  bool bVar2;
  size_t sVar3;
  uint uVar4;
  
  if (param_1 != (byte *)0x0) {
    sVar3 = strlen((char *)param_1);
    bVar2 = false;
    if (sVar3 != 0) {
      do {
        sVar3 = sVar3 - 1;
        uVar4 = (uint)*param_1;
        bVar1 = uVar4 - 0xe < 0xfffffffb;
        bVar2 = uVar4 != 0x20 && bVar1;
        param_1 = param_1 + 1;
      } while ((uVar4 != 0x20 && bVar1) && sVar3 != 0);
    }
    return bVar2;
  }
  return true;
}


/* ELF VA 0x00711a90 | _INIT_77 */

void _INIT_77(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00993280,(__destr_function *)0x0);
  if (iVar1 == 0) {
    DAT_00993284 = 1;
  }
  return;
}


/* ELF VA 0x00711ac0 | FUN_00811ac0 */

byte FUN_00811ac0(void)

{
  return (DAT_00993284 ^ 0xff) & 1;
}


/* ELF VA 0x00711ad4 | FUN_00811ad4 */

ulong FUN_00811ad4(ulong param_1)

{
  uint uVar1;
  
  if (DAT_00993284 == '\x01') {
    uVar1 = pthread_setspecific(DAT_00993280,(void *)0x0);
    return (ulong)uVar1;
  }
  return param_1;
}


/* ELF VA 0x00711af8 | FUN_00811af8 */

ulong FUN_00811af8(ulong param_1)

{
  uint uVar1;
  
  if (DAT_00993284 == '\x01') {
    uVar1 = pthread_setspecific(DAT_00993280,(void *)(long)(int)param_1);
    return (ulong)uVar1;
  }
  return param_1;
}


/* ELF VA 0x00711b20 | FUN_00811b20 */

void * FUN_00811b20(void)

{
  void *pvVar1;
  
  if (DAT_00993284 == '\x01') {
    pvVar1 = pthread_getspecific(DAT_00993280);
    return pvVar1;
  }
  return (void *)0x7;
}


/* ELF VA 0x00711b54 | FUN_00811b54 */

char * FUN_00811b54(uint param_1)

{
  if (param_1 < 0x2e) {
    return &DAT_001a80c0 + *(int *)(&DAT_001a80c0 + (ulong)param_1 * 4);
  }
  return "Unknown error number";
}


/* ELF VA 0x00711b7c | FUN_00811b7c */

void FUN_00811b7c(uint param_1)

{
  DAT_0093cecc = 4;
  if ((param_1 & 1) == 0) {
    DAT_0093cecc = 8;
  }
  return;
}


/* ELF VA 0x00711b98 | FUN_00811b98 */

bool FUN_00811b98(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  
  sVar3 = strlen(param_1);
  sVar4 = strlen(param_2);
  if (sVar3 < sVar4) {
    bVar1 = false;
  }
  else {
                    /* try { // try from 00811bd4 to 00911bdb has its CatchHandler @ 00814b5c */
    iVar2 = strcmp(param_1 + (sVar3 - sVar4),param_2);
                    /* try { // try from 00811bdc to 00911d93 has its CatchHandler @ 008108b4 */
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


/* ELF VA 0x00711bf4 | FUN_00811bf4 */

int FUN_00811bf4(ulong param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  FILE *__stream;
  char *pcVar7;
  char local_d0 [136];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar5 = DAT_0093ced0;
  if (DAT_0093ced0 < 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00993288);
    if (DAT_0093ced0 < 0) {
      local_d0[0x54] = '\0';
      local_d0[0x55] = '\0';
      local_d0[0x56] = '\0';
      local_d0[0x57] = '\0';
      local_d0[0x58] = '\0';
      local_d0[0x59] = '\0';
      local_d0[0x5a] = '\0';
      local_d0[0x5b] = '\0';
      local_d0[0x50] = '\0';
      local_d0[0x51] = '\0';
      local_d0[0x52] = '\0';
      local_d0[0x53] = '\0';
      local_d0[0x18] = '\0';
      local_d0[0x19] = '\0';
      local_d0[0x1a] = '\0';
      local_d0[0x1b] = '\0';
      local_d0[0x1c] = '\0';
      local_d0[0x1d] = '\0';
      local_d0[0x1e] = '\0';
      local_d0[0x1f] = '\0';
      local_d0[0x10] = '\0';
      local_d0[0x11] = '\0';
      local_d0[0x12] = '\0';
      local_d0[0x13] = '\0';
      local_d0[0x14] = '\0';
      local_d0[0x15] = '\0';
      local_d0[0x16] = '\0';
      local_d0[0x17] = '\0';
      local_d0[0x28] = '\0';
      local_d0[0x29] = '\0';
      local_d0[0x2a] = '\0';
      local_d0[0x2b] = '\0';
      local_d0[0x2c] = '\0';
      local_d0[0x2d] = '\0';
      local_d0[0x2e] = '\0';
      local_d0[0x2f] = '\0';
      local_d0[0x20] = '\0';
      local_d0[0x21] = '\0';
      local_d0[0x22] = '\0';
      local_d0[0x23] = '\0';
      local_d0[0x24] = '\0';
      local_d0[0x25] = '\0';
      local_d0[0x26] = '\0';
      local_d0[0x27] = '\0';
      local_d0[0x38] = '\0';
      local_d0[0x39] = '\0';
      local_d0[0x3a] = '\0';
      local_d0[0x3b] = '\0';
      local_d0[0x3c] = '\0';
      local_d0[0x3d] = '\0';
      local_d0[0x3e] = '\0';
      local_d0[0x3f] = '\0';
      local_d0[0x30] = '\0';
      local_d0[0x31] = '\0';
      local_d0[0x32] = '\0';
      local_d0[0x33] = '\0';
      local_d0[0x34] = '\0';
      local_d0[0x35] = '\0';
      local_d0[0x36] = '\0';
      local_d0[0x37] = '\0';
      local_d0[0x48] = '\0';
      local_d0[0x49] = '\0';
      local_d0[0x4a] = '\0';
      local_d0[0x4b] = '\0';
      local_d0[0x4c] = '\0';
      local_d0[0x4d] = '\0';
      local_d0[0x4e] = '\0';
      local_d0[0x4f] = '\0';
      local_d0[0x40] = '\0';
      local_d0[0x41] = '\0';
      local_d0[0x42] = '\0';
      local_d0[0x43] = '\0';
      local_d0[0x44] = '\0';
      local_d0[0x45] = '\0';
      local_d0[0x46] = '\0';
      local_d0[0x47] = '\0';
      local_d0[8] = '\0';
      local_d0[9] = '\0';
      local_d0[10] = '\0';
      local_d0[0xb] = '\0';
      local_d0[0xc] = '\0';
      local_d0[0xd] = '\0';
      local_d0[0xe] = '\0';
      local_d0[0xf] = '\0';
      local_d0[0] = '\0';
      local_d0[1] = '\0';
      local_d0[2] = '\0';
      local_d0[3] = '\0';
      local_d0[4] = '\0';
      local_d0[5] = '\0';
      local_d0[6] = '\0';
      local_d0[7] = '\0';
      iVar5 = __system_property_get("ro.build.version.sdk",local_d0);
      if ((iVar5 < 1) || (iVar5 = atoi(local_d0), iVar5 < 1)) {
        __stream = fopen("/system/build.prop","r");
        if (__stream == (FILE *)0x0) {
LAB_00811d20:
          iVar5 = -1;
        }
        else {
          do {
            pcVar7 = fgets(local_d0,0x80,__stream);
            if (pcVar7 == (char *)0x0) {
              fclose(__stream);
              goto LAB_00811d20;
            }
            pcVar7 = "ro.build.version.sdk=";
            pcVar4 = (char *)((ulong)local_d0 | 1);
            cVar1 = local_d0[0];
            while (cVar1 != '\0') {
              cVar2 = *pcVar7;
              if (cVar1 != cVar2) goto LAB_00811cf0;
              pcVar7 = pcVar7 + 1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            }
            cVar2 = *pcVar7;
LAB_00811cf0:
          } while (cVar2 != '\0');
          iVar5 = atoi(local_d0 + 0x15);
          fclose(__stream);
          if (iVar5 < 1) {
            iVar5 = -1;
          }
        }
      }
      DAT_0093ced0 = iVar5;
      if (iVar5 < 0x11) {
        DAT_0093ced0 = 0x10;
      }
    }
    iVar5 = DAT_0093ced0;
    uVar6 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993288);
    param_1 = (ulong)uVar6;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


/* ELF VA 0x00711d70 | FUN_00811d70 */

void FUN_00811d70(void)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  undefined8 local_98 [14];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00811d94 to 00911d9b has its CatchHandler @ 00814ab4 */
  CallSupervisor(0);
                    /* try { // try from 00811d9c to 00911ef3 has its CatchHandler @ 008108b4 */
  if ((undefined8 *)0xfffffffffffff000 < local_98) {
    piVar3 = (int *)__errno(0xb3);
    *piVar3 = -(int)local_98;
  }
  DAT_009932b0 = local_98[0];
  iVar2 = getpagesize();
  DAT_009932b8 = (long)iVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00711dec | FUN_00811dec */

undefined8 FUN_00811dec(void)

{
  return DAT_009932b8;
}


/* ELF VA 0x00711df8 | FUN_00811df8 */

ulong FUN_00811df8(ulong param_1)

{
  return -DAT_009932b8 & param_1;
}


/* ELF VA 0x00711e0c | FUN_00811e0c */

ulong FUN_00811e0c(long param_1)

{
  return (param_1 + DAT_009932b8) - 1U & -DAT_009932b8;
}


/* ELF VA 0x00711e28 | FUN_00811e28 */

int FUN_00811e28(ulong param_1,long param_2,int param_3)

{
  int iVar1;
  void *__addr;
  
  __addr = (void *)(-DAT_009932b8 & param_1);
  iVar1 = mprotect(__addr,((param_1 + param_2 + DAT_009932b8) - 2 & -DAT_009932b8) - (long)__addr,
                   param_3);
  return iVar1;
}


/* ELF VA 0x00711e50 | FUN_00811e50 */

void FUN_00811e50(long param_1,long param_2)

{
  FUN_0086c92c(param_1,param_2 + param_1);
  return;
}


/* ELF VA 0x00711e58 | FUN_00811e58 */

void FUN_00811e58(undefined8 *param_1,undefined8 *param_2,size_t param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  void *__addr;
  ulong uVar8;
  undefined8 local_168;
  undefined1 auStack_160 [264];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  __addr = (void *)(-DAT_009932b8 & (ulong)param_1);
  iVar6 = mprotect(__addr,((param_3 + (long)param_1 + DAT_009932b8) - 2 & -DAT_009932b8) -
                          (long)__addr,7);
  if (iVar6 == 0) {
    uVar8 = gettid();
    if ((int)uVar8 == 0) {
      uVar8 = syscall(0xb2);
    }
                    /* try { // try from 00811ef4 to 00911efb has its CatchHandler @ 00814ad4 */
    local_168 = 0x70000000b;
                    /* try { // try from 00811efc to 00911ff3 has its CatchHandler @ 008108b4 */
    FUN_008123f8(uVar8 & 0xffffffff,auStack_160,&local_168,2);
    iVar6 = sigsetjmp(auStack_160,1);
    if (iVar6 == 0) {
      if ((((ulong)param_1 & 3) == 0) && (param_3 == 4)) {
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
      }
      else if ((((ulong)param_1 & 1) == 0) && (param_3 == 4)) {
        *(undefined2 *)param_1 = *(undefined2 *)param_2;
        *(undefined2 *)((long)param_1 + 2) = *(undefined2 *)((long)param_2 + 2);
      }
      else if ((((ulong)param_1 & 7) == 0) && (param_3 == 8)) {
        *param_1 = *param_2;
      }
      else if ((((ulong)param_1 & 3) == 0) && (param_3 == 8)) {
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
      }
      else if ((((ulong)param_1 & 0xf) == 0) && (param_3 == 0x10)) {
        uVar1 = *param_2;
        uVar2 = param_2[1];
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar4) {
            *param_1 = uVar1;
            *(undefined8 *)((long)param_1 + 4) = uVar2;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      else {
        memcpy(param_1,param_2,param_3);
      }
      FUN_0086c92c(param_1,param_3 + (long)param_1);
      uVar7 = 0;
    }
    else {
      uVar7 = 6;
    }
                    /* try { // try from 00811ff4 to 00911ffb has its CatchHandler @ 00814ad4 */
                    /* try { // try from 00811ffc to 009121eb has its CatchHandler @ 008108b4 */
    FUN_008124f0(uVar8 & 0xffffffff,&local_168,2);
  }
  else {
    uVar7 = 5;
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


/* ELF VA 0x00712038 | FUN_00812038 */

void FUN_00812038(void)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  long local_98 [14];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  CallSupervisor(0);
  if ((long *)0xfffffffffffff000 < local_98) {
    piVar3 = (int *)__errno(0xb3);
    *piVar3 = -(int)local_98;
  }
  lVar1 = 0;
  if (DAT_009932b0 <= local_98[0]) {
    lVar1 = local_98[0] - DAT_009932b0;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar1);
}


/* ELF VA 0x007120ac | FUN_008120ac */

long FUN_008120ac(void)

{
  long lVar1;
  
  lVar1 = FUN_00812038();
  return lVar1 + 0x15180;
}


/* ELF VA 0x007120c8 | FUN_008120c8 */

undefined8 FUN_008120c8(char *param_1,char *param_2)

{
  int iVar1;
  ulong uVar2;
  char *pcVar4;
  char *pcVar3;
  
  if (*param_1 == '/') {
    pcVar3 = param_1;
    pcVar4 = param_2;
    if (*param_2 == '/') {
LAB_00812114:
      iVar1 = strcmp(param_1,param_2);
      if (iVar1 == 0) {
        return 1;
      }
      return 0;
    }
  }
  else {
    pcVar3 = param_2;
    pcVar4 = param_1;
    if (*param_2 != '/') goto LAB_00812114;
  }
  uVar2 = FUN_00811b98(pcVar3,pcVar4);
  if ((uVar2 & 1) != 0) {
    return 1;
  }
  return 0;
}


/* ELF VA 0x0071212c | _INIT_78 */

void _INIT_78(void)

{
  long lVar1;
  
  lVar1 = dlopen("libc.so",0);
  if (lVar1 != 0) {
    DAT_009932c0 = dlsym(lVar1,"sigaction64");
    if ((DAT_009932c0 == 0) || (DAT_009932c8 = dlsym(lVar1,"sigprocmask64"), DAT_009932c8 == 0)) {
      DAT_009932c0 = dlsym(lVar1,"sigaction");
                    /* try { // try from 008121ec to 009121ef has its CatchHandler @ 008148e0 */
      if ((DAT_009932c0 != 0) && (DAT_009932c8 = dlsym(lVar1,"sigprocmask"), DAT_009932c8 != 0)) {
        DAT_009932d0 = 1;
      }
    }
    else {
      DAT_009932d0 = 2;
    }
    dlclose(lVar1);
    return;
  }
  return;
}


/* ELF VA 0x0071221c | FUN_0081221c */

undefined4 FUN_0081221c(ulong param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  void *__ptr;
  undefined4 uVar4;
  undefined8 local_70;
  code *pcStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong local_48;
  
  lVar1 = tpidr_el0;
  iVar2 = (int)param_1;
  local_48 = *(ulong *)(lVar1 + 0x28);
  if (iVar2 - 0x20U < 0xffffffe1) {
LAB_0081224c:
    uVar4 = 0xffffffff;
    goto LAB_0081232c;
  }
  uVar4 = 0xffffffff;
  if ((iVar2 == 9) || (iVar2 == 0x13)) goto LAB_0081232c;
  if ((DAT_009932d0 == 0) || (*(long *)(&DAT_009932d8 + (param_1 & 0xffffffff) * 8) != 0))
  goto LAB_0081224c;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_009933d8);
  if ((*(long *)(&DAT_009932d8 + (param_1 & 0xffffffff) * 8) == 0) &&
     (__ptr = calloc(1,0xc20), __ptr != (void *)0x0)) {
    if (DAT_009932d0 == 2) {
      pcStack_68 = (code *)0x0;
      local_70 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      sigfillset64(&stack0xffffffffffffffa0);
    }
    else {
      pcStack_68 = (code *)0x0;
      local_70 = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      sigfillset((sigset_t *)&stack0xffffffffffffffa0);
    }
    pcStack_68 = FUN_0081236c;
    local_70 = CONCAT44(local_70._4_4_,0x18000804);
    iVar2 = (*DAT_009932c0)(param_1 & 0xffffffff,&local_70,(long)__ptr + 0xc00);
    if (iVar2 != 0) {
      free(__ptr);
      goto LAB_00812360;
    }
    uVar4 = 0;
    *(void **)(&DAT_009932d8 + (param_1 & 0xffffffff) * 8) = __ptr;
  }
  else {
LAB_00812360:
    uVar4 = 0xffffffff;
  }
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_009933d8);
  param_1 = (ulong)uVar3;
LAB_0081232c:
  if (*(ulong *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


/* ELF VA 0x0071236c | FUN_0081236c */

void FUN_0081236c(int param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  FUN_0081259c();
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*(long *)(&DAT_009932d8 + (long)param_1 * 8) + 0xc08);
  if ((*(uint *)(*(long *)(&DAT_009932d8 + (long)param_1 * 8) + 0xc00) >> 2 & 1) != 0) {
                    /* try { // try from 008123c0 to 009123ef has its CatchHandler @ 00814984 */
                    /* WARNING: Could not recover jumptable at 0x008123c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,param_2,param_3);
    return;
  }
  if (UNRECOVERED_JUMPTABLE_00 < (code *)0x2) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008123f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1);
  return;
}


/* ELF VA 0x007123f8 | FUN_008123f8 */

void FUN_008123f8(int param_1,undefined8 param_2,long param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (param_4 != 0) {
    lVar5 = 0;
    do {
      uVar1 = *(uint *)(param_3 + lVar5 * 4);
      if (((0xffffffe0 < uVar1 - 0x20 && uVar1 != 9) && uVar1 != 0x13) &&
         (lVar4 = *(long *)(&DAT_009932d8 + (ulong)uVar1 * 8), lVar4 != 0)) {
        lVar3 = 0;
        do {
          if (*(int *)(lVar4 + lVar3) == param_1) goto LAB_00812448;
          lVar3 = lVar3 + 4;
        } while (lVar3 != 0x400);
        iVar2 = FUN_0086d100(0,0xffffffff,lVar4);
        if (iVar2 == 0) {
          lVar6 = 0;
        }
        else {
          lVar3 = 0;
          do {
            lVar6 = 0;
            if (lVar3 != 0xff) {
              lVar6 = lVar3 + 1;
            }
            iVar2 = FUN_0086d100(0,0xffffffff,lVar4 + lVar6 * 4);
            lVar3 = lVar6;
                    /* try { // try from 008124c0 to 009124cb has its CatchHandler @ 00814980 */
          } while (iVar2 != 0);
        }
        *(undefined8 *)(lVar4 + lVar6 * 8 + 0x400) = param_2;
        *(int *)(lVar4 + lVar6 * 4) = param_1;
      }
LAB_00812448:
      lVar5 = lVar5 + 1;
    } while (lVar5 != param_4);
  }
  return;
}


/* ELF VA 0x007124f0 | FUN_008124f0 */

void FUN_008124f0(int param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_3 != 0) {
    lVar3 = 0;
    do {
      uVar1 = *(uint *)(param_2 + lVar3 * 4);
      if (((0xffffffe0 < uVar1 - 0x20 && uVar1 != 9) && uVar1 != 0x13) &&
         (lVar4 = *(long *)(&DAT_009932d8 + (ulong)uVar1 * 8), lVar4 != 0)) {
        uVar5 = 0;
        do {
          iVar2 = FUN_0086d140(param_1,0,lVar4 + uVar5 * 4);
          if (0xfe < uVar5) break;
          uVar5 = uVar5 + 1;
        } while (iVar2 != param_1);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != param_3);
  }
  return;
}


/* ELF VA 0x0071259c | FUN_0081259c */

void FUN_0081259c(uint param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(ulong *)(lVar2 + 0x28);
  lVar9 = *(long *)(&DAT_009932d8 + (long)(int)param_1 * 8);
  iVar4 = gettid();
  if (iVar4 == 0) {
    lVar6 = syscall(0xb2);
    iVar4 = (int)lVar6;
  }
  lVar6 = 0;
  while (iVar4 != *(int *)(lVar9 + lVar6 * 4)) {
    lVar6 = lVar6 + 1;
    if (lVar6 == 0x100) {
      if (DAT_009932d0 == 2) {
        sigemptyset64();
        lVar6 = -0x3f;
        do {
          uVar1 = lVar6 + 0x40;
          iVar4 = sigismember64(param_3 + 0x28,uVar1 & 0xffffffff);
          if ((iVar4 == 1) || (iVar4 = sigismember64(lVar9 + 0xc10,uVar1 & 0xffffffff), iVar4 == 1))
          {
            sigaddset64(&stack0xffffffffffffffb0,uVar1 & 0xffffffff);
          }
          bVar3 = lVar6 != -1;
          lVar6 = lVar6 + 1;
        } while (bVar3);
        if ((*(byte *)(lVar9 + 0xc03) >> 6 & 1) == 0) {
          sigaddset64(&stack0xffffffffffffffb0,param_1);
        }
        sigaddset64(&stack0xffffffffffffffb0,0xd);
        sigaddset64(&stack0xffffffffffffffb0,10);
                    /* try { // try from 0081268c to 00912693 has its CatchHandler @ 00814954 */
        sigaddset64(&stack0xffffffffffffffb0,3);
      }
      else {
        sigemptyset((sigset_t *)&stack0xffffffffffffffb0);
        lVar6 = -0x3f;
        do {
          iVar4 = (int)lVar6 + 0x40;
          iVar5 = sigismember((sigset_t *)(param_3 + 0x28),iVar4);
          if ((iVar5 == 1) || (iVar5 = sigismember((sigset_t *)(lVar9 + 0xc10),iVar4), iVar5 == 1))
          {
            sigaddset((sigset_t *)&stack0xffffffffffffffb0,iVar4);
          }
          bVar3 = lVar6 != -1;
          lVar6 = lVar6 + 1;
        } while (bVar3);
        if ((*(byte *)(lVar9 + 0xc03) >> 6 & 1) == 0) {
          sigaddset((sigset_t *)&stack0xffffffffffffffb0,param_1);
        }
        sigaddset((sigset_t *)&stack0xffffffffffffffb0,0xd);
        sigaddset((sigset_t *)&stack0xffffffffffffffb0,10);
        sigaddset((sigset_t *)&stack0xffffffffffffffb0,3);
      }
      (*DAT_009932c8)(2,&stack0xffffffffffffffb0,0);
      if (*(ulong *)(lVar2 + 0x28) == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  iVar4 = *(int *)(param_2 + 8);
  if (iVar4 < 1) {
    if (-1 < iVar4) {
      uVar7 = 0;
      goto LAB_00812788;
    }
    uVar7 = -iVar4;
    uVar8 = 0xff;
  }
  else {
    uVar7 = iVar4 << 8;
    uVar8 = 0xff00;
  }
  uVar7 = uVar7 & uVar8;
LAB_00812788:
                    /* WARNING: Subroutine does not return */
  siglongjmp(*(__jmp_buf_tag **)(lVar9 + lVar6 * 8 + 0x400),uVar7 | (param_1 & 0xff) << 0x10);
}


/* ELF VA 0x007127a8 | FUN_008127a8 */

undefined4 FUN_008127a8(void)

{
  long lVar1;
  undefined4 uVar2;
  
  DAT_00993400 = FUN_00811bf4();
  lVar1 = FUN_008129f0("libc.so");
  if (lVar1 + 1U < 2) {
    return 0xffffffff;
  }
  DAT_00993408 = FUN_00819350(lVar1,"pthread_getspecific",0);
  if (DAT_00993408 != 0) {
    DAT_00993410 = 0;
    DAT_00993418 = FUN_00819350(lVar1,"pthread_setspecific",0);
    if (DAT_00993418 != 0) {
      DAT_00993420 = 0;
      DAT_00993428 = FUN_00819350(lVar1,"pthread_mutex_lock",0);
      if (DAT_00993428 != 0) {
        DAT_00993430 = 0;
        DAT_00993438 = FUN_00819350(lVar1,"pthread_mutex_unlock",0);
        if (DAT_00993438 != 0) {
          DAT_00993440 = 0;
          DAT_00993448 = FUN_00819350(lVar1,"abort",0);
          if (DAT_00993448 != 0) {
            uVar2 = 0;
            DAT_00993450 = 0;
            goto LAB_008128ac;
          }
        }
      }
    }
  }
  uVar2 = 0xffffffff;
LAB_008128ac:
  FUN_008192e4(lVar1);
  return uVar2;
}


/* ELF VA 0x007128cc | FUN_008128cc */

void FUN_008128cc(long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    if (*(long *)((long)&DAT_00993408 + lVar1) == param_1) {
      *(undefined8 *)((long)&DAT_00993410 + lVar1) = param_2;
      return;
    }
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x50);
  return;
}


/* ELF VA 0x00712904 | FUN_00812904 */

void FUN_00812904(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = DAT_00993408;
  if (DAT_00993410 != (code *)0x0) {
    UNRECOVERED_JUMPTABLE = DAT_00993410;
  }
                    /* WARNING: Could not recover jumptable at 0x00812920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ELF VA 0x00712924 | FUN_00812924 */

undefined8 FUN_00812924(int param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  long lVar1;
  undefined8 uVar2;
  
  if (0x16 < DAT_00993400) {
    UNRECOVERED_JUMPTABLE = DAT_00993418;
    if (DAT_00993420 != (code *)0x0) {
      UNRECOVERED_JUMPTABLE = DAT_00993420;
    }
                    /* WARNING: Could not recover jumptable at 0x00812958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1);
    return uVar2;
  }
  lVar1 = tpidr_el0;
  *(undefined8 *)(lVar1 + (long)param_1 * 8) = param_2;
  return 0;
}


/* ELF VA 0x0071296c | FUN_0081296c */

ulong FUN_0081296c(ulong param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
  CallSupervisor(0);
  if (0xfffffffffffff000 < param_1) {
    iVar1 = (int)param_1;
    piVar2 = (int *)__errno(0xde,param_1,param_2,(long)param_3,(long)param_4,(long)param_5);
    param_1 = 0xffffffffffffffff;
    *piVar2 = -iVar1;
  }
  return param_1;
}


/* ELF VA 0x007129b4 | FUN_008129b4 */

ulong FUN_008129b4(ulong param_1)

{
  int iVar1;
  int *piVar2;
  
  CallSupervisor(0);
  if (0xfffffffffffff000 < param_1) {
    iVar1 = (int)param_1;
    piVar2 = (int *)__errno(0xd7);
    param_1 = 0xffffffffffffffff;
    *piVar2 = -iVar1;
  }
  return param_1;
}


/* ELF VA 0x007129f0 | FUN_008129f0 */

long FUN_008129f0(char *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  char *local_80;
  undefined8 local_78;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  lVar6 = 0;
  local_48 = *(long *)(lVar1 + 0x28);
  do {
    if (*param_1 == '/') {
      uVar3 = FUN_00811b98();
      if ((uVar3 & 1) != 0) {
LAB_00812a84:
        if (*(long *)((long)&DAT_0093cee0 + lVar6) == 0) {
          pthread_mutex_lock((pthread_mutex_t *)(&DAT_0093cf00 + lVar6));
          if (*(long *)((long)&DAT_0093cee0 + lVar6) == 0) {
            lVar4 = FUN_00812c54(param_1);
            if (1 < lVar4 + 1U) {
              FUN_0081a04c(lVar4,1,&local_80);
              pcVar5 = strdup(local_80);
              if (pcVar5 != (char *)0x0) {
                *(char **)((long)&DAT_0093cee8 + lVar6) = pcVar5;
                *(undefined8 *)((long)&DAT_0093cef0 + lVar6) = local_58;
                *(undefined8 *)((long)&DAT_0093cef8 + lVar6) = uStack_50;
                *(undefined8 *)((long)&DAT_0093cee0 + lVar6) = local_78;
                if (DAT_0093cecc < 5) {
                  __android_log_print(4,"shadowhook_tag","xdl: save to cache %s",pcVar5);
                }
              }
            }
          }
          else {
            lVar4 = FUN_00812ba0((long)&PTR_s_linker64_0093ced8 + lVar6);
          }
          uVar2 = pthread_mutex_unlock((pthread_mutex_t *)(&DAT_0093cf00 + lVar6));
          uVar3 = (ulong)uVar2;
          if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00812b64 to 00912b67 has its CatchHandler @ 00814a8c */
            return lVar4;
          }
        }
        else if (*(long *)(lVar1 + 0x28) == local_48) {
          lVar6 = FUN_00812ba0((long)&PTR_s_linker64_0093ced8 + lVar6);
          return lVar6;
        }
        goto LAB_00812b9c;
      }
    }
    else {
      uVar2 = strcmp(param_1,*(char **)((long)&PTR_s_linker64_0093ced8 + lVar6));
      uVar3 = (ulong)uVar2;
      if (uVar2 == 0) goto LAB_00812a84;
    }
    lVar6 = lVar6 + 0x50;
  } while (lVar6 != 0x230);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    lVar6 = FUN_00812c54(param_1);
    return lVar6;
  }
LAB_00812b9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x00712ba0 | FUN_00812ba0 */

long FUN_00812ba0(long param_1,undefined8 param_2)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined2 local_50;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_60 = *(undefined8 *)(param_1 + 0x10);
  local_58 = *(undefined8 *)(param_1 + 0x18);
  local_50 = (undefined2)*(undefined8 *)(param_1 + 0x20);
  local_68 = param_2;
  lVar3 = FUN_0081925c(&local_68);
  if (DAT_0093cecc < 5) {
    pcVar1 = "failed";
    if (lVar3 != 0) {
      pcVar1 = "ok";
    }
    __android_log_print(4,"shadowhook_tag","xdl: open from cache %s, %s",local_60,pcVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00712c54 | FUN_00812c54 */

long FUN_00812c54(undefined8 param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_158;
  undefined1 auStack_150 [264];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar3 = FUN_008117b0();
  if ((iVar3 == 0) && (iVar3 = FUN_00811bf4(), iVar3 < 0x15)) {
    uVar5 = gettid();
    if ((int)uVar5 == 0) {
      uVar5 = syscall(0xb2);
    }
    local_158 = 0x70000000b;
    FUN_008123f8(uVar5 & 0xffffffff,auStack_150,&local_158,2);
    iVar3 = sigsetjmp(auStack_150,1);
    if (iVar3 == 0) {
      lVar4 = FUN_008190d4(param_1,0);
    }
    else {
      lVar4 = -1;
    }
    FUN_008124f0(uVar5 & 0xffffffff,&local_158,2);
  }
  else {
    lVar4 = FUN_008190d4(param_1,0);
  }
  if (DAT_0093cecc < 5) {
    pcVar1 = "failed";
    if (lVar4 != -1 && lVar4 != 0) {
      pcVar1 = "ok";
    }
                    /* try { // try from 00812d98 to 00912d9f has its CatchHandler @ 008149ac */
    __android_log_print(4,"shadowhook_tag","xdl: open from linker %s, %s",param_1,pcVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00712da8 | FUN_00812da8 */

long FUN_00812da8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_168;
  undefined1 auStack_160 [264];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00812dd8 to 00912de3 has its CatchHandler @ 008149a8 */
  iVar2 = FUN_008117b0();
  if (iVar2 == 0) {
    uVar4 = gettid();
    if ((int)uVar4 == 0) {
      uVar4 = syscall(0xb2);
    }
    local_168 = 0x70000000b;
    FUN_008123f8(uVar4 & 0xffffffff,auStack_160,&local_168,2);
    iVar2 = sigsetjmp(auStack_160,1);
    if (iVar2 == 0) {
      lVar3 = FUN_00819350(param_1,param_2,param_3);
      if (lVar3 == 0) {
        lVar3 = FUN_00819834(param_1,param_2,param_3);
      }
    }
    else {
      lVar3 = -1;
    }
    FUN_008124f0(uVar4 & 0xffffffff,&local_168,2);
  }
  else {
    lVar3 = FUN_00819350(param_1,param_2,param_3);
    if (lVar3 == 0) {
      lVar3 = FUN_00819834(param_1,param_2,param_3);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00712eec | FUN_00812eec */

void FUN_00812eec(void)

{
  FUN_008130a0(&DAT_00993458,"shadowhook-island",0x14,0xf);
  return;
}


/* ELF VA 0x00712f08 | FUN_00812f08 */

void FUN_00812f08(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  long lVar2;
  
  param_1[1] = param_2;
  param_1[2] = 0;
  lVar2 = FUN_008130f8(&DAT_00993458,param_3,param_4);
  *param_1 = lVar2;
  if (lVar2 == 0) {
    param_1[2] = 1;
    lVar2 = FUN_008133f4(param_2,param_3,param_4,param_5,param_6,param_7);
    *param_1 = lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  if (DAT_0093cecc < 5) {
    pcVar1 = "in ELF-gap";
    if (param_1[2] != 1) {
      pcVar1 = "via anon-page";
    }
    __android_log_print(4,"shadowhook_tag",
                        "island: alloc %s, addr %lx, size %zu, pc %lx, range [%zx, %zx]",pcVar1,
                        lVar2,param_2,param_5,param_3,param_4);
  }
  return;
}


/* ELF VA 0x00713020 | FUN_00813020 */

void FUN_00813020(long *param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (param_1[2] == 1) {
      FUN_00813c70(lVar1,param_1[1],param_2);
    }
    else if (param_1[2] == 0) {
      FUN_0081335c(&DAT_00993458,lVar1);
    }
    *param_1 = 0;
  }
  return;
}


/* ELF VA 0x0071307c | FUN_0081307c */

void FUN_0081307c(long *param_1)

{
  if ((param_1[2] == 0) && (*param_1 != 0)) {
    FUN_0081335c(&DAT_00993458);
    return;
  }
  return;
}


/* ELF VA 0x0071309c | thunk_FUN_00813dd8 */

ulong thunk_FUN_00813dd8(long param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_009934a0);
  plVar5 = DAT_0093d108;
  do {
    plVar4 = plVar5;
    if (plVar4 == (long *)0x0) {
      uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
      return (ulong)uVar2;
    }
    plVar5 = (long *)plVar4[0xe];
  } while (*plVar4 != param_1);
  puVar6 = (undefined8 *)plVar4[0xf];
  ppuVar1 = &PTR_DAT_0093d110;
  if (plVar5 != (long *)0x0) {
    ppuVar1 = (undefined **)(plVar5 + 0xf);
  }
  *ppuVar1 = (undefined *)puVar6;
  *puVar6 = plVar5;
  FUN_008149ec(plVar4 + 6);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
  pthread_mutex_lock((pthread_mutex_t *)(plVar4 + 6));
  uVar3 = FUN_00814a4c(plVar4 + 6);
  if ((uVar3 & 1) == 0) {
    if (DAT_0093cecc < 5) {
      __android_log_print(4,"shadowhook_tag","elf: destroy, load_bias %p",*plVar4);
    }
    FUN_00814a5c(plVar4 + 6,&DAT_0093d238);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(plVar4 + 6));
  uVar3 = FUN_00814a18(plVar4 + 6);
  return uVar3;
}


/* ELF VA 0x007130a0 | FUN_008130a0 */

int FUN_008130a0(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 1),(pthread_mutexattr_t *)0x0);
  param_1[6] = param_2;
  param_1[7] = param_3 + 3U & 0xfffffffffffffffc;
  param_1[8] = param_4;
  return iVar1;
}


/* ELF VA 0x007130ec | FUN_008130ec */

void FUN_008130ec(undefined8 param_1)

{
  FUN_008130f8(param_1,0,0);
  return;
}


/* ELF VA 0x007130f8 | FUN_008130f8 */

void * FUN_008130f8(undefined8 *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  size_t __n;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  
  if (param_3 < param_2) {
    return (void *)0x0;
  }
  if ((param_3 != (void *)0x0 || param_2 != (void *)0x0) &&
     ((ulong)((long)param_3 - (long)param_2) < (ulong)param_1[7])) {
    return (void *)0x0;
  }
  uVar3 = FUN_008120ac();
  uVar4 = FUN_00811dec();
  uVar9 = param_1[7];
  uVar2 = 0;
  if (uVar9 != 0) {
    uVar2 = uVar4 / uVar9;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != (undefined8 *)0x0) {
    do {
      if (param_3 == (void *)0x0 && param_2 == (void *)0x0) {
        if (uVar9 <= uVar4) {
          pvVar8 = (void *)*puVar5;
          __n = param_1[7];
          goto LAB_008131a4;
        }
      }
      else {
        pvVar8 = (void *)*puVar5;
        if ((pvVar8 <= param_3) &&
           (__n = param_1[7],
           param_2 <= (void *)((long)pvVar8 + __n * (uVar2 - 1)) && uVar9 <= uVar4)) {
LAB_008131a4:
          uVar7 = 0;
          do {
            if ((((param_3 == (void *)0x0 && param_2 == (void *)0x0) ||
                 ((param_2 <= pvVar8 && (pvVar8 <= param_3)))) &&
                (uVar1 = *(uint *)((long)puVar5 + uVar7 * 4 + 0x10), -1 < (int)uVar1)) &&
               ((uVar1 < uVar3 && (*(uint *)(param_1 + 8) < uVar3 - uVar1)))) {
              *(uint *)((long)puVar5 + uVar7 * 4 + 0x10) = uVar1 | 0x80000000;
              memset(pvVar8,0,__n);
              goto LAB_00813334;
            }
            uVar7 = uVar7 + 1;
            pvVar8 = (void *)((long)pvVar8 + __n);
          } while (uVar7 < uVar2);
        }
      }
      puVar5 = (undefined8 *)puVar5[1];
    } while (puVar5 != (undefined8 *)0x0);
  }
  if (param_3 == (void *)0x0 && param_2 == (void *)0x0) {
    pvVar8 = mmap((void *)0x0,uVar4,7,0x22,-1,0);
    if (pvVar8 == (void *)0xffffffffffffffff) goto LAB_008132f4;
  }
  else {
    pvVar8 = (void *)FUN_00811e0c(param_2);
    pvVar8 = mmap(pvVar8,uVar4,7,0x22,-1,0);
    if (pvVar8 == (void *)0xffffffffffffffff) {
LAB_008132f4:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
      return (void *)0x0;
    }
    if ((param_3 < pvVar8) || ((void *)((long)pvVar8 + param_1[7] * (uVar2 - 1)) < param_2))
    goto LAB_00813300;
  }
  puVar5 = calloc(1,uVar2 * 4 + 0x10);
  if (puVar5 != (undefined8 *)0x0) {
    memset(pvVar8,0,uVar4);
    uVar6 = *param_1;
    *param_1 = puVar5;
    *puVar5 = pvVar8;
    puVar5[1] = uVar6;
    if (uVar9 <= uVar4) {
      uVar4 = 0;
      do {
        if (param_3 == (void *)0x0 && param_2 == (void *)0x0) {
          uVar4 = 0;
LAB_00813320:
          *(uint *)((long)puVar5 + uVar4 * 4 + 0x10) =
               *(uint *)((long)puVar5 + uVar4 * 4 + 0x10) | 0x80000000;
          if (pvVar8 != (void *)0x0) {
LAB_00813334:
            pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
            return pvVar8;
          }
          break;
        }
        if ((param_2 <= pvVar8) && (pvVar8 <= param_3)) goto LAB_00813320;
        uVar4 = uVar4 + 1;
        pvVar8 = (void *)((long)pvVar8 + param_1[7]);
      } while (uVar4 < uVar2);
    }
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00813300:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  munmap(pvVar8,uVar4);
  return (void *)0x0;
}


/* ELF VA 0x0071335c | FUN_0081335c */

int FUN_0081335c(long *param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  
  uVar2 = FUN_008120ac();
  uVar4 = FUN_00811dec();
  uVar6 = param_1[7];
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
  puVar5 = (ulong *)*param_1;
  if (puVar5 != (ulong *)0x0) {
    uVar1 = 0;
    if (uVar6 != 0) {
      uVar1 = uVar4 / uVar6;
    }
    uVar4 = param_1[7];
    do {
      uVar6 = *puVar5;
      if ((uVar6 <= param_2) && (param_2 < uVar4 * uVar1 + uVar6)) {
        uVar1 = 0;
        if (uVar4 != 0) {
          uVar1 = (param_2 - uVar6) / uVar4;
        }
        *(uint *)((long)puVar5 + uVar1 * 4 + 0x10) = uVar2 & 0x7fffffff;
        break;
      }
      puVar5 = (ulong *)puVar5[1];
    } while (puVar5 != (ulong *)0x0);
  }
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  return iVar3;
}


/* ELF VA 0x007133f4 | FUN_008133f4 */

long FUN_008133f4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,long param_6)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  ulong uVar16;
  ulong uVar17;
  byte *pbVar18;
  long lVar19;
  bool bVar20;
  ulong uVar21;
  size_t __nmemb;
  long *plVar22;
  long lVar23;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  do {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_009934a0);
    for (plVar22 = DAT_0093d108; plVar22 != (long *)0x0; plVar22 = (long *)plVar22[0xe]) {
      uVar7 = FUN_00814960(param_4,*plVar22,plVar22[1],plVar22[2]);
      if ((uVar7 & 1) != 0) {
        FUN_008149ec(plVar22 + 6);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
        goto LAB_00813884;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
    if ((*param_5 == 0) &&
       (iVar5 = FUN_00814354(param_5,param_4,(char)param_5[6],*(undefined1 *)((long)param_5 + 0x31),
                             1), iVar5 != 0)) {
      lVar14 = 0;
    }
    else {
      plVar8 = malloc(0x80);
      if (plVar8 == (long *)0x0) {
LAB_00813c30:
        lVar14 = 0;
        break;
      }
      lVar14 = param_5[4];
      lVar19 = param_5[5];
      lVar13 = *param_5;
      plVar8[4] = 0;
      plVar8[5] = 0;
      plVar8[3] = 0;
      *plVar8 = lVar13;
      plVar8[1] = lVar14;
      plVar8[2] = lVar19;
      FUN_008149b8(plVar8 + 6);
      lVar14 = param_5[5];
      if (lVar14 == 0) {
        __nmemb = 0;
      }
      else {
        __nmemb = 0;
        piVar15 = (int *)param_5[4];
        do {
          if (*piVar15 == 1) {
            __nmemb = __nmemb + 1;
          }
          lVar14 = lVar14 + -1;
          piVar15 = piVar15 + 0xe;
        } while (lVar14 != 0);
      }
      if (((char *)param_5[1] != (char *)0x0) && (*(char *)param_5[1] != '\0')) {
        lVar14 = 0;
        do {
          uVar7 = FUN_008120c8(param_5[1],*(undefined8 *)((long)&PTR_s_linker64_0093d118 + lVar14));
          if ((uVar7 & 1) != 0) {
            bVar4 = FUN_00811bf4();
            lVar19 = *(long *)((long)&DAT_0093d128 + lVar14);
            if (lVar19 != 0) {
              pbVar18 = (byte *)(*(long *)((long)&PTR_PTR_0093d120 + lVar14) + 9);
              do {
                if ((pbVar18[-1] <= bVar4) && (bVar4 <= *pbVar18)) {
                  __nmemb = __nmemb + 1;
                  plVar8[5] = (long)&PTR_s_linker64_0093d118 + lVar14;
                }
                lVar19 = lVar19 + -1;
                    /* try { // try from 008135b4 to 009135b7 has its CatchHandler @ 00814920 */
                pbVar18 = pbVar18 + 0x10;
              } while (lVar19 != 0);
            }
            break;
          }
          lVar14 = lVar14 + 0x18;
        } while (lVar14 != 0x48);
      }
      if (__nmemb != 0) {
        pvVar9 = calloc(__nmemb,0x20);
        plVar8[3] = (long)pvVar9;
        if (pvVar9 == (void *)0x0) {
LAB_00813c28:
          FUN_00813ecc(plVar8);
          goto LAB_00813c30;
        }
        lVar14 = *param_5;
        if (DAT_0093d220 == -1) {
                    /* try { // try from 00813bec to 00913bf3 has its CatchHandler @ 00814bfc */
          DAT_0093d220 = FUN_00813f70(3);
        }
        if (DAT_0093d228 == -1) {
          DAT_0093d228 = FUN_00813f70(7);
        }
        if (DAT_0093d230 == -1) {
          DAT_0093d230 = FUN_00813f70(0x21);
                    /* try { // try from 00813c24 to 00913c27 has its CatchHandler @ 00814b90 */
        }
        if (((DAT_0093d220 == 0) || (DAT_0093d220 != lVar14)) &&
           ((DAT_0093d228 == 0 || (DAT_0093d228 != lVar14)))) {
          bVar20 = DAT_0093d230 != 0 && DAT_0093d230 == lVar14;
        }
        else {
          bVar20 = true;
        }
        uVar7 = param_5[5];
        if (uVar7 != 0) {
          lVar14 = 0;
          uVar21 = 0;
          do {
            lVar19 = param_5[4];
            if (*(int *)(lVar19 + uVar21 * 0x38) == 1) {
              if (bVar20) {
LAB_0081366c:
                lVar13 = 0;
              }
              else {
                lVar13 = lVar19 + lVar14;
                uVar10 = uVar21;
                do {
                  uVar10 = uVar10 + 1;
                  if (uVar7 <= uVar10) goto LAB_0081366c;
                  piVar15 = (int *)(lVar13 + 0x38);
                  lVar13 = lVar13 + 0x38;
                } while (*piVar15 != 1);
              }
              lVar23 = lVar19 + uVar21 * 0x38;
              lVar12 = *(long *)(lVar23 + 0x10) + *param_5 + *(long *)(lVar23 + 0x28);
              uVar10 = FUN_00811e0c(lVar12);
              uVar11 = FUN_00811e0c(*(long *)(lVar23 + 0x10) + *param_5 + *(long *)(lVar23 + 0x20));
              uVar7 = uVar10;
              if (lVar13 != 0) {
                uVar7 = FUN_00811df8(*(long *)(lVar13 + 0x10) + *param_5);
              }
              uVar2 = uVar7;
              uVar17 = uVar10;
              if (uVar7 <= uVar10) {
                uVar17 = 0;
                uVar2 = 0;
              }
              uVar16 = lVar12 + 3U & 0xfffffffffffffffc;
              if (uVar11 < uVar10) {
                uVar2 = uVar7;
                uVar17 = uVar16;
              }
              if ((*(byte *)(lVar19 + uVar21 * 0x38 + 4) & 1) != 0) {
                uVar2 = uVar7;
                uVar17 = uVar16;
              }
              uVar7 = uVar2 - uVar17;
              if ((uVar17 <= uVar2 && uVar7 != 0) && 7 < uVar7) {
                if (DAT_0093cecc < 5) {
                  lVar19 = *param_5;
                  __android_log_print(4,"shadowhook_tag",
                                      "elf: find phdr gap %lx-%lx(load_bias %lx, %lx-%lx)",uVar17,
                                      uVar2,lVar19,uVar17 - lVar19,uVar2 - lVar19);
                }
                lVar19 = plVar8[4];
                puVar1 = (ulong *)(plVar8[3] + lVar19 * 0x20);
                *puVar1 = uVar17;
                puVar1[1] = uVar2;
                puVar1[2] = uVar7 >> 2;
                pvVar9 = calloc(uVar7 >> 2,4);
                puVar1[3] = (ulong)pvVar9;
                if (pvVar9 == (void *)0x0) goto LAB_00813c28;
                plVar8[4] = lVar19 + 1;
              }
            }
            uVar7 = param_5[5];
            uVar21 = uVar21 + 1;
            lVar14 = lVar14 + 0x38;
          } while (uVar21 < uVar7);
        }
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_009934a0);
      if (DAT_0093d108 != (long *)0x0) {
        plVar22 = DAT_0093d108;
        do {
          if (*plVar22 == *plVar8) {
            FUN_008149ec(plVar22 + 6);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
            FUN_00813ecc(plVar8);
            goto LAB_00813884;
          }
          plVar22 = (long *)plVar22[0xe];
        } while (plVar22 != (long *)0x0);
      }
      plVar8[0xe] = 0;
      plVar8[0xf] = (long)PTR_DAT_0093d110;
      *(long **)PTR_DAT_0093d110 = plVar8;
      PTR_DAT_0093d110 = (undefined *)(plVar8 + 0xe);
      FUN_008149ec(plVar8 + 6);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
      plVar22 = plVar8;
      if (DAT_0093cecc < 5) {
        __android_log_print(4,"shadowhook_tag","elf: create, load_bias %p",*plVar8);
      }
LAB_00813884:
      if (*param_5 == 0) {
        lVar14 = plVar22[1];
        lVar19 = plVar22[2];
        *param_5 = *plVar22;
        param_5[4] = lVar14;
        param_5[5] = lVar19;
      }
      pthread_mutex_lock((pthread_mutex_t *)(plVar22 + 6));
      uVar7 = FUN_00814a4c(plVar22 + 6);
      if ((uVar7 & 1) == 0) {
        uVar6 = FUN_008120ac();
        if (plVar22[4] == 0) {
          uVar7 = 0;
        }
        else {
                    /* try { // try from 008138c8 to 009138cb has its CatchHandler @ 00814a48 */
                    /* try { // try from 008138cc to 00913b6b has its CatchHandler @ 008108b4 */
          lVar19 = 0;
          uVar21 = 0;
          do {
            lVar14 = FUN_00814024(plVar22,plVar22[3] + lVar19,param_1 + 3U & 0xfffffffffffffffc,
                                  param_2,param_3,uVar6);
            if (lVar14 != 0) goto joined_r0x00813b24;
            uVar7 = plVar22[4];
            uVar21 = uVar21 + 1;
            lVar19 = lVar19 + 0x20;
          } while (uVar21 < uVar7);
        }
        if ((undefined8 *)plVar22[5] == (undefined8 *)0x0) {
LAB_00813bbc:
          lVar14 = 0;
        }
        else {
          lVar14 = FUN_008129f0(*(undefined8 *)plVar22[5]);
          if (1 < lVar14 + 1U) {
            bVar4 = FUN_00811bf4();
            lVar19 = plVar22[5];
            if (*(long *)(lVar19 + 0x10) != 0) {
              lVar13 = 0;
              uVar21 = 0;
              do {
                lVar19 = *(long *)(lVar19 + 8);
                if ((*(byte *)(lVar19 + lVar13 + 8) <= bVar4) &&
                   (bVar4 <= *(byte *)(lVar19 + lVar13 + 9))) {
                  local_70 = 0;
                  if (*(char *)(lVar19 + lVar13 + 10) == '\0') {
                    lVar12 = 0;
LAB_008139b0:
                    if (*(char *)(lVar19 + lVar13 + 0xb) != '\0') {
                      lVar12 = FUN_00819834(lVar14,*(undefined8 *)(lVar19 + lVar13),&local_70);
                    }
                  }
                  else {
                    lVar12 = FUN_00819350(lVar14,*(undefined8 *)(lVar19 + lVar13),&local_70);
                    if ((lVar12 == 0) || (local_70 == 0)) goto LAB_008139b0;
                  }
                  if ((lVar12 != 0) && (local_70 != 0)) {
                    uVar11 = lVar12 + 3U & 0xfffffffffffffffc;
                    uVar10 = local_70 + lVar12 & 0xfffffffffffffffc;
                    if ((uVar11 < uVar10) && (uVar17 = (local_70 + lVar12) - uVar11, 7 < uVar17)) {
                      if (DAT_0093cecc < 5) {
                        __android_log_print(4,"shadowhook_tag","elf: lazy find sym gap %lx-%lx",
                                            uVar11,uVar10);
                      }
                      lVar19 = plVar22[4];
                      uVar17 = uVar17 >> 2;
                      puVar1 = (ulong *)(plVar22[3] + lVar19 * 0x20);
                      *puVar1 = uVar11;
                      puVar1[1] = uVar10;
                      puVar1[2] = uVar17;
                      pvVar9 = calloc(uVar17,4);
                      puVar1[3] = (ulong)pvVar9;
                      if (pvVar9 == (void *)0x0) break;
                      plVar22[4] = lVar19 + 1;
                    }
                  }
                }
                lVar19 = plVar22[5];
                uVar21 = uVar21 + 1;
                lVar13 = lVar13 + 0x10;
              } while (uVar21 < *(ulong *)(lVar19 + 0x10));
            }
            if (lVar14 != 0) {
              FUN_008192e4(lVar14);
            }
          }
          lVar14 = 0;
          plVar22[5] = 0;
          if (uVar7 < (ulong)plVar22[4]) {
            uVar6 = FUN_008120ac();
            if ((ulong)plVar22[4] <= uVar7) goto LAB_00813bbc;
            lVar19 = uVar7 << 5;
            do {
              lVar14 = FUN_00814024(plVar22,plVar22[3] + lVar19,param_1 + 3U & 0xfffffffffffffffc,
                                    param_2,param_3,uVar6);
              if (lVar14 != 0) goto joined_r0x00813b24;
              uVar7 = uVar7 + 1;
              lVar19 = lVar19 + 0x20;
            } while (uVar7 < (ulong)plVar22[4]);
            lVar14 = 0;
          }
        }
joined_r0x00813b24:
        if (param_6 == 0) {
          iVar5 = 0;
        }
        else {
          uVar7 = FUN_00814c0c();
          if (((uVar7 & 1) != 0) && (*(long *)(param_6 + 0x210) == 0)) {
            lVar19 = *plVar22;
            *(undefined8 *)(param_6 + 0x210) = 1;
            FUN_008152d8(param_6,"S|%lx",lVar19);
            if (plVar22[4] != 0) {
              lVar19 = 0;
              uVar7 = 0;
              do {
                    /* try { // try from 00813b6c to 00913b6f has its CatchHandler @ 008148c8 */
                FUN_008152d8(param_6,"|%lx-%lx",*(long *)(plVar22[3] + lVar19) - *plVar22,
                             ((long *)(plVar22[3] + lVar19))[1] - *plVar22);
                uVar7 = uVar7 + 1;
                lVar19 = lVar19 + 0x20;
              } while (uVar7 < (ulong)plVar22[4]);
            }
            FUN_008152d8(param_6,&DAT_00171656);
          }
          iVar5 = 0;
                    /* try { // try from 00813bb8 to 00913bbb has its CatchHandler @ 00814b94 */
        }
      }
      else {
        lVar14 = 0;
        iVar5 = -1;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(plVar22 + 6));
      FUN_00814a18(plVar22 + 6);
    }
  } while (iVar5 == -1);
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 00813c58 to 00913c5b has its CatchHandler @ 00814b8c */
    return lVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00713c70 | FUN_00813c70 */

ulong FUN_00813c70(ulong param_1,long param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 00813c8c to 00913c8f has its CatchHandler @ 00814b98 */
  pthread_mutex_lock((pthread_mutex_t *)&DAT_009934a0);
  plVar10 = DAT_0093d108;
  while( true ) {
    if (plVar10 == (long *)0x0) {
      uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
      return (ulong)uVar2;
    }
                    /* try { // try from 00813cb0 to 00913cb3 has its CatchHandler @ 00814874 */
    if (*plVar10 == param_3) break;
    plVar10 = (long *)plVar10[0xe];
  }
  FUN_008149ec(plVar10 + 6);
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
  uVar2 = FUN_008120ac(iVar3);
                    /* try { // try from 00813cf4 to 00913cf7 has its CatchHandler @ 00814870 */
  pthread_mutex_lock((pthread_mutex_t *)(plVar10 + 6));
  if (plVar10[4] != 0) {
    uVar4 = param_2 + 3;
    puVar7 = (ulong *)plVar10[3];
    lVar5 = 0;
    do {
                    /* try { // try from 00813d1c to 00913d1f has its CatchHandler @ 0081486c */
      uVar1 = param_1 - *puVar7;
      if ((*puVar7 <= param_1) && (param_1 < puVar7[1])) {
        uVar6 = uVar1 >> 2;
        uVar1 = (uVar4 >> 2) + (uVar1 >> 2);
        if (3 < uVar4) {
          uVar8 = puVar7[3];
          uVar9 = uVar6;
          do {
            *(uint *)(uVar8 + uVar9 * 4) = uVar2 & 0x7fffffff;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar1);
        }
                    /* try { // try from 00813d7c to 00913d7f has its CatchHandler @ 00814840 */
        if (DAT_0093cecc < 5) {
                    /* try { // try from 00813dbc to 00913dbf has its CatchHandler @ 00814af4 */
          __android_log_print(4,"shadowhook_tag",
                              "elf: free addr %lx(load_bias %lx, %lx), size %zu, gap %zu, idx [%zu, %zu)"
                              ,param_1,*plVar10,param_1 - *plVar10,uVar4 & 0xfffffffffffffffc,lVar5,
                              uVar6,uVar1);
        }
        break;
      }
      lVar5 = lVar5 + 1;
      puVar7 = puVar7 + 4;
                    /* try { // try from 00813d3c to 00913d5b has its CatchHandler @ 00814b98 */
    } while (plVar10[4] != lVar5);
  }
                    /* try { // try from 00813d84 to 00913d87 has its CatchHandler @ 00814c48 */
  pthread_mutex_unlock((pthread_mutex_t *)(plVar10 + 6));
  uVar4 = FUN_00814a18(plVar10 + 6);
  return uVar4;
}


/* ELF VA 0x00713dd8 | FUN_00813dd8 */

ulong FUN_00813dd8(long param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  
                    /* try { // try from 00813df0 to 00913df3 has its CatchHandler @ 00814af8 */
  pthread_mutex_lock((pthread_mutex_t *)&DAT_009934a0);
                    /* try { // try from 00813df4 to 00913dff has its CatchHandler @ 00814c48 */
  plVar5 = DAT_0093d108;
  do {
    plVar4 = plVar5;
    if (plVar4 == (long *)0x0) {
                    /* try { // try from 00813e9c to 00913eb7 has its CatchHandler @ 00814a50 */
      uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
      return (ulong)uVar2;
    }
                    /* try { // try from 00813e04 to 00913e27 has its CatchHandler @ 00814ae4 */
    plVar5 = (long *)plVar4[0xe];
  } while (*plVar4 != param_1);
  puVar6 = (undefined8 *)plVar4[0xf];
                    /* try { // try from 00813e28 to 00913e2b has its CatchHandler @ 00814c48 */
  ppuVar1 = &PTR_DAT_0093d110;
  if (plVar5 != (long *)0x0) {
    ppuVar1 = (undefined **)(plVar5 + 0xf);
  }
                    /* try { // try from 00813e30 to 00913e4b has its CatchHandler @ 00814a98 */
  *ppuVar1 = (undefined *)puVar6;
  *puVar6 = plVar5;
  FUN_008149ec(plVar4 + 6);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_009934a0);
                    /* try { // try from 00813e4c to 00913e6b has its CatchHandler @ 00814a88 */
  pthread_mutex_lock((pthread_mutex_t *)(plVar4 + 6));
  uVar3 = FUN_00814a4c(plVar4 + 6);
  if ((uVar3 & 1) == 0) {
    if (DAT_0093cecc < 5) {
                    /* try { // try from 00813eb8 to 00913ebb has its CatchHandler @ 00814c48 */
                    /* try { // try from 00813ec0 to 00913ec3 has its CatchHandler @ 00814a74 */
      __android_log_print(4,"shadowhook_tag","elf: destroy, load_bias %p",*plVar4);
    }
    FUN_00814a5c(plVar4 + 6,&DAT_0093d238);
  }
                    /* try { // try from 00813e84 to 00913e8b has its CatchHandler @ 00814aa0 */
  pthread_mutex_unlock((pthread_mutex_t *)(plVar4 + 6));
                    /* try { // try from 00813e8c to 00913e97 has its CatchHandler @ 00814c48 */
  uVar3 = FUN_00814a18(plVar4 + 6);
  return uVar3;
}


/* ELF VA 0x00713ecc | FUN_00813ecc */

void FUN_00813ecc(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
                    /* try { // try from 00813ee0 to 00913ee3 has its CatchHandler @ 00814aa0 */
                    /* try { // try from 00813ee4 to 00913eff has its CatchHandler @ 00814a44 */
  if (DAT_0093cecc < 5) {
                    /* try { // try from 00813f5c to 00913f6f has its CatchHandler @ 00814c48 */
    __android_log_print(4,"shadowhook_tag","elf: delayed destroy, load_bias %p",*param_1);
  }
  uVar1 = param_1[4];
  if (uVar1 != 0) {
    uVar2 = 0;
                    /* try { // try from 00813f00 to 00913f1b has its CatchHandler @ 00814a40 */
    lVar3 = 0x18;
    do {
      if (*(void **)(param_1[3] + lVar3) != (void *)0x0) {
        free(*(void **)(param_1[3] + lVar3));
        uVar1 = param_1[4];
      }
      uVar2 = uVar2 + 1;
                    /* try { // try from 00813f1c to 00913f1f has its CatchHandler @ 00814a8c */
      lVar3 = lVar3 + 0x20;
                    /* try { // try from 00813f24 to 00913f3f has its CatchHandler @ 00814a28 */
    } while (uVar2 < uVar1);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 6));
                    /* try { // try from 00813f40 to 00913f5b has its CatchHandler @ 00814a2c */
  free(param_1);
  return;
}


/* ELF VA 0x00713f70 | FUN_00813f70 */

/* WARNING: Removing unreachable block (ram,0x00814014) */

long FUN_00813f70(long param_1)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  undefined8 *puVar5;
  
                    /* try { // try from 00813f74 to 00913f8f has its CatchHandler @ 00814a10 */
  piVar1 = (int *)getauxval();
                    /* try { // try from 00813f90 to 00913f93 has its CatchHandler @ 00814a8c */
  lVar2 = 0;
  if (piVar1 != (int *)0x0) {
                    /* try { // try from 00813f98 to 00913fb3 has its CatchHandler @ 008149f8 */
    if (param_1 == 3) {
      piVar1 = (int *)FUN_00811df8();
    }
    if (*piVar1 == 0x464c457f) {
                    /* try { // try from 00813fb4 to 00913fcf has its CatchHandler @ 00814a74 */
      uVar3 = (ulong)*(ushort *)(piVar1 + 0xe);
      if (uVar3 == 0) {
        piVar4 = (int *)0xffffffffffffffff;
      }
      else {
        puVar5 = (undefined8 *)((long)piVar1 + *(long *)(piVar1 + 8) + 0x10);
        piVar4 = (int *)0xffffffffffffffff;
        do {
                    /* try { // try from 00813fd0 to 00913feb has its CatchHandler @ 008149f4 */
          if ((*(int *)(puVar5 + -2) == 1) && ((int *)*puVar5 <= piVar4)) {
            piVar4 = (int *)*puVar5;
          }
          uVar3 = uVar3 - 1;
                    /* try { // try from 00813fec to 00913fef has its CatchHandler @ 00814ac4 */
          puVar5 = puVar5 + 7;
        } while (uVar3 != 0);
      }
      lVar2 = 0;
      if (piVar4 <= piVar1 && piVar4 != (int *)0xffffffffffffffff) {
        lVar2 = (long)piVar1 - (long)piVar4;
      }
    }
    else {
      lVar2 = 0;
    }
  }
                    /* try { // try from 00814010 to 00914013 has its CatchHandler @ 00814c48 */
  return lVar2;
}


/* ELF VA 0x00714024 | FUN_00814024 */

ulong FUN_00814024(long *param_1,long *param_2,ulong param_3,ulong param_4,ulong param_5,
                  uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
                    /* try { // try from 00814034 to 0091404f has its CatchHandler @ 008149c8 */
  if (param_3 >> 2 <= (ulong)param_2[2]) {
    uVar10 = param_3 >> 2;
    lVar5 = param_2[2] - uVar10;
    if (lVar5 != -1) {
                    /* try { // try from 00814068 to 0091406b has its CatchHandler @ 008149c4 */
                    /* try { // try from 0081406c to 0091408b has its CatchHandler @ 00814a14 */
      uVar9 = 0;
      do {
        uVar1 = *param_2 + uVar9 * 4;
        uVar7 = uVar9;
        if ((param_4 <= uVar1) && (uVar1 <= param_5)) {
          uVar2 = uVar9 + uVar10;
                    /* try { // try from 0081408c to 009140a7 has its CatchHandler @ 008149c0 */
          if (uVar2 <= uVar9) {
            iVar4 = FUN_00811e28(uVar1,param_3,7);
                    /* try { // try from 0081418c to 009141a7 has its CatchHandler @ 008149a0 */
            if (iVar4 != 0) {
              return 0;
            }
LAB_00814134:
            if (DAT_0093cecc < 5) {
                    /* try { // try from 00814154 to 0091416f has its CatchHandler @ 008149b0 */
                    /* try { // try from 00814170 to 0091418b has its CatchHandler @ 008149a4 */
              __android_log_print(4,"shadowhook_tag",
                                  "elf: alloc addr %lx(load_bias %lx, %lx), size %zu, idx [%zu, %zu)"
                                  ,uVar1,*param_1,uVar1 - *param_1,param_3,uVar9,uVar2);
              return uVar1;
            }
            return uVar1;
          }
          uVar8 = uVar10;
                    /* try { // try from 008140a8 to 009140ab has its CatchHandler @ 00814a8c */
                    /* try { // try from 008140b0 to 009140cb has its CatchHandler @ 008149bc */
          while (((uVar3 = *(uint *)(param_2[3] + uVar7 * 4), -1 < (int)uVar3 && (uVar3 < param_6))
                 && (0xf < param_6 - uVar3))) {
            uVar8 = uVar8 - 1;
            uVar7 = uVar7 + 1;
            if (uVar8 == 0) {
              iVar4 = FUN_00811e28(uVar1,param_3,7);
                    /* try { // try from 008140e8 to 00914103 has its CatchHandler @ 008149b4 */
              if (iVar4 != 0) {
                return 0;
              }
              if (uVar9 < uVar2) {
                puVar6 = (uint *)(param_2[3] + uVar9 * 4);
                do {
                  uVar10 = uVar10 - 1;
                    /* try { // try from 00814128 to 0091412b has its CatchHandler @ 00814a2c */
                  *puVar6 = *puVar6 | 0x80000000;
                  puVar6 = puVar6 + 1;
                    /* try { // try from 00814130 to 00914133 has its CatchHandler @ 00814a18 */
                } while (uVar10 != 0);
              }
              goto LAB_00814134;
            }
          }
        }
        uVar9 = uVar7 + 1;
                    /* try { // try from 008140cc to 009140e7 has its CatchHandler @ 008149b8 */
      } while (uVar9 < lVar5 + 1U);
    }
  }
                    /* try { // try from 00814104 to 00914107 has its CatchHandler @ 00814a88 */
                    /* try { // try from 0081410c to 00914127 has its CatchHandler @ 00814a8c */
  return 0;
}


/* ELF VA 0x00714194 | FUN_00814194 */

void FUN_00814194(long param_1)

{
  FUN_00813ecc(param_1 + -0x30);
  return;
}


/* ELF VA 0x0071419c | FUN_0081419c */

undefined8 FUN_0081419c(void)

{
  return 0;
}


/* ELF VA 0x007141a4 | FUN_008141a4 */

undefined8 FUN_008141a4(long param_1,long param_2,long param_3)

{
  long *__ptr;
  undefined8 uVar1;
  long *plVar2;
  
                    /* try { // try from 008141a8 to 009141c3 has its CatchHandler @ 0081498c */
                    /* try { // try from 008141c4 to 009141df has its CatchHandler @ 0081497c */
  __ptr = malloc(0x28);
  if (__ptr == (long *)0x0) {
    uVar1 = 4;
  }
  else {
    *__ptr = param_1;
    __ptr[1] = param_2;
    __ptr[2] = param_3;
                    /* try { // try from 008141e0 to 009141e3 has its CatchHandler @ 00814a14 */
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_009934c8);
                    /* try { // try from 008141e8 to 009141eb has its CatchHandler @ 008149e8 */
    for (plVar2 = DAT_0093d280; plVar2 != (long *)0x0; plVar2 = (long *)plVar2[3]) {
                    /* try { // try from 008141f0 to 0091420b has its CatchHandler @ 00814978 */
                    /* try { // try from 0081420c to 00914227 has its CatchHandler @ 00814974 */
      if (((*plVar2 == param_1) && (plVar2[1] == param_2)) && (plVar2[2] == param_3)) {
        pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_009934c8);
                    /* try { // try from 00814270 to 00914273 has its CatchHandler @ 00814814 */
        free(__ptr);
        return 0x24;
      }
    }
                    /* try { // try from 00814228 to 00914243 has its CatchHandler @ 00814970 */
    __ptr[3] = 0;
    __ptr[4] = (long)PTR_DAT_0093d288;
    *(long **)PTR_DAT_0093d288 = __ptr;
    PTR_DAT_0093d288 = (undefined *)(__ptr + 3);
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_009934c8);
                    /* try { // try from 00814244 to 0091425f has its CatchHandler @ 0081496c */
    uVar1 = 0;
  }
  return uVar1;
}


/* ELF VA 0x0071427c | FUN_0081427c */

undefined8 FUN_0081427c(long param_1,long param_2,long param_3)

{
  long *__ptr;
  undefined8 uVar1;
  long *plVar2;
  
  __ptr = malloc(0x28);
  if (__ptr == (long *)0x0) {
    uVar1 = 4;
  }
  else {
    *__ptr = param_1;
    __ptr[1] = param_2;
    __ptr[2] = param_3;
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_00993500);
    for (plVar2 = DAT_0093d290; plVar2 != (long *)0x0; plVar2 = (long *)plVar2[3]) {
      if (((*plVar2 == param_1) && (plVar2[1] == param_2)) && (plVar2[2] == param_3)) {
        pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00993500);
                    /* try { // try from 00814348 to 0091434b has its CatchHandler @ 008149ec */
        free(__ptr);
        return 0x24;
                    /* try { // try from 00814350 to 0091436b has its CatchHandler @ 00814958 */
      }
                    /* try { // try from 008142ec to 00914307 has its CatchHandler @ 00814964 */
    }
                    /* try { // try from 00814308 to 0091430b has its CatchHandler @ 00814a0c */
    __ptr[3] = 0;
    __ptr[4] = (long)PTR_DAT_0093d298;
                    /* try { // try from 00814310 to 0091432b has its CatchHandler @ 00814960 */
    *(long **)PTR_DAT_0093d298 = __ptr;
    PTR_DAT_0093d298 = (undefined *)(__ptr + 3);
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00993500);
    uVar1 = 0;
  }
                    /* try { // try from 0081432c to 00914347 has its CatchHandler @ 0081495c */
  return uVar1;
}


/* ELF VA 0x00714354 | FUN_00814354 */

void FUN_00814354(long *param_1,undefined8 param_2,byte param_3,byte param_4,uint param_5)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *local_1c0;
  long lStack_1b8;
  char *local_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  undefined8 local_180;
  undefined8 local_178;
  undefined1 auStack_170 [264];
  long local_68;
  
                    /* try { // try from 0081436c to 0091436f has its CatchHandler @ 00814a8c */
                    /* try { // try from 00814374 to 0091438f has its CatchHandler @ 00814950 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00814390 to 009143ab has its CatchHandler @ 0081494c */
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
  param_1[6] = 0;
  local_180 = 0;
                    /* try { // try from 008143ac to 009143c7 has its CatchHandler @ 00814948 */
  local_190 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lStack_1a8 = 0;
  local_1b0 = (char *)0x0;
  lStack_198 = 0;
  local_1a0 = 0;
  lStack_1b8 = 0;
  local_1c0 = (char *)0x0;
  iVar5 = FUN_00811bf4();
                    /* try { // try from 008143c8 to 009143cb has its CatchHandler @ 00814a8c */
  if (iVar5 < 0x15) {
    uVar7 = gettid();
    if ((int)uVar7 == 0) {
      uVar7 = syscall(0xb2);
                    /* try { // try from 00814408 to 00914423 has its CatchHandler @ 0081493c */
    }
                    /* try { // try from 00814424 to 00914427 has its CatchHandler @ 00814a8c */
    local_178 = 0x70000000b;
                    /* try { // try from 0081442c to 00914447 has its CatchHandler @ 00814938 */
    FUN_008123f8(uVar7 & 0xffffffff,auStack_170,&local_178,2);
    iVar5 = sigsetjmp(auStack_170,1);
    bVar4 = iVar5 != 0;
                    /* try { // try from 00814448 to 00914463 has its CatchHandler @ 00814934 */
    if (iVar5 == 0) {
      iVar5 = FUN_00819c68(param_2,&local_1c0,&local_180,param_5 & 1);
    }
    else {
      iVar5 = 0;
    }
                    /* try { // try from 00814474 to 00914477 has its CatchHandler @ 00814908 */
    FUN_008124f0(uVar7 & 0xffffffff,&local_178,2);
    uVar9 = extraout_x1;
  }
  else {
                    /* try { // try from 008143d0 to 009143eb has its CatchHandler @ 00814944 */
    iVar5 = FUN_00819c68(param_2,&local_1c0,&local_180,param_5 & 1);
    uVar9 = 0;
    bVar4 = false;
                    /* try { // try from 008143ec to 00914407 has its CatchHandler @ 00814940 */
  }
  if (DAT_0093cecc < 5) {
                    /* try { // try from 008144f8 to 009144fb has its CatchHandler @ 00814984 */
                    /* try { // try from 00814500 to 0091451b has its CatchHandler @ 00814930 */
    pcVar8 = "(NULL)";
    if (local_1b0 != (char *)0x0) {
      pcVar8 = local_1b0;
    }
    pcVar1 = "(NULL)";
    if (local_1c0 != (char *)0x0) {
      pcVar1 = local_1c0;
    }
                    /* try { // try from 0081451c to 00914537 has its CatchHandler @ 0081492c */
    __android_log_print(4,"shadowhook_tag",
                        "linker: get dlinfo by target addr: target_addr %p, sym_name %s, sym_sz %zu, load_bias %lx, pathname %s"
                        ,param_2,pcVar8,local_1a0,lStack_1b8,pcVar1);
    uVar9 = extraout_x1_00;
    if (!bVar4) goto LAB_00814524;
LAB_0081449c:
    uVar6 = 0x15;
  }
  else {
    if (bVar4) goto LAB_0081449c;
LAB_00814524:
    uVar6 = 0x16;
    if ((iVar5 != 0) && (lStack_1b8 != 0)) {
                    /* try { // try from 00814538 to 00914553 has its CatchHandler @ 00814928 */
      uVar7 = FUN_008145e0(&local_1c0,uVar9);
      lVar3 = lStack_1a8;
      if ((uVar7 & 1) == 0) {
        uVar6 = 0x22;
      }
      else if (((param_5 & 1) == 0) && (lStack_1a8 == 0)) {
        uVar6 = 0x16;
                    /* try { // try from 00814554 to 0091456f has its CatchHandler @ 00814924 */
      }
      else {
        if (local_1c0 != (char *)0x0) {
          pcVar8 = strdup(local_1c0);
          param_1[1] = (long)pcVar8;
                    /* try { // try from 00814570 to 0091458b has its CatchHandler @ 0081491c */
          if (pcVar8 == (char *)0x0) {
            uVar6 = 4;
            goto LAB_008144b0;
          }
        }
        uVar6 = 0;
        param_1[2] = lVar3;
        *param_1 = lStack_1b8;
        param_1[4] = lStack_198;
        param_1[3] = local_1a0;
        param_1[5] = local_190;
                    /* try { // try from 0081459c to 0091459f has its CatchHandler @ 008148b0 */
        *(byte *)(param_1 + 6) = param_3 & 1;
        *(byte *)((long)param_1 + 0x31) = param_4 & 1;
      }
    }
  }
  FUN_0081a010(&local_180);
LAB_008144b0:
                    /* try { // try from 008144b8 to 009144bb has its CatchHandler @ 00814c48 */
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 008144cc to 009144cf has its CatchHandler @ 008148f4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x007145b4 | FUN_008145b4 */

void FUN_008145b4(long param_1)

{
  if (*(void **)(param_1 + 8) != (void *)0x0) {
                    /* try { // try from 008145cc to 009145cf has its CatchHandler @ 00814898 */
    free(*(void **)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}


/* ELF VA 0x007145e0 | FUN_008145e0 */

bool FUN_008145e0(long param_1)

{
  bool bVar1;
  ulong uVar2;
  int *piVar3;
  long lVar4;
  ulong *puVar5;
  long lVar6;
  
  lVar4 = *(long *)(param_1 + 0x30);
  if (lVar4 != 0) {
    puVar5 = (ulong *)(*(long *)(param_1 + 0x28) + 0x10);
    uVar2 = 0xffffffffffffffff;
    do {
      if (((int)puVar5[-2] == 1) && (*puVar5 <= uVar2)) {
        uVar2 = *puVar5;
      }
      lVar4 = lVar4 + -1;
      puVar5 = puVar5 + 7;
    } while (lVar4 != 0);
    if (uVar2 != 0xffffffffffffffff) {
      lVar6 = *(long *)(param_1 + 8);
      lVar4 = FUN_00811df8(uVar2);
      piVar3 = (int *)(lVar4 + lVar6);
      goto LAB_00814644;
    }
  }
  piVar3 = *(int **)(param_1 + 8);
LAB_00814644:
                    /* try { // try from 00814658 to 0091465b has its CatchHandler @ 00814880 */
  if ((*piVar3 == 0x464c457f) && ((char)piVar3[1] == '\x02')) {
    bVar1 = *(short *)((long)piVar3 + 0x12) == 0xb7;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


/* ELF VA 0x00714684 | FUN_00814684 */

void FUN_00814684(undefined8 *param_1,char *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* try { // try from 00814690 to 00914693 has its CatchHandler @ 0081487c */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
                    /* try { // try from 008146c8 to 009146cb has its CatchHandler @ 00814878 */
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar2 = FUN_008129f0(param_2);
  if (lVar2 == -1) {
    uVar3 = 0x11;
  }
  else if (lVar2 == 0) {
    uVar3 = 1;
  }
  else {
                    /* try { // try from 00814700 to 00914703 has its CatchHandler @ 00814858 */
    FUN_0081a04c(lVar2,1,auStack_80);
    uVar4 = FUN_008145e0(auStack_80);
    if ((uVar4 & 1) == 0) {
      FUN_008192e4(lVar2);
      uVar3 = 0x22;
    }
    else {
      local_88 = 0;
      lVar5 = FUN_00812da8(lVar2,param_3,&local_88);
      FUN_008192e4(lVar2);
      if (lVar5 == -1) {
        uVar3 = 0x13;
      }
      else if (lVar5 == 0) {
        uVar3 = 0x12;
      }
      else {
        pcVar6 = strdup(param_2);
        param_1[1] = pcVar6;
        if (pcVar6 == (char *)0x0) {
          uVar3 = 4;
        }
        else {
          uVar3 = 0;
          *param_1 = local_78;
          param_1[2] = lVar5;
          param_1[3] = local_88;
          param_1[4] = local_58;
          param_1[5] = uStack_50;
          *(undefined2 *)(param_1 + 6) = 0x101;
        }
      }
    }
  }
                    /* try { // try from 0081479c to 0091479f has its CatchHandler @ 0081483c */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x007147c8 | FUN_008147c8 */

void FUN_008147c8(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  long lVar5;
  undefined8 local_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* try { // try from 008147d4 to 009147d7 has its CatchHandler @ 00814838 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
                    /* try { // try from 0081480c to 0091480f has its CatchHandler @ 00814834 */
  param_1[6] = 0;
                    /* try { // try from 00814810 to 00914ca3 has its CatchHandler @ 008108b4 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 00814270 with catch @ 00814814 */
  param_1[1] = 0;
  *param_1 = 0;
  lVar5 = *param_2;
  if ((lVar5 == 0) && (lVar5 = FUN_0081925c(param_3), lVar5 == 0)) {
LAB_008148d0:
    uVar3 = 4;
  }
  else {
                    /* catch() { ... } // from try @ 0081480c with catch @ 00814834 */
                    /* catch() { ... } // from try @ 008147d4 with catch @ 00814838 */
                    /* catch() { ... } // from try @ 0081479c with catch @ 0081483c */
    FUN_0081a04c(lVar5,1,&local_80);
                    /* catch() { ... } // from try @ 00813d7c with catch @ 00814840 */
    uVar2 = FUN_008145e0(&local_80);
    if ((uVar2 & 1) == 0) {
                    /* catch() { ... } // from try @ 00814690 with catch @ 0081487c */
                    /* catch() { ... } // from try @ 00814658 with catch @ 00814880 */
      FUN_008192e4(lVar5);
      uVar3 = 0x22;
      goto LAB_008148d4;
    }
                    /* catch() { ... } // from try @ 00814700 with catch @ 00814858 */
    *param_2 = lVar5;
    local_88 = 0;
    lVar5 = FUN_00812da8(lVar5,param_4,&local_88);
    if (lVar5 == -1) {
      uVar3 = 0x13;
      goto LAB_008148d4;
    }
                    /* catch() { ... } // from try @ 00813d1c with catch @ 0081486c */
                    /* catch() { ... } // from try @ 00813cf4 with catch @ 00814870 */
    if (lVar5 == 0) {
                    /* catch() { ... } // from try @ 00813cb0 with catch @ 00814874 */
      uVar3 = 0x12;
                    /* catch() { ... } // from try @ 008146c8 with catch @ 00814878 */
      goto LAB_008148d4;
    }
                    /* catch() { ... } // from try @ 008145cc with catch @ 00814898 */
    if (local_80 != (char *)0x0) {
      pcVar4 = strdup(local_80);
      param_1[1] = pcVar4;
      if (pcVar4 == (char *)0x0) goto LAB_008148d0;
    }
                    /* catch() { ... } // from try @ 0081459c with catch @ 008148b0 */
    uVar3 = 0;
    *param_1 = local_78;
    param_1[2] = lVar5;
    param_1[3] = local_88;
    param_1[4] = local_58;
    param_1[5] = uStack_50;
                    /* catch() { ... } // from try @ 00813b6c with catch @ 008148c8 */
    *(undefined2 *)(param_1 + 6) = 0x101;
  }
LAB_008148d4:
                    /* catch() { ... } // from try @ 008121ec with catch @ 008148e0 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 008144cc with catch @ 008148f4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x00714900 | FUN_00814900 */

void FUN_00814900(long param_1)

{
  if (param_1 != 0) {
    FUN_008192e4();
    return;
  }
                    /* catch() { ... } // from try @ 00814474 with catch @ 00814908 */
  return;
}


/* ELF VA 0x0071490c | FUN_0081490c */

undefined8 FUN_0081490c(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = param_1[3];
  uVar6 = param_1[2];
  uVar3 = param_1[5];
  uVar2 = param_1[4];
  uVar5 = param_1[1];
  uVar4 = *param_1;
  param_2[6] = param_1[6];
  param_2[3] = uVar7;
  param_2[2] = uVar6;
                    /* catch() { ... } // from try @ 00814570 with catch @ 0081491c */
  param_2[5] = uVar3;
  param_2[4] = uVar2;
                    /* catch() { ... } // from try @ 008135b4 with catch @ 00814920 */
  param_2[1] = uVar5;
  *param_2 = uVar4;
                    /* catch() { ... } // from try @ 00814554 with catch @ 00814924 */
                    /* catch() { ... } // from try @ 00814538 with catch @ 00814928 */
  if ((char *)param_1[1] != (char *)0x0) {
                    /* catch() { ... } // from try @ 0081451c with catch @ 0081492c */
                    /* catch() { ... } // from try @ 00814500 with catch @ 00814930 */
                    /* catch() { ... } // from try @ 00814448 with catch @ 00814934 */
                    /* catch() { ... } // from try @ 0081442c with catch @ 00814938 */
                    /* catch() { ... } // from try @ 00814408 with catch @ 0081493c */
    pcVar1 = strdup((char *)param_1[1]);
                    /* catch() { ... } // from try @ 008143ec with catch @ 00814940 */
    param_2[1] = pcVar1;
                    /* catch() { ... } // from try @ 008143d0 with catch @ 00814944 */
                    /* catch() { ... } // from try @ 008143ac with catch @ 00814948 */
                    /* catch() { ... } // from try @ 00814390 with catch @ 0081494c */
    if (pcVar1 == (char *)0x0) {
                    /* catch() { ... } // from try @ 00814350 with catch @ 00814958 */
                    /* catch() { ... } // from try @ 0081432c with catch @ 0081495c */
      return 4;
    }
  }
                    /* catch() { ... } // from try @ 00814374 with catch @ 00814950 */
                    /* catch() { ... } // from try @ 0081268c with catch @ 00814954 */
  return 0;
}


/* ELF VA 0x00714960 | FUN_00814960 */

undefined8 FUN_00814960(ulong param_1,ulong param_2,int *param_3,long param_4)

{
                    /* catch() { ... } // from try @ 00814310 with catch @ 00814960 */
                    /* catch() { ... } // from try @ 008142ec with catch @ 00814964 */
                    /* catch() { ... } // from try @ 00810a44 with catch @ 00814968 */
  if ((param_2 <= param_1) && (param_4 != 0)) {
                    /* catch() { ... } // from try @ 00814244 with catch @ 0081496c */
                    /* catch() { ... } // from try @ 00814228 with catch @ 00814970 */
    do {
                    /* catch() { ... } // from try @ 0081420c with catch @ 00814974 */
                    /* catch() { ... } // from try @ 008141f0 with catch @ 00814978 */
                    /* catch() { ... } // from try @ 008141c4 with catch @ 0081497c */
                    /* catch() { ... } // from try @ 008124c0 with catch @ 00814980 */
                    /* catch() { ... } // from try @ 008123c0 with catch @ 00814984
                       catch() { ... } // from try @ 008144f8 with catch @ 00814984 */
                    /* catch() { ... } // from try @ 008141a8 with catch @ 0081498c */
                    /* catch() { ... } // from try @ 00810ff4 with catch @ 00814990 */
      if (((*param_3 == 1) && (*(ulong *)(param_3 + 4) <= param_1 - param_2)) &&
         (param_1 - param_2 < *(long *)(param_3 + 10) + *(ulong *)(param_3 + 4))) {
                    /* catch() { ... } // from try @ 00814154 with catch @ 008149b0 */
                    /* catch() { ... } // from try @ 008140e8 with catch @ 008149b4 */
        return 1;
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 0xe;
                    /* catch() { ... } // from try @ 0081418c with catch @ 008149a0 */
                    /* catch() { ... } // from try @ 00814170 with catch @ 008149a4 */
    } while (param_4 != 0);
  }
                    /* catch() { ... } // from try @ 00812dd8 with catch @ 008149a8 */
                    /* catch() { ... } // from try @ 00812d98 with catch @ 008149ac */
  return 0;
}


/* ELF VA 0x007149b8 | FUN_008149b8 */

int FUN_008149b8(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 008140cc with catch @ 008149b8 */
                    /* catch() { ... } // from try @ 008140b0 with catch @ 008149bc */
                    /* catch() { ... } // from try @ 0081408c with catch @ 008149c0 */
                    /* catch() { ... } // from try @ 00814068 with catch @ 008149c4 */
                    /* catch() { ... } // from try @ 00814034 with catch @ 008149c8 */
                    /* catch() { ... } // from try @ 00810f48 with catch @ 008149cc */
  iVar1 = pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
                    /* catch() { ... } // from try @ 00814018 with catch @ 008149d0 */
  param_1[1].__align = 0;
                    /* catch() { ... } // from try @ 00811188 with catch @ 008149d4 */
                    /* catch() { ... } // from try @ 0081115c with catch @ 008149d8 */
  return iVar1;
}


/* ELF VA 0x007149e0 | <EXTERNAL>::pthread_mutex_destroy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}


/* ELF VA 0x007149e4 | <EXTERNAL>::pthread_mutex_lock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}


/* ELF VA 0x007149e8 | <EXTERNAL>::pthread_mutex_unlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00810ea4 with catch @ 008149e8
                       catch() { ... } // from try @ 008141e8 with catch @ 008149e8 */
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}


/* ELF VA 0x007149ec | FUN_008149ec */

void FUN_008149ec(long param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00810e28 with catch @ 008149ec
                       catch() { ... } // from try @ 00814348 with catch @ 008149ec */
                    /* catch() { ... } // from try @ 00813ff4 with catch @ 008149f0 */
                    /* catch() { ... } // from try @ 00813fd0 with catch @ 008149f4 */
                    /* catch() { ... } // from try @ 00813f98 with catch @ 008149f8 */
  iVar1 = FUN_0086d290(1,param_1 + 0x28);
  if (iVar1 != 0x7fffffff) {
                    /* catch() { ... } // from try @ 00810be0 with catch @ 00814a0c
                       catch() { ... } // from try @ 00814308 with catch @ 00814a0c */
                    /* catch() { ... } // from try @ 00813f74 with catch @ 00814a10 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00810a8c with catch @ 00814a14
                       catch() { ... } // from try @ 0081406c with catch @ 00814a14
                       catch() { ... } // from try @ 008141e0 with catch @ 00814a14 */
  abort();
}


/* ELF VA 0x00714a18 | FUN_00814a18 */

void FUN_00814a18(long param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00810954 with catch @ 00814a18
                       catch() { ... } // from try @ 00814130 with catch @ 00814a18 */
                    /* catch() { ... } // from try @ 00813f24 with catch @ 00814a28 */
  iVar1 = FUN_0086d2c0(0xffffffff,param_1 + 0x28);
                    /* catch() { ... } // from try @ 0081111c with catch @ 00814a2c
                       catch() { ... } // from try @ 00813f40 with catch @ 00814a2c
                       catch() { ... } // from try @ 00814128 with catch @ 00814a2c */
  if (0 < iVar1) {
    if (iVar1 == 1) {
      DataMemoryBarrier(2,1);
    }
                    /* catch() { ... } // from try @ 00813f00 with catch @ 00814a40 */
                    /* catch() { ... } // from try @ 00813ee4 with catch @ 00814a44 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 008138c8 with catch @ 00814a48 */
  abort();
}


/* ELF VA 0x00714a4c | FUN_00814a4c */

bool FUN_00814a4c(long param_1)

{
                    /* catch() { ... } // from try @ 00813e9c with catch @ 00814a50 */
  return *(int *)(param_1 + 0x2c) != 0;
}


/* ELF VA 0x00714a5c | FUN_00814a5c */

void FUN_00814a5c(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  long local_48;
  long *local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 0081194c with catch @ 00814a64 */
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 00813ec0 with catch @ 00814a74
                       catch() { ... } // from try @ 00813fb4 with catch @ 00814a74 */
  local_38 = *(long *)(lVar3 + 0x28);
  local_40 = &local_48;
                    /* catch() { ... } // from try @ 00813e4c with catch @ 00814a88
                       catch() { ... } // from try @ 00814104 with catch @ 00814a88 */
                    /* catch() { ... } // from try @ 00812b64 with catch @ 00814a8c
                       catch() { ... } // from try @ 00813f1c with catch @ 00814a8c
                       catch() { ... } // from try @ 00813f90 with catch @ 00814a8c
                       catch() { ... } // from try @ 008140a8 with catch @ 00814a8c
                       catch() { ... } // from try @ 0081410c with catch @ 00814a8c
                       catch() { ... } // from try @ 0081436c with catch @ 00814a8c
                       catch() { ... } // from try @ 008143c8 with catch @ 00814a8c
                       catch() { ... } // from try @ 00814424 with catch @ 00814a8c */
  local_48 = 0;
  if ((int)param_2[8] == 0) {
                    /* catch() { ... } // from try @ 00813e84 with catch @ 00814aa0
                       catch() { ... } // from try @ 00813ee0 with catch @ 00814aa0 */
    uVar9 = 0;
                    /* catch() { ... } // from try @ 008112cc with catch @ 00814aa4
                       catch() { ... } // from try @ 008119a4 with catch @ 00814aa4 */
    uVar5 = 1;
  }
  else {
    uVar5 = FUN_008120ac();
    uVar9 = uVar5;
                    /* catch() { ... } // from try @ 00813e30 with catch @ 00814a98 */
  }
  *(uint *)(param_1 + 0x2c) = uVar5;
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 2));
                    /* catch() { ... } // from try @ 00811d94 with catch @ 00814ab4 */
  lVar4 = param_2[8];
  plVar7 = param_2 + 1;
  plVar6 = (long *)*plVar7;
                    /* catch() { ... } // from try @ 00810dcc with catch @ 00814ac4
                       catch() { ... } // from try @ 00813fec with catch @ 00814ac4 */
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(long **)(param_1 + 0x38) = plVar6;
  *plVar6 = param_1;
                    /* catch() { ... } // from try @ 00811ef4 with catch @ 00814ad4
                       catch() { ... } // from try @ 00811ff4 with catch @ 00814ad4 */
  *plVar7 = param_1 + 0x30;
  lVar8 = *param_2;
  if ((int)lVar4 == 0) {
    while (lVar4 = lVar8, lVar4 != 0) {
      lVar8 = *(long *)(lVar4 + 0x30);
      if (*(int *)(lVar4 + 0x28) == 0) {
        lVar1 = *(long *)(lVar4 + 0x30);
        plVar2 = *(long **)(lVar4 + 0x38);
                    /* catch() { ... } // from try @ 00811bd4 with catch @ 00814b5c */
        plVar6 = plVar7;
        if (lVar1 != 0) {
          plVar6 = (long *)(lVar1 + 0x38);
        }
        *plVar6 = (long)plVar2;
                    /* catch() { ... } // from try @ 00811474 with catch @ 00814b6c */
        *plVar2 = lVar1;
                    /* catch() { ... } // from try @ 00811614 with catch @ 00814b74 */
        *(undefined8 *)(lVar4 + 0x30) = 0;
        *(long **)(lVar4 + 0x38) = local_40;
        *local_40 = lVar4;
                    /* catch() { ... } // from try @ 008118d8 with catch @ 00814b7c */
        local_40 = (long *)(lVar4 + 0x30);
      }
    }
  }
  else {
    while (lVar4 = lVar8, lVar4 != 0) {
                    /* catch() { ... } // from try @ 00813e04 with catch @ 00814ae4 */
      lVar8 = *(long *)(lVar4 + 0x30);
                    /* catch() { ... } // from try @ 00813dbc with catch @ 00814af4 */
                    /* catch() { ... } // from try @ 00813df0 with catch @ 00814af8 */
      if ((uVar9 <= *(uint *)(lVar4 + 0x2c)) ||
         (uVar9 - *(uint *)(lVar4 + 0x2c) <= *(uint *)(param_2 + 8))) break;
      if (*(int *)(lVar4 + 0x28) == 0) {
        lVar1 = *(long *)(lVar4 + 0x30);
        plVar2 = *(long **)(lVar4 + 0x38);
        plVar6 = plVar7;
        if (lVar1 != 0) {
          plVar6 = (long *)(lVar1 + 0x38);
        }
        *plVar6 = (long)plVar2;
        *plVar2 = lVar1;
        *(undefined8 *)(lVar4 + 0x30) = 0;
        *(long **)(lVar4 + 0x38) = local_40;
        *local_40 = lVar4;
        local_40 = (long *)(lVar4 + 0x30);
      }
    }
  }
                    /* catch() { ... } // from try @ 00813c58 with catch @ 00814b8c */
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 2));
                    /* catch() { ... } // from try @ 00813c24 with catch @ 00814b90 */
                    /* catch() { ... } // from try @ 00813bb8 with catch @ 00814b94 */
  if (local_48 != 0) {
                    /* catch() { ... } // from try @ 00813c8c with catch @ 00814b98
                       catch() { ... } // from try @ 00813d3c with catch @ 00814b98 */
    lVar8 = *(long *)(local_48 + 0x30);
    lVar4 = local_48;
    while (lVar1 = lVar8, lVar1 != 0) {
      plVar7 = *(long **)(lVar4 + 0x38);
      *(long **)(lVar1 + 0x38) = plVar7;
      *plVar7 = lVar1;
      (*(code *)param_2[7])();
      lVar4 = lVar1;
      lVar8 = *(long *)(lVar1 + 0x30);
    }
    local_40 = *(long **)(lVar4 + 0x38);
    *local_40 = 0;
    (*(code *)param_2[7])(lVar4);
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 00813bec with catch @ 00814bfc */
  return;
}


/* ELF VA 0x00714c0c | FUN_00814c0c */

undefined1 FUN_00814c0c(void)

{
  return DAT_00993538;
}


/* ELF VA 0x00714c18 | FUN_00814c18 */

void FUN_00814c18(uint param_1,uint param_2,undefined8 param_3,char *param_4,char *param_5,
                 undefined8 param_6,undefined4 param_7,undefined8 param_8,undefined8 param_9,
                 char *param_10,long param_11)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  long lVar9;
  long lVar10;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined2 local_2a0;
  undefined2 local_29e;
  undefined2 local_29c;
  undefined2 local_29a;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined4 local_288;
  undefined1 local_284;
  undefined2 local_27c [2];
  undefined2 local_278 [2];
  undefined2 local_274 [2];
  char acStack_270 [512];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 00811318 with catch @ 00814c48
                       catch() { ... } // from try @ 00813d84 with catch @ 00814c48
                       catch() { ... } // from try @ 00813df4 with catch @ 00814c48
                       catch() { ... } // from try @ 00813e28 with catch @ 00814c48
                       catch() { ... } // from try @ 00813e8c with catch @ 00814c48
                       catch() { ... } // from try @ 00813eb8 with catch @ 00814c48
                       catch() { ... } // from try @ 00813f5c with catch @ 00814c48
                       catch() { ... } // from try @ 00814010 with catch @ 00814c48
                       catch() { ... } // from try @ 008144b8 with catch @ 00814c48 */
  if (DAT_00993538 == '\0') {
LAB_00814dd8:
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    if ((param_4 == (char *)0x0) || ((DAT_00993539 & 1) != 0)) goto LAB_00814ddc;
    pcVar5 = strrchr(param_4,0x2f);
    if ((pcVar5 != (char *)0x0) && (pcVar5[1] != '\0')) {
      param_4 = pcVar5 + 1;
    }
                    /* catch() { ... } // from try @ 00814cf0 with catch @ 00814ca4 */
    sVar6 = strlen(param_4);
    uVar4 = 0xffffffff;
    if ((param_5 == (char *)0x0) || (sVar6 - 0x201 < 0xfffffffffffffe00)) goto LAB_00814ddc;
    sVar7 = strlen(param_5);
    if (0xfffffffffffffbff < sVar7 - 0x401) {
      if (param_10 == (char *)0x0) {
        FUN_00814e10(param_9,acStack_270);
                    /* try { // try from 00814cec to 00914cef has its CatchHandler @ 00814d84 */
        param_10 = acStack_270;
      }
                    /* try { // try from 00814cf0 to 00914d9b has its CatchHandler @ 00814ca4 */
      sVar8 = strlen(param_10);
      iVar3 = FUN_00815038(param_4,sVar6,local_274);
      if (((iVar3 == 0) && (iVar3 = FUN_00815038(param_5,sVar7,local_278), iVar3 == 0)) &&
         (iVar3 = FUN_00815038(param_10,sVar8,local_27c), iVar3 == 0)) {
        lVar9 = FUN_00815164();
        local_2b0 = (ulong)(param_2 & 0xff | (param_1 & 0xff) << 8) | lVar9 << 0x10;
        local_2a0 = local_27c[0];
        local_29e = (undefined2)*(undefined8 *)(param_11 + 0x200);
        local_29c = local_274[0];
        local_29a = local_278[0];
                    /* catch() { ... } // from try @ 00814cec with catch @ 00814d84 */
        local_284 = (undefined1)*(undefined8 *)(param_11 + 0x208);
        uStack_2a8 = param_8;
        local_298 = param_3;
        uStack_290 = param_6;
        local_288 = param_7;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00993558);
        lVar10 = *(long *)(param_11 + 0x200);
                    /* catch() { ... } // from try @ 00814de8 with catch @ 00814d9c */
        lVar9 = 0;
        if (lVar10 != 0) {
          lVar9 = param_11;
        }
        lVar1 = 0;
        if (lVar10 != 0) {
          lVar1 = lVar10 + 1;
        }
        iVar3 = FUN_008151ec(&DAT_00993540,0x8000,0x80000,&local_2b0,0x2d,lVar9,lVar1);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993558);
        if (iVar3 == 0) goto LAB_00814dd8;
      }
      DAT_00993539 = 1;
    }
    uVar4 = 0xffffffff;
  }
LAB_00814ddc:
                    /* try { // try from 00814de4 to 00914de7 has its CatchHandler @ 00814e20 */
                    /* try { // try from 00814de8 to 00914e37 has its CatchHandler @ 00814d9c */
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


/* ELF VA 0x00714e10 | FUN_00814e10 */

void FUN_00814e10(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  char *pcVar7;
  char *local_1a0;
  long lStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 auStack_160 [264];
  long local_58;
  
                    /* catch() { ... } // from try @ 00814de4 with catch @ 00814e20 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00814e84 with catch @ 00814e38 */
  local_58 = *(long *)(lVar1 + 0x28);
  local_170 = 0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  lStack_198 = 0;
  local_1a0 = (char *)0x0;
  lVar5 = FUN_008120ac();
  uVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00993590);
  uVar6 = (ulong)uVar3;
                    /* try { // try from 00814e80 to 00914e83 has its CatchHandler @ 00814f34 */
                    /* try { // try from 00814e84 to 00914f4b has its CatchHandler @ 00814e38 */
  if (((DAT_00993588 != 0) && (0 < DAT_00993580)) && (0x3c < lVar5 - DAT_00993580)) {
    uVar6 = FUN_0081a010(&DAT_00993588);
  }
  DAT_00993580 = lVar5;
  iVar4 = FUN_00811bf4(uVar6);
  if (iVar4 < 0x15) {
    uVar6 = gettid();
    if ((int)uVar6 == 0) {
      uVar6 = syscall(0xb2);
    }
    uVar6 = uVar6 & 0xffffffff;
    local_168 = 0x70000000b;
    FUN_008123f8(uVar6,auStack_160,&local_168,2);
    iVar4 = sigsetjmp(auStack_160,1);
    if (iVar4 != 0) {
      FUN_008124f0(uVar6,&local_168,2);
                    /* catch() { ... } // from try @ 00814e80 with catch @ 00814f34 */
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993590);
      pcVar7 = "error";
      goto LAB_00814ff8;
    }
                    /* catch() { ... } // from try @ 00814f98 with catch @ 00814f4c */
    iVar4 = FUN_00819c68(param_1,&local_1a0,&DAT_00993588,1);
    FUN_008124f0(uVar6,&local_168,2);
  }
  else {
    iVar4 = FUN_00819c68(param_1,&local_1a0,&DAT_00993588,1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993590);
  pcVar2 = local_1a0;
                    /* try { // try from 00814f94 to 00914f97 has its CatchHandler @ 00814fd0 */
                    /* try { // try from 00814f98 to 00914fe7 has its CatchHandler @ 00814f4c */
  pcVar7 = "unknown";
  if (((iVar4 != 0) && (lStack_198 != 0)) && (pcVar7 = "unknown", local_1a0 != (char *)0x0)) {
    if (*local_1a0 == '\0') {
      pcVar7 = "unknown";
    }
    else {
      pcVar7 = strrchr(local_1a0,0x2f);
                    /* catch() { ... } // from try @ 00814f94 with catch @ 00814fd0 */
                    /* catch() { ... } // from try @ 00815034 with catch @ 00814fe8 */
      if (((pcVar7 == (char *)0x0) || (pcVar7 = pcVar7 + 1, *pcVar7 == '\0')) &&
         (pcVar7 = "unknown", *pcVar2 != '\0')) {
        pcVar7 = pcVar2;
      }
    }
  }
LAB_00814ff8:
  strlcpy(param_2,pcVar7,0x200);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00815034 to 009150f3 has its CatchHandler @ 00814fe8 */
    __stack_chk_fail();
  }
                    /* try { // try from 00815030 to 00915033 has its CatchHandler @ 008150dc */
  return;
}


/* ELF VA 0x00715038 | FUN_00815038 */

int FUN_00815038(void *param_1,size_t param_2,undefined2 *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_009935d0);
  uVar3 = DAT_009935c8;
  lVar2 = DAT_009935b8;
  uVar5 = (ulong)uVar4;
  uVar8 = 0;
  iVar7 = 0;
  do {
    if (uVar3 <= uVar8) {
                    /* catch() { ... } // from try @ 00815030 with catch @ 008150dc */
                    /* catch() { ... } // from try @ 00815140 with catch @ 008150f4 */
      local_6c[0] = (undefined2)param_2;
      uVar5 = FUN_008151ec(&DAT_009935b8,0x8000,0x80000,local_6c,2,param_1,param_2 + 1);
      if ((int)uVar5 == 0) {
        *param_3 = (short)iVar7;
      }
      iVar6 = -(uint)((int)uVar5 != 0);
      goto LAB_00815120;
    }
    uVar9 = (ulong)*(ushort *)(uVar8 + lVar2);
    if (uVar9 == param_2) {
      uVar4 = memcmp((ushort *)(uVar8 + lVar2) + 1,param_1,param_2);
      uVar5 = (ulong)uVar4;
      if (uVar4 == 0) {
        iVar6 = 0;
        *param_3 = (short)iVar7;
        goto LAB_00815120;
      }
    }
    iVar7 = iVar7 + 1;
    uVar8 = uVar8 + uVar9 + 3;
  } while (iVar7 != 0xffff);
  iVar6 = -1;
LAB_00815120:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_009935d0);
                    /* try { // try from 0081513c to 0091513f has its CatchHandler @ 008151b4 */
                    /* try { // try from 00815140 to 009151cb has its CatchHandler @ 008150f4 */
    return iVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x00715164 | FUN_00815164 */

long FUN_00815164(void)

{
  long lVar1;
  int iVar2;
  timeval local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  if ((DAT_009935f8 & 1) == 0) {
    DAT_009935f8 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0081513c with catch @ 008151b4 */
                    /* catch() { ... } // from try @ 00815218 with catch @ 008151cc */
    return local_38.tv_sec * 1000 + (ulong)local_38.tv_usec / 1000;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x007151ec | FUN_008151ec */

undefined8
FUN_008151ec(long *param_1,ulong param_2,ulong param_3,void *param_4,size_t param_5,void *param_6,
            size_t param_7)

{
  ulong uVar1;
  size_t sVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  
  sVar2 = param_7;
                    /* try { // try from 00815214 to 00915217 has its CatchHandler @ 008152f0 */
                    /* try { // try from 00815218 to 00915307 has its CatchHandler @ 008151cc */
  if (param_6 == (void *)0x0 || param_7 == 0) {
    sVar2 = 0;
  }
  uVar1 = sVar2 + param_5;
  if (param_2 < uVar1) {
LAB_00815228:
    uVar3 = 0xffffffff;
  }
  else {
    lVar5 = param_1[2];
    if ((ulong)(param_1[1] - lVar5) < uVar1) {
      sVar2 = param_1[1] + param_2;
      if ((param_3 < sVar2) || (pvVar4 = realloc((void *)*param_1,sVar2), pvVar4 == (void *)0x0))
      goto LAB_00815228;
      lVar5 = param_1[2];
      *param_1 = (long)pvVar4;
      param_1[1] = sVar2;
    }
    else {
      pvVar4 = (void *)*param_1;
    }
    memcpy((void *)(lVar5 + (long)pvVar4),param_4,param_5);
    if (param_6 != (void *)0x0 && param_7 != 0) {
      memcpy((void *)(*param_1 + param_5 + param_1[2]),param_6,param_7);
    }
    uVar3 = 0;
    param_1[2] = param_1[2] + uVar1;
  }
  return uVar3;
}


/* ELF VA 0x007152d8 | FUN_008152d8 */

void FUN_008152d8(long param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  long local_38;
  
                    /* catch() { ... } // from try @ 00815214 with catch @ 008152f0 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_b0 = param_3;
  uStack_a8 = param_4;
  local_a0 = param_5;
  uStack_98 = param_6;
  local_90 = param_7;
  uStack_88 = param_8;
  if (*(ulong *)(param_1 + 0x200) < 0x1ff) {
    puStack_58 = &stack0xffffffffffffff80;
    puStack_50 = &local_b0;
    uStack_48 = 0xffffff80ffffffd0;
    local_60 = (undefined1 *)register0x00000008;
    uVar2 = vsnprintf((char *)(param_1 + *(long *)(param_1 + 0x200)),
                      0x200 - *(long *)(param_1 + 0x200),param_2,&local_60);
    if (0 < (int)uVar2) {
      *(ulong *)(param_1 + 0x200) = *(long *)(param_1 + 0x200) + (ulong)uVar2;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x007153a8 | FUN_008153a8 */

void FUN_008153a8(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x208) = param_2;
  return;
}


/* ELF VA 0x007153b0 | FUN_008153b0 */

void FUN_008153b0(void)

{
  FUN_008130a0(&DAT_00993600,"shadowhook-enter",0x40,0xf);
  return;
}


/* ELF VA 0x007153cc | FUN_008153cc */

void FUN_008153cc(void)

{
  FUN_008130ec(&DAT_00993600);
  return;
}


/* ELF VA 0x007153d8 | FUN_008153d8 */

void FUN_008153d8(undefined8 param_1)

{
  FUN_0081335c(&DAT_00993600,param_1);
  return;
}


/* ELF VA 0x007153e8 | FUN_008153e8 */

void FUN_008153e8(void)

{
  FUN_008130a0(&DAT_00993648,"shadowhook-interceptor-glue-launcher",0x1c,0);
  return;
}


/* ELF VA 0x00715404 | FUN_00815404 */

void FUN_00815404(long param_1,long param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)(param_2 + 0x100) = *(undefined8 *)(param_1 + 0x10);
  for (puVar2 = *(undefined8 **)(param_1 + 0x118); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[4]) {
    if ((*(byte *)(puVar2 + 3) & 1) != 0) {
      (*(code *)*puVar2)(param_2,puVar2[1]);
    }
  }
  lVar1 = *(long *)(param_1 + 0xe8);
  if (lVar1 == 0) {
    lVar1 = *(long *)(param_1 + 0xf0);
  }
  *param_3 = lVar1;
  return;
}


/* ELF VA 0x00715474 | FUN_00815474 */

int FUN_00815474(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  long local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar3 = FUN_0081586c(param_5);
  if (lVar3 == 2) {
    do {
      iVar2 = FUN_00816408(&local_70,param_1,1);
      lVar3 = local_70;
      if (iVar2 == 0) {
        pthread_mutex_lock((pthread_mutex_t *)(local_70 + 0x128));
        uVar4 = FUN_00814a4c(lVar3 + 0x128);
        if ((uVar4 & 1) == 0) {
          if (*(long *)(lVar3 + 0xe0) == 0) {
            iVar2 = FUN_0081490c(param_2,lVar3 + 0x18);
            if (iVar2 == 0) {
              *(undefined8 *)(lVar3 + 0xe8) = param_3;
              iVar2 = FUN_00816758(lVar3,*(undefined8 *)(lVar3 + 0xe8),param_4,0,param_6);
              if (iVar2 == 0) goto LAB_008156a8;
            }
            FUN_00815b84(lVar3);
          }
          else if (*(long *)(lVar3 + 0xe8) == 0) {
            *(undefined8 *)(lVar3 + 8) = 1;
            if (param_4 != (undefined8 *)0x0) {
              *param_4 = *(undefined8 *)(lVar3 + 0xf0);
            }
            *(undefined8 *)(lVar3 + 0xe8) = param_3;
LAB_008156a8:
            FUN_00815c78(lVar3,param_6);
            FUN_008153a8(param_6,*(undefined8 *)(lVar3 + 0x68));
            iVar2 = 0;
          }
          else {
            iVar2 = 0x10;
            if (*(long *)(lVar3 + 8) != 1) {
              iVar2 = 0x2b;
            }
          }
        }
        else {
          iVar2 = -1;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x128));
        FUN_00814a18(lVar3 + 0x128);
      }
    } while (iVar2 == -1);
    pcVar6 = "UNIQUE";
  }
  else if (lVar3 == 1) {
    pcVar6 = "SHARED";
    do {
      iVar2 = FUN_00816408(&local_70,param_1,2);
      lVar3 = local_70;
      if (iVar2 == 0) {
        pthread_mutex_lock((pthread_mutex_t *)(local_70 + 0x128));
        uVar4 = FUN_00814a4c(lVar3 + 0x128);
        if ((uVar4 & 1) == 0) {
          if (*(long *)(lVar3 + 0xe0) == 0) {
            iVar2 = FUN_0081490c(param_2,lVar3 + 0x18);
            if (iVar2 == 0) {
              *(undefined8 *)(lVar3 + 0xe8) = param_3;
              iVar2 = FUN_00816908(lVar3,param_3,param_4,1);
              if (iVar2 == 0) {
                uVar7 = *(undefined8 *)(lVar3 + 0xe8);
                uVar5 = FUN_008170bc(*(undefined8 *)(lVar3 + 0xf8));
                iVar2 = FUN_00816758(lVar3,uVar7,param_4,uVar5,param_6);
                if (iVar2 == 0) goto LAB_008155b0;
              }
            }
            FUN_00815b84(lVar3);
          }
          else if (*(long *)(lVar3 + 8) == 1) {
            iVar2 = 0x2b;
          }
          else {
            iVar2 = FUN_00816908(lVar3,param_3,param_4,1);
            if (iVar2 == 0) {
LAB_008155b0:
              FUN_00815c78(lVar3,param_6);
              FUN_008153a8(param_6,*(undefined8 *)(lVar3 + 0x68));
              iVar2 = 0;
            }
          }
        }
        else {
          iVar2 = -1;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x128));
        FUN_00814a18(lVar3 + 0x128);
      }
    } while (iVar2 == -1);
  }
  else {
    pcVar6 = "MULTI";
    do {
      iVar2 = FUN_00816408(&local_70,param_1,2);
      lVar3 = local_70;
      if (iVar2 == 0) {
        pthread_mutex_lock((pthread_mutex_t *)(local_70 + 0x128));
        uVar4 = FUN_00814a4c(lVar3 + 0x128);
        if ((uVar4 & 1) == 0) {
          if (*(long *)(lVar3 + 0xe0) == 0) {
            iVar2 = FUN_0081490c(param_2,lVar3 + 0x18);
            if (iVar2 == 0) {
              *(undefined8 *)(lVar3 + 0xe8) = param_3;
              iVar2 = FUN_00816908(lVar3,param_3,param_4,0);
              if ((iVar2 == 0) &&
                 (iVar2 = FUN_00816758(lVar3,*(undefined8 *)(lVar3 + 0xe8),param_4,0,param_6),
                 iVar2 == 0)) goto LAB_008157c0;
            }
            FUN_00815b84(lVar3);
          }
          else if (*(long *)(lVar3 + 8) == 1) {
            iVar2 = 0x2b;
          }
          else {
            iVar2 = FUN_00816908(lVar3,param_3,param_4,0);
            if (iVar2 == 0) {
LAB_008157c0:
              FUN_00815c78(lVar3,param_6);
              FUN_008153a8(param_6,*(undefined8 *)(lVar3 + 0x68));
              iVar2 = 0;
            }
          }
        }
        else {
          iVar2 = -1;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x128));
        FUN_00814a18(lVar3 + 0x128);
      }
    } while (iVar2 == -1);
  }
  if ((iVar2 == 0) && (DAT_0093cecc < 5)) {
    __android_log_print(4,"shadowhook_tag",
                        "switch: hook in %s mode OK: target_addr %lx, new_addr %lx",pcVar6,param_1,
                        param_3);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


/* ELF VA 0x0071586c | FUN_0081586c */

undefined8 FUN_0081586c(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1 & 1) == 0) {
    if ((param_1 >> 1 & 1) != 0) {
      return 2;
    }
    if ((param_1 >> 2 & 1) == 0) {
      iVar1 = FUN_008117c0();
      if (iVar1 == 0) goto LAB_0081589c;
      iVar1 = FUN_008117c0();
      if (iVar1 == 1) {
        return 2;
      }
      iVar1 = FUN_008117c0();
      if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    uVar2 = 4;
  }
  else {
LAB_0081589c:
    uVar2 = 1;
  }
  return uVar2;
}


/* ELF VA 0x007158c0 | FUN_008158c0 */

int FUN_008158c0(undefined8 param_1,undefined8 param_2,long param_3,long param_4,ulong param_5,
                undefined8 param_6)

{
  ulong *puVar1;
  long lVar2;
  ulong *puVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  ulong *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  do {
    iVar4 = FUN_00816408(&local_70,param_1,0);
    puVar3 = local_70;
    if (iVar4 == 0) {
      pthread_mutex_lock((pthread_mutex_t *)(local_70 + 0x25));
      uVar5 = FUN_00814a4c(puVar3 + 0x25);
      if ((uVar5 & 1) == 0) {
        uVar5 = puVar3[0x1c];
        if (uVar5 == 0) {
          iVar4 = FUN_0081490c(param_2,puVar3 + 3);
          if (iVar4 == 0) {
            puVar3[0x1d] = 0;
            iVar4 = FUN_00816ab8(puVar3);
            if ((iVar4 == 0) && (iVar4 = FUN_00816758(puVar3,puVar3[0x22],0,0,param_6), iVar4 == 0))
            goto LAB_0081596c;
          }
          FUN_00815b84(puVar3);
        }
        else {
          uVar7 = puVar3[0x22];
          if (uVar7 == 0) {
            iVar4 = FUN_00816ab8(puVar3);
            if (iVar4 != 0) goto LAB_00815ab0;
            uVar5 = puVar3[0x1c];
            uVar7 = puVar3[0x22];
          }
          if ((uVar5 == uVar7) || (iVar4 = FUN_00815c00(puVar3,uVar7,param_6), iVar4 == 0)) {
LAB_0081596c:
            plVar10 = (long *)puVar3[0x23];
                    /* catch() { ... } // from try @ 00815a00 with catch @ 00815970 */
            plVar6 = plVar10;
            if (plVar10 != (long *)0x0) {
              do {
                if (((*plVar6 == param_3) && (plVar6[1] == param_4)) &&
                   ((*(byte *)(plVar6 + 3) & 1) != 0)) {
                  iVar4 = 10;
                  goto LAB_00815ab0;
                }
                puVar1 = (ulong *)(plVar6 + 4);
                plVar9 = plVar10;
                plVar6 = (long *)*puVar1;
              } while ((long *)*puVar1 != (long *)0x0);
              do {
                if (((*plVar9 == param_3) && (plVar9[1] == param_4)) &&
                   ((*(byte *)(plVar9 + 3) & 1) == 0)) {
                  uVar5 = *puVar3;
                  uVar7 = puVar3[0x24];
                  plVar9[2] = param_5;
                  *puVar3 = uVar5 | param_5;
                  puVar3[0x24] = uVar7 + 1;
                  *(undefined1 *)(plVar9 + 3) = 1;
                  if (4 < DAT_0093cecc) goto LAB_00815a1c;
                  uVar5 = puVar3[0x24];
                  pcVar8 = "switch-interceptor: size %zu: add(re-enable) pre %lx, data %lx";
                  goto LAB_00815b3c;
                }
                puVar1 = (ulong *)(plVar9 + 4);
                plVar9 = (long *)*puVar1;
              } while ((long *)*puVar1 != (long *)0x0);
            }
            plVar6 = malloc(0x28);
            if (plVar6 == (long *)0x0) {
              iVar4 = 4;
            }
            else {
              uVar5 = *puVar3;
              *plVar6 = param_3;
              plVar6[1] = param_4;
              plVar6[2] = param_5;
              *(undefined1 *)(plVar6 + 3) = 1;
              *puVar3 = uVar5 | param_5;
                    /* try { // try from 008159f0 to 009159ff has its CatchHandler @ 00815a24 */
              uVar5 = puVar3[0x24];
              plVar6[4] = (long)plVar10;
              uVar5 = uVar5 + 1;
                    /* try { // try from 00815a00 to 00915a4f has its CatchHandler @ 00815970 */
              puVar3[0x24] = uVar5;
              puVar3[0x23] = (ulong)plVar6;
              if (DAT_0093cecc < 5) {
                pcVar8 = "switch-interceptor: size %zu: add(new) pre %lx, data %lx";
LAB_00815b3c:
                __android_log_print(4,"shadowhook_tag",pcVar8,uVar5,param_3,param_4);
              }
LAB_00815a1c:
                    /* catch() { ... } // from try @ 008159f0 with catch @ 00815a24 */
              FUN_00815c78(puVar3,param_6);
              FUN_008153a8(param_6,puVar3[0xd]);
              iVar4 = 0;
            }
          }
        }
      }
      else {
        iVar4 = -1;
      }
LAB_00815ab0:
      pthread_mutex_unlock((pthread_mutex_t *)(puVar3 + 0x25));
      FUN_00814a18(puVar3 + 0x25);
    }
    if (iVar4 != -1) {
      if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return iVar4;
    }
  } while( true );
}


/* ELF VA 0x00715b84 | FUN_00815b84 */

void FUN_00815b84(long param_1)

{
  long lVar1;
  long *plVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00993690);
  lVar1 = DAT_009936b8;
  if (DAT_009936b8 != 0) {
    do {
      if (*(ulong *)(param_1 + 0x10) < *(ulong *)(lVar1 + 0x10)) {
        plVar2 = (long *)(lVar1 + 0x178);
      }
      else {
        if (*(ulong *)(param_1 + 0x10) == *(ulong *)(lVar1 + 0x10)) break;
        plVar2 = (long *)(lVar1 + 0x180);
      }
                    /* catch() { ... } // from try @ 00815c18 with catch @ 00815bcc */
      lVar1 = *plVar2;
    } while (lVar1 != 0);
  }
  if (lVar1 == param_1) {
    FUN_00815f8c(param_1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993690);
  FUN_008163ac(param_1);
  return;
}


/* ELF VA 0x00715c00 | FUN_00815c00 */

int FUN_00815c00(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 00815c14 to 00915c17 has its CatchHandler @ 00815c50 */
                    /* try { // try from 00815c18 to 00915c67 has its CatchHandler @ 00815bcc */
  iVar1 = FUN_0081763c(param_1 + 0x50,*(undefined8 *)(param_1 + 0x10),param_1 + 0x18,param_2,
                       *(long *)(param_1 + 0x110) == param_2,param_3);
  if (iVar1 == 0) {
    *(long *)(param_1 + 0xe0) = param_2;
                    /* catch() { ... } // from try @ 00815c14 with catch @ 00815c50 */
    if (*(long *)(param_1 + 0x110) == param_2) {
      FUN_00816864(param_1,param_3);
    }
  }
                    /* catch() { ... } // from try @ 00815cf8 with catch @ 00815c68 */
  return iVar1;
}


/* ELF VA 0x00715c78 | FUN_00815c78 */

void FUN_00815c78(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  
  uVar1 = FUN_00814c0c();
  if ((uVar1 & 1) != 0) {
    if (*(long *)(param_1 + 0x120) != 0) {
      FUN_008152d8(param_2,&DAT_00176108);
      for (puVar2 = *(undefined8 **)(param_1 + 0x118); puVar2 != (undefined8 *)0x0;
          puVar2 = (undefined8 *)puVar2[4]) {
        if ((*(byte *)(puVar2 + 3) & 1) != 0) {
          FUN_008152d8(param_2,&DAT_00170bca,*puVar2);
        }
      }
                    /* try { // try from 00815ce8 to 00915cf7 has its CatchHandler @ 00815d1c */
      FUN_008152d8(param_2,&DAT_00171656);
    }
                    /* try { // try from 00815cf8 to 00915d47 has its CatchHandler @ 00815c68 */
    if (*(long *)(param_1 + 8) == 1) {
      FUN_008152d8(param_2,"U|%lx;",*(undefined8 *)(param_1 + 0xe8));
      return;
    }
    if (*(long *)(param_1 + 8) == 2) {
      FUN_008152d8(param_2,&DAT_001751c4);
      for (puVar2 = *(undefined8 **)(param_1 + 0x100); puVar2 != (undefined8 *)0x0;
          puVar2 = (undefined8 *)puVar2[2]) {
        FUN_008152d8(param_2,&DAT_00170bca,*puVar2);
      }
      FUN_008152d8(param_2,&DAT_00171656);
      if (*(long *)(param_1 + 0xf8) != 0) {
        FUN_00816c08(*(long *)(param_1 + 0xf8),param_2);
        return;
      }
    }
  }
  return;
}


/* ELF VA 0x00715d98 | FUN_00815d98 */

void FUN_00815d98(undefined8 *param_1)

{
  long **pplVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long local_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_60 = &local_68;
  local_68 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00993690);
  plVar7 = &DAT_009936b8;
  lVar5 = 0;
  do {
    lVar8 = lVar5;
    lVar5 = *plVar7;
    plVar7 = (long *)(lVar5 + 0x178);
  } while (lVar5 != 0);
  do {
    lVar5 = lVar8;
    if (lVar5 == 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993690);
      lVar5 = local_68;
      while (lVar5 != 0) {
        lVar8 = *(long *)(lVar5 + 0x168);
        plVar7 = *(long **)(lVar5 + 0x170);
        pplVar1 = &local_60;
        if (lVar8 != 0) {
          pplVar1 = (long **)(lVar8 + 0x170);
        }
        *pplVar1 = plVar7;
        *plVar7 = lVar8;
        pthread_mutex_lock((pthread_mutex_t *)(lVar5 + 0x128));
        uVar4 = FUN_00814a4c(lVar5 + 0x128);
        if ((uVar4 & 1) == 0) {
          if (DAT_0093cecc < 5) {
            __android_log_print(4,"shadowhook_tag","switch: free_after_dlclose OK. target_addr %lx",
                                *(undefined8 *)(lVar5 + 0x10));
          }
          if ((*(long *)(lVar5 + 0xe0) != 0) &&
             (FUN_00817acc(lVar5 + 0x50,*(undefined8 *)(lVar5 + 0x10)),
             *(char *)(lVar5 + 0x49) != '\0')) {
            FUN_008128cc(*(undefined8 *)(lVar5 + 0x10),0);
          }
                    /* catch() { ... } // from try @ 00815fac with catch @ 00815f1c */
          FUN_008163ac(lVar5);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x128));
        FUN_00814a18(lVar5 + 0x128);
        lVar5 = lVar8;
      }
      thunk_FUN_00813dd8(*param_1);
      if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    lVar6 = *(long *)(lVar5 + 0x180);
    if (*(long *)(lVar5 + 0x180) == 0) {
      lVar8 = *(long *)(lVar5 + 0x188);
      lVar6 = lVar5;
      if ((lVar8 == 0) || (*(long *)(lVar8 + 0x178) != lVar5)) {
        do {
          lVar8 = *(long *)(lVar6 + 0x188);
          if (lVar8 == 0) break;
          bVar3 = lVar6 == *(long *)(lVar8 + 0x180);
          lVar6 = lVar8;
        } while (bVar3);
      }
    }
    else {
      do {
        lVar8 = lVar6;
        lVar6 = *(long *)(lVar8 + 0x178);
      } while (*(long *)(lVar8 + 0x178) != 0);
    }
    uVar4 = FUN_00814960(*(undefined8 *)(lVar5 + 0x10),*param_1,param_1[2],
                         *(undefined2 *)(param_1 + 3));
    if ((uVar4 & 1) != 0) {
      FUN_00815f8c(lVar5);
      *(undefined8 *)(lVar5 + 0x168) = 0;
      *(long **)(lVar5 + 0x170) = local_60;
      *local_60 = lVar5;
      local_60 = (long *)(lVar5 + 0x168);
      FUN_008149ec(lVar5 + 0x128);
    }
  } while( true );
}


/* ELF VA 0x00715f8c | FUN_00815f8c */

void FUN_00815f8c(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar7 = *(long *)(param_1 + 0x180);
  if (*(long *)(param_1 + 0x178) == 0) {
    lVar6 = *(long *)(param_1 + 0x188);
    iVar3 = *(int *)(param_1 + 400);
    if (lVar7 != 0) goto LAB_0081600c;
    if (lVar6 != 0) goto LAB_00815fe8;
LAB_00816014:
    plVar4 = &DAT_009936b8;
  }
  else {
    if (lVar7 != 0) {
      do {
                    /* try { // try from 00815f9c to 00915fab has its CatchHandler @ 00815fd0 */
        lVar10 = lVar7;
        lVar7 = *(long *)(lVar10 + 0x178);
      } while (*(long *)(lVar10 + 0x178) != 0);
      lVar7 = *(long *)(lVar10 + 0x180);
      lVar5 = *(long *)(lVar10 + 0x188);
                    /* try { // try from 00815fac to 00915ffb has its CatchHandler @ 00815f1c */
      iVar3 = *(int *)(lVar10 + 400);
      if (lVar7 != 0) {
        *(long *)(lVar7 + 0x188) = lVar5;
      }
      if (lVar5 == 0) {
        plVar4 = &DAT_009936b8;
      }
      else {
        plVar4 = (long *)(lVar5 + 0x178);
                    /* catch() { ... } // from try @ 00815f9c with catch @ 00815fd0 */
        if (*(long *)(lVar5 + 0x178) != lVar10) {
          plVar4 = (long *)(lVar5 + 0x180);
        }
      }
      *plVar4 = lVar7;
      uVar11 = *(undefined8 *)(param_1 + 0x178);
      uVar13 = *(undefined8 *)(param_1 + 400);
      uVar12 = *(undefined8 *)(param_1 + 0x188);
      lVar8 = *(long *)(lVar10 + 0x188);
      *(undefined8 *)(lVar10 + 0x180) = *(undefined8 *)(param_1 + 0x180);
      *(undefined8 *)(lVar10 + 0x178) = uVar11;
      *(undefined8 *)(lVar10 + 400) = uVar13;
      *(undefined8 *)(lVar10 + 0x188) = uVar12;
      lVar6 = lVar10;
      if (lVar8 != param_1) {
        lVar6 = lVar5;
      }
      lVar5 = *(long *)(param_1 + 0x188);
      if (lVar5 == 0) {
        plVar4 = &DAT_009936b8;
      }
      else {
        plVar4 = (long *)(lVar5 + 0x178);
        if (*(long *)(lVar5 + 0x178) != param_1) {
          plVar4 = (long *)(lVar5 + 0x180);
        }
      }
      *plVar4 = lVar10;
      lVar5 = *(long *)(param_1 + 0x180);
      *(long *)(*(long *)(param_1 + 0x178) + 0x188) = lVar10;
      if (lVar5 != 0) {
        *(long *)(lVar5 + 0x188) = lVar10;
      }
      goto LAB_00816080;
    }
    lVar6 = *(long *)(param_1 + 0x188);
    iVar3 = *(int *)(param_1 + 400);
    lVar7 = *(long *)(param_1 + 0x178);
LAB_0081600c:
    *(long *)(lVar7 + 0x188) = lVar6;
    if (lVar6 == 0) goto LAB_00816014;
LAB_00815fe8:
    plVar4 = (long *)(lVar6 + 0x178);
    if (*(long *)(lVar6 + 0x178) != param_1) {
      plVar4 = (long *)(lVar6 + 0x180);
    }
  }
  *plVar4 = lVar7;
LAB_00816080:
  lVar10 = DAT_009936b8;
  if (iVar3 != 0) {
    return;
  }
  do {
    if (lVar7 == 0) {
      if (lVar10 == 0) {
        return;
      }
    }
    else if ((*(int *)(lVar7 + 400) != 0) || (lVar7 == lVar10)) goto LAB_008163a4;
    lVar8 = *(long *)(lVar6 + 0x178);
    lVar5 = lVar10;
    if (lVar8 == lVar7) {
      lVar8 = *(long *)(lVar6 + 0x180);
      lVar7 = lVar8;
      if (*(int *)(lVar8 + 400) == 1) {
        lVar7 = *(long *)(lVar8 + 0x178);
        *(undefined4 *)(lVar8 + 400) = 0;
        *(undefined4 *)(lVar6 + 400) = 1;
        *(long *)(lVar6 + 0x180) = lVar7;
        if (lVar7 != 0) {
          *(long *)(lVar7 + 0x188) = lVar6;
        }
        lVar9 = *(long *)(lVar6 + 0x188);
        *(long *)(lVar8 + 0x188) = lVar9;
        lVar5 = lVar8;
        lVar2 = lVar8;
        if (lVar9 != 0) {
          if (lVar6 == *(long *)(lVar9 + 0x178)) {
            *(long *)(lVar9 + 0x178) = lVar8;
            lVar5 = lVar10;
            lVar2 = DAT_009936b8;
          }
          else {
            *(long *)(lVar9 + 0x180) = lVar8;
            lVar7 = *(long *)(lVar6 + 0x180);
            lVar5 = lVar10;
            lVar2 = DAT_009936b8;
          }
        }
        DAT_009936b8 = lVar2;
        *(long *)(lVar8 + 0x178) = lVar6;
        *(long *)(lVar6 + 0x188) = lVar8;
      }
      lVar10 = *(long *)(lVar7 + 0x178);
      if ((lVar10 == 0) || (*(int *)(lVar10 + 400) == 0)) {
        lVar8 = *(long *)(lVar7 + 0x180);
        if ((lVar8 == 0) || (*(int *)(lVar8 + 400) == 0)) goto LAB_008161d4;
LAB_0081620c:
                    /* try { // try from 0081620c to 0091625b has its CatchHandler @ 0081617c */
        *(undefined4 *)(lVar7 + 400) = *(undefined4 *)(lVar6 + 400);
        *(undefined4 *)(lVar6 + 400) = 0;
LAB_0081634c:
        *(undefined4 *)(lVar8 + 400) = 0;
      }
      else {
                    /* try { // try from 008161fc to 0091620b has its CatchHandler @ 00816230 */
        lVar8 = *(long *)(lVar7 + 0x180);
        if ((lVar8 != 0) && (*(int *)(lVar8 + 400) != 0)) goto LAB_0081620c;
        lVar8 = *(long *)(lVar10 + 0x180);
        *(undefined4 *)(lVar10 + 400) = 0;
        *(undefined4 *)(lVar7 + 400) = 1;
        *(long *)(lVar7 + 0x178) = lVar8;
        if (lVar8 != 0) {
          *(long *)(lVar8 + 0x188) = lVar7;
        }
        lVar8 = *(long *)(lVar7 + 0x188);
        *(long *)(lVar10 + 0x188) = lVar8;
        if (lVar8 == 0) {
          lVar5 = lVar10;
          plVar4 = &DAT_009936b8;
        }
        else {
          plVar4 = (long *)(lVar8 + 0x178);
          if (lVar7 != *(long *)(lVar8 + 0x178)) {
            plVar4 = (long *)(lVar8 + 0x180);
          }
        }
        *plVar4 = lVar10;
        uVar1 = *(undefined4 *)(lVar6 + 400);
        *(long *)(lVar10 + 0x180) = lVar7;
        *(long *)(lVar7 + 0x188) = lVar10;
        lVar7 = *(long *)(lVar6 + 0x180);
        lVar8 = *(long *)(lVar7 + 0x180);
        *(undefined4 *)(lVar7 + 400) = uVar1;
        *(undefined4 *)(lVar6 + 400) = 0;
        if (lVar8 != 0) goto LAB_0081634c;
      }
      lVar10 = *(long *)(lVar7 + 0x178);
      *(long *)(lVar6 + 0x180) = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 0x188) = lVar6;
      }
      lVar10 = *(long *)(lVar6 + 0x188);
      *(long *)(lVar7 + 0x188) = lVar10;
      if (lVar10 == 0) {
        lVar5 = lVar7;
        plVar4 = &DAT_009936b8;
      }
      else {
        plVar4 = (long *)(lVar10 + 0x178);
        if (lVar6 != *(long *)(lVar10 + 0x178)) {
          plVar4 = (long *)(lVar10 + 0x180);
        }
      }
      *plVar4 = lVar7;
      *(long *)(lVar7 + 0x178) = lVar6;
      goto LAB_00816398;
    }
    lVar7 = lVar8;
    if (*(int *)(lVar8 + 400) == 1) {
      lVar7 = *(long *)(lVar8 + 0x180);
      *(undefined4 *)(lVar8 + 400) = 0;
      *(undefined4 *)(lVar6 + 400) = 1;
      *(long *)(lVar6 + 0x178) = lVar7;
      if (lVar7 != 0) {
        *(long *)(lVar7 + 0x188) = lVar6;
      }
      lVar9 = *(long *)(lVar6 + 0x188);
      *(long *)(lVar8 + 0x188) = lVar9;
      lVar5 = lVar8;
      lVar2 = lVar8;
      if (lVar9 != 0) {
        if (lVar6 == *(long *)(lVar9 + 0x178)) {
          *(long *)(lVar9 + 0x178) = lVar8;
          lVar7 = *(long *)(lVar6 + 0x178);
          lVar5 = lVar10;
          lVar2 = DAT_009936b8;
        }
        else {
          *(long *)(lVar9 + 0x180) = lVar8;
          lVar5 = lVar10;
          lVar2 = DAT_009936b8;
        }
      }
      DAT_009936b8 = lVar2;
      *(long *)(lVar8 + 0x180) = lVar6;
      *(long *)(lVar6 + 0x188) = lVar8;
    }
    lVar10 = *(long *)(lVar7 + 0x178);
                    /* catch() { ... } // from try @ 0081620c with catch @ 0081617c */
    if ((lVar10 != 0) && (*(int *)(lVar10 + 400) != 0)) goto LAB_008161ec;
    lVar8 = *(long *)(lVar7 + 0x180);
    if ((lVar8 != 0) && (*(int *)(lVar8 + 400) != 0)) break;
LAB_008161d4:
    lVar8 = *(long *)(lVar6 + 0x188);
    *(undefined4 *)(lVar7 + 400) = 1;
    lVar7 = lVar6;
    lVar10 = lVar5;
    lVar6 = lVar8;
  } while( true );
  if ((lVar10 == 0) || (*(int *)(lVar10 + 400) == 0)) {
    lVar10 = *(long *)(lVar8 + 0x178);
    *(undefined4 *)(lVar8 + 400) = 0;
    *(undefined4 *)(lVar7 + 400) = 1;
    *(long *)(lVar7 + 0x180) = lVar10;
                    /* catch() { ... } // from try @ 008161fc with catch @ 00816230 */
    if (lVar10 != 0) {
      *(long *)(lVar10 + 0x188) = lVar7;
    }
    lVar10 = *(long *)(lVar7 + 0x188);
    *(long *)(lVar8 + 0x188) = lVar10;
    if (lVar10 == 0) {
      lVar5 = lVar8;
      plVar4 = &DAT_009936b8;
    }
    else {
      plVar4 = (long *)(lVar10 + 0x178);
      if (lVar7 != *(long *)(lVar10 + 0x178)) {
        plVar4 = (long *)(lVar10 + 0x180);
      }
    }
    *plVar4 = lVar8;
    uVar1 = *(undefined4 *)(lVar6 + 400);
    *(long *)(lVar8 + 0x178) = lVar7;
    *(long *)(lVar7 + 0x188) = lVar8;
    lVar7 = *(long *)(lVar6 + 0x178);
    lVar10 = *(long *)(lVar7 + 0x178);
    *(undefined4 *)(lVar7 + 400) = uVar1;
    *(undefined4 *)(lVar6 + 400) = 0;
    if (lVar10 == 0) goto LAB_008162d0;
  }
  else {
LAB_008161ec:
    *(undefined4 *)(lVar7 + 400) = *(undefined4 *)(lVar6 + 400);
    *(undefined4 *)(lVar6 + 400) = 0;
  }
  *(undefined4 *)(lVar10 + 400) = 0;
LAB_008162d0:
  lVar10 = *(long *)(lVar7 + 0x180);
  *(long *)(lVar6 + 0x178) = lVar10;
  if (lVar10 != 0) {
    *(long *)(lVar10 + 0x188) = lVar6;
  }
  lVar10 = *(long *)(lVar6 + 0x188);
  *(long *)(lVar7 + 0x188) = lVar10;
  if (lVar10 == 0) {
    lVar5 = lVar7;
    plVar4 = &DAT_009936b8;
  }
  else {
    plVar4 = (long *)(lVar10 + 0x178);
    if (lVar6 != *(long *)(lVar10 + 0x178)) {
      plVar4 = (long *)(lVar10 + 0x180);
    }
  }
  *plVar4 = lVar7;
  *(long *)(lVar7 + 0x180) = lVar6;
LAB_00816398:
  *(long *)(lVar6 + 0x188) = lVar7;
  lVar7 = lVar5;
  if (lVar5 == 0) {
    return;
  }
LAB_008163a4:
  *(undefined4 *)(lVar7 + 400) = 0;
  return;
}


/* ELF VA 0x007163ac | FUN_008163ac */

void FUN_008163ac(long param_1)

{
  if (DAT_0093cecc < 5) {
    __android_log_print(4,"shadowhook_tag","switch: destroy, target_addr %lx",
                        *(undefined8 *)(param_1 + 0x10));
  }
  FUN_00814a5c(param_1 + 0x128,&DAT_0093d2a0);
  return;
}


/* ELF VA 0x00716408 | FUN_00816408 */

undefined4 FUN_00816408(long *param_1,ulong param_2,undefined8 param_3)

{
  void *pvVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  
                    /* catch() { ... } // from try @ 00816464 with catch @ 00816418 */
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00993690);
  lVar4 = DAT_009936b8;
  while (lVar4 != 0) {
    if (param_2 < *(ulong *)(lVar4 + 0x10)) {
      plVar2 = (long *)(lVar4 + 0x178);
    }
    else {
      if (*(ulong *)(lVar4 + 0x10) == param_2) {
        *param_1 = lVar4;
        goto LAB_00816704;
      }
      plVar2 = (long *)(lVar4 + 0x180);
    }
    lVar4 = *plVar2;
  }
                    /* try { // try from 00816460 to 00916463 has its CatchHandler @ 0081649c */
                    /* try { // try from 00816464 to 009164b3 has its CatchHandler @ 00816418 */
  pvVar1 = calloc(1,0x198);
  *param_1 = (long)pvVar1;
  if (pvVar1 == (void *)0x0) {
    uVar11 = 4;
  }
  else {
    *(undefined8 *)((long)pvVar1 + 8) = param_3;
    *(ulong *)((long)pvVar1 + 0x10) = param_2;
    *(long *)((long)pvVar1 + 0x108) = (long)pvVar1 + 0x100;
    FUN_008149b8((long)pvVar1 + 0x128);
    if (DAT_0093cecc < 5) {
                    /* try { // try from 00816744 to 00916747 has its CatchHandler @ 00816820 */
                    /* try { // try from 00816748 to 00916837 has its CatchHandler @ 008166fc */
      __android_log_print(4,"shadowhook_tag","switch: create, target_addr %lx",param_2);
    }
                    /* catch() { ... } // from try @ 00816460 with catch @ 0081649c */
    lVar4 = *param_1;
    if (DAT_009936b8 == 0) {
      *(undefined8 *)(lVar4 + 0x178) = 0;
      *(undefined8 *)(lVar4 + 0x180) = 0;
      *(undefined8 *)(lVar4 + 0x188) = 0;
      *(undefined4 *)(lVar4 + 400) = 1;
      DAT_009936b8 = lVar4;
    }
    else {
      uVar3 = *(ulong *)(lVar4 + 0x10);
      lVar8 = DAT_009936b8;
      do {
        lVar9 = lVar8;
        uVar5 = *(ulong *)(lVar9 + 0x10);
                    /* catch() { ... } // from try @ 00816544 with catch @ 008164b4 */
        if (uVar3 < uVar5) {
          plVar2 = (long *)(lVar9 + 0x178);
        }
        else {
          if (uVar3 == uVar5) goto LAB_00816704;
          plVar2 = (long *)(lVar9 + 0x180);
        }
        lVar8 = *plVar2;
      } while (*plVar2 != 0);
      lVar8 = 0x178;
      if (uVar5 <= uVar3) {
        lVar8 = 0x180;
      }
      *(undefined8 *)(lVar4 + 0x180) = 0;
      *(long *)(lVar4 + 0x188) = lVar9;
      *(undefined8 *)(lVar4 + 0x178) = 0;
      *(undefined4 *)(lVar4 + 400) = 1;
      *(long *)(lVar9 + lVar8) = lVar4;
      do {
        if (*(int *)(lVar9 + 400) != 1) break;
        lVar6 = *(long *)(lVar9 + 0x188);
        lVar7 = *(long *)(lVar6 + 0x178);
        lVar8 = lVar4;
        if (lVar9 == lVar7) {
                    /* try { // try from 00816544 to 00916593 has its CatchHandler @ 008164b4 */
          lVar7 = *(long *)(lVar6 + 0x180);
          if ((lVar7 != 0) && (*(int *)(lVar7 + 400) == 1)) goto LAB_00816558;
          lVar10 = *(long *)(lVar9 + 0x180);
          lVar7 = lVar9;
          if (lVar10 == lVar4) {
            lVar8 = *(long *)(lVar4 + 0x178);
            *(long *)(lVar9 + 0x180) = lVar8;
            if (lVar8 == 0) {
              *(long *)(lVar4 + 0x188) = lVar6;
              lVar8 = *(long *)(lVar9 + 0x188);
LAB_00816658:
              plVar2 = (long *)(lVar8 + 0x178);
              if (lVar9 != *(long *)(lVar8 + 0x178)) {
                plVar2 = (long *)(lVar8 + 0x180);
              }
            }
            else {
              *(long *)(lVar8 + 0x188) = lVar9;
              lVar8 = *(long *)(lVar9 + 0x188);
              *(long *)(lVar4 + 0x188) = lVar8;
              plVar2 = &DAT_009936b8;
              if (lVar8 != 0) goto LAB_00816658;
            }
            *plVar2 = lVar4;
            *(long *)(lVar4 + 0x178) = lVar9;
            lVar7 = *(long *)(lVar6 + 0x178);
            *(long *)(lVar9 + 0x188) = lVar4;
            lVar10 = *(long *)(lVar7 + 0x180);
            lVar8 = lVar9;
            lVar9 = lVar7;
            lVar7 = lVar4;
          }
          *(undefined4 *)(lVar7 + 400) = 0;
          *(undefined4 *)(lVar6 + 400) = 1;
          *(long *)(lVar6 + 0x178) = lVar10;
          if (lVar10 != 0) {
            *(long *)(lVar10 + 0x188) = lVar6;
          }
          lVar4 = *(long *)(lVar6 + 0x188);
          *(long *)(lVar9 + 0x188) = lVar4;
          plVar2 = &DAT_009936b8;
          if (lVar4 != 0) {
            plVar2 = (long *)(lVar4 + 0x178);
            if (lVar6 != *(long *)(lVar4 + 0x178)) {
              plVar2 = (long *)(lVar4 + 0x180);
            }
          }
          *plVar2 = lVar9;
          *(long *)(lVar9 + 0x180) = lVar6;
          *(long *)(lVar6 + 0x188) = lVar9;
        }
        else if ((lVar7 == 0) || (*(int *)(lVar7 + 400) != 1)) {
                    /* try { // try from 00816534 to 00916543 has its CatchHandler @ 00816568 */
          if (*(long *)(lVar9 + 0x178) == lVar4) {
            lVar8 = *(long *)(lVar4 + 0x180);
            *(long *)(lVar9 + 0x178) = lVar8;
            if (lVar8 == 0) {
              *(long *)(lVar4 + 0x188) = lVar6;
              lVar8 = *(long *)(lVar9 + 0x188);
LAB_008165d8:
              plVar2 = (long *)(lVar8 + 0x178);
              if (lVar9 != *(long *)(lVar8 + 0x178)) {
                plVar2 = (long *)(lVar8 + 0x180);
              }
            }
            else {
              *(long *)(lVar8 + 0x188) = lVar9;
              lVar8 = *(long *)(lVar9 + 0x188);
              *(long *)(lVar4 + 0x188) = lVar8;
              plVar2 = &DAT_009936b8;
              if (lVar8 != 0) goto LAB_008165d8;
            }
            *plVar2 = lVar4;
            *(long *)(lVar4 + 0x180) = lVar9;
            *(long *)(lVar9 + 0x188) = lVar4;
            lVar8 = lVar9;
            lVar9 = lVar4;
          }
          lVar4 = *(long *)(lVar6 + 0x180);
          *(undefined4 *)(lVar9 + 400) = 0;
          *(undefined4 *)(lVar6 + 400) = 1;
          lVar9 = *(long *)(lVar4 + 0x178);
          *(long *)(lVar6 + 0x180) = lVar9;
          if (lVar9 != 0) {
            *(long *)(lVar9 + 0x188) = lVar6;
          }
          lVar9 = *(long *)(lVar6 + 0x188);
          *(long *)(lVar4 + 0x188) = lVar9;
          plVar2 = &DAT_009936b8;
          if (lVar9 != 0) {
            plVar2 = (long *)(lVar9 + 0x178);
            if (lVar6 != *(long *)(lVar9 + 0x178)) {
              plVar2 = (long *)(lVar9 + 0x180);
            }
          }
          *plVar2 = lVar4;
          *(long *)(lVar4 + 0x178) = lVar6;
          *(long *)(lVar6 + 0x188) = lVar4;
        }
        else {
LAB_00816558:
          *(undefined4 *)(lVar7 + 400) = 0;
          *(undefined4 *)(lVar9 + 400) = 0;
          *(undefined4 *)(lVar6 + 400) = 1;
          lVar8 = lVar6;
                    /* catch() { ... } // from try @ 00816534 with catch @ 00816568 */
        }
        lVar9 = *(long *)(lVar8 + 0x188);
        lVar4 = lVar8;
      } while (lVar9 != 0);
    }
    *(undefined4 *)(DAT_009936b8 + 400) = 0;
    lVar4 = *param_1;
                    /* catch() { ... } // from try @ 00816748 with catch @ 008166fc */
LAB_00816704:
    FUN_008149ec(lVar4 + 0x128);
    uVar11 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993690);
  return uVar11;
}


/* ELF VA 0x00716758 | FUN_00816758 */

int FUN_00816758(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  int iVar2;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = param_1;
  uStack_58 = param_3;
  local_50 = param_4;
  iVar2 = FUN_008174bc(param_1 + 0x50,*(undefined8 *)(param_1 + 0x10),param_1 + 0x18,param_2,
                       *(long *)(param_1 + 0x110) == param_2,FUN_00816814,&local_60,param_5);
  if (iVar2 == 0) {
    *(long *)(param_1 + 0xe0) = param_2;
    if (*(long *)(param_1 + 0x110) == param_2) {
      FUN_00816864(param_1,param_5);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00716814 | FUN_00816814 */

void FUN_00816814(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
                    /* catch() { ... } // from try @ 00816744 with catch @ 00816820 */
  lVar1 = *param_2;
  puVar2 = (undefined8 *)param_2[2];
  if ((undefined8 *)param_2[1] != (undefined8 *)0x0) {
    *(undefined8 *)param_2[1] = param_1;
  }
  if (puVar2 != (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 00816884 with catch @ 00816838 */
    *puVar2 = param_1;
  }
  if (*(char *)(lVar1 + 0x49) != '\0') {
    FUN_008128cc(*(undefined8 *)(lVar1 + 0x10),param_1);
  }
  *(undefined8 *)(lVar1 + 0xf0) = param_1;
  return;
}


/* ELF VA 0x00716864 | FUN_00816864 */

void FUN_00816864(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = FUN_00814c0c();
                    /* try { // try from 00816880 to 00916883 has its CatchHandler @ 00816938 */
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 00816884 to 0091694f has its CatchHandler @ 00816838 */
    FUN_008152d8(param_2,"L|%lx|",*(undefined8 *)(param_1 + 0x110));
    lVar2 = 0;
    do {
      FUN_008152d8(param_2,&DAT_0017665c,*(undefined1 *)(*(long *)(param_1 + 0x110) + lVar2));
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x1c);
    FUN_008152d8(param_2,&DAT_00171656);
    FUN_008152d8(param_2,"G|%lx;",FUN_008186c8);
    return;
  }
  return;
}


/* ELF VA 0x00716908 | FUN_00816908 */

undefined8 FUN_00816908(long param_1,long param_2,undefined8 *param_3,uint param_4)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  
  plVar7 = (long *)(param_1 + 0xf8);
                    /* catch() { ... } // from try @ 00816880 with catch @ 00816938 */
  if (*plVar7 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_00816c98();
  }
  plVar8 = *(long **)(param_1 + 0x100);
                    /* catch() { ... } // from try @ 008169e0 with catch @ 00816950 */
  if (plVar8 == (long *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    do {
      if ((lVar2 == 0) || (*plVar8 != lVar2)) {
        if (*plVar8 == param_2) {
          return 0x2c;
        }
      }
      else {
        uVar3 = FUN_00817110(*plVar7,param_2);
        if ((uVar3 & 1) != 0) {
          return 0x14;
        }
        bVar1 = true;
      }
      plVar8 = (long *)plVar8[2];
    } while (plVar8 != (long *)0x0);
  }
  if ((param_4 & 1) == 0) {
    plVar8 = malloc(0x20);
                    /* try { // try from 008169d0 to 009169df has its CatchHandler @ 00816a04 */
    if (plVar8 == (long *)0x0) {
      return 4;
    }
    *plVar8 = param_2;
  }
  else {
    lVar2 = *plVar7;
    if (lVar2 == 0) {
      uVar4 = FUN_00816ca0(plVar7);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar2 = *plVar7;
    }
    uVar4 = FUN_00817144(lVar2,param_2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *(undefined8 *)(param_1 + 0xf0);
    }
    if (bVar1) {
      return 0;
    }
    plVar8 = malloc(0x20);
    if (plVar8 == (long *)0x0) {
      FUN_00817264(*plVar7,param_2);
      return 4;
    }
    lVar2 = FUN_00816c98();
    lVar5 = *plVar7;
    *plVar8 = lVar2;
    param_3 = (undefined8 *)FUN_008170bc(lVar5);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x108);
                    /* try { // try from 008169e0 to 00916a2f has its CatchHandler @ 00816950 */
  plVar8[1] = (long)param_3;
  plVar8[2] = 0;
  plVar8[3] = (long)puVar6;
  *puVar6 = plVar8;
  *(long **)(param_1 + 0x108) = plVar8 + 2;
  *(undefined8 *)plVar8[1] = *(undefined8 *)(param_1 + 0xf0);
                    /* catch() { ... } // from try @ 008169d0 with catch @ 00816a04 */
  if (**(long **)(plVar8[3] + 8) == 0) {
    lVar2 = *plVar8;
    *(undefined8 *)(param_1 + 8) = 2;
    plVar7 = (long *)(param_1 + 0xe8);
  }
  else {
    plVar7 = *(long **)(**(long **)(plVar8[3] + 8) + 8);
    lVar2 = *plVar8;
  }
  *plVar7 = lVar2;
  return 0;
}


/* ELF VA 0x00716ab8 | FUN_00816ab8 */

undefined8 FUN_00816ab8(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_008130ec(&DAT_00993648);
  *(long *)(param_1 + 0x110) = lVar1;
  if (lVar1 == 0) {
    uVar2 = 4;
  }
  else {
    FUN_00817b48(lVar1,param_1);
    FUN_00811e50(*(undefined8 *)(param_1 + 0x110),0x1c);
    if (DAT_0093cecc < 5) {
      __android_log_print(4,"shadowhook_tag","switch: create glue_launcher, target_addr %lx",
                          *(undefined8 *)(param_1 + 0x10));
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* ELF VA 0x00716b3c | FUN_00816b3c */

void FUN_00816b3c(pthread_mutex_t *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  
  if (DAT_0093cecc < 5) {
    __android_log_print(4,"shadowhook_tag","switch: delayed destroy, target_addr %lx",
                        param_1[-7].__align);
  }
  FUN_008145b4((long)param_1 + -0x110);
  if (*(long *)((long)param_1 + -0x30) != 0) {
    FUN_008170c4();
  }
  if (*(long *)((long)param_1 + -0x18) != 0) {
    FUN_0081335c(&DAT_00993648);
  }
  pvVar4 = (void *)param_1[-1].__align;
  if (pvVar4 != (void *)0x0) {
    do {
      lVar2 = *(long *)((long)pvVar4 + 0x10);
      plVar3 = *(long **)((long)pvVar4 + 0x18);
      puVar1 = (undefined8 *)((long)param_1 + -0x20);
      if (lVar2 != 0) {
        puVar1 = (undefined8 *)(lVar2 + 0x18);
      }
      *puVar1 = plVar3;
      *plVar3 = lVar2;
      free(pvVar4);
      pvVar4 = (void *)param_1[-1].__align;
    } while (pvVar4 != (void *)0x0);
  }
  while (pvVar4 = *(void **)((long)param_1 + -0x10), pvVar4 != (void *)0x0) {
    *(undefined8 *)((long)param_1 + -0x10) = *(undefined8 *)((long)pvVar4 + 0x20);
                    /* catch() { ... } // from try @ 00816c54 with catch @ 00816bc4 */
    free(pvVar4);
  }
  pthread_mutex_destroy(param_1);
  free((void *)((long)param_1 + -0x128));
  return;
}


/* ELF VA 0x00716c08 | FUN_00816c08 */

void FUN_00816c08(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  
  uVar1 = FUN_00814c0c();
  if ((uVar1 & 1) != 0) {
    FUN_008152d8(param_2,"H|%lx|%lx",param_1[3],param_1[2]);
    for (puVar2 = (undefined8 *)*param_1; puVar2 != (undefined8 *)0x0;
        puVar2 = (undefined8 *)puVar2[2]) {
      if ((*(byte *)(puVar2 + 1) & 1) != 0) {
                    /* try { // try from 00816c54 to 00916ca3 has its CatchHandler @ 00816bc4 */
        FUN_008152d8(param_2,&DAT_00170bca,*puVar2);
      }
    }
                    /* catch() { ... } // from try @ 00816c44 with catch @ 00816c78 */
    FUN_008152d8(param_2,&DAT_00171656);
    return;
  }
  return;
}


/* ELF VA 0x00716c98 | FUN_00816c98 */

undefined8 FUN_00816c98(long param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}


/* ELF VA 0x00716ca0 | FUN_00816ca0 */

void FUN_00816ca0(undefined8 *param_1)

{
  code *__src;
  size_t sVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 *__ptr;
  void *__dest;
  ulong uVar5;
  size_t sVar6;
  undefined8 local_178;
  undefined1 auStack_170 [264];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  iVar4 = DAT_0093d2e8;
  if (DAT_0093d2e8 == -1) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00993724);
                    /* catch() { ... } // from try @ 00816eb0 with catch @ 00816eec */
    if (DAT_0093d2e8 == -1) {
      DAT_0093d2e8 = FUN_008172f8();
    }
    iVar4 = DAT_0093d2e8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993724);
  }
  if (iVar4 != 0) goto LAB_00816de8;
  __ptr = malloc(0x30);
  if (__ptr == (undefined8 *)0x0) {
LAB_00816ddc:
    __ptr = (undefined8 *)0x0;
    iVar4 = 0xe;
  }
  else {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = 0;
    __dest = (void *)FUN_008130ec(&DAT_009936c8);
    __ptr[3] = __dest;
    if (__dest == (void *)0x0) {
      free(__ptr);
      goto LAB_00816ddc;
    }
    uVar5 = gettid();
    if ((int)uVar5 == 0) {
      uVar5 = syscall(0xb2);
    }
    uVar5 = uVar5 & 0xffffffff;
    local_178 = 0x70000000b;
    FUN_008123f8(uVar5,auStack_170,&local_178,2);
    iVar4 = sigsetjmp(auStack_170,1);
    if (iVar4 != 0) {
      FUN_008124f0(uVar5,&local_178,2);
      FUN_0081335c(&DAT_009936c8,__dest);
      free(__ptr);
      if (DAT_0093cecc < 6) {
        __android_log_print(5,"shadowhook_tag","hub: fill in code crashed");
      }
      goto LAB_00816ddc;
    }
                    /* catch() { ... } // from try @ 00816ec0 with catch @ 00816e28 */
    __src = FUN_0081744c;
    if (DAT_00993710 == '\0') {
      __src = (code *)0x0;
    }
    sVar6 = 0x60;
    sVar1 = sVar6;
    if (DAT_00993718 == '\0') {
      sVar1 = 0;
    }
    memcpy(__dest,__src,sVar1);
    FUN_008124f0(uVar5,&local_178,2);
    sVar1 = sVar6;
    if (DAT_00993718 == '\0') {
      sVar1 = 0;
    }
    *(undefined8 *)(sVar1 + (long)__dest) = FUN_00816f60;
    ((undefined8 *)(sVar1 + (long)__dest))[1] = __ptr;
    sVar1 = sVar6;
    if (DAT_00993718 == '\0') {
      sVar1 = 0;
    }
    lVar2 = 0x10;
    if (DAT_00993720 == '\0') {
      lVar2 = 0;
    }
                    /* try { // try from 00816eb0 to 00916ebf has its CatchHandler @ 00816eec */
    FUN_00811e50(__dest,lVar2 + sVar1);
                    /* try { // try from 00816ec0 to 00916f17 has its CatchHandler @ 00816e28 */
    if (DAT_0093cecc < 5) {
      if (DAT_00993718 == '\0') {
        sVar6 = 0;
      }
      lVar2 = 0x10;
      if (DAT_00993720 == '\0') {
        lVar2 = 0;
      }
      __android_log_print(4,"shadowhook_tag","hub: create trampo at %lx, size %zu + %zu = %zu",
                          __ptr[3],sVar6,lVar2,lVar2 + sVar6);
    }
    iVar4 = 0;
  }
  *param_1 = __ptr;
LAB_00816de8:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


/* ELF VA 0x00716f60 | FUN_00816f60 */

ulong FUN_00816f60(ulong *param_1,ulong param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar7 = param_1[2];
  puVar3 = (ulong *)FUN_00812904(DAT_009936c0);
  if (puVar3 == (ulong *)0x0) {
    lVar9 = 0;
    lVar8 = 0;
    lVar5 = DAT_00993758;
    do {
      if ((*(char *)(lVar5 + lVar9) == '\0') &&
         (iVar2 = FUN_0086c9c0(0,1,lVar5 + lVar9), lVar5 = DAT_00993758, iVar2 == 0)) {
        puVar3 = (ulong *)(DAT_00993750 - lVar8);
        goto LAB_008170a8;
      }
      lVar9 = lVar9 + 1;
      lVar8 = lVar8 + -0xfe8;
    } while (lVar9 != 0x300);
    puVar3 = (ulong *)FUN_0081296c(0,0x1000,3,0x22,0xffffffff,0);
    if (puVar3 == (ulong *)0xffffffffffffffff) {
      return uVar7;
    }
LAB_008170a8:
    uVar1 = DAT_009936c0;
    *puVar3 = 0;
    FUN_00812924(uVar1,puVar3);
  }
  uVar4 = *puVar3;
  if (uVar4 != 0) {
    puVar6 = puVar3 + uVar4 * 4;
    do {
      if (((*puVar6 & 1) == 0) && (puVar6[-2] == uVar7)) {
        return uVar7;
      }
      uVar4 = uVar4 - 1;
      puVar6 = puVar6 + -4;
    } while (uVar4 != 0);
  }
  param_1 = (ulong *)*param_1;
  puVar6 = param_1;
  while( true ) {
    if (puVar6 == (ulong *)0x0) {
      return uVar7;
    }
    if ((puVar6[1] & 1) != 0) break;
    puVar6 = (ulong *)puVar6[2];
  }
  uVar4 = *puVar3;
  if (0x7e < uVar4) {
    return uVar7;
  }
  *puVar3 = uVar4 + 1;
  puVar3[uVar4 * 4 + 1] = (ulong)param_1;
  puVar3[uVar4 * 4 + 2] = uVar7;
  uVar7 = *puVar6;
  puVar3[uVar4 * 4 + 3] = param_2;
  puVar3[uVar4 * 4 + 4] = 0;
  return uVar7;
}


/* ELF VA 0x007170bc | FUN_008170bc */

long FUN_008170bc(long param_1)

{
  return param_1 + 0x10;
}


/* ELF VA 0x007170c4 | FUN_008170c4 */

void FUN_008170c4(undefined8 *param_1)

{
  void *__ptr;
  
  if (param_1[3] != 0) {
                    /* catch() { ... } // from try @ 00817170 with catch @ 008170e0 */
    FUN_0081335c(&DAT_009936c8);
  }
  while (__ptr = (void *)*param_1, __ptr != (void *)0x0) {
    *param_1 = *(undefined8 *)((long)__ptr + 0x10);
    free(__ptr);
  }
  free(param_1);
  return;
}


/* ELF VA 0x00717110 | FUN_00817110 */

undefined8 FUN_00817110(long *param_1,long param_2)

{
  param_1 = (long *)*param_1;
  while( true ) {
    if (param_1 == (long *)0x0) {
      return 0;
    }
    if (((*(byte *)(param_1 + 1) & 1) != 0) && (*param_1 == param_2)) break;
    param_1 = (long *)param_1[2];
  }
  return 1;
}


/* ELF VA 0x00717144 | FUN_00817144 */

undefined8 FUN_00817144(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  
  plVar7 = (long *)*param_1;
                    /* try { // try from 00817160 to 0091716f has its CatchHandler @ 00817194 */
  plVar3 = plVar7;
  if (plVar7 != (long *)0x0) {
    do {
                    /* try { // try from 00817170 to 009171bf has its CatchHandler @ 008170e0 */
      if (((*(byte *)(plVar3 + 1) & 1) != 0) && (*plVar3 == param_2)) {
        return 0x14;
      }
      plVar1 = plVar3 + 2;
      plVar3 = (long *)*plVar1;
      plVar2 = plVar7;
    } while ((long *)*plVar1 != (long *)0x0);
    for (; plVar2 != (long *)0x0; plVar2 = (long *)plVar2[2]) {
                    /* catch() { ... } // from try @ 00817160 with catch @ 00817194 */
      if (*plVar2 == param_2) {
        param_1[1] = param_1[1] + 1;
        if ((*(byte *)(plVar2 + 1) & 1) == 0) {
          *(undefined1 *)(plVar2 + 1) = 1;
        }
        if (4 < DAT_0093cecc) goto LAB_00817230;
        pcVar5 = "hub: add(re-enable) func %lx";
        goto LAB_0081724c;
      }
    }
  }
  plVar3 = malloc(0x18);
  if (plVar3 == (long *)0x0) {
    uVar4 = 4;
  }
  else {
    lVar6 = param_1[1];
    *plVar3 = param_2;
    plVar3[2] = (long)plVar7;
    *(undefined1 *)(plVar3 + 1) = 1;
    param_1[1] = lVar6 + 1;
    *param_1 = plVar3;
    if (DAT_0093cecc < 5) {
      pcVar5 = "hub: add(new) func %lx";
LAB_0081724c:
      __android_log_print(4,"shadowhook_tag",pcVar5,param_2);
    }
LAB_00817230:
    uVar4 = 0;
  }
  return uVar4;
}


/* ELF VA 0x00717264 | FUN_00817264 */

undefined8 FUN_00817264(long *param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (plVar1 == (long *)0x0) {
    return 0x1b;
  }
  while ((*plVar1 != param_2 || ((*(byte *)(plVar1 + 1) & 1) == 0))) {
    plVar1 = (long *)plVar1[2];
    if (plVar1 == (long *)0x0) {
      return 0x1b;
    }
  }
  param_1[1] = param_1[1] + -1;
  *(undefined1 *)(plVar1 + 1) = 0;
  if (4 < DAT_0093cecc) {
    return 0;
  }
  __android_log_print(4,"shadowhook_tag","hub: del func %lx");
  return 0;
}


/* ELF VA 0x007172f8 | FUN_008172f8 */

undefined8 FUN_008172f8(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_009936c0,FUN_008173d8);
  if (iVar1 == 0) {
                    /* catch() { ... } // from try @ 00817370 with catch @ 00817324 */
    DAT_00993750 = malloc(0x2fb800);
    if (DAT_00993750 == (void *)0x0) {
                    /* catch() { ... } // from try @ 0081736c with catch @ 008173a8 */
      pthread_key_delete(DAT_009936c0);
    }
    else {
      DAT_00993758 = calloc(0x300,1);
      if (DAT_00993758 != (void *)0x0) {
        DAT_00993710 = 1;
        DAT_00993718 = 1;
                    /* try { // try from 0081736c to 0091736f has its CatchHandler @ 008173a8 */
                    /* try { // try from 00817370 to 009173bf has its CatchHandler @ 00817324 */
        DAT_00993720 = 1;
        FUN_008130a0(&DAT_009936c8,"shadowhook-hub-trampo",0x70,0);
        return 0;
      }
                    /* catch() { ... } // from try @ 00817450 with catch @ 008173c0 */
      pthread_key_delete(DAT_009936c0);
      free(DAT_00993750);
      DAT_00993750 = (void *)0x0;
    }
  }
  return 0xd;
}


/* ELF VA 0x007173d8 | FUN_008173d8 */

void FUN_008173d8(ulong param_1)

{
  ulong uVar1;
  
  if (param_1 != 0) {
    if ((param_1 < DAT_00993750) || (DAT_00993750 + 0x2fb800 <= param_1)) {
      FUN_008129b4(param_1,0x1000);
      return;
    }
    uVar1 = (param_1 - DAT_00993750) / 0xfe8;
    if (*(char *)(DAT_00993758 + uVar1) != '\x01') {
                    /* try { // try from 00817440 to 0091744f has its CatchHandler @ 00817474 */
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(undefined1 *)(DAT_00993758 + uVar1) = 0;
  }
  return;
}


/* ELF VA 0x0071744c | FUN_0081744c */

void FUN_0081744c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* try { // try from 00817450 to 0091749f has its CatchHandler @ 008173c0 */
                    /* catch() { ... } // from try @ 00817440 with catch @ 00817474 */
  UNRECOVERED_JUMPTABLE = (code *)(*(code *)0x0)(0);
                    /* WARNING: Could not recover jumptable at 0x008174a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  return;
}


/* ELF VA 0x007174bc | FUN_008174bc */

int FUN_008174bc(long param_1,ulong param_2,undefined8 *param_3,undefined8 param_4,uint param_5,
                code *param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = FUN_008153cc();
  *(long *)(param_1 + 0x38) = lVar4;
  if (lVar4 == 0) {
    return 0x18;
  }
  cVar2 = *(char *)((long)param_3 + 0x31);
  *(undefined8 *)(param_1 + 0x18) = 4;
  if (cVar2 == '\0') {
    lVar4 = 0;
    if (0x7fffffb < param_2) {
      lVar4 = param_2 - 0x7fffffc;
    }
    lVar1 = param_2 + 0x8000000;
    if (0xfffffffff7ffffff < param_2) {
      lVar1 = -1;
    }
    FUN_00812f08(param_1 + 0x60,8,lVar4,lVar1,param_2,param_3,param_8);
    if (*(long *)(param_1 + 0x60) == 0) {
      iVar3 = 0x29;
      goto joined_r0x00817634;
    }
    FUN_00818500();
    FUN_00818518(*(long *)(param_1 + 0x60) + 4,*(long *)(param_1 + 0x18) + param_2,
                 *(long *)(param_1 + 0x60) + 4);
    FUN_00811e50(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68));
    lVar4 = *(long *)(param_1 + 0x60);
  }
  else {
    lVar4 = param_2 + 4;
  }
  iVar3 = FUN_00817b7c(param_1,param_2,param_3,lVar4,param_6,param_7);
  if ((iVar3 == 0) &&
     (iVar3 = FUN_00817664(param_1,param_2,param_3,param_4,param_5 & 1,0,param_8), iVar3 == 0)) {
    return 0;
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_00813020((long *)(param_1 + 0x60),*param_3);
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    FUN_00813020((long *)(param_1 + 0x78),*param_3);
  }
joined_r0x00817634:
  if (param_6 != (code *)0x0) {
    (*param_6)(0,param_7);
  }
  FUN_008153d8(*(undefined8 *)(param_1 + 0x38));
  return iVar3;
}


/* ELF VA 0x0071763c | FUN_0081763c */

void FUN_0081763c(long param_1)

{
                    /* catch() { ... } // from try @ 00817688 with catch @ 0081763c */
  if (*(long *)(param_1 + 0x18) == 4) {
    FUN_00817664();
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


/* ELF VA 0x00717664 | FUN_00817664 */

int FUN_00817664(long param_1,ulong param_2,undefined8 *param_3,undefined8 param_4,uint param_5,
                ulong param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 auStack_80 [24];
  long local_68;
  
                    /* try { // try from 00817684 to 00917687 has its CatchHandler @ 008176c0 */
  lVar4 = tpidr_el0;
                    /* try { // try from 00817688 to 009176d7 has its CatchHandler @ 0081763c */
  local_68 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 00817684 with catch @ 008176c0 */
                    /* catch() { ... } // from try @ 00817768 with catch @ 008176d8 */
  uVar2 = 0x14;
  if (*(char *)((long)param_3 + 0x31) != '\0' && (param_5 & 1) == 0) {
    uVar2 = 0x10;
  }
  lVar1 = 0;
  if (0x7ffffff < param_2) {
    lVar1 = param_2 - 0x8000000;
  }
  lVar7 = param_2 + 0x7fffffc;
  if (0xfffffffff8000003 < param_2) {
    lVar7 = -1;
  }
  FUN_00812f08(&local_98,uVar2,lVar1,lVar7,param_2,param_3);
  if (local_98 == 0) {
    iVar5 = 0x28;
  }
  else {
    if ((*(char *)((long)param_3 + 0x31) == '\0') || ((param_5 & 1) != 0)) {
      FUN_008184a8(local_98,param_4);
    }
    else {
      FUN_00818448(local_98,param_4);
    }
    FUN_00811e50(local_98,uStack_90);
    FUN_00818518(auStack_80,local_98,param_2);
    iVar5 = FUN_00811e58(param_2,auStack_80,*(undefined8 *)(param_1 + 0x18));
    if (iVar5 == 0) {
                    /* try { // try from 00817768 to 009177b7 has its CatchHandler @ 008176d8 */
      plVar8 = (long *)(param_1 + 0x48);
      if (*plVar8 != 0) {
        FUN_00813020(plVar8,*param_3);
      }
                    /* catch() { ... } // from try @ 00817758 with catch @ 0081778c */
      *(undefined8 *)(param_1 + 0x50) = uStack_90;
      *plVar8 = local_98;
      *(undefined8 *)(param_1 + 0x58) = local_88;
      memcpy((void *)(param_1 + 0x20),auStack_80,*(size_t *)(param_1 + 0x18));
      uVar6 = FUN_00814c0c();
      if ((uVar6 & 1) != 0) {
        puVar3 = &DAT_0016cbb7;
        if ((param_6 & 1) == 0) {
          puVar3 = &DAT_0016f83a;
        }
        FUN_008152d8(param_7,"B|arm64|%shook;",puVar3);
        FUN_008152d8(param_7,"T|%lx|",param_2);
        if (*(long *)(param_1 + 0x18) != 0) {
          uVar6 = 0;
          do {
            FUN_008152d8(param_7,&DAT_0017665c,*(undefined1 *)(param_1 + uVar6));
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ulong *)(param_1 + 0x18));
        }
        FUN_008152d8(param_7,&DAT_00172e0e);
        if (*(long *)(param_1 + 0x18) != 0) {
          uVar6 = 0;
          do {
            FUN_008152d8(param_7,&DAT_0017665c,*(undefined1 *)(param_1 + 0x20 + uVar6));
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ulong *)(param_1 + 0x18));
        }
        FUN_008152d8(param_7,&DAT_00171656);
        if (*(long *)(param_1 + 0x50) != 0) {
          FUN_008152d8(param_7,"X|%lx|%zu|",*(undefined8 *)(param_1 + 0x48),
                       *(undefined8 *)(param_1 + 0x58));
          if (*(long *)(param_1 + 0x50) != 0) {
            uVar6 = 0;
            do {
              FUN_008152d8(param_7,&DAT_0017665c,*(undefined1 *)(*(long *)(param_1 + 0x48) + uVar6))
              ;
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ulong *)(param_1 + 0x50));
          }
          FUN_008152d8(param_7,&DAT_00171656);
        }
                    /* catch() { ... } // from try @ 00817964 with catch @ 008178d4 */
        FUN_008152d8(param_7,"N|%lx;",param_4);
        FUN_008152d8(param_7,"E|%lx|",*(undefined8 *)(param_1 + 0x38));
        if (*(long *)(param_1 + 0x40) != 0) {
          uVar6 = 0;
          do {
            FUN_008152d8(param_7,&DAT_0017665c,*(undefined1 *)(*(long *)(param_1 + 0x38) + uVar6));
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ulong *)(param_1 + 0x40));
        }
        FUN_008152d8(param_7,&DAT_00171656);
        if (*(long *)(param_1 + 0x80) != 0) {
                    /* try { // try from 00817954 to 00917963 has its CatchHandler @ 00817988 */
          FUN_008152d8(param_7,"W|%lx|%zu|",*(undefined8 *)(param_1 + 0x78),
                       *(undefined8 *)(param_1 + 0x88));
                    /* try { // try from 00817964 to 009179b3 has its CatchHandler @ 008178d4 */
          if (*(long *)(param_1 + 0x80) != 0) {
            uVar6 = 0;
            do {
                    /* catch() { ... } // from try @ 00817954 with catch @ 00817988 */
              FUN_008152d8(param_7,&DAT_0017665c,*(undefined1 *)(*(long *)(param_1 + 0x78) + uVar6))
              ;
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ulong *)(param_1 + 0x80));
          }
          FUN_008152d8(param_7,&DAT_00171656);
        }
        if (*(long *)(param_1 + 0x68) != 0) {
          FUN_008152d8(param_7,"e|%lx|%zu|",*(undefined8 *)(param_1 + 0x60),
                       *(undefined8 *)(param_1 + 0x70));
          if (*(long *)(param_1 + 0x68) != 0) {
            uVar6 = 0;
            do {
              FUN_008152d8(param_7,&DAT_0017665c,*(undefined1 *)(*(long *)(param_1 + 0x60) + uVar6))
              ;
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ulong *)(param_1 + 0x68));
          }
          FUN_008152d8(param_7,&DAT_00171656);
        }
        lVar1 = *(long *)(param_1 + 0x18) + param_2;
        lVar7 = lVar1;
        if ((*(long *)(param_1 + 0x50) == 0) &&
           (lVar7 = lVar1 + -4, *(char *)((long)param_3 + 0x31) != '\0')) {
          lVar7 = lVar1;
        }
        FUN_008152d8(param_7,"R|%lx;",lVar7);
      }
      if (DAT_0093cecc < 5) {
        puVar3 = &DAT_0016cbb7;
        if ((param_6 & 1) == 0) {
          puVar3 = &DAT_0016f83a;
        }
        __android_log_print(4,"shadowhook_tag","a64: %shook (with island) OK. target %lx",puVar3,
                            param_2);
      }
      iVar5 = 0;
    }
    else {
                    /* try { // try from 00817758 to 00917767 has its CatchHandler @ 0081778c */
      FUN_00813020(&local_98,*param_3);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


/* ELF VA 0x00717acc | FUN_00817acc */

void FUN_00817acc(long param_1,undefined8 param_2)

{
  if (*(long *)(param_1 + 0x48) != 0) {
    FUN_0081307c();
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_0081307c();
  }
  FUN_008153d8(*(undefined8 *)(param_1 + 0x38));
  if (4 < DAT_0093cecc) {
    return;
  }
  __android_log_print(4,"shadowhook_tag","a64: free_after_dlclose OK. target %lx",param_2);
  return;
}


/* ELF VA 0x00717b48 | FUN_00817b48 */

void FUN_00817b48(undefined8 *param_1,undefined8 param_2)

{
                    /* catch() { ... } // from try @ 00817be8 with catch @ 00817b58 */
  *(undefined4 *)(param_1 + 1) = 0xd61f0200;
  *(undefined4 *)((long)param_1 + 0xc) = 0x8186c8;
  *param_1 = 0x5800009158000070;
  *(undefined4 *)(param_1 + 2) = 0;
  *(int *)((long)param_1 + 0x14) = (int)param_2;
  *(int *)(param_1 + 3) = (int)((ulong)param_2 >> 0x20);
  return;
}


/* ELF VA 0x00717b7c | FUN_00817b7c */

void FUN_00817b7c(void *param_1,void *param_2,long param_3,undefined8 param_4,code *param_5,
                 undefined8 param_6)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_1f0;
  undefined1 auStack_1e8 [264];
  void *local_e0;
  long lStack_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8 [6];
  ulong local_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  iVar3 = FUN_00811e28(param_2,*(undefined8 *)((long)param_1 + 0x18),7);
  if (iVar3 == 0) {
    uVar5 = gettid();
                    /* try { // try from 00817be8 to 00917c37 has its CatchHandler @ 00817b58 */
    if ((int)uVar5 == 0) {
      uVar5 = syscall(0xb2);
    }
                    /* catch() { ... } // from try @ 00817bd8 with catch @ 00817c0c */
    local_1f0 = 0x70000000b;
    FUN_008123f8(uVar5 & 0xffffffff,auStack_1e8,&local_1f0,2);
    iVar3 = sigsetjmp(auStack_1e8,1);
    if (iVar3 == 0) {
      if (*(size_t *)((long)param_1 + 0x18) == 4) {
        bVar2 = *(char *)(param_3 + 0x31) == '\0';
      }
      else {
        bVar2 = false;
      }
      memcpy(param_1,param_2,*(size_t *)((long)param_1 + 0x18));
      uVar8 = *(ulong *)((long)param_1 + 0x18);
      local_d0 = *(undefined8 *)((long)param_1 + 0x38);
      local_c0 = 0;
      local_88 = uVar8 >> 2;
      local_c8 = 0;
      lStack_d8 = uVar8 + (long)param_2;
      local_e0 = param_2;
      if (uVar8 == 0) {
        uVar8 = 0;
      }
      else {
        uVar9 = 0;
        do {
          uVar6 = FUN_00817e14(*(undefined4 *)((long)param_2 + uVar9),bVar2);
          uVar8 = *(ulong *)((long)param_1 + 0x18);
          lVar7 = uVar9 * 2;
          uVar9 = uVar9 + 4;
          *(undefined8 *)((long)local_b8 + lVar7) = uVar6;
        } while (uVar9 < uVar8);
      }
      local_80 = (long)param_1 + 0x78;
      if (bVar2 == false) {
        local_80 = 0;
      }
      lVar7 = 0;
      lStack_78 = param_3;
      if (*(char *)(param_3 + 0x31) == '\0') {
        lVar7 = FUN_00818490(*(undefined8 *)((long)param_1 + 0x38));
        uVar8 = *(ulong *)((long)param_1 + 0x18);
        local_c8 = lVar7;
        local_c0 = lVar7;
      }
      if (uVar8 != 0) {
        uVar8 = 0;
        do {
          lVar7 = FUN_00817f98(*(long *)((long)param_1 + 0x38) + lVar7,
                               *(undefined4 *)((long)param_2 + uVar8),(long)param_2 + uVar8,
                               &local_e0);
          if (lVar7 == 0) {
            uVar4 = 0x1a;
            goto LAB_00817dc4;
          }
          uVar8 = uVar8 + 4;
          lVar7 = local_c8 + lVar7;
          local_c8 = lVar7;
        } while (uVar8 < *(ulong *)((long)param_1 + 0x18));
      }
      if (*(char *)(param_3 + 0x31) == '\0') {
        lVar7 = FUN_008184d4(*(long *)((long)param_1 + 0x38) + lVar7,param_4);
      }
      else {
        lVar7 = FUN_0081846c();
      }
      local_c8 = local_c8 + lVar7;
      FUN_00811e50(*(undefined8 *)((long)param_1 + 0x38));
      *(long *)((long)param_1 + 0x40) = local_c8;
      if (param_5 != (code *)0x0) {
                    /* catch() { ... } // from try @ 00817e00 with catch @ 00817db4 */
        (*param_5)(*(undefined8 *)((long)param_1 + 0x38),param_6);
      }
      uVar4 = 0;
    }
    else {
      uVar4 = 0x19;
    }
LAB_00817dc4:
    FUN_008124f0(uVar5 & 0xffffffff,&local_1f0,2);
  }
  else {
                    /* try { // try from 00817bd8 to 00917be7 has its CatchHandler @ 00817c0c */
    uVar4 = 5;
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
                    /* try { // try from 00817dfc to 00917dff has its CatchHandler @ 00817ea0 */
                    /* try { // try from 00817e00 to 00917eb7 has its CatchHandler @ 00817db4 */
  return;
}


/* ELF VA 0x00717e14 | FUN_00817e14 */

undefined1 FUN_00817e14(undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  
  uVar2 = FUN_00817e50();
  puVar1 = &DAT_001a8189;
  if ((param_2 & 1) == 0) {
    puVar1 = &DAT_001a8178;
  }
  return puVar1[uVar2 & 0xffffffff];
}


/* ELF VA 0x00717e50 | FUN_00817e50 */

int FUN_00817e50(uint param_1)

{
  uint uVar1;
  
  if ((param_1 & 0xfc000000) == 0x14000000) {
    return 1;
  }
  if ((param_1 & 0xff000010) == 0x54000000) {
    return 2;
  }
  if ((param_1 & 0xfc000000) == 0x94000000) {
    return 3;
  }
                    /* catch() { ... } // from try @ 00817dfc with catch @ 00817ea0 */
  if ((param_1 & 0x9f000000) != 0x10000000) {
    if ((param_1 & 0x9f000000) == 0x90000000) {
                    /* catch() { ... } // from try @ 00817f4c with catch @ 00817eb8 */
      return 5;
    }
    uVar1 = param_1 & 0xff000000;
    if ((int)uVar1 < 0x18000000) {
      if (uVar1 == 0x98000000) {
        return 8;
      }
      if (uVar1 == 0x9c000000) {
        return 0xc;
      }
      if (uVar1 == 0xd8000000) {
        return 9;
      }
    }
    else if ((int)uVar1 < 0x58000000) {
      if (uVar1 == 0x18000000) {
                    /* catch() { ... } // from try @ 00817f3c with catch @ 00817f78 */
        return 6;
      }
      if (uVar1 == 0x1c000000) {
        return 10;
      }
    }
    else {
      if (uVar1 == 0x5c000000) {
        return 0xb;
      }
                    /* try { // try from 00817f3c to 00917f4b has its CatchHandler @ 00817f78 */
      if (uVar1 == 0x58000000) {
                    /* try { // try from 00817f4c to 00917fa3 has its CatchHandler @ 00817eb8 */
        return 7;
      }
    }
    uVar1 = (param_1 & 0x7f000000) + 0xcc000000;
    if (uVar1 >> 0x1a == 0) {
      return (uVar1 >> 0x18) + 0xd;
    }
    return 0;
  }
  return 4;
}


/* ELF VA 0x00717f98 | FUN_00817f98 */

ulong FUN_00817f98(uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  uVar5 = FUN_00817e50(param_2);
  if (DAT_0093cecc < 5) {
                    /* catch() { ... } // from try @ 008184c8 with catch @ 00818438 */
    __android_log_print(4,"shadowhook_tag","a64 rewrite: type %d, inst %x",uVar5,param_2);
  }
  if (uVar5 - 1 < 3) {
    uVar11 = (ulong)((param_2 & 0x3ffffff) << 2);
    uVar8 = (ulong)(param_2 >> 3 & 0x1ffffc);
    if (((param_2 & 0x3fffffff) >> 0x19 & 1) != 0) {
      uVar11 = uVar11 | 0xfffffffff0000000;
    }
    if ((param_2 >> 3 & 0x100000) != 0) {
      uVar8 = uVar8 | 0xffffffffffe00000;
    }
    if (uVar5 == 2) {
      uVar11 = uVar8;
    }
    uVar7 = FUN_00818534(uVar11 + param_3,param_4);
    uVar8 = param_4[0xc];
    if (uVar8 != 0) {
      iVar6 = FUN_00818600(uVar7,param_4);
      if (iVar6 != 0) {
        return 0;
      }
      uVar7 = *(undefined8 *)param_4[0xc];
    }
    if (uVar5 == 2) {
      uVar2 = 0x14000006;
      if (uVar8 != 0) {
        uVar2 = 0x14000007;
      }
      *param_1 = param_2 & 0xff00001f | 0x40;
      param_1[1] = uVar2;
      uVar11 = 2;
    }
    else {
      uVar11 = 0;
    }
    if (uVar8 != 0) {
      param_1[uVar11] = 0xa93f47f0;
      uVar11 = uVar11 | 1;
    }
    param_1 = param_1 + uVar11;
    *param_1 = 0x58000051;
    param_1[1] = 0x14000003;
    param_1[2] = (uint)uVar7;
    param_1[3] = (uint)((ulong)uVar7 >> 0x20);
    uVar2 = 0xd63f0220;
    if (uVar5 != 3) {
      uVar2 = 0xd61f0220;
    }
    param_1[4] = uVar2;
    return uVar11 * 4 + 0x14;
  }
  uVar2 = uVar5 & 0x1e;
  if (uVar2 == 4) {
    uVar8 = (ulong)(param_2 >> 0x1d & 3);
    uVar2 = param_2 >> 5 & 0x7ffff;
    if (uVar5 == 4) {
      uVar8 = uVar8 | (ulong)uVar2 << 2;
      if (0x3ffff < uVar2) {
        uVar8 = uVar8 | 0xffffffffffe00000;
      }
      uVar8 = uVar8 + param_3;
    }
    else {
      uVar8 = uVar8 << 0xc | (ulong)uVar2 << 0xe;
      if (0x3ffff < uVar2) {
        uVar8 = uVar8 | 0xfffffffe00000000;
      }
      uVar8 = uVar8 + (param_3 & 0xfffffffffffff000);
    }
    if ((*param_4 <= uVar8) && (uVar8 < param_4[1])) {
      return 0;
    }
                    /* try { // try from 0081822c to 0091827b has its CatchHandler @ 0081819c */
    *param_1 = (param_2 & 0x1f) + 0x58000040;
    param_1[1] = 0x14000003;
    param_1[2] = (uint)uVar8;
    param_1[3] = (uint)(uVar8 >> 0x20);
    return 0x10;
  }
  if ((((uVar2 == 6) || (uVar2 == 8)) || (uVar5 == 10)) || ((uVar5 == 0xb || (uVar5 == 0xc)))) {
    uVar2 = param_2 & 0x1f;
    uVar8 = (ulong)(param_2 >> 3 & 0x1ffffc);
                    /* catch() { ... } // from try @ 0081822c with catch @ 0081819c */
    if ((param_2 >> 3 & 0x100000) != 0) {
      uVar8 = uVar8 | 0xffffffffffe00000;
    }
    uVar8 = uVar8 + param_3;
    if ((uVar8 < *param_4) || (param_4[1] <= uVar8)) {
                    /* catch() { ... } // from try @ 0081821c with catch @ 00818250 */
      if (uVar5 - 6 < 3) {
        uVar3 = 0xf9400000;
        if (uVar5 != 7) {
          uVar3 = 0xb9800000;
        }
        uVar4 = 0xb9400000;
        if (uVar5 != 6) {
          uVar4 = uVar3;
        }
        uVar11 = 0x14;
        lVar13 = 2;
        *param_1 = uVar2 + 0x58000060;
        param_1[1] = uVar4 | uVar2 | uVar2 << 5;
        lVar10 = 4;
        lVar12 = 3;
        goto LAB_008183a4;
      }
      param_1[0] = 0xa93f47f0;
      param_1[1] = 0x58000091;
      if (uVar5 == 9) {
        uVar5 = 0xf9800220;
      }
      else if (uVar5 == 0xb) {
        uVar5 = 0xfd400220;
      }
      else if (uVar5 == 10) {
        uVar5 = 0xbd400220;
      }
      else {
        uVar5 = 0x3dc00220;
      }
    }
    else {
      if (uVar5 != 9) {
        return 0;
      }
      uVar5 = 0xf9800220;
      uVar8 = FUN_00818534(uVar8,param_4);
      param_1[0] = 0xa93f47f0;
      param_1[1] = 0x58000091;
    }
    lVar12 = 5;
    lVar13 = 4;
    param_1[2] = uVar5 | uVar2;
    param_1[3] = 0xf85f83f1;
    uVar11 = 0x1c;
    lVar10 = 6;
LAB_008183a4:
    param_1[lVar12] = (uint)uVar8;
    param_1[lVar13] = 0x14000003;
    param_1[lVar10] = (uint)(uVar8 >> 0x20);
    return uVar11;
  }
  if (uVar5 - 0xd < 2) {
    uVar8 = (ulong)(param_2 >> 3 & 0x1ffffc);
    if ((param_2 >> 3 & 0x100000) != 0) {
      uVar8 = uVar8 | 0xffffffffffe00000;
    }
    uVar7 = FUN_00818534(uVar8 + param_3,param_4);
    if (param_4[0xc] == 0) {
      param_2 = param_2 & 0xff00001f;
LAB_008183c4:
      lVar12 = 1;
      *param_1 = param_2 | 0x40;
      lVar10 = 2;
      uVar5 = 0x14000005;
      goto LAB_008183e0;
    }
    iVar6 = FUN_00818600(uVar7,param_4);
    if (iVar6 != 0) {
      return 0;
    }
    puVar9 = (undefined8 *)param_4[0xc];
    param_2 = param_2 & 0xff00001f;
  }
  else {
    if (1 < uVar5 - 0xf) {
      *param_1 = param_2;
      return 4;
    }
    uVar8 = (ulong)(param_2 >> 3 & 0xfffc);
    if ((param_2 >> 3 & 0x8000) != 0) {
      uVar8 = uVar8 | 0xffffffffffff0000;
    }
    uVar7 = FUN_00818534(uVar8 + param_3,param_4);
    if (param_4[0xc] == 0) {
      param_2 = param_2 & 0xfff8001f;
      goto LAB_008183c4;
    }
    iVar6 = FUN_00818600(uVar7,param_4);
    if (iVar6 != 0) {
      return 0;
    }
    puVar9 = (undefined8 *)param_4[0xc];
    param_2 = param_2 & 0xfff8001f;
  }
  uVar7 = *puVar9;
  uVar5 = 0xa93f47f0;
  *param_1 = param_2 | 0x40;
  param_1[1] = 0x14000006;
  lVar10 = 3;
  lVar12 = 2;
LAB_008183e0:
  puVar1 = param_1 + lVar10;
  param_1[lVar12] = uVar5;
  *puVar1 = 0x58000051;
  puVar1[1] = 0xd61f0220;
  puVar1[2] = (uint)uVar7;
  puVar1[3] = (uint)((ulong)uVar7 >> 0x20);
  return lVar10 << 2 | 0x10;
}


/* ELF VA 0x00718448 | FUN_00818448 */

undefined8 FUN_00818448(undefined8 *param_1,undefined8 param_2)

{
  *(int *)(param_1 + 1) = (int)param_2;
  *param_1 = 0xd61f022058000051;
  *(int *)((long)param_1 + 0xc) = (int)((ulong)param_2 >> 0x20);
  return 0x10;
}


/* ELF VA 0x0071846c | FUN_0081846c */

undefined8 FUN_0081846c(undefined8 *param_1,undefined8 param_2)

{
  *(int *)(param_1 + 1) = (int)param_2;
  *param_1 = 0xd65f022058000051;
  *(int *)((long)param_1 + 0xc) = (int)((ulong)param_2 >> 0x20);
  return 0x10;
}


/* ELF VA 0x00718490 | FUN_00818490 */

undefined8 FUN_00818490(undefined4 *param_1)

{
  *param_1 = 0xa97f47f0;
  return 4;
}


/* ELF VA 0x007184a8 | FUN_008184a8 */

undefined8 FUN_008184a8(undefined8 *param_1,undefined8 param_2)

{
                    /* try { // try from 008184b8 to 009184c7 has its CatchHandler @ 008184ec */
  *(undefined4 *)(param_1 + 1) = 0xd61f0200;
  *(int *)((long)param_1 + 0xc) = (int)param_2;
  *param_1 = 0x58000050a93f47f0;
                    /* try { // try from 008184c8 to 00918517 has its CatchHandler @ 00818438 */
  *(int *)(param_1 + 2) = (int)((ulong)param_2 >> 0x20);
  return 0x14;
}


/* ELF VA 0x007184d4 | FUN_008184d4 */

undefined8 FUN_008184d4(undefined8 *param_1,undefined8 param_2)

{
                    /* catch() { ... } // from try @ 008184b8 with catch @ 008184ec */
  *(undefined4 *)(param_1 + 1) = 0xd65f0200;
  *(int *)((long)param_1 + 0xc) = (int)param_2;
  *param_1 = 0x58000050a93f47f0;
  *(int *)(param_1 + 2) = (int)((ulong)param_2 >> 0x20);
  return 0x14;
}


/* ELF VA 0x00718500 | FUN_00818500 */

undefined8 FUN_00818500(undefined4 *param_1)

{
  *param_1 = 0xa97f47f0;
  return 4;
}


/* ELF VA 0x00718518 | FUN_00818518 */

undefined8 FUN_00818518(uint *param_1,int param_2,int param_3)

{
  *param_1 = (uint)(param_2 - param_3) >> 2 & 0x3ffffff | 0x14000000;
  return 4;
}


/* ELF VA 0x00718534 | FUN_00818534 */

ulong FUN_00818534(ulong param_1,ulong *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = *param_2;
  uVar2 = param_1;
  if ((uVar3 <= param_1) && (param_1 < param_2[1])) {
    lVar1 = 0;
    if ((param_2[0xb] != 0) && (uVar3 < param_1)) {
      lVar1 = 0;
      lVar4 = 5;
      do {
        uVar3 = uVar3 + 4;
        lVar1 = param_2[lVar4] + lVar1;
        if (param_2[0xb] <= lVar4 - 4U) break;
        lVar4 = lVar4 + 1;
      } while (uVar3 < param_1);
    }
    uVar2 = lVar1 + param_2[2] + param_2[4];
    if (DAT_0093cecc < 5) {
      __android_log_print(4,"shadowhook_tag","a64 rewrite: fix addr %lx -> %lx",param_1,uVar2);
    }
  }
  return uVar2;
}


/* ELF VA 0x00718600 | FUN_00818600 */

undefined8 FUN_00818600(ulong param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  lVar2 = 0;
  if (0x7ffffff < param_1) {
    lVar2 = param_1 - 0x8000000;
  }
  lVar1 = param_1 + 0x7fffffc;
  if (0xfffffffff8000003 < param_1) {
    lVar1 = -1;
  }
  FUN_00812f08(*(undefined8 *)(param_2 + 0x60),8,lVar2,lVar1,param_1,*(undefined8 *)(param_2 + 0x68)
               ,0);
  puVar3 = (undefined4 *)**(undefined8 **)(param_2 + 0x60);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0x2a;
  }
  else {
    uVar4 = (*(undefined8 **)(param_2 + 0x60))[1];
    *puVar3 = 0xa97f47f0;
    puVar3[1] = (uint)((int)param_1 - ((int)puVar3 + 4)) >> 2 & 0x3ffffff | 0x14000000;
    FUN_00811e50(puVar3,uVar4);
    if (DAT_0093cecc < 5) {
      __android_log_print(4,"shadowhook_tag","a64 rewrite: branch island %lx -> %lx",
                          **(long **)(param_2 + 0x60) + 4,param_1);
    }
    uVar4 = 0;
  }
                    /* catch() { ... } // from try @ 00818728 with catch @ 00818698 */
  return uVar4;
}


/* ELF VA 0x007186c8 | FUN_008186c8 */

void FUN_008186c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulong *in_x17;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  code *pcStack_2a8;
  undefined8 local_220;
  undefined8 local_20;
  undefined8 local_18;
  code *local_8;
  
  uVar1 = nzcv;
  uVar2 = *in_x17;
  if ((uVar2 & 1) != 0) {
    local_20 = fpsr;
    local_18 = fpcr;
    local_220 = param_2;
  }
  pcStack_2a8 = local_8;
                    /* try { // try from 00818718 to 00918727 has its CatchHandler @ 0081874c */
                    /* try { // try from 00818728 to 00918777 has its CatchHandler @ 00818698 */
  local_330 = param_3;
  uStack_328 = param_4;
  local_320 = param_5;
  uStack_318 = param_6;
  local_310 = param_7;
  uStack_308 = param_8;
  local_300 = param_9;
  uStack_2f8 = param_10;
  local_2f0 = param_1;
  uVar3 = FUN_00815404(in_x17,&local_330,&local_8);
  UNRECOVERED_JUMPTABLE = local_8;
                    /* catch() { ... } // from try @ 00818718 with catch @ 0081874c */
  if (((uint)uVar2 >> 1 & 1) != 0) {
    fpsr = local_20;
    fpcr = local_18;
    uVar3 = local_220;
  }
  nzcv = uVar1;
  local_8 = pcStack_2a8;
                    /* WARNING: Could not recover jumptable at 0x008187a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (local_2f0,uVar3,local_330,uStack_328,local_320,uStack_318,local_310,uStack_308,
             local_300,uStack_2f8);
  return;
}


/* ELF VA 0x00718854 | FUN_00818854 */

void * FUN_00818854(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                   byte param_5,byte param_6,undefined8 param_7,char *param_8,char *param_9)

{
  void *pvVar1;
  char *pcVar2;
  
  pvVar1 = calloc(1,200);
  if (pvVar1 == (void *)0x0) {
    return (void *)0x0;
  }
  if (param_8 == (char *)0x0) {
LAB_008188b8:
    if (param_9 == (char *)0x0) {
      *(undefined8 *)((long)pvVar1 + 0x18) = 0;
    }
    else {
      pcVar2 = strdup(param_9);
      *(char **)((long)pvVar1 + 0x18) = pcVar2;
      if (pcVar2 == (char *)0x0) goto LAB_008188cc;
    }
    *(ulong *)((long)pvVar1 + 0x40) = (ulong)param_4;
    *(undefined1 *)((long)pvVar1 + 0x60) = 1;
                    /* catch() { ... } // from try @ 00818988 with catch @ 008188f8 */
    *(undefined8 *)((long)pvVar1 + 0x20) = param_1;
    *(undefined4 *)((long)pvVar1 + 0x28) = 0;
    *(undefined8 *)((long)pvVar1 + 0x30) = param_2;
    *(undefined8 *)((long)pvVar1 + 0x38) = param_3;
    *(undefined8 *)((long)pvVar1 + 0x58) = param_7;
    *(byte *)((long)pvVar1 + 0x61) = param_5 & 1;
    *(byte *)((long)pvVar1 + 0x62) = param_6 & 1;
    *(undefined2 *)((long)pvVar1 + 99) = 0;
    FUN_008149b8((long)pvVar1 + 0x68);
  }
  else {
    pcVar2 = strdup(param_8);
    *(char **)((long)pvVar1 + 0x10) = pcVar2;
    if (pcVar2 != (char *)0x0) goto LAB_008188b8;
LAB_008188cc:
    FUN_0081893c(pvVar1);
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}


/* ELF VA 0x0071893c | FUN_0081893c */

void FUN_0081893c(undefined8 *param_1)

{
  if (DAT_0093cecc < 5) {
                    /* catch() { ... } // from try @ 00818978 with catch @ 008189ac */
    __android_log_print(4,"shadowhook_tag","task: delayed destroy, target_addr %lx",param_1[4]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
                    /* try { // try from 00818978 to 00918987 has its CatchHandler @ 008189ac */
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
                    /* try { // try from 00818988 to 009189d7 has its CatchHandler @ 008188f8 */
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xd));
  free(param_1);
  return;
}


/* ELF VA 0x007189c8 | FUN_008189c8 */

int FUN_008189c8(void)

{
  int iVar1;
  
  if (DAT_0093cecc < 5) {
    __android_log_print(4,"shadowhook_tag","task: start linker DL-init/fini monitor ...");
  }
  iVar1 = FUN_008141a4(FUN_00818a44,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0081427c(0,FUN_00818ce8,0);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


/* ELF VA 0x00718a44 | FUN_00818a44 */

void FUN_00818a44(undefined8 *param_1)

{
  undefined8 ***pppuVar1;
  undefined8 **ppuVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long local_2d8;
  undefined8 *local_2d0;
  undefined8 **local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined1 auStack_280 [536];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar10 = param_1;
  if (DAT_0093cecc < 5) {
    puVar10 = (undefined8 *)
              __android_log_print(4,"shadowhook_tag",
                                  "task: call_ctors() pre callback. load_bias %lx, name %s",*param_1
                                  ,param_1[1]);
  }
  if (0 < DAT_00993788) {
    local_2c8 = &local_2d0;
    local_2d0 = (undefined8 *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00993760);
    for (puVar10 = DAT_0093d2f0; puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[0x15]
        ) {
      if ((((*(char *)((long)puVar10 + 99) == '\0') && (*(char *)((long)puVar10 + 100) == '\0')) &&
          (*(char *)(puVar10 + 0xc) == '\0')) &&
         (uVar7 = FUN_008120c8(param_1[1],*puVar10), (uVar7 & 1) != 0)) {
        puVar10[0x17] = (undefined8 *)0x0;
        puVar10[0x18] = local_2c8;
        *local_2c8 = puVar10;
        local_2c8 = (undefined8 **)(puVar10 + 0x17);
        FUN_008149ec(puVar10 + 0xd);
      }
    }
    uVar5 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993760);
    puVar10 = (undefined8 *)(ulong)uVar5;
    local_2d8 = 0;
    if (local_2d0 != (undefined8 *)0x0) {
      do {
        puVar4 = local_2d0;
        puVar10 = (undefined8 *)local_2d0[0x17];
        ppuVar2 = (undefined8 **)local_2d0[0x18];
        pppuVar1 = &local_2c8;
        if (puVar10 != (undefined8 *)0x0) {
          pppuVar1 = (undefined8 ***)(puVar10 + 0x18);
        }
        *pppuVar1 = ppuVar2;
        *ppuVar2 = puVar10;
                    /* catch() { ... } // from try @ 00818be8 with catch @ 00818b54 */
        pthread_mutex_lock((pthread_mutex_t *)(local_2d0 + 0xd));
        uVar7 = FUN_00814a4c(puVar4 + 0xd);
        if ((uVar7 & 1) == 0) {
          local_290 = 0;
          uStack_2a8 = 0;
          local_2b0 = 0;
          uStack_298 = 0;
          uStack_2a0 = 0;
          uStack_2b8 = 0;
          local_2c0 = 0;
          iVar6 = FUN_008147c8(&local_2c0,&local_2d8,param_1,puVar4[1]);
          memset(auStack_280,0,0x218);
          if (iVar6 == 0) {
            puVar4[4] = local_2b0;
            if (*(int *)(puVar4 + 5) == 0) {
              iVar6 = FUN_00815474(local_2b0,&local_2c0,puVar4[6],puVar4[7],puVar4[8],auStack_280);
            }
            else {
              iVar6 = FUN_008158c0(local_2b0,&local_2c0,puVar4[6],puVar4[7],puVar4[8],auStack_280);
            }
                    /* try { // try from 00818bd8 to 00918be7 has its CatchHandler @ 00818c0c */
            if (iVar6 != 0) goto LAB_00818be0;
          }
          else {
LAB_00818be0:
            *(undefined1 *)((long)puVar4 + 100) = 1;
          }
                    /* try { // try from 00818be8 to 00918c37 has its CatchHandler @ 00818b54 */
          FUN_008145b4(&local_2c0);
          if (*(int *)(puVar4 + 5) == 0) {
            uVar9 = puVar4[6];
            uVar8 = 3;
          }
          else {
            uVar9 = puVar4[6];
            uVar8 = 8;
          }
                    /* catch() { ... } // from try @ 00818bd8 with catch @ 00818c0c */
          FUN_00814c18(iVar6,uVar8,puVar4[4],*puVar4,puVar4[1],uVar9,*(undefined4 *)(puVar4 + 8),
                       puVar4,puVar4[0xb],0,auStack_280);
          *(undefined1 *)((long)puVar4 + 99) = 1;
          if (((*(int *)(puVar4 + 5) == 1) || (*(int *)(puVar4 + 5) == 0)) &&
             ((code *)puVar4[9] != (code *)0x0)) {
            (*(code *)puVar4[9])(iVar6,*puVar4,puVar4[1],puVar4[4],puVar4[6],puVar4[7],puVar4[10]);
          }
          FUN_0086d2c0(0xffffffff,&DAT_00993788);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(puVar4 + 0xd));
        FUN_00814a18(puVar4 + 0xd);
      } while (local_2d0 != (undefined8 *)0x0);
      puVar10 = (undefined8 *)0x0;
      if (local_2d8 != 0) {
        puVar10 = (undefined8 *)FUN_00814900();
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar10);
}


/* ELF VA 0x00718ce8 | FUN_00818ce8 */

void FUN_00818ce8(undefined8 *param_1)

{
  undefined8 ***pppuVar1;
  char *pcVar2;
  undefined8 **ppuVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (DAT_0093cecc < 5) {
    __android_log_print(4,"shadowhook_tag",
                        "task: call_dtors() post callback. load_bias %lx, name %s",*param_1,
                        param_1[1]);
  }
  FUN_00815d98(param_1);
  local_70 = &local_78;
  local_78 = (undefined8 *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00993760);
  for (puVar8 = DAT_0093d2f0; puVar8 != (undefined8 *)0x0; puVar8 = (undefined8 *)puVar8[0x15]) {
    if ((((*(char *)((long)puVar8 + 99) != '\0') && (*(char *)(puVar8 + 0xc) == '\0')) &&
        (puVar8[4] != 0)) &&
       (uVar7 = FUN_00814960(puVar8[4],*param_1,param_1[2],*(undefined2 *)(param_1 + 3)),
       (uVar7 & 1) != 0)) {
      puVar8[0x17] = (undefined8 *)0x0;
      puVar8[0x18] = local_70;
      *local_70 = puVar8;
      local_70 = (undefined8 **)(puVar8 + 0x17);
      FUN_008149ec(puVar8 + 0xd);
    }
  }
  uVar6 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993760);
  uVar7 = (ulong)uVar6;
  if (local_78 != (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 00818e5c with catch @ 00818dc4 */
    do {
      puVar5 = local_78;
      puVar8 = (undefined8 *)local_78[0x17];
      ppuVar3 = (undefined8 **)local_78[0x18];
      pppuVar1 = &local_70;
      if (puVar8 != (undefined8 *)0x0) {
        pppuVar1 = (undefined8 ***)(puVar8 + 0x18);
      }
      *pppuVar1 = ppuVar3;
      *ppuVar3 = puVar8;
      pthread_mutex_lock((pthread_mutex_t *)(local_78 + 0xd));
      uVar7 = FUN_00814a4c(puVar5 + 0xd);
      if ((uVar7 & 1) == 0) {
        puVar5[4] = 0;
        *(undefined2 *)((long)puVar5 + 99) = 0;
        FUN_0086d2c0(1,&DAT_00993788);
        if (DAT_0093cecc < 5) {
                    /* try { // try from 00818e5c to 00918eb3 has its CatchHandler @ 00818dc4 */
          pcVar2 = "hook";
          if (*(int *)(puVar5 + 5) != 0) {
            pcVar2 = "intercept";
          }
          __android_log_print(4,"shadowhook_tag",
                              "task: reset finished flag for: %s lib_name %s, sym_name %s",pcVar2,
                              *puVar5,puVar5[1]);
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 0xd));
      uVar7 = FUN_00814a18(puVar5 + 0xd);
                    /* try { // try from 00818e4c to 00918e5b has its CatchHandler @ 00818e88 */
    } while (local_78 != (undefined8 *)0x0);
  }
                    /* catch() { ... } // from try @ 00818e4c with catch @ 00818e88 */
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x00718ed0 | FUN_00818ed0 */

uint FUN_00818ed0(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  ulong local_260;
  undefined1 auStack_250 [536];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  memset(auStack_250,0,0x218);
  local_260 = 0;
  uStack_278 = 0;
  local_280 = 0;
  uStack_268 = 0;
  uStack_270 = 0;
  uStack_288 = 0;
  local_290 = 0;
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar4 = FUN_00814684(&local_290,*param_1,param_1[1]);
    if (uVar4 == 0) {
      param_1[4] = local_280;
      goto LAB_00818f24;
    }
  }
  else {
    local_260 = (ulong)*(ushort *)((long)param_1 + 0x61);
LAB_00818f24:
    if (*(int *)(param_1 + 5) == 0) {
      uVar4 = FUN_00815474(param_1[4],&local_290,param_1[6],param_1[7],param_1[8],auStack_250);
    }
    else {
      uVar4 = FUN_008158c0(param_1[4],&local_290,param_1[6],param_1[7],param_1[8],auStack_250);
    }
    *(undefined1 *)((long)param_1 + 99) = 1;
  }
  if (uVar4 < 2) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00993760);
    cVar2 = *(char *)((long)param_1 + 99);
    puVar9 = param_1 + 0x15;
    *puVar9 = 0;
    param_1[0x16] = PTR_DAT_0093d2f8;
    *(undefined8 **)PTR_DAT_0093d2f8 = param_1;
    PTR_DAT_0093d2f8 = (undefined *)puVar9;
    if (cVar2 == '\0') {
      FUN_0086d2c0(1,&DAT_00993788);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993760);
  }
  FUN_008145b4(&local_290);
  if (*(int *)(param_1 + 5) == 0) {
    uVar5 = param_1[6];
    uVar6 = param_1[8];
    if (*(char *)(param_1 + 0xc) == '\0') {
      iVar7 = 3;
      goto LAB_00819058;
    }
    if (*(char *)((long)param_1 + 0x62) == '\0') {
      iVar7 = 0;
      goto LAB_00819058;
    }
    cVar2 = *(char *)((long)param_1 + 0x61);
    iVar7 = 1;
  }
  else {
    uVar5 = param_1[6];
    uVar6 = param_1[8];
    if (*(char *)(param_1 + 0xc) == '\0') {
      iVar7 = 8;
      goto LAB_00819058;
    }
    if (*(char *)((long)param_1 + 0x62) == '\0') {
      iVar7 = 5;
      goto LAB_00819058;
    }
    cVar2 = *(char *)((long)param_1 + 0x61);
    iVar7 = 6;
  }
  if (cVar2 != '\0') {
    iVar7 = iVar7 + 1;
  }
LAB_00819058:
  pcVar8 = (char *)*param_1;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = (char *)param_1[2];
  }
  pcVar10 = (char *)param_1[1];
  if (pcVar10 == (char *)0x0) {
    pcVar10 = (char *)param_1[3];
  }
                    /* catch() { ... } // from try @ 00819110 with catch @ 00819074 */
  pcVar1 = "unknown";
  if (pcVar8 != (char *)0x0) {
    pcVar1 = pcVar8;
  }
  pcVar8 = "unknown";
  if (pcVar10 != (char *)0x0) {
    pcVar8 = pcVar10;
  }
  FUN_00814c18(uVar4,iVar7,param_1[4],pcVar1,pcVar8,uVar5,uVar6,param_1,param_1[0xb],0,auStack_250);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


/* ELF VA 0x007190d4 | FUN_008190d4 */

void FUN_008190d4(long param_1,uint param_2)

{
  long lVar1;
  
  if ((param_1 != 0) &&
     (((param_2 >> 1 & 1) != 0 ||
      ((lVar1 = FUN_00819164(param_1), (param_2 & 1) != 0 && (lVar1 == 0)))))) {
                    /* try { // try from 00819100 to 0091910f has its CatchHandler @ 0081913c */
    FUN_0081911c(param_1);
    return;
  }
                    /* try { // try from 00819110 to 00919167 has its CatchHandler @ 00819074 */
  return;
}


/* ELF VA 0x0071911c | FUN_0081911c */

long FUN_0081911c(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_0081adac();
  lVar2 = 0;
  if (lVar1 != 0) {
                    /* catch() { ... } // from try @ 00819100 with catch @ 0081913c */
    lVar2 = FUN_00819164(param_1);
    if (lVar2 == 0) {
      dlclose(lVar1);
      lVar2 = 0;
    }
    else {
      *(long *)(lVar2 + 0x28) = lVar1;
    }
  }
  return lVar2;
}


/* ELF VA 0x00719164 | FUN_00819164 */

long FUN_00819164(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  long local_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = 0;
  uVar2 = FUN_0081b3b8(param_1,"linker64");
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_0081b3b8(param_1,"[vdso]");
    if ((uVar2 & 1) == 0) {
      lVar4 = 0;
      goto LAB_008191e0;
    }
    pcVar5 = "[vdso]";
    uVar3 = 0x21;
  }
  else {
    pcVar5 = "/system/bin/linker64";
    uVar3 = 7;
  }
  lVar4 = FUN_0081a088(uVar3,pcVar5);
  local_50 = lVar4;
LAB_008191e0:
  uVar2 = FUN_0081b3b8(param_1,"app_process64");
  if ((uVar2 & 1) != 0) {
    lVar4 = FUN_0081a088(3,"/system/bin/app_process64");
    local_50 = lVar4;
  }
  if (lVar4 == 0) {
    local_48 = (undefined1 *)&local_50;
    uStack_40 = param_1;
    FUN_0081a7b4(FUN_0081a218,&local_48,0);
    lVar4 = local_50;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0071925c | FUN_0081925c */

undefined8 * FUN_0081925c(undefined8 *param_1)

{
  undefined2 uVar1;
  undefined8 *__ptr;
  char *pcVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    __ptr = calloc(1,0x120);
    if (__ptr == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar2 = strdup((char *)param_1[1]);
    *__ptr = pcVar2;
    if (pcVar2 != (char *)0x0) {
      uVar3 = param_1[2];
      uVar1 = *(undefined2 *)(param_1 + 3);
      __ptr[1] = *param_1;
      __ptr[2] = uVar3;
      *(undefined2 *)(__ptr + 3) = uVar1;
      pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0x34),(pthread_mutexattr_t *)0x0);
      *(undefined1 *)(__ptr + 0x19) = 0;
      pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0xcc),(pthread_mutexattr_t *)0x0);
      return __ptr;
    }
    free(__ptr);
  }
  return (undefined8 *)0x0;
}


/* ELF VA 0x007192e4 | FUN_008192e4 */

undefined8 FUN_008192e4(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    uVar1 = 0;
  }
  else {
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
    }
    if ((void *)param_1[0x20] != (void *)0x0) {
      free((void *)param_1[0x20]);
    }
    if ((void *)param_1[0x22] != (void *)0x0) {
      free((void *)param_1[0x22]);
    }
    pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x34));
    pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0xcc));
    uVar1 = param_1[5];
    free(param_1);
  }
  return uVar1;
}


/* ELF VA 0x00719350 | FUN_00819350 */

undefined8 FUN_00819350(long param_1,byte *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  
  if ((param_1 != 0) && (param_2 != (byte *)0x0)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
    }
    FUN_00819544(param_1);
    lVar7 = *(long *)(param_1 + 0x60);
    if (lVar7 != 0) {
      uVar10 = *(uint *)(param_1 + 0xa0);
      if (uVar10 != 0) {
        uVar4 = (uint)*param_2;
        if (*param_2 == 0) {
          uVar9 = 0x1505;
        }
        else {
          uVar9 = 0x1505;
          pbVar5 = param_2;
          do {
            pbVar5 = pbVar5 + 1;
            uVar9 = (ulong)((int)uVar9 * 0x21 + uVar4);
            uVar4 = (uint)*pbVar5;
          } while (uVar4 != 0);
        }
        uVar4 = *(uint *)(param_1 + 0xc0);
        uVar1 = (uint)(uVar9 >> 6);
        uVar8 = 0;
        if (uVar4 != 0) {
          uVar8 = uVar1 / uVar4;
        }
        if (((1L << (uVar9 >> ((ulong)*(uint *)(param_1 + 0xc4) & 0x3f) & 0x3f) |
             1L << (uVar9 & 0x3f)) &
            (*(ulong *)(*(long *)(param_1 + 0xb8) + (ulong)(uVar1 - uVar8 * uVar4) * 8) ^
            0xffffffffffffffff)) == 0) {
          uVar4 = 0;
          uVar8 = (uint)uVar9;
          if (uVar10 != 0) {
            uVar4 = uVar8 / uVar10;
          }
          uVar10 = *(uint *)(*(long *)(param_1 + 0x98) + (ulong)(uVar8 - uVar4 * uVar10) * 4);
          uVar4 = *(uint *)(param_1 + 0xb0);
          if (uVar4 <= uVar10) {
            lVar11 = *(long *)(param_1 + 0xa8);
            do {
              uVar1 = *(uint *)(lVar11 + (ulong)(uVar10 - uVar4) * 4);
              if ((uVar1 ^ uVar8) < 2) {
                puVar6 = (uint *)(lVar7 + (ulong)uVar10 * 0x18);
                if (((ulong)*puVar6 < *(ulong *)(param_1 + 0x70)) &&
                   (iVar2 = strcmp((char *)(*(long *)(param_1 + 0x68) + (ulong)*puVar6),
                                   (char *)param_2), iVar2 == 0)) goto LAB_00819514;
              }
              uVar10 = uVar10 + 1;
            } while ((uVar1 & 1) == 0);
          }
        }
      }
      uVar10 = *(uint *)(param_1 + 0x80);
      if (uVar10 != 0) {
        uVar4 = (uint)*param_2;
        if (*param_2 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          pbVar5 = param_2;
          do {
            pbVar5 = pbVar5 + 1;
            uVar8 = uVar4 + uVar8 * 0x10;
                    /* catch() { ... } // from try @ 0081951c with catch @ 0081948c */
            uVar4 = (uint)*pbVar5;
            uVar8 = uVar8 & 0xfffffff ^ (uVar8 >> 0x1c) << 4;
          } while (uVar4 != 0);
        }
        uVar4 = 0;
        if (uVar10 != 0) {
          uVar4 = uVar8 / uVar10;
        }
        uVar10 = *(uint *)(*(long *)(param_1 + 0x78) + (ulong)(uVar8 - uVar4 * uVar10) * 4);
        if (uVar10 != 0) {
          uVar9 = *(ulong *)(param_1 + 0x70);
          do {
            puVar6 = (uint *)(lVar7 + (ulong)uVar10 * 0x18);
            if ((*puVar6 < uVar9) &&
               (iVar2 = strcmp((char *)(*(long *)(param_1 + 0x68) + (ulong)*puVar6),(char *)param_2)
               , iVar2 == 0)) {
LAB_00819514:
              if (*(short *)((long)puVar6 + 6) == 0) {
                return 0;
              }
                    /* try { // try from 0081951c to 0091956b has its CatchHandler @ 0081948c */
                    /* catch() { ... } // from try @ 0081950c with catch @ 00819540 */
              uVar3 = FUN_00819714(param_1,puVar6,param_3);
              return uVar3;
            }
            uVar10 = *(uint *)(*(long *)(param_1 + 0x88) + (ulong)uVar10 * 4);
          } while (uVar10 != 0);
        }
      }
    }
  }
                    /* try { // try from 0081950c to 0091951b has its CatchHandler @ 00819540 */
  return 0;
}


/* ELF VA 0x00719544 | FUN_00819544 */

ulong FUN_00819544(ulong param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    return param_1;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) goto LAB_00819704;
  uVar4 = (ulong)*(ushort *)(param_1 + 0x18);
  if (uVar4 != 0) {
    plVar6 = (long *)(*(long *)(param_1 + 0x10) + 0x10);
    do {
      if ((int)plVar6[-2] == 2) {
        lVar5 = *(long *)(param_1 + 8);
        if (*plVar6 + lVar5 != 0) {
          plVar6 = (long *)(*plVar6 + lVar5 + 8);
          goto LAB_008195c0;
        }
        break;
      }
      uVar4 = uVar4 - 1;
      plVar6 = plVar6 + 7;
    } while (uVar4 != 0);
  }
LAB_008196f8:
  *(undefined1 *)(param_1 + 0x30) = 1;
LAB_00819704:
                    /* try { // try from 00819708 to 00919717 has its CatchHandler @ 0081973c */
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
  return (ulong)uVar3;
LAB_008195c0:
  lVar7 = plVar6[-1];
  if (lVar7 < 6) {
    if (lVar7 == 4) {
      uVar3 = *(uint *)(*plVar6 + lVar5);
      *(uint *)(param_1 + 0x80) = uVar3;
                    /* catch() { ... } // from try @ 00819718 with catch @ 00819688 */
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(*plVar6 + lVar5 + 4);
      lVar7 = *plVar6 + lVar5 + 8;
      *(long *)(param_1 + 0x78) = lVar7;
      *(ulong *)(param_1 + 0x88) = lVar7 + (ulong)uVar3 * 4;
    }
    else if (lVar7 == 5) {
      *(long *)(param_1 + 0x68) = *plVar6 + lVar5;
    }
    else if (lVar7 == 0) goto LAB_008196c0;
  }
  else if (lVar7 == 6) {
    *(long *)(param_1 + 0x60) = *plVar6 + lVar5;
  }
  else if (lVar7 == 10) {
    *(long *)(param_1 + 0x70) = *plVar6;
  }
  else if (lVar7 == 0x6ffffef5) {
    uVar2 = *(uint *)(*plVar6 + lVar5);
    *(uint *)(param_1 + 0xa0) = uVar2;
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(*plVar6 + lVar5 + 4);
    uVar3 = *(uint *)(*plVar6 + lVar5 + 8);
    *(uint *)(param_1 + 0xc0) = uVar3;
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(*plVar6 + lVar5 + 0xc);
    lVar7 = lVar5 + 0x10 + *plVar6;
    lVar1 = lVar7 + (ulong)uVar3 * 8;
    *(long *)(param_1 + 0xb8) = lVar7;
    *(long *)(param_1 + 0x98) = lVar1;
    *(ulong *)(param_1 + 0xa8) = lVar1 + (ulong)uVar2 * 4;
  }
  plVar6 = plVar6 + 2;
  goto LAB_008195c0;
LAB_008196c0:
  if ((((*(long *)(param_1 + 0x60) == 0) || (*(long *)(param_1 + 0x68) == 0)) ||
      (*(long *)(param_1 + 0x70) == 0)) ||
     ((*(int *)(param_1 + 0x80) == 0 && (*(int *)(param_1 + 0xa0) == 0)))) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  goto LAB_008196f8;
}


/* ELF VA 0x00719714 | FUN_00819714 */

long FUN_00819714(long param_1,long param_2,undefined8 *param_3)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
                    /* try { // try from 00819718 to 00919767 has its CatchHandler @ 00819688 */
  bVar2 = *(byte *)(param_2 + 4) & 0xf;
  if (bVar2 == 6) {
    lVar4 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 00819708 with catch @ 0081973c */
    if (bVar2 == 10) {
      pcVar1 = (code *)(*(long *)(param_2 + 8) + *(long *)(param_1 + 8));
      iVar3 = FUN_0081b470();
      if (iVar3 < 0x1e) {
        lVar4 = (*pcVar1)();
      }
      else {
        if ((DAT_009937a8 & 1) == 0) {
          DAT_00993790 = 0x18;
          DAT_00993798 = getauxval(0x10);
          DAT_009937a0 = getauxval(0x1a);
          DAT_009937a8 = 1;
        }
        lVar4 = (*pcVar1)(DAT_00993798 | 0x4000000000000000,&DAT_00993790);
      }
      if (((param_3 != (undefined8 *)0x0) && (lVar4 != 0)) &&
         ((lVar5 = FUN_00819e68(param_1,lVar4), lVar5 != 0 ||
          (lVar5 = FUN_00819f84(param_1,lVar4), lVar5 != 0)))) {
        *param_3 = *(undefined8 *)(lVar5 + 0x10);
      }
    }
    else {
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = *(undefined8 *)(param_2 + 0x10);
      }
      lVar4 = *(long *)(param_2 + 8) + *(long *)(param_1 + 8);
    }
  }
  return lVar4;
}


/* ELF VA 0x00719834 | FUN_00819834 */

undefined8 FUN_00819834(long param_1,char *param_2,undefined8 *param_3)

{
  char *__s;
  int iVar1;
  size_t __n;
  size_t sVar2;
  undefined8 uVar3;
  uint *puVar4;
  ulong uVar5;
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
    }
    FUN_0081996c(param_1);
    if ((*(long *)(param_1 + 0x100) != 0) &&
       (__n = strlen(param_2), *(long *)(param_1 + 0x108) != 0)) {
      puVar4 = *(uint **)(param_1 + 0x100);
      uVar5 = 0;
      do {
        if ((0x100 < (ushort)(*(short *)((long)puVar4 + 6) + 0x100U)) &&
           ((ulong)*puVar4 < *(ulong *)(param_1 + 0x118))) {
          __s = (char *)(*(long *)(param_1 + 0x110) + (ulong)*puVar4);
          sVar2 = strlen(__s);
          if ((sVar2 != 0) && (__n <= sVar2)) {
            iVar1 = memcmp(__s,param_2,__n);
            if ((sVar2 == __n) || (iVar1 != 0)) {
              if ((sVar2 == __n) && (iVar1 == 0)) goto LAB_00819948;
            }
            else {
                    /* catch() { ... } // from try @ 00819940 with catch @ 008198f4 */
              if ((__s[__n] == '$') || (__s[__n] == '.')) {
LAB_00819948:
                uVar3 = FUN_00819714(param_1,puVar4,param_3);
                return uVar3;
              }
            }
          }
        }
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + 6;
      } while (uVar5 < *(ulong *)(param_1 + 0x108));
    }
  }
                    /* try { // try from 0081993c to 0091993f has its CatchHandler @ 008199e0 */
                    /* try { // try from 00819940 to 009199f7 has its CatchHandler @ 008198f4 */
  return 0;
}


/* ELF VA 0x0071996c | FUN_0081996c */

void FUN_0081996c(undefined8 *param_1)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  long lVar6;
  stat *psVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  uint *puVar12;
  long lVar13;
  stat asStack_470 [7];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  if ((*(byte *)(param_1 + 0x19) & 1) != 0) goto LAB_00819a88;
  pthread_mutex_lock((pthread_mutex_t *)((long)param_1 + 0xcc));
  if ((*(byte *)(param_1 + 0x19) & 1) == 0) {
    psVar7 = (stat *)*param_1;
    if (((char)psVar7->st_dev != '[') && (uVar8 = (ulong)*(ushort *)(param_1 + 3), uVar8 != 0)) {
      puVar11 = (ulong *)(param_1[2] + 0x10);
      uVar10 = 0xffffffffffffffff;
      do {
                    /* catch() { ... } // from try @ 0081993c with catch @ 008199e0 */
        if (((int)puVar11[-2] == 1) && (*puVar11 <= uVar10)) {
          uVar10 = *puVar11;
        }
        uVar8 = uVar8 - 1;
                    /* catch() { ... } // from try @ 00819a44 with catch @ 008199f8 */
        puVar11 = puVar11 + 7;
      } while (uVar8 != 0);
      if (uVar10 != 0xffffffffffffffff) {
        param_1[0x1f] = param_1[1] + uVar10;
        if ((char)psVar7->st_dev == '/') {
LAB_00819a24:
          iVar3 = __open_2(psVar7,0x80000);
        }
        else {
                    /* try { // try from 00819a40 to 00919a43 has its CatchHandler @ 00819af8 */
          FUN_0081a320(asStack_470);
                    /* try { // try from 00819a44 to 00919b0f has its CatchHandler @ 008199f8 */
          iVar3 = __open_2(asStack_470,0x80000);
          if (iVar3 < 0) {
            iVar3 = FUN_0081a948(param_1[0x1f],asStack_470,0x400);
                    /* catch() { ... } // from try @ 00819c5c with catch @ 00819c10 */
            if (iVar3 != 0) goto LAB_00819a74;
            psVar7 = asStack_470;
            goto LAB_00819a24;
          }
        }
        if (-1 < iVar3) {
          iVar4 = fstat(iVar3,asStack_470);
          if (iVar4 == 0) {
            lVar13 = param_1[0x1f];
            if ((((ulong)*(ushort *)(lVar13 + 0x3c) != 0) && (*(short *)(lVar13 + 0x3a) == 0x40)) &&
               (__ptr = (uint *)FUN_0081a3bc(iVar3,asStack_470[0].st_size,
                                             *(undefined8 *)(lVar13 + 0x28),
                                             (ulong)*(ushort *)(lVar13 + 0x3c) << 6),
               __ptr != (uint *)0x0)) {
              uVar1 = *(ushort *)(lVar13 + 0x3e);
                    /* catch() { ... } // from try @ 00819a40 with catch @ 00819af8 */
              if ((uVar1 == 0) || (*(ushort *)(lVar13 + 0x3c) <= uVar1)) {
                __ptr_00 = (void *)0x0;
              }
              else {
                    /* catch() { ... } // from try @ 00819b5c with catch @ 00819b10 */
                uVar8 = *(ulong *)(__ptr + (ulong)uVar1 * 0x10 + 8);
                __ptr_00 = (void *)FUN_0081a3bc(iVar3,asStack_470[0].st_size,
                                                *(undefined8 *)(__ptr + (ulong)uVar1 * 0x10 + 6),
                                                uVar8);
                if ((__ptr_00 != (void *)0x0) &&
                   (uVar10 = (ulong)*(ushort *)(lVar13 + 0x3c), puVar12 = __ptr,
                   *(ushort *)(lVar13 + 0x3c) != 0)) {
                  do {
                    uVar9 = (ulong)*puVar12;
                    if (uVar9 < uVar8) {
                      if (puVar12[1] == 1) {
                        iVar4 = strcmp(".gnu_debugdata",(char *)((long)__ptr_00 + uVar9));
                        if ((iVar4 == 0) &&
                           (iVar4 = FUN_0081a470(param_1,iVar3,asStack_470[0].st_size,puVar12),
                           iVar4 == 0)) break;
                      }
                      else {
                    /* try { // try from 00819b58 to 00919b5b has its CatchHandler @ 00819bf8 */
                    /* try { // try from 00819b5c to 00919c0f has its CatchHandler @ 00819b10 */
                        if (((puVar12[1] == 2) &&
                            (((iVar4 = strcmp(".symtab",(char *)((long)__ptr_00 + uVar9)),
                              iVar4 == 0 && (uVar5 = puVar12[10], uVar5 < (uint)uVar10)) &&
                             (__ptr[(ulong)uVar5 * 0x10 + 1] == 3)))) &&
                           (__ptr_01 = (void *)FUN_0081a3bc(iVar3,asStack_470[0].st_size,
                                                            *(undefined8 *)(puVar12 + 6),
                                                            *(undefined8 *)(puVar12 + 8)),
                           __ptr_01 != (void *)0x0)) {
                          lVar6 = FUN_0081a3bc(iVar3,asStack_470[0].st_size,
                                               *(undefined8 *)(__ptr + (ulong)uVar5 * 0x10 + 6),
                                               *(undefined8 *)(__ptr + (ulong)uVar5 * 0x10 + 8));
                          if (lVar6 != 0) {
                            param_1[0x20] = __ptr_01;
                            uVar8 = 0;
                            if (*(ulong *)(puVar12 + 0xe) != 0) {
                              uVar8 = *(ulong *)(puVar12 + 8) / *(ulong *)(puVar12 + 0xe);
                            }
                            param_1[0x21] = uVar8;
                            param_1[0x22] = lVar6;
                    /* try { // try from 00819c58 to 00919c5b has its CatchHandler @ 00819c94 */
                    /* try { // try from 00819c5c to 00919cab has its CatchHandler @ 00819c10 */
                            param_1[0x23] = *(undefined8 *)(__ptr + (ulong)uVar5 * 0x10 + 8);
                            break;
                          }
                          free(__ptr_01);
                        }
                      }
                    }
                    uVar10 = (ulong)*(ushort *)(lVar13 + 0x3c);
                    puVar12 = puVar12 + 0x10;
                    /* catch() { ... } // from try @ 00819b58 with catch @ 00819bf8 */
                  } while (puVar12 < __ptr + uVar10 * 0x10);
                }
              }
              close(iVar3);
              free(__ptr);
              if (__ptr_00 != (void *)0x0) {
                free(__ptr_00);
              }
              goto LAB_00819a74;
            }
          }
          close(iVar3);
        }
      }
    }
LAB_00819a74:
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  uVar5 = pthread_mutex_unlock((pthread_mutex_t *)((long)param_1 + 0xcc));
  param_1 = (undefined8 *)(ulong)uVar5;
LAB_00819a88:
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}


/* ELF VA 0x00719c68 | FUN_00819c68 */

void FUN_00819c68(long param_1,undefined8 *param_2,long *param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *local_80;
  undefined1 *puStack_78;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  uVar3 = 0;
                    /* catch() { ... } // from try @ 00819c58 with catch @ 00819c94 */
  local_68 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 00819cf8 with catch @ 00819cac */
  if (((param_1 == 0) || (param_2 == (undefined8 *)0x0)) || (param_3 == (long *)0x0))
  goto LAB_00819dd8;
  param_2[6] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  for (puVar10 = (undefined8 *)*param_3; puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[4]) {
    uVar3 = puVar10[1];
    uVar11 = puVar10[2];
    uVar12 = (ulong)*(ushort *)(puVar10 + 3);
    uVar4 = FUN_00819e0c(uVar3,uVar11,uVar12,param_1);
    if ((uVar4 & 1) != 0) goto LAB_00819d30;
  }
                    /* try { // try from 00819cf4 to 00919cf7 has its CatchHandler @ 00819d30 */
                    /* try { // try from 00819cf8 to 00919d47 has its CatchHandler @ 00819cac */
  local_80 = (undefined8 *)0x0;
  puStack_78 = (undefined1 *)&local_80;
  local_70 = param_1;
  FUN_0081a7b4(FUN_0081a6e4,&puStack_78,0);
  if (local_80 == (undefined8 *)0x0) {
    uVar3 = 0;
    goto LAB_00819dd8;
  }
  uVar12 = (ulong)*(ushort *)(local_80 + 3);
  local_80[4] = *param_3;
  *param_3 = (long)local_80;
  uVar3 = local_80[1];
  uVar11 = local_80[2];
  puVar10 = local_80;
LAB_00819d30:
                    /* catch() { ... } // from try @ 00819cf4 with catch @ 00819d30 */
  uVar6 = *puVar10;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = uVar11;
  *param_2 = uVar6;
  param_2[1] = uVar3;
  param_2[6] = uVar12;
                    /* catch() { ... } // from try @ 00819d94 with catch @ 00819d48 */
  if ((param_4 & 1) == 0) {
    puVar5 = (uint *)FUN_00819e68(puVar10,param_1);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)FUN_00819f84(puVar10,param_1);
      if (puVar5 == (uint *)0x0) goto LAB_00819dd4;
      uVar4 = (ulong)*puVar5;
                    /* try { // try from 00819d90 to 00919d93 has its CatchHandler @ 00819e4c */
                    /* try { // try from 00819d94 to 00919e63 has its CatchHandler @ 00819d48 */
      if (uVar4 < (ulong)puVar10[0x23]) {
        plVar8 = puVar10 + 0x22;
        goto LAB_00819da0;
      }
      pcVar7 = "strtab_out_of_bounds_error";
    }
    else {
      uVar4 = (ulong)*puVar5;
      if (uVar4 < (ulong)puVar10[0xe]) {
        plVar8 = puVar10 + 0xd;
LAB_00819da0:
        pcVar7 = (char *)(*plVar8 + uVar4);
      }
      else {
        pcVar7 = "dynstr_out_of_bounds_error";
      }
    }
    lVar1 = *(long *)(puVar5 + 2);
    lVar9 = puVar10[1];
    param_2[4] = *(undefined8 *)(puVar5 + 4);
    param_2[2] = pcVar7;
    param_2[3] = lVar1 + lVar9;
  }
LAB_00819dd4:
  uVar3 = 1;
LAB_00819dd8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


/* ELF VA 0x00719e0c | FUN_00819e0c */

undefined8 FUN_00819e0c(ulong param_1,int *param_2,ushort param_3,ulong param_4)

{
  ulong uVar1;
  
  if ((param_1 <= param_4) && (param_3 != 0)) {
    uVar1 = (ulong)param_3;
    do {
      if (((*param_2 == 1) && (*(ulong *)(param_2 + 4) <= param_4 - param_1)) &&
         (param_4 - param_1 < *(long *)(param_2 + 10) + *(ulong *)(param_2 + 4))) {
                    /* catch() { ... } // from try @ 00819eb0 with catch @ 00819e64 */
        return 1;
      }
                    /* catch() { ... } // from try @ 00819d90 with catch @ 00819e4c */
      uVar1 = uVar1 - 1;
      param_2 = param_2 + 0xe;
    } while (uVar1 != 0);
  }
  return 0;
}


/* ELF VA 0x00719e68 | FUN_00819e68 */

long FUN_00819e68(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  FUN_00819544();
  lVar1 = *(long *)(param_1 + 0x60);
  if (lVar1 != 0) {
    uVar2 = param_2 - *(long *)(param_1 + 8);
    if (*(uint *)(param_1 + 0xa0) == 0) {
      uVar3 = (ulong)*(uint *)(param_1 + 0x90);
      if (*(uint *)(param_1 + 0x90) != 0) {
        do {
                    /* try { // try from 00819f48 to 00919f4b has its CatchHandler @ 00819f84 */
                    /* try { // try from 00819f4c to 00919f9b has its CatchHandler @ 00819f00 */
          if ((((*(short *)(lVar1 + 6) != 0) && ((*(byte *)(lVar1 + 4) & 0xf) != 6)) &&
              (*(ulong *)(lVar1 + 8) <= uVar2)) &&
             (uVar2 < *(long *)(lVar1 + 0x10) + *(ulong *)(lVar1 + 8))) {
            return lVar1;
          }
          uVar3 = uVar3 - 1;
          lVar1 = lVar1 + 0x18;
        } while (uVar3 != 0);
      }
    }
    else {
      uVar3 = 0;
                    /* try { // try from 00819eac to 00919eaf has its CatchHandler @ 00819ee8 */
      do {
                    /* try { // try from 00819eb0 to 00919eff has its CatchHandler @ 00819e64 */
        uVar4 = *(uint *)(*(long *)(param_1 + 0x98) + uVar3 * 4);
        if (*(uint *)(param_1 + 0xb0) <= uVar4) {
          do {
            uVar5 = (ulong)uVar4;
                    /* catch() { ... } // from try @ 00819eac with catch @ 00819ee8 */
                    /* catch() { ... } // from try @ 00819f4c with catch @ 00819f00 */
            if (((*(short *)(lVar1 + (ulong)uVar4 * 0x18 + 6) != 0) &&
                ((*(byte *)(lVar1 + uVar5 * 0x18 + 4) & 0xf) != 6)) &&
               ((uVar6 = *(ulong *)(lVar1 + uVar5 * 0x18 + 8), uVar6 <= uVar2 &&
                (uVar2 < *(long *)(lVar1 + uVar5 * 0x18 + 0x10) + uVar6)))) {
              return lVar1 + uVar5 * 0x18;
            }
            uVar4 = uVar4 + 1;
          } while ((*(uint *)(*(long *)(param_1 + 0xa8) + (ulong)*(uint *)(param_1 + 0xb0) * -4 +
                             uVar5 * 4) & 1) == 0);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != *(uint *)(param_1 + 0xa0));
    }
  }
  return 0;
}


/* ELF VA 0x00719f84 | FUN_00819f84 */

long FUN_00819f84(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
                    /* catch() { ... } // from try @ 00819f48 with catch @ 00819f84 */
  FUN_0081996c();
                    /* catch() { ... } // from try @ 00819fe8 with catch @ 00819f9c */
  lVar1 = *(long *)(param_1 + 0x100);
  if ((lVar1 != 0) && (lVar2 = *(long *)(param_1 + 0x108), lVar2 != 0)) {
    uVar3 = param_2 - *(long *)(param_1 + 8);
    do {
                    /* try { // try from 00819fe4 to 00919fe7 has its CatchHandler @ 0081a068 */
                    /* try { // try from 00819fe8 to 0091a07f has its CatchHandler @ 00819f9c */
      if ((((0x100 < (ushort)(*(short *)(lVar1 + 6) + 0x100U)) &&
           ((*(byte *)(lVar1 + 4) & 0xf) != 6)) && (*(ulong *)(lVar1 + 8) <= uVar3)) &&
         (uVar3 < *(long *)(lVar1 + 0x10) + *(ulong *)(lVar1 + 8))) {
        return lVar1;
      }
      lVar2 = lVar2 + -1;
      lVar1 = lVar1 + 0x18;
    } while (lVar2 != 0);
  }
  return 0;
}


/* ELF VA 0x0071a010 | FUN_0081a010 */

void FUN_0081a010(long *param_1)

{
  long lVar1;
  
  if (param_1 != (long *)0x0) {
    lVar1 = *param_1;
    while (lVar1 != 0) {
      lVar1 = *(long *)(lVar1 + 0x20);
      FUN_008192e4();
    }
    *param_1 = 0;
  }
  return;
}


/* ELF VA 0x0071a04c | FUN_0081a04c */

undefined8 FUN_0081a04c(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = 0xffffffff;
  if (((param_1 != (undefined8 *)0x0) && (param_2 == 1)) && (param_3 != (undefined8 *)0x0)) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
                    /* catch() { ... } // from try @ 00819fe4 with catch @ 0081a068 */
    uVar4 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[2] = 0;
    uVar5 = param_1[2];
    uVar3 = *(ushort *)(param_1 + 3);
    *param_3 = uVar1;
    param_3[1] = uVar2;
                    /* catch() { ... } // from try @ 0081a0cc with catch @ 0081a080 */
    param_3[5] = uVar5;
    param_3[6] = (ulong)uVar3;
  }
  return uVar4;
}


/* ELF VA 0x0071a088 | FUN_0081a088 */

undefined8 * FUN_0081a088(long param_1,char *param_2)

{
  ushort uVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  undefined8 *__ptr;
  char *pcVar5;
  long *plVar6;
  int *piVar7;
  int *piVar8;
  
  piVar2 = (int *)getauxval();
  if (piVar2 != (int *)0x0) {
    piVar8 = piVar2;
    if (param_1 == 3) {
                    /* try { // try from 0081a0c8 to 0091a0cb has its CatchHandler @ 0081a134 */
      lVar3 = getauxval(5);
                    /* try { // try from 0081a0cc to 0091a14b has its CatchHandler @ 0081a080 */
      lVar4 = FUN_0081b5ec();
      if (lVar3 != 0) {
        plVar6 = (long *)(piVar2 + 4);
        do {
          if ((int)plVar6[-2] == 6) {
            piVar8 = (int *)((long)piVar2 - *plVar6);
            if ((piVar8 != (int *)0x0) && (((ulong)piVar8 & lVar4 - 1U) == 0)) goto LAB_0081a134;
            break;
          }
          lVar3 = lVar3 + -1;
          plVar6 = plVar6 + 7;
        } while (lVar3 != 0);
      }
      piVar8 = piVar2 + -0x10;
      if ((piVar8 == (int *)0x0) || ((lVar4 - 1U & (ulong)piVar8) != 0)) {
        piVar8 = (int *)((ulong)piVar2 & -lVar4);
      }
    }
LAB_0081a134:
                    /* catch() { ... } // from try @ 0081a0c8 with catch @ 0081a134 */
    if (*piVar8 == 0x464c457f) {
      uVar1 = *(ushort *)(piVar8 + 0xe);
      if ((ulong)uVar1 != 0) {
        lVar3 = 0;
        lVar4 = *(long *)(piVar8 + 8) + (long)piVar8;
        piVar2 = (int *)0xffffffffffffffff;
        do {
                    /* try { // try from 0081a194 to 0091a197 has its CatchHandler @ 0081a1d0 */
                    /* try { // try from 0081a198 to 0091a1e7 has its CatchHandler @ 0081a14c */
          if ((*(int *)(lVar4 + lVar3) == 1) &&
             (piVar7 = *(int **)(lVar4 + lVar3 + 0x10), piVar7 <= piVar2)) {
            piVar2 = piVar7;
          }
          lVar3 = lVar3 + 0x38;
        } while ((ulong)uVar1 * 0x38 != lVar3);
        if (piVar2 == (int *)0xffffffffffffffff) {
          return (undefined8 *)0x0;
        }
        if (piVar8 < piVar2) {
          return (undefined8 *)0x0;
        }
        __ptr = calloc(1,0x120);
                    /* catch() { ... } // from try @ 0081a194 with catch @ 0081a1d0 */
        if (__ptr == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        pcVar5 = strdup(param_2);
        *__ptr = pcVar5;
        if (pcVar5 != (char *)0x0) {
                    /* catch() { ... } // from try @ 0081a234 with catch @ 0081a1e8 */
          __ptr[1] = (long)piVar8 - (long)piVar2;
          __ptr[2] = lVar4;
          *(ushort *)(__ptr + 3) = uVar1;
          pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0x34),(pthread_mutexattr_t *)0x0);
          *(undefined1 *)(__ptr + 0x19) = 0;
          pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0xcc),(pthread_mutexattr_t *)0x0);
          return __ptr;
        }
        free(__ptr);
      }
    }
  }
                    /* catch() { ... } // from try @ 0081a198 with catch @ 0081a14c */
  return (undefined8 *)0x0;
}


/* ELF VA 0x0071a218 | FUN_0081a218 */

undefined4 FUN_0081a218(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  char *__s2;
  int iVar2;
  ulong uVar3;
  undefined8 *__ptr;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  char *pcVar4;
  
                    /* try { // try from 0081a230 to 0091a233 has its CatchHandler @ 0081a2d4 */
                    /* try { // try from 0081a234 to 0091a2eb has its CatchHandler @ 0081a1e8 */
  if ((*param_1 == 0) || (pcVar6 = (char *)param_1[1], pcVar6 == (char *)0x0)) {
LAB_0081a280:
    uVar9 = 0;
  }
  else {
    plVar1 = (long *)*param_3;
    __s2 = (char *)param_3[1];
    if (*__s2 == '/') {
      pcVar4 = __s2;
      pcVar5 = pcVar6;
      if (*pcVar6 != '/') goto LAB_0081a2a0;
LAB_0081a278:
      iVar2 = strcmp(pcVar6,__s2);
      if (iVar2 != 0) goto LAB_0081a280;
    }
    else {
      if ((*__s2 == '[') || (pcVar4 = pcVar6, pcVar5 = __s2, *pcVar6 != '/')) goto LAB_0081a278;
LAB_0081a2a0:
      uVar3 = FUN_0081b3b8(pcVar4,pcVar5);
      if ((uVar3 & 1) == 0) goto LAB_0081a280;
    }
    uVar9 = 1;
    __ptr = calloc(1,0x120);
    *plVar1 = (long)__ptr;
    if (__ptr != (undefined8 *)0x0) {
      pcVar6 = strdup((char *)param_1[1]);
      *__ptr = pcVar6;
      if (pcVar6 == (char *)0x0) {
        free(__ptr);
        *plVar1 = 0;
      }
      else {
                    /* catch() { ... } // from try @ 0081a230 with catch @ 0081a2d4 */
        lVar8 = param_1[2];
        lVar7 = param_1[3];
        __ptr[1] = *param_1;
        __ptr[2] = lVar8;
                    /* catch() { ... } // from try @ 0081a384 with catch @ 0081a2ec */
        *(short *)(__ptr + 3) = (short)lVar7;
        pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0x34),(pthread_mutexattr_t *)0x0);
        lVar7 = *plVar1;
        *(undefined1 *)(lVar7 + 200) = 0;
        pthread_mutex_init((pthread_mutex_t *)(lVar7 + 0xcc),(pthread_mutexattr_t *)0x0);
      }
      uVar9 = 1;
    }
  }
  return uVar9;
}


/* ELF VA 0x0071a320 | FUN_0081a320 */

void FUN_0081a320(char *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  puStack_60 = &local_90;
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
                    /* try { // try from 0081a374 to 0091a383 has its CatchHandler @ 0081a3b0 */
                    /* try { // try from 0081a384 to 0091a3db has its CatchHandler @ 0081a2ec */
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x400,"%s/%s",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* catch() { ... } // from try @ 0081a374 with catch @ 0081a3b0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x0071a3bc | FUN_0081a3bc */

void * FUN_0081a3bc(int param_1,ulong param_2,ulong param_3,size_t param_4)

{
  ulong uVar1;
  void *__ptr;
  int *piVar2;
  size_t sVar3;
  
  if (param_2 <= param_3) {
    return (void *)0x0;
  }
                    /* catch() { ... } // from try @ 0081a478 with catch @ 0081a3dc */
  if (param_2 - param_3 <= param_4 - 1) {
    return (void *)0x0;
  }
  uVar1 = lseek(param_1,param_3,0);
  if (uVar1 == param_3) {
    __ptr = malloc(param_4);
    if (__ptr == (void *)0x0) {
      return (void *)0x0;
    }
    piVar2 = (int *)__errno();
    do {
      *piVar2 = 0;
      sVar3 = __read_chk(param_1,__ptr,param_4,0xffffffffffffffff);
      if (sVar3 != 0xffffffffffffffff) break;
    } while (*piVar2 == 4);
    if (sVar3 == param_4) {
      return __ptr;
    }
    free(__ptr);
  }
                    /* try { // try from 0081a468 to 0091a477 has its CatchHandler @ 0081a4a4 */
  return (void *)0x0;
}


/* ELF VA 0x0071a470 | FUN_0081a470 */

undefined8 FUN_0081a470(long param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  void *__ptr;
  void *__ptr_00;
  long lVar7;
  ulong uVar8;
  uint *__ptr_01;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* try { // try from 0081a478 to 0091a4cf has its CatchHandler @ 0081a3dc */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 0081a468 with catch @ 0081a4a4 */
  local_70 = (void *)0x0;
  __ptr = (void *)FUN_0081a3bc(param_2,param_3,*(undefined8 *)(param_4 + 0x18),
                               *(undefined8 *)(param_4 + 0x20));
  if (__ptr == (void *)0x0) {
    uVar9 = 0xffffffff;
    goto LAB_0081a508;
  }
  iVar6 = FUN_0081b064(__ptr,*(undefined8 *)(param_4 + 0x20),&local_70,&local_78);
  pvVar5 = local_70;
  if (((iVar6 == 0) && ((ulong)*(ushort *)((long)local_70 + 0x3c) != 0)) &&
     (*(short *)((long)local_70 + 0x3a) == 0x40)) {
    __ptr_01 = (uint *)FUN_0081a67c(local_70,local_78,*(undefined8 *)((long)local_70 + 0x28),
                                    (ulong)*(ushort *)((long)local_70 + 0x3c) << 6);
    if (__ptr_01 == (uint *)0x0) goto LAB_0081a4dc;
    uVar3 = *(ushort *)((long)pvVar5 + 0x3e);
    if ((uVar3 == 0) ||
       (uVar10 = (ulong)*(ushort *)((long)pvVar5 + 0x3c), *(ushort *)((long)pvVar5 + 0x3c) <= uVar3)
       ) goto LAB_0081a4dc;
    uVar9 = 0xffffffff;
    uVar8 = *(ulong *)(__ptr_01 + (ulong)uVar3 * 0x10 + 6);
    if ((uVar8 < local_78) &&
       ((uVar11 = *(ulong *)(__ptr_01 + (ulong)uVar3 * 0x10 + 8), uVar11 - 1 < local_78 - uVar8 &&
        (lVar1 = uVar8 + (long)local_70, puVar12 = __ptr_01, lVar1 != 0)))) {
      do {
        if ((*puVar12 < uVar11) &&
           ((((puVar12[1] == 2 &&
              (iVar6 = strcmp(".symtab",(char *)(lVar1 + (ulong)*puVar12)), iVar6 == 0)) &&
             (uVar2 = puVar12[10], uVar2 < (uint)uVar10)) &&
            ((__ptr_01[(ulong)uVar2 * 0x10 + 1] == 3 &&
             (__ptr_00 = (void *)FUN_0081a67c(local_70,local_78,*(undefined8 *)(puVar12 + 6),
                                              *(undefined8 *)(puVar12 + 8)), __ptr_00 != (void *)0x0
             )))))) {
          lVar7 = FUN_0081a67c(local_70,local_78,*(undefined8 *)(__ptr_01 + (ulong)uVar2 * 0x10 + 6)
                               ,*(undefined8 *)(__ptr_01 + (ulong)uVar2 * 0x10 + 8));
          if (lVar7 != 0) {
            uVar8 = *(ulong *)(puVar12 + 8);
            uVar11 = *(ulong *)(puVar12 + 0xe);
            *(void **)(param_1 + 0x100) = __ptr_00;
            uVar9 = 0;
            uVar10 = 0;
            if (uVar11 != 0) {
              uVar10 = uVar8 / uVar11;
            }
            *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(__ptr_01 + (ulong)uVar2 * 0x10 + 8);
            *(ulong *)(param_1 + 0x108) = uVar10;
            *(long *)(param_1 + 0x110) = lVar7;
            break;
          }
          free(__ptr_00);
        }
        uVar10 = (ulong)*(ushort *)((long)pvVar5 + 0x3c);
        puVar12 = puVar12 + 0x10;
        uVar9 = 0xffffffff;
      } while (puVar12 < __ptr_01 + uVar10 * 0x10);
    }
  }
  else {
    __ptr_01 = (uint *)0x0;
LAB_0081a4dc:
    uVar9 = 0xffffffff;
  }
  free(__ptr);
  if (local_70 != (void *)0x0) {
    free(local_70);
  }
  if (__ptr_01 != (uint *)0x0) {
    free(__ptr_01);
  }
LAB_0081a508:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


/* ELF VA 0x0071a67c | FUN_0081a67c */

void * FUN_0081a67c(long param_1,ulong param_2,ulong param_3,size_t param_4)

{
  void *__dest;
  
  __dest = (void *)0x0;
  if (((param_3 < param_2) && (param_4 - 1 < param_2 - param_3)) &&
     (__dest = malloc(param_4), __dest != (void *)0x0)) {
    memcpy(__dest,(void *)(param_1 + param_3),param_4);
  }
  return __dest;
}


/* ELF VA 0x0071a6e4 | FUN_0081a6e4 */

undefined4 FUN_0081a6e4(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *__ptr;
  char *pcVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *param_1;
  if ((lVar6 != 0) && (param_1[1] != 0)) {
    plVar1 = (long *)*param_3;
    lVar2 = param_1[3];
    uVar3 = FUN_00819e0c(lVar6,param_1[2],(short)lVar2,param_3[1]);
    if ((uVar3 & 1) != 0) {
      __ptr = calloc(1,0x120);
      *plVar1 = (long)__ptr;
      if (__ptr == (undefined8 *)0x0) {
        return 1;
      }
      pcVar4 = strdup((char *)param_1[1]);
      *__ptr = pcVar4;
      if (pcVar4 == (char *)0x0) {
        free(__ptr);
        *plVar1 = 0;
      }
      else {
        lVar5 = param_1[2];
        *(short *)(__ptr + 3) = (short)lVar2;
        __ptr[1] = lVar6;
        __ptr[2] = lVar5;
        pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0x34),(pthread_mutexattr_t *)0x0);
        lVar6 = *plVar1;
        *(undefined1 *)(lVar6 + 200) = 0;
        pthread_mutex_init((pthread_mutex_t *)(lVar6 + 0xcc),(pthread_mutexattr_t *)0x0);
      }
      return 1;
    }
  }
                    /* catch() { ... } // from try @ 0081a814 with catch @ 0081a784 */
  return 0;
}


/* ELF VA 0x0071a7b4 | FUN_0081a7b4 */

/* WARNING: Removing unreachable block (ram,0x0081a7e8) */

int FUN_0081a7b4(code *param_1,char *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  code *pcVar9;
  FILE *local_a0;
  code *local_98;
  char *local_90;
  undefined1 *local_88;
  code *local_80;
  long local_78;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar2 = FUN_0081b470();
                    /* try { // try from 0081a804 to 0091a813 has its CatchHandler @ 0081a838 */
  local_a0 = (FILE *)0x0;
                    /* try { // try from 0081a814 to 0091a863 has its CatchHandler @ 0081a784 */
  piVar5 = (int *)getauxval(7);
  if ((piVar5 == (int *)0x0) || (*piVar5 != 0x464c457f)) {
LAB_0081a838:
                    /* catch() { ... } // from try @ 0081a804 with catch @ 0081a838 */
    pcVar9 = (code *)0x0;
  }
  else {
    uVar6 = (ulong)*(ushort *)(piVar5 + 0xe);
    local_88 = (undefined1 *)(*(long *)(piVar5 + 8) + (long)piVar5);
    local_80 = (code *)CONCAT62(local_80._2_6_,*(ushort *)(piVar5 + 0xe));
    local_90 = "/system/bin/linker64";
    if (uVar6 == 0) goto LAB_0081a838;
    puVar8 = (ulong *)(local_88 + 0x10);
    uVar7 = 0xffffffffffffffff;
    do {
      if (((int)puVar8[-2] == 1) && (*puVar8 <= uVar7)) {
        uVar7 = *puVar8;
      }
      uVar6 = uVar6 - 1;
      puVar8 = puVar8 + 7;
    } while (uVar6 != 0);
    if (uVar7 == 0xffffffffffffffff) goto LAB_0081a838;
    pcVar9 = (code *)((long)piVar5 - uVar7);
    local_98 = pcVar9;
    uVar6 = (*param_1)(&local_98,0x40,param_2);
    iVar3 = (int)uVar6;
    if (iVar3 != 0) goto LAB_0081a89c;
  }
  local_78 = (long)param_3;
  local_98 = param_1;
  local_90 = param_2;
  local_80 = pcVar9;
  if (iVar2 - 0x15U < 2) {
    local_88 = (undefined1 *)&local_a0;
    FUN_0081ac2c();
    iVar3 = dl_iterate_phdr(FUN_0081aae4,&local_98);
    FUN_0081ad98();
  }
  else {
    local_88 = (undefined1 *)&local_a0;
    iVar3 = dl_iterate_phdr(FUN_0081aae4,&local_98);
  }
  uVar6 = 0;
  if (local_a0 != (FILE *)0x0) {
    uVar4 = fclose(local_a0);
    uVar6 = (ulong)uVar4;
  }
LAB_0081a89c:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x0071a948 | FUN_0081a948 */

/* WARNING: Removing unreachable block (ram,0x0081a97c) */

ulong FUN_0081a948(void)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_0081a9ac();
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return uVar2 & 0xffffffff;
}


/* ELF VA 0x0071a9ac | FUN_0081a9ac */

void FUN_0081a9ac(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  FILE *__stream;
  ulong local_468;
  ulong local_460;
  char acStack_458 [1024];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0081aa7c with catch @ 0081a9e8 */
  if ((FILE *)*param_4 == (FILE *)0x0) {
    __stream = fopen("/proc/self/maps","r");
    *param_4 = __stream;
    if (__stream == (FILE *)0x0) goto LAB_0081aa7c;
  }
  else {
    rewind((FILE *)*param_4);
    __stream = (FILE *)*param_4;
  }
  pcVar3 = fgets(acStack_458,0x400,__stream);
  while (pcVar3 != (char *)0x0) {
    iVar2 = sscanf(acStack_458,"%lx-%lx r",&local_460,&local_468);
    if (iVar2 == 2) {
      if (param_1 < local_460) break;
      if (param_1 < local_468) {
        lVar5 = __strchr_chk(acStack_458,0x2f,0x400);
        if (lVar5 != 0) {
          FUN_0081b414();
          strlcpy(param_2,lVar5,param_3);
          uVar4 = 0;
          goto LAB_0081aa80;
        }
        break;
      }
    }
                    /* try { // try from 0081aa6c to 0091aa7b has its CatchHandler @ 0081aaa8 */
    pcVar3 = fgets(acStack_458,0x400,(FILE *)*param_4);
  }
LAB_0081aa7c:
                    /* try { // try from 0081aa7c to 0091aad3 has its CatchHandler @ 0081a9e8 */
  uVar4 = 0xffffffff;
LAB_0081aa80:
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0081aa6c with catch @ 0081aaa8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


/* ELF VA 0x0071aae4 | FUN_0081aae4 */

undefined4 FUN_0081aae4(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  char *pcVar10;
  ulong uVar11;
  long local_488;
  char *local_480;
  long local_478;
  ushort local_470;
  char acStack_448 [1024];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar7 = *param_1;
  if ((lVar7 != 0) && (pcVar10 = (char *)param_1[1], pcVar10 != (char *)0x0)) {
    cVar3 = *pcVar10;
    uVar5 = 0;
    if ((cVar3 == '\0') || (param_3[3] == lVar7)) goto LAB_0081abf4;
    pcVar1 = (code *)*param_3;
    uVar2 = param_3[1];
    local_478 = param_1[2];
    local_470 = *(ushort *)(param_1 + 3);
    if ((local_478 == 0) || (local_470 == 0)) {
      local_470 = *(ushort *)(lVar7 + 0x38);
      local_478 = *(long *)(lVar7 + 0x20) + lVar7;
    }
    local_488 = lVar7;
    if (((cVar3 == '/') || (cVar3 == '[')) || ((param_3[4] & 1) == 0)) {
LAB_0081ab84:
      local_480 = pcVar10;
      uVar5 = (*pcVar1)(&local_488,param_2,uVar2);
      goto LAB_0081abf4;
    }
    local_480 = pcVar10;
    if (local_470 != 0) {
      uVar11 = (ulong)(uint)local_470;
      puVar9 = (ulong *)(local_478 + 0x10);
      uVar8 = 0xffffffffffffffff;
      do {
        if (((int)puVar9[-2] == 1) && (*puVar9 <= uVar8)) {
          uVar8 = *puVar9;
        }
        uVar11 = uVar11 - 1;
        puVar9 = puVar9 + 7;
      } while (uVar11 != 0);
      if (uVar8 != 0xffffffffffffffff) {
        iVar6 = FUN_0081a9ac(uVar8 + lVar7,acStack_448,0x400,param_3[2]);
        pcVar10 = acStack_448;
        if (iVar6 == 0) goto LAB_0081ab84;
      }
    }
  }
  uVar5 = 0;
LAB_0081abf4:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


/* ELF VA 0x0071ac2c | FUN_0081ac2c */

int FUN_0081ac2c(void)

{
  int iVar1;
  
  FUN_0081ac54();
  if (DAT_009937b0 != (pthread_mutex_t *)0x0) {
    iVar1 = pthread_mutex_lock(DAT_009937b0);
    return iVar1;
  }
  return 0;
}


/* ELF VA 0x0071ac54 | FUN_0081ac54 */

ulong FUN_0081ac54(ulong param_1)

{
  uint uVar1;
  long lVar2;
  
  if ((DAT_009937e8 & 1) != 0) {
    return param_1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_009937c0);
  if ((DAT_009937e8 & 1) != 0) goto LAB_0081ad80;
  lVar2 = FUN_008190d4("linker64",0);
  if (lVar2 != 0) {
    uVar1 = FUN_0081b470();
                    /* catch() { ... } // from try @ 0081ad3c with catch @ 0081acac */
    if (uVar1 - 0x15 < 2) {
LAB_0081acb4:
      DAT_009937b0 = FUN_00819834(lVar2,"__dl__ZL10g_dl_mutex",0);
    }
    else if ((uVar1 & 0xfffffffe) == 0x1a) {
                    /* try { // try from 0081ad3c to 0091ad8b has its CatchHandler @ 0081acac */
      DAT_009937b8 = FUN_00819834(lVar2,"__dl__Z8__dlopenPKciPKv",0);
    }
    else if ((uVar1 & 0xfffffffe) == 0x18) {
      DAT_009937b8 = FUN_00819834(lVar2,"__dl__ZL10dlopen_extPKciPK17android_dlextinfoPv",0);
      if (DAT_009937b8 == 0) {
        DAT_009937b8 = FUN_00819834(lVar2,"__dl__Z9do_dlopenPKciPK17android_dlextinfoPv",0);
                    /* try { // try from 0081ad2c to 0091ad3b has its CatchHandler @ 0081ad60 */
        goto LAB_0081acb4;
      }
    }
    else if (0x1b < (int)uVar1) {
                    /* catch() { ... } // from try @ 0081ad2c with catch @ 0081ad60 */
      DAT_009937b8 = FUN_00819350(lVar2,"__loader_dlopen",0);
    }
    FUN_008192e4(lVar2);
  }
  DAT_009937e8 = 1;
LAB_0081ad80:
  uVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_009937c0);
  return (ulong)uVar1;
}


/* ELF VA 0x0071ad98 | FUN_0081ad98 */

int FUN_0081ad98(void)

{
  int iVar1;
  
  if (DAT_009937b0 != (pthread_mutex_t *)0x0) {
    iVar1 = pthread_mutex_unlock(DAT_009937b0);
    return iVar1;
  }
  return 0;
}


/* ELF VA 0x0071adac | FUN_0081adac */

long FUN_0081adac(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  uVar1 = FUN_0081b470();
  if ((int)uVar1 < 0x18) {
    lVar3 = dlopen(param_1,2);
    return lVar3;
  }
  uVar4 = FUN_0081ac54();
  if (DAT_009937b8 != (code *)0x0) {
    if ((DAT_00993814 & 1) == 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_009937ec);
      if ((DAT_00993814 & 1) == 0) {
        FUN_0081a7b4(FUN_0081af10,0,0);
        DAT_00993814 = 1;
      }
      uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_009937ec);
      uVar4 = (ulong)uVar2;
    }
    if ((uVar1 & 0x7ffffffe) == 0x18) {
      FUN_0081ac2c(uVar4);
      lVar3 = 0;
      do {
        if ((*(long *)((long)&DAT_0093d300 + lVar3) != 0) &&
           (lVar5 = (*DAT_009937b8)(param_1,2,0), lVar5 != 0)) goto LAB_0081aee0;
        lVar3 = lVar3 + 0x18;
      } while (lVar3 != 0x60);
      lVar5 = 0;
LAB_0081aee0:
      if (DAT_009937b0 == (pthread_mutex_t *)0x0) {
        return lVar5;
      }
      pthread_mutex_unlock(DAT_009937b0);
      return lVar5;
    }
    lVar3 = 0;
    do {
      if ((*(long *)((long)&DAT_0093d300 + lVar3) != 0) &&
         (lVar5 = (*DAT_009937b8)(param_1,2), lVar5 != 0)) {
        return lVar5;
      }
      lVar3 = lVar3 + 0x18;
    } while (lVar3 != 0x60);
  }
  return 0;
}


/* ELF VA 0x0071af10 | FUN_0081af10 */

undefined4 FUN_0081af10(long *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
                    /* catch() { ... } // from try @ 0081afc0 with catch @ 0081af30 */
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    uVar4 = 0;
  }
  else {
    lVar6 = 0;
    uVar4 = 1;
    do {
      lVar1 = lVar6 * 3;
      uVar2 = 0;
      if ((&DAT_0093d310)[lVar6 * 3] != 0) {
        lVar7 = 0;
        uVar5 = 0;
        do {
          puVar3 = (&PTR_DAT_0093d308)[lVar6 * 3];
          if (*(int *)(puVar3 + lVar7) == 1) {
                    /* try { // try from 0081afc0 to 0091b00f has its CatchHandler @ 0081af30 */
            uVar2 = FUN_0081b3b8(param_1[1],*(undefined8 *)(puVar3 + lVar7 + 8));
joined_r0x0081afd0:
            if ((uVar2 & 1) != 0) {
              FUN_0081b01c(param_1,&DAT_0093d300 + lVar1,uVar5);
            }
          }
          else if (*(int *)(puVar3 + lVar7) == 0) {
            uVar2 = FUN_0081b384(param_1[1],*(undefined8 *)(puVar3 + lVar7 + 8));
            goto joined_r0x0081afd0;
          }
          uVar2 = (&DAT_0093d310)[lVar6 * 3];
          uVar5 = uVar5 + 1;
                    /* try { // try from 0081afb0 to 0091afbf has its CatchHandler @ 0081afe4 */
          lVar7 = lVar7 + 0x10;
        } while (uVar5 < uVar2);
      }
      lVar6 = lVar6 + 1;
                    /* catch() { ... } // from try @ 0081afb0 with catch @ 0081afe4 */
      if ((&DAT_0093d300)[lVar1] == 0 || uVar2 != 0) {
        uVar4 = 0;
      }
    } while (lVar6 != 4);
  }
  return uVar4;
}


/* ELF VA 0x0071b01c | FUN_0081b01c */

void FUN_0081b01c(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  
  uVar1 = (ulong)*(ushort *)(param_1 + 3);
  if (uVar1 != 0) {
    plVar2 = (long *)(param_1[2] + 0x10);
    do {
      if ((int)plVar2[-2] == 1) {
        if (*plVar2 + *param_1 == 0) {
          return;
        }
        *param_2 = *plVar2 + *param_1;
        param_2[2] = param_3;
        return;
      }
      uVar1 = uVar1 - 1;
      plVar2 = plVar2 + 7;
    } while (uVar1 != 0);
  }
  return;
}


/* ELF VA 0x0071b064 | FUN_0081b064 */

void FUN_0081b064(long param_1,long param_2,long *param_3,size_t *param_4)

{
  size_t __size;
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  code *pcVar6;
  void *pvVar7;
  undefined8 uVar8;
  size_t __size_00;
  ulong uVar9;
  ulong local_1098;
  long lStack_1090;
  int local_1084;
  code *local_1080;
  code *pcStack_1078;
  undefined1 auStack_1070 [4096];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  *param_3 = 0;
  *param_4 = 0;
  if ((LAB_00993840 & 1) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00993818);
    if ((LAB_00993840 & 1) == 0) {
      lVar4 = FUN_008190d4("/system/lib64/liblzma.so",1);
      if (lVar4 != 0) {
        pcVar5 = (code *)FUN_00819350(lVar4,"CrcGenerateTable",0);
                    /* catch() { ... } // from try @ 0081b210 with catch @ 0081b180 */
        if ((((pcVar5 != (code *)0x0) &&
             (pcVar6 = (code *)FUN_00819350(lVar4,"Crc64GenerateTable",0), pcVar6 != (code *)0x0))
            && (DAT_00993850 = (code *)FUN_00819350(lVar4,"XzUnpacker_Construct",0),
               DAT_00993850 != (code *)0x0)) &&
           (((DAT_00993858 = (code *)FUN_00819350(lVar4,"XzUnpacker_IsStreamWasFinished",0),
             DAT_00993858 != (code *)0x0 &&
             (DAT_00993860 = (code *)FUN_00819350(lVar4,"XzUnpacker_Free",0),
             DAT_00993860 != (code *)0x0)) &&
            (DAT_00993848 = (code *)FUN_00819350(lVar4,"XzUnpacker_Code",0),
            DAT_00993848 != (code *)0x0)))) {
          (*pcVar5)();
          (*pcVar6)();
        }
        FUN_008192e4(lVar4);
      }
      LAB_00993840 = 1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993818);
  }
  if (DAT_00993848 != (code *)0x0) {
    pcStack_1078 = FUN_0081b37c;
    local_1080 = FUN_0081b374;
    (*DAT_00993850)(auStack_1070,&local_1080);
    iVar2 = FUN_0081b470();
                    /* try { // try from 0081b200 to 0091b20f has its CatchHandler @ 0081b234 */
    *param_4 = param_2 * 7;
    pvVar7 = malloc(param_2 * 7);
    *param_3 = (long)pvVar7;
                    /* try { // try from 0081b210 to 0091b25f has its CatchHandler @ 0081b180 */
    if (pvVar7 != (void *)0x0) {
      uVar9 = param_2 * 2;
      __size_00 = 0;
      lVar4 = 0;
      do {
        lStack_1090 = param_2 - lVar4;
        local_1098 = *param_4 - __size_00;
                    /* catch() { ... } // from try @ 0081b200 with catch @ 0081b234 */
        if (local_1098 < uVar9) {
          __size = *param_4 + uVar9;
          pvVar7 = realloc((void *)*param_3,__size);
          if (pvVar7 == (void *)0x0) goto LAB_0081b314;
          *param_3 = (long)pvVar7;
          *param_4 = __size;
          local_1098 = local_1098 + uVar9;
        }
        if (iVar2 < 0x1d) {
          iVar3 = (*DAT_00993848)(auStack_1070,*param_3 + __size_00,&local_1098,param_1 + lVar4,
                                  &lStack_1090,0,&local_1084);
        }
        else {
          iVar3 = (*DAT_00993848)();
        }
        if (iVar3 != 0) goto LAB_0081b314;
        __size_00 = local_1098 + __size_00;
        lVar4 = lStack_1090 + lVar4;
      } while (local_1084 == 2);
      iVar2 = (*DAT_00993858)(auStack_1070);
      if (iVar2 != 0) {
        (*DAT_00993860)(auStack_1070);
        pvVar7 = (void *)*param_3;
        *param_4 = __size_00;
        pvVar7 = realloc(pvVar7,__size_00);
        uVar8 = 0;
        *param_3 = (long)pvVar7;
        goto LAB_0081b33c;
      }
    }
LAB_0081b314:
    (*DAT_00993860)(auStack_1070);
    if ((void *)*param_3 != (void *)0x0) {
      free((void *)*param_3);
      *param_3 = 0;
    }
    *param_4 = 0;
  }
  uVar8 = 0xffffffff;
LAB_0081b33c:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


/* ELF VA 0x0071b374 | FUN_0081b374 */

void FUN_0081b374(undefined8 param_1,size_t param_2)

{
  malloc(param_2);
  return;
}


/* ELF VA 0x0071b37c | FUN_0081b37c */

void FUN_0081b37c(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}


/* ELF VA 0x0071b384 | FUN_0081b384 */

bool FUN_0081b384(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (param_1 = param_1 + 1, cVar1 == *param_2))) {
    param_2 = param_2 + 1;
    cVar1 = *param_1;
  }
  return *param_2 == '\0';
}


/* ELF VA 0x0071b3b8 | FUN_0081b3b8 */

bool FUN_0081b3b8(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  
  sVar3 = strlen(param_1);
  sVar4 = strlen(param_2);
                    /* catch() { ... } // from try @ 0081b430 with catch @ 0081b3e4 */
  if (sVar3 < sVar4) {
    bVar1 = false;
  }
  else {
    iVar2 = strcmp(param_1 + (sVar3 - sVar4),param_2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


/* ELF VA 0x0071b414 | FUN_0081b414 */

long FUN_0081b414(byte *param_1)

{
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  sVar1 = strlen((char *)param_1);
                    /* try { // try from 0081b42c to 0091b42f has its CatchHandler @ 0081b4d0 */
  pbVar2 = param_1 + sVar1;
                    /* try { // try from 0081b430 to 0091b4e7 has its CatchHandler @ 0081b3e4 */
  if (0 < (long)sVar1) {
    do {
      pbVar3 = pbVar2 + -1;
      if ((*pbVar3 != 0x20) && (*pbVar3 - 0xe < 0xfffffffb)) break;
      *pbVar3 = 0;
      pbVar2 = pbVar3;
    } while (param_1 < pbVar3);
  }
  return (long)pbVar2 - (long)param_1;
}


/* ELF VA 0x0071b470 | FUN_0081b470 */

int FUN_0081b470(ulong param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  FILE *__stream;
  char *pcVar7;
  char local_d0 [136];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar5 = DAT_0093d3f0;
  if (DAT_0093d3f0 < 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00993868);
    if (DAT_0093d3f0 < 0) {
      local_d0[0x54] = '\0';
      local_d0[0x55] = '\0';
      local_d0[0x56] = '\0';
      local_d0[0x57] = '\0';
      local_d0[0x58] = '\0';
      local_d0[0x59] = '\0';
      local_d0[0x5a] = '\0';
      local_d0[0x5b] = '\0';
      local_d0[0x50] = '\0';
      local_d0[0x51] = '\0';
      local_d0[0x52] = '\0';
      local_d0[0x53] = '\0';
      local_d0[0x18] = '\0';
      local_d0[0x19] = '\0';
      local_d0[0x1a] = '\0';
      local_d0[0x1b] = '\0';
      local_d0[0x1c] = '\0';
      local_d0[0x1d] = '\0';
      local_d0[0x1e] = '\0';
      local_d0[0x1f] = '\0';
                    /* catch() { ... } // from try @ 0081b42c with catch @ 0081b4d0 */
      local_d0[0x10] = '\0';
      local_d0[0x11] = '\0';
      local_d0[0x12] = '\0';
      local_d0[0x13] = '\0';
      local_d0[0x14] = '\0';
      local_d0[0x15] = '\0';
      local_d0[0x16] = '\0';
      local_d0[0x17] = '\0';
      local_d0[0x28] = '\0';
      local_d0[0x29] = '\0';
      local_d0[0x2a] = '\0';
      local_d0[0x2b] = '\0';
      local_d0[0x2c] = '\0';
      local_d0[0x2d] = '\0';
      local_d0[0x2e] = '\0';
      local_d0[0x2f] = '\0';
      local_d0[0x20] = '\0';
      local_d0[0x21] = '\0';
      local_d0[0x22] = '\0';
      local_d0[0x23] = '\0';
      local_d0[0x24] = '\0';
      local_d0[0x25] = '\0';
      local_d0[0x26] = '\0';
      local_d0[0x27] = '\0';
      local_d0[0x38] = '\0';
      local_d0[0x39] = '\0';
      local_d0[0x3a] = '\0';
      local_d0[0x3b] = '\0';
      local_d0[0x3c] = '\0';
      local_d0[0x3d] = '\0';
      local_d0[0x3e] = '\0';
      local_d0[0x3f] = '\0';
      local_d0[0x30] = '\0';
      local_d0[0x31] = '\0';
      local_d0[0x32] = '\0';
      local_d0[0x33] = '\0';
      local_d0[0x34] = '\0';
      local_d0[0x35] = '\0';
      local_d0[0x36] = '\0';
      local_d0[0x37] = '\0';
      local_d0[0x48] = '\0';
      local_d0[0x49] = '\0';
      local_d0[0x4a] = '\0';
      local_d0[0x4b] = '\0';
      local_d0[0x4c] = '\0';
      local_d0[0x4d] = '\0';
      local_d0[0x4e] = '\0';
      local_d0[0x4f] = '\0';
      local_d0[0x40] = '\0';
      local_d0[0x41] = '\0';
      local_d0[0x42] = '\0';
      local_d0[0x43] = '\0';
      local_d0[0x44] = '\0';
      local_d0[0x45] = '\0';
      local_d0[0x46] = '\0';
      local_d0[0x47] = '\0';
      local_d0[8] = '\0';
      local_d0[9] = '\0';
      local_d0[10] = '\0';
      local_d0[0xb] = '\0';
      local_d0[0xc] = '\0';
      local_d0[0xd] = '\0';
      local_d0[0xe] = '\0';
      local_d0[0xf] = '\0';
      local_d0[0] = '\0';
      local_d0[1] = '\0';
      local_d0[2] = '\0';
      local_d0[3] = '\0';
      local_d0[4] = '\0';
      local_d0[5] = '\0';
      local_d0[6] = '\0';
      local_d0[7] = '\0';
      iVar5 = __system_property_get("ro.build.version.sdk",local_d0);
                    /* catch() { ... } // from try @ 0081b534 with catch @ 0081b4e8 */
      if ((iVar5 < 1) || (iVar5 = atoi(local_d0), iVar5 < 1)) {
        __stream = fopen("/system/build.prop","r");
        if (__stream == (FILE *)0x0) {
LAB_0081b59c:
          iVar5 = -1;
        }
        else {
          do {
                    /* try { // try from 0081b530 to 0091b533 has its CatchHandler @ 0081b5ac */
            pcVar7 = fgets(local_d0,0x80,__stream);
                    /* try { // try from 0081b534 to 0091b5c3 has its CatchHandler @ 0081b4e8 */
            if (pcVar7 == (char *)0x0) {
              fclose(__stream);
              goto LAB_0081b59c;
            }
            pcVar7 = "ro.build.version.sdk=";
            pcVar4 = (char *)((ulong)local_d0 | 1);
            cVar1 = local_d0[0];
            while (cVar1 != '\0') {
              cVar2 = *pcVar7;
              if (cVar1 != cVar2) goto LAB_0081b56c;
              pcVar7 = pcVar7 + 1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            }
            cVar2 = *pcVar7;
LAB_0081b56c:
          } while (cVar2 != '\0');
          iVar5 = atoi(local_d0 + 0x15);
          fclose(__stream);
          if (iVar5 < 1) {
            iVar5 = -1;
          }
        }
      }
      DAT_0093d3f0 = iVar5;
      if (iVar5 < 0x11) {
        DAT_0093d3f0 = 0x10;
      }
    }
    iVar5 = DAT_0093d3f0;
    uVar6 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993868);
    param_1 = (ulong)uVar6;
  }
                    /* catch() { ... } // from try @ 0081b610 with catch @ 0081b5c4 */
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


/* ELF VA 0x0071b5ec | FUN_0081b5ec */

long FUN_0081b5ec(void)

{
  int iVar1;
  long lVar2;
  
  lVar2 = DAT_00993890;
  if (DAT_00993890 == 0) {
                    /* try { // try from 0081b60c to 0091b60f has its CatchHandler @ 0081b648 */
                    /* try { // try from 0081b610 to 0091b65f has its CatchHandler @ 0081b5c4 */
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00993898);
    if (DAT_00993890 == 0) {
      iVar1 = getpagesize();
      DAT_00993890 = (long)iVar1;
    }
    lVar2 = DAT_00993890;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00993898);
  }
  return lVar2;
}


/* ELF VA 0x0071b648 | FUN_0081b648 */

void FUN_0081b648(long *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
                    /* catch() { ... } // from try @ 0081b60c with catch @ 0081b648 */
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  while( true ) {
    if (bVar1) {
      return;
    }
    plVar3 = (long *)param_2[2];
    plVar4 = plVar3 + 3;
                    /* catch() { ... } // from try @ 0081b6ac with catch @ 0081b660 */
    if ((char)*plVar4 != '\0') break;
    plVar2 = (long *)plVar3[2];
    plVar7 = (long *)*plVar2;
    if (plVar7 == plVar3) {
      if ((plVar2[1] == 0) || (plVar7 = (long *)(plVar2[1] + 0x18), *(char *)plVar7 != '\0')) {
        if ((long *)*plVar3 != param_2) {
          plVar4 = (long *)plVar3[1];
          lVar5 = *plVar4;
          plVar3[1] = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar3;
            plVar2 = (long *)plVar3[2];
          }
          plVar4[2] = (long)plVar2;
                    /* try { // try from 0081b78c to 0091b7a7 has its CatchHandler @ 0081bb4c */
          lVar5 = 0;
          if (*(long **)plVar3[2] != plVar3) {
            lVar5 = 8;
          }
          *(long **)((long)plVar3[2] + lVar5) = plVar4;
          *plVar4 = (long)plVar3;
          plVar3[2] = (long)plVar4;
          plVar2 = (long *)plVar4[2];
          plVar4 = plVar4 + 3;
        }
        *(char *)plVar4 = '\x01';
        lVar5 = *plVar2;
        *(undefined1 *)(plVar2 + 3) = 0;
        lVar6 = *(long *)(lVar5 + 8);
        *plVar2 = lVar6;
        if (lVar6 != 0) {
          *(long **)(lVar6 + 0x10) = plVar2;
        }
        *(long *)(lVar5 + 0x10) = plVar2[2];
        lVar6 = 0;
        if (*(long **)plVar2[2] != plVar2) {
          lVar6 = 8;
        }
        *(long *)((long)plVar2[2] + lVar6) = lVar5;
        *(long **)(lVar5 + 8) = plVar2;
        plVar2[2] = lVar5;
        return;
      }
    }
    else if ((plVar7 == (long *)0x0) || (plVar7 = plVar7 + 3, (char)*plVar7 != '\0')) {
      if ((long *)*plVar3 == param_2) {
        lVar5 = param_2[1];
        *plVar3 = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar3;
          plVar2 = (long *)plVar3[2];
        }
        param_2[2] = (long)plVar2;
                    /* catch() { ... } // from try @ 0081b6a8 with catch @ 0081b6e4 */
        lVar5 = 0;
        if (*(long **)plVar3[2] != plVar3) {
          lVar5 = 8;
        }
        *(long **)((long)plVar3[2] + lVar5) = param_2;
        param_2[1] = (long)plVar3;
                    /* try { // try from 0081b6fc to 0091b78b has its CatchHandler @ 0081b6fc
                       catch() { ... } // from try @ 0081b6fc with catch @ 0081b6fc
                       catch() { ... } // from try @ 0081b8f4 with catch @ 0081b6fc
                       catch() { ... } // from try @ 0081bafc with catch @ 0081b6fc */
        plVar3[2] = (long)param_2;
        plVar2 = (long *)param_2[2];
        plVar4 = param_2 + 3;
      }
      *(char *)plVar4 = '\x01';
      plVar4 = (long *)plVar2[1];
      *(undefined1 *)(plVar2 + 3) = 0;
      lVar5 = *plVar4;
      plVar2[1] = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar2;
      }
      plVar4[2] = plVar2[2];
      lVar5 = 0;
      if (*(long **)plVar2[2] != plVar2) {
        lVar5 = 8;
      }
      *(long **)((long)plVar2[2] + lVar5) = plVar4;
      *plVar4 = (long)plVar2;
      plVar2[2] = (long)plVar4;
      return;
    }
    bVar1 = plVar2 == param_1;
                    /* try { // try from 0081b6a8 to 0091b6ab has its CatchHandler @ 0081b6e4 */
    *(char *)plVar4 = '\x01';
                    /* try { // try from 0081b6ac to 0091b6fb has its CatchHandler @ 0081b660 */
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar7 = '\x01';
    param_2 = plVar2;
  }
  return;
}


/* ELF VA 0x0071b7f0 | FUN_0081b7f0 */

ulong * FUN_0081b7f0(ulong *param_1,void *param_2,ulong param_3)

{
  byte bVar1;
  void *__dest;
  undefined1 *puVar2;
  ulong uVar3;
  ulong uVar4;
  void *__src;
  ulong uVar5;
  ulong uVar6;
  
                    /* try { // try from 0081b800 to 0091b807 has its CatchHandler @ 0081bb40 */
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    uVar4 = (ulong)(bVar1 >> 1);
    uVar6 = 0x16;
    uVar3 = 0x16 - uVar4;
  }
  else {
    uVar4 = param_1[1];
    uVar6 = (*param_1 & 0xfffffffffffffffe) - 1;
    uVar3 = uVar6 - uVar4;
  }
  if (param_3 <= uVar3) {
    if (param_3 == 0) {
      return param_1;
    }
    if ((bVar1 & 1) == 0) {
      uVar6 = (long)param_1 + 1;
    }
    else {
      uVar6 = param_1[2];
    }
    memcpy((void *)(uVar6 + uVar4),param_2,param_3);
    uVar4 = uVar4 + param_3;
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)uVar4 << 1);
    }
    else {
                    /* try { // try from 0081b950 to 0091b95f has its CatchHandler @ 0081bb0c */
      param_1[1] = uVar4;
    }
    puVar2 = (undefined1 *)(uVar6 + uVar4);
    goto LAB_0081b958;
  }
  uVar3 = uVar4 + param_3;
  if (-uVar6 - 0x12 < uVar3 - uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_00826ae0(param_1);
  }
  if ((bVar1 & 1) == 0) {
    __src = (void *)((long)param_1 + 1);
    if (0x7fffffffffffffe6 < uVar6) goto LAB_0081b88c;
LAB_0081b8f8:
    uVar5 = uVar6 << 1;
    if (uVar6 << 1 <= uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 < 0x17) {
      uVar5 = 0x17;
      __dest = (void *)FUN_0086ab34(0x17);
                    /* try { // try from 0081b918 to 0091b927 has its CatchHandler @ 0081bb28 */
    }
    else {
      uVar5 = uVar5 + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0086ab34(uVar5);
    }
  }
  else {
    __src = (void *)param_1[2];
                    /* try { // try from 0081b8ec to 0091b8f3 has its CatchHandler @ 0081bb04 */
                    /* try { // try from 0081b8f4 to 0091b917 has its CatchHandler @ 0081b6fc */
    if (uVar6 < 0x7fffffffffffffe7) goto LAB_0081b8f8;
LAB_0081b88c:
    uVar5 = 0xffffffffffffffef;
    __dest = (void *)FUN_0086ab34(0xffffffffffffffef);
  }
  if (uVar4 != 0) {
    memcpy(__dest,__src,uVar4);
  }
  memcpy((void *)((long)__dest + uVar4),param_2,param_3);
                    /* try { // try from 0081b8c0 to 0091b8c7 has its CatchHandler @ 0081bb44 */
  if (uVar6 != 0x16) {
    free(__src);
  }
  *param_1 = uVar5 | 1;
  puVar2 = (undefined1 *)((long)__dest + uVar3);
  param_1[1] = uVar3;
  param_1[2] = (ulong)__dest;
LAB_0081b958:
  *puVar2 = 0;
                    /* try { // try from 0081b968 to 0091b98b has its CatchHandler @ 0081bafc */
  return param_1;
}


/* ELF VA 0x0071b9a0 | FUN_0081b9a0 */

void FUN_0081b9a0(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0071b9b4 | FUN_0081b9b4 */

ulong * FUN_0081b9b4(ulong *param_1,void *param_2,ulong param_3)

{
  void *__dest;
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *param_1;
  if ((uVar2 & 1) == 0) {
    uVar3 = 0x16;
    if (param_3 < 0x17) {
LAB_0081b9ec:
      if ((uVar2 & 1) == 0) {
        pbVar1 = (byte *)((long)param_1 + 1);
      }
      else {
        pbVar1 = (byte *)param_1[2];
      }
      if (param_3 != 0) {
        memmove(pbVar1,param_2,param_3);
      }
      pbVar1[param_3] = 0;
      if ((*param_1 & 1) == 0) {
                    /* try { // try from 0081ba68 to 0091ba83 has its CatchHandler @ 0081bb50 */
        *(byte *)param_1 = (byte)((int)param_3 << 1);
      }
      else {
        param_1[1] = param_3;
      }
                    /* catch() { ... } // from try @ 0081b968 with catch @ 0081bafc
                       try { // try from 0081bafc to 0091bb7f has its CatchHandler @ 0081b6fc */
                    /* catch() { ... } // from try @ 0081bae0 with catch @ 0081bb00 */
                    /* catch() { ... } // from try @ 0081b8ec with catch @ 0081bb04 */
      return param_1;
    }
  }
  else {
    uVar3 = (*param_1 & 0xfffffffffffffffe) - 1;
    if (param_3 <= uVar3) goto LAB_0081b9ec;
  }
  if (param_3 - uVar3 <= -uVar3 - 0x12) {
    if ((uVar2 & 1) == 0) {
      pbVar1 = (byte *)((long)param_1 + 1);
    }
    else {
      pbVar1 = (byte *)param_1[2];
                    /* try { // try from 0081ba84 to 0091ba9f has its CatchHandler @ 0081bb48 */
    }
    if (uVar3 < 0x7fffffffffffffe7) {
      uVar2 = uVar3 * 2;
      if (uVar2 < param_3 || uVar2 - param_3 == 0) {
        uVar2 = param_3;
      }
                    /* try { // try from 0081baa0 to 0091baa3 has its CatchHandler @ 0081bb4c */
      if (uVar2 < 0x17) {
        uVar2 = 0x17;
      }
      else {
        uVar2 = uVar2 + 0x10 & 0xfffffffffffffff0;
      }
    }
    else {
      uVar2 = 0xffffffffffffffef;
    }
    __dest = (void *)FUN_0086ab34(uVar2);
                    /* try { // try from 0081babc to 0091bac3 has its CatchHandler @ 0081bb24 */
                    /* try { // try from 0081bac4 to 0091badf has its CatchHandler @ 0081bb08 */
    memcpy(__dest,param_2,param_3);
    if (uVar3 != 0x16) {
      free(pbVar1);
    }
                    /* try { // try from 0081bae0 to 0091bafb has its CatchHandler @ 0081bb00 */
    param_1[1] = param_3;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
    *(undefined1 *)((long)__dest + param_3) = 0;
    return param_1;
  }
                    /* catch() { ... } // from try @ 0081bac4 with catch @ 0081bb08 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0081b950 with catch @ 0081bb0c */
  FUN_00826ae0(param_1);
}


/* ELF VA 0x0071bb10 | FUN_0081bb10 */

void FUN_0081bb10(long *param_1,char param_2,byte param_3,undefined1 param_4,long param_5)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  
                    /* catch() { ... } // from try @ 0081babc with catch @ 0081bb24 */
                    /* catch() { ... } // from try @ 0081b918 with catch @ 0081bb28 */
  *param_1 = 0;
  param_1[1] = 0;
  *(char *)(param_1 + 2) = param_2;
  *(undefined1 *)((long)param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0x13) = param_4;
  param_1[3] = param_5;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 0081b800 with catch @ 0081bb40 */
  *(byte *)((long)param_1 + 0x11) = param_3 & 1;
                    /* catch() { ... } // from try @ 0081b8c0 with catch @ 0081bb44 */
  param_1[5] = -1;
                    /* catch() { ... } // from try @ 0081ba84 with catch @ 0081bb48 */
                    /* catch() { ... } // from try @ 0081b78c with catch @ 0081bb4c
                       catch() { ... } // from try @ 0081baa0 with catch @ 0081bb4c */
                    /* catch() { ... } // from try @ 0081ba68 with catch @ 0081bb50 */
  if ((param_2 != '\n') && (param_5 != 0)) {
    puVar4 = (undefined8 *)(param_5 + 0x60);
    plVar1 = (long *)*puVar4;
    if (plVar1 == (long *)0x0) {
      plVar1 = (long *)FUN_0086ab34(0x30);
      *(undefined4 *)(plVar1 + 2) = 0xff;
      *puVar4 = plVar1;
      *plVar1 = (long)plVar1;
      plVar1[1] = 0;
    }
    plVar2 = (long *)*plVar1;
    lVar3 = *plVar2;
                    /* catch() { ... } // from try @ 0081bbcc with catch @ 0081bb80 */
    *param_1 = lVar3;
    param_1[1] = (long)plVar2;
    if (plVar1 != plVar2) {
      puVar4 = (undefined8 *)(lVar3 + 8);
    }
    *puVar4 = param_1;
    *plVar2 = (long)param_1;
  }
  return;
}


/* ELF VA 0x0071bba4 | FUN_0081bba4 */

void FUN_0081bba4(void)

{
  return;
}


/* ELF VA 0x0071bba8 | FUN_0081bba8 */

void FUN_0081bba8(ulong *param_1,undefined1 param_2)

{
  byte bVar1;
  ulong __n;
  void *__src;
  void *__dest;
  ulong uVar2;
  ulong uVar3;
  
  bVar1 = (byte)*param_1;
                    /* try { // try from 0081bbc8 to 0091bbcb has its CatchHandler @ 0081bcb0 */
                    /* try { // try from 0081bbcc to 0091bcc7 has its CatchHandler @ 0081bb80 */
  if ((bVar1 & 1) == 0) {
    uVar3 = (ulong)(bVar1 >> 1);
    __n = 0x16;
    if (uVar3 == 0x16) goto LAB_0081bc00;
LAB_0081bbe4:
    if ((bVar1 & 1) == 0) {
      __dest = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)uVar3 * '\x02' + '\x02';
      goto LAB_0081bcb4;
    }
    __dest = (void *)param_1[2];
  }
  else {
    uVar3 = param_1[1];
    __n = (*param_1 & 0xfffffffffffffffe) - 1;
    if (uVar3 != __n) goto LAB_0081bbe4;
LAB_0081bc00:
    if (__n == 0xffffffffffffffef) {
                    /* WARNING: Subroutine does not return */
      FUN_00826ae0(param_1);
    }
    if ((bVar1 & 1) == 0) {
      __src = (void *)((long)param_1 + 1);
      if (0x7fffffffffffffe6 < __n) goto LAB_0081bc20;
LAB_0081bc50:
      uVar2 = __n << 1;
      if (uVar2 <= __n + 1) {
        uVar2 = __n + 1;
      }
      if (uVar2 < 0x17) {
        uVar2 = 0x17;
      }
      else {
        uVar2 = uVar2 + 0x10 & 0xfffffffffffffff0;
      }
    }
    else {
      __src = (void *)param_1[2];
      if (__n < 0x7fffffffffffffe7) goto LAB_0081bc50;
LAB_0081bc20:
      uVar2 = 0xffffffffffffffef;
    }
    __dest = (void *)FUN_0086ab34(uVar2);
    memcpy(__dest,__src,__n);
    if (__n != 0x16) {
      free(__src);
    }
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
  }
                    /* catch() { ... } // from try @ 0081bbc8 with catch @ 0081bcb0 */
  param_1[1] = uVar3 + 1;
LAB_0081bcb4:
  *(undefined1 *)((long)__dest + uVar3) = param_2;
  ((undefined1 *)((long)__dest + uVar3))[1] = 0;
                    /* catch() { ... } // from try @ 0081bd14 with catch @ 0081bcc8 */
  return;
}


/* ELF VA 0x0071bce0 | _INIT_79 */

void _INIT_79(void)

{
  FUN_0081bb10(&DAT_009938c0,10,0,0,0);
                    /* try { // try from 0081bd10 to 0091bd13 has its CatchHandler @ 0081bdf4 */
                    /* try { // try from 0081bd14 to 0091be0b has its CatchHandler @ 0081bcc8 */
  __cxa_atexit(FUN_0081bba4,&DAT_009938c0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0071bd2c | FUN_0081bd2c */

/* WARNING: Type propagation algorithm not settling */

ulong * FUN_0081bd2c(ulong *param_1,ulong param_2,byte *param_3,ulong param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte *__src;
  void *__dest;
  ulong uVar3;
  ulong extraout_x8;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  
  bVar2 = (byte)*param_1;
  uVar3 = (ulong)bVar2;
  if ((bVar2 & 1) != 0) goto LAB_0081bd78;
  uVar6 = (ulong)(bVar2 >> 1);
  while (uVar6 < param_2) {
    FUN_00826af8(param_1);
    uVar3 = extraout_x8;
LAB_0081bd78:
    uVar6 = param_1[1];
  }
  if ((uVar3 & 1) == 0) {
    uVar7 = 0x16;
    uVar4 = 0x16 - uVar6;
  }
  else {
    uVar7 = (*param_1 & 0xfffffffffffffffe) - 1;
    uVar4 = uVar7 - uVar6;
  }
  if (uVar4 < param_4) {
    uVar4 = uVar6 + param_4;
    if (-uVar7 - 0x12 < uVar4 - uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00826ae0(param_1);
    }
    if ((uVar3 & 1) == 0) {
      pbVar5 = (byte *)((long)param_1 + 1);
    }
    else {
      pbVar5 = (byte *)param_1[2];
    }
                    /* catch() { ... } // from try @ 0081bd10 with catch @ 0081bdf4 */
    if (uVar7 < 0x7fffffffffffffe7) {
                    /* catch() { ... } // from try @ 0081be58 with catch @ 0081be0c */
      uVar3 = uVar7 << 1;
      if (uVar7 << 1 <= uVar4) {
        uVar3 = uVar4;
      }
      if (uVar3 < 0x17) {
        uVar3 = 0x17;
        __dest = (void *)FUN_0086ab34(0x17);
      }
      else {
        uVar3 = uVar3 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0081bf38 to 0091bf3b has its CatchHandler @ 0081bfe0 */
                    /* try { // try from 0081bf3c to 0091bff7 has its CatchHandler @ 0081bef0 */
        __dest = (void *)FUN_0086ab34(uVar3);
      }
    }
    else {
      uVar3 = 0xffffffffffffffef;
      __dest = (void *)FUN_0086ab34(0xffffffffffffffef);
    }
    if (param_2 != 0) {
                    /* try { // try from 0081be54 to 0091be57 has its CatchHandler @ 0081bed8 */
      memcpy(__dest,pbVar5,param_2);
    }
                    /* try { // try from 0081be58 to 0091beef has its CatchHandler @ 0081be0c */
    memcpy((void *)((long)__dest + param_2),param_3,param_4);
    if (uVar6 - param_2 != 0) {
      memcpy((void *)((long)((long)__dest + param_2) + param_4),pbVar5 + param_2,uVar6 - param_2);
    }
    if (uVar7 != 0x16) {
      free(pbVar5);
    }
    *param_1 = uVar3 | 1;
    pbVar5 = (byte *)((long)__dest + uVar4);
    param_1[1] = uVar4;
    param_1[2] = (ulong)__dest;
  }
  else {
    if (param_4 == 0) {
      return param_1;
    }
    if ((uVar3 & 1) == 0) {
      pbVar5 = (byte *)((long)param_1 + 1);
    }
    else {
      pbVar5 = (byte *)param_1[2];
    }
    __src = pbVar5 + param_2;
    if (uVar6 - param_2 != 0) {
      pbVar1 = param_3 + param_4;
      if (pbVar5 + uVar6 <= param_3 || param_3 < __src) {
        pbVar1 = param_3;
      }
      memmove(__src + param_4,__src,uVar6 - param_2);
      param_3 = pbVar1;
    }
                    /* catch() { ... } // from try @ 0081be54 with catch @ 0081bed8 */
    memmove(__src,param_3,param_4);
    uVar6 = uVar6 + param_4;
                    /* catch() { ... } // from try @ 0081bf3c with catch @ 0081bef0 */
    if ((*param_1 & 1) == 0) {
      *(byte *)param_1 = (byte)((int)uVar6 << 1);
    }
    else {
      param_1[1] = uVar6;
    }
    pbVar5 = pbVar5 + uVar6;
  }
  *pbVar5 = 0;
  return param_1;
}


/* ELF VA 0x0071bf54 | FUN_0081bf54 */

void FUN_0081bf54(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_0081bfa4(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b310,FUN_00850ec0);
}


/* ELF VA 0x0071bfa4 | FUN_0081bfa4 */

void FUN_0081bfa4(undefined8 *param_1)

{
  FUN_00825690();
  *param_1 = &PTR_FUN_0087b2f8;
  return;
}


/* ELF VA 0x0071bfd4 | FUN_0081bfd4 */

void FUN_0081bfd4(ulong *param_1,ulong param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  void *__dest;
  ulong uVar4;
  void *__src;
  ulong uVar5;
  ulong uVar6;
  
                    /* catch() { ... } // from try @ 0081bf38 with catch @ 0081bfe0 */
  if (0xffffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00826ae0(param_1);
  }
                    /* catch() { ... } // from try @ 0081c090 with catch @ 0081bff8 */
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    uVar5 = (ulong)(bVar1 >> 1);
    uVar4 = 0x16;
    uVar6 = uVar5;
    if (uVar5 <= param_2) {
      uVar6 = param_2;
    }
    if (0x16 < uVar6) goto LAB_0081c018;
LAB_0081c074:
    uVar6 = 0x16;
    if (uVar4 == 0x16) {
      return;
    }
  }
  else {
    uVar5 = param_1[1];
    uVar4 = (*param_1 & 0xfffffffffffffffe) - 1;
    uVar6 = uVar5;
    if (uVar5 <= param_2) {
      uVar6 = param_2;
    }
    if (uVar6 < 0x17) goto LAB_0081c074;
LAB_0081c018:
    uVar6 = (uVar6 + 0x10 & 0xfffffffffffffff0) - 1;
    if (uVar6 == uVar4) {
      return;
    }
  }
  if (uVar6 == 0x16) {
    __src = (void *)param_1[2];
    bVar3 = false;
    __dest = (void *)((long)param_1 + 1);
    if ((bVar1 & 1) != 0) {
LAB_0081c0d0:
      uVar4 = param_1[1];
      bVar2 = true;
      goto joined_r0x0081c0dc;
    }
    bVar2 = true;
  }
  else {
    if (uVar4 < uVar6) {
                    /* try { // try from 0081c090 to 0091c0e7 has its CatchHandler @ 0081bff8 */
      __dest = (void *)FUN_0086ab34(uVar6 + 1);
    }
    else {
      __dest = (void *)FUN_0086ab34(uVar6 + 1);
    }
    if ((bVar1 & 1) != 0) {
      __src = (void *)param_1[2];
      bVar3 = true;
      goto LAB_0081c0d0;
    }
    bVar2 = false;
    __src = (void *)((long)param_1 + 1);
    bVar3 = true;
  }
  uVar4 = (ulong)(bVar1 >> 1);
joined_r0x0081c0dc:
  if (uVar4 + 1 != 0) {
    memcpy(__dest,__src,uVar4 + 1);
  }
  if (bVar2) {
    free(__src);
  }
  if (bVar3) {
    *param_1 = uVar6 + 1 | 1;
    param_1[1] = uVar5;
    param_1[2] = (ulong)__dest;
  }
  else {
    *(char *)param_1 = (char)((int)uVar5 << 1);
  }
  return;
}


/* ELF VA 0x0071c154 | FUN_0081c154 */

ulong * FUN_0081c154(ulong *param_1,ulong param_2,int param_3)

{
  byte bVar1;
  ulong __n;
  void *__dest;
  void *__src;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_2 == 0) {
    return param_1;
  }
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    __n = (ulong)(bVar1 >> 1);
    uVar4 = 0x16;
    if (param_2 <= 0x16 - __n) goto LAB_0081c19c;
LAB_0081c1c0:
    uVar3 = __n + param_2;
    if (-uVar4 - 0x11 < uVar3 - uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00826ae0(param_1);
    }
    if ((bVar1 & 1) == 0) {
      __src = (void *)((long)param_1 + 1);
      if (0x7fffffffffffffe6 < uVar4) goto LAB_0081c1f0;
LAB_0081c2ac:
      uVar2 = uVar4 << 1;
      if (uVar4 << 1 <= uVar3) {
        uVar2 = uVar3;
      }
      if (uVar2 < 0x17) {
        uVar2 = 0x17;
        __dest = (void *)FUN_0086ab34(0x17);
      }
      else {
        uVar2 = uVar2 + 0x10 & 0xfffffffffffffff0;
        __dest = (void *)FUN_0086ab34(uVar2);
      }
    }
    else {
      __src = (void *)param_1[2];
                    /* catch() { ... } // from try @ 0081c340 with catch @ 0081c2a8 */
      if (uVar4 < 0x7fffffffffffffe7) goto LAB_0081c2ac;
LAB_0081c1f0:
      uVar2 = 0xffffffffffffffef;
      __dest = (void *)FUN_0086ab34(0xffffffffffffffef);
    }
    if (__n != 0) {
      memcpy(__dest,__src,__n);
    }
    if (uVar4 != 0x16) {
      free(__src);
    }
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
    memset((void *)((long)__dest + __n),param_3,param_2);
  }
  else {
    __n = param_1[1];
    uVar4 = (*param_1 & 0xfffffffffffffffe) - 1;
    if (uVar4 - __n < param_2) goto LAB_0081c1c0;
LAB_0081c19c:
    if ((bVar1 & 1) == 0) {
      __dest = (void *)((long)param_1 + 1);
    }
    else {
      __dest = (void *)param_1[2];
    }
    memset((void *)((long)__dest + __n),param_3,param_2);
    uVar3 = __n + param_2;
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)uVar3 << 1);
      goto LAB_0081c274;
    }
  }
  param_1[1] = uVar3;
LAB_0081c274:
  *(undefined1 *)((long)__dest + uVar3) = 0;
  return param_1;
}


/* ELF VA 0x0071c2fc | FUN_0081c2fc */

void FUN_0081c2fc(ulong *param_1,char *param_2,byte *param_3)

{
  ulong uVar1;
  byte bVar2;
  size_t __n;
  byte *pbVar3;
  void *__dest;
  ulong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __n = strlen(param_2);
  bVar2 = *param_3;
                    /* try { // try from 0081c330 to 0091c33f has its CatchHandler @ 0081c364 */
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
                    /* try { // try from 0081c340 to 0091c38f has its CatchHandler @ 0081c2a8 */
  uVar4 = uVar1 + __n;
  if (uVar4 < 0xfffffffffffffff0) {
    if (uVar4 < 0x17) {
      __dest = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
                    /* catch() { ... } // from try @ 0081c330 with catch @ 0081c364 */
    }
    else {
      uVar4 = uVar4 + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_0086ab34(uVar4);
      param_1[1] = __n;
      param_1[2] = (ulong)__dest;
      *param_1 = uVar4 | 1;
    }
    if (__n != 0) {
      memcpy(__dest,param_2,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    pbVar3 = *(byte **)(param_3 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar3 = param_3 + 1;
    }
                    /* catch() { ... } // from try @ 0081c420 with catch @ 0081c390 */
    FUN_0081b7f0(param_1,pbVar3,uVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00826ae0(param_1);
}


/* ELF VA 0x0071c3f8 | _INIT_80 */

void _INIT_80(void)

{
                    /* try { // try from 0081c410 to 0091c41f has its CatchHandler @ 0081c444 */
  DAT_009938f0 = 0;
  DAT_009938f8 = 0;
  DAT_00993900 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_009938f0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0071c41c | FUN_0081c41c */

void FUN_0081c41c(long param_1)

{
                    /* try { // try from 0081c420 to 0091c46f has its CatchHandler @ 0081c390 */
  FUN_0081c424(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0071c424 | FUN_0081c424 */

void FUN_0081c424(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0081c424(param_1,*param_2);
                    /* catch() { ... } // from try @ 0081c410 with catch @ 0081c444 */
    FUN_0081c424(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x0071c464 | FUN_0081c464 */

long * FUN_0081c464(undefined8 *param_1,long *param_2,long *param_3,long *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  plVar5 = param_1 + 1;
  if (plVar5 != param_2) {
    uVar1 = *param_5;
    if (*(uint *)((long)param_2 + 0x1c) <= uVar1) {
      if (uVar1 <= *(uint *)((long)param_2 + 0x1c)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar6 = (long *)param_2[1];
      if (plVar6 == (long *)0x0) {
        plVar6 = param_2 + 2;
        plVar7 = (long *)*plVar6;
        if ((long *)*plVar7 != param_2) {
          do {
            lVar9 = *plVar6;
            plVar6 = (long *)(lVar9 + 0x10);
            plVar7 = (long *)*plVar6;
          } while (*plVar7 != lVar9);
        }
      }
      else {
        do {
          plVar7 = plVar6;
          plVar6 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
      if ((plVar7 == plVar5) || (uVar1 < *(uint *)((long)plVar7 + 0x1c))) {
        if (param_2[1] == 0) {
          *param_3 = (long)param_2;
          return param_2 + 1;
        }
LAB_0081c5cc:
        *param_3 = (long)plVar7;
        return plVar7;
      }
                    /* catch() { ... } // from try @ 0081c668 with catch @ 0081c5d8 */
      plVar7 = (long *)*plVar5;
      if (plVar7 != (long *)0x0) {
        plVar5 = param_1 + 1;
        uVar2 = *(uint *)((long)plVar7 + 0x1c);
        do {
          if (uVar1 < uVar2) {
            plVar6 = (long *)*plVar7;
            plVar5 = plVar7;
            if (plVar6 == (long *)0x0) goto LAB_0081c5cc;
          }
          else {
            if (uVar1 <= uVar2) {
LAB_0081c628:
              *param_3 = (long)plVar7;
              return plVar5;
            }
            plVar5 = plVar7 + 1;
            plVar6 = (long *)*plVar5;
            if (plVar6 == (long *)0x0) goto LAB_0081c628;
          }
          uVar2 = *(uint *)((long)plVar6 + 0x1c);
          plVar7 = plVar6;
        } while( true );
      }
      goto LAB_0081c634;
    }
  }
  plVar7 = (long *)*param_2;
  plVar6 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar3 = plVar7;
    plVar8 = param_2;
    if (plVar7 == (long *)0x0) {
      do {
        plVar6 = (long *)plVar8[2];
        bVar4 = (long *)*plVar6 == plVar8;
        plVar8 = plVar6;
      } while (bVar4);
    }
    else {
      do {
        plVar6 = plVar3;
        plVar3 = (long *)plVar6[1];
      } while ((long *)plVar6[1] != (long *)0x0);
    }
    uVar1 = *param_5;
    if (uVar1 <= *(uint *)((long)plVar6 + 0x1c)) {
      plVar7 = (long *)*plVar5;
      if (plVar7 != (long *)0x0) {
        plVar5 = param_1 + 1;
        uVar2 = *(uint *)((long)plVar7 + 0x1c);
        do {
          if (uVar1 < uVar2) {
            plVar6 = (long *)*plVar7;
            plVar5 = plVar7;
            if (plVar6 == (long *)0x0) goto LAB_0081c5cc;
          }
          else {
            if (uVar1 <= uVar2) {
LAB_0081c55c:
              *param_3 = (long)plVar7;
              return plVar5;
            }
            plVar5 = plVar7 + 1;
            plVar6 = (long *)*plVar5;
            if (plVar6 == (long *)0x0) goto LAB_0081c55c;
          }
          uVar2 = *(uint *)((long)plVar6 + 0x1c);
          plVar7 = plVar6;
        } while( true );
      }
LAB_0081c634:
      *param_3 = (long)plVar5;
      return plVar5;
    }
  }
  if (plVar7 != (long *)0x0) {
    *param_3 = (long)plVar6;
    return plVar6 + 1;
  }
  *param_3 = (long)param_2;
  return param_2;
}


/* ELF VA 0x0071c64c | _INIT_81 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_81(void)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_48 [8];
  undefined8 local_38;
  
                    /* try { // try from 0081c658 to 0091c667 has its CatchHandler @ 0081c68c */
                    /* try { // try from 0081c668 to 0091c6b7 has its CatchHandler @ 0081c5d8 */
                    /* catch() { ... } // from try @ 0081c658 with catch @ 0081c68c */
  _DAT_00993938 = 0x1800000006d3;
  DAT_00993930 = 0x6d2;
  uRam0000000000993948 = 0x1200000006d5;
  _DAT_00993940 = 0xc00000006d4;
  uRam0000000000993958 = 0x1a50000006d7;
  _DAT_00993950 = 0x1a70000006d6;
  uRam0000000000993968 = 0x1a40000006d9;
  _DAT_00993960 = 0x1a60000006d8;
  uRam0000000000993978 = 0x1c00000006db;
  _DAT_00993970 = 0x1900000006da;
  uRam0000000000993988 = 0x1c10000006dd;
  _DAT_00993980 = 0x1c08000006dc;
  uRam0000000000993998 = 0x1d08000006df;
  _DAT_00993990 = 0x1c18000006de;
  uRam00000000009939a8 = 0x1300000006e1;
  _DAT_009939a0 = 0x1d00000006e0;
  uRam0000000000993a18 = 0x1fc7000006ef;
  _DAT_00993a10 = 0x1fc5000006ee;
  uRam0000000000993a28 = 0x1fc6000006f1;
  _DAT_00993a20 = 0x1fc4000006f0;
  uRam0000000000993a38 = 0x1e00000006f3;
  _DAT_00993a30 = 0x1000000006f2;
  uRam0000000000993a48 = 0x1c00000006f5;
  _DAT_00993a40 = 0x6f4;
  uRam0000000000993a78 = 0x1f46000006fb;
  _DAT_00993a70 = 0x1f44000006fa;
  uRam0000000000993a88 = 0x6fd;
  _DAT_00993a80 = 0x1000000006fc;
  uRam0000000000993a98 = 0x1200000006ff;
  _DAT_00993a90 = 0x1c00000006fe;
  uRam0000000000993aa8 = 0xa0000000701;
  _DAT_00993aa0 = 0x130000000700;
  uRam00000000009939b8 = 0x800000006e3;
  _DAT_009939b0 = 0x1100000006e2;
  uRam00000000009939c8 = 0x1500000006e5;
  _DAT_009939c0 = 0x1a00000006e4;
  uRam00000000009939d8 = 0x1000000006e7;
  _DAT_009939d0 = 0x1400000006e6;
  uRam00000000009939e8 = 0x1600000006e9;
  _DAT_009939e0 = 0x1700000006e8;
  uRam00000000009939f8 = 0x1000000006eb;
  _DAT_009939f0 = 0x6ea;
  uRam0000000000993a08 = 0x1fc0000006ed;
  _DAT_00993a00 = 0x1f00000006ec;
  uRam0000000000993a58 = 0x1f40000006f7;
  _DAT_00993a50 = 0x800000006f6;
  uRam0000000000993a68 = 0x1f47000006f9;
  _DAT_00993a60 = 0x1f45000006f8;
  lVar4 = 0x20;
  uRam0000000000993ab8 = 0x80000000703;
  _DAT_00993ab0 = 0x702;
  uRam0000000000993ac8 = 0x110000000705;
  _DAT_00993ac0 = 0x100000000704;
  DAT_00993918 = 0;
  DAT_00993920 = 0;
  DAT_00993910 = &DAT_00993918;
  do {
    while (plVar1 = (long *)FUN_0081c464(&DAT_00993910,&DAT_00993918,&local_38,auStack_48,
                                         (long)&DAT_00993910 + lVar4), *plVar1 != 0) {
      lVar4 = lVar4 + 8;
      if (lVar4 == 0x1c0) goto LAB_0081c81c;
    }
    puVar2 = (undefined8 *)FUN_0086ab34(0x28);
    uVar3 = *(undefined8 *)((long)&DAT_00993910 + lVar4);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)((long)puVar2 + 0x1c) = uVar3;
    puVar2[2] = local_38;
    *plVar1 = (long)puVar2;
    if ((undefined8 *)*DAT_00993910 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)*plVar1;
      DAT_00993910 = (undefined8 *)*DAT_00993910;
    }
    FUN_0081b648(DAT_00993918,puVar2);
    DAT_00993920 = DAT_00993920 + 1;
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x1c0);
LAB_0081c81c:
  __cxa_atexit(FUN_0081c41c,&DAT_00993910,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0071c868 | _INIT_82 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_82(void)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
                    /* catch() { ... } // from try @ 0081c8c0 with catch @ 0081c874 */
                    /* try { // try from 0081c8bc to 0091c8bf has its CatchHandler @ 0081c8f8 */
                    /* try { // try from 0081c8c0 to 0091c90f has its CatchHandler @ 0081c874 */
                    /* catch() { ... } // from try @ 0081c8bc with catch @ 0081c8f8 */
                    /* catch() { ... } // from try @ 0081c95c with catch @ 0081c910 */
                    /* try { // try from 0081c958 to 0091c95b has its CatchHandler @ 0081c9c4 */
                    /* try { // try from 0081c95c to 0091c9db has its CatchHandler @ 0081c910 */
  pcRam0000000000993ef8 = "Enable icbt instruction";
  _DAT_00993ef0 = &UNK_00174e9b;
                    /* catch() { ... } // from try @ 0081c958 with catch @ 0081c9c4 */
  pcRam0000000000993f28 = "Assume function descriptors are invariant";
  _DAT_00993f20 = "invariant-function-descriptors";
                    /* catch() { ... } // from try @ 0081ca28 with catch @ 0081c9dc */
  pcRam0000000000993f58 = "Enable the isel instruction";
  _DAT_00993f50 = &UNK_00170c13;
  pcRam0000000000993f88 = "Enable the ldbrx instruction";
  _DAT_00993f80 = &UNK_00172214;
  pcRam0000000000993fb8 = "Enable the lfiwax instruction";
  _DAT_00993fb0 = &UNK_001741a9;
                    /* try { // try from 0081ca24 to 0091ca27 has its CatchHandler @ 0081cb00 */
                    /* try { // try from 0081ca28 to 0091cb17 has its CatchHandler @ 0081c9dc */
  pcRam0000000000993fe8 = "Enable the MFOCRF instruction";
  _DAT_00993fe0 = &UNK_001700c9;
  pcRam0000000000994018 = "Has only the msync instruction instead of sync";
  _DAT_00994010 = &UNK_00176294;
  pcRam0000000000994048 = "Enable l[bh]arx and st[bh]cx.";
  _DAT_00994040 = "partword-atomics";
  pcRam0000000000994078 = "Enable the popcnt[dw] instructions";
  _DAT_00994070 = &UNK_00176765;
  pcRam00000000009940a8 = "Enable POWER8 Altivec instructions";
  _DAT_009940a0 = "power8-altivec";
  pcRam00000000009940d8 = "Enable POWER8 vector instructions";
  _DAT_009940d0 = "power8-vector";
  pcRam0000000000994108 = "Enable PPC 4xx instructions";
  _DAT_00994100 = &UNK_0017589a;
                    /* catch() { ... } // from try @ 0081ca24 with catch @ 0081cb00 */
                    /* catch() { ... } // from try @ 0081cb64 with catch @ 0081cb18 */
  pcRam0000000000994138 = "Enable PPC 6xx instructions";
  _DAT_00994130 = &UNK_001762a9;
  pcRam0000000000993ad8 = "Enable 64-bit instructions";
  _DAT_00993ad0 = &UNK_00176b8f;
  uRam0000000000993ae8 = 0;
  _DAT_00993ae0 = 0x800000;
  pcRam0000000000993b08 = "Enable 64-bit registers usage for ppc32 [beta]";
  _DAT_00993b00 = "64bitregs";
  uRam0000000000993b18 = 0;
  _DAT_00993b10 = 0x1000000;
                    /* try { // try from 0081cb60 to 0091cb63 has its CatchHandler @ 0081cb9c */
                    /* try { // try from 0081cb64 to 0091cbb3 has its CatchHandler @ 0081cb18 */
  pcRam0000000000994168 = "Enable QPX instructions";
  _DAT_00994160 = &UNK_00174515;
  uRam0000000000993b88 = 0;
  _DAT_00993b80 = 0x100000000000;
  pcRam0000000000993b98 = "Enable the bpermd instruction";
  _DAT_00993b90 = &UNK_0016e8a3;
                    /* catch() { ... } // from try @ 0081cb60 with catch @ 0081cb9c */
  uRam0000000000993ba8 = 0;
  _DAT_00993ba0 = 0x4000000;
                    /* catch() { ... } // from try @ 0081cc3c with catch @ 0081cbb4 */
  pcRam0000000000994198 = "Assume higher precision reciprocal estimates";
  _DAT_00994190 = "recipprec";
  pcRam0000000000993bc8 = "Enable the cmpb instruction";
  _DAT_00993bc0 = &UNK_0016e8aa;
  uRam0000000000993bd8 = 0;
  _DAT_00993bd0 = 0x10000000;
  pcRam0000000000993bf8 = "Use condition-register bits individually";
  _DAT_00993bf0 = "crbits";
  uRam0000000000993c08 = 0;
  _DAT_00993c00 = 0x20000000;
  pcRam00000000009941c8 = "Use software emulation for floating point";
  _DAT_009941c0 = "soft-float";
                    /* try { // try from 0081cc2c to 0091cc3b has its CatchHandler @ 0081cc60 */
                    /* try { // try from 0081cc3c to 0091cc8b has its CatchHandler @ 0081cbb4 */
  pcRam0000000000993c28 = "Enable POWER8 Crypto instructions";
  _DAT_00993c20 = "crypto";
  uRam0000000000993c38 = 0;
  _DAT_00993c30 = 0x20000000000000;
                    /* catch() { ... } // from try @ 0081cc2c with catch @ 0081cc60 */
  uRam0000000000993c48 = 0;
  _DAT_00993c40 = 0x10000000000000;
  pcRam0000000000993c58 = "Enable Power8 direct move instructions";
  _DAT_00993c50 = "direct-move";
  pcRam00000000009941f8 = "Enable SPE instructions";
  _DAT_009941f0 = &UNK_00170110;
  pcRam0000000000993c88 = "Enable E500/E500mc instructions";
  _DAT_00993c80 = &UNK_0017335f;
  uRam0000000000993c98 = 0;
  _DAT_00993c90 = 0x80000000;
  pcRam0000000000994228 = "Enable the stfiwx instruction";
  _DAT_00994220 = &UNK_00171119;
  pcRam0000000000994258 = "Enable VSX instructions";
  _DAT_00994250 = &UNK_00172648;
  pcRam0000000000993d78 = "Enable the fri[mnpz] instructions";
  _DAT_00993d70 = &UNK_0016d3e8;
  uRam0000000000993d88 = 0;
  _DAT_00993d80 = 0x800000000;
  _DAT_00993cb0 = &UNK_001770e0;
  pcRam0000000000993cb8 = "Enable extended divide instructions";
  uRam0000000000993cc8 = 0;
  _DAT_00993cc0 = 0x100000000;
  pcRam0000000000993ce8 = "Enable the fcpsgn instruction";
  _DAT_00993ce0 = &UNK_0016f2f2;
  uRam0000000000993cf8 = 0;
  _DAT_00993cf0 = 0x200000000;
  pcRam0000000000993da8 = "Enable the fre instruction";
  _DAT_00993da0 = &UNK_0016fbd9;
  uRam0000000000993db8 = 0;
  _DAT_00993db0 = 0x1000000000;
                    /* catch() { ... } // from try @ 0081ce68 with catch @ 0081cdd8 */
  uRam0000000000993f08 = 0;
  _DAT_00993f00 = 0x100000000000;
  pcRam0000000000993d18 = "Enable the __float128 data type for IEEE-754R Binary128.";
  _DAT_00993d10 = "float128";
  uRam0000000000993d28 = 0;
  _DAT_00993d20 = 0x20000000000;
  pcRam0000000000993ec8 = "Enable Hardware Transactional Memory instructions";
  _DAT_00993ec0 = &UNK_00176290;
  uRam0000000000993ed8 = 0;
  _DAT_00993ed0 = 0x80000000000;
  pcRam0000000000993dd8 = "Enable the fres instruction";
  _DAT_00993dd0 = &UNK_00174e96;
  uRam0000000000993de8 = 0;
  _DAT_00993de0 = 0x2000000000;
  uRam0000000000993fc8 = 0;
  _DAT_00993fc0 = 0x1000000000000;
  pcRam0000000000993e98 = "Target supports add/load integer fusion.";
  _DAT_00993e90 = "fusion";
                    /* try { // try from 0081ce58 to 0091ce67 has its CatchHandler @ 0081ce8c */
  uRam0000000000993ea8 = 0;
  _DAT_00993ea0 = 0x40000000000;
                    /* try { // try from 0081ce68 to 0091ceb7 has its CatchHandler @ 0081cdd8 */
  _DAT_00994050 = 0x400000000000000;
  uRam0000000000994058 = 0;
  uRam0000000000993d58 = 0;
  _DAT_00993d50 = 0x400000000;
  uRam0000000000993d38 = 1;
  _DAT_00993d30 = 0;
                    /* catch() { ... } // from try @ 0081ce58 with catch @ 0081ce8c */
  pcRam0000000000993d48 = "Enable fc[ft]* (unsigned and single-precision) and lfiwzx instructions";
  _DAT_00993d40 = &UNK_001700c3;
  uRam00000000009940e8 = 0;
  _DAT_009940e0 = 0x40000000000000;
  uRam0000000000993f98 = 0;
  _DAT_00993f90 = 0x800000000000;
  uRam0000000000994148 = 0;
  _DAT_00994140 = 0x200000000000000;
  uRam0000000000993c68 = 0;
  _DAT_00993c60 = 0x40000000;
  uRam0000000000993c78 = 1;
  _DAT_00993c70 = 0;
  pcRam0000000000993e08 = "Enable the frsqrte instruction";
  _DAT_00993e00 = "frsqrte";
  uRam0000000000993e18 = 0;
  _DAT_00993e10 = 0x4000000000;
  uRam0000000000994178 = 0;
  _DAT_00994170 = 0x800000000000000;
  pcRam0000000000993e68 = "Enable the fsqrt instruction";
  _DAT_00993e60 = &UNK_00171cbc;
  uRam0000000000993e78 = 0;
  _DAT_00993e70 = 0x10000000000;
  uRam0000000000994088 = 0;
  _DAT_00994080 = 0x80000000000000;
  pcRam0000000000993e38 = "Enable the frsqrtes instruction";
  _DAT_00993e30 = "frsqrtes";
  uRam0000000000993e48 = 0;
  _DAT_00993e40 = 0x8000000000;
  uRam00000000009941d8 = 0;
  _DAT_009941d0 = 0x8000000000000000;
  pcRam0000000000993b68 = "Enable Book E instructions";
  _DAT_00993b60 = "booke";
  pcRam0000000000993b38 = "Enable Altivec instructions";
  _DAT_00993b30 = "altivec";
  uRam0000000000994208 = 0;
  _DAT_00994200 = 0x2000000000000000;
  uRam0000000000994238 = 0;
  _DAT_00994230 = 0x4000000000000000;
  uRam0000000000993f38 = 0;
  _DAT_00993f30 = 0x400000000000;
  uRam0000000000993ff8 = 0;
  _DAT_00993ff0 = 0x2000000000000;
  uRam0000000000993b78 = 0;
  _DAT_00993b70 = 0x8000000;
  uRam0000000000994038 = 0;
  _DAT_00994030 = 0x8000000;
  uRam0000000000993b48 = 0;
  _DAT_00993b40 = 0x2000000;
  uRam00000000009940c8 = 0;
  _DAT_009940c0 = 0x2000000;
  uRam0000000000994278 = 0;
  _DAT_00994270 = 0x2000000;
  uRam0000000000994028 = 0;
  _DAT_00994020 = 0x8000000000000;
  uRam00000000009940b8 = 0;
  _DAT_009940b0 = 0x10000000000000;
  pcRam00000000009946a8 = "Select the generic processor";
  _DAT_009946a0 = "generic";
                    /* catch() { ... } // from try @ 0081d0f0 with catch @ 0081d05c */
  uRam0000000000993f68 = 0;
  _DAT_00993f60 = 0x200000000000;
  uRam00000000009940f8 = 1;
  _DAT_009940f0 = 0x10000000000000;
  uRam0000000000994118 = 0;
  _DAT_00994110 = 0x100000000000000;
  uRam00000000009941a8 = 0;
  _DAT_009941a0 = 0x1000000000000000;
  uRam0000000000994268 = 1;
  _DAT_00994260 = 0;
  DAT_00993af0 = 0;
  DAT_00993af8 = 0;
  DAT_00993b20 = 0;
  DAT_00993b28 = 0;
  DAT_00993b50 = 0;
  DAT_00993b58 = 0;
  DAT_00993bb0 = 0;
  DAT_00993bb8 = 0;
  DAT_00993be0 = 0;
  DAT_00993be8 = 0;
  DAT_00993c10 = 0;
  DAT_00993c18 = 0;
  DAT_00993ca0 = 0;
  DAT_00993ca8 = 0;
  DAT_00993cd0 = 0;
  DAT_00993cd8 = 0;
  DAT_00993d00 = 0;
  DAT_00993d08 = 0;
  DAT_00993d60 = 0;
  DAT_00993d68 = 0;
  DAT_00993d90 = 0;
  DAT_00993d98 = 0;
  DAT_00993dc0 = 0;
  DAT_00993dc8 = 0;
  DAT_00993df0 = 0;
  DAT_00993df8 = 0;
  DAT_00993e20 = 0;
  DAT_00993e28 = 0;
  DAT_00993e50 = 0;
  DAT_00993e58 = 0;
                    /* try { // try from 0081d0e0 to 0091d0ef has its CatchHandler @ 0081d11c */
  DAT_00993e80 = 0;
  DAT_00993e88 = 0;
  DAT_00993eb0 = 0;
  DAT_00993eb8 = 0;
                    /* try { // try from 0081d0f0 to 0091d147 has its CatchHandler @ 0081d05c */
  DAT_00993ee0 = 0;
  DAT_00993ee8 = 0;
  DAT_00993f10 = 0;
  DAT_00993f18 = 0;
  DAT_00993f40 = 0;
  DAT_00993f48 = 0;
  DAT_00993f78 = 0;
  DAT_00993f70 = 0;
  DAT_00993fa0 = 0;
  DAT_00993fa8 = 0;
  DAT_00993fd0 = 0;
                    /* catch() { ... } // from try @ 0081d0e0 with catch @ 0081d11c */
  DAT_00993fd8 = 0;
  DAT_00994000 = 0;
  DAT_00994008 = 0;
  DAT_00994068 = 0;
  DAT_00994060 = 0;
  DAT_00994090 = 0;
  DAT_00994098 = 0;
  DAT_00994120 = 0;
  DAT_00994128 = 0;
  DAT_00994150 = 0;
  DAT_00994158 = 0;
  DAT_00994180 = 0;
  DAT_00994188 = 0;
  DAT_009941b0 = 0;
  DAT_009941b8 = 0;
  DAT_009941e0 = 0;
  DAT_009941e8 = 0;
  DAT_00994210 = 0;
  DAT_00994218 = 0;
  DAT_00994240 = 0;
  DAT_00994248 = 0;
  pcRam00000000009946d8 = "Select the ppc processor";
  _DAT_009946d0 = &UNK_00174526;
  pcRam00000000009942e8 = "Select the 601 processor";
  _DAT_009942e0 = &UNK_00171cfe;
  uRam00000000009942f8 = 0;
  _DAT_009942f0 = 0x10;
  pcRam0000000000994708 = "Select the ppc64 processor";
  _DAT_00994700 = &UNK_001758a1;
  pcRam0000000000994288 = "Select the 440 processor";
  _DAT_00994280 = &UNK_001749eb;
  uRam0000000000994298 = 0;
  _DAT_00994290 = 0xc306008000008;
  pcRam00000000009942b8 = "Select the 450 processor";
  _DAT_009942b0 = &UNK_00171120;
  uRam00000000009942c8 = 0;
  _DAT_009942c0 = 0xc306008000008;
  pcRam0000000000994738 = "Select the ppc64le processor";
  _DAT_00994730 = &UNK_00175455;
  pcRam0000000000994318 = "Select the 602 processor";
  _DAT_00994310 = &UNK_0016f337;
  uRam0000000000994328 = 0;
  _DAT_00994320 = 0x4000000000020;
  pcRam0000000000994558 = "Select the a2q processor";
  _DAT_00994550 = &UNK_00174a0e;
  uRam0000000000994568 = 0;
  _DAT_00994560 = 0x5887b1fe18801000;
  pcRam0000000000994348 = "Select the 603 processor";
  _DAT_00994340 = &UNK_001749ef;
  uRam0000000000994358 = 0;
  _DAT_00994350 = 0x4006000000040;
  pcRam00000000009945b8 = "Select the e5500 processor";
  _DAT_009945b0 = &UNK_001741c8;
  uRam00000000009945c8 = 0;
  _DAT_009945c0 = 0x4006300008804000;
  pcRam0000000000994408 = "Select the 604e processor";
  _DAT_00994400 = &UNK_00174519;
  uRam0000000000994418 = 0;
  _DAT_00994410 = 0x4006000000080;
  pcRam0000000000994588 = "Select the e500mc processor";
  _DAT_00994580 = &UNK_0016cf7d;
  uRam0000000000994598 = 0;
  _DAT_00994590 = 0x4004300008002000;
  pcRam0000000000994468 = "Select the 7400 processor";
  _DAT_00994460 = &UNK_0017451e;
  uRam0000000000994478 = 0;
  _DAT_00994470 = 0x4006002000800;
  pcRam0000000000994498 = "Select the 7450 processor";
  _DAT_00994490 = &UNK_00172665;
  uRam00000000009944a8 = 0;
  _DAT_009944a0 = 0x4006002000800;
  pcRam0000000000994618 = "Select the g4 processor";
  _DAT_00994610 = &UNK_0016cf84;
  uRam0000000000994628 = 0;
  _DAT_00994620 = 0x4006002000800;
  pcRam0000000000994648 = "Select the g4+ processor";
  _DAT_00994640 = &UNK_0016f33b;
  uRam0000000000994658 = 0;
  _DAT_00994650 = 0x4006002000800;
  pcRam0000000000994678 = "Select the g5 processor";
  _DAT_00994670 = &UNK_00172ad7;
  uRam0000000000994688 = 0;
  _DAT_00994680 = 0x4006016002800401;
  lVar2 = 0;
  uVar3 = 0x15;
                    /* catch() { ... } // from try @ 0081d3f0 with catch @ 0081d360 */
  pcRam0000000000994378 = "Select the 603e processor";
  _DAT_00994370 = &UNK_00172f3c;
  uRam0000000000994388 = 0;
  _DAT_00994380 = 0x4006000000040;
  pcRam00000000009943a8 = "Select the 603ev processor";
  _DAT_009943a0 = &UNK_0016e8af;
  uRam00000000009943b8 = 0;
  _DAT_009943b0 = 0x4006000000040;
  pcRam00000000009943d8 = "Select the 604 processor";
  _DAT_009943d0 = &UNK_00170114;
  uRam00000000009943e8 = 0;
  _DAT_009943e0 = 0x4006000000080;
  _DAT_00994430 = &UNK_0016d7a3;
  pcRam0000000000994438 = "Select the 620 processor";
  uRam0000000000994448 = 0;
  _DAT_00994440 = 0x4006000000100;
  pcRam00000000009944f8 = "Select the 970 processor";
  _DAT_009944f0 = &UNK_0016ecce;
  uRam0000000000994508 = 0;
  _DAT_00994500 = 0x4006016002800400;
  pcRam0000000000994528 = "Select the a2 processor";
  _DAT_00994520 = &UNK_0016f752;
  uRam0000000000994538 = 0;
  _DAT_00994530 = 0x5087b1fe18801000;
  DAT_009942a0 = 0;
  DAT_009942a8 = 0;
  DAT_009942d0 = 0;
  DAT_009942d8 = 0;
  DAT_00994300 = 0;
  DAT_00994308 = 0;
  DAT_00994330 = 0;
  DAT_00994338 = 0;
  DAT_00994360 = 0;
  DAT_00994368 = 0;
  DAT_00994390 = 0;
  DAT_00994398 = 0;
  DAT_009943c0 = 0;
  DAT_009943c8 = 0;
  DAT_009943f0 = 0;
  DAT_009943f8 = 0;
  DAT_00994420 = 0;
  DAT_00994428 = 0;
  DAT_00994450 = 0;
  DAT_00994458 = 0;
  DAT_00994480 = 0;
  DAT_00994488 = 0;
  DAT_009944b0 = 0;
  DAT_009944b8 = 0;
  DAT_009944e0 = 0;
  DAT_009944e8 = 0;
  DAT_00994510 = 0;
  DAT_00994518 = 0;
  DAT_00994540 = 0;
  DAT_00994548 = 0;
  DAT_00994570 = 0;
  DAT_00994578 = 0;
  DAT_009945a0 = 0;
  DAT_009945a8 = 0;
                    /* try { // try from 0081d3e0 to 0091d3ef has its CatchHandler @ 0081d414 */
  DAT_009945d0 = 0;
  DAT_009945d8 = 0;
  DAT_00994600 = 0;
  DAT_00994608 = 0;
                    /* try { // try from 0081d3f0 to 0091d43f has its CatchHandler @ 0081d360 */
  DAT_00994630 = 0;
  DAT_00994638 = 0;
  DAT_00994660 = 0;
  DAT_00994668 = 0;
  DAT_00994690 = 0;
  DAT_00994698 = 0;
  DAT_009946c0 = 0;
  DAT_009946c8 = 0;
  DAT_009946f0 = 0;
                    /* catch() { ... } // from try @ 0081d3e0 with catch @ 0081d414 */
  DAT_009946f8 = 0;
  DAT_00994720 = 0;
  DAT_00994728 = 0;
  pcRam00000000009944c8 = "Select the 750 processor";
  _DAT_009944c0 = &UNK_0017712c;
  uRam00000000009944d8 = 0;
  _DAT_009944d0 = 0x4006000000200;
  pcRam00000000009945e8 = "Select the g3 processor";
  _DAT_009945e0 = &UNK_00174523;
  uRam00000000009945f8 = 0;
  _DAT_009945f0 = 0x4006000000200;
  uRam00000000009946b8 = 0;
  _DAT_009946b0 = 0x4000000000002;
  uRam00000000009946e8 = 0;
  _DAT_009946e0 = 0x4000000000002;
  uRam0000000000994718 = 0;
  _DAT_00994710 = 0x4006016002800004;
  DAT_00994748 = 0;
  DAT_00994740 = 0;
  uStack_e8 = 0x3100000040;
  local_f0 = 0x1900000015;
  uStack_d8 = 0x2500000024;
  uStack_e0 = 0x2800000021;
  uStack_b8 = 0x2d00000022;
  local_c0 = 0x2300000030;
  uStack_a8 = 0x170000002f;
  uStack_b0 = 0x1c00000037;
  uStack_c8 = 0x3e0000003c;
  local_d0 = 0x2700000026;
  local_70 = 0x2a;
  uStack_88 = 0x3500000036;
  local_90 = 0x3400000016;
  uStack_78 = 0x3a0000002c;
  uStack_80 = 0x1e0000002b;
  uStack_98 = 0x32;
  local_a0 = 0x200000001a;
  while (uVar4 = uVar3 >> 3 & 0x1ffffffffffffff8,
        *(ulong *)((long)&DAT_00994740 + uVar4) =
             *(ulong *)((long)&DAT_00994740 + uVar4) | 1L << (uVar3 & 0x3f), lVar2 != 0x80) {
    uVar1 = *(uint *)(((ulong)&local_f0 | 4) + lVar2);
    uVar3 = (ulong)uVar1;
    lVar2 = lVar2 + 4;
    if (0x7f < uVar1) goto LAB_0081d630;
  }
  uStack_178 = 0x3100000040;
  local_180 = 0x1900000015;
  uStack_168 = 0x2500000024;
  uStack_170 = 0x2800000021;
  uStack_148 = 0x2d00000022;
  local_150 = 0x2300000030;
  uStack_138 = 0x170000002f;
  uStack_140 = 0x1c00000037;
  uStack_158 = 0x3e0000003c;
  local_160 = 0x2700000026;
  uStack_118 = 0x3500000036;
  local_120 = 0x3400000016;
  uStack_108 = 0x3a0000002c;
  uStack_110 = 0x1e0000002b;
  local_100 = 0x2a;
  uStack_128 = 0x32;
  local_130 = 0x200000001a;
  pcRam00000000009948b8 = "Select the pwr8 processor";
  _DAT_009948b0 = &UNK_0017224c;
  pcRam0000000000994768 = "Select the pwr3 processor";
  _DAT_00994760 = &UNK_0017174a;
  uRam0000000000994778 = 0;
  _DAT_00994770 = 0x4002006002808000;
  lVar2 = 0;
  pcRam0000000000994798 = "Select the pwr4 processor";
  _DAT_00994790 = &UNK_0017174f;
  uRam00000000009947a8 = 0;
  _DAT_009947a0 = 0x4006016002810000;
  uVar3 = 0x15;
  DAT_00994750 = 0;
  DAT_00994758 = 0;
  DAT_00994780 = 0;
  DAT_00994788 = 0;
  DAT_009947b0 = 0;
  DAT_009947b8 = 0;
  DAT_009947e0 = 0;
  DAT_009947e8 = 0;
  DAT_00994810 = 0;
  DAT_00994818 = 0;
  DAT_00994840 = 0;
  DAT_00994848 = 0;
  DAT_00994870 = 0;
  DAT_00994878 = 0;
  DAT_009948a0 = 0;
  DAT_009948a8 = 0;
                    /* catch() { ... } // from try @ 0081d66c with catch @ 0081d5dc */
  DAT_009948c0 = 0;
  DAT_009948c8 = 0;
  pcRam00000000009947c8 = "Select the pwr5 processor";
  _DAT_009947c0 = &UNK_00171124;
  uRam00000000009947d8 = 0;
  _DAT_009947d0 = 0x400601f002820001;
  pcRam00000000009947f8 = "Select the pwr5x processor";
  _DAT_009947f0 = &UNK_0016f76d;
  uRam0000000000994808 = 0;
  _DAT_00994800 = 0x400601f802840001;
  pcRam0000000000994828 = "Select the pwr6 processor";
  _DAT_00994820 = &UNK_0016e8b5;
  uRam0000000000994838 = 0;
  _DAT_00994830 = 0x500701fa12880001;
  pcRam0000000000994858 = "Select the pwr6x processor";
  _DAT_00994850 = &UNK_0016e8ba;
  uRam0000000000994868 = 0;
  _DAT_00994860 = 0x500701fa12840001;
  pcRam0000000000994888 = "Select the pwr7 processor";
  _DAT_00994880 = &UNK_001741ce;
  uRam0000000000994898 = 1;
  _DAT_00994890 = 0x5087a1ff16a00001;
  do {
    uVar4 = uVar3 >> 3 & 0x1ffffffffffffff8;
    *(ulong *)((long)&DAT_009948c0 + uVar4) =
         *(ulong *)((long)&DAT_009948c0 + uVar4) | 1L << (uVar3 & 0x3f);
    if (lVar2 == 0x80) {
      DAT_009948d0 = 0;
      DAT_009948d8 = 0;
      return;
    }
    uVar1 = *(uint *)(((ulong)&local_180 | 4) + lVar2);
    uVar3 = (ulong)uVar1;
    lVar2 = lVar2 + 4;
  } while (uVar1 < 0x80);
LAB_0081d630:
  FUN_0081bf54("bitset set argument out of range");
  DAT_009948d0 = 0;
  DAT_009948d8 = 0;
                    /* try { // try from 0081d65c to 0091d66b has its CatchHandler @ 0081d690 */
  return;
}


/* ELF VA 0x0071d668 | FUN_0081d668 */

void FUN_0081d668(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auStack_1e8 [8];
  ulong local_1e0;
  byte local_1d8;
  undefined7 uStack_1d7;
  undefined8 local_1d0;
  code *pcStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  code *pcStack_1a8;
  code *local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 local_178;
  long local_170;
  ulong local_168;
  ulong local_160;
  long local_158;
  ulong local_138;
  ulong local_130;
  ulong local_128 [19];
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  ulong local_80;
  ulong local_78;
  long local_70;
  
                    /* try { // try from 0081d66c to 0091d6bb has its CatchHandler @ 0081d5dc */
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 0081d65c with catch @ 0081d690 */
  local_70 = *(long *)(lVar3 + 0x28);
  uStack_188 = 0;
  local_180 = 0;
  if (param_2 == (undefined8 *)0x0) {
    FUN_00820118(&local_1d0);
  }
  else {
    pcStack_1a8 = (code *)param_2[5];
    local_1b0 = param_2[4];
    local_198 = param_2[7];
    local_1a0 = (code *)param_2[6];
    uStack_188 = param_2[9];
    local_190 = param_2[8];
    local_180 = param_2[10];
    pcStack_1c8 = (code *)param_2[1];
    local_1d0 = *param_2;
    uStack_1b8 = param_2[3];
    uStack_1c0 = param_2[2];
  }
  local_178 = param_3;
  lVar9 = FUN_0082007c(&local_1d0,param_1,5);
  pvVar12 = (void *)0x0;
  local_170 = lVar9;
  if (lVar9 == 0) goto LAB_0081df64;
  lVar10 = FUN_00820098(&local_1d0,lVar9,0,2);
  if (lVar10 == 0) {
    uVar11 = FUN_008200b4(&local_1d0,lVar9);
    uVar14 = uVar11;
    if (0xfffe < uVar11) {
      uVar14 = 0xffff;
    }
    pvVar12 = malloc(0x404);
    if (pvVar12 != (void *)0x0) {
      if (4 < uVar11) {
        uVar16 = 4;
        do {
          uVar17 = uVar16 + 0x400;
          uVar18 = uVar17;
          if (uVar14 <= uVar17) {
            uVar18 = uVar14;
          }
          uVar15 = uVar18;
          if (0x403 < uVar18) {
            uVar15 = 0x404;
          }
          lVar10 = FUN_00820098(&local_1d0,lVar9,uVar11 - uVar18,0);
          if ((lVar10 != 0) ||
             (uVar13 = (*pcStack_1c8)(local_198,lVar9,pvVar12,uVar15), uVar13 != uVar15)) break;
          uVar15 = (ulong)((int)uVar15 - 4);
          do {
            if ((((*(char *)((long)pvVar12 + uVar15) == 'P') &&
                 (*(char *)((long)pvVar12 + uVar15 + 1) == 'K')) &&
                (*(char *)((long)pvVar12 + uVar15 + 2) == '\x06')) &&
               (*(char *)((long)pvVar12 + uVar15 + 3) == '\a')) {
              if ((uVar11 - uVar18) + uVar15 != 0) {
                free(pvVar12);
                uVar14 = uVar11;
                if (uVar16 + 0x400 <= uVar11) {
                  uVar14 = uVar16 + 0x400;
                }
                if (0xfffe < uVar14) {
                  uVar14 = 0xffff;
                }
                lVar10 = FUN_00820098(&local_1d0,lVar9,(uVar11 - uVar14) + uVar15,0);
                    /* catch() { ... } // from try @ 0081d8a4 with catch @ 0081d858 */
                    /* try { // try from 0081d8a0 to 0091d8a3 has its CatchHandler @ 0081d8dc */
                    /* try { // try from 0081d8a4 to 0091d8f3 has its CatchHandler @ 0081d858 */
                    /* catch() { ... } // from try @ 0081d8a0 with catch @ 0081d8dc */
                if ((((lVar10 != 0) ||
                     (iVar4 = FUN_0081fc50(&local_1d0,lVar9,&local_78), iVar4 != 0)) ||
                    ((iVar4 = FUN_0081fc50(&local_1d0,lVar9,&local_78), iVar4 != 0 ||
                     ((local_78 != 0 ||
                      (iVar4 = FUN_0081fddc(&local_1d0,lVar9,&local_80), iVar4 != 0)))))) ||
                   ((iVar4 = FUN_0081fc50(&local_1d0,lVar9,&local_78), uVar14 = local_80, iVar4 != 0
                    || ((((local_78 != 1 ||
                          (lVar10 = FUN_00820098(&local_1d0,lVar9,local_80,0), lVar10 != 0)) ||
                         (iVar4 = FUN_0081fc50(&local_1d0,lVar9,&local_78), iVar4 != 0)) ||
                        ((local_78 != 0x6064b50 || (uVar14 == 0)))))))) goto LAB_0081d9b8;
                    /* catch() { ... } // from try @ 0081d940 with catch @ 0081d8f4 */
                local_84 = 1;
                lVar10 = FUN_00820098(&local_1d0,local_170,uVar14,0);
                iVar4 = FUN_0081fc50(&local_1d0,local_170,&local_78);
                iVar5 = FUN_0081fddc(&local_1d0,local_170,auStack_1e8);
                lVar9 = local_170;
                    /* try { // try from 0081d93c to 0091d93f has its CatchHandler @ 0081d9e8 */
                    /* try { // try from 0081d940 to 0091d9ff has its CatchHandler @ 0081d8f4 */
                iVar6 = (*pcStack_1c8)(local_198,local_170,&local_80,1);
                if (((iVar6 == 1) || (iVar6 = (*local_1a0)(local_198,lVar9), iVar6 == 0)) &&
                   ((iVar6 = (*pcStack_1c8)(local_198,lVar9,&local_80,1), iVar6 == 1 ||
                    (iVar6 = (*local_1a0)(local_198,lVar9), iVar6 == 0)))) {
                  iVar4 = -(uint)((iVar5 != 0 || iVar4 != 0) || lVar10 != 0);
                }
                else {
                  iVar4 = -1;
                }
                lVar9 = local_170;
                iVar5 = (*pcStack_1c8)(local_198,local_170,&local_80,1);
                if (((iVar5 != 1) && (iVar5 = (*local_1a0)(local_198,lVar9), iVar5 != 0)) ||
                   ((iVar5 = (*pcStack_1c8)(local_198,lVar9,&local_80,1), iVar5 != 1 &&
                    (iVar5 = (*local_1a0)(local_198,lVar9), iVar5 != 0)))) {
                  iVar4 = -1;
                }
                iVar5 = FUN_0081fc50(&local_1d0,local_170,&local_80);
                iVar6 = FUN_0081fc50(&local_1d0,local_170,&local_1d8);
                iVar7 = FUN_0081fddc(&local_1d0,local_170,&local_168);
                iVar8 = FUN_0081fddc(&local_1d0,local_170,&local_1e0);
                    /* catch() { ... } // from try @ 0081e0a8 with catch @ 0081e05c */
                if ((iVar8 != 0 || iVar7 != 0) || (iVar6 != 0 || iVar5 != 0)) {
                  iVar4 = -1;
                }
                iVar5 = -0x67;
                if ((local_80 == 0 && CONCAT71(uStack_1d7,local_1d8) == 0) && local_1e0 == local_168
                   ) {
                  iVar5 = iVar4;
                }
                iVar4 = FUN_0081fddc(&local_1d0,local_170,&local_130);
                iVar6 = FUN_0081fddc(&local_1d0,local_170,local_128);
                    /* try { // try from 0081e0a4 to 0091e0a7 has its CatchHandler @ 0081e138 */
                    /* try { // try from 0081e0a8 to 0091e14f has its CatchHandler @ 0081e05c */
                local_160 = 0;
                if (iVar6 != 0 || iVar4 != 0) {
                  iVar5 = -1;
                }
                goto LAB_0081dec8;
              }
              break;
            }
            bVar1 = 0 < (long)uVar15;
            uVar15 = uVar15 - 1;
          } while (bVar1);
          uVar16 = uVar18;
        } while (uVar17 < uVar14);
      }
      free(pvVar12);
    }
  }
LAB_0081d9b8:
  lVar9 = local_170;
  lVar10 = FUN_00820098(&local_1d0,local_170,0,2);
  if (lVar10 == 0) {
                    /* catch() { ... } // from try @ 0081d93c with catch @ 0081d9e8 */
    uVar11 = FUN_008200b4(&local_1d0,lVar9);
    uVar14 = uVar11;
    if (0xfffe < uVar11) {
      uVar14 = 0xffff;
    }
                    /* catch() { ... } // from try @ 0081da4c with catch @ 0081da00 */
    pvVar12 = malloc(0x404);
    if (pvVar12 == (void *)0x0) goto LAB_0081d9d4;
    if (uVar11 < 5) {
      uVar14 = 0;
      iVar4 = -1;
    }
    else {
      uVar16 = 4;
      do {
        uVar17 = uVar16 + 0x400;
        uVar18 = uVar17;
        if (uVar14 <= uVar17) {
          uVar18 = uVar14;
        }
                    /* try { // try from 0081da48 to 0091da4b has its CatchHandler @ 0081da84 */
                    /* try { // try from 0081da4c to 0091da9b has its CatchHandler @ 0081da00 */
        uVar15 = uVar18;
        if (0x403 < uVar18) {
          uVar15 = 0x404;
        }
        lVar10 = FUN_00820098(&local_1d0,lVar9,uVar11 - uVar18,0);
        if ((lVar10 != 0) ||
           (uVar13 = (*pcStack_1c8)(local_198,lVar9,pvVar12,uVar15), uVar13 != uVar15)) break;
                    /* catch() { ... } // from try @ 0081da48 with catch @ 0081da84 */
        lVar10 = (ulong)((int)uVar15 - 4) + 1;
        do {
                    /* catch() { ... } // from try @ 0081dae8 with catch @ 0081da9c */
          if ((((*(char *)((long)pvVar12 + lVar10 + -1) == 'P') &&
               (*(char *)((long)pvVar12 + lVar10) == 'K')) &&
              (*(char *)((long)pvVar12 + lVar10 + 1) == '\x05')) &&
             (*(char *)((long)pvVar12 + lVar10 + 2) == '\x06')) {
            if ((uVar11 - uVar18) + lVar10 != 1) {
              iVar4 = 0;
                    /* try { // try from 0081dae4 to 0091dae7 has its CatchHandler @ 0081db20 */
              uVar14 = uVar11;
                    /* try { // try from 0081dae8 to 0091db37 has its CatchHandler @ 0081da9c */
              if (uVar16 + 0x400 <= uVar11) {
                uVar14 = uVar16 + 0x400;
              }
              if (0xfffe < uVar14) {
                uVar14 = 0xffff;
              }
              uVar14 = ((uVar11 - uVar14) + lVar10) - 1;
              goto LAB_0081db1c;
            }
            break;
          }
          lVar2 = lVar10 + -1;
          bVar1 = 0 < lVar10;
          lVar10 = lVar2;
        } while (lVar2 != 0 && bVar1);
        uVar16 = uVar18;
      } while (uVar17 < uVar14);
      uVar14 = 0;
      iVar4 = -1;
    }
LAB_0081db1c:
                    /* catch() { ... } // from try @ 0081dae4 with catch @ 0081db20 */
    free(pvVar12);
  }
  else {
LAB_0081d9d4:
    uVar14 = 0;
    iVar4 = -1;
  }
  local_84 = 0;
                    /* catch() { ... } // from try @ 0081db84 with catch @ 0081db38 */
  lVar10 = FUN_00820098(&local_1d0,local_170,uVar14,0);
  iVar5 = FUN_0081fc50(&local_1d0,local_170,&local_78);
  lVar9 = local_170;
  if (lVar10 != 0 || iVar5 != 0) {
    iVar4 = -1;
  }
  iVar5 = (*pcStack_1c8)(local_198,local_170,&local_80,1);
  if (iVar5 == 1) {
                    /* try { // try from 0081db80 to 0091db83 has its CatchHandler @ 0081dbbc */
    uVar11 = local_80 & 0xff;
                    /* try { // try from 0081db84 to 0091dbd3 has its CatchHandler @ 0081db38 */
    uVar16 = uVar11 << 8;
LAB_0081dbb0:
                    /* catch() { ... } // from try @ 0081db80 with catch @ 0081dbbc */
    iVar5 = (*pcStack_1c8)(local_198,lVar9,&local_80,1);
    if (iVar5 == 1) {
                    /* catch() { ... } // from try @ 0081dc5c with catch @ 0081dbd4 */
      local_80 = uVar11 | (local_80 & 0xff) << 8;
    }
    else {
      iVar5 = (*local_1a0)(local_198,lVar9);
      local_80 = uVar16 | uVar11;
      if (iVar5 != 0) {
        local_80 = 0;
        iVar4 = -1;
      }
    }
  }
  else {
    iVar5 = (*local_1a0)(local_198,lVar9);
    uVar11 = 0;
    if (iVar5 == 0) {
      uVar16 = 0;
      goto LAB_0081dbb0;
    }
    local_80 = 0;
    iVar4 = -1;
  }
  uVar11 = local_80;
  lVar9 = local_170;
  iVar5 = (*pcStack_1c8)(local_198,local_170,&local_1d8,1);
  if (iVar5 == 1) {
    uVar16 = (ulong)local_1d8;
    uVar17 = uVar16 << 8;
LAB_0081dc4c:
                    /* try { // try from 0081dc4c to 0091dc5b has its CatchHandler @ 0081dc80 */
                    /* try { // try from 0081dc5c to 0091dcab has its CatchHandler @ 0081dbd4 */
    iVar5 = (*pcStack_1c8)(local_198,lVar9,&local_1d8,1);
    if (iVar5 == 1) {
      uVar16 = uVar16 | (ulong)local_1d8 << 8;
    }
    else {
                    /* catch() { ... } // from try @ 0081dc4c with catch @ 0081dc80 */
      iVar5 = (*local_1a0)(local_198,lVar9);
      uVar16 = uVar17 | uVar16;
      if (iVar5 != 0) {
        uVar16 = 0;
        iVar4 = -1;
      }
    }
  }
  else {
    iVar5 = (*local_1a0)(local_198,lVar9);
    uVar16 = 0;
    if (iVar5 == 0) {
      uVar17 = 0;
      goto LAB_0081dc4c;
    }
    iVar4 = -1;
  }
  lVar9 = local_170;
                    /* catch() { ... } // from try @ 0081dcf8 with catch @ 0081dcac */
  iVar5 = (*pcStack_1c8)(local_198,local_170,&local_1d8,1);
  if (iVar5 == 1) {
    uVar17 = (ulong)local_1d8;
    uVar18 = uVar17 << 8;
LAB_0081dce4:
                    /* try { // try from 0081dcf4 to 0091dcf7 has its CatchHandler @ 0081dd88 */
                    /* try { // try from 0081dcf8 to 0091dd9f has its CatchHandler @ 0081dcac */
    iVar5 = (*pcStack_1c8)(local_198,lVar9,&local_1d8,1);
    if (iVar5 == 1) {
      uVar17 = uVar17 | (ulong)local_1d8 << 8;
    }
    else {
      iVar5 = (*local_1a0)(local_198,lVar9);
      uVar17 = uVar18 | uVar17;
      if (iVar5 != 0) {
        uVar17 = 0;
        iVar4 = -1;
      }
    }
  }
  else {
    iVar5 = (*local_1a0)(local_198,lVar9);
    uVar17 = 0;
    if (iVar5 == 0) {
      uVar18 = 0;
      goto LAB_0081dce4;
    }
    iVar4 = -1;
  }
  lVar9 = local_170;
  local_168 = uVar17;
  iVar5 = (*pcStack_1c8)(local_198,local_170,&local_1d8,1);
  if (iVar5 == 1) {
    uVar17 = (ulong)local_1d8;
    uVar18 = uVar17 << 8;
LAB_0081dd88:
                    /* catch() { ... } // from try @ 0081dcf4 with catch @ 0081dd88 */
    iVar5 = (*pcStack_1c8)(local_198,lVar9,&local_1d8,1);
                    /* catch() { ... } // from try @ 0081de34 with catch @ 0081dda0 */
    if (iVar5 == 1) {
      local_78 = uVar17 | (ulong)local_1d8 << 8;
    }
    else {
      iVar5 = (*local_1a0)(local_198,lVar9);
      local_78 = uVar18 | uVar17;
      if (iVar5 != 0) {
        local_78 = 0;
        iVar4 = -1;
      }
    }
  }
  else {
    iVar5 = (*local_1a0)(local_198,lVar9);
    if (iVar5 == 0) {
      uVar17 = 0;
      uVar18 = 0;
      goto LAB_0081dd88;
    }
    local_78 = 0;
    iVar4 = -1;
  }
  iVar5 = -0x67;
  if ((uVar11 == 0 && uVar16 == 0) && local_78 == local_168) {
    iVar5 = iVar4;
  }
  iVar4 = FUN_0081fc50(&local_1d0,local_170,&local_78);
  local_130 = local_78;
  iVar6 = FUN_0081fc50(&local_1d0,local_170,&local_78);
  lVar9 = local_170;
                    /* try { // try from 0081de24 to 0091de33 has its CatchHandler @ 0081de60 */
                    /* try { // try from 0081de34 to 0091de8b has its CatchHandler @ 0081dda0 */
  if (iVar6 != 0 || iVar4 != 0) {
    iVar5 = -1;
  }
  local_128[0] = local_78;
  iVar4 = (*pcStack_1c8)(local_198,local_170,&local_1d8,1);
  if (iVar4 == 1) {
    uVar11 = (ulong)local_1d8;
    uVar16 = uVar11 << 8;
LAB_0081de78:
    iVar4 = (*pcStack_1c8)(local_198,lVar9,&local_1d8,1);
    if (iVar4 == 1) {
      local_160 = uVar11 | (ulong)local_1d8 << 8;
    }
    else {
      iVar4 = (*local_1a0)(local_198,lVar9);
      local_160 = uVar16 | uVar11;
      if (iVar4 != 0) {
        local_160 = 0;
        goto LAB_0081df50;
      }
    }
LAB_0081dec8:
    if ((local_130 + local_128[0] <= uVar14) && (iVar5 == 0)) {
      local_90 = 0;
      local_88 = 0;
      local_158 = uVar14 - (local_130 + local_128[0]);
      local_138 = uVar14;
      pvVar12 = malloc(0x150);
      if (pvVar12 != (void *)0x0) {
        memcpy(pvVar12,&local_1d0,0x150);
        *(undefined8 *)((long)pvVar12 + 0x80) = 0;
        *(undefined8 *)((long)pvVar12 + 0x88) = *(undefined8 *)((long)pvVar12 + 0xa8);
        iVar4 = FUN_0081e2cc(pvVar12,(long)pvVar12 + 0xb0,(long)pvVar12 + 0x138,0,0,0,0,0,0);
        *(ulong *)((long)pvVar12 + 0x90) = (ulong)(iVar4 == 0);
      }
      goto LAB_0081df64;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0081de24 with catch @ 0081de60 */
    iVar4 = (*local_1a0)(local_198,lVar9);
    if (iVar4 == 0) {
      uVar11 = 0;
      uVar16 = 0;
      goto LAB_0081de78;
    }
    local_160 = 0;
  }
LAB_0081df50:
  (*pcStack_1a8)(local_198,local_170);
  pvVar12 = (void *)0x0;
LAB_0081df64:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pvVar12);
}


/* ELF VA 0x0071e0c0 | FUN_0081e0c0 */

void FUN_0081e0c0(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 == (undefined8 *)0x0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0081e0a4 with catch @ 0081e138 */
      FUN_0081d668(param_1,0,1);
      return;
    }
  }
  else {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    uStack_68 = param_2[3];
    uStack_70 = param_2[2];
    local_38 = 0;
    uStack_30 = 0;
    uStack_58 = param_2[5];
    local_60 = param_2[4];
    uStack_48 = param_2[7];
    uStack_50 = param_2[6];
    FUN_0081d668(param_1,&local_80,1);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0071e14c | FUN_0081e14c */

void FUN_0081e14c(undefined8 param_1)

{
                    /* catch() { ... } // from try @ 0081e1e4 with catch @ 0081e150 */
  FUN_0081d668(param_1,0,1);
  return;
}


/* ELF VA 0x0071e158 | FUN_0081e158 */

undefined8 FUN_0081e158(void *param_1)

{
  undefined8 *__ptr;
  
  if (param_1 != (void *)0x0) {
    __ptr = *(undefined8 **)((long)param_1 + 0x140);
    if (__ptr != (undefined8 *)0x0) {
      if ((void *)*__ptr != (void *)0x0) {
        free((void *)*__ptr);
      }
      *__ptr = 0;
      if (__ptr[0x10] == 8) {
        inflateEnd(__ptr + 1);
      }
      free(__ptr);
      *(undefined8 *)((long)param_1 + 0x140) = 0;
    }
    (**(code **)((long)param_1 + 0x28))
              (*(undefined8 *)((long)param_1 + 0x38),*(undefined8 *)((long)param_1 + 0x60));
    free(param_1);
    return 0;
  }
  return 0xffffff9a;
}


/* ELF VA 0x0071e1d4 | FUN_0081e1d4 */

undefined4 FUN_0081e1d4(long param_1)

{
  void *__ptr;
  undefined4 uVar1;
  undefined8 *__ptr_00;
  
                    /* try { // try from 0081e1d4 to 0091e1e3 has its CatchHandler @ 0081e210 */
                    /* try { // try from 0081e1e4 to 0091e23b has its CatchHandler @ 0081e150 */
  if ((param_1 == 0) ||
     (__ptr_00 = *(undefined8 **)(param_1 + 0x140), __ptr_00 == (undefined8 *)0x0)) {
    uVar1 = 0xffffff9a;
  }
  else {
    if ((__ptr_00[0x18] == 0) && (*(int *)(__ptr_00 + 0x27) == 0)) {
      uVar1 = 0;
      if (__ptr_00[0x15] != __ptr_00[0x16]) {
        uVar1 = 0xffffff97;
      }
      __ptr = (void *)*__ptr_00;
    }
    else {
      uVar1 = 0;
      __ptr = (void *)*__ptr_00;
    }
    if (__ptr != (void *)0x0) {
                    /* catch() { ... } // from try @ 0081e1d4 with catch @ 0081e210 */
      free(__ptr);
    }
    *__ptr_00 = 0;
    if (__ptr_00[0x10] == 8) {
      inflateEnd(__ptr_00 + 1);
    }
    free(__ptr_00);
    *(undefined8 *)(param_1 + 0x140) = 0;
  }
  return uVar1;
}


/* ELF VA 0x0071e270 | FUN_0081e270 */

undefined8 FUN_0081e270(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x68);
    param_2[1] = *(undefined8 *)(param_1 + 0x70);
    *param_2 = uVar1;
    return 0;
  }
  return 0xffffff9a;
}


/* ELF VA 0x0071e290 | FUN_0081e290 */

void FUN_0081e290(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_0081e2cc(param_1,param_2,0,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


/* ELF VA 0x0071e2cc | FUN_0081e2cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0081e2cc(long param_1,undefined8 *param_2,ulong *param_3,long param_4,ulong param_5,
                long param_6,ulong param_7,long param_8,ulong param_9)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  byte local_118 [8];
  ulong local_110;
  long local_108;
  ulong local_100;
  byte local_f8;
  uint7 uStack_f7;
  ulong uStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  uint local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  int local_78;
  int iStack_74;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    iVar3 = -0x66;
    goto LAB_0081ee28;
  }
  lVar8 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x60),
                       *(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x88),0);
  if ((lVar8 == 0) &&
     (iVar3 = FUN_0081fc50(param_1,*(undefined8 *)(param_1 + 0x60),&local_108), iVar3 == 0)) {
    iVar3 = 0;
    if (local_108 != 0x2014b50) {
      iVar3 = -0x67;
    }
  }
  else {
    iVar3 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x60);
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_f8,1);
  if (iVar4 == 1) {
    uVar11 = (ulong)local_f8;
    uVar14 = uVar11 << 8;
LAB_0081e3a8:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_f8,1);
    bVar2 = local_f8;
    if (iVar4 == 1) {
      local_f8 = (byte)uVar11;
      uStack_f7 = (uint7)bVar2;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      uVar14 = uVar14 | uVar11;
      if (iVar4 != 0) {
        uVar14 = 0;
      }
      local_f8 = (byte)uVar14;
      uStack_f7 = (uint7)(uVar14 >> 8);
      if (iVar4 != 0) goto LAB_0081e3f8;
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar11 = 0;
      uVar14 = 0;
      goto LAB_0081e3a8;
    }
    local_f8 = 0;
    uStack_f7 = 0;
LAB_0081e3f8:
    iVar3 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x60);
                    /* catch() { ... } // from try @ 0081e49c with catch @ 0081e40c */
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
  if (iVar4 == 1) {
    uVar14 = local_100 & 0xff;
    uVar11 = uVar14 << 8;
LAB_0081e44c:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
    if (iVar4 == 1) {
      uStack_f0 = uVar14 | (local_100 & 0xff) << 8;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      uStack_f0 = uVar11 | uVar14;
                    /* try { // try from 0081e48c to 0091e49b has its CatchHandler @ 0081e4c0 */
      if (iVar4 != 0) goto LAB_0081e49c;
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_0081e44c;
    }
LAB_0081e49c:
    uStack_f0 = 0;
                    /* try { // try from 0081e49c to 0091e4eb has its CatchHandler @ 0081e40c */
    iVar3 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x60);
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
                    /* catch() { ... } // from try @ 0081e48c with catch @ 0081e4c0 */
  if (iVar4 == 1) {
    uVar14 = local_100 & 0xff;
    uVar11 = uVar14 << 8;
LAB_0081e4f0:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
    if (iVar4 == 1) {
      local_e8 = uVar14 | (local_100 & 0xff) << 8;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      local_e8 = uVar11 | uVar14;
      if (iVar4 != 0) goto LAB_0081e540;
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_0081e4f0;
    }
LAB_0081e540:
    local_e8 = 0;
    iVar3 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x60);
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
  if (iVar4 == 1) {
    uVar14 = local_100 & 0xff;
    uVar11 = uVar14 << 8;
LAB_0081e594:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
    if (iVar4 == 1) {
      uStack_e0 = uVar14 | (local_100 & 0xff) << 8;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      uStack_e0 = uVar11 | uVar14;
      if (iVar4 != 0) goto LAB_0081e5e4;
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_0081e594;
    }
LAB_0081e5e4:
    uStack_e0 = 0;
    iVar3 = -1;
  }
  iVar4 = FUN_0081fc50(param_1,*(undefined8 *)(param_1 + 0x60),&local_d8);
  auVar16._4_4_ = local_d8;
  auVar16._0_4_ = local_d8;
  auVar16._8_4_ = local_d8;
  auVar16._12_4_ = local_d8;
  auVar17 = NEON_ushl(ZEXT416(local_d8),_DAT_001602e0,4);
  auVar16 = NEON_ushl(auVar16,_DAT_00161440,4);
  iStack_74 = (local_d8 >> 0x19) + 0x7bc;
  local_78 = (local_d8 >> 0x15 & 0xf) - 1;
  auVar17._0_8_ =
       CONCAT17(auVar16[7] & DAT_00162500._7_1_,
                CONCAT16(auVar16[6] & DAT_00162500._6_1_,
                         CONCAT15(auVar16[5] & DAT_00162500._5_1_,
                                  CONCAT14(auVar16[4] & DAT_00162500._4_1_,
                                           CONCAT13(auVar17[3] & DAT_00162500._3_1_,
                                                    CONCAT12(auVar17[2] & DAT_00162500._2_1_,
                                                             CONCAT11(auVar17[1] &
                                                                      DAT_00162500._1_1_,
                                                                      auVar17[0] & DAT_00162500)))))
                        ));
  auVar17[8] = auVar16[8] & DAT_00162500._8_1_;
  auVar17[9] = auVar16[9] & DAT_00162500._9_1_;
  auVar17[10] = auVar16[10] & DAT_00162500._10_1_;
  auVar17[0xb] = auVar16[0xb] & DAT_00162500._11_1_;
  auVar17[0xc] = auVar16[0xc] & DAT_00162500._12_1_;
  auVar17[0xd] = auVar16[0xd] & DAT_00162500._13_1_;
  auVar17[0xe] = auVar16[0xe] & DAT_00162500._14_1_;
  auVar17[0xf] = auVar16[0xf] & DAT_00162500._15_1_;
  uStack_80 = auVar17._8_8_;
  local_88 = auVar17._0_8_;
  iVar5 = FUN_0081fc50(auVar17,_DAT_00162500,0xfffffffbffffffff,param_1,
                       *(undefined8 *)(param_1 + 0x60),&uStack_d0);
  iVar6 = FUN_0081fc50(param_1,*(undefined8 *)(param_1 + 0x60),&local_110);
  local_c8 = local_110;
  iVar7 = FUN_0081fc50(param_1,*(undefined8 *)(param_1 + 0x60),&local_110);
  uVar15 = *(undefined8 *)(param_1 + 0x60);
  if ((iVar7 != 0 || iVar6 != 0) || (iVar5 != 0 || iVar4 != 0)) {
    iVar3 = -1;
  }
  uStack_c0 = local_110;
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
  if (iVar4 == 1) {
    uVar14 = local_100 & 0xff;
    uVar11 = uVar14 << 8;
LAB_0081e6f8:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
    if (iVar4 == 1) {
      local_b8 = uVar14 | (local_100 & 0xff) << 8;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      local_b8 = uVar11 | uVar14;
      if (iVar4 != 0) goto LAB_0081e748;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0081e768 with catch @ 0081e6d8 */
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_0081e6f8;
    }
LAB_0081e748:
    local_b8 = 0;
    iVar3 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x60);
                    /* try { // try from 0081e758 to 0091e767 has its CatchHandler @ 0081e78c */
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
                    /* try { // try from 0081e768 to 0091e7b7 has its CatchHandler @ 0081e6d8 */
  if (iVar4 == 1) {
    uVar14 = local_100 & 0xff;
    uVar11 = uVar14 << 8;
LAB_0081e79c:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
    if (iVar4 == 1) {
      uStack_b0 = uVar14 | (local_100 & 0xff) << 8;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      uStack_b0 = uVar11 | uVar14;
      if (iVar4 != 0) goto LAB_0081e7ec;
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_0081e79c;
    }
LAB_0081e7ec:
    uStack_b0 = 0;
    iVar3 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x60);
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
  if (iVar4 == 1) {
    uVar14 = local_100 & 0xff;
    uVar11 = uVar14 << 8;
LAB_0081e840:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
    if (iVar4 == 1) {
      local_a8 = uVar14 | (local_100 & 0xff) << 8;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      local_a8 = uVar11 | uVar14;
      if (iVar4 != 0) goto LAB_0081e890;
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_0081e840;
    }
LAB_0081e890:
    local_a8 = 0;
    iVar3 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x60);
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
  if (iVar4 == 1) {
    uVar14 = local_100 & 0xff;
    uVar11 = uVar14 << 8;
LAB_0081e8e4:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
    if (iVar4 == 1) {
      uStack_a0 = uVar14 | (local_100 & 0xff) << 8;
    }
    else {
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      uStack_a0 = uVar11 | uVar14;
      if (iVar4 != 0) goto LAB_0081e934;
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_0081e8e4;
    }
LAB_0081e934:
    uStack_a0 = 0;
                    /* catch() { ... } // from try @ 0081e9c8 with catch @ 0081e934 */
    iVar3 = -1;
  }
  uVar15 = *(undefined8 *)(param_1 + 0x60);
  iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
  if (iVar4 == 1) {
    uVar14 = local_100 & 0xff;
    uVar11 = uVar14 << 8;
LAB_0081e988:
    iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,&local_100,1);
    if (iVar4 == 1) {
      local_98 = uVar14 | (local_100 & 0xff) << 8;
    }
    else {
                    /* try { // try from 0081e9b8 to 0091e9c7 has its CatchHandler @ 0081e9f4 */
      iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
      local_98 = uVar11 | uVar14;
                    /* try { // try from 0081e9c8 to 0091ea1f has its CatchHandler @ 0081e934 */
      if (iVar4 != 0) goto LAB_0081e9d8;
    }
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
    if (iVar4 == 0) {
      uVar14 = 0;
      uVar11 = 0;
      goto LAB_0081e988;
    }
LAB_0081e9d8:
    local_98 = 0;
    iVar3 = -1;
  }
  iVar4 = FUN_0081fc50(param_1,*(undefined8 *)(param_1 + 0x60),&uStack_90);
                    /* catch() { ... } // from try @ 0081e9b8 with catch @ 0081e9f4 */
  iVar5 = FUN_0081fc50(param_1,*(undefined8 *)(param_1 + 0x60),&local_110);
  uVar14 = local_b8;
  if (iVar5 != 0 || iVar4 != 0) {
    iVar3 = -1;
  }
  local_100 = local_110;
  if (param_4 == 0) {
    if (param_6 != 0) goto LAB_0081ea74;
LAB_0081eab8:
    lVar8 = uStack_b0 + uVar14;
    uVar11 = uStack_b0;
  }
  else {
    if (iVar3 == 0) {
      uVar11 = param_5;
      if (local_b8 < param_5) {
        *(undefined1 *)(param_4 + local_b8) = 0;
        uVar11 = local_b8;
      }
      iVar3 = 0;
      if ((param_5 != 0) && (local_b8 != 0)) {
        uVar9 = (**(code **)(param_1 + 8))
                          (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x60),param_4,
                           uVar11);
        iVar3 = -(uint)(uVar9 != uVar11);
      }
      uVar14 = uVar14 - uVar11;
    }
    if (param_6 == 0) goto LAB_0081eab8;
LAB_0081ea74:
    uVar11 = uStack_b0;
    if (iVar3 != 0) goto LAB_0081eab8;
    uVar9 = uStack_b0;
    if (param_7 <= uStack_b0) {
      uVar9 = param_7;
    }
    if (uVar14 == 0) {
      iVar3 = 0;
      uVar14 = 0;
    }
    else {
      lVar8 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x60),uVar14,1);
      iVar3 = -(uint)(lVar8 != 0);
      if (lVar8 == 0) {
        uVar14 = 0;
      }
    }
    if (((param_7 != 0) && (uVar11 != 0)) &&
       (uVar13 = (**(code **)(param_1 + 8))
                           (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x60),param_6,
                            uVar9), uVar13 != uVar9)) {
      iVar3 = -1;
    }
    lVar8 = (uVar11 - uVar9) + uVar14;
  }
  if ((iVar3 == 0) && (uVar11 != 0)) {
    lVar8 = lVar8 - uVar11;
    if (lVar8 == 0) {
      iVar3 = 0;
      lVar8 = 0;
    }
    else {
      lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x60),lVar8,1);
      iVar3 = -(uint)(lVar10 != 0);
      if (lVar10 == 0) {
        lVar8 = 0;
      }
    }
    uVar14 = 0;
    do {
      uVar15 = *(undefined8 *)(param_1 + 0x60);
      iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,local_118,1);
      if (iVar4 == 1) {
        uVar9 = (ulong)local_118[0];
        uVar13 = uVar9 << 8;
LAB_0081ebbc:
        iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,local_118,1);
        if (iVar4 == 1) {
          uVar9 = uVar9 | (ulong)local_118[0] << 8;
        }
        else {
          iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
          uVar9 = uVar13 | uVar9;
          if (iVar4 != 0) {
            uVar9 = 0;
            iVar3 = -1;
          }
        }
      }
      else {
        iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
        uVar9 = 0;
        if (iVar4 == 0) {
          uVar13 = 0;
          goto LAB_0081ebbc;
        }
        iVar3 = -1;
      }
      uVar15 = *(undefined8 *)(param_1 + 0x60);
      iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,local_118,1);
      if (iVar4 == 1) {
        uVar13 = (ulong)local_118[0];
        uVar12 = uVar13 << 8;
LAB_0081ec5c:
        iVar4 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),uVar15,local_118,1);
        if (iVar4 != 1) {
                    /* catch() { ... } // from try @ 0081ed28 with catch @ 0081ec98 */
          iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
          uVar13 = uVar12 | uVar13;
          if (iVar4 != 0) {
            uVar13 = 0;
            iVar3 = -1;
          }
          goto joined_r0x0081ec50;
        }
        uVar13 = uVar13 | (ulong)local_118[0] << 8;
        if (uVar9 == 1) goto LAB_0081ecb4;
LAB_0081eb40:
        lVar10 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x60),uVar13,1);
        if (lVar10 != 0) {
          iVar3 = -1;
        }
      }
      else {
        iVar4 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),uVar15);
        uVar13 = 0;
        if (iVar4 == 0) {
          uVar12 = 0;
          goto LAB_0081ec5c;
        }
        iVar3 = -1;
joined_r0x0081ec50:
        if (uVar9 != 1) goto LAB_0081eb40;
LAB_0081ecb4:
        if ((uStack_c0 == 0xffffffffffffffff) &&
           (iVar4 = FUN_0081fddc(param_1,*(undefined8 *)(param_1 + 0x60),&uStack_c0), iVar4 != 0)) {
          iVar3 = -1;
        }
        if ((local_c8 == 0xffffffffffffffff) &&
           (iVar4 = FUN_0081fddc(param_1,*(undefined8 *)(param_1 + 0x60),&local_c8), iVar4 != 0)) {
          iVar3 = -1;
        }
                    /* try { // try from 0081ed18 to 0091ed27 has its CatchHandler @ 0081ed4c */
        if ((local_100 == 0xffffffffffffffff) &&
           (iVar4 = FUN_0081fddc(param_1,*(undefined8 *)(param_1 + 0x60),&local_100), iVar4 != 0)) {
          iVar3 = -1;
        }
                    /* try { // try from 0081ed28 to 0091ed77 has its CatchHandler @ 0081ec98 */
        uVar11 = uStack_b0;
        if ((uStack_a0 == 0xffffffffffffffff) &&
           (iVar4 = FUN_0081fc50(param_1,*(undefined8 *)(param_1 + 0x60),local_118),
           uVar11 = uStack_b0, iVar4 != 0)) {
          iVar3 = -1;
        }
      }
      uVar14 = uVar14 + uVar13 + 4;
    } while (uVar14 < uVar11);
  }
  uVar14 = local_a8;
  if ((param_8 != 0) && (iVar3 == 0)) {
    uVar11 = param_9;
    if (local_a8 < param_9) {
      *(undefined1 *)(param_8 + local_a8) = 0;
      uVar11 = local_a8;
    }
    if (lVar8 == 0) {
      iVar3 = 0;
    }
    else {
      lVar8 = FUN_00820098(param_1,*(undefined8 *)(param_1 + 0x60),lVar8,1);
      iVar3 = -(uint)(lVar8 != 0);
    }
    if (((param_9 != 0) && (uVar14 != 0)) &&
       (uVar14 = (**(code **)(param_1 + 8))
                           (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x60),param_8,
                            uVar11), uVar14 != uVar11)) {
      iVar3 = -1;
    }
  }
  if ((param_2 != (undefined8 *)0x0) && (iVar3 == 0)) {
    param_2[0xd] = uStack_90;
    param_2[0xc] = local_98;
    param_2[0xf] = uStack_80;
    param_2[0xe] = local_88;
    param_2[0x10] = CONCAT44(iStack_74,local_78);
    param_2[5] = uStack_d0;
    param_2[4] = CONCAT44(uStack_d4,local_d8);
    param_2[7] = uStack_c0;
    param_2[6] = local_c8;
    param_2[9] = uStack_b0;
    param_2[8] = local_b8;
    param_2[0xb] = uStack_a0;
    param_2[10] = local_a8;
    param_2[1] = uStack_f0;
    *param_2 = CONCAT71(uStack_f7,local_f8);
    param_2[3] = uStack_e0;
    param_2[2] = local_e8;
  }
  if ((param_3 != (ulong *)0x0) && (iVar3 == 0)) {
    *param_3 = local_100;
  }
LAB_0081ee28:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0071ee7c | FUN_0081ee7c */

undefined8 FUN_0081ee7c(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0xa8);
    uVar1 = FUN_0081e2cc(param_1,param_1 + 0xb0,param_1 + 0x138,0,0,0,0,0,0);
    *(ulong *)(param_1 + 0x90) = (ulong)((int)uVar1 == 0);
    return uVar1;
  }
                    /* catch() { ... } // from try @ 0081ef70 with catch @ 0081eee0 */
  return 0xffffff9a;
}


/* ELF VA 0x0071eee4 | FUN_0081eee4 */

undefined8 FUN_0081eee4(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    return 0xffffff9a;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    lVar1 = *(long *)(param_1 + 0x80) + 1;
    if ((*(long *)(param_1 + 0x68) == 0xffff) || (lVar1 != *(long *)(param_1 + 0x68))) {
                    /* try { // try from 0081ef60 to 0091ef6f has its CatchHandler @ 0081ef94 */
      *(long *)(param_1 + 0x80) = lVar1;
      *(long *)(param_1 + 0x88) =
           *(long *)(param_1 + 0xf0) + *(long *)(param_1 + 0xf8) +
           *(long *)(param_1 + 0x100) + *(long *)(param_1 + 0x88) + 0x2e;
                    /* try { // try from 0081ef70 to 0091efbf has its CatchHandler @ 0081eee0 */
      uVar2 = FUN_0081e2cc(param_1,param_1 + 0xb0,param_1 + 0x138,0,0,0,0,0,0);
      *(ulong *)(param_1 + 0x90) = (ulong)((int)uVar2 == 0);
      return uVar2;
    }
  }
  return 0xffffff9c;
}


/* ELF VA 0x0071ef94 | FUN_0081ef94 */

void FUN_0081ef94(long param_1,byte *param_2,uint param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  int iVar9;
  size_t sVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  byte local_169 [257];
  long local_68;
  
                    /* catch() { ... } // from try @ 0081ef60 with catch @ 0081ef94 */
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  if ((param_1 == 0) || (sVar10 = strlen((char *)param_2), 0xff < sVar10)) {
    uVar11 = 0xffffff9a;
  }
  else {
    if (*(long *)(param_1 + 0x90) != 0) {
      uVar20 = *(undefined8 *)(param_1 + 0x118);
      uVar16 = *(undefined8 *)(param_1 + 0x110);
      uVar27 = *(undefined8 *)(param_1 + 0x128);
      uVar24 = *(undefined8 *)(param_1 + 0x120);
      uVar2 = *(undefined8 *)(param_1 + 0x130);
      uVar4 = *(undefined8 *)(param_1 + 0x138);
      uVar3 = *(undefined8 *)(param_1 + 0x80);
      uVar5 = *(undefined8 *)(param_1 + 0x88);
      uVar21 = *(undefined8 *)(param_1 + 0xd8);
      uVar17 = *(undefined8 *)(param_1 + 0xd0);
      uVar28 = *(undefined8 *)(param_1 + 0xe8);
      uVar25 = *(undefined8 *)(param_1 + 0xe0);
      uVar22 = *(undefined8 *)(param_1 + 0xf8);
      uVar18 = *(undefined8 *)(param_1 + 0xf0);
      uVar31 = *(undefined8 *)(param_1 + 0x108);
      uVar30 = *(undefined8 *)(param_1 + 0x100);
      *(undefined8 *)(param_1 + 0x80) = 0;
      *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0xa8);
      uVar23 = *(undefined8 *)(param_1 + 0xb8);
      uVar19 = *(undefined8 *)(param_1 + 0xb0);
      uVar29 = *(undefined8 *)(param_1 + 200);
      uVar26 = *(undefined8 *)(param_1 + 0xc0);
      uVar11 = FUN_0081e2cc(param_1,param_1 + 0xb0,param_1 + 0x138,0,0,0,0,0,0);
      iVar9 = (int)uVar11;
      *(ulong *)(param_1 + 0x90) = (ulong)(iVar9 == 0);
      do {
                    /* catch() { ... } // from try @ 0081f1dc with catch @ 0081f14c */
        if ((iVar9 != 0) ||
           (uVar11 = FUN_0081e2cc(param_1,0,0,local_169,0x100,0,0,0,0), (int)uVar11 != 0))
        goto LAB_0081f05c;
        if (param_3 < 2) {
          iVar9 = strcmp((char *)local_169,(char *)param_2);
          if (iVar9 == 0) {
            uVar11 = 0;
            goto LAB_0081f098;
          }
        }
        else {
          pbVar12 = local_169;
          pbVar13 = param_2;
          do {
            bVar6 = *pbVar12;
            bVar7 = *pbVar13;
            uVar14 = bVar6 - 0x20;
            uVar15 = bVar7 - 0x20;
            if (0x19 < bVar6 - 0x61) {
              uVar14 = (uint)bVar6;
            }
            if (0x19 < bVar7 - 0x61) {
              uVar15 = (uint)bVar7;
            }
            if ((uVar14 & 0xff) == 0) {
                    /* try { // try from 0081f1cc to 0091f1db has its CatchHandler @ 0081f200 */
              uVar14 = -(uint)((uVar15 & 0xff) != 0);
              uVar11 = (ulong)uVar14;
              if (uVar14 == 0) goto LAB_0081f098;
              break;
            }
            if ((uVar15 & 0xff) < (uVar14 & 0xff)) break;
            pbVar13 = pbVar13 + 1;
            pbVar12 = pbVar12 + 1;
          } while ((uVar15 - 1 & 0xff) < (uVar14 & 0xff));
        }
                    /* try { // try from 0081f1dc to 0091f22b has its CatchHandler @ 0081f14c */
        if (*(long *)(param_1 + 0x90) == 0) goto LAB_0081f1fc;
        lVar1 = *(long *)(param_1 + 0x80) + 1;
        if ((*(long *)(param_1 + 0x68) != 0xffff) && (lVar1 == *(long *)(param_1 + 0x68)))
        goto LAB_0081f1fc;
        *(long *)(param_1 + 0x80) = lVar1;
        *(long *)(param_1 + 0x88) =
             *(long *)(param_1 + 0xf0) + *(long *)(param_1 + 0xf8) +
             *(long *)(param_1 + 0x100) + *(long *)(param_1 + 0x88) + 0x2e;
        uVar11 = FUN_0081e2cc(param_1,param_1 + 0xb0,param_1 + 0x138,0,0,0,0,0,0);
        iVar9 = (int)uVar11;
        *(ulong *)(param_1 + 0x90) = (ulong)(iVar9 == 0);
      } while( true );
    }
    uVar11 = 0xffffff9c;
  }
LAB_0081f098:
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
LAB_0081f1fc:
  uVar11 = 0xffffff9c;
                    /* catch() { ... } // from try @ 0081f1cc with catch @ 0081f200 */
LAB_0081f05c:
  *(undefined8 *)(param_1 + 0x80) = uVar3;
  *(undefined8 *)(param_1 + 0x88) = uVar5;
  *(undefined8 *)(param_1 + 0x128) = uVar27;
  *(undefined8 *)(param_1 + 0x120) = uVar24;
  *(undefined8 *)(param_1 + 0x108) = uVar31;
  *(undefined8 *)(param_1 + 0x100) = uVar30;
  *(undefined8 *)(param_1 + 0x118) = uVar20;
  *(undefined8 *)(param_1 + 0x110) = uVar16;
  *(undefined8 *)(param_1 + 0x130) = uVar2;
  *(undefined8 *)(param_1 + 0x138) = uVar4;
  *(undefined8 *)(param_1 + 0xd8) = uVar21;
  *(undefined8 *)(param_1 + 0xd0) = uVar17;
  *(undefined8 *)(param_1 + 0xe8) = uVar28;
  *(undefined8 *)(param_1 + 0xe0) = uVar25;
  *(undefined8 *)(param_1 + 0xf8) = uVar22;
  *(undefined8 *)(param_1 + 0xf0) = uVar18;
  *(undefined8 *)(param_1 + 0xb8) = uVar23;
  *(undefined8 *)(param_1 + 0xb0) = uVar19;
  *(undefined8 *)(param_1 + 200) = uVar29;
  *(undefined8 *)(param_1 + 0xc0) = uVar26;
  goto LAB_0081f098;
}


/* ELF VA 0x0071f208 | FUN_0081f208 */

undefined8 FUN_0081f208(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (undefined8 *)0x0)) {
    if (*(long *)(param_1 + 0x90) == 0) {
      return 0xffffff9c;
    }
    uVar1 = 0;
    auVar2 = NEON_ext(*(undefined1 (*) [16])(param_1 + 0x80),*(undefined1 (*) [16])(param_1 + 0x80),
                      8,1);
    param_2[1] = auVar2._8_8_;
    *param_2 = auVar2._0_8_;
  }
  return uVar1;
}


/* ELF VA 0x0071f23c | FUN_0081f23c */

undefined8 FUN_0081f23c(long param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = 0xffffff9a;
  if ((param_1 != 0) && (param_2 != (undefined1 (*) [16])0x0)) {
    auVar2 = NEON_ext(*param_2,*param_2,8,1);
    *(long *)(param_1 + 0x88) = auVar2._8_8_;
    *(long *)(param_1 + 0x80) = auVar2._0_8_;
    uVar1 = FUN_0081e2cc(param_1,param_1 + 0xb0,param_1 + 0x138,0,0,0,0,0,0);
    *(ulong *)(param_1 + 0x90) = (ulong)((int)uVar1 == 0);
  }
  return uVar1;
}


/* ELF VA 0x0071f2ac | FUN_0081f2ac */

void FUN_0081f2ac(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 long param_5)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  byte bVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong local_80;
  long local_78;
  byte local_6c [4];
  long local_68;
  
  lVar1 = tpidr_el0;
  iVar5 = -0x66;
  local_68 = *(long *)(lVar1 + 0x28);
  if (((param_1 == (undefined8 *)0x0) || (param_5 != 0)) || (param_1[0x12] == 0)) goto LAB_0081f358;
  puVar11 = (undefined8 *)param_1[0x28];
  if (puVar11 != (undefined8 *)0x0) {
    if ((void *)*puVar11 != (void *)0x0) {
      free((void *)*puVar11);
    }
    *puVar11 = 0;
    if (puVar11[0x10] == 8) {
      inflateEnd(puVar11 + 1);
    }
    free(puVar11);
    param_1[0x28] = 0;
  }
  lVar6 = FUN_00820098(param_1,param_1[0xc],param_1[0xf] + param_1[0x27],0);
  if (lVar6 == 0) {
    iVar3 = FUN_0081fc50(param_1,param_1[0xc],&local_78);
    uVar12 = param_1[0xc];
    iVar5 = 0;
    if (local_78 != 0x4034b50) {
      iVar5 = -0x67;
    }
    if (iVar3 != 0) {
      iVar5 = -1;
    }
    iVar3 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
    if (iVar3 == 1) {
      uVar14 = (ulong)local_6c[0];
                    /* catch() { ... } // from try @ 0081f42c with catch @ 0081f3e0 */
      uVar16 = uVar14 << 8;
LAB_0081f408:
      iVar3 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
      if (iVar3 == 1) {
                    /* try { // try from 0081f428 to 0091f42b has its CatchHandler @ 0081f4dc */
                    /* try { // try from 0081f42c to 0091f4f3 has its CatchHandler @ 0081f3e0 */
        local_80 = uVar14 | (ulong)local_6c[0] << 8;
      }
      else {
        iVar3 = (*(code *)param_1[6])(param_1[7],uVar12);
        local_80 = uVar16 | uVar14;
        if (iVar3 != 0) goto LAB_0081f458;
      }
    }
    else {
      iVar3 = (*(code *)param_1[6])(param_1[7],uVar12);
      if (iVar3 == 0) {
        uVar14 = 0;
        uVar16 = 0;
        goto LAB_0081f408;
      }
LAB_0081f458:
      local_80 = 0;
      iVar5 = -1;
    }
    uVar12 = param_1[0xc];
    iVar3 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
    bVar13 = local_6c[0];
    if (iVar3 == 1) {
LAB_0081f4ac:
      iVar3 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
                    /* catch() { ... } // from try @ 0081f428 with catch @ 0081f4dc */
      if ((iVar3 != 1) && (iVar3 = (*(code *)param_1[6])(param_1[7],uVar12), iVar3 != 0)) {
        bVar13 = 0;
        iVar5 = -1;
      }
    }
    else {
      iVar3 = (*(code *)param_1[6])(param_1[7],uVar12);
      bVar13 = 0;
      if (iVar3 == 0) goto LAB_0081f4ac;
      iVar5 = -1;
    }
    uVar12 = param_1[0xc];
                    /* catch() { ... } // from try @ 0081f540 with catch @ 0081f4f4 */
    iVar3 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
    if (iVar3 == 1) {
      uVar16 = (ulong)local_6c[0];
      uVar14 = uVar16 << 8;
LAB_0081f53c:
                    /* try { // try from 0081f53c to 0091f53f has its CatchHandler @ 0081f5b8 */
                    /* try { // try from 0081f540 to 0091f5cf has its CatchHandler @ 0081f4f4 */
      iVar3 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
      if (iVar3 == 1) {
        uVar14 = (ulong)local_6c[0] << 8;
      }
      else {
        iVar3 = (*(code *)param_1[6])(param_1[7],uVar12);
        if (iVar3 != 0) {
          local_80 = 0;
          iVar5 = -1;
          goto LAB_0081f5cc;
        }
      }
      local_80 = uVar16 | uVar14;
      if (iVar5 == 0) {
                    /* catch() { ... } // from try @ 0081f53c with catch @ 0081f5b8 */
        if (((local_80 == param_1[0x19]) && (local_80 < 0xd)) &&
           ((1L << (uVar16 & 0x3f) & 0x1101U) != 0)) {
          iVar5 = 0;
        }
        else {
          iVar5 = -0x67;
        }
      }
    }
    else {
      iVar3 = (*(code *)param_1[6])(param_1[7],uVar12);
      if (iVar3 == 0) {
        uVar16 = 0;
        uVar14 = 0;
        goto LAB_0081f53c;
      }
      local_80 = 0;
      iVar5 = -1;
    }
LAB_0081f5cc:
                    /* catch() { ... } // from try @ 0081f61c with catch @ 0081f5d0 */
    iVar3 = FUN_0081fc50(param_1,param_1[0xc],&local_80);
    iVar4 = FUN_0081fc50(param_1,param_1[0xc],&local_80);
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        iVar5 = -1;
      }
      if (iVar5 == 0) {
        if (local_80 == param_1[0x1b]) {
                    /* try { // try from 0081f618 to 0091f61b has its CatchHandler @ 0081f6ac */
          iVar5 = 0;
                    /* try { // try from 0081f61c to 0091f6c3 has its CatchHandler @ 0081f5d0 */
        }
        else {
          iVar5 = -0x67;
          if ((bVar13 & 8) != 0) {
            iVar5 = 0;
          }
        }
      }
    }
    else {
      iVar5 = -1;
    }
    iVar3 = FUN_0081fc50(param_1,param_1[0xc],&local_80);
    if (iVar3 == 0) {
      if ((iVar5 == 0) && (local_80 != 0xffffffff)) {
        if (local_80 == param_1[0x1c]) {
          iVar5 = 0;
        }
        else {
          iVar5 = -0x67;
          if ((bVar13 & 8) != 0) {
            iVar5 = 0;
          }
        }
      }
    }
    else {
      iVar5 = -1;
    }
    iVar3 = FUN_0081fc50(param_1,param_1[0xc],&local_80);
    if (iVar3 == 0) {
      if ((iVar5 == 0) && (local_80 != 0xffffffff)) {
        if (local_80 == param_1[0x1d]) {
          iVar5 = 0;
        }
        else {
          iVar5 = -0x67;
          if ((bVar13 & 8) != 0) {
            iVar5 = 0;
          }
        }
      }
    }
    else {
      iVar5 = -1;
    }
    uVar12 = param_1[0xc];
    iVar3 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
    if (iVar3 == 1) {
      uVar14 = (ulong)local_6c[0];
      uVar16 = uVar14 << 8;
LAB_0081f6a4:
                    /* catch() { ... } // from try @ 0081f618 with catch @ 0081f6ac */
      iVar3 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
      if (iVar3 == 1) {
                    /* catch() { ... } // from try @ 0081f758 with catch @ 0081f6c4 */
        uVar16 = (ulong)local_6c[0] << 8;
LAB_0081f73c:
        uVar14 = uVar16 | uVar14;
        if (iVar5 != 0) goto LAB_0081f744;
        bVar2 = uVar14 == param_1[0x1e];
      }
      else {
        iVar3 = (*(code *)param_1[6])(param_1[7],uVar12);
        if (iVar3 == 0) goto LAB_0081f73c;
        uVar14 = 0;
        bVar2 = false;
      }
    }
    else {
      iVar3 = (*(code *)param_1[6])(param_1[7],uVar12);
      uVar14 = 0;
      if (iVar3 == 0) {
        uVar16 = 0;
        goto LAB_0081f6a4;
      }
LAB_0081f744:
      bVar2 = false;
                    /* try { // try from 0081f748 to 0091f757 has its CatchHandler @ 0081f784 */
    }
                    /* try { // try from 0081f758 to 0091f7af has its CatchHandler @ 0081f6c4 */
    uVar12 = param_1[0xc];
    iVar5 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
    if (iVar5 == 1) {
      uVar17 = (uint)local_6c[0];
      uVar15 = (uint)local_6c[0] << 8;
                    /* catch() { ... } // from try @ 0081f748 with catch @ 0081f784 */
    }
    else {
      iVar5 = (*(code *)param_1[6])(param_1[7],uVar12);
      if (iVar5 != 0) goto LAB_0081f354;
      uVar17 = 0;
      uVar15 = 0;
    }
    iVar5 = (*(code *)param_1[1])(param_1[7],uVar12,local_6c,1);
    if (iVar5 == 1) {
      uVar15 = (uint)local_6c[0] << 8;
    }
    else {
      iVar5 = (*(code *)param_1[6])(param_1[7],uVar12);
      if (iVar5 != 0) goto LAB_0081f354;
    }
    if (bVar2) {
      lVar6 = param_1[0x27];
      puVar11 = malloc(0x140);
      if (puVar11 == (undefined8 *)0x0) {
        iVar5 = -0x68;
        goto LAB_0081f358;
      }
      pvVar7 = malloc(0x4000);
      puVar11[0x11] = uVar14 + lVar6 + 0x1e;
      *puVar11 = pvVar7;
      *(uint *)(puVar11 + 0x12) = uVar15 | uVar17;
      puVar11[0x13] = 0;
      *(int *)(puVar11 + 0x27) = param_4;
      if (pvVar7 == (void *)0x0) {
        free(puVar11);
        iVar5 = -0x68;
        goto LAB_0081f358;
      }
      puVar11[0x10] = 0;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = (int)param_1[0x19];
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 6;
        uVar16 = param_1[0x18] & 6;
        if (uVar16 == 2) {
          uVar8 = 9;
        }
        else if (uVar16 == 6) {
          uVar8 = 1;
        }
        else {
          if (uVar16 != 4) goto LAB_0081f8ac;
          uVar8 = 2;
        }
        *param_3 = uVar8;
      }
LAB_0081f8ac:
      uVar18 = param_1[5];
      uVar10 = param_1[4];
      uVar21 = param_1[7];
      uVar20 = param_1[6];
      uVar12 = param_1[0x1b];
      puVar11[0x14] = 0;
      puVar11[6] = 0;
      puVar11[0x1e] = uVar18;
      puVar11[0x1d] = uVar10;
      uVar19 = param_1[9];
      uVar18 = param_1[8];
      puVar11[0x15] = 0;
      puVar11[0x16] = uVar12;
      uVar10 = param_1[10];
      puVar11[0x22] = uVar19;
      puVar11[0x21] = uVar18;
      uVar12 = param_1[0xc];
      puVar11[0x20] = uVar21;
      puVar11[0x1f] = uVar20;
      uVar21 = param_1[1];
      uVar20 = *param_1;
      uVar19 = param_1[3];
      uVar18 = param_1[2];
      puVar11[0x23] = uVar10;
      puVar11[0x24] = uVar12;
      lVar9 = param_1[0x19];
      uVar12 = param_1[0xf];
      puVar11[0x1a] = uVar21;
      puVar11[0x19] = uVar20;
      puVar11[0x1c] = uVar19;
      puVar11[0x1b] = uVar18;
      puVar11[0x25] = lVar9;
      puVar11[0x26] = uVar12;
      if ((param_4 == 0) && (lVar9 == 0xc)) {
        *(undefined4 *)(puVar11 + 0x27) = 1;
      }
      else if ((param_4 == 0) && (lVar9 == 8)) {
        puVar11[1] = 0;
        *(undefined4 *)(puVar11 + 2) = 0;
        puVar11[10] = 0;
        puVar11[0xb] = 0;
        puVar11[9] = 0;
        iVar5 = inflateInit2_(puVar11 + 1,0xfffffff1,"1.2.8",0x70);
        if (iVar5 != 0) {
          free(puVar11);
          goto LAB_0081f358;
        }
        lVar6 = param_1[0x27];
        puVar11[0x10] = 8;
      }
      uVar10 = param_1[0x1d];
      uVar12 = param_1[0x1c];
      iVar5 = 0;
      *(undefined4 *)(puVar11 + 2) = 0;
      param_1[0x28] = puVar11;
      puVar11[0x18] = uVar10;
      puVar11[0x17] = uVar12;
      puVar11[0xf] = lVar6 + (ulong)((uVar15 | uVar17) + (int)uVar14) + 0x1e;
      *(undefined4 *)(param_1 + 0x29) = 0;
      goto LAB_0081f358;
    }
  }
LAB_0081f354:
  iVar5 = -0x67;
LAB_0081f358:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


/* ELF VA 0x0071f998 | FUN_0081f998 */

void FUN_0081f998(undefined8 param_1)

{
  FUN_0081f2ac(param_1,0,0,0,0);
  return;
}


/* ELF VA 0x0071f9ac | FUN_0081f9ac */

int FUN_0081f9ac(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  
  if ((param_1 == 0) || (plVar10 = *(long **)(param_1 + 0x140), plVar10 == (long *)0x0)) {
    iVar7 = -0x66;
  }
  else if (*plVar10 == 0) {
    iVar7 = -100;
  }
  else if (param_3 == 0) {
    iVar7 = 0;
  }
  else {
    uVar4 = (ulong)param_3;
    plVar10[4] = param_2;
    *(uint *)(plVar10 + 5) = param_3;
    if (((ulong)plVar10[0x18] < uVar4) && ((int)plVar10[0x27] == 0)) {
      param_3 = (uint)plVar10[0x18];
      *(uint *)(plVar10 + 5) = param_3;
    }
                    /* catch() { ... } // from try @ 0081faa8 with catch @ 0081fa10 */
    if ((plVar10[0x17] + (ulong)*(uint *)(plVar10 + 2) < uVar4) && ((int)plVar10[0x27] != 0)) {
      param_3 = *(uint *)(plVar10 + 2) + (int)plVar10[0x17];
      *(uint *)(plVar10 + 5) = param_3;
    }
    iVar7 = 0;
    while (param_3 != 0) {
      uVar8 = *(uint *)(plVar10 + 2);
      if (uVar8 == 0) {
        uVar4 = plVar10[0x17];
        if (uVar4 == 0) {
          uVar4 = 0;
          lVar5 = plVar10[0x25];
        }
        else {
          if (0x3fff < uVar4) {
            uVar4 = 0x4000;
          }
          lVar5 = FUN_00820098(plVar10 + 0x19,plVar10[0x24],plVar10[0x26] + plVar10[0xf],0);
          if ((lVar5 != 0) ||
             (uVar3 = (*(code *)plVar10[0x1a])(plVar10[0x20],plVar10[0x24],*plVar10,uVar4),
             uVar3 != uVar4)) {
            return -1;
          }
          *(int *)(plVar10 + 2) = (int)uVar4;
          plVar10[1] = *plVar10;
          plVar10[0xf] = plVar10[0xf] + uVar4;
          plVar10[0x17] = plVar10[0x17] - uVar4;
          lVar5 = plVar10[0x25];
        }
        uVar8 = (uint)uVar4;
        if (lVar5 != 0) goto LAB_0081fae0;
LAB_0081fae8:
        if ((uVar8 == 0) && (plVar10[0x17] == 0)) {
          return iVar7;
        }
        uVar1 = *(uint *)(plVar10 + 5);
        if (uVar8 <= *(uint *)(plVar10 + 5)) {
          uVar1 = uVar8;
        }
        uVar4 = (ulong)uVar1;
        if (uVar1 == 0) {
          uVar3 = 0;
        }
        else {
          uVar6 = 0;
          do {
            *(undefined1 *)(plVar10[4] + uVar6) = *(undefined1 *)(plVar10[1] + uVar6);
            uVar6 = uVar6 + 1;
            uVar3 = uVar4;
          } while (uVar4 != uVar6);
        }
        plVar10[0x14] = plVar10[0x14] + uVar3;
        lVar5 = crc32(plVar10[0x15],plVar10[4],uVar4);
        iVar7 = uVar1 + iVar7;
        plVar10[0x15] = lVar5;
        plVar10[0x18] = plVar10[0x18] - uVar3;
                    /* try { // try from 0081fa98 to 0091faa7 has its CatchHandler @ 0081facc */
        *(uint *)(plVar10 + 2) = (int)plVar10[2] - uVar1;
                    /* try { // try from 0081faa8 to 0091faf7 has its CatchHandler @ 0081fa10 */
        *(uint *)(plVar10 + 5) = (int)plVar10[5] - uVar1;
        plVar10[4] = plVar10[4] + uVar3;
        plVar10[1] = plVar10[1] + uVar3;
        plVar10[6] = plVar10[6] + uVar3;
      }
      else {
        lVar5 = plVar10[0x25];
        if (lVar5 == 0) goto LAB_0081fae8;
LAB_0081fae0:
        if ((int)plVar10[0x27] != 0) goto LAB_0081fae8;
        if (lVar5 != 0xc) {
          lVar9 = plVar10[6];
          lVar5 = plVar10[4];
          iVar2 = inflate(plVar10 + 1,2);
          if ((-1 < iVar2) && (plVar10[7] != 0)) {
            iVar2 = -3;
          }
          uVar4 = plVar10[6] - lVar9;
          plVar10[0x14] = plVar10[0x14] + uVar4;
          lVar5 = crc32(plVar10[0x15],lVar5,uVar4 & 0xffffffff);
          iVar7 = iVar7 + (int)uVar4;
          plVar10[0x15] = lVar5;
          plVar10[0x18] = plVar10[0x18] - uVar4;
          if (iVar2 != 0) {
            if (iVar2 == 1) {
              return iVar7;
            }
            return iVar2;
          }
        }
      }
      param_3 = *(uint *)(plVar10 + 5);
                    /* catch() { ... } // from try @ 0081fa98 with catch @ 0081facc */
    }
  }
  return iVar7;
}


/* ELF VA 0x0071fc50 | FUN_0081fc50 */

void FUN_0081fc50(long param_1,undefined8 param_2,ulong *param_3)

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
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_58,1);
  if (iVar2 == 1) {
    uVar5 = (ulong)local_58[0];
  }
  else {
                    /* catch() { ... } // from try @ 0081fd3c with catch @ 0081fca8 */
    iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
    uVar5 = 0;
    if (iVar2 != 0) {
      iVar2 = -1;
      goto LAB_0081fdac;
    }
  }
  iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_54,1);
  if (iVar2 == 1) {
    uVar6 = (ulong)local_54[0] << 8;
    uVar4 = (ulong)local_54[0];
LAB_0081fd0c:
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_50,1);
    if (iVar2 == 1) {
                    /* try { // try from 0081fd2c to 0091fd3b has its CatchHandler @ 0081fd68 */
      uVar4 = (ulong)local_50[0];
    }
    else {
                    /* try { // try from 0081fd3c to 0091fd93 has its CatchHandler @ 0081fca8 */
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      if (iVar2 != 0) goto LAB_0081fd48;
    }
    uVar6 = uVar5 | uVar6 | uVar4 << 0x10;
                    /* catch() { ... } // from try @ 0081fd2c with catch @ 0081fd68 */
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
      goto LAB_0081fd0c;
    }
LAB_0081fd48:
    iVar2 = -1;
    uVar5 = 0;
  }
LAB_0081fdac:
  *param_3 = uVar5;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ELF VA 0x0071fddc | FUN_0081fddc */

void FUN_0081fddc(long param_1,undefined8 param_2,ulong *param_3)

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
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
  if (iVar2 == 1) {
    uVar6 = (ulong)local_6c[0];
LAB_0081fe54:
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar4 = (ulong)local_6c[0] << 8;
      uVar7 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      if (iVar2 != 0) goto LAB_0081ffd8;
      uVar4 = (ulong)(uint)((int)uVar6 << 8);
      uVar7 = uVar6;
    }
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar7 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      if (iVar2 != 0) goto LAB_0081ffd8;
    }
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar8 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      uVar8 = uVar7;
      if (iVar2 != 0) goto LAB_0081ffd8;
    }
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar9 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      uVar9 = uVar8;
      if (iVar2 != 0) goto LAB_0081ffd8;
    }
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar10 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      uVar10 = uVar9;
      if (iVar2 != 0) goto LAB_0081ffd8;
    }
    iVar2 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x38),param_2,local_6c,1);
    if (iVar2 == 1) {
      uVar5 = (ulong)local_6c[0];
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),param_2);
      uVar5 = uVar10;
      if (iVar2 != 0) goto LAB_0081ffd8;
    }
                    /* catch() { ... } // from try @ 008200ac with catch @ 00820018 */
    uVar6 = uVar6 | uVar4 | uVar7 << 0x10 | uVar8 << 0x18 | uVar9 << 0x20 | uVar10 << 0x28 |
            uVar5 << 0x30;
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
    if (iVar2 == 0) goto LAB_0081fe54;
LAB_0081ffd8:
    iVar2 = -1;
    uVar4 = 0;
  }
  *param_3 = uVar4;
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ELF VA 0x0072007c | FUN_0082007c */

void FUN_0082007c(undefined8 *param_1)

{
  if ((code *)*param_1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00820088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)(param_1[7]);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00820094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[8])(param_1[7]);
  return;
}


/* ELF VA 0x00720098 | FUN_00820098 */

void FUN_00820098(long param_1)

{
                    /* try { // try from 0082009c to 009200ab has its CatchHandler @ 008200d8 */
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008200a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x38));
    return;
  }
                    /* try { // try from 008200ac to 00920103 has its CatchHandler @ 00820018 */
                    /* WARNING: Could not recover jumptable at 0x008200b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x50))(*(undefined8 *)(param_1 + 0x38));
  return;
}


/* ELF VA 0x007200b4 | FUN_008200b4 */

void FUN_008200b4(long param_1)

{
  long lVar1;
  
  lVar1 = 0x48;
  if (*(long *)(param_1 + 0x20) != 0) {
    lVar1 = 0x18;
  }
                    /* WARNING: Could not recover jumptable at 0x008200d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + lVar1))(*(undefined8 *)(param_1 + 0x38));
  return;
}


/* ELF VA 0x007200d8 | FUN_008200d8 */

void FUN_008200d8(undefined8 param_1,FILE *param_2,void *param_3,size_t param_4)

{
                    /* catch() { ... } // from try @ 0082009c with catch @ 008200d8 */
  fread(param_3,1,param_4,param_2);
  return;
}


/* ELF VA 0x007200f0 | FUN_008200f0 */

void FUN_008200f0(undefined8 param_1,FILE *param_2,void *param_3,size_t param_4)

{
  fwrite(param_3,1,param_4,param_2);
  return;
}

