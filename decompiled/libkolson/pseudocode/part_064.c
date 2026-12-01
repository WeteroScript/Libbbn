/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0055416c | FUN_0065416c */

void FUN_0065416c(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_0065416c(param_1,*param_2);
    FUN_0065416c(param_1,param_2[1]);
    plVar3 = (long *)param_2[8];
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
      bVar1 = *(byte *)(param_2 + 4);
    }
    else {
                    /* try { // try from 006541e4 to 007541f3 has its CatchHandler @ 00654218 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* try { // try from 006541f4 to 00754243 has its CatchHandler @ 0065416c */
      FUN_00825464(plVar3);
      bVar1 = *(byte *)(param_2 + 4);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00554204 | FUN_00654204 */

void FUN_00654204(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
                    /* catch() { ... } // from try @ 006541e4 with catch @ 00654218 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x00554260 | FUN_00654260 */

void FUN_00654260(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00980ec0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_00980ec0);
    if (iVar2 != 0) {
      DAT_00980eb8 = (ulong *)FUN_00654418(&uStack_29);
      if (*(char *)((long)DAT_00980eb8 + 0x7f) != '\0') {
        *(undefined1 *)((long)DAT_00980eb8 + 0x7f) = 0;
        *DAT_00980eb8 = *DAT_00980eb8 ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[1] = DAT_00980eb8[1] ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[2] = DAT_00980eb8[2] ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[3] = DAT_00980eb8[3] ^ 0x8707dd23b1c9b5ef;
        *(byte *)(DAT_00980eb8 + 0xf) = (byte)DAT_00980eb8[0xf] ^ 0xef;
        DAT_00980eb8[4] = DAT_00980eb8[4] ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[5] = DAT_00980eb8[5] ^ 0x8707dd23b1c9b5ef;
        *(byte *)((long)DAT_00980eb8 + 0x79) = *(byte *)((long)DAT_00980eb8 + 0x79) ^ 0xb5;
        DAT_00980eb8[6] = DAT_00980eb8[6] ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[7] = DAT_00980eb8[7] ^ 0x8707dd23b1c9b5ef;
        *(byte *)((long)DAT_00980eb8 + 0x7a) = *(byte *)((long)DAT_00980eb8 + 0x7a) ^ 0xc9;
        DAT_00980eb8[8] = DAT_00980eb8[8] ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[9] = DAT_00980eb8[9] ^ 0x8707dd23b1c9b5ef;
        *(byte *)((long)DAT_00980eb8 + 0x7b) = *(byte *)((long)DAT_00980eb8 + 0x7b) ^ 0xb1;
        DAT_00980eb8[10] = DAT_00980eb8[10] ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[0xb] = DAT_00980eb8[0xb] ^ 0x8707dd23b1c9b5ef;
        *(byte *)((long)DAT_00980eb8 + 0x7c) = *(byte *)((long)DAT_00980eb8 + 0x7c) ^ 0x23;
                    /* catch() { ... } // from try @ 00654450 with catch @ 006543c0 */
        *(byte *)((long)DAT_00980eb8 + 0x7d) = *(byte *)((long)DAT_00980eb8 + 0x7d) ^ 0xdd;
        DAT_00980eb8[0xc] = DAT_00980eb8[0xc] ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[0xd] = DAT_00980eb8[0xd] ^ 0x8707dd23b1c9b5ef;
        DAT_00980eb8[0xe] = DAT_00980eb8[0xe] ^ 0x8707dd23b1c9b5ef;
        *(byte *)((long)DAT_00980eb8 + 0x7e) = *(byte *)((long)DAT_00980eb8 + 0x7e) ^ 7;
      }
      FUN_00850a04(&DAT_00980ec0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00980eb8);
}


/* ELF VA 0x00554418 | FUN_00654418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00654418(void)

{
  int iVar1;
  
                    /* try { // try from 00654450 to 0075449f has its CatchHandler @ 006543c0 */
  if (((DAT_00980f48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980f48), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00654440 with catch @ 00654474 */
    uRam0000000000980f10 = 0x37d76af39145646e;
    _DAT_00980f08 = 0x56b20da16071655b;
    uRam0000000000980f20 = 0x8d665f30c19003f;
    _DAT_00980f18 = 0xfd65df20419073f;
    uRam0000000000980f30 = 0xd7fda66042646f;
    _DAT_00980f28 = 0x56b70da1604864cf;
    uRam0000000000980f3f = 0x764f30919083f32;
    DAT_00980f37 = 0x33;
    uRam0000000000980f38 = 0xd76bf30919073f;
    DAT_00980f47 = 1;
    uRam0000000000980ed0 = 0x3fd765f33718053f;
    _DAT_00980ec8 = 0x3bd765f30c19253f;
    uRam0000000000980ee0 = 0x32d755f23a18073f;
    _DAT_00980ed8 = 0x32d75df20e1995d5;
    uRam0000000000980ef0 = 0xb331fda160716553;
    _DAT_00980ee8 = 0x57bf0d9861e9083f;
    uRam0000000000980f00 = 0x57b10d9d617d65cf;
    _DAT_00980ef8 = 0xbc960d9b615565cf;
    __cxa_atexit(FUN_006544cc,&DAT_00980ec8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980f48);
    return &DAT_00980ec8;
  }
                    /* try { // try from 00654440 to 0075444f has its CatchHandler @ 00654474 */
  return &DAT_00980ec8;
}


/* ELF VA 0x005544cc | FUN_006544cc */

void FUN_006544cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x77) = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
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


/* ELF VA 0x005544ec | FUN_006544ec */

void FUN_006544ec(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *local_68;
  undefined8 *local_60;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  if (param_1[2] != 0) {
    local_60 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    *plVar9 = 0;
    param_1[2] = 0;
    puVar7 = (undefined8 *)local_60[1];
    if (puVar7 != (undefined8 *)0x0) {
      local_60 = puVar7;
    }
    if (local_60 == (undefined8 *)0x0) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      local_68 = (undefined8 *)local_60[2];
      if (local_68 != (undefined8 *)0x0) {
        puVar7 = (undefined8 *)*local_68;
        if (puVar7 == local_60) {
          puVar7 = (undefined8 *)local_68[1];
          *local_68 = 0;
          while (puVar7 != (undefined8 *)0x0) {
            do {
              local_68 = puVar7;
              puVar7 = (undefined8 *)*local_68;
            } while ((undefined8 *)*local_68 != (undefined8 *)0x0);
            puVar7 = (undefined8 *)local_68[1];
          }
        }
        else {
          local_68[1] = 0;
          while (puVar7 != (undefined8 *)0x0) {
            do {
              local_68 = puVar7;
              puVar7 = (undefined8 *)*local_68;
            } while ((undefined8 *)*local_68 != (undefined8 *)0x0);
            puVar7 = (undefined8 *)local_68[1];
          }
        }
      }
      if (param_2 == param_3) {
        FUN_0065416c(param_1,local_60);
        puVar7 = local_68;
      }
      else {
        do {
          puVar3 = local_68;
          FUN_00826250(local_60 + 4,param_2 + 4);
          lVar5 = param_2[7];
          lVar1 = param_2[8];
          if (lVar1 != 0) {
            FUN_0086d320(1,lVar1 + 8);
          }
          plVar9 = (long *)local_60[8];
          local_60[7] = lVar5;
          local_60[8] = lVar1;
                    /* catch() { ... } // from try @ 00654690 with catch @ 006545fc */
          if ((plVar9 != (long *)0x0) &&
             (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar5 == 0)) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            FUN_00825464(plVar9);
          }
          FUN_006547d4(param_1,local_60);
          local_60 = local_68;
          if (local_68 == (undefined8 *)0x0) {
            puVar7 = (undefined8 *)0x0;
            plVar9 = (long *)param_2[1];
            plVar10 = param_2;
            if ((long *)param_2[1] != (long *)0x0) goto LAB_006546ac;
LAB_006546bc:
            do {
              param_2 = (long *)plVar10[2];
              bVar4 = (long *)*param_2 != plVar10;
              plVar10 = param_2;
            } while (bVar4);
          }
          else {
            puVar7 = (undefined8 *)local_68[2];
            if (puVar7 != (undefined8 *)0x0) {
              puVar8 = (undefined8 *)*puVar7;
              if (puVar8 == local_68) {
                    /* try { // try from 00654680 to 0075468f has its CatchHandler @ 006546b4 */
                puVar8 = (undefined8 *)puVar7[1];
                *puVar7 = 0;
                while (puVar8 != (undefined8 *)0x0) {
                  do {
                    puVar7 = puVar8;
                    /* try { // try from 00654690 to 007546df has its CatchHandler @ 006545fc */
                    puVar8 = (undefined8 *)*puVar7;
                  } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
                  puVar8 = (undefined8 *)puVar7[1];
                }
              }
              else {
                puVar7[1] = 0;
                while (puVar8 != (undefined8 *)0x0) {
                  do {
                    puVar7 = puVar8;
                    puVar8 = (undefined8 *)*puVar7;
                  } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
                  puVar8 = (undefined8 *)puVar7[1];
                }
              }
            }
            plVar9 = (long *)param_2[1];
            plVar10 = param_2;
            local_68 = puVar7;
            if ((long *)param_2[1] == (long *)0x0) goto LAB_006546bc;
LAB_006546ac:
            do {
              param_2 = plVar9;
                    /* catch() { ... } // from try @ 00654680 with catch @ 006546b4 */
              plVar9 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((puVar3 != (undefined8 *)0x0) && (param_2 != param_3));
        FUN_0065416c(param_1,puVar3);
      }
      if (puVar7 == (undefined8 *)0x0) goto joined_r0x00654730;
      puVar3 = (undefined8 *)puVar7[2];
      while (puVar8 = puVar3, puVar8 != (undefined8 *)0x0) {
        puVar7 = puVar8;
        puVar3 = (undefined8 *)puVar8[2];
      }
    }
    FUN_0065416c(param_1,puVar7);
  }
joined_r0x00654730:
  while (param_2 != param_3) {
    FUN_00654948(param_1,param_2 + 4);
    plVar9 = (long *)param_2[1];
    plVar10 = param_2;
    if ((long *)param_2[1] == (long *)0x0) {
      do {
        param_2 = (long *)plVar10[2];
        bVar4 = (long *)*param_2 != plVar10;
        plVar10 = param_2;
      } while (bVar4);
    }
    else {
      do {
        param_2 = plVar9;
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x005547d4 | FUN_006547d4 */

undefined8 * FUN_006547d4(long *param_1,undefined8 *param_2)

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
                    /* catch() { ... } // from try @ 00654904 with catch @ 00654874 */
        plVar6 = (long *)*plVar8;
        plVar7 = plVar8;
        if ((long *)*plVar8 == (long *)0x0) goto LAB_00654890;
      }
      plVar6 = (long *)plVar8[1];
    } while ((long *)plVar8[1] != (long *)0x0);
    plVar7 = plVar8 + 1;
  }
LAB_00654890:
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


/* ELF VA 0x005548e4 | FUN_006548e4 */

void FUN_006548e4(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
                    /* try { // try from 006548f4 to 00754903 has its CatchHandler @ 00654928 */
  FUN_0065416c(*param_1,param_1[2]);
                    /* try { // try from 00654904 to 00754953 has its CatchHandler @ 00654874 */
  if (param_1[1] != 0) {
    lVar1 = *(long *)(param_1[1] + 0x10);
    if (lVar1 != 0) {
      do {
        lVar2 = lVar1;
        lVar1 = *(long *)(lVar2 + 0x10);
      } while (lVar1 != 0);
      param_1[1] = lVar2;
    }
                    /* catch() { ... } // from try @ 006548f4 with catch @ 00654928 */
    FUN_0065416c(*param_1);
    return;
  }
  return;
}


/* ELF VA 0x00554948 | FUN_00654948 */

void FUN_00654948(long *param_1,byte *param_2)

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
  puVar6 = (undefined8 *)FUN_0086ab34(0x48);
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
  lVar10 = *(long *)(param_2 + 0x20);
  puVar6[7] = *(undefined8 *)(param_2 + 0x18);
  puVar6[8] = lVar10;
  if (lVar10 != 0) {
    FUN_0086d320(1,lVar10 + 8);
  }
  plVar9 = (long *)*plVar12;
  if (plVar9 == (long *)0x0) {
LAB_00654a60:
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
        if ((long *)*plVar12 == (long *)0x0) goto LAB_00654a60;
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


/* ELF VA 0x00554b14 | FUN_00654b14 */

void FUN_00654b14(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      plVar2 = *(long **)((long)__ptr + 0x40);
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x30));
      }
    }
                    /* try { // try from 00654b78 to 00754b87 has its CatchHandler @ 00654bac */
                    /* try { // try from 00654b88 to 00754bd7 has its CatchHandler @ 00654af8 */
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00554b9c | FUN_00654b9c */

long * FUN_00654b9c(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  
                    /* catch() { ... } // from try @ 00654b78 with catch @ 00654bac */
  lVar11 = tpidr_el0;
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
          goto joined_r0x00654d44;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_00654c9c;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_00654c9c:
  plVar9 = (long *)FUN_0086ab34(0x48);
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
  plVar9[7] = 0;
  plVar9[8] = 0;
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
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x00654d44:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
                    /* catch() { ... } // from try @ 00654de8 with catch @ 00654d58 */
  return plVar9;
}


/* ELF VA 0x00554d98 | FUN_00654d98 */

void FUN_00654d98(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar5 = param_2[1];
  uVar3 = param_3[1];
  uVar11 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar10 = NEON_uaddlv(uVar11,1);
  uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
  if (uVar7 < 2) {
    uVar3 = uVar5 - 1 & uVar3;
  }
  else if (uVar5 <= uVar3) {
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = uVar3 / uVar5;
    }
    uVar3 = uVar3 - uVar9 * uVar5;
  }
                    /* try { // try from 00654dd8 to 00754de7 has its CatchHandler @ 00654e0c */
  plVar2 = *(long **)(*param_2 + uVar3 * 8);
  do {
    plVar6 = plVar2;
                    /* try { // try from 00654de8 to 00754e37 has its CatchHandler @ 00654d58 */
    plVar2 = (long *)*plVar6;
  } while ((long *)*plVar6 != param_3);
  if (plVar6 != param_2 + 2) {
    uVar9 = plVar6[1];
    if (uVar7 < 2) {
                    /* catch() { ... } // from try @ 00654dd8 with catch @ 00654e0c */
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_00654e68;
  }
  if (*param_3 != 0) {
    uVar9 = *(ulong *)(*param_3 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_00654e68;
  }
  *(undefined8 *)(*param_2 + uVar3 * 8) = 0;
LAB_00654e68:
  lVar8 = *param_3;
  if (lVar8 != 0) {
    uVar9 = *(ulong *)(lVar8 + 8);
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
    if (uVar9 != uVar3) {
      *(long **)(*param_2 + uVar9 * 8) = plVar6;
      lVar8 = *param_3;
    }
  }
  lVar4 = param_2[3];
  *plVar6 = lVar8;
  *param_3 = 0;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  param_2[3] = lVar4 + -1;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


/* ELF VA 0x00554ed0 | FUN_00654ed0 */

void FUN_00654ed0(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') && (*(long *)((long)__ptr + 0x20) != 0)) {
      FUN_00825464();
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00554f24 | FUN_00654f24 */

long * FUN_00654f24(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *unaff_x26;
  undefined2 uVar16;
  float fVar17;
  
  lVar5 = tpidr_el0;
  lVar4 = *(long *)(lVar5 + 0x28);
  plVar14 = (long *)param_1[1];
  plVar15 = (long *)*param_2;
  if (plVar14 != (long *)0x0) {
    uVar3 = CONCAT17(POPCOUNT((char)((ulong)plVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)plVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)plVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)plVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)plVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)plVar14 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  plVar14 >> 8)),POPCOUNT((char)plVar14))))))));
    uVar16 = NEON_uaddlv(uVar3,1);
    uVar11 = CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x26 = (long *)((long)plVar14 - 1U & (ulong)plVar15);
    }
    else {
      unaff_x26 = plVar15;
      if (plVar14 <= plVar15) {
        uVar2 = 0;
        if (plVar14 != (long *)0x0) {
          uVar2 = (ulong)plVar15 / (ulong)plVar14;
        }
        unaff_x26 = (long *)((long)plVar15 - uVar2 * (long)plVar14);
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + (long)unaff_x26 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      if (uVar11 < 2) {
        do {
          if ((long *)plVar13[1] == plVar15) {
            if ((long *)plVar13[2] == plVar15) goto LAB_00655030;
          }
          else if ((long *)((ulong)plVar13[1] & (long)plVar14 - 1U) != unaff_x26) break;
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          plVar6 = (long *)plVar13[1];
          if (plVar6 == plVar15) {
            if ((long *)plVar13[2] == plVar15) goto LAB_00655030;
          }
          else {
                    /* catch() { ... } // from try @ 00655084 with catch @ 00654ff4 */
            if (plVar14 <= plVar6) {
              uVar11 = 0;
              if (plVar14 != (long *)0x0) {
                uVar11 = (ulong)plVar6 / (ulong)plVar14;
              }
              plVar6 = (long *)((long)plVar6 - uVar11 * (long)plVar14);
            }
            if (plVar6 != unaff_x26) break;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar13 = (long *)FUN_0086ab34(0x28);
  lVar10 = param_1[3];
  plVar6 = (long *)*param_4;
  *plVar13 = 0;
  plVar13[1] = (long)plVar15;
  fVar17 = *(float *)(param_1 + 4);
  lVar7 = *plVar6;
                    /* try { // try from 00655074 to 00755083 has its CatchHandler @ 006550a8 */
  plVar13[4] = 0;
  plVar13[2] = lVar7;
  plVar13[3] = 0;
                    /* try { // try from 00655084 to 007550d3 has its CatchHandler @ 00654ff4 */
  plVar6 = plVar13;
  if ((plVar14 == (long *)0x0) || (fVar17 * (float)plVar14 < (float)(lVar10 + 1))) {
    if (plVar14 < (long *)0x3) {
      uVar11 = 1;
    }
    else {
      uVar11 = (ulong)(((ulong)plVar14 & (long)plVar14 - 1U) != 0);
    }
    plVar8 = (long *)(uVar11 | (long)plVar14 << 1);
    plVar12 = (long *)(long)((float)(lVar10 + 1) / fVar17);
    if (plVar8 <= plVar12) {
      plVar8 = plVar12;
    }
    if ((long)plVar8 - 1U == 0) {
      plVar8 = (long *)0x2;
    }
    else if (((ulong)plVar8 & (long)plVar8 - 1U) != 0) {
      plVar6 = (long *)FUN_00824cb0(plVar8);
      plVar14 = (long *)param_1[1];
      plVar8 = plVar6;
    }
    if (plVar14 < plVar8) {
LAB_00655118:
      plVar6 = (long *)FUN_006552a0(param_1,plVar8);
    }
    else if (plVar8 < plVar14) {
      plVar6 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar14 < (long *)0x3) ||
         (uVar3 = CONCAT17(POPCOUNT((char)((ulong)plVar14 >> 0x38)),
                           CONCAT16(POPCOUNT((char)((ulong)plVar14 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)((ulong)plVar14 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)((ulong)plVar14 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)((ulong)plVar14 >>
                                                                              0x18)),
                                                               CONCAT12(POPCOUNT((char)((ulong)
                                                  plVar14 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)plVar14 >> 8)),
                                                           POPCOUNT((char)plVar14)))))))),
         uVar16 = NEON_uaddlv(uVar3,1),
         1 < (CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar16) & 0xffffffff))) {
        plVar6 = (long *)FUN_00824cb0();
      }
      else if ((long *)0x1 < plVar6) {
        plVar6 = (long *)(1L << (-LZCOUNT((long)plVar6 + -1) & 0x3fU));
      }
      if (plVar8 <= plVar6) {
        plVar8 = plVar6;
      }
      if (plVar8 < plVar14) goto LAB_00655118;
    }
    plVar14 = (long *)param_1[1];
                    /* catch() { ... } // from try @ 00655238 with catch @ 006551a0 */
    if (((ulong)plVar14 & (long)plVar14 - 1U) == 0) {
      unaff_x26 = (long *)((long)plVar14 - 1U & (ulong)plVar15);
      lVar7 = *param_1;
      plVar8 = *(long **)(lVar7 + (long)unaff_x26 * 8);
      goto joined_r0x006551f8;
    }
    if (plVar15 < plVar14) {
      lVar7 = *param_1;
      plVar8 = *(long **)(lVar7 + (long)plVar15 * 8);
      unaff_x26 = plVar15;
      goto joined_r0x006551f8;
    }
    uVar11 = 0;
    if (plVar14 != (long *)0x0) {
      uVar11 = (ulong)plVar15 / (ulong)plVar14;
    }
    unaff_x26 = (long *)((long)plVar15 - uVar11 * (long)plVar14);
    lVar7 = *param_1;
    plVar8 = *(long **)(lVar7 + (long)unaff_x26 * 8);
    if (plVar8 == (long *)0x0) goto LAB_006551b4;
LAB_006550a8:
                    /* catch() { ... } // from try @ 00655074 with catch @ 006550a8 */
    *plVar13 = *plVar8;
LAB_00655230:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar7 = *param_1;
    plVar8 = *(long **)(lVar7 + (long)unaff_x26 * 8);
joined_r0x006551f8:
    if (plVar8 != (long *)0x0) goto LAB_006550a8;
LAB_006551b4:
    lVar10 = *plVar1;
    *plVar1 = (long)plVar13;
    *plVar13 = lVar10;
    *(long **)(lVar7 + (long)unaff_x26 * 8) = plVar1;
    if (*plVar13 != 0) {
      plVar15 = *(long **)(*plVar13 + 8);
      if (((ulong)plVar14 & (long)plVar14 - 1U) == 0) {
        plVar15 = (long *)((ulong)plVar15 & (long)plVar14 - 1U);
      }
      else if (plVar14 <= plVar15) {
        uVar11 = 0;
        if (plVar14 != (long *)0x0) {
          uVar11 = (ulong)plVar15 / (ulong)plVar14;
        }
        plVar15 = (long *)((long)plVar15 - uVar11 * (long)plVar14);
      }
                    /* try { // try from 00655228 to 00755237 has its CatchHandler @ 0065525c */
      plVar8 = (long *)(*param_1 + (long)plVar15 * 8);
      goto LAB_00655230;
    }
  }
                    /* try { // try from 00655238 to 00755287 has its CatchHandler @ 006551a0 */
  uVar3 = 1;
  param_1[3] = param_1[3] + 1;
  lVar5 = *(long *)(lVar5 + 0x28);
joined_r0x00655040:
  if (lVar5 != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar6,uVar3);
  }
                    /* catch() { ... } // from try @ 00655228 with catch @ 0065525c */
  return plVar13;
LAB_00655030:
  uVar3 = 0;
  lVar5 = *(long *)(lVar5 + 0x28);
  plVar6 = param_1;
  goto joined_r0x00655040;
}


/* ELF VA 0x005552a0 | FUN_006552a0 */

void FUN_006552a0(long *param_1,ulong param_2)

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
LAB_00655430:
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
          goto LAB_00655430;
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


/* ELF VA 0x00555484 | FUN_00655484 */

void FUN_00655484(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong extraout_x1;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long **pplVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  undefined8 *puVar19;
  undefined2 uVar20;
  long local_1080;
  long *local_1078;
  long *local_1070 [2];
  undefined1 local_1060;
  long local_70;
  
  lVar1 = tpidr_el0;
  uVar5 = 0;
  local_70 = *(long *)(lVar1 + 0x28);
  if ((param_1 == (undefined8 *)0x0) || (*param_2 == 0)) goto LAB_00655c44;
  puVar19 = &DAT_00981000;
  if (DAT_00981298 != (undefined8 *)0x0) {
    uVar5 = CONCAT17(POPCOUNT((char)((ulong)DAT_00981298 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)DAT_00981298 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)DAT_00981298 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)DAT_00981298 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)DAT_00981298 >> 0x18
                                                                        )),
                                                         CONCAT12(POPCOUNT((char)((ulong)
                                                  DAT_00981298 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)DAT_00981298 >> 8)
                                                                   ),POPCOUNT((char)DAT_00981298))))
                                               ))));
    uVar20 = NEON_uaddlv(uVar5,1);
    uVar10 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar20) & 0xffffffff;
    if (uVar10 < 2) {
      puVar7 = (undefined8 *)((long)DAT_00981298 - 1U & (ulong)param_1);
    }
    else {
      puVar7 = param_1;
      if (DAT_00981298 <= param_1) {
        uVar12 = 0;
        if (DAT_00981298 != (undefined8 *)0x0) {
          uVar12 = (ulong)param_1 / (ulong)DAT_00981298;
        }
        puVar7 = (undefined8 *)((long)param_1 - uVar12 * (long)DAT_00981298);
      }
    }
    puVar14 = *(undefined8 **)(DAT_00981290 + (long)puVar7 * 8);
    if ((puVar14 != (undefined8 *)0x0) && (plVar16 = (long *)*puVar14, plVar16 != (long *)0x0)) {
                    /* catch() { ... } // from try @ 006555c0 with catch @ 00655530 */
      if (uVar10 < 2) {
        do {
          if ((undefined8 *)plVar16[1] == param_1) {
            if ((undefined8 *)plVar16[2] == param_1) goto LAB_006558b4;
          }
          else if ((undefined8 *)((ulong)plVar16[1] & (long)DAT_00981298 - 1U) != puVar7) break;
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          puVar14 = (undefined8 *)plVar16[1];
          if (puVar14 == param_1) {
            if ((undefined8 *)plVar16[2] == param_1) goto LAB_006558b4;
          }
          else {
            if (DAT_00981298 <= puVar14) {
              uVar10 = 0;
              if (DAT_00981298 != (undefined8 *)0x0) {
                uVar10 = (ulong)puVar14 / (ulong)DAT_00981298;
              }
              puVar14 = (undefined8 *)((long)puVar14 - uVar10 * (long)DAT_00981298);
            }
            if (puVar14 != puVar7) break;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  plVar6 = (long *)FUN_0086ab34(0x40);
                    /* try { // try from 006555b0 to 007555bf has its CatchHandler @ 006555e4 */
                    /* try { // try from 006555c0 to 0075560f has its CatchHandler @ 00655530 */
  plVar6[2] = 0;
  *plVar6 = (long)&PTR_FUN_00878240;
  plVar6[1] = 0;
  plVar18 = plVar6 + 3;
  plVar6[4] = 0;
  *plVar18 = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  plVar6[7] = 0;
                    /* catch() { ... } // from try @ 006555b0 with catch @ 006555e4 */
  FUN_0065399c(plVar18,0xa8);
  puVar7 = (undefined8 *)FUN_0086c640(&DAT_0093caa0);
  FUN_00655ff8(local_1070,param_1,*puVar7);
  plVar11 = local_1070[1];
  plVar16 = local_1070[0];
  plVar17 = (long *)plVar6[7];
  local_1070[0] = (long *)0x0;
  local_1070[1] = (long *)0x0;
  plVar6[7] = (long)plVar11;
  plVar6[6] = (long)plVar16;
  plVar16 = local_1070[1];
  if ((plVar17 != (long *)0x0) &&
     (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1), plVar16 = local_1070[1], lVar8 == 0)) {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    FUN_00825464(plVar17);
    plVar16 = local_1070[1];
  }
  puVar7 = DAT_00981298;
  local_1070[1] = plVar16;
  if ((plVar16 != (long *)0x0) &&
     (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), puVar7 = DAT_00981298, lVar8 == 0)) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_00825464(plVar16);
    puVar7 = DAT_00981298;
  }
  DAT_00981298 = puVar7;
  if (puVar7 != (undefined8 *)0x0) {
    uVar5 = CONCAT17(POPCOUNT((char)((ulong)puVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)puVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)puVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)puVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)puVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)puVar7 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  puVar7 >> 8)),POPCOUNT((char)puVar7))))))));
    uVar20 = NEON_uaddlv(uVar5,1);
    uVar10 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar20) & 0xffffffff;
    if (uVar10 < 2) {
      puVar19 = (undefined8 *)((long)puVar7 - 1U & (ulong)param_1);
    }
    else {
      puVar19 = param_1;
      if (puVar7 <= param_1) {
        uVar12 = 0;
        if (puVar7 != (undefined8 *)0x0) {
          uVar12 = (ulong)param_1 / (ulong)puVar7;
        }
        puVar19 = (undefined8 *)((long)param_1 - uVar12 * (long)puVar7);
      }
    }
    puVar14 = *(undefined8 **)(DAT_00981290 + (long)puVar19 * 8);
    if ((puVar14 != (undefined8 *)0x0) && (plVar16 = (long *)*puVar14, plVar16 != (long *)0x0)) {
      if (uVar10 < 2) {
        do {
          if ((undefined8 *)plVar16[1] == param_1) {
            if ((undefined8 *)plVar16[2] == param_1) goto LAB_00655c7c;
          }
          else if ((undefined8 *)((ulong)plVar16[1] & (long)puVar7 - 1U) != puVar19) break;
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          puVar14 = (undefined8 *)plVar16[1];
          if (puVar14 == param_1) {
            if ((undefined8 *)plVar16[2] == param_1) goto LAB_00655c7c;
          }
          else {
            if (puVar7 <= puVar14) {
              uVar10 = 0;
              if (puVar7 != (undefined8 *)0x0) {
                uVar10 = (ulong)puVar14 / (ulong)puVar7;
              }
              puVar14 = (undefined8 *)((long)puVar14 - uVar10 * (long)puVar7);
            }
            if (puVar14 != puVar19) break;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  plVar16 = (long *)FUN_0086ab34(0x28);
  fVar3 = DAT_009812b0;
  lVar8 = DAT_009812a8;
                    /* catch() { ... } // from try @ 006557fc with catch @ 0065576c */
  local_1070[1] = (long *)&DAT_009812a0;
  *plVar16 = 0;
  plVar16[1] = (long)param_1;
  plVar16[2] = (long)param_1;
  plVar16[3] = (long)plVar18;
  plVar16[4] = (long)plVar6;
  local_1060 = 1;
  local_1070[0] = plVar16;
  if ((puVar7 == (undefined8 *)0x0) || (fVar3 * (float)puVar7 < (float)(lVar8 + 1))) {
    uVar10 = 1;
    if ((undefined8 *)0x2 < puVar7) {
      uVar10 = (ulong)(((ulong)puVar7 & (long)puVar7 - 1U) != 0);
    }
                    /* try { // try from 006557ec to 007557fb has its CatchHandler @ 00655820 */
    uVar10 = uVar10 | (long)puVar7 << 1;
    uVar12 = (ulong)((float)(lVar8 + 1) / fVar3);
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
                    /* try { // try from 006557fc to 0075584b has its CatchHandler @ 0065576c */
    FUN_00656ed8(uVar10);
    puVar7 = DAT_00981298;
    if (((ulong)DAT_00981298 & (long)DAT_00981298 - 1U) == 0) {
      puVar19 = (undefined8 *)((long)DAT_00981298 - 1U & (ulong)param_1);
      plVar11 = *(long **)(DAT_00981290 + (long)puVar19 * 8);
      goto joined_r0x00655880;
    }
    if (DAT_00981298 <= param_1) {
      uVar10 = 0;
      if (DAT_00981298 != (undefined8 *)0x0) {
        uVar10 = (ulong)param_1 / (ulong)DAT_00981298;
      }
      puVar19 = (undefined8 *)((long)param_1 - uVar10 * (long)DAT_00981298);
      plVar11 = *(long **)(DAT_00981290 + (long)puVar19 * 8);
      goto joined_r0x00655880;
    }
    plVar11 = *(long **)(DAT_00981290 + (long)param_1 * 8);
    puVar19 = param_1;
    if (plVar11 != (long *)0x0) goto LAB_006557bc;
LAB_00655820:
                    /* catch() { ... } // from try @ 006557ec with catch @ 00655820 */
    lVar8 = DAT_00981290;
    plVar11 = plVar16;
    *plVar16 = (long)DAT_009812a0;
    DAT_009812a0 = plVar11;
    *(long ***)(lVar8 + (long)puVar19 * 8) = &DAT_009812a0;
    if (*plVar16 != 0) {
      puVar19 = *(undefined8 **)(*plVar16 + 8);
      if (((ulong)puVar7 & (long)puVar7 - 1U) == 0) {
                    /* catch() { ... } // from try @ 006558dc with catch @ 0065584c */
        puVar19 = (undefined8 *)((ulong)puVar19 & (long)puVar7 - 1U);
      }
      else if (puVar7 <= puVar19) {
        uVar10 = 0;
        if (puVar7 != (undefined8 *)0x0) {
          uVar10 = (ulong)puVar19 / (ulong)puVar7;
        }
        puVar19 = (undefined8 *)((long)puVar19 - uVar10 * (long)puVar7);
      }
      plVar11 = (long *)(DAT_00981290 + (long)puVar19 * 8);
      goto LAB_006558a0;
    }
  }
  else {
    plVar11 = *(long **)(DAT_00981290 + (long)puVar19 * 8);
joined_r0x00655880:
    if (plVar11 == (long *)0x0) goto LAB_00655820;
LAB_006557bc:
    *plVar16 = *plVar11;
LAB_006558a0:
    *plVar11 = (long)plVar16;
  }
  DAT_009812a8 = DAT_009812a8 + 1;
  goto LAB_006558b4;
LAB_00655c7c:
  lVar8 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1);
  if (lVar8 == 0) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
LAB_006558b4:
  lVar8 = plVar16[3];
  plVar16 = (long *)FUN_0086c640(&DAT_0093caa0);
                    /* try { // try from 006558cc to 007558db has its CatchHandler @ 00655900 */
  if ((*plVar16 != 0) &&
     ((*(long *)(lVar8 + 0x18) == 0 || (*(char *)(*(long *)(lVar8 + 0x18) + 8) == '\0')))) {
                    /* try { // try from 006558dc to 0075592b has its CatchHandler @ 0065584c */
    FUN_00655ff8(local_1070,param_1);
    plVar11 = local_1070[1];
    plVar16 = local_1070[0];
    plVar6 = *(long **)(lVar8 + 0x20);
    local_1070[0] = (long *)0x0;
    local_1070[1] = (long *)0x0;
    *(long **)(lVar8 + 0x20) = plVar11;
    *(long **)(lVar8 + 0x18) = plVar16;
                    /* catch() { ... } // from try @ 006558cc with catch @ 00655900 */
    if ((plVar6 != (long *)0x0) && (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar9 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_00825464(plVar6);
    }
    plVar16 = local_1070[1];
    if ((local_1070[1] != (long *)0x0) &&
       (lVar9 = FUN_0086d350(0xffffffffffffffff,local_1070[1] + 1), lVar9 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      FUN_00825464(plVar16);
    }
  }
  lVar9 = *param_2;
  if ((*(long *)(lVar8 + 8) == lVar9) && (param_1[4] == *(long *)(lVar8 + 8) + 0x38)) {
    uVar5 = 1;
    goto LAB_00655c44;
  }
  local_1078 = (long *)param_2[1];
  local_1080 = lVar9;
  if (local_1078 != (long *)0x0) {
    FUN_0086d320(1,local_1078 + 1);
  }
  uVar10 = FUN_003501c4();
  plVar16 = local_1078;
  if ((uVar10 & 1) == 0) {
LAB_0065599c:
    local_1078 = plVar16;
    memset(local_1070,0,0x1000);
    uVar10 = FUN_00656380(param_1,local_1080 + 0x38,*(undefined8 *)(lVar8 + 0x18),local_1070);
    if ((uVar10 & 1) == 0) {
      FUN_006078d4(&DAT_00981240,*param_2 + 0x20,*param_2 + 0x20);
      if ((extraout_x1 & 1) != 0) {
        if (((DAT_00980f98 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00980f98), iVar4 != 0)) {
          FUN_00657324();
          FUN_006574c0(&DAT_00981120);
          DAT_00980f90 = &DAT_00981120;
          FUN_00850a04(&DAT_00980f98);
        }
        puVar2 = DAT_00980f90;
        if (((DAT_00980fb0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00980fb0), iVar4 != 0)) {
          FUN_00657514();
          FUN_006576c4(&DAT_0098115c);
          DAT_00980fa8 = &DAT_0098115c;
          FUN_00850a04(&DAT_00980fb0);
        }
        lVar13 = *param_2;
        lVar9 = lVar13 + 0x21;
        if ((*(byte *)(lVar13 + 0x20) & 1) != 0) {
          lVar9 = *(long *)(lVar13 + 0x30);
        }
        __android_log_print(5,puVar2,DAT_00980fa8,lVar9);
        FUN_006533a0();
      }
                    /* catch() { ... } // from try @ 00655c50 with catch @ 00655bc0 */
      if (((DAT_009810f0 != 0) &&
          (lVar9 = FUN_00655ed0(DAT_009810f0 + 0x20,*param_2 + 0x20), DAT_009810f0 + 0x28 != lVar9))
         && (*(long *)(lVar9 + 0x38) != *param_2)) {
        FUN_00653ae8(&local_1080);
        memset(local_1070,0,0x1000);
        uVar10 = FUN_00656380(param_1,local_1080 + 0x38,*(undefined8 *)(lVar8 + 0x18),local_1070);
        if ((uVar10 & 1) != 0) goto LAB_006559c8;
      }
      goto LAB_00655c00;
    }
LAB_006559c8:
    plVar16 = *(long **)(lVar8 + 0x10);
    if (plVar16 != (long *)0x0) {
      FUN_0086d320(1,plVar16 + 1);
    }
    plVar11 = local_1078;
    lVar9 = local_1080;
    if (local_1078 != (long *)0x0) {
      FUN_0086d320(1,local_1078 + 1);
    }
    plVar6 = *(long **)(lVar8 + 0x10);
    *(long *)(lVar8 + 8) = lVar9;
    *(long **)(lVar8 + 0x10) = plVar11;
    if ((plVar6 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar8 == 0)
       ) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_00825464(plVar6);
    }
    if (0 < (short)*(ushort *)(param_1 + 2)) {
      puVar19 = (undefined8 *)param_1[3];
      uVar10 = (ulong)*(ushort *)(param_1 + 2);
      pplVar15 = local_1070;
      do {
        plVar11 = *pplVar15;
        *puVar19 = 0;
        puVar19[1] = 0xffffffffffffffff;
        *(undefined4 *)(puVar19 + 2) = 0;
        uVar10 = uVar10 - 1;
        puVar19[3] = plVar11;
        puVar19[4] = param_1;
        puVar19 = puVar19 + 5;
        pplVar15 = pplVar15 + 1;
      } while (uVar10 != 0);
    }
    param_1[4] = local_1080 + 0x38;
    if ((plVar16 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar8 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      FUN_00825464(plVar16);
    }
    uVar5 = 1;
    plVar16 = local_1078;
  }
  else {
    if ((DAT_009810f0 != 0) &&
       (lVar9 = FUN_00655ed0(DAT_009810f0 + 0x20,*param_2 + 0x20), DAT_009810f0 + 0x28 != lVar9)) {
      lVar13 = *(long *)(lVar9 + 0x38);
      plVar16 = *(long **)(lVar9 + 0x40);
      if (plVar16 != (long *)0x0) {
        FUN_0086d320(1,plVar16 + 1);
      }
      plVar11 = local_1078;
      local_1080 = lVar13;
      if ((local_1078 != (long *)0x0) &&
         (plVar6 = local_1078 + 1, local_1078 = plVar16,
         lVar9 = FUN_0086d350(0xffffffffffffffff,plVar6), plVar16 = local_1078, lVar9 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_00825464(plVar11);
        plVar16 = local_1078;
      }
      goto LAB_0065599c;
    }
LAB_00655c00:
    uVar5 = 0;
    plVar16 = local_1078;
  }
  local_1078 = plVar16;
  if ((plVar16 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar16 + 0x10))(plVar16);
    FUN_00825464(plVar16);
                    /* try { // try from 00655c40 to 00755c4f has its CatchHandler @ 00655c74 */
  }
LAB_00655c44:
                    /* try { // try from 00655c50 to 00755c9f has its CatchHandler @ 00655bc0 */
  if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 00655c40 with catch @ 00655c74 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x00555ddc | FUN_00655ddc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00655ddc(void)

{
  int iVar1;
  
  if (((DAT_00980fc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980fc8), iVar1 != 0)) {
    FUN_00657724();
    if (DAT_00981385 != '\0') {
                    /* catch() { ... } // from try @ 00655ed4 with catch @ 00655e44 */
      DAT_00981385 = '\0';
      _DAT_00981310 = _DAT_00981310 ^ 0xf19953453fd94d81;
      uRam0000000000981318 = uRam0000000000981318 ^ 0xf19953453fd94d81;
      _DAT_00981320 = _DAT_00981320 ^ 0xf19953453fd94d81;
      uRam0000000000981328 = uRam0000000000981328 ^ 0xf19953453fd94d81;
      _DAT_00981330 = _DAT_00981330 ^ 0xf19953453fd94d81;
      uRam0000000000981338 = uRam0000000000981338 ^ 0xf19953453fd94d81;
      _DAT_00981340 = _DAT_00981340 ^ 0xf19953453fd94d81;
      uRam0000000000981348 = uRam0000000000981348 ^ 0xf19953453fd94d81;
      DAT_0098137d._7_1_ = DAT_0098137d._7_1_ ^ 0x45;
      _DAT_00981350 = _DAT_00981350 ^ 0xf19953453fd94d81;
      uRam0000000000981358 = uRam0000000000981358 ^ 0xf19953453fd94d81;
      _DAT_00981360 = _DAT_00981360 ^ 0xf19953453fd94d81;
      uRam0000000000981368 = uRam0000000000981368 ^ 0xf19953453fd94d81;
      DAT_0098137d._3_4_ = DAT_0098137d._3_4_ ^ 0x3fd94d81;
      _DAT_00981370 = _DAT_00981370 ^ 0xf19953453fd94d81;
      uRam0000000000981378 = uRam0000000000981378 ^ 0xf19953453fd94d81;
    }
    DAT_00980fc0 = &DAT_00981310;
    FUN_00850a04(&DAT_00980fc8);
                    /* try { // try from 00655ec4 to 00755ed3 has its CatchHandler @ 00655ef8 */
    return DAT_00980fc0;
  }
  return DAT_00980fc0;
}


/* ELF VA 0x00555ed0 | FUN_00655ed0 */

long * FUN_00655ed0(long param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  void *__s2_00;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  
                    /* try { // try from 00655ed4 to 00755f23 has its CatchHandler @ 00655e44 */
  plVar6 = (long *)(param_1 + 8);
  plVar8 = (long *)*plVar6;
  if (plVar8 != (long *)0x0) {
                    /* catch() { ... } // from try @ 00655ec4 with catch @ 00655ef8 */
    uVar2 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_00655f5c;
LAB_00655f30:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_00655f48;
LAB_00655f74:
        if (uVar10 < uVar2) goto LAB_00655f14;
LAB_00655f80:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00655f8c;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_00655f30;
LAB_00655f5c:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_00655f74;
LAB_00655f48:
      if (-1 < iVar5) goto LAB_00655f80;
LAB_00655f14:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_00655f8c:
    if (plVar7 != plVar6) {
      uVar10 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2_00 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar10 = plVar7[5];
        __s2_00 = (void *)plVar7[6];
      }
      sVar1 = uVar10;
      if (uVar2 <= uVar10) {
        sVar1 = uVar2;
      }
      iVar5 = memcmp(__s2,__s2_00,sVar1);
      bVar4 = uVar2 < uVar10;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        plVar6 = plVar7;
      }
    }
  }
  return plVar6;
}


/* ELF VA 0x00555ff8 | FUN_00655ff8 */

void FUN_00655ff8(undefined8 *param_1,long param_2,long param_3)

{
  ushort uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  long *plVar10;
  long *plVar11;
  long local_88;
  uint local_80 [4];
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (((int)(short)uVar1 - 0x201U >> 9 & 0x7f) < 0x7f) {
    if (*(long *)(lVar2 + 0x28) != local_68) {
LAB_006562c4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    plVar3 = (long *)FUN_0086ab34(0x58);
    *plVar3 = (long)&PTR_FUN_00878290;
    plVar3[2] = 0;
    plVar3[10] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    plVar3[7] = 0;
    plVar3[8] = (long)(plVar3 + 9);
    plVar3[1] = 0;
    plVar10 = plVar3 + 3;
    plVar3[4] = 0;
    *plVar10 = 0;
    plVar3[6] = 0;
    plVar3[5] = 0;
    FUN_0065399c(plVar10,(ulong)uVar1 << 7 | 0x40);
    local_80[0] = 0xffffffff;
                    /* catch() { ... } // from try @ 0065615c with catch @ 006560c8 */
    FUN_00656660(plVar3 + 5,(ulong)uVar1,local_80);
    if (param_3 != 0) {
      if (0x10000 < *(uint *)(DAT_0095fff0 + 0x218c8e8)) {
                    /* try { // try from 0065622c to 0075623b has its CatchHandler @ 00656260 */
        uVar4 = FUN_0086ac5c(0x10);
        uVar5 = FUN_00656858();
                    /* try { // try from 0065623c to 0075628b has its CatchHandler @ 006561ac */
        FUN_008257ac(uVar4,uVar5);
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0065622c with catch @ 00656260 */
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar4,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006562c4;
      }
      lVar6 = *(long *)((ulong)*(uint *)(DAT_0095fff0 + 0x218c8e8) + param_3);
      if (((lVar6 != 0) && (*(int *)(lVar6 + 0x10) == (int)(short)uVar1)) &&
         (lVar6 = *(long *)(lVar6 + 0x20), lVar6 != 0)) {
        *(undefined1 *)(plVar3 + 4) = 1;
        puVar7 = (undefined4 *)plVar3[5];
        puVar9 = (undefined4 *)(lVar6 + 0x18);
        lVar6 = (long)(short)uVar1;
        do {
          lVar6 = lVar6 + -1;
          *puVar7 = *puVar9;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 8;
        } while (lVar6 != 0);
      }
    }
    if (*(long *)(param_2 + 0x18) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      lVar6 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1);
      if (lVar6 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
      }
    }
    else {
      if (0 < (short)uVar1) {
        lVar6 = 0;
                    /* try { // try from 0065614c to 0075615b has its CatchHandler @ 00656180 */
        plVar11 = (long *)(*(long *)(param_2 + 0x18) + 0x18);
        do {
          lVar8 = *plVar11;
          if (lVar8 != 0) {
            if ((-1 < *(short *)(lVar8 + 0x20)) && (*(int *)(plVar3[5] + lVar6 * 4) < 0)) {
                    /* catch() { ... } // from try @ 0065614c with catch @ 00656180 */
              *(int *)(plVar3[5] + lVar6 * 4) = (int)*(short *)(lVar8 + 0x20);
            }
            FUN_006568f4(local_80,lVar8 + 8,0x18);
            local_88 = lVar6;
            FUN_00656d4c(plVar3 + 8,local_80,local_80,&local_88);
                    /* catch() { ... } // from try @ 0065623c with catch @ 006561ac */
            if ((local_80[0] & 1) != 0) {
              free(local_70);
            }
          }
          lVar6 = lVar6 + 1;
          plVar11 = plVar11 + 5;
                    /* try { // try from 0065615c to 007561ab has its CatchHandler @ 006560c8 */
        } while ((short)uVar1 != lVar6);
      }
      *param_1 = plVar10;
      param_1[1] = plVar3;
    }
    if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_006562c4;
  }
  return;
}


/* ELF VA 0x005562c8 | FUN_006562c8 */

void FUN_006562c8(long *param_1)

{
  long lVar1;
  
  if ((param_1 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,param_1 + 1), lVar1 == 0)
     ) {
    (**(code **)(*param_1 + 0x10))(param_1);
    FUN_00825464(param_1);
    return;
  }
  return;
}


/* ELF VA 0x00556324 | FUN_00656324 */

void FUN_00656324(long *param_1)

{
  long lVar1;
  
  if ((param_1 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,param_1 + 1), lVar1 == 0)
     ) {
    (**(code **)(*param_1 + 0x10))(param_1);
    FUN_00825464(param_1);
    return;
  }
  return;
}


/* ELF VA 0x00556380 | FUN_00656380 */

void FUN_00656380(long param_1,long param_2,long param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  wchar_t *pwVar3;
  long lVar4;
  bool bVar5;
  wchar_t *pwVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ushort *puVar10;
  byte local_80 [16];
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar2 = *(ulong *)(param_2 + 0x18);
  uVar9 = *(ulong *)(param_2 + 0x20) - uVar2;
  if ((*(ulong *)(param_2 + 0x20) < uVar2) || (uVar8 = uVar9 / 0x78, uVar9 % 0x78 != 0)) {
LAB_006563d8:
    bVar5 = false;
  }
  else {
    bVar5 = false;
    if (((param_3 != 0) &&
        (((0xfffffdff < *(ushort *)(param_1 + 0x10) - 0x201 && (bVar5 = false, uVar2 != 0)) &&
         (uVar9 - 0x78 >> 0xc < 0xf)))) &&
       (*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 2 ==
        (ulong)*(ushort *)(param_1 + 0x10))) {
      uVar9 = 0;
      uVar1 = uVar8;
      if (uVar8 < 2) {
        uVar1 = 1;
      }
      puVar10 = (ushort *)(uVar2 + 0x20);
      do {
        if (*(long *)(puVar10 + 4) - 1U < 2 && *(ulong *)(puVar10 + 8) < *(ulong *)(puVar10 + 0xc))
        {
          if ((short)*puVar10 < 0) {
            FUN_006568f4(local_80,puVar10 + -0xc,0x18);
                    /* try { // try from 00656500 to 0075650f has its CatchHandler @ 0065653c */
            lVar7 = FUN_006571fc(param_3 + 0x28,local_80);
                    /* try { // try from 00656510 to 00756567 has its CatchHandler @ 0065647c */
            if ((local_80[0] & 1) != 0) {
              free(local_70);
            }
            if (param_3 + 0x30 == lVar7) goto LAB_006563d8;
            lVar7 = *(long *)(lVar7 + 0x38);
          }
          else {
            pwVar3 = *(wchar_t **)(param_3 + 0x18);
            pwVar6 = wmemchr(*(wchar_t **)(param_3 + 0x10),(uint)*puVar10,
                             (long)pwVar3 - (long)*(wchar_t **)(param_3 + 0x10) >> 2);
            if (pwVar6 != (wchar_t *)0x0) {
              pwVar3 = pwVar6;
            }
            if (pwVar3 == *(wchar_t **)(param_3 + 0x18)) goto LAB_006563d8;
            lVar7 = (long)pwVar3 - *(long *)(param_3 + 0x10) >> 2;
          }
          if (lVar7 == -1) goto LAB_006563d8;
                    /* catch() { ... } // from try @ 00656510 with catch @ 0065647c */
          *(ushort **)(param_4 + lVar7 * 8) = puVar10 + -0x10;
        }
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 0x3c;
      } while (uVar1 != uVar9);
                    /* catch() { ... } // from try @ 00656500 with catch @ 0065653c */
      bVar5 = uVar8 <= uVar9;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


/* ELF VA 0x00556574 | FUN_00656574 */

void FUN_00656574(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878240;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00556588 | FUN_00656588 */

void FUN_00656588(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878240;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005565c0 | FUN_006565c0 */

void FUN_006565c0(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x38);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00980eb0);
  return;
}


/* ELF VA 0x00556658 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00556660 | FUN_00656660 */

undefined4 * FUN_00656660(undefined8 *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  uVar5 = param_1[2];
  puVar8 = (undefined4 *)*param_1;
  if ((ulong)((long)(uVar5 - (long)puVar8) >> 2) < param_2) {
    if (puVar8 != (undefined4 *)0x0) {
      param_1[1] = puVar8;
      free(puVar8);
      uVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_2 >> 0x3e != 0) {
LAB_00656850:
      FUN_003d8f14(param_1);
      if (((DAT_00980f80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980f80), iVar2 != 0)) {
        FUN_00656b28();
        FUN_00656d20(&DAT_009811b3);
        DAT_00980f78 = (undefined4 *)&DAT_009811b3;
        FUN_00850a04(&DAT_00980f80);
        return DAT_00980f78;
      }
      return DAT_00980f78;
    }
    uVar9 = (long)uVar5 >> 1;
    if ((ulong)((long)uVar5 >> 1) <= param_2) {
      uVar9 = param_2;
    }
    if (0x7ffffffffffffffb < uVar5) {
      uVar9 = 0x3fffffffffffffff;
    }
    if (uVar9 >> 0x3e != 0) goto LAB_00656850;
    puVar3 = (undefined4 *)FUN_0086ab34(uVar9 * 4);
    uVar1 = *param_3;
    uVar5 = param_2 - 1 & 0x3fffffffffffffff;
    puVar8 = puVar3 + param_2;
    param_1[2] = puVar3 + uVar9;
    *param_1 = puVar3;
    puVar6 = puVar3;
    if (6 < uVar5) {
      uVar5 = uVar5 + 1;
      puVar7 = (undefined8 *)(puVar3 + 4);
      uVar10 = uVar5 & 0x7ffffffffffffff8;
      uVar9 = uVar10;
      do {
        puVar7[-1] = CONCAT44(uVar1,uVar1);
        puVar7[-2] = CONCAT44(uVar1,uVar1);
        puVar7[1] = CONCAT44(uVar1,uVar1);
        *puVar7 = CONCAT44(uVar1,uVar1);
        uVar9 = uVar9 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      puVar6 = puVar3 + uVar10;
      if (uVar5 == uVar10) goto LAB_00656838;
    }
    do {
      puVar4 = puVar6 + 1;
      *puVar6 = uVar1;
      puVar6 = puVar4;
    } while (puVar4 != puVar8);
    goto LAB_00656838;
  }
  puVar6 = (undefined4 *)param_1[1];
                    /* catch() { ... } // from try @ 006567e8 with catch @ 00656758 */
  uVar9 = (long)puVar6 - (long)puVar8 >> 2;
  uVar5 = uVar9;
  if (param_2 <= uVar9) {
    uVar5 = param_2;
  }
  puVar3 = puVar8;
  if (uVar5 != 0) {
    uVar1 = *param_3;
    puVar4 = puVar8;
    uVar10 = uVar5;
    if (7 < uVar5) {
      uVar12 = uVar5 & 0xfffffffffffffff8;
      uVar10 = uVar5 & 7;
      puVar3 = puVar8 + uVar12;
      puVar7 = (undefined8 *)(puVar8 + 4);
      uVar11 = uVar12;
      do {
        puVar7[-1] = CONCAT44(uVar1,uVar1);
        puVar7[-2] = CONCAT44(uVar1,uVar1);
        puVar7[1] = CONCAT44(uVar1,uVar1);
        *puVar7 = CONCAT44(uVar1,uVar1);
        uVar11 = uVar11 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar11 != 0);
      puVar4 = puVar3;
      if (uVar5 == uVar12) goto LAB_006567b4;
    }
    do {
      uVar10 = uVar10 - 1;
      puVar3 = puVar4 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar3;
    } while (uVar10 != 0);
  }
LAB_006567b4:
  if (param_2 < uVar9 || param_2 - uVar9 == 0) {
    puVar8 = puVar8 + param_2;
LAB_00656838:
    param_1[1] = puVar8;
    return puVar3;
  }
  uVar1 = *param_3;
  uVar5 = (param_2 * 4 - ((long)puVar6 - (long)puVar8)) - 4;
  puVar8 = puVar6;
                    /* try { // try from 006567d8 to 007567e7 has its CatchHandler @ 0065680c */
  if (0x1b < uVar5) {
    uVar5 = (uVar5 >> 2) + 1;
                    /* try { // try from 006567e8 to 00756837 has its CatchHandler @ 00656758 */
    uVar11 = uVar5 & 0x7ffffffffffffff8;
    puVar7 = (undefined8 *)(puVar6 + 4);
    uVar10 = uVar11;
    do {
      puVar7[-1] = CONCAT44(uVar1,uVar1);
      puVar7[-2] = CONCAT44(uVar1,uVar1);
      puVar7[1] = CONCAT44(uVar1,uVar1);
      *puVar7 = CONCAT44(uVar1,uVar1);
      uVar10 = uVar10 - 8;
      puVar7 = puVar7 + 4;
    } while (uVar10 != 0);
    puVar8 = puVar6 + uVar11;
                    /* catch() { ... } // from try @ 006567d8 with catch @ 0065680c */
    if (uVar5 == uVar11) goto LAB_0065681c;
  }
  do {
    puVar4 = puVar8 + 1;
    *puVar8 = uVar1;
    puVar8 = puVar4;
  } while (puVar4 != puVar6 + (param_2 - uVar9));
LAB_0065681c:
  param_1[1] = puVar6 + (param_2 - uVar9);
  return puVar3;
}


/* ELF VA 0x00556858 | FUN_00656858 */

undefined * FUN_00656858(void)

{
  int iVar1;
  
  if (((DAT_00980f80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980f80), iVar1 != 0)) {
    FUN_00656b28();
    FUN_00656d20(&DAT_009811b3);
    DAT_00980f78 = &DAT_009811b3;
    FUN_00850a04(&DAT_00980f80);
    return DAT_00980f78;
  }
  return DAT_00980f78;
}


/* ELF VA 0x005568f4 | FUN_006568f4 */

void FUN_006568f4(undefined8 param_1,void *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong __n;
  void *__dest;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 == 0) {
    __n = 0;
    local_60 = (ulong)local_60._1_7_ << 8;
    __dest = (void *)((ulong)&local_60 | 1);
  }
  else {
    uVar2 = 0;
    do {
      __n = uVar2;
      if (*(char *)((long)param_2 + uVar2) == '\0') break;
      uVar2 = uVar2 + 1;
      __n = param_3;
    } while (param_3 != uVar2);
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
      if (__n == 0) goto LAB_006569a4;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_60 = (__n | 0xf) + 2;
      local_58 = __n;
      local_50 = __dest;
    }
    memmove(__dest,param_2,__n);
  }
LAB_006569a4:
  *(undefined1 *)((long)__dest + __n) = 0;
  FUN_007274b0(param_1,&local_60,0);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 00656a70 with catch @ 006569dc */
  return;
}


/* ELF VA 0x00556a24 | FUN_00656a24 */

void FUN_00656a24(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878290;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00556a38 | FUN_00656a38 */

void FUN_00656a38(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878290;
  FUN_0082545c();
                    /* try { // try from 00656a60 to 00756a6f has its CatchHandler @ 00656a9c */
  free(param_1);
  return;
}


/* ELF VA 0x00556a70 | FUN_00656a70 */

void FUN_00656a70(long param_1)

{
  void *__ptr;
  
  FUN_00656acc(param_1 + 0x40,*(undefined8 *)(param_1 + 0x48));
  __ptr = *(void **)(param_1 + 0x28);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x30) = __ptr;
                    /* catch() { ... } // from try @ 00656a60 with catch @ 00656a9c */
    free(__ptr);
  }
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00980eb0);
  return;
}


/* ELF VA 0x00556ac4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00556acc | FUN_00656acc */

void FUN_00656acc(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00656acc(param_1,*param_2);
    FUN_00656acc(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00556b28 | FUN_00656b28 */

void FUN_00656b28(void)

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
  uStack_48 = 0x5c4311e606597063;
  local_50 = 0x7372fce21674600;
  uStack_38 = 0x3d1704f815537c63;
  uStack_40 = 0x530c08ff12587a2d;
  if (((DAT_00980f88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980f88), iVar2 != 0)) {
    FUN_00656c00(&DAT_009811b3,&local_50);
    __cxa_atexit(FUN_00656d10,&DAT_009811b3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980f88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00556c00 | FUN_00656c00 */

void FUN_00656c00(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00556d10 | FUN_00656d10 */

void FUN_00656d10(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00556d20 | FUN_00656d20 */

void FUN_00656d20(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x3d63618b73351343;
    *param_1 = *param_1 ^ 0x3d63618b73351343;
    param_1[3] = param_1[3] ^ 0x3d63618b73351343;
    param_1[2] = param_1[2] ^ 0x3d63618b73351343;
  }
  return;
}


/* ELF VA 0x00556d4c | FUN_00656d4c */

undefined1  [16] FUN_00656d4c(long *param_1,byte *param_2,long *param_3,long *param_4)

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
  long lVar10;
  long *plVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  plVar9 = param_1 + 1;
                    /* catch() { ... } // from try @ 00656de0 with catch @ 00656d50 */
  plVar7 = (long *)*plVar9;
  plVar11 = plVar9;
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
                    /* try { // try from 00656dd0 to 00756ddf has its CatchHandler @ 00656e04 */
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
                    /* try { // try from 00656de0 to 00756e2f has its CatchHandler @ 00656d50 */
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
                    /* catch() { ... } // from try @ 00656dd0 with catch @ 00656e04 */
        iVar4 = memcmp(__s2,__s1,__n);
        bVar2 = uVar3 < uVar1;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) {
          uVar6 = 0;
          goto LAB_00656eb4;
        }
        plVar7 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar11 = plVar9 + 1;
          goto LAB_00656e40;
        }
      }
      plVar7 = (long *)*plVar9;
      plVar11 = plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
  }
LAB_00656e40:
  plVar5 = (long *)FUN_0086ab34(0x40);
  lVar12 = param_3[1];
  lVar10 = *param_3;
  lVar8 = param_3[2];
  param_3[1] = 0;
  param_3[2] = 0;
  plVar5[5] = lVar12;
  plVar5[4] = lVar10;
  *param_3 = 0;
  *plVar5 = 0;
  plVar5[1] = 0;
  lVar10 = *param_4;
  plVar5[2] = (long)plVar9;
  plVar5[6] = lVar8;
  *plVar11 = (long)plVar5;
  plVar9 = (long *)*param_1;
  plVar5[7] = lVar10;
  plVar7 = plVar5;
  if (*plVar9 != 0) {
    *param_1 = *plVar9;
    plVar7 = (long *)*plVar11;
  }
  FUN_003232f4(param_1[1],plVar7);
  uVar6 = 1;
  param_1[2] = param_1[2] + 1;
  plVar9 = plVar5;
LAB_00656eb4:
  auVar13._8_8_ = uVar6;
  auVar13._0_8_ = plVar9;
  return auVar13;
}


/* ELF VA 0x00556ed8 | FUN_00656ed8 */

void FUN_00656ed8(ulong param_1)

{
  bool bVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = FUN_00824cb0(param_1);
  }
  uVar4 = DAT_00981298;
  if (DAT_00981298 > param_1 || param_1 == DAT_00981298) {
    if (DAT_00981298 <= param_1) {
      return;
    }
                    /* try { // try from 0065701c to 0075702b has its CatchHandler @ 00657050 */
    uVar6 = (ulong)((float)DAT_009812a8 / DAT_009812b0);
                    /* try { // try from 0065702c to 0075707b has its CatchHandler @ 00656f94 */
    if ((DAT_00981298 < 3) ||
       (uVar11 = CONCAT17(POPCOUNT((char)(DAT_00981298 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(DAT_00981298 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(DAT_00981298 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(DAT_00981298 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(DAT_00981298 >> 0x18))
                                                              ,CONCAT12(POPCOUNT((char)(DAT_00981298
                                                                                       >> 0x10)),
                                                                        CONCAT11(POPCOUNT((char)(
                                                  DAT_00981298 >> 8)),POPCOUNT((char)DAT_00981298)))
                                                  ))))), uVar10 = NEON_uaddlv(uVar11,1),
       1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff))) {
      uVar6 = FUN_00824cb0();
                    /* catch() { ... } // from try @ 006570fc with catch @ 00657130 */
      pvVar2 = DAT_00981290;
      if (param_1 <= uVar6) {
        param_1 = uVar6;
      }
    }
    else {
                    /* catch() { ... } // from try @ 0065701c with catch @ 00657050 */
      if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      pvVar2 = DAT_00981290;
      if (param_1 <= uVar6) {
        param_1 = uVar6;
      }
    }
    if (uVar4 <= param_1) {
      DAT_00981290 = pvVar2;
      return;
    }
    DAT_00981290 = pvVar2;
    if (param_1 == 0) {
      DAT_00981290 = (void *)0x0;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
      DAT_00981298 = 0;
      return;
    }
  }
  if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar3 = FUN_0086ab34(param_1 << 3);
  pvVar2 = DAT_00981290;
  bVar1 = DAT_00981290 != (void *)0x0;
  DAT_00981290 = (void *)lVar3;
  if (bVar1) {
    free(pvVar2);
  }
  uVar4 = 0;
  DAT_00981298 = param_1;
  do {
    *(undefined8 *)((long)DAT_00981290 + uVar4 * 8) = 0;
    plVar8 = DAT_009812a0;
    uVar4 = uVar4 + 1;
  } while (param_1 != uVar4);
  if (DAT_009812a0 != (long *)0x0) {
    uVar6 = param_1 - 1;
    uVar4 = DAT_009812a0[1];
    if ((param_1 & uVar6) != 0) {
      if (param_1 <= uVar4) {
        uVar6 = 0;
        if (param_1 != 0) {
          uVar6 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar6 * param_1;
      }
      *(long ***)((long)DAT_00981290 + uVar4 * 8) = &DAT_009812a0;
      plVar5 = (long *)*plVar8;
joined_r0x006570a4:
      plVar7 = plVar5;
      if (plVar7 == (long *)0x0) {
        return;
      }
      do {
        uVar6 = plVar7[1];
        if (param_1 <= uVar6) {
          uVar9 = 0;
          if (param_1 != 0) {
            uVar9 = uVar6 / param_1;
          }
          uVar6 = uVar6 - uVar9 * param_1;
        }
                    /* try { // try from 006570fc to 0075710b has its CatchHandler @ 00657130 */
        if (uVar6 != uVar4) {
                    /* try { // try from 0065710c to 0075715b has its CatchHandler @ 0065707c */
          if (*(long *)((long)DAT_00981290 + uVar6 * 8) == 0) goto code_r0x00657110;
          *plVar8 = *plVar7;
          *plVar7 = **(long **)((long)DAT_00981290 + uVar6 * 8);
          **(undefined8 **)((long)DAT_00981290 + uVar6 * 8) = plVar7;
          plVar7 = plVar8;
        }
        plVar8 = plVar7;
        plVar7 = (long *)*plVar8;
        if (plVar7 == (long *)0x0) {
          return;
        }
      } while( true );
    }
                    /* catch() { ... } // from try @ 0065702c with catch @ 00656f94 */
    *(long ***)((long)DAT_00981290 + (uVar4 & uVar6) * 8) = &DAT_009812a0;
    uVar4 = uVar4 & uVar6;
    while (plVar5 = plVar8, plVar8 = (long *)*plVar5, plVar8 != (long *)0x0) {
      uVar9 = plVar8[1] & uVar6;
      if (uVar9 != uVar4) {
        if (*(long *)((long)DAT_00981290 + uVar9 * 8) == 0) {
          *(long **)((long)DAT_00981290 + uVar9 * 8) = plVar5;
          uVar4 = uVar9;
        }
        else {
          *plVar5 = *plVar8;
          *plVar8 = **(long **)((long)DAT_00981290 + uVar9 * 8);
          **(undefined8 **)((long)DAT_00981290 + uVar9 * 8) = plVar8;
          plVar8 = plVar5;
        }
      }
    }
  }
                    /* catch() { ... } // from try @ 0065710c with catch @ 0065707c */
  return;
code_r0x00657110:
  *(long **)((long)DAT_00981290 + uVar6 * 8) = plVar8;
  plVar5 = (long *)*plVar7;
  uVar4 = uVar6;
  plVar8 = plVar7;
  goto joined_r0x006570a4;
}


/* ELF VA 0x00557170 | FUN_00657170 */

void FUN_00657170(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (((*(char *)(param_1 + 2) != '\0') &&
      (plVar2 = *(long **)((long)__ptr + 0x20), plVar2 != (long *)0x0)) &&
     (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    free(__ptr);
    return;
  }
  free(__ptr);
  return;
}


/* ELF VA 0x005571fc | FUN_006571fc */

long * FUN_006571fc(long param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  void *__s2_00;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  
  plVar6 = (long *)(param_1 + 8);
  plVar8 = (long *)*plVar6;
  if (plVar8 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_00657288;
LAB_0065725c:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_00657274;
LAB_006572a0:
        if (uVar10 < uVar2) goto LAB_00657240;
LAB_006572ac:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006572b8;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_0065725c;
LAB_00657288:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006572a0;
LAB_00657274:
      if (-1 < iVar5) goto LAB_006572ac;
LAB_00657240:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006572b8:
    if (plVar7 != plVar6) {
      uVar10 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2_00 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar10 = plVar7[5];
        __s2_00 = (void *)plVar7[6];
      }
      sVar1 = uVar10;
      if (uVar2 <= uVar10) {
        sVar1 = uVar2;
      }
                    /* catch() { ... } // from try @ 0065737c with catch @ 006572e8 */
      iVar5 = memcmp(__s2,__s2_00,sVar1);
      bVar4 = uVar2 < uVar10;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        plVar6 = plVar7;
      }
    }
  }
  return plVar6;
}


/* ELF VA 0x00557324 | FUN_00657324 */

void FUN_00657324(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc0eeec36cbfeeb;
  local_40 = 0x80defff02ed5fee2;
  uStack_31 = 0x99fce09d;
                    /* try { // try from 0065736c to 0075737b has its CatchHandler @ 006573a0 */
                    /* catch() { ... } // from try @ 0065736c with catch @ 006573a0 */
  if (((DAT_00980fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980fa0), iVar2 != 0)) {
    FUN_00657408(&DAT_00981120,&local_40);
    __cxa_atexit(FUN_006574b0,&DAT_00981120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980fa0);
  }
                    /* try { // try from 0065737c to 007573cb has its CatchHandler @ 006572e8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00557408 | FUN_00657408 */

void FUN_00657408(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005574b0 | FUN_006574b0 */

void FUN_006574b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x005574c0 | FUN_006574c0 */

void FUN_006574c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xb1;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x99;
    param_1[1] = param_1[1] ^ 0xd381b1bf7d99b1a9;
    *param_1 = *param_1 ^ 0xd381b1bf7d99b1a9;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x00557514 | FUN_00657514 */

void FUN_00657514(void)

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
  uStack_38 = 0xd0d20ef0dc89;
  local_40 = 0xbdeec5da11fcdafa;
  uStack_32 = 0xb0f5;
  uStack_30 = 0xb1cc58b98bc1;
  if (((DAT_00980fb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00980fb8), iVar2 != 0)) {
    FUN_006575f4(&DAT_0098115c,&local_40);
    __cxa_atexit(FUN_006576b4,&DAT_0098115c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980fb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005575f4 | FUN_006575f4 */

void FUN_006575f4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005576b4 | FUN_006576b4 */

void FUN_006576b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x005576c4 | FUN_006576c4 */

void FUN_006576c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xb1;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xbf;
    param_1[1] = param_1[1] ^ 0xd381b1bf7d99b1a9;
    *param_1 = *param_1 ^ 0xd381b1bf7d99b1a9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7d99b1a9;
  }
  return;
}


/* ELF VA 0x00557724 | FUN_00657724 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00657724(void)

{
  int iVar1;
  
  if (((DAT_00980fd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00980fd0), iVar1 != 0)) {
    DAT_00981385 = 1;
    uRam0000000000981378 = 0x951f6c9d03;
    _DAT_00981370 = 0x202183c7ee589c02;
    uRam0000000000981358 = 0xcad41765b108f551;
    _DAT_00981350 = 0x7748e3958309f551;
    uRam0000000000981368 = 0x202683f5ef6e9d34;
    _DAT_00981360 = 0x211982f0ef669da1;
    DAT_0098137d._0_3_ = 0x4249eb;
    DAT_0098137d._3_5_ = 0x45bc08cd50;
    uRam0000000000981318 = 0x202783feef699d35;
    _DAT_00981310 = 0x211a82658a09d051;
    uRam0000000000981328 = 0x4149d194be08cc50;
    _DAT_00981320 = 0x4f49e1951f559c00;
    uRam0000000000981338 = 0x20118265b308cf50;
    _DAT_00981330 = 0x4949e1958109f051;
    uRam0000000000981348 = 0x4c49e3951f579c02;
    _DAT_00981340 = 0x202483c7ee699d03;
    __cxa_atexit(FUN_006577cc,&DAT_00981310,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00980fd0);
    return;
  }
  return;
}


/* ELF VA 0x005577cc | FUN_006577cc */

void FUN_006577cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x6d) = 0;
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


/* ELF VA 0x005577ec | FUN_006577ec */

void FUN_006577ec(void)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long local_1a8 [3];
  int local_190;
  long local_188;
  long local_180;
  long lStack_178;
  int local_170;
  long local_168;
  long local_160;
  long lStack_158;
  int local_150;
  long local_148;
  long local_140;
  long lStack_138;
  int local_130;
  long local_128;
  undefined1 *local_120;
  long lStack_118;
  int local_110;
  long local_108;
  long local_100;
  long lStack_f8;
  int local_f0;
  long local_e8;
  long local_e0;
  long lStack_d8;
  int local_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  int local_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  int local_90;
  long local_88;
  long local_80;
  long lStack_78;
  int local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = FUN_006424dc();
  if ((uVar4 & 1) != 0) {
    local_190 = -0x4bfffe40;
    local_1a8[2] = -0x6800012d6efffc03;
    local_1a8[1] = -0x56feb00b56418403;
    lStack_178 = -0x4f0033776efffc03;
    local_180 = -0x56feb00b56418403;
    local_168 = 0xa70530;
    local_148 = 0xa70910;
    local_150 = -0x56fba80a;
    lStack_158 = -0x56fca00756fd9806;
    local_160 = -0x6fff40456458403;
    local_130 = -0x56fba80a;
    local_128 = 0xa70c9c;
    lStack_138 = -0x56fca00756fd9806;
    local_140 = -0x56fe900356458403;
    local_188 = 0xa70408;
    local_108 = 0xa70888;
    lStack_118 = -0x6efffc0256fdb00c;
    local_120 = &DAT_f9000bf5a9bd7bfd;
    local_170 = -0x55fffc0d;
    local_110 = -0x55fffc0d;
    local_f0 = -0x55fffc0d;
                    /* try { // try from 00657900 to 00757bf7 has its CatchHandler @ 00657900
                       catch() { ... } // from try @ 00657900 with catch @ 00657900
                       catch() { ... } // from try @ 00657bfc with catch @ 00657900
                       catch() { ... } // from try @ 006583e8 with catch @ 00657900 */
    lStack_f8 = 0x79408408910003fd;
    local_100 = -0x6fff40c56418403;
    local_d0 = -0x55e0fc20;
    lStack_d8 = -0x34f7fff76ed7fef8;
    local_e0 = -0xfff47f74bfffc80;
    local_c8 = 0xa7c03c;
    local_1a8[0] = 0xa6fec4;
    local_e8 = 0xa76764;
    local_b0 = -0x56fb9806;
    lStack_b8 = -0x56fc900356fd8403;
    local_c0 = 0x6d0123e9fc180fea;
    local_a8 = 0xa78660;
    lStack_98 = -0x6fff47576efffc03;
    local_a0 = -0x56feb00b56418403;
    local_90 = 0x2a0103e9;
    local_70 = -0x56fb9806;
    local_88 = 0xa7870c;
    lStack_78 = -0x56fc900356fd8403;
    local_80 = 0x6d0123e9fc180fea;
    uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa6fec4,0x14);
    plVar5 = local_1a8;
    if ((uVar4 & 1) != 0) {
      if ((*(long *)(DAT_0095fff0 + 0xa6fec4) == local_1a8[1] &&
          *(long *)(DAT_0095fff0 + 0xa6fecc) == local_1a8[2]) &&
          *(int *)(DAT_0095fff0 + 0xa6fed4) == local_190) {
        uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa70408,0x14);
        plVar5 = &local_188;
        if (((uVar4 & 1) != 0) &&
           ((*(long *)(DAT_0095fff0 + 0xa70408) == local_180 &&
            *(long *)(DAT_0095fff0 + 0xa70410) == lStack_178) &&
            *(int *)(DAT_0095fff0 + 0xa70418) == local_170)) {
          uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa70530,0x14);
          plVar5 = &local_168;
          if (((uVar4 & 1) != 0) &&
             ((*(long *)(DAT_0095fff0 + 0xa70530) == local_160 &&
              *(long *)(DAT_0095fff0 + 0xa70538) == lStack_158) &&
              *(int *)(DAT_0095fff0 + 0xa70540) == local_150)) {
            uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa70910,0x14);
            plVar5 = &local_148;
            if (((uVar4 & 1) != 0) &&
               ((*(long *)(DAT_0095fff0 + 0xa70910) == local_140 &&
                *(long *)(DAT_0095fff0 + 0xa70918) == lStack_138) &&
                *(int *)(DAT_0095fff0 + 0xa70920) == local_130)) {
              uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa70c9c,0x14);
              plVar5 = &local_128;
              if (((uVar4 & 1) != 0) &&
                 ((*(undefined1 **)(DAT_0095fff0 + 0xa70c9c) == local_120 &&
                  *(long *)(DAT_0095fff0 + 0xa70ca4) == lStack_118) &&
                  *(int *)(DAT_0095fff0 + 0xa70cac) == local_110)) {
                uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa70888,0x14);
                plVar5 = &local_108;
                if (((uVar4 & 1) != 0) &&
                   ((*(long *)(DAT_0095fff0 + 0xa70888) == local_100 &&
                    *(long *)(DAT_0095fff0 + 0xa70890) == lStack_f8) &&
                    *(int *)(DAT_0095fff0 + 0xa70898) == local_f0)) {
                  uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa76764,0x14);
                  plVar5 = &local_e8;
                  if (((uVar4 & 1) != 0) &&
                     ((*(long *)(DAT_0095fff0 + 0xa76764) == local_e0 &&
                      *(long *)(DAT_0095fff0 + 0xa7676c) == lStack_d8) &&
                      *(int *)(DAT_0095fff0 + 0xa76774) == local_d0)) {
                    uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa7c03c,0x14);
                    plVar5 = &local_c8;
                    /* try { // try from 00657bf8 to 00757bfb has its CatchHandler @ 0065846c */
                    /* try { // try from 00657bfc to 00758157 has its CatchHandler @ 00657900 */
                    if ((((((uVar4 & 1) != 0) &&
                          ((*(long *)(DAT_0095fff0 + 0xa7c03c) == local_c0 &&
                           *(long *)(DAT_0095fff0 + 0xa7c044) == lStack_b8) &&
                           *(int *)(DAT_0095fff0 + 0xa7c04c) == local_b0)) &&
                         (uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa78660,0x14), plVar5 = &local_a8,
                         (uVar4 & 1) != 0)) &&
                        (((*(long *)(DAT_0095fff0 + 0xa78660) == local_a0 &&
                          *(long *)(DAT_0095fff0 + 0xa78668) == lStack_98) &&
                          *(int *)(DAT_0095fff0 + 0xa78670) == local_90 &&
                         (uVar4 = FUN_006425ac(DAT_0095fff0 + 0xa7870c,0x14), plVar5 = &local_88,
                         (uVar4 & 1) != 0)))) &&
                       ((*(long *)(DAT_0095fff0 + 0xa7870c) == local_80 &&
                        *(long *)(DAT_0095fff0 + 0xa78714) == lStack_78) &&
                        *(int *)(DAT_0095fff0 + 0xa7871c) == local_70)) {
                      FUN_00484a10(DAT_0095fff0 + 0xa76764,FUN_00657f00,&DAT_00980fd8);
                      FUN_00484a10(DAT_0095fff0 + 0xa70910,FUN_00658174,&DAT_00980fe0);
                      FUN_00484a10(DAT_0095fff0 + 0xa70408,FUN_00658370,&DAT_00980fe8);
                      FUN_00484a10(DAT_0095fff0 + 0xa6fec4,FUN_00658a84,&DAT_00980ff0);
                      FUN_00484a10(DAT_0095fff0 + 0xa70530,FUN_00658d38,&DAT_00980ff8);
                      FUN_00484a10(DAT_0095fff0 + 0xa70c9c,FUN_006591a4,&DAT_00981000);
                      FUN_00484a10(DAT_0095fff0 + 0xa70888,FUN_00659454,&DAT_00981008);
                      FUN_00484a10(DAT_0095fff0 + 0xa7c03c,FUN_006598f0,&DAT_00981010);
                      FUN_00484a10(DAT_0095fff0 + 0xa78660,FUN_00659d90,&DAT_00981018);
                      FUN_00484a10(DAT_0095fff0 + 0xa7870c,FUN_00659f28,&DAT_00981020);
                      DAT_00980f50 = 0;
                      if (((((DAT_00980fd8 != 0) && (DAT_00980fe0 != 0)) &&
                           ((DAT_00980fe8 != 0 &&
                            (((DAT_00980ff0 != 0 && (DAT_00980ff8 != 0)) && (DAT_00981000 != 0))))))
                          && ((DAT_00981008 != 0 && (DAT_00981010 != 0)))) && (DAT_00981018 != 0)) {
                        DAT_00980f50 = DAT_00981020 != 0;
                      }
                      goto LAB_00657e10;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        plVar5 = local_1a8;
      }
    }
    if (((DAT_00981030 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00981030), iVar3 != 0)) {
      FUN_0065a0d0();
      FUN_0065a26c(&DAT_00981134);
      DAT_00981028 = &DAT_00981134;
      FUN_00850a04(&DAT_00981030);
    }
    puVar2 = DAT_00981028;
    if (((DAT_00981048 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00981048), iVar3 != 0)) {
      FUN_0065a2bc();
      FUN_0065a4d0(&DAT_009811f5);
      DAT_00981040 = &DAT_009811f5;
      FUN_00850a04(&DAT_00981048);
    }
    __android_log_print(6,puVar2,DAT_00981040,*plVar5);
  }
LAB_00657e10:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00557f00 | FUN_00657f00 */

undefined8 FUN_00657f00(undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 unaff_x20;
  long local_70;
  long *local_68;
  undefined8 local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_003502a8(&local_58);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  FUN_0065a654(&local_70,param_1);
  plVar2 = local_68;
  if (local_70 != 0) {
    unaff_x20 = FUN_0065a788(local_70 + 8);
    plVar2 = local_68;
  }
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  if (local_70 == 0) {
    unaff_x20 = (*DAT_00980fd8)(param_1);
    FUN_00828ef0(&DAT_00981218);
  }
  else {
    FUN_00828ef0(&DAT_00981218);
  }
  if (local_50 != '\0') {
    FUN_00828ef0(local_58);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return unaff_x20;
}


/* ELF VA 0x00558174 | FUN_00658174 */

void FUN_00658174(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00658198 to 007581b3 has its CatchHandler @ 0065847c */
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_003502a8(&local_58);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  (*DAT_00980fe0)(param_1,param_2,param_3);
  local_70 = 0;
  uStack_68 = 0;
                    /* try { // try from 006581e8 to 007581fb has its CatchHandler @ 0065844c */
  FUN_0065af28(param_1,param_2,&local_70);
  FUN_00828ef0(&DAT_00981218);
  if (local_50 != '\0') {
    FUN_00828ef0(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00558370 | FUN_00658370 */

void FUN_00658370(long param_1,ulong param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  long local_a0;
  long *local_98;
  long local_90;
  long *plStack_88;
  long local_70;
  undefined8 local_68;
  char local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_70 = param_1;
  FUN_003502a8(&local_68);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  plVar4 = (long *)FUN_0086c640(&DAT_0093caa0);
  if (*plVar4 != 0) {
    lVar12 = *(long *)(param_2 + 0x20);
                    /* try { // try from 006583d4 to 007583e7 has its CatchHandler @ 0065841c */
    FUN_0065a654(&local_a0,lVar12);
                    /* try { // try from 006583e8 to 007584ab has its CatchHandler @ 00657900 */
    if ((local_a0 != 0) && (lVar5 = FUN_0065b3fc(), lVar5 != 0)) {
      lVar12 = lVar5;
    }
    lVar5 = local_70;
    uVar1 = *(undefined4 *)(param_2 + 0x40);
    uVar14 = *(undefined2 *)(param_2 + 0x12);
    (*DAT_00980ff8)(local_70,*plVar4,lVar12);
                    /* catch() { ... } // from try @ 006583d4 with catch @ 0065841c */
    *(undefined4 *)(lVar5 + 0x40) = uVar1;
    *(undefined2 *)(lVar5 + 0x12) = uVar14;
                    /* catch() { ... } // from try @ 006582d4 with catch @ 0065842c */
    lVar10 = *plVar4;
    FUN_0065a654(&local_90,lVar12);
                    /* catch() { ... } // from try @ 00658240 with catch @ 0065843c */
    FUN_0065af28(lVar5,lVar10,&local_90);
    plVar4 = plStack_88;
                    /* catch() { ... } // from try @ 006581e8 with catch @ 0065844c */
    if ((plStack_88 != (long *)0x0) &&
       (lVar12 = FUN_0086d350(0xffffffffffffffff,plStack_88 + 1), lVar12 == 0)) {
                    /* catch() { ... } // from try @ 00658158 with catch @ 0065845c */
      (**(code **)(*plVar4 + 0x10))(plVar4);
                    /* catch() { ... } // from try @ 00657bf8 with catch @ 0065846c */
      FUN_00825464(plVar4);
    }
                    /* catch() { ... } // from try @ 00658198 with catch @ 0065847c */
    if ((local_98 != (long *)0x0) &&
       (lVar12 = FUN_0086d350(0xffffffffffffffff,local_98 + 1), lVar12 == 0)) {
      (**(code **)(*local_98 + 0x10))(local_98);
      FUN_00825464(local_98);
    }
    goto LAB_0065872c;
  }
  if (DAT_009810f0 == 0) {
    FUN_0065a654(&local_90,*(undefined8 *)(param_2 + 0x20));
    plVar4 = plStack_88;
    lVar12 = local_90;
    if ((plStack_88 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_88 + 1), lVar5 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00825464(plVar4);
    }
    if (lVar12 == 0) {
      (*DAT_00980fe8)(local_70,param_2);
      goto LAB_0065872c;
    }
  }
  plVar4 = (long *)FUN_0086ab34(0x40);
  plVar4[2] = 0;
  *plVar4 = (long)&PTR_FUN_00878240;
  plVar4[1] = 0;
  plVar11 = plVar4 + 3;
  plVar4[4] = 0;
  *plVar11 = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  plVar4[7] = 0;
  FUN_0065399c(plVar11,0xa8);
  if (DAT_00981298 != 0) {
    uVar15 = CONCAT17(POPCOUNT((char)(DAT_00981298 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_00981298 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_00981298 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_00981298 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_00981298 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_00981298 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_00981298 >> 8)),POPCOUNT((char)DAT_00981298)))
                                                  )))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar8 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar8 < 2) {
      uVar7 = DAT_00981298 - 1 & param_2;
    }
    else {
      uVar7 = param_2;
      if (DAT_00981298 <= param_2) {
        uVar7 = 0;
        if (DAT_00981298 != 0) {
          uVar7 = param_2 / DAT_00981298;
        }
        uVar7 = param_2 - uVar7 * DAT_00981298;
      }
    }
    plVar9 = *(long **)(DAT_00981290 + uVar7 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar9[1] == param_2) {
            if (plVar9[2] == param_2) goto LAB_00658778;
          }
          else if ((plVar9[1] & DAT_00981298 - 1) != uVar7) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar9[1];
          if (uVar8 == param_2) {
            if (plVar9[2] == param_2) goto LAB_00658778;
          }
          else {
            if (DAT_00981298 <= uVar8) {
              uVar2 = 0;
              if (DAT_00981298 != 0) {
                uVar2 = uVar8 / DAT_00981298;
              }
              uVar8 = uVar8 - uVar2 * DAT_00981298;
            }
            if (uVar8 != uVar7) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  FUN_00655ff8(&local_90,param_2,0);
  plVar9 = plStack_88;
  lVar12 = local_90;
  plVar13 = (long *)plVar4[7];
  local_90 = 0;
  plStack_88 = (long *)0x0;
  plVar4[7] = (long)plVar9;
  plVar4[6] = lVar12;
  plVar9 = plStack_88;
  if ((plVar13 != (long *)0x0) &&
     (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), plVar9 = plStack_88, lVar12 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    FUN_00825464(plVar13);
    plVar9 = plStack_88;
  }
  goto joined_r0x006587e4;
LAB_00658778:
  lVar12 = *(long *)(plVar9[3] + 8);
  lVar5 = *(long *)(plVar9[3] + 0x10);
  if (lVar5 != 0) {
    FUN_0086d320(1,lVar5 + 8);
  }
  plVar13 = (long *)plVar4[5];
  plVar4[4] = lVar12;
  plVar4[5] = lVar5;
  if ((plVar13 != (long *)0x0) &&
     (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), lVar12 == 0)) {
                    /* try { // try from 006587ac to 007587bb has its CatchHandler @ 006587e0 */
    (**(code **)(*plVar13 + 0x10))(plVar13);
                    /* try { // try from 006587bc to 0075880b has its CatchHandler @ 0065872c */
    FUN_00825464(plVar13);
  }
  lVar12 = *(long *)(plVar9[3] + 0x18);
  lVar5 = *(long *)(plVar9[3] + 0x20);
  if (lVar5 != 0) {
    FUN_0086d320(1,lVar5 + 8);
  }
  plVar9 = (long *)plVar4[7];
                    /* catch() { ... } // from try @ 006587ac with catch @ 006587e0 */
  plVar4[6] = lVar12;
  plVar4[7] = lVar5;
joined_r0x006587e4:
  if ((plVar9 != (long *)0x0) && (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar12 == 0)
     ) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
  }
  puVar6 = (undefined8 *)FUN_0065b15c(&local_70);
  FUN_0086d320(1,plVar4 + 1);
  plVar9 = (long *)puVar6[1];
  *puVar6 = plVar11;
  puVar6[1] = plVar4;
  if ((plVar9 != (long *)0x0) && (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar12 == 0)
     ) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
  }
  (*DAT_00980fe8)(local_70,param_2);
  if ((plVar4 != (long *)0x0) && (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar12 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_00825464(plVar4);
  }
LAB_0065872c:
                    /* catch() { ... } // from try @ 006587bc with catch @ 0065872c */
  FUN_00828ef0(&DAT_00981218);
  if (local_60 != '\0') {
    FUN_00828ef0(local_68);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00558a84 | FUN_00658a84 */

long FUN_00658a84(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 auStack_60 [8];
  long *local_58;
  undefined8 local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003502a8(&local_48);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  lVar2 = (*DAT_00980ff0)(param_1,param_2);
  if ((lVar2 != 0) && (DAT_009810f0 != 0)) {
    plVar3 = (long *)FUN_0086c640(&DAT_0093caa0);
    lVar4 = *plVar3;
    if (lVar4 != 0) {
      FUN_0065a654(auStack_60,*(undefined8 *)(lVar2 + 0x20));
      FUN_0065af28(lVar2,lVar4,auStack_60);
      plVar3 = local_58;
      if ((local_58 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,local_58 + 1), lVar4 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
      }
    }
    FUN_0065b700(auStack_60,*(undefined8 *)(lVar2 + 0x20));
    FUN_00655484(lVar2,auStack_60);
    if ((local_58 != (long *)0x0) &&
       (lVar4 = FUN_0086d350(0xffffffffffffffff,local_58 + 1), lVar4 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      FUN_00825464(local_58);
    }
  }
  FUN_00828ef0(&DAT_00981218);
  if (local_40 != '\0') {
    FUN_00828ef0(local_48);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar2;
}


/* ELF VA 0x00558d38 | FUN_00658d38 */

void FUN_00658d38(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long local_80;
  long *plStack_78;
  long local_70;
  long *plStack_68;
  undefined8 local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_003502a8(&local_58);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  if (DAT_009810f0 == 0) {
    FUN_0065a654(&local_70,param_3);
    plVar2 = plStack_68;
    lVar4 = local_70;
    if ((plStack_68 != (long *)0x0) &&
       (lVar3 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar3 == 0)) {
                    /* try { // try from 00658f4c to 00758f5b has its CatchHandler @ 00658f80 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    if (lVar4 == 0) {
                    /* try { // try from 00658f5c to 00758fab has its CatchHandler @ 00658ec8 */
      (*DAT_00980ff8)(param_1,param_2,param_3);
      goto LAB_00658f74;
    }
  }
  local_80 = 0;
  plStack_78 = (long *)0x0;
  FUN_0065b700(&local_70,param_3);
  plVar2 = plStack_68;
  local_80 = local_70;
  plStack_78 = plStack_68;
  if (local_70 == 0) {
                    /* catch() { ... } // from try @ 00658f5c with catch @ 00658ec8 */
    FUN_0065a654(&local_70,param_3);
    plStack_78 = plStack_68;
    local_80 = local_70;
    local_70 = 0;
    plStack_68 = (long *)0x0;
    if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    plVar2 = plStack_68;
    if ((plStack_68 != (long *)0x0) &&
       (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
  }
  FUN_0065a654(&local_70,param_3);
  if ((local_70 != 0) && (lVar4 = FUN_0065b3fc(), lVar4 != 0)) {
    param_3 = lVar4;
  }
  plVar2 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  (*DAT_00980ff8)(param_1,param_2,param_3);
  FUN_0065a654(&local_70,param_3);
  FUN_0065af28(param_1,param_2,&local_70);
  plVar2 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  FUN_00655484(param_1,&local_80);
  plVar2 = plStack_78;
  if ((plStack_78 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_78 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
LAB_00658f74:
  FUN_00828ef0(&DAT_00981218);
                    /* catch() { ... } // from try @ 00658f4c with catch @ 00658f80 */
  if (local_50 != '\0') {
    FUN_00828ef0(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005591a4 | FUN_006591a4 */

void FUN_006591a4(float param_1,long param_2)

{
  ushort uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_80 [8];
  long *local_78;
  undefined8 local_68;
  char local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_003502a8(&local_68);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  if (DAT_009810f0 != 0) {
    lVar4 = *(long *)(param_2 + 0x20);
    if (lVar4 == 0) {
                    /* catch() { ... } // from try @ 0065934c with catch @ 006592b4 */
      (*DAT_00981000)(param_1,param_2);
      goto LAB_006592b8;
    }
    if (param_1 == 0.0) {
      fVar5 = *(float *)(param_2 + 0x30);
      fVar6 = *(float *)(lVar4 + 0x24);
      uVar1 = *(ushort *)(param_2 + 0x42);
      plVar3 = (long *)FUN_0086c640(&DAT_0093caa0);
      if (((*plVar3 != 0) || (*(long *)(param_2 + 8) != 0)) &&
         (((uVar1 & 1) == 0 || ((fVar6 <= fVar5 && ((uVar1 >> 1 & 1) == 0)))))) {
        FUN_0065b700(auStack_80,lVar4);
        FUN_00655484(param_2,auStack_80);
        if ((local_78 != (long *)0x0) &&
           (lVar4 = FUN_0086d350(0xffffffffffffffff,local_78 + 1), lVar4 == 0)) {
          (**(code **)(*local_78 + 0x10))(local_78);
          FUN_00825464(local_78);
        }
      }
    }
  }
  (*DAT_00981000)(param_1,param_2);
LAB_006592b8:
  FUN_00828ef0(&DAT_00981218);
  if (local_60 != '\0') {
    FUN_00828ef0(local_68);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00559454 | FUN_00659454 */

void FUN_00659454(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *__ptr;
  long lVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  undefined8 local_58;
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_003502a8(&local_58);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  if (DAT_00981298 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(DAT_00981298 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_00981298 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_00981298 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_00981298 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_00981298 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_00981298 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_00981298 >> 8)),POPCOUNT((char)DAT_00981298)))
                                                  )))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar7 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    if (uVar7 < 2) {
      uVar3 = DAT_00981298 - 1 & param_1;
    }
    else {
      uVar3 = param_1;
      if (DAT_00981298 <= param_1) {
        uVar3 = 0;
        if (DAT_00981298 != 0) {
          uVar3 = param_1 / DAT_00981298;
        }
        uVar3 = param_1 - uVar3 * DAT_00981298;
      }
    }
    plVar4 = *(long **)(DAT_00981290 + uVar3 * 8);
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar4[1] == param_1) {
            if (plVar4[2] == param_1) goto LAB_00659654;
          }
          else if ((plVar4[1] & DAT_00981298 - 1) != uVar3) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar4[1];
          if (uVar7 == param_1) {
            if (plVar4[2] == param_1) goto LAB_00659654;
          }
          else {
            if (DAT_00981298 <= uVar7) {
              uVar9 = 0;
              if (DAT_00981298 != 0) {
                uVar9 = uVar7 / DAT_00981298;
              }
              uVar7 = uVar7 - uVar9 * DAT_00981298;
            }
            if (uVar7 != uVar3) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  plVar4 = (long *)0x0;
  lVar12 = 0;
LAB_00659574:
  (*DAT_00981008)(param_1);
  uVar7 = DAT_00981298;
  if (DAT_00981298 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(DAT_00981298 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_00981298 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_00981298 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_00981298 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_00981298 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_00981298 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_00981298 >> 8)),POPCOUNT((char)DAT_00981298)))
                                                  )))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar3 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    if (uVar3 < 2) {
      uVar9 = DAT_00981298 - 1 & param_1;
    }
    else {
      uVar9 = param_1;
      if (DAT_00981298 <= param_1) {
        uVar9 = 0;
        if (DAT_00981298 != 0) {
          uVar9 = param_1 / DAT_00981298;
        }
        uVar9 = param_1 - uVar9 * DAT_00981298;
      }
    }
    puVar5 = *(undefined8 **)(DAT_00981290 + uVar9 * 8);
    if ((puVar5 != (undefined8 *)0x0) && (__ptr = (long *)*puVar5, __ptr != (long *)0x0)) {
      uVar6 = DAT_00981298 - 1;
      if (uVar3 < 2) {
        do {
          if (__ptr[1] == param_1) {
            if (__ptr[2] == param_1) goto LAB_0065966c;
          }
          else if ((__ptr[1] & uVar6) != uVar9) break;
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
      else {
        do {
          uVar10 = __ptr[1];
                    /* catch() { ... } // from try @ 006596cc with catch @ 00659634 */
          if (uVar10 == param_1) {
            if (__ptr[2] == param_1) goto LAB_0065966c;
          }
          else {
            if (DAT_00981298 <= uVar10) {
              uVar1 = 0;
              if (DAT_00981298 != 0) {
                uVar1 = uVar10 / DAT_00981298;
              }
              uVar10 = uVar10 - uVar1 * DAT_00981298;
            }
            if (uVar10 != uVar9) break;
          }
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
    }
  }
LAB_006597b4:
  if ((plVar4 != (long *)0x0) && (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar12 == 0)
     ) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_00825464(plVar4);
  }
  FUN_00828ef0(&DAT_00981218);
  if (local_50 != '\0') {
    FUN_00828ef0(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00659654:
  lVar12 = plVar4[3];
  plVar4 = (long *)plVar4[4];
  if (plVar4 != (long *)0x0) {
    FUN_0086d320(1,plVar4 + 1);
  }
  goto LAB_00659574;
LAB_0065966c:
  if (__ptr[3] != lVar12) goto LAB_006597b4;
  lVar12 = *__ptr;
  if (uVar3 < 2) {
    param_1 = uVar6 & param_1;
  }
  else if (DAT_00981298 <= param_1) {
    uVar9 = 0;
    if (DAT_00981298 != 0) {
      uVar9 = param_1 / DAT_00981298;
    }
    param_1 = param_1 - uVar9 * DAT_00981298;
  }
  plVar11 = *(long **)(DAT_00981290 + param_1 * 8);
  do {
    plVar8 = plVar11;
    plVar11 = (long *)*plVar8;
  } while ((long *)*plVar8 != __ptr);
                    /* try { // try from 006596bc to 007596cb has its CatchHandler @ 006596f0 */
  if (plVar8 == &DAT_009812a0) {
LAB_006596ec:
    if (lVar12 == 0) {
LAB_00659720:
      *(undefined8 *)(DAT_00981290 + param_1 * 8) = 0;
      lVar12 = *__ptr;
      goto LAB_00659728;
    }
                    /* catch() { ... } // from try @ 006596bc with catch @ 006596f0 */
    uVar9 = *(ulong *)(lVar12 + 8);
    if (uVar3 < 2) {
      uVar10 = uVar9 & uVar6;
    }
    else {
      uVar10 = uVar9;
      if (DAT_00981298 <= uVar9) {
        uVar10 = 0;
        if (DAT_00981298 != 0) {
          uVar10 = uVar9 / DAT_00981298;
        }
        uVar10 = uVar9 - uVar10 * DAT_00981298;
      }
    }
    if (uVar10 != param_1) goto LAB_00659720;
LAB_00659730:
    if (uVar3 < 2) {
      uVar9 = uVar9 & uVar6;
    }
    else if (uVar7 <= uVar9) {
      uVar3 = 0;
      if (uVar7 != 0) {
        uVar3 = uVar9 / uVar7;
      }
      uVar9 = uVar9 - uVar3 * uVar7;
    }
    if (uVar9 != param_1) {
      *(long **)(DAT_00981290 + uVar9 * 8) = plVar8;
      lVar12 = *__ptr;
    }
  }
  else {
    uVar9 = plVar8[1];
    if (uVar3 < 2) {
                    /* try { // try from 006596cc to 0075971b has its CatchHandler @ 00659634 */
      uVar9 = uVar9 & uVar6;
    }
    else if (DAT_00981298 <= uVar9) {
      uVar10 = 0;
      if (DAT_00981298 != 0) {
        uVar10 = uVar9 / DAT_00981298;
      }
      uVar9 = uVar9 - uVar10 * DAT_00981298;
    }
    if (uVar9 != param_1) goto LAB_006596ec;
LAB_00659728:
    if (lVar12 != 0) {
      uVar9 = *(ulong *)(lVar12 + 8);
      goto LAB_00659730;
    }
  }
  plVar11 = (long *)__ptr[4];
  *plVar8 = lVar12;
  *__ptr = 0;
  DAT_009812a8 = DAT_009812a8 + -1;
  if ((plVar11 != (long *)0x0) &&
     (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar12 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_00825464(plVar11);
  }
  free(__ptr);
  goto LAB_006597b4;
}


/* ELF VA 0x005598f0 | FUN_006598f0 */

undefined8 FUN_006598f0(undefined4 param_1,long param_2,long param_3,undefined4 param_4)

{
  ulong uVar1;
  ulong uVar2;
  void *__s2;
  char cVar3;
  char cVar4;
  long lVar5;
  void *__ptr;
  bool bVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte bVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  byte local_b8;
  char local_b7 [7];
  size_t local_b0;
  void *local_a8;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  undefined8 local_88;
  char local_80;
  long local_78;
  
  lVar5 = tpidr_el0;
                    /* try { // try from 00659924 to 00759b7f has its CatchHandler @ 00659924
                       catch() { ... } // from try @ 00659924 with catch @ 00659924
                       catch() { ... } // from try @ 00659b84 with catch @ 00659924
                       catch() { ... } // from try @ 0065a924 with catch @ 00659924 */
  local_78 = *(long *)(lVar5 + 0x28);
  FUN_003502a8(&local_88);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  plVar8 = (long *)FUN_0086c640(&DAT_0093caa0);
  lVar16 = *plVar8;
  *plVar8 = param_2;
  if (DAT_009810f0 != 0) {
    FUN_0065b834(local_a0,param_3);
    bVar11 = local_a0[0] & 1;
    uVar1 = (ulong)(local_a0[0] >> 1);
    if ((local_a0[0] & 1) != 0) {
      uVar1 = local_98;
    }
    if (uVar1 != 0) {
      if (0x10000 < *(uint *)(DAT_0095fff0 + 0x218c8e8)) {
        uVar9 = FUN_0086ac5c(0x10);
        uVar10 = FUN_0065bbf8();
        FUN_008257ac(uVar9,uVar10);
        if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00659ce4;
      }
      plVar12 = *(long **)((ulong)*(uint *)(DAT_0095fff0 + 0x218c8e8) + param_2);
      if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
        lVar14 = 0;
        do {
          if (lVar14 == 0x1000) {
            uVar9 = FUN_0086ac5c(0x10);
            uVar10 = FUN_0065bc94();
            FUN_008257ac(uVar9,uVar10);
                    /* try { // try from 00659b80 to 00759b83 has its CatchHandler @ 0065a9e4 */
            if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* try { // try from 00659b84 to 0075a113 has its CatchHandler @ 00659924 */
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00659ce4;
          }
          lVar15 = plVar12[4];
          FUN_0065b834(&local_b8,lVar15);
          __ptr = local_a8;
          uVar1 = (ulong)(local_b8 >> 1);
          if ((local_b8 & 1) != 0) {
            uVar1 = local_b0;
          }
          uVar2 = (ulong)(local_a0[0] >> 1);
          if ((local_a0[0] & 1) != 0) {
            uVar2 = local_98;
          }
          if (uVar1 == uVar2) {
            __s2 = (void *)((ulong)local_a0 | 1);
            if ((local_a0[0] & 1) != 0) {
              __s2 = local_90;
            }
            if ((local_b8 & 1) == 0) {
              if (local_b8 < 2) break;
              lVar13 = 0;
              do {
                cVar4 = *(char *)((long)__s2 + lVar13);
                cVar3 = local_b7[lVar13];
                bVar6 = (ulong)(local_b8 >> 1) - 1 != lVar13;
                lVar13 = lVar13 + 1;
              } while (cVar3 == cVar4 && bVar6);
              if ((local_b8 & 1) != 0) {
                free(local_a8);
              }
              if (cVar3 == cVar4) break;
            }
            else {
              iVar7 = memcmp(local_a8,__s2,local_b0);
              free(__ptr);
              if (iVar7 == 0) break;
            }
          }
          else if ((local_b8 & 1) != 0) {
            free(local_a8);
          }
          plVar12 = (long *)*plVar12;
          lVar14 = lVar14 + 1;
          lVar15 = param_3;
        } while (plVar12 != (long *)0x0);
        param_3 = lVar15;
        bVar11 = local_a0[0] & 1;
      }
    }
    if (bVar11 != 0) {
      free(local_90);
    }
  }
  uVar9 = (*DAT_00981010)(param_1,param_2,param_3,param_4);
  *plVar8 = lVar16;
  FUN_00828ef0(&DAT_00981218);
  if (local_80 != '\0') {
    FUN_00828ef0(local_88);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return uVar9;
  }
LAB_00659ce4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00559d90 | FUN_00659d90 */

undefined8 FUN_00659d90(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_003502a8(&local_58);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  puVar3 = (undefined8 *)FUN_0086c640(&DAT_0093caa0);
  pcVar2 = DAT_00981018;
  uVar5 = *puVar3;
  *puVar3 = param_1;
  uVar4 = (*pcVar2)(param_1,param_2,param_3);
  *puVar3 = uVar5;
  FUN_00828ef0(&DAT_00981218);
  if (local_50 != '\0') {
    FUN_00828ef0(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00559f28 | FUN_00659f28 */

undefined8 FUN_00659f28(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_68;
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_003502a8(&local_68);
  FUN_00828ec4(&DAT_00981218);
  FUN_0065309c();
  puVar3 = (undefined8 *)FUN_0086c640(&DAT_0093caa0);
  pcVar2 = DAT_00981020;
  uVar5 = *puVar3;
  *puVar3 = param_2;
  uVar4 = (*pcVar2)(param_1,param_2,param_3,param_4);
  *puVar3 = uVar5;
  FUN_00828ef0(&DAT_00981218);
  if (local_60 != '\0') {
    FUN_00828ef0(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055a0d0 | FUN_0065a0d0 */

void FUN_0065a0d0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbc7a06da5548f5;
  local_40 = 0x22a26b1ac24b48fc;
  uStack_31 = 0x74afe3f;
                    /* try { // try from 0065a114 to 0075a11f has its CatchHandler @ 0065ab04 */
                    /* try { // try from 0065a14c to 0075a157 has its CatchHandler @ 0065aaf4 */
  if (((DAT_00981038 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981038), iVar2 != 0)) {
    FUN_0065a1b4(&DAT_00981134,&local_40);
    __cxa_atexit(FUN_0065a25c,&DAT_00981134,&PTR_LOOP_008764b0);
                    /* try { // try from 0065a17c to 0075a17f has its CatchHandler @ 0065aae4 */
    FUN_00850a04(&DAT_00981038);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0065a1b0 to 0075a1bb has its CatchHandler @ 0065aad4 */
  __stack_chk_fail();
}


/* ELF VA 0x0055a1b4 | FUN_0065a1b4 */

void FUN_0065a1b4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0065a1f4 to 0075a1ff has its CatchHandler @ 0065aac4 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0065a22c to 0075a22f has its CatchHandler @ 0065aab4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0055a25c | FUN_0065a25c */

void FUN_0065a25c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0055a26c | FUN_0065a26c */

void FUN_0065a26c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 7;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 7;
    param_1[1] = param_1[1] ^ 0x71fd2555910707b7;
    *param_1 = *param_1 ^ 0x71fd2555910707b7;
  }
  return;
}


/* ELF VA 0x0055a2bc | FUN_0065a2bc */

void FUN_0065a2bc(void)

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
                    /* try { // try from 0065a2dc to 0075a2df has its CatchHandler @ 0065aaa4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3885134ff606ec4;
  local_50 = 0x51a96b10c35552f4;
  uStack_38 = 0xbd80521f0276fd4;
  uStack_40 = 0x59c4826f86a27d2;
  local_30 = 1999;
  if (((DAT_00981050 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981050), iVar2 != 0)) {
                    /* try { // try from 0065a344 to 0075a347 has its CatchHandler @ 0065aa84 */
    FUN_0065a39c(&DAT_009811f5,&local_50);
    __cxa_atexit(FUN_0065a4bc,&DAT_009811f5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981050);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0065a314 to 0075a317 has its CatchHandler @ 0065aa94 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055a39c | FUN_0065a39c */

void FUN_0065a39c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0065a3a4 to 0075a3a7 has its CatchHandler @ 0065aa64 */
  param_1[0x22] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0065a3e0 to 0075a3eb has its CatchHandler @ 0065aa54 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0065a414 to 0075a41f has its CatchHandler @ 0065aa44 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0065a444 to 0075a453 has its CatchHandler @ 0065ab14 */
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
  return;
}


/* ELF VA 0x0055a4bc | FUN_0065a4bc */

void FUN_0065a4bc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0055a4d0 | FUN_0065a4d0 */

void FUN_0065a4d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xb7;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 7;
    param_1[1] = param_1[1] ^ 0x71fd2555910707b7;
    *param_1 = *param_1 ^ 0x71fd2555910707b7;
    param_1[3] = param_1[3] ^ 0x71fd2555910707b7;
    param_1[2] = param_1[2] ^ 0x71fd2555910707b7;
  }
  return;
}


/* ELF VA 0x0055a518 | FUN_0065a518 */

void FUN_0065a518(byte *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte *pbVar4;
  
  DAT_00981390 = 3;
  FUN_00826250(&DAT_009813d0,param_1);
                    /* try { // try from 0065a550 to 0075a553 has its CatchHandler @ 0065aa34 */
  if (((DAT_00981060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981060), iVar2 != 0)) {
    FUN_0065a988();
    FUN_0065ab24(&DAT_00981148);
    DAT_00981058 = &DAT_00981148;
    FUN_00850a04(&DAT_00981060);
  }
  puVar1 = DAT_00981058;
                    /* try { // try from 0065a5c8 to 0075a5cb has its CatchHandler @ 0065aa24 */
  if (((DAT_00981078 & 1) == 0) && (uVar3 = FUN_008508d4(&DAT_00981078), (int)uVar3 != 0)) {
    FUN_0065ab78(uVar3,puVar1);
    if (DAT_00980f5b != '\0') {
      DAT_00980f5b = '\0';
      DAT_00980f58 = DAT_00980f58 ^ 0xed;
      DAT_00980f59 = DAT_00980f59 ^ 0x5b;
      DAT_00980f5a = DAT_00980f5a ^ 0xe1;
    }
    DAT_00981070 = &DAT_00980f58;
    FUN_00850a04(&DAT_00981078);
  }
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  __android_log_print(6,puVar1,DAT_00981070,pbVar4);
  return;
}


/* ELF VA 0x0055a654 | FUN_0065a654 */

void FUN_0065a654(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  if (DAT_00981270 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(DAT_00981270 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_00981270 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_00981270 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_00981270 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_00981270 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_00981270 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_00981270 >> 8)),POPCOUNT((char)DAT_00981270)))
                                                  )))));
    uVar6 = NEON_uaddlv(uVar7,1);
    uVar4 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar6) & 0xffffffff;
    if (uVar4 < 2) {
      uVar3 = DAT_00981270 - 1 & param_2;
    }
    else {
      uVar3 = param_2;
      if (DAT_00981270 <= param_2) {
                    /* try { // try from 0065a6a0 to 0075a6a3 has its CatchHandler @ 0065aa14 */
        uVar3 = 0;
        if (DAT_00981270 != 0) {
          uVar3 = param_2 / DAT_00981270;
        }
        uVar3 = param_2 - uVar3 * DAT_00981270;
      }
    }
    plVar5 = *(long **)(DAT_00981268 + uVar3 * 8);
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      if (uVar4 < 2) {
        do {
          if (plVar5[1] == param_2) {
            if (plVar5[2] == param_2) {
LAB_0065a74c:
              *param_1 = 0;
              param_1[1] = 0;
                    /* try { // try from 0065a750 to 0075a753 has its CatchHandler @ 0065aa04 */
              if (plVar5[4] != 0) {
                lVar2 = FUN_008254bc(plVar5[4]);
                param_1[1] = lVar2;
                if (lVar2 != 0) {
                  *param_1 = plVar5[3];
                }
              }
              return;
            }
          }
          else if ((plVar5[1] & DAT_00981270 - 1) != uVar3) break;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar4 = plVar5[1];
          if (uVar4 == param_2) {
            if (plVar5[2] == param_2) goto LAB_0065a74c;
          }
          else {
            if (DAT_00981270 <= uVar4) {
              uVar1 = 0;
              if (DAT_00981270 != 0) {
                uVar1 = uVar4 / DAT_00981270;
              }
              uVar4 = uVar4 - uVar1 * DAT_00981270;
            }
            if (uVar4 != uVar3) break;
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0055a788 | FUN_0065a788 */

long FUN_0065a788(byte *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  void *__ptr;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte *__s2;
  ulong uVar11;
  byte *pbVar12;
  long lVar13;
  ulong uVar14;
  byte local_80 [8];
  size_t local_78;
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar4 = *(uint *)(DAT_0095fff0 + 0x218c600);
  if (uVar4 < 0x79) {
    if (uVar4 != 0) {
      uVar14 = 0;
      do {
                    /* try { // try from 0065a810 to 0075a813 has its CatchHandler @ 0065a9f4 */
        lVar1 = DAT_0095fff0 + uVar14 * 0x20;
        lVar13 = lVar1 + 0x2178b00;
        if (*(char *)(lVar1 + 0x2178b14) != '\0') {
          FUN_006568f4(local_80,lVar13,0x14);
          __ptr = local_70;
          bVar5 = *param_1;
          uVar11 = (ulong)(local_80[0] >> 1);
                    /* try { // try from 0065a848 to 0075a84b has its CatchHandler @ 0065a9d4 */
          uVar2 = uVar11;
          if ((local_80[0] & 1) != 0) {
            uVar2 = local_78;
          }
          uVar3 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            uVar3 = *(ulong *)(param_1 + 8);
          }
          if (uVar2 == uVar3) {
            __s2 = param_1 + 1;
            if ((bVar5 & 1) != 0) {
              __s2 = *(byte **)(param_1 + 0x10);
            }
            if ((local_80[0] & 1) != 0) {
              iVar8 = memcmp(local_70,__s2,local_78);
              free(__ptr);
              if (iVar8 != 0) goto LAB_0065a804;
              goto LAB_0065a8e0;
            }
            pbVar12 = (byte *)((ulong)local_80 | 1);
            if (local_80[0] < 2) goto LAB_0065a8e0;
            do {
              uVar11 = uVar11 - 1;
              bVar7 = *pbVar12 == *__s2;
              if (!bVar7) break;
              __s2 = __s2 + 1;
              pbVar12 = pbVar12 + 1;
            } while (uVar11 != 0);
          }
          else {
            bVar7 = false;
          }
          if ((local_80[0] & 1) != 0) {
            free(local_70);
          }
          if (bVar7) goto LAB_0065a8e0;
        }
LAB_0065a804:
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar4);
    }
    lVar13 = 0;
LAB_0065a8e0:
                    /* try { // try from 0065a8e8 to 0075a8eb has its CatchHandler @ 0065a9c4 */
    if (*(long *)(lVar6 + 0x28) == local_68) {
      return lVar13;
    }
  }
  else {
                    /* try { // try from 0065a920 to 0075a923 has its CatchHandler @ 0065a9b4 */
    uVar9 = FUN_0086ac5c(0x10);
                    /* try { // try from 0065a924 to 0075ab43 has its CatchHandler @ 00659924 */
    uVar10 = FUN_0065ac08();
    FUN_008257ac(uVar9,uVar10);
    if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055a988 | FUN_0065a988 */

void FUN_0065a988(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x92f2e2cab314af;
                    /* catch() { ... } // from try @ 0065a920 with catch @ 0065a9b4 */
  local_40 = 0x2c8ce3fed2ad14a6;
  uStack_31 = 0xe116a431;
                    /* catch() { ... } // from try @ 0065a8e8 with catch @ 0065a9c4 */
                    /* catch() { ... } // from try @ 0065a750 with catch @ 0065aa04 */
  if (((DAT_00981068 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981068), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0065a6a0 with catch @ 0065aa14 */
    FUN_0065aa6c(&DAT_00981148,&local_40);
                    /* catch() { ... } // from try @ 0065a5c8 with catch @ 0065aa24 */
    __cxa_atexit(FUN_0065ab14,&DAT_00981148,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0065a550 with catch @ 0065aa34 */
    FUN_00850a04(&DAT_00981068);
  }
                    /* catch() { ... } // from try @ 0065a848 with catch @ 0065a9d4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00659b80 with catch @ 0065a9e4 */
                    /* catch() { ... } // from try @ 0065a810 with catch @ 0065a9f4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055aa6c | FUN_0065aa6c */

void FUN_0065aa6c(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0065a374 with catch @ 0065aa74 */
  param_1[0x13] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0065a344 with catch @ 0065aa84 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0065a314 with catch @ 0065aa94 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0065a2dc with catch @ 0065aaa4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0065a22c with catch @ 0065aab4 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0065a1f4 with catch @ 0065aac4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0065a1b0 with catch @ 0065aad4 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0065a17c with catch @ 0065aae4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0065a14c with catch @ 0065aaf4 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0065a114 with catch @ 0065ab04 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0055ab14 | FUN_0065ab14 */

void FUN_0065ab14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0055ab24 | FUN_0065ab24 */

void FUN_0065ab24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xed;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x5b;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xe1;
    param_1[1] = param_1[1] ^ 0x7fd3adb181e15bed;
    *param_1 = *param_1 ^ 0x7fd3adb181e15bed;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x0055ab78 | FUN_0065ab78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0065ab78(void)

{
  int iVar1;
  
  if (((DAT_00981080 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981080), iVar1 != 0)) {
    _DAT_00980f58 = 0x1e128c8;
    __cxa_atexit(FUN_0065abf8,&DAT_00980f58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981080);
    return;
  }
  return;
}


/* ELF VA 0x0055abf8 | FUN_0065abf8 */

void FUN_0065abf8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0055ac08 | FUN_0065ac08 */

undefined * FUN_0065ac08(void)

{
  int iVar1;
  
  if (((DAT_00981090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981090), iVar1 != 0)) {
    FUN_0065aca4();
    FUN_0065aea0(&DAT_00981173);
    DAT_00981088 = &DAT_00981173;
    FUN_00850a04(&DAT_00981090);
    return DAT_00981088;
  }
  return DAT_00981088;
}


/* ELF VA 0x0055aca4 | FUN_0065aca4 */

void FUN_0065aca4(void)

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
  uStack_48 = 0xf1b42a7a8fbad3;
  local_50 = 0xe9d19b0241b38eb0;
  uStack_39 = 0x85a129668eb8d3b8;
  uStack_41 = 0xba;
  uStack_40 = 0xe6ba2b71c1b59c;
  if (((DAT_00981098 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981098), iVar2 != 0)) {
    FUN_0065ad84(&DAT_00981173,&local_50);
    __cxa_atexit(FUN_0065ae8c,&DAT_00981173,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981098);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055ad84 | FUN_0065ad84 */

void FUN_0065ad84(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0055ae8c | FUN_0065ae8c */

void FUN_0065ae8c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0055aea0 | FUN_0065aea0 */

void FUN_0065aea0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0xd385d54713e1dbf3;
    *param_1 = *param_1 ^ 0xd385d54713e1dbf3;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x47;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd5;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x85;
    param_1[2] = param_1[2] ^ 0xd385d54713e1dbf3;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x13e1dbf3;
  }
  return;
}


/* ELF VA 0x0055af28 | FUN_0065af28 */

void FUN_0065af28(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined8 local_70;
  long *plStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_60 = param_1;
  puVar3 = (undefined8 *)FUN_0086ab34(0x40);
                    /* catch() { ... } // from try @ 0065b000 with catch @ 0065af70 */
  puVar3[2] = 0;
  *puVar3 = &PTR_FUN_00878240;
  puVar3[1] = 0;
  puVar6 = puVar3 + 3;
  puVar3[4] = 0;
  *puVar6 = 0;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[7] = 0;
  FUN_0065399c(puVar6,0xa8);
  uVar1 = *param_3;
  lVar4 = param_3[1];
  if (lVar4 != 0) {
    FUN_0086d320(1,lVar4 + 8);
  }
  plVar8 = (long *)puVar3[5];
  puVar3[4] = uVar1;
  puVar3[5] = lVar4;
  if ((plVar8 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar8 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_00825464(plVar8);
  }
                    /* try { // try from 0065aff0 to 0075afff has its CatchHandler @ 0065b024 */
  FUN_00655ff8(&local_70,local_60,param_2);
  plVar8 = plStack_68;
  uVar1 = local_70;
                    /* try { // try from 0065b000 to 0075b04f has its CatchHandler @ 0065af70 */
  plVar7 = (long *)puVar3[7];
  local_70 = 0;
  plStack_68 = (long *)0x0;
  puVar3[7] = plVar8;
  puVar3[6] = uVar1;
  if ((plVar7 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar7 + 1), lVar4 == 0))
  {
                    /* catch() { ... } // from try @ 0065aff0 with catch @ 0065b024 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_00825464(plVar7);
  }
  plVar8 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_68 + 1), lVar4 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_00825464(plVar8);
  }
  puVar5 = (undefined8 *)FUN_0065b15c(&local_60);
  plVar8 = (long *)puVar5[1];
  *puVar5 = puVar6;
  puVar5[1] = puVar3;
  if ((plVar8 == (long *)0x0) || (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar8 + 1), lVar4 != 0))
  {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      FUN_00825464(plVar8);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055b15c | FUN_0065b15c */

long * FUN_0065b15c(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar6 = DAT_00981298;
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  uVar11 = *param_1;
  if (DAT_00981298 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(DAT_00981298 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_00981298 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_00981298 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_00981298 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_00981298 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_00981298 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_00981298 >> 8)),POPCOUNT((char)DAT_00981298)))
                                                  )))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar9 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = DAT_00981298 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (DAT_00981298 <= uVar11) {
        uVar1 = 0;
        if (DAT_00981298 != 0) {
          uVar1 = uVar11 / DAT_00981298;
        }
        unaff_x25 = uVar11 - uVar1 * DAT_00981298;
      }
    }
    puVar8 = *(undefined8 **)(DAT_00981290 + unaff_x25 * 8);
    if ((puVar8 != (undefined8 *)0x0) && (plVar10 = (long *)*puVar8, plVar10 != (long *)0x0)) {
      if (uVar9 < 2) {
        do {
          if (plVar10[1] == uVar11) {
            if (plVar10[2] == uVar11) goto LAB_0065b3a0;
          }
          else if ((plVar10[1] & DAT_00981298 - 1) != unaff_x25) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar10[1];
          if (uVar9 == uVar11) {
            if (plVar10[2] == uVar11) goto LAB_0065b3a0;
          }
          else {
            if (DAT_00981298 <= uVar9) {
              uVar1 = 0;
              if (DAT_00981298 != 0) {
                uVar1 = uVar9 / DAT_00981298;
              }
              uVar9 = uVar9 - uVar1 * DAT_00981298;
            }
            if (uVar9 != unaff_x25) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  plVar10 = (long *)FUN_0086ab34(0x28);
  fVar4 = DAT_009812b0;
  lVar3 = DAT_009812a8;
  *plVar10 = 0;
  plVar10[1] = uVar11;
  plVar10[3] = 0;
  plVar10[4] = 0;
  plVar10[2] = uVar11;
  if ((uVar6 == 0) || (fVar4 * (float)uVar6 < (float)(lVar3 + 1))) {
    uVar9 = 1;
    if (2 < uVar6) {
      uVar9 = (ulong)((uVar6 & uVar6 - 1) != 0);
    }
    uVar9 = uVar9 | uVar6 << 1;
    uVar6 = (ulong)((float)(lVar3 + 1) / fVar4);
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    FUN_00656ed8(uVar9);
    uVar6 = DAT_00981298;
    if ((DAT_00981298 & DAT_00981298 - 1) == 0) {
      unaff_x25 = DAT_00981298 - 1 & uVar11;
      plVar7 = *(long **)(DAT_00981290 + unaff_x25 * 8);
    }
    else {
      unaff_x25 = uVar11;
      if (uVar11 < DAT_00981298) goto LAB_0065b318;
      uVar9 = 0;
      if (DAT_00981298 != 0) {
        uVar9 = uVar11 / DAT_00981298;
      }
      unaff_x25 = uVar11 - uVar9 * DAT_00981298;
      plVar7 = *(long **)(DAT_00981290 + unaff_x25 * 8);
    }
    if (plVar7 == (long *)0x0) goto LAB_0065b344;
LAB_0065b324:
    *plVar10 = *plVar7;
  }
  else {
LAB_0065b318:
    plVar7 = *(long **)(DAT_00981290 + unaff_x25 * 8);
    if (plVar7 != (long *)0x0) goto LAB_0065b324;
LAB_0065b344:
    lVar3 = DAT_00981290;
    plVar7 = plVar10;
    *plVar10 = (long)DAT_009812a0;
    DAT_009812a0 = plVar7;
                    /* catch() { ... } // from try @ 0065b3f0 with catch @ 0065b350 */
    *(long ***)(lVar3 + unaff_x25 * 8) = &DAT_009812a0;
    if (*plVar10 == 0) goto LAB_0065b390;
    uVar11 = *(ulong *)(*plVar10 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar11 = uVar11 & uVar6 - 1;
    }
    else if (uVar6 <= uVar11) {
      uVar9 = 0;
      if (uVar6 != 0) {
        uVar9 = uVar11 / uVar6;
      }
      uVar11 = uVar11 - uVar9 * uVar6;
    }
    plVar7 = (long *)(DAT_00981290 + uVar11 * 8);
  }
  *plVar7 = (long)plVar10;
LAB_0065b390:
  DAT_009812a8 = DAT_009812a8 + 1;
LAB_0065b3a0:
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar10 + 3;
}


/* ELF VA 0x0055b3fc | FUN_0065b3fc */

long FUN_0065b3fc(long param_1)

{
  ulong uVar1;
  void *__s2;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  void *pvVar14;
  ulong uVar15;
  byte local_98;
  char local_97 [7];
  size_t local_90;
  void *local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 0065b3e0 with catch @ 0065b414 */
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  lVar12 = FUN_0065a788(param_1 + 8);
  if (lVar12 != 0) {
    uVar7 = *(uint *)(lVar12 + 0x18);
    uVar3 = *(uint *)(DAT_0095fff0 + 0x218c604);
    if (((int)uVar7 <= (int)uVar3) && ((int)uVar3 < 0x4b1)) {
      uVar2 = *(uint *)(lVar12 + 0x1c);
      if ((-1 < (int)(uVar2 | uVar7 | uVar3)) && ((int)uVar2 <= (int)(uVar3 - uVar7))) {
        bVar4 = *(byte *)(param_1 + 0x20);
        uVar15 = (ulong)(*(byte *)(param_1 + 8) >> 1);
        if ((*(byte *)(param_1 + 8) & 1) != 0) {
          uVar15 = *(ulong *)(param_1 + 0x10);
        }
        uVar15 = uVar15 + 1;
        uVar1 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar1 = *(ulong *)(param_1 + 0x28);
        }
        uVar8 = uVar1 - uVar15;
        if (uVar1 < uVar15) {
          if (*(long *)(lVar9 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_80);
          }
          goto LAB_0065b6fc;
        }
        lVar12 = param_1 + 0x21;
        if ((bVar4 & 1) != 0) {
          lVar12 = *(long *)(param_1 + 0x30);
        }
        if (0xffffffffffffffef < uVar8) {
          if (*(long *)(lVar9 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_80);
          }
          goto LAB_0065b6fc;
        }
        if (uVar8 < 0x17) {
          pvVar14 = (void *)((ulong)&local_80 | 1);
          local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar8 << 1));
          if (uVar1 != uVar15) goto LAB_0065b538;
          *(undefined1 *)((long)pvVar14 + uVar8) = 0;
        }
        else {
          pvVar14 = (void *)FUN_0086ab34((uVar8 | 0xf) + 1);
          local_80 = (uVar8 | 0xf) + 2;
          local_78 = uVar8;
          local_70 = pvVar14;
LAB_0065b538:
          memmove(pvVar14,(void *)(lVar12 + uVar15),uVar8);
          *(undefined1 *)((long)pvVar14 + uVar8) = 0;
        }
        if (0 < (int)uVar2) {
          uVar15 = 0;
          do {
            lVar12 = DAT_0095fff0 + (uVar15 + (long)(int)uVar7) * 0x40 + 0x2179a00;
            FUN_006568f4(&local_98,lVar12,0x18);
            pvVar14 = local_88;
            uVar1 = (ulong)(local_98 >> 1);
            if ((local_98 & 1) != 0) {
              uVar1 = local_90;
            }
            uVar8 = local_80 >> 1 & 0x7f;
            if ((local_80 & 1) != 0) {
              uVar8 = local_78;
            }
            if (uVar1 == uVar8) {
              __s2 = (void *)((ulong)&local_80 | 1);
              if ((local_80 & 1) != 0) {
                __s2 = local_70;
              }
              if ((local_98 & 1) == 0) {
                if (local_98 < 2) goto LAB_0065b650;
                lVar13 = 0;
                do {
                  cVar6 = *(char *)((long)__s2 + lVar13);
                  cVar5 = local_97[lVar13];
                  bVar10 = (ulong)(local_98 >> 1) - 1 != lVar13;
                  lVar13 = lVar13 + 1;
                } while (cVar5 == cVar6 && bVar10);
                if ((local_98 & 1) != 0) {
                  free(local_88);
                }
                if (cVar5 == cVar6) goto LAB_0065b650;
              }
              else {
                iVar11 = memcmp(local_88,__s2,local_90);
                free(pvVar14);
                if (iVar11 == 0) goto LAB_0065b650;
              }
            }
            else if ((local_98 & 1) != 0) {
              free(local_88);
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 != uVar2);
        }
        lVar12 = 0;
LAB_0065b650:
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
        if (*(long *)(lVar9 + 0x28) == local_68) {
          return lVar12;
        }
        goto LAB_0065b6fc;
      }
    }
  }
  if (*(long *)(lVar9 + 0x28) == local_68) {
    return 0;
  }
LAB_0065b6fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055b700 | FUN_0065b700 */

void FUN_0065b700(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 0065b7e4 with catch @ 0065b744 */
  if (((DAT_009810f0 == 0) || ((DAT_00980f50 & 1) == 0)) || (DAT_00981390 == 3)) {
                    /* try { // try from 0065b7d4 to 0075b7e3 has its CatchHandler @ 0065b808 */
    if (*(long *)(lVar2 + 0x28) == local_38) {
      *param_1 = 0;
      param_1[1] = 0;
                    /* try { // try from 0065b7e4 to 0075b833 has its CatchHandler @ 0065b744 */
      return;
    }
  }
  else {
    FUN_0065b834(local_50);
    lVar3 = FUN_00655ed0(DAT_009810f0 + 8,local_50);
    if (DAT_009810f0 + 0x10 == lVar3) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      lVar1 = *(long *)(lVar3 + 0x40);
      *param_1 = *(undefined8 *)(lVar3 + 0x38);
      param_1[1] = lVar1;
      if (lVar1 != 0) {
        FUN_0086d320(1,lVar1 + 8);
      }
    }
    if ((local_50[0] & 1) != 0) {
      free(local_40);
    }
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055b834 | FUN_0065b834 */

void FUN_0065b834(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  long *plStack_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_2 == 0) {
LAB_0065ba00:
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_0065bb64;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    FUN_0065a654(&local_60);
    uVar1 = local_60;
    if (local_60 != 0) {
      if ((*(byte *)(local_60 + 0x20) & 1) == 0) {
        uVar10 = *(undefined8 *)(local_60 + 0x28);
        uVar9 = *(undefined8 *)(local_60 + 0x20);
        param_1[2] = *(undefined8 *)(local_60 + 0x30);
        param_1[1] = uVar10;
        *param_1 = uVar9;
      }
      else {
        FUN_002f188c(param_1,*(undefined8 *)(local_60 + 0x30),*(undefined8 *)(local_60 + 0x28));
      }
    }
    plVar4 = plStack_58;
    if ((plStack_58 != (long *)0x0) &&
       (lVar6 = FUN_0086d350(0xffffffffffffffff,plStack_58 + 1), lVar6 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00825464(plVar4);
    }
    if (uVar1 == 0) {
      if ((((0x4b0 < *(uint *)(DAT_0095fff0 + 0x218c604)) ||
           (uVar1 = param_2 - (DAT_0095fff0 + 0x2179a00U), param_2 < DAT_0095fff0 + 0x2179a00U)) ||
          ((uVar1 & 0x3f) != 0)) ||
         (((ulong)*(uint *)(DAT_0095fff0 + 0x218c604) <= uVar1 >> 6 ||
          (lVar6 = (*DAT_00980fd8)(param_2), lVar6 == 0)))) goto LAB_0065ba00;
      FUN_006568f4(local_78,lVar6,0x14);
      if (((DAT_009810a8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009810a8), iVar5 != 0)) {
        FUN_0065bb68();
        if (DAT_00980f56 != '\0') {
          DAT_00980f56 = '\0';
          DAT_00980f54._0_1_ = (byte)DAT_00980f54 ^ 0xbf;
          DAT_00980f54._1_1_ = DAT_00980f54._1_1_ ^ 0x87;
        }
        DAT_009810a0 = &DAT_00980f54;
        FUN_00850a04(&DAT_009810a8);
      }
      puVar7 = (ulong *)FUN_00826470(local_78,DAT_009810a0);
      local_50 = (void *)puVar7[2];
      plStack_58 = (long *)puVar7[1];
      local_60 = *puVar7;
      puVar7[1] = 0;
      puVar7[2] = 0;
      *puVar7 = 0;
      FUN_006568f4(local_90,param_2,0x18);
      uVar1 = (ulong)(local_90[0] >> 1);
      pvVar3 = (void *)((ulong)local_90 | 1);
      if ((local_90[0] & 1) != 0) {
        uVar1 = local_88;
        pvVar3 = local_80;
      }
      puVar8 = (undefined8 *)FUN_0081b7f0(&local_60,pvVar3,uVar1);
      uVar10 = puVar8[1];
      uVar9 = *puVar8;
      param_1[2] = puVar8[2];
      param_1[1] = uVar10;
      *param_1 = uVar9;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      if ((local_90[0] & 1) != 0) {
        free(local_80);
      }
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
      if ((local_78[0] & 1) != 0) {
        free(local_68);
      }
    }
    if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_0065bb64:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}


/* ELF VA 0x0055bb68 | FUN_0065bb68 */

void FUN_0065bb68(void)

{
  int iVar1;
  
  if (((DAT_009810b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009810b0), iVar1 != 0)) {
                    /* try { // try from 0065bbb0 to 0075bbbf has its CatchHandler @ 0065bbe4 */
                    /* try { // try from 0065bbc0 to 0075bc0f has its CatchHandler @ 0065bb28 */
    DAT_00980f56 = 1;
    DAT_00980f54 = 0x8785;
    __cxa_atexit(FUN_0065bbec,&DAT_00980f54,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0065bbb0 with catch @ 0065bbe4 */
    FUN_00850a04(&DAT_009810b0);
    return;
  }
  return;
}


/* ELF VA 0x0055bbec | FUN_0065bbec */

void FUN_0065bbec(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0055bbf8 | FUN_0065bbf8 */

undefined * FUN_0065bbf8(void)

{
  int iVar1;
  
  if (((DAT_009810c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009810c0), iVar1 != 0)) {
    FUN_0065bd30();
    FUN_0065bf28(&DAT_009811d4);
    DAT_009810b8 = &DAT_009811d4;
    FUN_00850a04(&DAT_009810c0);
    return DAT_009810b8;
  }
  return DAT_009810b8;
}


/* ELF VA 0x0055bc94 | FUN_0065bc94 */

undefined * FUN_0065bc94(void)

{
  int iVar1;
  
  if (((DAT_009810d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009810d8), iVar1 != 0)) {
    FUN_0065bf54();
    FUN_0065c150(&DAT_00981193);
    DAT_009810d0 = &DAT_00981193;
    FUN_00850a04(&DAT_009810d8);
    return DAT_009810d0;
  }
  return DAT_009810d0;
}


/* ELF VA 0x0055bd30 | FUN_0065bd30 */

void FUN_0065bd30(void)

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
  uStack_48 = 0xd86743bc02b368c3;
  local_50 = 0x83137d94258d5ea0;
  uStack_38 = 0xb93356a211b964c3;
  uStack_40 = 0xd7285aa516b2628d;
  if (((DAT_009810c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009810c8), iVar2 != 0)) {
    FUN_0065be08(&DAT_009811d4,&local_50);
                    /* catch() { ... } // from try @ 0065be58 with catch @ 0065bdc8 */
    __cxa_atexit(FUN_0065bf18,&DAT_009811d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009810c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055be08 | FUN_0065be08 */

void FUN_0065be08(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0065be48 to 0075be57 has its CatchHandler @ 0065be7c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0065be58 to 0075bea7 has its CatchHandler @ 0065bdc8 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0065be48 with catch @ 0065be7c */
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


/* ELF VA 0x0055bf18 | FUN_0065bf18 */

void FUN_0065bf18(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0055bf28 | FUN_0065bf28 */

void FUN_0065bf28(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xb94733d177df0be3;
    *param_1 = *param_1 ^ 0xb94733d177df0be3;
    param_1[3] = param_1[3] ^ 0xb94733d177df0be3;
    param_1[2] = param_1[2] ^ 0xb94733d177df0be3;
  }
  return;
}


/* ELF VA 0x0055bf54 | FUN_0065bf54 */

void FUN_0065bf54(void)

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
  uStack_48 = 0xe66cf58814b29b;
  local_50 = 0x1d14bdcb93f84f8;
  uStack_39 = 0x8571ea8201f1d554;
  uStack_41 = 0x1b;
  uStack_40 = 0xec71f88604bfda;
  if (((DAT_009810e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009810e0), iVar2 != 0)) {
    FUN_0065c034(&DAT_00981193,&local_50);
    __cxa_atexit(FUN_0065c13c,&DAT_00981193,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009810e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055c034 | FUN_0065c034 */

void FUN_0065c034(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0065c0bc to 0075c0cb has its CatchHandler @ 0065c0f0 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0065c0cc to 0075c11b has its CatchHandler @ 0065c02c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0065c0bc with catch @ 0065c0f0 */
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


/* ELF VA 0x0055c13c | FUN_0065c13c */

void FUN_0065c13c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0055c150 | FUN_0065c150 */

void FUN_0065c150(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x99;
    param_1[1] = param_1[1] ^ 0x3b850599eb6dd1bb;
    *param_1 = *param_1 ^ 0x3b850599eb6dd1bb;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 5;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x85;
    param_1[2] = param_1[2] ^ 0x3b850599eb6dd1bb;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xeb6dd1bb;
  }
  return;
}


/* ELF VA 0x0055c1d4 | _INIT_60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_60(void)

{
  FUN_00828ddc(&DAT_00981218);
  __cxa_atexit(FUN_00828ea4,&DAT_00981218,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5ee8,&DAT_009810f0,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5ee8,&DAT_00981100,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5ee8,&DAT_00981110,&PTR_LOOP_008764b0);
  DAT_00981388 = 0;
  DAT_00981390 = 0;
  DAT_009813f8 = 0;
  DAT_009813a0 = 0;
  DAT_00981398 = 0;
  DAT_009813b0 = 0;
  DAT_009813a8 = 0;
  DAT_009813c0 = 0;
  DAT_009813b8 = 0;
  _DAT_009813d0 = 0;
  DAT_009813c8 = 0;
  DAT_009813e0 = 0;
  DAT_009813d8 = 0;
  DAT_009813f0 = 0;
  _DAT_009813e8 = 0;
  __cxa_atexit(FUN_005e6608,&DAT_00981388,&PTR_LOOP_008764b0);
  DAT_00981260 = 0x3f800000;
  DAT_00981248 = 0;
  DAT_00981240 = 0;
  DAT_00981258 = 0;
  DAT_00981250 = 0;
  __cxa_atexit(FUN_005e2c4c,&DAT_00981240,&PTR_LOOP_008764b0);
  DAT_00981288 = 0x3f800000;
  DAT_00981270 = 0;
  DAT_00981268 = 0;
  uRam0000000000981280 = 0;
  DAT_00981278 = 0;
  __cxa_atexit(FUN_006521ec,&DAT_00981268,&PTR_LOOP_008764b0);
  DAT_00981298 = 0;
  DAT_00981290 = 0;
  DAT_009812a8 = 0;
  DAT_009812a0 = 0;
  DAT_009812b0 = 0x3f800000;
  __cxa_atexit(FUN_00652264,&DAT_00981290,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0055c2f0 | FUN_0065c2f0 */

void FUN_0065c2f0(long param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 auStack_c8 [8];
  undefined8 local_c0;
  char local_ac [4];
  long local_a8;
  void *local_a0;
  void *pvStack_98;
  void *local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar2 = *(undefined1 **)(param_1 + 0x10);
  if (*(undefined1 **)(param_1 + 8) != puVar2) {
    puVar6 = *(undefined1 **)(param_1 + 8) + 0x38;
    do {
      if ((*(ulong *)(puVar6 + -0x38) & 1) == 0) {
        local_90 = *(void **)(puVar6 + -0x28);
        pvStack_98 = *(void **)(puVar6 + -0x30);
        local_a0 = *(void **)(puVar6 + -0x38);
      }
      else {
        FUN_002f188c(&local_a0,*(undefined8 *)(puVar6 + -0x28),*(undefined8 *)(puVar6 + -0x30));
      }
      local_60 = local_90;
      pvStack_68 = pvStack_98;
      local_70 = local_a0;
      local_a0 = (void *)0x0;
      pvStack_98 = (void *)0x0;
      local_90 = (void *)0x0;
      FUN_007274b0(&local_88,&local_70,0);
      if (((ulong)local_70 & 1) != 0) {
        free(local_60);
      }
      uVar4 = FUN_0065c5f8(&local_88);
      if ((local_88 & 1) != 0) {
                    /* catch() { ... } // from try @ 0065c480 with catch @ 0065c3f0 */
        free(local_78);
      }
      if (((ulong)local_a0 & 1) != 0) {
        free(local_90);
      }
      if ((uVar4 & 1) != 0) {
        local_a8 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = (void *)0x0;
        uVar4 = (ulong)((byte)puVar6[-0x20] >> 1);
        puVar1 = puVar6 + -0x1f;
        if ((puVar6[-0x20] & 1) != 0) {
          uVar4 = *(ulong *)(puVar6 + -0x18);
          puVar1 = *(undefined1 **)(puVar6 + -0x10);
        }
        FUN_00414fb0(&local_88,puVar1,puVar1 + uVar4);
        FUN_0065c784(&local_70,&local_88,0x1000000,&local_a8);
        if ((local_88 & 1) != 0) {
          free(local_78);
        }
                    /* try { // try from 0065c470 to 0075c47f has its CatchHandler @ 0065c4a4 */
        if ((long)pvStack_68 - (long)local_70 == *(long *)(puVar6 + -8)) {
          local_ac[0] = '\0';
                    /* try { // try from 0065c480 to 0075c4cf has its CatchHandler @ 0065c3f0 */
          FUN_0065ccac(auStack_c8,&local_70,*puVar6,local_ac,0);
          FUN_0065416c(auStack_c8,local_c0);
                    /* catch() { ... } // from try @ 0065c470 with catch @ 0065c4a4 */
          if (local_ac[0] == '\0') {
            if (local_70 != (void *)0x0) {
              pvStack_68 = local_70;
              free(local_70);
            }
            FUN_0086d350(-local_a8,&DAT_00980eb0);
            goto LAB_0065c358;
          }
          FUN_002c318c(&local_88,"Custom requires ANP2/ANP3 animations");
          if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_0065c5f4;
          FUN_0065cb74(&local_88);
        }
        FUN_002c318c(&local_88,"Animation changed while validating");
        if (*(long *)(lVar3 + 0x28) == local_58) {
          uVar5 = FUN_0065cb74(&local_88);
          if ((local_88 & 1) != 0) {
            free(local_78);
          }
          if (local_70 != (void *)0x0) {
            pvStack_68 = local_70;
            free(local_70);
          }
          FUN_0086d350(-local_a8,&DAT_00980eb0);
          if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_0086d5ac(uVar5);
          }
        }
        goto LAB_0065c5f4;
      }
LAB_0065c358:
      puVar1 = puVar6 + 0x18;
      puVar6 = puVar6 + 0x50;
    } while (puVar1 != puVar2);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0065c5f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055c5f8 | FUN_0065c5f8 */

bool FUN_0065c5f8(byte *param_1)

{
  ulong uVar1;
  int iVar2;
  
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (9 < uVar1) {
    if ((DAT_00981488 & 1) == 0) {
      iVar2 = FUN_008508d4(&DAT_00981488);
      if (iVar2 != 0) {
        FUN_00662b78();
        DAT_00981480 = FUN_00662c08(&DAT_00981450);
        FUN_00850a04(&DAT_00981488);
      }
    }
    iVar2 = FUN_00826168(param_1,0,5,DAT_00981480);
    if (iVar2 == 0) {
      uVar1 = (ulong)(*param_1 >> 1);
      if ((*param_1 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
      }
      if ((DAT_009814a0 & 1) == 0) {
        iVar2 = FUN_008508d4(&DAT_009814a0);
                    /* try { // try from 0065c718 to 0075c727 has its CatchHandler @ 0065c74c */
        if (iVar2 != 0) {
          FUN_00662c68(param_1);
                    /* try { // try from 0065c728 to 0075c777 has its CatchHandler @ 0065c68c */
          DAT_00981498 = FUN_00662cf0(&DAT_00981420);
          FUN_00850a04(&DAT_009814a0);
                    /* catch() { ... } // from try @ 0065c718 with catch @ 0065c74c */
        }
      }
                    /* catch() { ... } // from try @ 0065c728 with catch @ 0065c68c */
      iVar2 = FUN_00826168(param_1,uVar1 - 4,4,DAT_00981498);
      return iVar2 == 0;
    }
  }
  return false;
}


/* ELF VA 0x0055c784 | FUN_0065c784 */

void FUN_0065c784(undefined8 *param_1,byte *param_2,long param_3,void *param_4)

{
  long lVar1;
  long *plVar2;
  undefined ***pppuVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined ***__n;
  byte *pbVar6;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined **local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0 [2];
  byte abStack_190 [152];
  undefined **appuStack_f8 [20];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pppuVar3 = &local_1b0;
  FUN_008506b4(&local_1b0,param_2,0);
  if ((char)local_1b0 == '\x03') {
    param_1 = (undefined8 *)FUN_00662d40();
    if ((*param_2 & 1) == 0) {
      uStack_1c8 = *(undefined8 *)(param_2 + 8);
      local_1d0 = *(undefined8 *)param_2;
      local_1c0 = *(undefined8 *)(param_2 + 0x10);
    }
    else {
      FUN_002f188c(&local_1d0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    puVar4 = (undefined8 *)FUN_00825c74(&local_1d0,0,param_1);
    local_1a0[0] = puVar4[2];
    uStack_1a8 = puVar4[1];
    local_1b0 = (undefined **)*puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
                    /* try { // try from 0065c9b8 to 0075c9c7 has its CatchHandler @ 0065c9ec */
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_0065cb70;
                    /* try { // try from 0065c9c8 to 0075ca17 has its CatchHandler @ 0065c938 */
    FUN_0065cb74(&local_1b0);
LAB_0065c9d0:
    FUN_002f188c(&local_1f0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
LAB_0065c9dc:
    puVar4 = (undefined8 *)FUN_00825c74(&local_1f0,0,param_1);
                    /* catch() { ... } // from try @ 0065c9b8 with catch @ 0065c9ec */
    local_1c0 = puVar4[2];
    uStack_1c8 = puVar4[1];
    local_1d0 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_0065cb70;
    FUN_0065cb74(&local_1d0);
LAB_0065ca1c:
    FUN_002f188c(&local_1f0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  else {
    pbVar6 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar6 = param_2 + 1;
    }
    FUN_00362f74(&local_1b0,pbVar6,6);
    if ((((abStack_190[(long)local_1b0[-3]] & 5) != 0) ||
        (FUN_0082a54c(&local_1b0), pppuVar3 = __n, (long)__n < 1)) || (param_3 < (long)__n)) {
      param_1 = (undefined8 *)FUN_00662ddc();
      if ((*param_2 & 1) != 0) goto LAB_0065c9d0;
      uStack_1e8 = *(undefined8 *)(param_2 + 8);
      local_1f0 = *(undefined8 *)param_2;
      local_1e0 = *(undefined8 *)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 0065c9c8 with catch @ 0065c938 */
      goto LAB_0065c9dc;
    }
    FUN_0065399c(param_4,__n);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_4 = (void *)FUN_0086ab34(__n);
    *param_1 = param_4;
    param_1[2] = (long)param_4 + (long)__n;
    memset(param_4,0,(size_t)__n);
    param_1[1] = (long)param_4 + (long)__n;
    FUN_0082a648(&local_1b0,0,0);
    plVar2 = (long *)FUN_0082a454(&local_1b0,param_4,__n);
    if ((*(byte *)((long)plVar2 + *(long *)(*plVar2 + -0x18) + 0x20) & 5) == 0) {
      local_1b0 = &PTR_FUN_00879c00;
      appuStack_f8[0] = &PTR_FUN_00879c28;
      FUN_0082b42c(local_1a0);
      FUN_00829bcc(&local_1b0,&PTR_DAT_00879c40);
      thunk_FUN_00829674(appuStack_f8);
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return;
      }
      goto LAB_0065cb70;
    }
    pppuVar3 = (undefined ***)FUN_00662ee0();
    if ((*param_2 & 1) != 0) goto LAB_0065ca1c;
    uStack_1e8 = *(undefined8 *)(param_2 + 8);
    local_1f0 = *(undefined8 *)param_2;
    local_1e0 = *(undefined8 *)(param_2 + 0x10);
  }
  puVar4 = (undefined8 *)FUN_00825c74(&local_1f0,0,pppuVar3);
  local_1c0 = puVar4[2];
  uStack_1c8 = puVar4[1];
  local_1d0 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    uVar5 = FUN_0065cb74(&local_1d0);
    param_1[1] = param_4;
    free(param_4);
    FUN_0031e5c4(&local_1b0);
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar5);
    }
  }
LAB_0065cb70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055cb74 | FUN_0065cb74 */

void FUN_0065cb74(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0086ac5c(0x10);
  if (((DAT_00981500 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981500), iVar2 != 0)) {
    FUN_006637d4();
    FUN_00663970(&DAT_009819e1);
    DAT_009814f8 = &DAT_009819e1;
    FUN_00850a04(&DAT_00981500);
  }
  FUN_0081c2fc(auStack_50,DAT_009814f8,param_1);
  FUN_00825718(uVar3,auStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0055ccac | FUN_0065ccac */

/* WARNING: Removing unreachable block (ram,0x0065d224) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0065ccac(undefined8 *param_1,long *param_2,ulong param_3,ulong *param_4,long *param_5)

{
  short *psVar1;
  undefined1 *puVar2;
  ulong *puVar3;
  undefined4 *__s;
  float *pfVar4;
  undefined1 *puVar5;
  void *__src;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  byte bVar10;
  long lVar11;
  long *plVar12;
  char *pcVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  size_t sVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  void *pvVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong extraout_x1;
  void *pvVar24;
  long lVar25;
  ulong uVar26;
  undefined4 *puVar27;
  long lVar28;
  void *pvVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long *plVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  long *plVar38;
  ulong extraout_x12;
  long *plVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  long lVar42;
  int iVar43;
  ulong *unaff_x19;
  byte *pbVar44;
  long *unaff_x20;
  ulong unaff_x21;
  ulong uVar45;
  long *plVar46;
  ulong uVar47;
  long *plVar48;
  float *pfVar49;
  byte *unaff_x26;
  long *plVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  ulong local_1a0;
  ulong *local_198;
  void *local_190;
  byte local_188 [8];
  size_t local_180;
  void *local_178;
  long **local_170;
  byte *local_168;
  ulong *local_160;
  ulong *local_158;
  long *local_150;
  byte local_148 [8];
  size_t local_140;
  void *local_138;
  byte local_130 [8];
  ulong local_128;
  void *local_120;
  long *local_118;
  ulong local_110;
  byte local_108;
  undefined4 local_107;
  undefined1 local_103;
  size_t local_100;
  void *local_f8;
  long *local_f0;
  ulong local_e8;
  ulong local_e0;
  void *local_d8;
  ulong local_d0;
  ulong *puStack_c8;
  void *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined5 uStack_a8;
  undefined3 uStack_a3;
  undefined5 uStack_a0;
  long local_98;
  
  lVar11 = tpidr_el0;
  local_98 = *(long *)(lVar11 + 0x28);
  local_f0 = param_5;
  if ((ulong)(param_2[1] - *param_2) < 4) goto LAB_0065e734;
  unaff_x26 = &local_108;
  local_108 = 8;
                    /* catch() { ... } // from try @ 0065cda0 with catch @ 0065cd10 */
  unaff_x21 = param_3 & 0xffffffff;
  local_107 = *(undefined4 *)*param_2;
  local_103 = 0;
  unaff_x19 = param_4;
  unaff_x20 = param_2;
  if ((DAT_00981530 & 1) == 0) goto LAB_0065e760;
LAB_0065cd34:
  pcVar13 = DAT_00981528;
  pvVar24 = (void *)((ulong)unaff_x26 | 1);
  sVar18 = strlen(DAT_00981528);
  bVar10 = local_108;
  sVar6 = (ulong)(local_108 >> 1);
  if ((local_108 & 1) != 0) {
    sVar6 = local_100;
  }
  if (sVar18 == sVar6) {
    if (sVar18 == 0xffffffffffffffff) {
      if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(&local_108);
      }
      goto LAB_0065edc0;
    }
    pvVar29 = pvVar24;
    if ((local_108 & 1) != 0) {
      pvVar29 = local_f8;
    }
    iVar15 = memcmp(pvVar29,pcVar13,sVar18);
    if (iVar15 == 0) {
      *(undefined1 *)unaff_x19 = 1;
      param_1[2] = 0;
      param_1[1] = 0;
      *param_1 = param_1 + 1;
joined_r0x0065e284:
      if ((bVar10 & 1) != 0) {
        free(local_f8);
      }
      if (*(long *)(lVar11 + 0x28) == local_98) {
        return;
      }
LAB_0065edc0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 0065cd90 to 0075cd9f has its CatchHandler @ 0065cdc4 */
  if (((DAT_00981548 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00981548), iVar15 != 0)) {
    FUN_00664c68();
    DAT_00981540 = (char *)FUN_003b632c(&DAT_00981430);
                    /* catch() { ... } // from try @ 0065e724 with catch @ 0065e7b8 */
    FUN_00850a04(&DAT_00981548);
  }
                    /* try { // try from 0065cda0 to 0075cdef has its CatchHandler @ 0065cd10 */
  pcVar13 = DAT_00981540;
  sVar18 = strlen(DAT_00981540);
  sVar6 = (ulong)(local_108 >> 1);
  if ((local_108 & 1) != 0) {
    sVar6 = local_100;
  }
                    /* catch() { ... } // from try @ 0065cd90 with catch @ 0065cdc4 */
  if (sVar18 == sVar6) {
    if (sVar18 == 0xffffffffffffffff) {
      if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(&local_108);
      }
      goto LAB_0065edc0;
    }
    pvVar29 = pvVar24;
    if ((local_108 & 1) != 0) {
      pvVar29 = local_f8;
    }
    iVar15 = memcmp(pvVar29,pcVar13,sVar18);
    if (iVar15 == 0) goto LAB_0065ce58;
  }
  if ((DAT_00981560 & 1) == 0) goto LAB_0065e880;
LAB_0065ce04:
  unaff_x19 = DAT_00981558;
  sVar18 = strlen((char *)DAT_00981558);
  sVar6 = (ulong)(local_108 >> 1);
  if ((local_108 & 1) != 0) {
    sVar6 = local_100;
  }
  if (sVar18 != sVar6) goto LAB_0065e6dc;
  if (sVar18 == 0xffffffffffffffff) {
    if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&local_108);
    }
    goto LAB_0065edc0;
  }
  pvVar29 = pvVar24;
  if ((local_108 & 1) != 0) {
    pvVar29 = local_f8;
  }
  iVar15 = memcmp(pvVar29,unaff_x19,sVar18);
  if (iVar15 != 0) goto LAB_0065e6dc;
LAB_0065ce58:
  if ((unaff_x21 & 1) != 0) {
    if (((DAT_00981590 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00981590), iVar15 != 0)) {
      FUN_00664fcc();
      DAT_00981588 = (ulong *)FUN_003b64b4(&DAT_00981440);
      FUN_00850a04(&DAT_00981590);
    }
    unaff_x19 = DAT_00981588;
    sVar18 = strlen((char *)DAT_00981588);
    sVar6 = (ulong)(local_108 >> 1);
    if ((local_108 & 1) != 0) {
      sVar6 = local_100;
    }
    if (sVar18 != sVar6) goto LAB_0065e708;
    if (sVar18 == 0xffffffffffffffff) {
      if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(&local_108);
      }
      goto LAB_0065edc0;
    }
    pvVar29 = pvVar24;
    if ((local_108 & 1) != 0) {
      pvVar29 = local_f8;
    }
    iVar15 = memcmp(pvVar29,unaff_x19,sVar18);
    if ((iVar15 != 0) || (lVar32 = *unaff_x20, (ulong)(unaff_x20[1] - lVar32) < 0x24))
    goto LAB_0065e708;
    uVar34 = 0x1c;
    uVar30 = 4;
    do {
      uVar31 = uVar34;
      uVar34 = 0;
      if (uVar31 != 0) {
        uVar34 = uVar30 / uVar31;
      }
      uVar34 = uVar30 - uVar34 * uVar31;
      uVar30 = uVar31;
    } while (uVar34 != 0);
    lVar42 = uVar31 + 4;
    do {
      lVar36 = lVar42 + -1;
      puVar2 = (undefined1 *)(lVar32 + lVar36);
      uVar9 = *puVar2;
      puVar40 = puVar2;
      puVar5 = (undefined1 *)(lVar32 + 3 + lVar42);
      do {
        puVar41 = puVar5;
        lVar42 = (lVar32 + 0x24) - (long)puVar41;
        puVar5 = puVar41 + 4;
        if (lVar42 < 5) {
          puVar5 = (undefined1 *)((lVar32 - lVar42) + 8);
        }
        *puVar40 = *puVar41;
        puVar40 = puVar41;
      } while (puVar5 != puVar2);
      *puVar41 = uVar9;
      lVar42 = lVar36;
    } while (lVar36 != 4);
  }
  local_110 = 4;
  local_118 = unaff_x20;
  FUN_00663bec(local_130,&local_118);
  uVar34 = (ulong)(local_130[0] >> 1);
  if ((local_130[0] & 1) != 0) {
    uVar34 = local_128;
  }
                    /* catch() { ... } // from try @ 0065d00c with catch @ 0065cf7c */
  if (uVar34 < 0x14) {
    uVar34 = local_118[1] - *local_118;
    if ((uVar34 < local_110) || (uVar34 - local_110 < 4)) goto LAB_0065e7fc;
    if ((uVar34 < local_110 + 4) || (uVar34 - (local_110 + 4) < 4)) goto LAB_0065e828;
    iVar15 = *(int *)(*local_118 + local_110);
    local_110 = local_110 + 8;
    if (0xffffdfff < iVar15 - 0x2001U) goto code_r0x0065cfd0;
  }
  else {
    uVar22 = FUN_006640ec();
    FUN_002c318c(&local_d0,uVar22);
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
    FUN_006639c4(&local_d0);
LAB_0065e7fc:
    uVar22 = FUN_00666dbc();
    FUN_002c318c(&local_d0,uVar22);
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
    FUN_006639c4(&local_d0);
LAB_0065e828:
    uVar22 = FUN_00666dbc();
    FUN_002c318c(&local_d0,uVar22);
    if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
    FUN_006639c4(&local_d0);
  }
  uVar22 = FUN_006641b8();
  FUN_002c318c(&local_d0,uVar22);
                    /* try { // try from 0065e874 to 0075e9e3 has its CatchHandler @ 0065e874
                       catch() { ... } // from try @ 0065e874 with catch @ 0065e874
                       catch() { ... } // from try @ 0065ef38 with catch @ 0065e874 */
  if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
  FUN_006639c4(&local_d0);
LAB_0065e880:
  iVar15 = FUN_008508d4(&DAT_00981560);
  if (iVar15 != 0) {
    FUN_00664cf0();
    DAT_00981558 = (ulong *)FUN_003b632c(&DAT_00981438);
    FUN_00850a04(&DAT_00981560);
  }
  goto LAB_0065ce04;
code_r0x0065cfd0:
  pvVar29 = (void *)((ulong)&local_d0 | 1);
  iVar43 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
                    /* try { // try from 0065cffc to 0075d00b has its CatchHandler @ 0065d030 */
                    /* try { // try from 0065d00c to 0075d05b has its CatchHandler @ 0065cf7c */
                    /* catch() { ... } // from try @ 0065cffc with catch @ 0065d030 */
  do {
    FUN_00663bec(local_148,&local_118);
    uVar34 = local_118[1] - *local_118;
    if (uVar34 < local_110 || uVar34 - local_110 < 4) {
      uVar22 = FUN_00666dbc();
      FUN_002c318c(&local_d0,uVar22);
      if (*(long *)(lVar11 + 0x28) == local_98) {
        FUN_006639c4(&local_d0);
LAB_0065e5d0:
        uVar22 = FUN_006642d0();
        FUN_0039d100(&local_d0,local_148,uVar22);
        if (*(long *)(lVar11 + 0x28) == local_98) {
          FUN_006639c4(&local_d0);
LAB_0065e600:
          if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_d0);
          }
        }
      }
      goto LAB_0065edc0;
    }
    uVar7 = *(uint *)(*local_118 + local_110);
    uVar34 = (ulong)uVar7;
    local_110 = local_110 + 4;
    if (0x200 < uVar7) goto LAB_0065e5d0;
    if (((DAT_00981650 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00981650), iVar16 != 0)) {
      FUN_00665fc8();
      DAT_00981648 = (ulong *)FUN_003b7a9c(&DAT_00981448);
      FUN_00850a04(&DAT_00981650);
      unaff_x26 = &local_108;
    }
    unaff_x19 = DAT_00981648;
    sVar18 = strlen((char *)DAT_00981648);
    sVar6 = (ulong)(local_108 >> 1);
    if ((local_108 & 1) != 0) {
      sVar6 = local_100;
    }
    if (sVar18 == sVar6) {
      if (sVar18 == 0xffffffffffffffff) {
        if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(&local_108);
        }
        goto LAB_0065edc0;
      }
      pvVar21 = pvVar24;
      if ((local_108 & 1) != 0) {
        pvVar21 = local_f8;
      }
      iVar16 = memcmp(pvVar21,unaff_x19,sVar18);
      if (iVar16 == 0) {
        uVar30 = local_118[1] - *local_118;
        if ((uVar30 < local_110) || (uVar30 - local_110 < 4)) goto LAB_0065e684;
        if ((uVar30 < local_110 + 4) || (uVar30 - (local_110 + 4) < 4)) goto LAB_0065e6b0;
        local_110 = local_110 + 8;
      }
    }
    local_150 = (long *)FUN_0086ab34(0xc0);
    *local_150 = (long)&PTR_FUN_00878320;
    local_150[1] = 0;
    local_150[2] = 0;
    local_150[0x17] = 0;
    local_150[6] = 0;
    local_150[5] = 0;
    local_150[8] = 0;
    local_150[7] = 0;
    local_150[10] = 0;
    local_150[9] = 0;
    local_150[0xc] = 0;
    local_150[0xb] = 0;
    local_150[0xe] = 0;
    local_150[0xd] = 0;
    local_150[0x10] = 0;
    local_150[0xf] = 0;
    local_150[0x12] = 0;
    local_150[0x11] = 0;
    local_150[0x14] = 0;
    local_150[0x13] = 0;
    local_150[0x16] = 0;
    local_150[0x15] = 0;
    local_158 = (ulong *)(local_150 + 3);
    local_150[4] = 0;
    *local_158 = 0;
    FUN_0065399c(local_158,uVar34 * 0xd0 + 0x2a8);
    FUN_00826250(local_158 + 1,local_130);
    if (((DAT_00981668 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00981668), iVar16 != 0)) {
      FUN_006661b8();
      if (DAT_00981402 != '\0') {
        DAT_00981402 = '\0';
        DAT_00981400._0_1_ = (byte)DAT_00981400 ^ 3;
        DAT_00981400._1_1_ = DAT_00981400._1_1_ ^ 0x71;
      }
      DAT_00981660 = (char *)&DAT_00981400;
      FUN_00850a04(&DAT_00981668);
      unaff_x26 = &local_108;
    }
    bVar10 = local_130[0];
    pcVar13 = DAT_00981660;
    sVar6 = (ulong)(local_130[0] >> 1);
                    /* catch() { ... } // from try @ 0065d274 with catch @ 0065d1e4 */
    if ((local_130[0] & 1) != 0) {
      sVar6 = local_128;
    }
    sVar18 = strlen(DAT_00981660);
    puVar3 = (ulong *)(sVar6 + sVar18);
    if ((ulong *)0xffffffffffffffef < puVar3) goto LAB_0065e600;
    if (puVar3 < (ulong *)0x17) {
      puStack_c8 = (ulong *)0x0;
      local_c0 = (void *)0x0;
      local_d0 = (ulong)(byte)(((uint)puVar3 & 0xff) << 1);
      pvVar21 = pvVar29;
    }
    else {
      uVar30 = ((ulong)puVar3 | 0xf) + 1;
      local_c0 = (void *)FUN_0086ab34(uVar30);
      local_d0 = uVar30 | 1;
      puStack_c8 = puVar3;
      pvVar21 = local_c0;
    }
    if (sVar6 != 0) {
      __src = (void *)((ulong)local_130 | 1);
      if ((bVar10 & 1) != 0) {
        __src = local_120;
      }
      memmove(pvVar21,__src,sVar6);
    }
    if (sVar18 != 0) {
      memmove((void *)((long)pvVar21 + sVar6),pcVar13,sVar18);
    }
                    /* try { // try from 0065d264 to 0075d273 has its CatchHandler @ 0065d298 */
    *(undefined1 *)((long)((long)pvVar21 + sVar6) + sVar18) = 0;
    sVar6 = (ulong)(local_148[0] >> 1);
    pvVar21 = (void *)((ulong)local_148 | 1);
                    /* try { // try from 0065d274 to 0075d2c3 has its CatchHandler @ 0065d1e4 */
    if ((local_148[0] & 1) != 0) {
      sVar6 = local_140;
      pvVar21 = local_138;
    }
    puVar19 = (undefined8 *)FUN_0081b7f0(&local_d0,pvVar21,sVar6);
    puVar3 = local_158;
    local_e8 = *(ulong *)((long)puVar19 + 2);
    uVar9 = *(undefined1 *)puVar19;
    bVar10 = *(byte *)((long)puVar19 + 1);
    unaff_x20 = (long *)(ulong)bVar10;
                    /* catch() { ... } // from try @ 0065d264 with catch @ 0065d298 */
    uVar30 = puVar19[2];
    *(undefined8 *)(unaff_x26 + 0x26) = puVar19[1];
    puVar19[1] = 0;
    puVar19[2] = 0;
    *puVar19 = 0;
    if ((local_158[4] & 1) != 0) {
      free((void *)local_158[6]);
    }
    uVar31 = *(ulong *)(unaff_x26 + 0x26);
    *(undefined1 *)(puVar3 + 4) = uVar9;
    *(byte *)((long)puVar3 + 0x21) = bVar10;
    *(ulong *)((long)puVar3 + 0x22) = local_e8;
    puVar3[5] = uVar31;
    puVar3[6] = uVar30;
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    unaff_x19 = local_158;
    sVar6 = (ulong)(local_148[0] >> 1);
    pvVar21 = (void *)((ulong)local_148 | 1);
    if ((local_148[0] & 1) != 0) {
      sVar6 = local_140;
      pvVar21 = local_138;
    }
    memcpy(local_158 + 7,pvVar21,sVar6);
    uVar30 = unaff_x19[0xf];
    lVar32 = (long)(unaff_x19[0x10] - uVar30) >> 3;
    bVar14 = uVar34 < (ulong)(lVar32 * -0x1111111111111111);
    lVar32 = uVar34 + lVar32 * 0x1111111111111111;
    if (bVar14 || lVar32 == 0) {
      if (bVar14) {
        unaff_x19[0x10] = uVar30 + uVar34 * 0x78;
      }
    }
    else {
      FUN_00666248(unaff_x19 + 0xf,lVar32);
      unaff_x19 = local_158;
    }
    uVar30 = unaff_x19[0x12];
    lVar32 = (long)((long)unaff_x19[0x13] - uVar30) >> 3;
    bVar14 = uVar34 < (ulong)(lVar32 * -0x5555555555555555);
    lVar32 = uVar34 + lVar32 * 0x5555555555555555;
    if (bVar14 || lVar32 == 0) {
      if (bVar14) {
        unaff_x20 = (long *)(uVar30 + uVar34 * 0x18);
        plVar46 = (long *)unaff_x19[0x13];
        while (plVar33 = plVar46, plVar33 != unaff_x20) {
          plVar46 = plVar33 + -3;
          pvVar21 = (void *)*plVar46;
          if (pvVar21 != (void *)0x0) {
            plVar33[-2] = (long)pvVar21;
            free(pvVar21);
          }
        }
        unaff_x19[0x13] = (ulong)unaff_x20;
      }
    }
    else {
      FUN_00666458(unaff_x19 + 0x12,lVar32);
    }
    local_e8 = 0;
    local_e0 = 0;
    uVar30 = local_158[0xf] + uVar34 * 0x78;
    local_d8 = (void *)0x0;
    local_158[10] = local_158[0xf];
    local_158[0xb] = uVar30;
    local_170 = &local_f0;
    local_168 = local_148;
    local_160 = &local_e8;
    local_158[0xc] = uVar30;
    if (uVar7 != 0) {
      uVar30 = 0;
      do {
        FUN_00663bec(local_188,&local_118);
                    /* catch() { ... } // from try @ 0065d510 with catch @ 0065d47c */
        lVar32 = *local_118;
        uVar31 = local_118[1] - lVar32;
        if (uVar31 < local_110 || uVar31 - local_110 < 4) {
LAB_0065e490:
          uVar22 = FUN_00666dbc();
          FUN_002c318c(&local_d0,uVar22);
          if (*(long *)(lVar11 + 0x28) == local_98) {
            FUN_006639c4(&local_d0);
LAB_0065e4bc:
            uVar22 = FUN_00666dbc();
            FUN_002c318c(&local_d0,uVar22);
            if (*(long *)(lVar11 + 0x28) == local_98) {
              FUN_006639c4(&local_d0);
              uVar37 = local_110;
LAB_0065e4e8:
              local_110 = uVar37;
              uVar22 = FUN_00666dbc();
              FUN_002c318c(&local_d0,uVar22);
              if (*(long *)(lVar11 + 0x28) == local_98) {
                FUN_006639c4(&local_d0);
                uVar45 = local_110;
LAB_0065e514:
                local_110 = uVar45;
                uVar22 = FUN_00666dbc();
                FUN_002c318c(&local_d0,uVar22);
                if (*(long *)(lVar11 + 0x28) == local_98) {
                  FUN_006639c4(&local_d0);
LAB_0065e540:
                  uVar22 = FUN_006643c8();
                  FUN_0039d100(&local_d0,local_148,uVar22);
                  if (*(long *)(lVar11 + 0x28) == local_98) {
                    FUN_006639c4(&local_d0);
LAB_0065e570:
                    if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(&local_d0);
                    }
                  }
                }
              }
            }
          }
          goto LAB_0065edc0;
        }
        uVar37 = local_110 + 4;
        uVar7 = *(uint *)(lVar32 + local_110);
        if ((uVar31 < uVar37) || (uVar31 - uVar37 < 4)) goto LAB_0065e4e8;
        uVar45 = local_110 + 8;
        uVar8 = *(uint *)(lVar32 + uVar37);
        unaff_x21 = (ulong)uVar8;
        if ((uVar31 < uVar45) || (uVar31 - uVar45 < 4)) goto LAB_0065e514;
        iVar16 = *(int *)(lVar32 + uVar45);
        local_110 = local_110 + 0xc;
        if ((uVar7 - 5 < 0xfffffffc) || (1000000 < uVar8)) goto LAB_0065e540;
        if (iVar16 - 0x8000U < 0xffff7fff) {
                    /* try { // try from 0065d500 to 0075d50f has its CatchHandler @ 0065d534 */
          if (((DAT_009816c8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009816c8), iVar17 != 0)) {
                    /* try { // try from 0065df54 to 0075e30f has its CatchHandler @ 0065df54
                       catch() { ... } // from try @ 0065df54 with catch @ 0065df54
                       catch() { ... } // from try @ 0065e3b8 with catch @ 0065df54 */
            FUN_00666b0c();
            FUN_00666d48(&DAT_00981b1b);
            DAT_009816c0 = &DAT_00981b1b;
            FUN_00850a04(&DAT_009816c8);
          }
                    /* try { // try from 0065d510 to 0075d55f has its CatchHandler @ 0065d47c */
          pcVar13 = DAT_009816c0;
          unaff_x19 = (ulong *)strlen(DAT_009816c0);
          if (unaff_x19 < (ulong *)0xfffffffffffffff0) {
            if (unaff_x19 < (ulong *)0x17) {
                    /* catch() { ... } // from try @ 0065d500 with catch @ 0065d534 */
              local_d0 = CONCAT71(local_d0._1_7_,(char)((int)unaff_x19 << 1));
              pvVar21 = pvVar29;
              if (unaff_x19 != (ulong *)0x0) goto LAB_0065d568;
            }
            else {
              uVar31 = ((ulong)unaff_x19 | 0xf) + 1;
              pvVar21 = (void *)FUN_0086ab34(uVar31);
              local_d0 = uVar31 | 1;
              puStack_c8 = unaff_x19;
              local_c0 = pvVar21;
LAB_0065d568:
              memmove(pvVar21,pcVar13,(size_t)unaff_x19);
            }
            *(undefined1 *)((long)pvVar21 + (long)unaff_x19) = 0;
            FUN_006644b4(&local_170,&local_d0);
            if ((local_d0 & 1) != 0) {
              free(local_c0);
            }
            uVar31 = local_118[1] - *local_118;
            goto LAB_0065d5a4;
          }
          goto LAB_0065e570;
        }
LAB_0065d5a4:
        bVar14 = (uVar7 & 1) != 0;
        lVar32 = 8;
        if (bVar14) {
          lVar32 = 5;
        }
        lVar42 = -8;
        if (bVar14) {
          lVar42 = -5;
        }
        lVar36 = 0x10;
        if (bVar14) {
          lVar36 = 10;
        }
        if (uVar7 < 3) {
          lVar36 = lVar32 * 4;
        }
        if ((uVar31 < local_110) || (uVar31 - local_110 < lVar36 * (ulong)uVar8)) goto LAB_0065e4bc;
        uVar31 = local_158[0xf];
        lVar36 = uVar31 + uVar30 * 0x78;
        uVar22 = 1;
        if ((uVar7 & 1) == 0) {
          uVar22 = 2;
        }
        *(undefined8 *)(lVar36 + 0x28) = uVar22;
        *(short *)(lVar36 + 0x20) = (short)iVar16;
        sVar6 = (ulong)(local_188[0] >> 1);
        pvVar21 = (void *)((ulong)local_188 | 1);
        if ((local_188[0] & 1) != 0) {
          sVar6 = local_180;
          pvVar21 = local_178;
        }
        memcpy((void *)(lVar36 + 8),pvVar21,sVar6);
        puVar3 = local_158;
        uVar45 = lVar32 * unaff_x21;
        uVar37 = *local_158 + uVar45 * 4;
        if (*local_158 < uVar37) {
          uVar47 = uVar37 - *local_158;
                    /* catch() { ... } // from try @ 0065d704 with catch @ 0065d670 */
          if (0x4000000 < uVar47) {
LAB_0065e330:
            uVar22 = FUN_0086ac5c(0x10);
            uVar23 = FUN_00654260(&local_d0);
            FUN_008257ac(uVar22,uVar23);
            if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar22,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_0065edc0;
          }
          puVar20 = DAT_00980eb0;
          do {
            unaff_x19 = puVar20;
            if ((ulong *)(0x4000000 - uVar47) < unaff_x19) goto LAB_0065e330;
            puVar20 = (ulong *)FUN_0086d1c0(unaff_x19,(long)unaff_x19 + uVar47,&DAT_00980eb0);
          } while (puVar20 != unaff_x19);
        }
        else {
          FUN_0086d350(uVar45 * 4,&DAT_00980eb0);
        }
        *puVar3 = uVar37;
        plVar33 = (long *)(local_158[0x12] + uVar30 * 0x18);
        unaff_x20 = (long *)*plVar33;
        plVar48 = plVar33 + 1;
        plVar46 = (long *)*plVar48;
        lVar36 = (long)plVar46 - (long)unaff_x20;
        uVar47 = lVar36 >> 2;
        uVar37 = uVar45 - uVar47;
                    /* try { // try from 0065d6f4 to 0075d703 has its CatchHandler @ 0065d728 */
        if (uVar45 < uVar47 || uVar37 == 0) {
                    /* try { // try from 0065d7d8 to 0075d7e7 has its CatchHandler @ 0065d80c */
          if (uVar45 < uVar47) {
            plVar46 = (long *)((long)unaff_x20 + uVar45 * 4);
            *plVar48 = (long)plVar46;
                    /* try { // try from 0065d7e8 to 0075d837 has its CatchHandler @ 0065d754 */
          }
        }
        else {
                    /* try { // try from 0065d704 to 0075d753 has its CatchHandler @ 0065d670 */
          plVar50 = (long *)(local_158[0x12] + uVar30 * 0x18 + 0x10);
          lVar25 = *plVar50;
          if ((ulong)(lVar25 - (long)plVar46 >> 2) < uVar37) {
            uVar26 = lVar25 - (long)unaff_x20;
            uVar47 = (long)uVar26 >> 1;
            if (uVar47 <= uVar45) {
              uVar47 = uVar45;
            }
                    /* catch() { ... } // from try @ 0065d6f4 with catch @ 0065d728 */
            if (0x7ffffffffffffffb < uVar26) {
              uVar47 = 0x3fffffffffffffff;
            }
            if (uVar47 >> 0x3e != 0) {
              if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
              goto LAB_0065edc0;
            }
            unaff_x19 = (ulong *)FUN_0086ab34(uVar47 << 2);
            __s = (undefined4 *)((long)unaff_x19 + lVar36);
                    /* catch() { ... } // from try @ 0065d7e8 with catch @ 0065d754 */
            memset(__s,0,uVar37 * 4);
            puVar27 = __s;
            if ((long)plVar46 - (long)unaff_x20 != 0) {
              uVar45 = ((long)plVar46 - (long)unaff_x20) - 4;
              if ((0x1b < uVar45) && (0x1f < (ulong)((long)unaff_x20 - (long)unaff_x19))) {
                plVar39 = plVar46 + -2;
                plVar38 = (long *)((long)unaff_x19 + lVar36 + -0x10);
                uVar45 = (uVar45 >> 2) + 1;
                uVar35 = uVar45 & 0x7ffffffffffffff8;
                plVar46 = (long *)((long)plVar46 + uVar35 * -4);
                puVar27 = __s + -uVar35;
                uVar26 = uVar35;
                do {
                  plVar12 = plVar39 + -1;
                  lVar28 = plVar39[-2];
                  lVar25 = plVar39[1];
                  lVar36 = *plVar39;
                  uVar26 = uVar26 - 8;
                  plVar39 = plVar39 + -4;
                  plVar38[-1] = *plVar12;
                  plVar38[-2] = lVar28;
                  plVar38[1] = lVar25;
                  *plVar38 = lVar36;
                  plVar38 = plVar38 + -4;
                } while (uVar26 != 0);
                if (uVar45 == uVar35) goto LAB_0065d838;
              }
              do {
                plVar46 = (long *)((long)plVar46 + -4);
                puVar27 = puVar27 + -1;
                *puVar27 = *(undefined4 *)plVar46;
              } while (plVar46 != unaff_x20);
            }
LAB_0065d838:
            plVar46 = (long *)(__s + uVar37);
            *plVar48 = (long)plVar46;
            *plVar50 = (long)unaff_x19 + uVar47 * 4;
            *plVar33 = (long)puVar27;
            if (unaff_x20 != (long *)0x0) {
              free(unaff_x20);
              plVar46 = (long *)*plVar48;
            }
          }
          else {
            unaff_x19 = (ulong *)(uVar37 * 4);
            memset(plVar46,0,(size_t)unaff_x19);
            plVar46 = (long *)((long)plVar46 + (long)unaff_x19);
                    /* catch() { ... } // from try @ 0065d7d8 with catch @ 0065d80c */
            *plVar48 = (long)plVar46;
          }
        }
        lVar36 = uVar31 + uVar30 * 0x78;
        *(long *)(lVar36 + 0x30) = *plVar33;
        *(long **)(lVar36 + 0x40) = plVar46;
        *(long **)(lVar36 + 0x38) = plVar46;
        if (uVar8 == 0) {
          fVar56 = 0.0;
        }
        else {
          lVar36 = 0;
          uVar31 = 0;
          fVar55 = 0.0;
          do {
            lVar25 = *local_118;
            lVar28 = *plVar33;
            pfVar4 = (float *)(lVar28 + lVar32 * uVar31 * 4);
            uVar37 = local_118[1] - lVar25;
            if (2 < uVar7) {
              uVar45 = local_110;
              if (local_110 <= uVar37 && 1 < uVar37 - local_110) {
                uVar45 = local_110 + 2;
                *pfVar4 = (float)(int)*(short *)(lVar25 + local_110) / 4096.0;
                if ((uVar45 <= uVar37) && (1 < uVar37 - uVar45)) {
                  psVar1 = (short *)(lVar25 + uVar45);
                  uVar45 = local_110 + 4;
                  pfVar4[1] = (float)(int)*psVar1 / 4096.0;
                  if ((uVar45 <= uVar37) && (1 < uVar37 - uVar45)) {
                    psVar1 = (short *)(lVar25 + uVar45);
                    uVar45 = local_110 + 6;
                    pfVar4[2] = (float)(int)*psVar1 / 4096.0;
                    if ((uVar45 <= uVar37) && (1 < uVar37 - uVar45)) {
                      uVar47 = local_110 + 8;
                      pfVar4[3] = (float)(int)*(short *)(lVar25 + uVar45) / 4096.0;
                      if ((uVar37 < uVar47) || (uVar37 - uVar47 < 2)) {
LAB_0065e408:
                        local_110 = uVar47;
                        uVar22 = FUN_00666dbc();
                        FUN_002c318c(&local_d0,uVar22);
                        if (*(long *)(lVar11 + 0x28) == local_98) {
                          FUN_006639c4(&local_d0);
LAB_0065e434:
                          if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
                            FUN_002e4b14(&local_d0);
                          }
                        }
                        goto LAB_0065edc0;
                      }
                      uVar45 = local_110 + 10;
                      fVar56 = (float)(int)*(short *)(lVar25 + uVar47) / 60.0;
                      if ((uVar7 & 1) != 0) goto LAB_0065dae8;
                      if (uVar7 < 3) goto LAB_0065da90;
                      if ((uVar45 <= uVar37) && (1 < uVar37 - uVar45)) {
                        psVar1 = (short *)(lVar25 + uVar45);
                        uVar45 = local_110 + 0xc;
                        pfVar4[5] = (float)(int)*psVar1 / 1024.0;
                        if ((uVar45 <= uVar37) && (1 < uVar37 - uVar45)) {
                          psVar1 = (short *)(lVar25 + uVar45);
                          uVar45 = local_110 + 0xe;
                          pfVar4[6] = (float)(int)*psVar1 / 1024.0;
                          if ((uVar45 <= uVar37) && (1 < uVar37 - uVar45)) {
                            fVar51 = (float)(int)*(short *)(lVar25 + uVar45) / 1024.0;
                            uVar45 = local_110 + 0x10;
                            goto LAB_0065dae0;
                          }
                        }
                      }
                    /* catch() { ... } // from try @ 0065e3b4 with catch @ 0065e45c */
                      local_110 = uVar45;
                      if (((DAT_009816e0 & 1) == 0) &&
                         (iVar15 = FUN_008508d4(&DAT_009816e0), iVar15 != 0)) {
                        FUN_00666e58();
                        FUN_00667024(&DAT_00981a42);
                        DAT_009816d8 = &DAT_00981a42;
                        FUN_00850a04(&DAT_009816e0);
                      }
                    /* catch() { ... } // from try @ 0065e310 with catch @ 0065e46c */
                      FUN_002c318c(&local_d0,DAT_009816d8);
                      if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
                      FUN_006639c4(&local_d0);
                      goto LAB_0065e490;
                    }
                  }
                }
              }
              local_110 = uVar45;
              if (((DAT_009816e0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009816e0), iVar15 != 0))
              {
                FUN_00666e58();
                FUN_00667024(&DAT_00981a42);
                DAT_009816d8 = &DAT_00981a42;
                FUN_00850a04(&DAT_009816e0);
              }
              FUN_002c318c(&local_d0,DAT_009816d8);
              if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
              FUN_006639c4(&local_d0);
              uVar45 = extraout_x12;
LAB_0065e2f0:
              local_110 = uVar45;
              if (((DAT_009816e0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009816e0), iVar15 != 0))
              {
                FUN_00666e58();
                FUN_00667024(&DAT_00981a42);
                DAT_009816d8 = &DAT_00981a42;
                FUN_00850a04(&DAT_009816e0);
              }
                    /* try { // try from 0065e310 to 0075e313 has its CatchHandler @ 0065e46c */
              FUN_002c318c(&local_d0,DAT_009816d8);
              if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
              FUN_006639c4(&local_d0);
              goto LAB_0065e330;
            }
            uVar45 = local_110;
            if (uVar37 < local_110 || uVar37 - local_110 < 4) goto LAB_0065e2f0;
            uVar45 = local_110 + 4;
            *pfVar4 = *(float *)(lVar25 + local_110);
                    /* catch() { ... } // from try @ 0065dab4 with catch @ 0065da24 */
            if ((uVar37 < uVar45) || (uVar37 - uVar45 < 4)) goto LAB_0065e2f0;
            pfVar49 = (float *)(lVar25 + uVar45);
            uVar45 = local_110 + 8;
            pfVar4[1] = *pfVar49;
            if ((uVar37 < uVar45) || (uVar37 - uVar45 < 4)) goto LAB_0065e2f0;
            pfVar49 = (float *)(lVar25 + uVar45);
            uVar45 = local_110 + 0xc;
            pfVar4[2] = *pfVar49;
            if ((uVar37 < uVar45) || (uVar37 - uVar45 < 4)) goto LAB_0065e2f0;
            uVar47 = local_110 + 0x10;
            pfVar4[3] = *(float *)(lVar25 + uVar45);
            if ((uVar37 < uVar47) || (uVar37 - uVar47 < 4)) {
              local_110 = uVar47;
              uVar22 = FUN_00666dbc();
              FUN_002c318c(&local_d0,uVar22);
              if (*(long *)(lVar11 + 0x28) == local_98) {
                FUN_006639c4(&local_d0);
                uVar47 = local_110;
                goto LAB_0065e408;
              }
              goto LAB_0065edc0;
            }
            fVar56 = *(float *)(lVar25 + uVar47);
            uVar45 = local_110 + 0x14;
            if ((uVar7 & 1) == 0) {
LAB_0065da90:
              local_110 = uVar45;
              if ((uVar45 <= uVar37) && (3 < uVar37 - uVar45)) {
                    /* try { // try from 0065daa4 to 0075dab3 has its CatchHandler @ 0065dad8 */
                local_110 = uVar45 + 4;
                pfVar4[5] = *(float *)(lVar25 + uVar45);
                    /* try { // try from 0065dab4 to 0075db03 has its CatchHandler @ 0065da24 */
                if ((local_110 <= uVar37) && (3 < uVar37 - local_110)) {
                  pfVar49 = (float *)(lVar25 + local_110);
                  local_110 = uVar45 + 8;
                  pfVar4[6] = *pfVar49;
                  if ((local_110 <= uVar37) && (3 < uVar37 - local_110)) {
                    /* catch() { ... } // from try @ 0065daa4 with catch @ 0065dad8 */
                    fVar51 = *(float *)(lVar25 + local_110);
                    uVar45 = uVar45 + 0xc;
LAB_0065dae0:
                    pfVar4[7] = fVar51;
                    goto LAB_0065dae8;
                  }
                }
              }
              if (((DAT_009816e0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009816e0), iVar15 != 0))
              {
                FUN_00666e58();
                    /* try { // try from 0065e9e4 to 0075ea0b has its CatchHandler @ 0065efc8 */
                FUN_00667024(&DAT_00981a42);
                DAT_009816d8 = &DAT_00981a42;
                FUN_00850a04(&DAT_009816e0);
              }
              FUN_002c318c(&local_d0,DAT_009816d8);
                    /* try { // try from 0065e3b4 to 0075e3b7 has its CatchHandler @ 0065e45c */
              if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* try { // try from 0065e3b8 to 0075e497 has its CatchHandler @ 0065df54 */
                FUN_006639c4(&local_d0);
LAB_0065e3c0:
                if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_d0);
                }
              }
              goto LAB_0065edc0;
            }
LAB_0065dae8:
            local_110 = uVar45;
            pfVar49 = (float *)(lVar28 + lVar36);
            pfVar4[4] = fVar56;
            lVar25 = lVar32;
            do {
              if ((INFINITY <= ABS(*pfVar49)) && (ABS(*pfVar49) == INFINITY)) {
                if (((DAT_009816f8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_009816f8), iVar16 != 0)
                   ) {
                  uStack_a8 = 0xc63125520e;
                  local_b0 = 0xecbb1ca75348ad3d;
                  puStack_c8 = (ulong *)0x8fe973c73825fc54;
                  local_d0 = 0x85e94ac63625c055;
                  uStack_b8 = 0xed8d1d97524bad3b;
                  local_c0 = (void *)0xed831d373625f654;
                  uStack_a3 = 0x88e94d;
                  uStack_a0 = 0x170c24c155;
                  if (((DAT_00981700 & 1) == 0) &&
                     (iVar16 = FUN_008508d4(&DAT_00981700), iVar16 != 0)) {
                    FUN_00667070(&DAT_00981d90,&local_d0);
                    /* catch() { ... } // from try @ 0065dd40 with catch @ 0065dca8 */
                    __cxa_atexit(FUN_00667228,&DAT_00981d90,&PTR_LOOP_008764b0);
                    FUN_00850a04(&DAT_00981700);
                  }
                  if (DAT_00981dc5 != '\0') {
                    DAT_00981dc5 = '\0';
                    _DAT_00981d90 = _DAT_00981d90 ^ 0x3d39cd1783f57d85;
                    uRam0000000000981d98 = uRam0000000000981d98 ^ 0x3d39cd1783f57d85;
                    _DAT_00981da0 = _DAT_00981da0 ^ 0x3d39cd1783f57d85;
                    uRam0000000000981da8 = uRam0000000000981da8 ^ 0x3d39cd1783f57d85;
                    _DAT_00981db0 = _DAT_00981db0 ^ 0x3d39cd1783f57d85;
                    uRam0000000000981db8 = uRam0000000000981db8 ^ 0x3d39cd1783f57d85;
                    DAT_00981dc4 = DAT_00981dc4 ^ 0x17;
                    DAT_00981dc0 = DAT_00981dc0 ^ 0x83f57d85;
                  }
                  DAT_009816f0 = (long *)&DAT_00981d90;
                  FUN_00850a04(&DAT_009816f8);
                }
                unaff_x20 = DAT_009816f0;
                unaff_x19 = (ulong *)strlen((char *)DAT_009816f0);
                if ((ulong *)0xffffffffffffffef < unaff_x19) {
                  if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(&local_1a0);
                  }
                  goto LAB_0065edc0;
                }
                if (unaff_x19 < (ulong *)0x17) {
                  local_1a0 = CONCAT71(local_1a0._1_7_,(char)((int)unaff_x19 << 1));
                  pvVar21 = (void *)((ulong)&local_1a0 | 1);
                  if (unaff_x19 != (ulong *)0x0) goto LAB_0065db8c;
                }
                else {
                  uVar37 = ((ulong)unaff_x19 | 0xf) + 1;
                  pvVar21 = (void *)FUN_0086ab34(uVar37);
                  local_1a0 = uVar37 | 1;
                  local_198 = unaff_x19;
                  local_190 = pvVar21;
LAB_0065db8c:
                  memmove(pvVar21,unaff_x20,(size_t)unaff_x19);
                }
                *(undefined1 *)((long)pvVar21 + (long)unaff_x19) = 0;
                FUN_006644b4(&local_170,&local_1a0);
                if ((local_1a0 & 1) != 0) {
                  free(local_190);
                }
              }
              lVar25 = lVar25 + -1;
              pfVar49 = pfVar49 + 1;
            } while (lVar25 != 0);
                    /* try { // try from 0065dd30 to 0075dd3f has its CatchHandler @ 0065dd64 */
            if (((fVar56 < 0.0) || (fVar56 < fVar55)) || (3600.0 < fVar56)) {
              if (((DAT_00981710 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00981710), iVar16 != 0))
              {
                FUN_00667240();
                FUN_0066747c(&DAT_00981b43);
                DAT_00981708 = (long *)&DAT_00981b43;
                FUN_00850a04(&DAT_00981710);
              }
              unaff_x20 = DAT_00981708;
              unaff_x19 = (ulong *)strlen((char *)DAT_00981708);
              if ((ulong *)0xffffffffffffffef < unaff_x19) goto LAB_0065e3c0;
              if (unaff_x19 < (ulong *)0x17) {
                local_d0 = CONCAT71(local_d0._1_7_,(char)((int)unaff_x19 << 1));
                pvVar21 = pvVar29;
                if (unaff_x19 != (ulong *)0x0) goto LAB_0065dd60;
              }
              else {
                    /* try { // try from 0065dd40 to 0075dd8f has its CatchHandler @ 0065dca8 */
                uVar37 = ((ulong)unaff_x19 | 0xf) + 1;
                pvVar21 = (void *)FUN_0086ab34(uVar37);
                local_d0 = uVar37 | 1;
                puStack_c8 = unaff_x19;
                local_c0 = pvVar21;
LAB_0065dd60:
                    /* catch() { ... } // from try @ 0065dd30 with catch @ 0065dd64 */
                memmove(pvVar21,unaff_x20,(size_t)unaff_x19);
              }
              *(undefined1 *)((long)pvVar21 + (long)unaff_x19) = 0;
              FUN_006644b4(&local_170,&local_d0);
              if ((local_d0 & 1) != 0) {
                free(local_c0);
              }
            }
            fVar51 = *pfVar4 * *pfVar4 + 0.0 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                     pfVar4[3] * pfVar4[3];
            fVar54 = ABS(fVar51);
            if (((fVar54 == INFINITY) || (NAN(fVar54))) || (fVar51 < 1e-08)) {
              if (((DAT_00981728 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00981728), iVar16 != 0))
              {
                FUN_006674f4();
                FUN_006676d8(&DAT_00981a79);
                DAT_00981720 = (long *)&DAT_00981a79;
                FUN_00850a04(&DAT_00981728);
              }
              unaff_x20 = DAT_00981720;
              unaff_x19 = (ulong *)strlen((char *)DAT_00981720);
              if ((ulong *)0xffffffffffffffef < unaff_x19) goto LAB_0065e434;
              if (unaff_x19 < (ulong *)0x17) {
                local_d0 = CONCAT71(local_d0._1_7_,(char)((int)unaff_x19 << 1));
                pvVar21 = pvVar29;
                if (unaff_x19 != (ulong *)0x0) goto LAB_0065de3c;
              }
              else {
                uVar37 = ((ulong)unaff_x19 | 0xf) + 1;
                pvVar21 = (void *)FUN_0086ab34(uVar37);
                local_d0 = uVar37 | 1;
                puStack_c8 = unaff_x19;
                local_c0 = pvVar21;
LAB_0065de3c:
                memmove(pvVar21,unaff_x20,(size_t)unaff_x19);
              }
              *(undefined1 *)((long)pvVar21 + (long)unaff_x19) = 0;
              FUN_006644b4(&local_170,&local_d0);
              if ((local_d0 & 1) != 0) {
                free(local_c0);
              }
            }
            if (uVar31 != 0) {
              pfVar49 = pfVar4 + lVar42;
              fVar51 = (float)*(undefined8 *)pfVar4;
              fVar54 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
              fVar52 = (float)*(undefined8 *)(pfVar4 + 2);
              fVar53 = (float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20);
              if (fVar51 * *pfVar49 + 0.0 + pfVar49[1] * fVar54 + pfVar49[2] * fVar52 +
                  pfVar49[3] * fVar53 < 0.0) {
                *(ulong *)(pfVar4 + 2) = CONCAT44(-fVar53,-fVar52);
                *(ulong *)pfVar4 = CONCAT44(-fVar54,-fVar51);
              }
              pfVar4[4] = fVar56 - fVar55;
            }
            uVar31 = uVar31 + 1;
            lVar36 = lVar36 + lVar32 * 4;
            fVar55 = fVar56;
          } while (uVar31 != unaff_x21);
        }
        if (fVar56 <= *(float *)((long)local_158 + 0x6c)) {
          fVar56 = *(float *)((long)local_158 + 0x6c);
        }
        *(float *)((long)local_158 + 0x6c) = fVar56;
        if ((local_188[0] & 1) != 0) {
          free(local_178);
        }
        unaff_x26 = &local_108;
        uVar30 = uVar30 + 1;
      } while (uVar30 != uVar34);
    }
    if (*(float *)((long)local_158 + 0x6c) <= 0.0) {
      if (((DAT_00981740 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00981740), iVar16 != 0)) {
        FUN_00667730();
        FUN_00667974(&DAT_00981b94);
        DAT_00981738 = (long *)&DAT_00981b94;
        FUN_00850a04(&DAT_00981740);
        unaff_x26 = &local_108;
      }
      unaff_x20 = DAT_00981738;
      unaff_x19 = (ulong *)strlen((char *)DAT_00981738);
      if ((ulong *)0xffffffffffffffef < unaff_x19) {
                    /* try { // try from 0065e638 to 0075e723 has its CatchHandler @ 0065e638
                       catch() { ... } // from try @ 0065e638 with catch @ 0065e638
                       catch() { ... } // from try @ 0065e728 with catch @ 0065e638 */
        if (*(long *)(lVar11 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_d0);
        }
        goto LAB_0065edc0;
      }
      if (unaff_x19 < (ulong *)0x17) {
        local_d0 = CONCAT71(local_d0._1_7_,(char)((int)unaff_x19 << 1));
        pvVar21 = pvVar29;
        if (unaff_x19 != (ulong *)0x0) goto LAB_0065dff4;
      }
      else {
        uVar34 = ((ulong)unaff_x19 | 0xf) + 1;
        pvVar21 = (void *)FUN_0086ab34(uVar34);
        local_d0 = uVar34 | 1;
        puStack_c8 = unaff_x19;
        local_c0 = pvVar21;
LAB_0065dff4:
        memmove(pvVar21,unaff_x20,(size_t)unaff_x19);
      }
      *(undefined1 *)((long)pvVar21 + (long)unaff_x19) = 0;
      FUN_006644b4(&local_170,&local_d0);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
    }
    uVar34 = local_e8 >> 1 & 0x7f;
    if ((local_e8 & 1) != 0) {
      uVar34 = local_e0;
    }
    if (uVar34 == 0) {
      FUN_006679b4(param_1,local_158 + 4,local_158 + 4,&local_158);
      if ((extraout_x1 & 1) == 0) break;
    }
    else {
      pbVar44 = (byte *)(local_f0 + 1);
      uVar34 = (ulong)(*pbVar44 >> 1);
      if ((*pbVar44 & 1) != 0) {
        uVar34 = local_f0[2];
      }
      *local_f0 = *local_f0 + 1;
      if (uVar34 < 0x280) {
        if (uVar34 != 0) {
          FUN_0081bba8(pbVar44,10);
        }
        uVar34 = local_e8 >> 1 & 0x7f;
        pvVar21 = (void *)((ulong)&local_e8 | 1);
        if ((local_e8 & 1) != 0) {
          uVar34 = local_e0;
          pvVar21 = local_d8;
        }
        FUN_0081b7f0(pbVar44,pvVar21,uVar34);
      }
    }
    if ((local_e8 & 1) != 0) {
      free(local_d8);
    }
    plVar46 = local_150;
    if ((local_150 != (long *)0x0) &&
       (lVar32 = FUN_0086d350(0xffffffffffffffff,local_150 + 1), lVar32 == 0)) {
      (**(code **)(*plVar46 + 0x10))(plVar46);
      FUN_00825464(plVar46);
    }
    if ((local_148[0] & 1) != 0) {
      free(local_138);
    }
    iVar43 = iVar43 + 1;
    if (iVar43 == iVar15) {
      bVar10 = local_108;
      if ((local_130[0] & 1) != 0) {
        free(local_120);
        bVar10 = local_108;
      }
      goto joined_r0x0065e284;
    }
  } while( true );
  uVar22 = FUN_006647c4();
  FUN_0039d100(&local_d0,local_148,uVar22);
  if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
  FUN_006639c4(&local_d0);
LAB_0065e684:
  uVar22 = FUN_00666dbc();
  FUN_002c318c(&local_d0,uVar22);
  if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
  FUN_006639c4(&local_d0);
LAB_0065e6b0:
  uVar22 = FUN_00666dbc();
  FUN_002c318c(&local_d0,uVar22);
  if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
  FUN_006639c4(&local_d0);
LAB_0065e6dc:
  uVar22 = FUN_00663ab4();
  FUN_002c318c(&local_d0,uVar22);
  if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
  FUN_006639c4(&local_d0);
LAB_0065e708:
  uVar22 = FUN_00663b50();
  FUN_002c318c(&local_d0,uVar22);
                    /* try { // try from 0065e724 to 0075e727 has its CatchHandler @ 0065e7b8 */
                    /* try { // try from 0065e728 to 0075e7cf has its CatchHandler @ 0065e638 */
  if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
  FUN_006639c4(&local_d0);
LAB_0065e734:
  if (*(long *)(lVar11 + 0x28) != local_98) goto LAB_0065edc0;
  uVar22 = FUN_00663a18();
  FUN_002c318c(&local_d0,uVar22);
  FUN_006639c4(&local_d0);
LAB_0065e760:
  iVar15 = FUN_008508d4(&DAT_00981530);
  if (iVar15 != 0) {
    FUN_00664be0();
    DAT_00981528 = (char *)FUN_003b61d0(&DAT_00981428);
    FUN_00850a04(&DAT_00981530);
  }
  goto LAB_0065cd34;
}


/* ELF VA 0x0055edc4 | FUN_0065edc4 */

/* WARNING: Removing unreachable block (ram,0x0066024c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0065edc4(undefined8 *param_1,byte *param_2,char *param_3)

{
  long *plVar1;
  size_t sVar2;
  code ******__n;
  code ******ppppppcVar3;
  code ******ppppppcVar4;
  void *__src;
  char cVar5;
  byte bVar6;
  long lVar7;
  byte *pbVar8;
  undefined1 uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  undefined8 uVar16;
  code *******pppppppcVar17;
  undefined8 *puVar18;
  size_t __n_00;
  ulong uVar19;
  undefined8 uVar20;
  char *pcVar21;
  char *pcVar22;
  uint uVar23;
  long lVar24;
  code *******pppppppcVar25;
  undefined8 *puVar26;
  ulong uVar27;
  char *pcVar28;
  code *******pppppppcVar29;
  code *******pppppppcVar30;
  undefined8 *puVar31;
  code *****pppppcVar32;
  byte *pbVar33;
  byte *pbVar34;
  long *plVar35;
  code *******pppppppcVar36;
  long *plVar37;
  void *pvVar38;
  long *plVar39;
  ulong uVar40;
  code ******ppppppcVar41;
  byte *pbVar42;
  void *__dest;
  code *******pppppppcVar43;
  code ******ppppppcVar44;
  byte *pbVar45;
  char *pcVar46;
  ulong *puVar47;
  code *******pppppppcVar48;
  code ******ppppppcVar49;
  code *******pppppppcVar50;
  undefined8 *local_7d0;
  code *******local_758;
  code *******local_750;
  code *******pppppppcStack_748;
  byte local_740 [8];
  ulong local_738;
  void *local_730;
  code *******local_728;
  code *******local_720;
  code *******pppppppcStack_718;
  ulong local_710;
  code *******local_708;
  code *******local_700;
  code *******local_6f8;
  code *******local_6f0;
  code *******pppppppcStack_6e8;
  code *******local_6e0;
  undefined8 *puStack_6d8;
  undefined8 local_6d0;
  long local_6c8;
  ulong *local_6c0;
  undefined8 *puStack_6b8;
  code ******local_6b0;
  code *******pppppppcStack_6a8;
  code *******local_6a0;
  undefined8 *local_698;
  undefined8 local_690;
  undefined8 uStack_688;
  char local_680 [8];
  long local_678;
  char local_670 [8];
  long local_668;
  byte local_660 [16];
  void *local_650;
  byte local_648 [16];
  void *local_638;
  code *******local_630;
  code *******pppppppcStack_628;
  code *******local_620;
  undefined8 *local_618;
  undefined8 local_610;
  undefined8 local_608;
  code *******local_600;
  code *******pppppppcStack_5f8;
  code *******local_5f0;
  byte local_5e8 [8];
  ulong local_5e0;
  char *local_5d8;
  code ******local_5d0;
  code ******ppppppcStack_5c8;
  void *local_5c0;
  ulong local_5b8;
  ulong local_5b0;
  char *local_5a8;
  code ******local_5a0;
  code ******local_598;
  void *local_590;
  code *pcStack_588;
  code *local_580;
  code *pcStack_578;
  code *local_570;
  undefined8 uStack_568;
  code *******local_560;
  code *******pppppppcStack_558;
  code *******local_550;
  code *******local_540;
  code *******pppppppcStack_538;
  code *******local_530;
  undefined8 local_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  ulong local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  long local_4b0 [4];
  long *local_490;
  undefined8 local_480;
  undefined8 uStack_478;
  code *******local_470;
  void *local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  ulong local_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  long local_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 local_400;
  long local_78;
  
  lVar7 = tpidr_el0;
                    /* try { // try from 0065edf4 to 0075edf7 has its CatchHandler @ 0065efc0 */
                    /* try { // try from 0065edf8 to 0075ee03 has its CatchHandler @ 0065efd0 */
  local_78 = *(long *)(lVar7 + 0x28);
  if ((*param_3 == '\0') && (uVar13 = FUN_003501c4(), (uVar13 & 1) == 0)) {
    pcVar22 = param_3;
    if ((DAT_00981478 & 1) == 0) goto LAB_00661728;
LAB_0065ee28:
    pcVar46 = pcVar22 + 8;
    pbVar33 = *(byte **)pcVar46;
    pbVar34 = *(byte **)(pcVar22 + 0x10);
    local_608 = 0;
    local_610 = 0;
    local_618 = &local_610;
    if (pbVar33 != pbVar34) {
                    /* try { // try from 0065ee60 to 0075ee63 has its CatchHandler @ 0065efa8 */
      do {
        if ((*pbVar33 & 1) == 0) {
                    /* try { // try from 0065ee78 to 0075ee7b has its CatchHandler @ 0065efa0 */
          local_620 = *(code ********)(pbVar33 + 0x10);
          pppppppcStack_628 = *(code ********)(pbVar33 + 8);
          local_630 = *(code ********)pbVar33;
                    /* try { // try from 0065ee84 to 0075ee87 has its CatchHandler @ 0065ef9c */
        }
        else {
          FUN_002f188c(&local_630,*(undefined8 *)(pbVar33 + 0x10),*(undefined8 *)(pbVar33 + 8));
        }
        local_470 = local_620;
        uStack_478 = pppppppcStack_628;
        local_480 = local_630;
        local_630 = (code *******)0x0;
        pppppppcStack_628 = (code *******)0x0;
                    /* try { // try from 0065eeac to 0075eeaf has its CatchHandler @ 0065ef88 */
        local_620 = (code *******)0x0;
                    /* try { // try from 0065eeb8 to 0075eebb has its CatchHandler @ 0065ef84 */
                    /* try { // try from 0065eec4 to 0075eec7 has its CatchHandler @ 0065ef80 */
        FUN_007274b0(&local_540,&local_480,0);
        if (((ulong)local_480 & 1) != 0) {
                    /* try { // try from 0065eed0 to 0075eed3 has its CatchHandler @ 0065ef7c */
          free(local_470);
        }
        if (((ulong)local_630 & 1) != 0) {
          free(local_620);
        }
        uVar13 = FUN_0065c5f8(&local_540);
        if ((uVar13 & 1) != 0) {
                    /* try { // try from 0065eef8 to 0075eefb has its CatchHandler @ 0065ef68 */
                    /* try { // try from 0065ef04 to 0075ef07 has its CatchHandler @ 0065ef64 */
          local_480 = (code *******)&local_540;
          lVar14 = FUN_0066b198(&local_618,&local_540,&DAT_0017b004,&local_480,&local_5a0);
          *(byte **)(lVar14 + 0x38) = pbVar33;
          FUN_003a9e80(&DAT_009819f8,&local_540,&local_540);
        }
        if (((ulong)local_540 & 1) != 0) {
                    /* try { // try from 0065ef2c to 0075ef37 has its CatchHandler @ 0065ef50 */
          free(local_530);
        }
        pbVar33 = pbVar33 + 0x50;
                    /* try { // try from 0065ee6c to 0075ee6f has its CatchHandler @ 0065efa4 */
      } while (pbVar33 != pbVar34);
    }
    uStack_478 = (code *******)0x0;
    local_480 = (code *******)0x0;
    uVar13 = *(ulong *)(param_2 + 8);
    pbVar33 = *(byte **)(param_2 + 0x10);
    local_470 = (void *)0x0;
    if ((*param_2 & 1) == 0) {
      pbVar33 = param_2 + 1;
      uVar13 = (ulong)(*param_2 >> 1);
    }
    FUN_00414fb0(&local_480,pbVar33,pbVar33 + uVar13);
                    /* catch() { ... } // from try @ 006617bc with catch @ 00661770 */
    if (((DAT_00981788 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00981788), iVar11 != 0)) {
      FUN_00668004();
      FUN_006681c4(&DAT_00981a29);
      DAT_00981780 = &DAT_00981a29;
      FUN_00850a04(&DAT_00981788);
    }
    local_530 = (void *)0x0;
    local_540 = (code *******)0x0;
    pppppppcStack_538 = (code *******)0x0;
    pcVar22 = DAT_00981780 + -1;
    do {
      pcVar22 = pcVar22 + 1;
    } while (*pcVar22 != '\0');
    FUN_00414fb0(&local_540);
    FUN_00633124(local_648,&local_480,&local_540);
    if (((ulong)local_540 & 1) != 0) {
      free(local_530);
    }
    if (((ulong)local_480 & 1) != 0) {
      free(local_470);
    }
    uStack_478 = (code *******)0x0;
    local_480 = (code *******)0x0;
    local_470 = (code *******)0x0;
    uVar13 = (ulong)(*param_2 >> 1);
    pbVar33 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      uVar13 = *(ulong *)(param_2 + 8);
      pbVar33 = *(byte **)(param_2 + 0x10);
    }
    FUN_00414fb0(&local_480,pbVar33,pbVar33 + uVar13);
    if (((DAT_009817a0 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009817a0), iVar11 != 0)) {
                    /* try { // try from 006617b8 to 007617bb has its CatchHandler @ 006617f4 */
      FUN_00668200();
                    /* try { // try from 006617bc to 0076180b has its CatchHandler @ 00661770 */
      DAT_00981798 = FUN_00668290(&DAT_00981458);
      FUN_00850a04(&DAT_009817a0);
    }
    local_530 = (void *)0x0;
    local_540 = (code *******)0x0;
    pppppppcStack_538 = (code *******)0x0;
    pcVar22 = (char *)(DAT_00981798 + -1);
    do {
      pcVar22 = pcVar22 + 1;
    } while (*pcVar22 != '\0');
    FUN_00414fb0(&local_540);
    FUN_00633124(local_660,&local_480,&local_540);
    if (((ulong)local_540 & 1) != 0) {
      free(local_530);
    }
    if (((ulong)local_480 & 1) != 0) {
      free(local_470);
    }
    FUN_003733d0(local_670,0,0,0,1);
    if (((DAT_009817b8 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009817b8), iVar11 != 0)) {
      FUN_006682ec();
                    /* catch() { ... } // from try @ 006617b8 with catch @ 006617f4 */
      DAT_009817b0 = FUN_00668374(&DAT_00981990);
                    /* catch() { ... } // from try @ 00661864 with catch @ 0066180c */
      FUN_00850a04(&DAT_009817b8);
    }
    local_530 = (code *******)0x0;
    local_540 = (code *******)0x0;
    pppppppcStack_538 = (code *******)0x0;
    pcVar22 = (char *)(DAT_009817b0 + -1);
    do {
      pcVar22 = pcVar22 + 1;
    } while (*pcVar22 != '\0');
    FUN_00414fb0(&local_540);
    FUN_00633124(&local_480,local_648,&local_540);
    FUN_00850688(&local_5a0,&local_480,0);
    cVar5 = (char)local_5a0;
    if (((ulong)local_480 & 1) != 0) {
      free(local_470);
    }
    if (((ulong)local_540 & 1) != 0) {
      free(local_530);
    }
    if (cVar5 == '\x01') {
      local_560 = (code *******)0x0;
      if (((DAT_009817d0 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009817d0), iVar11 != 0)) {
        FUN_006683d8();
        DAT_009817c8 = FUN_00668460(&DAT_009819a0);
        FUN_00850a04(&DAT_009817d0);
      }
      local_590 = (void *)0x0;
      local_5a0 = (code ******)0x0;
      local_598 = (code ******)0x0;
      pcVar22 = (char *)(DAT_009817c8 + -1);
      do {
        pcVar22 = pcVar22 + 1;
      } while (*pcVar22 != '\0');
      FUN_00414fb0(&local_5a0);
      FUN_00633124(&local_540,local_648,&local_5a0);
      FUN_0065c784(&local_480,&local_540,0x200000,&local_560);
      if (((ulong)local_540 & 1) != 0) {
        free(local_530);
      }
      if (((ulong)local_5a0 & 1) != 0) {
        free(local_590);
      }
      local_490 = (long *)0x0;
      FUN_006622f0(local_680,&local_480,local_4b0,1,0);
      lVar14 = local_668;
      cVar5 = local_670[0];
      local_670[0] = local_680[0];
      local_680[0] = cVar5;
      local_668 = local_678;
      local_678 = lVar14;
      FUN_00366678(&local_678);
      if (local_490 == local_4b0) {
        lVar14 = 4;
        plVar39 = local_4b0;
LAB_0065f3c4:
        (**(code **)(*plVar39 + lVar14 * 8))();
      }
      else if (local_490 != (long *)0x0) {
        lVar14 = 5;
        plVar39 = local_490;
        goto LAB_0065f3c4;
      }
      if (local_480 != (code *******)0x0) {
        uStack_478 = local_480;
        free(local_480);
      }
      FUN_0086d350(-(long)local_560,&DAT_00980eb0);
    }
    local_690 = 0;
    uStack_688 = 0;
    local_698 = &local_690;
    if (((DAT_009817e8 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009817e8), iVar11 != 0)) {
      FUN_006684c0();
      DAT_009817e0 = FUN_00668550(&DAT_00981460);
      FUN_00850a04(&DAT_009817e8);
    }
    uVar16 = DAT_009817e0;
    if (local_670[0] == '\x01') {
      plVar35 = (long *)(local_668 + 8);
      plVar39 = (long *)*plVar35;
      plVar37 = plVar35;
      if (plVar39 != (long *)0x0) {
        do {
          uVar13 = FUN_008260e8(plVar39 + 4,uVar16);
          plVar1 = plVar39;
          if ((uVar13 & 0x80000000) != 0) {
            plVar1 = plVar37;
            plVar39 = plVar39 + 1;
          }
                    /* try { // try from 0065f454 to 0075f45f has its CatchHandler @ 0065f478 */
          plVar39 = (long *)*plVar39;
          plVar37 = plVar1;
        } while (plVar39 != (long *)0x0);
                    /* try { // try from 0065f460 to 0075f4a3 has its CatchHandler @ 0065eff8 */
        if ((plVar1 != plVar35) && (iVar11 = FUN_008260e8(plVar1 + 4,uVar16), iVar11 < 1)) {
          plVar35 = plVar1;
        }
      }
                    /* catch() { ... } // from try @ 0065f454 with catch @ 0065f478 */
      if (plVar35 != (long *)(local_668 + 8)) {
        if (((DAT_00981800 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00981800), iVar11 != 0)) {
          FUN_006685b0();
          DAT_009817f8 = (code ******)FUN_00668550(&DAT_00981468);
          FUN_00850a04(&DAT_00981800);
        }
        local_540 = (code *******)DAT_009817f8;
                    /* try { // try from 0065f4a4 to 0075f687 has its CatchHandler @ 0065f4a4
                       catch() { ... } // from try @ 0065f4a4 with catch @ 0065f4a4
                       catch() { ... } // from try @ 0065f978 with catch @ 0065f4a4 */
        local_480 = (code *******)FUN_00532604(local_670,&local_540);
        uStack_478 = (code *******)0x0;
        local_470 = (code *******)0x0;
        local_468 = (void *)0x8000000000000000;
        cVar5 = *(char *)local_480;
        if (cVar5 == '\0') {
          local_468 = (void *)0x1;
        }
        else if (cVar5 == '\x02') {
          local_470 = (code *******)*local_480[1];
        }
        else if (cVar5 == '\x01') {
          uStack_478 = (code *******)*local_480[1];
        }
        else {
          local_468 = (void *)0x0;
        }
        while( true ) {
          if (((DAT_00981818 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00981818), iVar11 != 0)) {
            FUN_00668640();
            DAT_00981810 = (code ******)FUN_00668550(&DAT_00981470);
            FUN_00850a04(&DAT_00981818);
          }
          local_5a0 = DAT_00981810;
          local_540 = (code *******)FUN_00532604(local_670,&local_5a0);
          pppppppcStack_538 = (code *******)0x0;
          local_530 = (code *******)0x0;
          local_528 = 0x8000000000000000;
          if (*(char *)local_540 == '\x02') {
            local_530 = (code *******)local_540[1][1];
          }
          else if (*(char *)local_540 == '\x01') {
            pppppppcStack_538 = (code *******)(local_540[1] + 1);
          }
          else {
            local_528 = 1;
          }
          uVar13 = FUN_003725ac(&local_480,&local_540);
          if ((uVar13 & 1) != 0) break;
          puVar15 = (ulong *)FUN_0052198c(&local_480);
          if ((*puVar15 & 1) == 0) {
            local_6a0 = (code *******)puVar15[2];
            pppppppcStack_6a8 = (code *******)puVar15[1];
            local_6b0 = (code ******)*puVar15;
          }
          else {
            FUN_002f188c(&local_6b0,puVar15[2],puVar15[1]);
          }
          local_530 = local_6a0;
          pppppppcStack_538 = pppppppcStack_6a8;
          local_540 = (code *******)local_6b0;
          local_6a0 = (code *******)0x0;
          local_6b0 = (code ******)0x0;
          pppppppcStack_6a8 = (code *******)0x0;
          FUN_007274b0(&local_5a0,&local_540,0);
          if (((ulong)local_540 & 1) != 0) {
            free(local_530);
          }
          if (((ulong)local_6b0 & 1) != 0) {
            free(local_6a0);
          }
          uVar13 = FUN_0065c5f8(&local_5a0);
          if ((uVar13 & 1) != 0) {
            FUN_003a9e80(&DAT_009819f8,&local_5a0,&local_5a0);
            puVar15 = (ulong *)FUN_0052198c(&local_480);
            uVar16 = FUN_003633bc(&local_480);
            local_560 = (code *******)((ulong)local_560 & 0xffffffffffffff00);
            FUN_00430ce0(uVar16,&local_560);
            uVar9 = local_560._0_1_;
            if ((*puVar15 & 1) == 0) {
              local_530 = (code *******)puVar15[2];
              pppppppcStack_538 = (code *******)puVar15[1];
              local_540 = (code *******)*puVar15;
                    /* try { // try from 0065f688 to 0075f68f has its CatchHandler @ 0065f9f4 */
            }
            else {
              FUN_002f188c(&local_540,puVar15[2],puVar15[1]);
            }
            local_528 = CONCAT71(local_528._1_7_,uVar9);
            local_560 = &local_5a0;
            lVar14 = FUN_0066ff7c(&local_698,&local_5a0,&DAT_0017b004,&local_560,&local_5b8);
                    /* try { // try from 0065f6c8 to 0075f6cf has its CatchHandler @ 0065f9e4 */
            if ((*(byte *)(lVar14 + 0x38) & 1) != 0) {
              free(*(void **)(lVar14 + 0x48));
            }
            *(code ********)(lVar14 + 0x40) = pppppppcStack_538;
            *(code ********)(lVar14 + 0x38) = local_540;
            *(code ********)(lVar14 + 0x48) = local_530;
            *(undefined1 *)(lVar14 + 0x50) = (undefined1)local_528;
          }
          if (((ulong)local_5a0 & 1) != 0) {
            free(local_590);
          }
                    /* try { // try from 0065f710 to 0075f71b has its CatchHandler @ 0065f9d4 */
          if (*(char *)local_480 == '\x02') {
            local_470 = local_470 + 2;
          }
          else if (*(char *)local_480 == '\x01') {
            pppppppcVar17 = uStack_478;
            pppppppcVar48 = (code *******)uStack_478[1];
            if ((code *******)uStack_478[1] == (code *******)0x0) {
              do {
                uStack_478 = (code *******)pppppppcVar17[2];
                bVar10 = (code *******)*uStack_478 != pppppppcVar17;
                pppppppcVar17 = uStack_478;
              } while (bVar10);
            }
            else {
              do {
                uStack_478 = pppppppcVar48;
                pppppppcVar48 = (code *******)*uStack_478;
              } while ((code *******)*uStack_478 != (code *******)0x0);
            }
          }
          else {
            local_468 = (void *)((long)local_468 + 1);
          }
        }
      }
    }
    if (DAT_00981a08 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      goto LAB_006613e0;
    }
                    /* try { // try from 0065f7a8 to 0075f7af has its CatchHandler @ 0065f9c4 */
    uVar13 = FUN_00652300();
    if ((uVar13 & 1) == 0) {
      uVar16 = FUN_00662584();
                    /* try { // try from 00661858 to 00761863 has its CatchHandler @ 00661890 */
      FUN_002c318c(&local_480,uVar16);
                    /* try { // try from 00661864 to 007618a7 has its CatchHandler @ 0066180c */
      if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0066143c;
      FUN_0065cb74(&local_480);
LAB_0066187c:
      iVar11 = FUN_008508d4(&DAT_00981848);
      if (iVar11 != 0) {
        FUN_00668a60();
                    /* catch() { ... } // from try @ 00661858 with catch @ 00661890 */
        DAT_00981840 = (char *)FUN_00668ae8(&DAT_009819b0);
        FUN_00850a04(&DAT_00981848);
      }
    }
    else {
      puStack_6b8 = (undefined8 *)FUN_0086ab34(0x90);
      *puStack_6b8 = &PTR_FUN_008781f0;
      puStack_6b8[1] = 0;
      puStack_6b8[2] = 0;
      local_7d0 = &local_6d0;
      puStack_6b8[9] = 0;
      puStack_6b8[6] = 0;
      puStack_6b8[5] = 0;
      local_6c0 = puStack_6b8 + 3;
      puStack_6b8[4] = 0;
      *local_6c0 = 0;
      puStack_6b8[4] = puStack_6b8 + 5;
      puStack_6b8[8] = 0;
      puStack_6b8[7] = puStack_6b8 + 8;
      lVar14 = DAT_00981a08;
      puStack_6b8[0xb] = 0;
      puStack_6b8[10] = 0;
      puStack_6b8[0xd] = 0;
      puStack_6b8[0xc] = 0;
      puStack_6b8[0xf] = 0;
      puStack_6b8[0xe] = 0;
      puStack_6b8[0x11] = 0;
      puStack_6b8[0x10] = 0;
      local_6d0 = 0;
      local_6c8 = 0;
      puStack_6d8 = local_7d0;
                    /* try { // try from 0065f818 to 0075f81f has its CatchHandler @ 0065f9b4 */
      FUN_0065399c(local_6c0,lVar14 << 8 | 0x78);
      if ((DAT_00981848 & 1) == 0) goto LAB_0066187c;
    }
    pcVar22 = DAT_00981840;
    pppppppcVar17 = (code *******)strlen(DAT_00981840);
    if (pppppppcVar17 < (code *******)0xfffffffffffffff0) {
      if (pppppppcVar17 < (code *******)0x17) {
        pppppppcVar48 = (code *******)((ulong)&local_540 | 1);
        local_540 = (code *******)CONCAT71(local_540._1_7_,(char)((int)pppppppcVar17 << 1));
        if (pppppppcVar17 != (code *******)0x0) goto LAB_0065f8a0;
      }
      else {
        uVar13 = ((ulong)pppppppcVar17 | 0xf) + 1;
        pppppppcVar48 = (code *******)FUN_0086ab34(uVar13);
        local_540 = (code *******)(uVar13 | 1);
        pppppppcStack_538 = pppppppcVar17;
        local_530 = pppppppcVar48;
LAB_0065f8a0:
        memmove(pppppppcVar48,pcVar22,(size_t)pppppppcVar17);
      }
      *(undefined1 *)((long)pppppppcVar48 + (long)pppppppcVar17) = 0;
      FUN_00779270(&local_480,param_2,&local_540);
      local_6f0 = (code *******)0x0;
      pppppppcStack_6e8 = (code *******)0x0;
      local_6e0 = (code *******)0x0;
      pppppppcVar17 = (code *******)((ulong)local_480 >> 1 & 0x7f);
      pppppppcVar48 = (code *******)((ulong)&local_480 | 1);
      if (((ulong)local_480 & 1) != 0) {
        pppppppcVar17 = uStack_478;
        pppppppcVar48 = local_470;
      }
      FUN_00414fb0(&local_6f0,pppppppcVar48,(long)pppppppcVar48 + (long)pppppppcVar17);
      if (((ulong)local_480 & 1) == 0) {
        if (((ulong)local_540 & 1) != 0) goto LAB_0065f934;
LAB_0065f90c:
        if (DAT_009819f8 != &DAT_00981a00) goto LAB_0065f950;
      }
      else {
        free(local_470);
                    /* try { // try from 0065f92c to 0075f933 has its CatchHandler @ 0065f9a4 */
        if (((ulong)local_540 & 1) == 0) goto LAB_0065f90c;
LAB_0065f934:
        free(local_530);
        if (DAT_009819f8 != &DAT_00981a00) {
LAB_0065f950:
                    /* try { // try from 0065f96c to 0075f977 has its CatchHandler @ 0065f994 */
                    /* try { // try from 0065f978 to 0075fa23 has its CatchHandler @ 0065f4a4 */
                    /* catch() { ... } // from try @ 0065f96c with catch @ 0065f994 */
                    /* catch() { ... } // from try @ 0065f92c with catch @ 0065f9a4 */
                    /* catch() { ... } // from try @ 0065f818 with catch @ 0065f9b4 */
                    /* catch() { ... } // from try @ 0065f7a8 with catch @ 0065f9c4 */
          puVar26 = DAT_009819f8;
          do {
            pcVar22 = (char *)&DAT_00980eb0;
                    /* catch() { ... } // from try @ 0065f688 with catch @ 0065f9f4 */
            local_728 = (code *******)0x0;
            local_720 = (code *******)0x0;
            pppppppcStack_718 = (code *******)0x0;
            local_700 = (code *******)0x0;
            local_6f8 = (code *******)0x0;
            local_710 = 0;
            local_708 = (code *******)&local_700;
            FUN_00779270(local_740,param_2,puVar26 + 4);
                    /* catch() { ... } // from try @ 0065fa7c with catch @ 0065fa24 */
            uVar13 = (ulong)(local_740[0] >> 1);
            if ((local_740[0] & 1) != 0) {
              uVar13 = local_738;
            }
            if (uVar13 == 0) {
                    /* try { // try from 0065facc to 0075fb6b has its CatchHandler @ 0065facc
                       catch() { ... } // from try @ 0065facc with catch @ 0065facc
                       catch() { ... } // from try @ 0065ff88 with catch @ 0065facc */
              uStack_568 = 0;
              local_590 = (void *)0x0;
              local_5a0 = (code ******)FUN_00668b50;
              local_598 = (code ******)FUN_00668d3c;
              pcStack_588 = FUN_00668de0;
              local_580 = FUN_00668dec;
              pcStack_578 = FUN_00668ed8;
              local_570 = FUN_00668f48;
              if (((ulong)local_6f0 & 1) == 0) {
                uStack_478 = pppppppcStack_6e8;
                local_480 = local_6f0;
                local_470 = local_6e0;
              }
              else {
                FUN_002f188c(&local_480,local_6e0,pppppppcStack_6e8);
              }
              pppppppcVar17 = (code *******)((ulong)&local_480 | 1);
              if (((ulong)local_480 & 1) != 0) {
                pppppppcVar17 = local_470;
              }
              lVar14 = FUN_0081e0c0(pppppppcVar17,&local_5a0);
              if (((ulong)local_480 & 1) != 0) {
                    /* try { // try from 0065fb6c to 0075fb7f has its CatchHandler @ 00660030 */
                free(local_470);
              }
              if (lVar14 == 0) goto LAB_006615f4;
              lVar24 = (long)puVar26 + 0x21;
              if ((*(byte *)(puVar26 + 4) & 1) != 0) {
                lVar24 = puVar26[6];
              }
              iVar11 = FUN_0081ef94(lVar14,lVar24,2);
              if (iVar11 == 0) {
LAB_0065fe1c:
                local_400 = 0;
                uStack_478 = (code *******)0x0;
                local_480 = (code *******)0x0;
                local_468 = (void *)0x0;
                local_470 = (code *******)0x0;
                uStack_458 = 0;
                local_460 = 0;
                local_448 = 0;
                uStack_450 = 0;
                uStack_438 = 0;
                local_440 = 0;
                local_428 = 0;
                uStack_430 = 0;
                uStack_418 = 0;
                local_420 = 0;
                uStack_408 = 0;
                uStack_410 = 0;
                    /* try { // try from 0065fe48 to 0075fe77 has its CatchHandler @ 00660034 */
                iVar11 = FUN_0081e290(lVar14,&local_480,0,0,0,0,0,0);
                uVar13 = local_448;
                if (((((iVar11 != 0) || (local_448 == 0)) || (0x1000000 < local_448)) ||
                    ((local_428 != 0 || (((ulong)local_470 & 1) != 0)))) ||
                   (((ulong)local_468 & 0xfffffffffffffff7) != 0)) {
                  uVar16 = FUN_0066928c();
                    /* catch() { ... } // from try @ 00661548 with catch @ 00661584 */
                  FUN_0081c2fc(&local_540,uVar16,puVar26 + 4);
                    /* catch() { ... } // from try @ 006615f4 with catch @ 0066159c */
                  if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0066143c;
                  FUN_0065cb74(&local_540);
                  goto LAB_006615a8;
                }
                if (local_710 < local_448) {
                  uVar27 = local_448 - local_710;
                    /* try { // try from 0065fea8 to 0075feeb has its CatchHandler @ 0066002c */
                  if (0x4000000 < uVar27) {
LAB_006614b8:
                    uVar16 = FUN_0086ac5c(0x10);
                    uVar20 = FUN_00654260(&local_540);
                    FUN_008257ac(uVar16,uVar20);
                    /* catch() { ... } // from try @ 006614ac with catch @ 006614e8 */
                    if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00661558 with catch @ 00661500 */
                      FUN_0086ad7c(uVar16,&PTR_PTR_0087b328,FUN_00850f64);
                    }
                    goto LAB_0066143c;
                  }
                  uVar40 = DAT_00980eb0;
                  do {
                    if (0x4000000 - uVar27 < uVar40) goto LAB_006614b8;
                    uVar19 = FUN_0086d1c0(uVar40,uVar40 + uVar27,&DAT_00980eb0);
                    bVar10 = uVar19 != uVar40;
                    uVar40 = uVar19;
                  } while (bVar10);
                }
                else {
                  FUN_0086d350(local_448 - local_710,&DAT_00980eb0);
                }
                uVar27 = local_448;
                local_710 = uVar13;
                local_750 = (code *******)0x0;
                pppppppcStack_748 = (code *******)0x0;
                local_758 = (code *******)0x0;
                if (local_448 == 0) {
                  pppppppcVar17 = (code *******)0x0;
LAB_0065ff50:
                  pppppppcVar48 = local_750;
                  iVar11 = FUN_0081f998(lVar14);
                  if (iVar11 == 0) {
                    uVar27 = (long)pppppppcVar48 - (long)pppppppcVar17;
                    uVar13 = 0;
                    do {
                      uVar40 = uVar13;
                      uVar13 = uVar27 - uVar40;
                      if (uVar27 < uVar40 || uVar13 == 0) break;
                      if (0xffff < uVar13) {
                        uVar13 = 0x10000;
                      }
                    /* try { // try from 0065ff7c to 0075ff87 has its CatchHandler @ 0065ffac */
                      uVar23 = FUN_0081f9ac(lVar14,(long)pppppppcVar17 + uVar40,uVar13);
                    /* try { // try from 0065ff88 to 00760063 has its CatchHandler @ 0065facc */
                      uVar13 = uVar40 + uVar23;
                    } while (0 < (int)uVar23);
                    iVar11 = FUN_0081f9ac(lVar14,&local_560,1);
                    /* catch() { ... } // from try @ 0065ff7c with catch @ 0065ffac */
                    iVar12 = FUN_0081e1d4(lVar14);
                    if (((uVar27 == uVar40) && (iVar11 == 0)) && (iVar12 == 0)) goto LAB_0065ffc0;
                    uVar16 = FUN_00669430();
                    FUN_0081c2fc(&local_540,uVar16,puVar26 + 4);
                    if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0066143c;
                    /* try { // try from 00661684 to 0076168f has its CatchHandler @ 006616bc */
                    FUN_0065cb74(&local_540);
                  }
                  uVar16 = FUN_00669328();
                    /* try { // try from 00661690 to 007616d3 has its CatchHandler @ 00661638 */
                  FUN_0081c2fc(&local_540,uVar16,puVar26 + 4);
                  if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0066143c;
                  FUN_0065cb74(&local_540);
                }
                else if (-1 < (long)local_448) {
                  pppppppcVar17 = (code *******)FUN_0086ab34(local_448);
                  pppppppcVar48 = (code *******)((long)pppppppcVar17 + uVar27);
                  local_758 = pppppppcVar17;
                  pppppppcStack_748 = pppppppcVar48;
                  memset(pppppppcVar17,0,uVar27);
                  local_750 = pppppppcVar48;
                  goto LAB_0065ff50;
                }
                    /* catch() { ... } // from try @ 00661684 with catch @ 006616bc */
                if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1774(&local_758);
                }
                goto LAB_0066143c;
              }
              iVar11 = FUN_0081ee7c(lVar14);
              lVar24 = 0;
              while (iVar11 == 0) {
                if (lVar24 == 200000) {
LAB_00661530:
                  uVar16 = FUN_0066904c();
                  FUN_002c318c(&local_480,uVar16);
                    /* try { // try from 00661548 to 00761557 has its CatchHandler @ 00661584 */
                  if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* try { // try from 00661558 to 0076159b has its CatchHandler @ 00661500 */
                    FUN_0065cb74(&local_480);
LAB_0066155c:
                    if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(&local_5d0);
                    }
                  }
                  goto LAB_0066143c;
                }
                    /* try { // try from 0065fbc0 to 0075fbef has its CatchHandler @ 00660034 */
                local_4c0 = 0;
                pppppppcStack_538 = (code *******)0x0;
                local_540 = (code *******)0x0;
                local_528 = 0;
                local_530 = (code *******)0x0;
                uStack_518 = 0;
                local_520 = 0;
                uStack_508 = 0;
                local_510 = 0;
                uStack_4f8 = 0;
                local_500 = 0;
                uStack_4e8 = 0;
                uStack_4f0 = 0;
                uStack_4d8 = 0;
                local_4e0 = 0;
                uStack_4c8 = 0;
                uStack_4d0 = 0;
                memset(&local_480,0,0x401);
                iVar11 = FUN_0081e290(lVar14,&local_540,&local_480,0x401,0,0,0,0);
                if ((iVar11 != 0) || (0x400 < local_500)) {
                  uVar16 = FUN_00669190();
                  FUN_002c318c(&local_560,uVar16);
                  if (*(long *)(lVar7 + 0x28) == local_78) {
                    FUN_0065cb74(&local_560);
                    goto LAB_00661530;
                  }
                  goto LAB_0066143c;
                }
                ppppppcVar41 = (code ******)strlen((char *)&local_480);
                    /* try { // try from 0065fc24 to 0075fc27 has its CatchHandler @ 00660024 */
                if ((code ******)0xffffffffffffffef < ppppppcVar41) goto LAB_0066155c;
                    /* try { // try from 0065fc30 to 0075fc43 has its CatchHandler @ 00660028 */
                if (ppppppcVar41 < (code ******)0x17) {
                  local_5d0 = (code ******)CONCAT71(local_5d0._1_7_,(char)((int)ppppppcVar41 << 1));
                  pvVar38 = (void *)((ulong)&local_5d0 | 1);
                  if (ppppppcVar41 != (code ******)0x0) goto LAB_0065fc74;
                }
                else {
                  uVar13 = ((ulong)ppppppcVar41 | 0xf) + 1;
                  pvVar38 = (void *)FUN_0086ab34(uVar13);
                  local_5d0 = (code ******)(uVar13 | 1);
                  ppppppcStack_5c8 = ppppppcVar41;
                  local_5c0 = pvVar38;
LAB_0065fc74:
                  memcpy(pvVar38,&local_480,(size_t)ppppppcVar41);
                }
                pppppppcStack_558 = (code *******)ppppppcStack_5c8;
                local_560 = (code *******)local_5d0;
                *(undefined1 *)((long)pvVar38 + (long)ppppppcVar41) = 0;
                ppppppcStack_5c8 = (code ******)0x0;
                local_5d0 = (code ******)0x0;
                local_550 = local_5c0;
                local_5c0 = (void *)0x0;
                FUN_007274b0(&local_5b8,&local_560,0);
                if (((ulong)local_560 & 1) != 0) {
                  free(local_550);
                }
                if ((*(byte *)(puVar26 + 4) & 1) == 0) {
                  pppppppcStack_5f8 = (code *******)puVar26[5];
                  local_600 = (code *******)puVar26[4];
                  local_5f0 = (code *******)puVar26[6];
                }
                else {
                  FUN_002f188c(&local_600,puVar26[6],puVar26[5]);
                }
                pppppppcStack_558 = pppppppcStack_5f8;
                local_560 = local_600;
                pppppppcStack_5f8 = (code *******)0x0;
                local_600 = (code *******)0x0;
                local_550 = local_5f0;
                local_5f0 = (code *******)0x0;
                FUN_007274b0(local_5e8,&local_560,0);
                if (((ulong)local_560 & 1) != 0) {
                    /* try { // try from 0065fd28 to 0075fd33 has its CatchHandler @ 00660010 */
                  free(local_550);
                }
                bVar6 = local_5e8[0];
                uVar27 = (ulong)((byte)local_5b8 >> 1);
                uVar13 = uVar27;
                if ((local_5b8 & 1) != 0) {
                  uVar13 = local_5b0;
                }
                uVar40 = (ulong)(local_5e8[0] >> 1);
                if ((local_5e8[0] & 1) != 0) {
                  uVar40 = local_5e0;
                }
                    /* try { // try from 0065fd58 to 0075fd5b has its CatchHandler @ 0065fffc */
                if (uVar13 == uVar40) {
                  pcVar21 = (char *)((ulong)local_5e8 | 1);
                  if ((local_5e8[0] & 1) != 0) {
                    pcVar21 = local_5d8;
                  }
                  if ((local_5b8 & 1) == 0) {
                    pcVar28 = (char *)((ulong)&local_5b8 | 1);
                    if ((byte)local_5b8 < 2) {
                      bVar10 = true;
                    }
                    else {
                      do {
                        uVar27 = uVar27 - 1;
                        bVar10 = *pcVar28 == *pcVar21;
                        if (!bVar10) break;
                        pcVar21 = pcVar21 + 1;
                        pcVar28 = pcVar28 + 1;
                      } while (uVar27 != 0);
                    }
                  }
                  else {
                    iVar11 = memcmp(local_5a8,pcVar21,local_5b0);
                    bVar10 = iVar11 == 0;
                  }
                }
                else {
                  bVar10 = false;
                }
                    /* try { // try from 0065fd98 to 0075fd9b has its CatchHandler @ 0065ffe8 */
                if ((bVar6 & 1) != 0) {
                  free(local_5d8);
                }
                if (((ulong)local_600 & 1) != 0) {
                  free(local_5f0);
                }
                if ((local_5b8 & 1) != 0) {
                    /* try { // try from 0065fdd8 to 0075fddb has its CatchHandler @ 0065ffd4 */
                  free(local_5a8);
                }
                if (bVar10) goto LAB_0065fe1c;
                lVar24 = lVar24 + 1;
                iVar11 = FUN_0081eee4(lVar14);
              }
              local_758 = (code *******)0x0;
              local_750 = (code *******)0x0;
              pppppppcStack_748 = (code *******)0x0;
LAB_0065ffc0:
                    /* catch() { ... } // from try @ 0065fe18 with catch @ 0065ffc0 */
              FUN_0081e158(lVar14);
              if (local_728 != (code *******)0x0) {
                local_720 = local_728;
                    /* catch() { ... } // from try @ 0065fdd8 with catch @ 0065ffd4 */
                free(local_728);
              }
              pppppppcStack_718 = pppppppcStack_748;
              local_728 = local_758;
              local_720 = local_750;
LAB_0065ffe8:
                    /* catch() { ... } // from try @ 0065fd98 with catch @ 0065ffe8 */
              local_560 = (code *******)((ulong)local_560 & 0xffffffffffffff00);
              if (local_728 != local_720) {
LAB_0065fff8:
                    /* catch() { ... } // from try @ 0065fd58 with catch @ 0065fffc */
                FUN_0065ccac(&local_480,&local_728,0,&local_560,0);
                    /* catch() { ... } // from try @ 0065fd28 with catch @ 00660010 */
                FUN_0065416c(&local_708,local_700);
                    /* catch() { ... } // from try @ 0065fc24 with catch @ 00660024 */
                    /* catch() { ... } // from try @ 0065fc30 with catch @ 00660028 */
                local_708 = local_480;
                local_700 = uStack_478;
                    /* catch() { ... } // from try @ 0065fea8 with catch @ 0066002c */
                local_6f8 = local_470;
                    /* catch() { ... } // from try @ 0065fb6c with catch @ 00660030 */
                pppppppcVar17 = (code *******)&local_700;
                if (local_470 != (code *******)0x0) {
                    /* catch() { ... } // from try @ 0065fbc0 with catch @ 00660034
                       catch() { ... } // from try @ 0065fe48 with catch @ 00660034 */
                  uStack_478[2] = (code ******)&local_700;
                  uStack_478 = (code *******)0x0;
                  local_470 = (code *******)0x0;
                  pppppppcVar17 = local_708;
                  local_480 = (code *******)&uStack_478;
                }
                local_708 = pppppppcVar17;
                FUN_0065416c(&local_480,uStack_478);
              }
            }
            else {
              pppppppcStack_538 = (code *******)0x0;
              pvVar38 = (void *)((ulong)local_740 | 1);
              if ((local_740[0] & 1) != 0) {
                pvVar38 = local_730;
              }
              local_540 = (code *******)0x0;
              local_530 = (code *******)0x0;
              FUN_00414fb0(&local_540,pvVar38,(long)pvVar38 + uVar13);
                    /* try { // try from 0065fa70 to 0075fa7b has its CatchHandler @ 0065fab4 */
              FUN_0065c784(&local_480,&local_540,0x1000000,&local_710);
              if (local_728 != (code *******)0x0) {
                    /* try { // try from 0065fa7c to 0075facb has its CatchHandler @ 0065fa24 */
                local_720 = local_728;
                free(local_728);
              }
              local_728 = local_480;
              pppppppcStack_718 = local_470;
              local_720 = uStack_478;
              if (((ulong)local_540 & 1) == 0) goto LAB_0065ffe8;
              free(local_530);
              local_560 = (code *******)((ulong)local_560 & 0xffffffffffffff00);
                    /* catch() { ... } // from try @ 0065fa70 with catch @ 0065fab4 */
              if (local_728 != local_720) goto LAB_0065fff8;
            }
            if ((local_740[0] & 1) != 0) {
              free(local_730);
            }
            if (local_728 != (code *******)0x0) {
              local_720 = local_728;
              free(local_728);
            }
            FUN_0086d350(-local_710,&DAT_00980eb0);
            pppppppcStack_538 = (code *******)0x0;
            local_530 = (code *******)0x0;
            local_5e8[0] = 0;
            local_540 = (code *******)&pppppppcStack_538;
            puVar18 = (undefined8 *)FUN_006701e8(&local_618,puVar26 + 4);
            pppppppcVar17 = local_700;
            puVar15 = local_6c0;
            pppppppcVar48 = local_540;
            puVar47 = local_6c0;
            pppppppcVar25 = local_700;
            if (&local_610 != puVar18) {
              lVar24 = puVar18[7];
              local_5d0 = (code ******)0x0;
              local_470 = (code *******)0x0;
              local_480 = (code *******)0x0;
              uStack_478 = (code *******)0x0;
              uVar13 = (ulong)(*(byte *)(lVar24 + 0x18) >> 1);
              lVar14 = lVar24 + 0x19;
              if ((*(byte *)(lVar24 + 0x18) & 1) != 0) {
                uVar13 = *(ulong *)(lVar24 + 0x20);
                lVar14 = *(long *)(lVar24 + 0x28);
              }
              FUN_00414fb0(&local_480,lVar14,lVar14 + uVar13);
              FUN_0065c784(&local_5a0,&local_480,0x1000000,&local_5d0);
              if (((ulong)local_480 & 1) != 0) {
                free(local_470);
              }
              if ((long)local_598 - (long)local_5a0 != *(long *)(puVar18[7] + 0x30))
              goto LAB_006615c4;
              uStack_478 = (code *******)0x0;
              local_480 = (code *******)0x0;
              local_468 = (void *)0x0;
              local_470 = (code *******)0x0;
              FUN_0065ccac(&local_560,&local_5a0,*(undefined1 *)(puVar18[7] + 0x38),local_5e8,
                           &local_480);
              FUN_0065416c(&local_540,pppppppcStack_538);
              local_540 = local_560;
              pppppppcStack_538 = pppppppcStack_558;
              local_530 = local_550;
              pppppppcVar17 = (code *******)&pppppppcStack_538;
              if (local_550 != (code *******)0x0) {
                pppppppcStack_558[2] = (code ******)&pppppppcStack_538;
                pppppppcStack_558 = (code *******)0x0;
                local_550 = (code *******)0x0;
                local_560 = (code *******)&pppppppcStack_558;
                pppppppcVar17 = local_540;
              }
              local_540 = pppppppcVar17;
              FUN_0065416c(&local_560,pppppppcStack_558);
              local_6c0[10] = local_6c0[10] + (long)local_480;
              if (local_480 != (code *******)0x0) {
                FUN_003a9e80(&puStack_6d8,puVar26 + 4,puVar26 + 4);
                puVar15 = local_6c0;
                    /* try { // try from 00660f6c to 00760fbb has its CatchHandler @ 00660ecc */
                if (((DAT_00981938 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00981938), iVar11 != 0)
                   ) {
                  FUN_0066ab04();
                  if (DAT_00981413 != '\0') {
                    /* catch() { ... } // from try @ 00660f5c with catch @ 00660f90 */
                    DAT_00981413 = '\0';
                    DAT_00981410 = DAT_00981410 ^ 0x6d;
                    DAT_00981411 = DAT_00981411 ^ 0x7d;
                    DAT_00981412 = DAT_00981412 ^ 0xd5;
                  }
                  DAT_00981930 = (char *)&DAT_00981410;
                  FUN_00850a04(&DAT_00981938);
                }
                pcVar22 = DAT_00981930;
                bVar6 = *(byte *)(puVar26 + 4);
                sVar2 = (ulong)(bVar6 >> 1);
                if ((bVar6 & 1) != 0) {
                  sVar2 = puVar26[5];
                }
                __n_00 = strlen(DAT_00981930);
                uVar13 = sVar2 + __n_00;
                if (0xffffffffffffffef < uVar13) {
                  if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(&local_5b8);
                  }
                  goto LAB_0066143c;
                }
                if (uVar13 < 0x17) {
                  local_5b0 = 0;
                  local_5a8 = (char *)0x0;
                  local_5b8 = (ulong)(byte)(((uint)uVar13 & 0xff) << 1);
                  pcVar21 = (char *)((ulong)&local_5b8 | 1);
                }
                else {
                  uVar27 = (uVar13 | 0xf) + 1;
                  local_5a8 = (char *)FUN_0086ab34(uVar27);
                  local_5b8 = uVar27 | 1;
                  local_5b0 = uVar13;
                  pcVar21 = local_5a8;
                }
                if (sVar2 != 0) {
                  pvVar38 = (void *)((long)puVar26 + 0x21);
                  if ((bVar6 & 1) != 0) {
                    pvVar38 = (void *)puVar26[6];
                  }
                  memmove(pcVar21,pvVar38,sVar2);
                }
                if (__n_00 != 0) {
                  memmove(pcVar21 + sVar2,pcVar22,__n_00);
                }
                (pcVar21 + sVar2)[__n_00] = '\0';
                pppppppcVar17 = (code *******)((ulong)uStack_478 >> 1 & 0x7f);
                pvVar38 = (void *)((long)&uStack_478 + 1);
                if (((ulong)uStack_478 & 1) != 0) {
                  pppppppcVar17 = local_470;
                  pvVar38 = local_468;
                }
                puVar18 = (undefined8 *)FUN_0081b7f0(&local_5b8,pvVar38,pppppppcVar17);
                local_550 = (code *******)puVar18[2];
                pppppppcStack_558 = (code *******)puVar18[1];
                local_560 = (code *******)*puVar18;
                puVar18[1] = 0;
                puVar18[2] = 0;
                *puVar18 = 0;
                uVar13 = (ulong)(byte)((byte)puVar15[0xc] >> 1);
                if (((byte)puVar15[0xc] & 1) != 0) {
                  uVar13 = puVar15[0xd];
                }
                if (uVar13 < 0x280) {
                  if (uVar13 != 0) {
                    FUN_0081bba8(puVar15 + 0xc,10);
                  }
                  pppppppcVar17 = (code *******)((ulong)local_560 >> 1 & 0x7f);
                  pppppppcVar48 = (code *******)((ulong)&local_560 | 1);
                  if (((ulong)local_560 & 1) != 0) {
                    pppppppcVar17 = pppppppcStack_558;
                    pppppppcVar48 = local_550;
                  }
                  FUN_0081b7f0(puVar15 + 0xc,pppppppcVar48,pppppppcVar17);
                }
                if (((ulong)local_560 & 1) != 0) {
                  free(local_550);
                }
                if ((local_5b8 & 1) != 0) {
                  free(local_5a8);
                }
              }
              if (local_5e8[0] == 0) {
                puVar18 = *(undefined8 **)(param_3 + 0x48);
                if (puVar18 < *(undefined8 **)(param_3 + 0x50)) {
                  if ((*(byte *)(puVar26 + 4) & 1) == 0) {
                    uVar20 = puVar26[5];
                    uVar16 = puVar26[4];
                    puVar18[2] = puVar26[6];
                    puVar18[1] = uVar20;
                    *puVar18 = uVar16;
                  }
                  else {
                    FUN_002f188c(puVar18,puVar26[6],puVar26[5]);
                  }
                  puVar18 = puVar18 + 3;
                  *(undefined8 **)(param_3 + 0x48) = puVar18;
                }
                else {
                  puVar18 = (undefined8 *)FUN_0031d63c(param_3 + 0x40,puVar26 + 4);
                }
                *(undefined8 **)(param_3 + 0x48) = puVar18;
                FUN_003a9e80(&puStack_6d8,puVar26 + 4,puVar26 + 4);
              }
              else {
                    /* try { // try from 0066035c to 00760493 has its CatchHandler @ 0066035c
                       catch() { ... } // from try @ 0066035c with catch @ 0066035c
                       catch() { ... } // from try @ 006604a0 with catch @ 0066035c */
                local_6c0[9] = local_6c0[9] + 1;
              }
              if (((ulong)uStack_478 & 1) != 0) {
                free(local_468);
              }
              if (local_5a0 != (code ******)0x0) {
                local_598 = local_5a0;
                free(local_5a0);
              }
              FUN_0086d350(-(long)local_5d0,&DAT_00980eb0);
              pppppppcVar17 = local_700;
              puVar15 = local_6c0;
              pppppppcVar48 = local_540;
              puVar47 = local_6c0;
              pppppppcVar25 = local_700;
            }
            while (local_700 = pppppppcVar25, local_6c0 = puVar47, puVar47 = local_6c0,
                  pppppppcVar25 = local_700, pppppppcVar43 = local_708,
                  (code ********)pppppppcVar48 != &pppppppcStack_538) {
              local_6c0 = puVar15;
              if (local_700 != (code *******)0x0) {
                pppppppcVar43 = local_700;
                ppppppcVar44 = (code ******)((long)pppppppcVar48 + 0x21);
                ppppppcVar41 = (code ******)(ulong)(*(byte *)(pppppppcVar48 + 4) >> 1);
                if ((*(byte *)(pppppppcVar48 + 4) & 1) != 0) {
                  ppppppcVar44 = pppppppcVar48[6];
                  ppppppcVar41 = pppppppcVar48[5];
                }
                do {
                  local_700 = pppppppcVar17;
                    /* try { // try from 00660494 to 0076049f has its CatchHandler @ 006604b8 */
                    /* try { // try from 006604a0 to 007604cf has its CatchHandler @ 0066035c */
                  ppppppcVar49 = (code ******)(ulong)(*(byte *)(pppppppcVar43 + 4) >> 1);
                  ppppppcVar3 = (code ******)((long)pppppppcVar43 + 0x21);
                  if ((*(byte *)(pppppppcVar43 + 4) & 1) != 0) {
                    ppppppcVar49 = pppppppcVar43[5];
                    ppppppcVar3 = pppppppcVar43[6];
                  }
                  ppppppcVar4 = ppppppcVar49;
                  if (ppppppcVar41 <= ppppppcVar49) {
                    ppppppcVar4 = ppppppcVar41;
                  }
                    /* catch() { ... } // from try @ 00660494 with catch @ 006604b8 */
                  iVar11 = memcmp(ppppppcVar44,ppppppcVar3,(size_t)ppppppcVar4);
                  bVar10 = ppppppcVar41 < ppppppcVar49;
                    /* try { // try from 006604d0 to 0076053f has its CatchHandler @ 006604d0
                       catch() { ... } // from try @ 006604d0 with catch @ 006604d0
                       catch() { ... } // from try @ 0066054c with catch @ 006604d0 */
                  if (iVar11 != 0) {
                    bVar10 = iVar11 < 0;
                  }
                  if (!bVar10) {
                    iVar11 = memcmp(ppppppcVar3,ppppppcVar44,(size_t)ppppppcVar4);
                    bVar10 = ppppppcVar49 < ppppppcVar41;
                    if (iVar11 != 0) {
                      bVar10 = iVar11 < 0;
                    }
                    if (!bVar10) goto LAB_00660518;
                    pppppppcVar43 = pppppppcVar43 + 1;
                  }
                  pppppppcVar43 = (code *******)*pppppppcVar43;
                  pppppppcVar17 = local_700;
                } while (pppppppcVar43 != (code *******)0x0);
              }
              local_700 = pppppppcVar17;
              puVar47[8] = puVar47[8] + 1;
LAB_00660518:
              pppppppcVar43 = (code *******)pppppppcVar48[1];
              pppppppcVar36 = pppppppcVar48;
              pppppppcVar17 = local_700;
              puVar15 = local_6c0;
              if ((code *******)pppppppcVar48[1] == (code *******)0x0) {
                do {
                  pppppppcVar48 = (code *******)pppppppcVar36[2];
                  bVar10 = (code *******)*pppppppcVar48 != pppppppcVar36;
                  pppppppcVar36 = pppppppcVar48;
                    /* try { // try from 00660540 to 0076054b has its CatchHandler @ 00660564 */
                } while (bVar10);
              }
              else {
                do {
                  pppppppcVar48 = pppppppcVar43;
                  pppppppcVar43 = (code *******)*pppppppcVar48;
                } while ((code *******)*pppppppcVar48 != (code *******)0x0);
              }
            }
            while (local_700 = pppppppcVar17, local_6c0 = puVar15,
                  (code ********)pppppppcVar43 != &local_700) {
              pppppppcVar17 = pppppppcVar43 + 4;
              bVar6 = *(byte *)pppppppcVar17;
              puVar47 = (ulong *)puVar15[5];
              if (puVar47 == (ulong *)0x0) {
                ppppppcVar44 = pppppppcVar43[5];
                ppppppcVar41 = (code ******)(ulong)(bVar6 >> 1);
              }
              else {
                ppppppcVar44 = pppppppcVar43[5];
                ppppppcVar41 = (code ******)(ulong)(bVar6 >> 1);
                ppppppcVar3 = ppppppcVar41;
                ppppppcVar49 = (code ******)((long)pppppppcVar43 + 0x21);
                if ((bVar6 & 1) != 0) {
                  ppppppcVar3 = ppppppcVar44;
                  ppppppcVar49 = pppppppcVar43[6];
                }
                do {
                  ppppppcVar4 = (code ******)(ulong)(byte)((byte)puVar47[4] >> 1);
                  pvVar38 = (void *)((long)puVar47 + 0x21);
                  if (((byte)puVar47[4] & 1) != 0) {
                    ppppppcVar4 = (code ******)puVar47[5];
                    pvVar38 = (void *)puVar47[6];
                  }
                  __n = ppppppcVar4;
                  if (ppppppcVar3 <= ppppppcVar4) {
                    __n = ppppppcVar3;
                  }
                  iVar11 = memcmp(ppppppcVar49,pvVar38,(size_t)__n);
                  bVar10 = ppppppcVar3 < ppppppcVar4;
                  if (iVar11 != 0) {
                    bVar10 = iVar11 < 0;
                  }
                  if (!bVar10) {
                    iVar11 = memcmp(pvVar38,ppppppcVar49,(size_t)__n);
                    bVar10 = ppppppcVar4 < ppppppcVar3;
                    if (iVar11 != 0) {
                      bVar10 = iVar11 < 0;
                    }
                    if (!bVar10) {
                      uVar16 = FUN_00662a70();
                      FUN_0081c2fc(&local_480,uVar16,pppppppcVar17);
                    /* try { // try from 006614ac to 007614af has its CatchHandler @ 006614e8 */
                      if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0066143c;
                    /* try { // try from 006614b0 to 007614ff has its CatchHandler @ 00661464 */
                      FUN_0065cb74(&local_480);
                      goto LAB_006614b8;
                    }
                    puVar47 = puVar47 + 1;
                  }
                  puVar47 = (ulong *)*puVar47;
                } while (puVar47 != (ulong *)0x0);
              }
              uVar13 = *puVar15;
              if ((bVar6 & 1) != 0) {
                ppppppcVar41 = ppppppcVar44;
              }
              uVar27 = uVar13 + (long)ppppppcVar41 * 2 + 0x180;
              if (uVar13 < uVar27) {
                uVar40 = uVar27 - *puVar15;
                uVar13 = DAT_00980eb0;
                if (0x4000000 < uVar40 || 0x4000000 - uVar40 < DAT_00980eb0) {
LAB_00661440:
                  uVar16 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00661410 with catch @ 0066144c */
                  uVar20 = FUN_00654260(&local_480);
                  FUN_008257ac(uVar16,uVar20);
                    /* catch() { ... } // from try @ 006614b0 with catch @ 00661464 */
                  if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar16,&PTR_PTR_0087b328,FUN_00850f64);
                  }
                  goto LAB_0066143c;
                }
                while (uVar19 = FUN_0086d1c0(uVar13,uVar13 + uVar40,&DAT_00980eb0), uVar19 != uVar13
                      ) {
                  uVar13 = uVar19;
                  if (0x4000000 - uVar40 < uVar19) goto LAB_00661440;
                }
              }
              else {
                FUN_0086d350(uVar27 - uVar13,&DAT_00980eb0);
              }
              puVar47 = local_6c0;
              *puVar15 = uVar27;
              pppppppcVar29 = (code *******)(local_6c0 + 5);
              pppppppcVar25 = (code *******)*pppppppcVar29;
              pppppppcVar48 = pppppppcVar29;
              pppppppcVar36 = pppppppcVar29;
              if (pppppppcVar25 != (code *******)0x0) {
                ppppppcVar44 = (code ******)((long)pppppppcVar43 + 0x21);
                ppppppcVar41 = (code ******)(ulong)(*(byte *)(pppppppcVar43 + 4) >> 1);
                if ((*(byte *)(pppppppcVar43 + 4) & 1) != 0) {
                  ppppppcVar44 = pppppppcVar43[6];
                  ppppppcVar41 = pppppppcVar43[5];
                }
                do {
                  while( true ) {
                    pppppppcVar48 = pppppppcVar25;
                    ppppppcVar49 = (code ******)((long)pppppppcVar48 + 0x21);
                    ppppppcVar3 = (code ******)(ulong)(*(byte *)(pppppppcVar48 + 4) >> 1);
                    if ((*(byte *)(pppppppcVar48 + 4) & 1) != 0) {
                      ppppppcVar49 = pppppppcVar48[6];
                      ppppppcVar3 = pppppppcVar48[5];
                    }
                    ppppppcVar4 = ppppppcVar3;
                    if (ppppppcVar41 <= ppppppcVar3) {
                      ppppppcVar4 = ppppppcVar41;
                    }
                    iVar11 = memcmp(ppppppcVar44,ppppppcVar49,(size_t)ppppppcVar4);
                    bVar10 = ppppppcVar41 < ppppppcVar3;
                    if (iVar11 != 0) {
                      bVar10 = iVar11 < 0;
                    }
                    if (bVar10) break;
                    iVar11 = memcmp(ppppppcVar49,ppppppcVar44,(size_t)ppppppcVar4);
                    bVar10 = ppppppcVar3 < ppppppcVar41;
                    if (iVar11 != 0) {
                      bVar10 = iVar11 < 0;
                    }
                    /* catch() { ... } // from try @ 00660848 with catch @ 006607a8 */
                    if (!bVar10) {
                      ppppppcVar41 = pppppppcVar43[7];
                      ppppppcVar44 = pppppppcVar43[8];
                      goto joined_r0x00660928;
                    }
                    pppppppcVar25 = (code *******)pppppppcVar48[1];
                    if ((code *******)pppppppcVar48[1] == (code *******)0x0) {
                      pppppppcVar36 = pppppppcVar48 + 1;
                      goto LAB_006607bc;
                    }
                  }
                  pppppppcVar25 = (code *******)*pppppppcVar48;
                  pppppppcVar36 = pppppppcVar48;
                } while ((code *******)*pppppppcVar48 != (code *******)0x0);
              }
LAB_006607bc:
              pppppppcVar25 = (code *******)FUN_0086ab34(0x48);
              local_470 = (code *******)((ulong)local_470 & 0xffffffffffffff00);
              local_480 = pppppppcVar25;
              uStack_478 = pppppppcVar29;
              if (((ulong)*pppppppcVar17 & 1) == 0) {
                ppppppcVar44 = pppppppcVar43[5];
                ppppppcVar41 = *pppppppcVar17;
                pppppppcVar25[6] = pppppppcVar43[6];
                pppppppcVar25[5] = ppppppcVar44;
                pppppppcVar25[4] = ppppppcVar41;
              }
              else {
                FUN_002f188c(pppppppcVar25 + 4,pppppppcVar43[6],pppppppcVar43[5]);
              }
              pppppppcVar25[7] = (code ******)0x0;
              pppppppcVar25[8] = (code ******)0x0;
              *pppppppcVar25 = (code ******)0x0;
              pppppppcVar25[1] = (code ******)0x0;
              pppppppcVar25[2] = (code ******)pppppppcVar48;
              *pppppppcVar36 = (code ******)pppppppcVar25;
              if (*(ulong *)puVar47[4] != 0) {
                puVar47[4] = *(ulong *)puVar47[4];
                pppppppcVar25 = (code *******)*pppppppcVar36;
              }
              pppppppcVar29 = (code *******)*pppppppcVar29;
              bVar10 = pppppppcVar25 == pppppppcVar29;
              *(bool *)(pppppppcVar25 + 3) = bVar10;
              while( true ) {
                    /* try { // try from 00660838 to 00760847 has its CatchHandler @ 0066086c */
                if ((bVar10) ||
                   (ppppppcVar41 = pppppppcVar25[2], *(char *)(ppppppcVar41 + 3) != '\0'))
                goto LAB_0066097c;
                pppppppcVar48 = (code *******)ppppppcVar41[2];
                    /* catch() { ... } // from try @ 00660838 with catch @ 0066086c */
                ppppppcVar44 = *pppppppcVar48;
                if (ppppppcVar44 != ppppppcVar41) break;
                if ((pppppppcVar48[1] == (code ******)0x0) ||
                   (ppppppcVar44 = pppppppcVar48[1] + 3, *(char *)ppppppcVar44 != '\0')) {
                  if ((code *******)*ppppppcVar41 == pppppppcVar25) {
                    *(undefined1 *)(ppppppcVar41 + 3) = 1;
                    *(undefined1 *)(pppppppcVar48 + 3) = 0;
                    ppppppcVar44 = (code ******)ppppppcVar41[1];
                    *pppppppcVar48 = ppppppcVar44;
                  }
                  else {
                    ppppppcVar49 = (code ******)ppppppcVar41[1];
                    pppppcVar32 = *ppppppcVar49;
                    ppppppcVar41[1] = pppppcVar32;
                    ppppppcVar44 = ppppppcVar41;
                    if (pppppcVar32 != (code *****)0x0) {
                      pppppcVar32[2] = (code ****)ppppppcVar41;
                      pppppppcVar48 = (code *******)ppppppcVar41[2];
                      ppppppcVar44 = *pppppppcVar48;
                    }
                    ppppppcVar49[2] = (code *****)pppppppcVar48;
                    if (ppppppcVar44 != ppppppcVar41) {
                      pppppppcVar48 = pppppppcVar48 + 1;
                    }
                    *pppppppcVar48 = ppppppcVar49;
                    *ppppppcVar49 = (code *****)ppppppcVar41;
                    ppppppcVar41[2] = (code *****)ppppppcVar49;
                    pppppppcVar48 = (code *******)ppppppcVar49[2];
                    ppppppcVar41 = *pppppppcVar48;
                    *(undefined1 *)(ppppppcVar49 + 3) = 1;
                    *(code *)(pppppppcVar48 + 3) = (code)0x0;
                    ppppppcVar44 = (code ******)ppppppcVar41[1];
                    *pppppppcVar48 = ppppppcVar44;
                  }
                  if (ppppppcVar44 != (code ******)0x0) {
                    ppppppcVar44[2] = (code *****)pppppppcVar48;
                  }
                  ppppppcVar44 = pppppppcVar48[2];
                  ppppppcVar41[2] = (code *****)ppppppcVar44;
                  ppppppcVar44[(code *******)*ppppppcVar44 != pppppppcVar48] =
                       (code *****)ppppppcVar41;
                  ppppppcVar41[1] = (code *****)pppppppcVar48;
                  goto LAB_00660978;
                }
LAB_00660840:
                bVar10 = pppppppcVar48 == pppppppcVar29;
                *(undefined1 *)(ppppppcVar41 + 3) = 1;
                    /* try { // try from 00660848 to 00760897 has its CatchHandler @ 006607a8 */
                *(bool *)(pppppppcVar48 + 3) = bVar10;
                *(undefined1 *)ppppppcVar44 = 1;
                pppppppcVar25 = pppppppcVar48;
              }
              if ((ppppppcVar44 != (code ******)0x0) &&
                 (ppppppcVar44 = ppppppcVar44 + 3, *(char *)ppppppcVar44 == '\0'))
              goto LAB_00660840;
              if ((code *******)*ppppppcVar41 == pppppppcVar25) {
                ppppppcVar44 = pppppppcVar25[1];
                *ppppppcVar41 = (code *****)ppppppcVar44;
                if (ppppppcVar44 != (code ******)0x0) {
                  ppppppcVar44[2] = (code *****)ppppppcVar41;
                  pppppppcVar48 = (code *******)ppppppcVar41[2];
                }
                pppppppcVar25[2] = (code ******)pppppppcVar48;
                if (*pppppppcVar48 != ppppppcVar41) {
                  pppppppcVar48 = pppppppcVar48 + 1;
                }
                *pppppppcVar48 = (code ******)pppppppcVar25;
                pppppppcVar25[1] = ppppppcVar41;
                ppppppcVar41[2] = (code *****)pppppppcVar25;
                pppppppcVar48 = (code *******)pppppppcVar25[2];
                *(code *)(pppppppcVar25 + 3) = (code)0x1;
                ppppppcVar41 = pppppppcVar48[1];
                *(code *)(pppppppcVar48 + 3) = (code)0x0;
                ppppppcVar44 = (code ******)*ppppppcVar41;
                pppppppcVar48[1] = ppppppcVar44;
              }
              else {
                *(undefined1 *)(ppppppcVar41 + 3) = 1;
                ppppppcVar41 = pppppppcVar48[1];
                *(undefined1 *)(pppppppcVar48 + 3) = 0;
                ppppppcVar44 = (code ******)*ppppppcVar41;
                pppppppcVar48[1] = ppppppcVar44;
              }
              if (ppppppcVar44 != (code ******)0x0) {
                ppppppcVar44[2] = (code *****)pppppppcVar48;
              }
              ppppppcVar44 = pppppppcVar48[2];
              ppppppcVar41[2] = (code *****)ppppppcVar44;
              ppppppcVar44[(code *******)*ppppppcVar44 != pppppppcVar48] = (code *****)ppppppcVar41;
              *ppppppcVar41 = (code *****)pppppppcVar48;
LAB_00660978:
              pppppppcVar48[2] = ppppppcVar41;
LAB_0066097c:
              puVar47[6] = puVar47[6] + 1;
              ppppppcVar41 = pppppppcVar43[7];
              ppppppcVar44 = pppppppcVar43[8];
              pppppppcVar48 = local_480;
joined_r0x00660928:
              if (ppppppcVar44 != (code ******)0x0) {
                FUN_0086d320(1,(code ******)((long)ppppppcVar44 + 8));
              }
              ppppppcVar49 = *(code *******)((long)pppppppcVar48 + 0x40);
              *(code *******)((long)pppppppcVar48 + 0x38) = ppppppcVar41;
              *(code *******)((long)pppppppcVar48 + 0x40) = ppppppcVar44;
              if ((ppppppcVar49 != (code ******)0x0) &&
                 (lVar14 = FUN_0086d350(0xffffffffffffffff,ppppppcVar49 + 1), lVar14 == 0)) {
                (*(code *)(*ppppppcVar49)[2])(ppppppcVar49);
                FUN_00825464(ppppppcVar49);
              }
              pppppppcVar48 = (code *******)&pppppppcStack_538;
              if (pppppppcStack_538 != (code *******)0x0) {
                pppppppcVar25 = pppppppcStack_538;
                pppppppcVar36 = (code *******)&pppppppcStack_538;
                ppppppcVar44 = (code ******)((long)pppppppcVar43 + 0x21);
                ppppppcVar41 = (code ******)(ulong)(*(byte *)(pppppppcVar43 + 4) >> 1);
                if ((*(byte *)(pppppppcVar43 + 4) & 1) != 0) {
                  ppppppcVar44 = pppppppcVar43[6];
                  ppppppcVar41 = pppppppcVar43[5];
                }
                do {
                  pppppppcVar29 = pppppppcVar36;
                  pppppppcVar50 = pppppppcVar25;
                  bVar6 = *(byte *)(pppppppcVar50 + 4);
                  if ((bVar6 & 1) == 0) {
                    ppppppcVar49 = (code ******)(ulong)(bVar6 >> 1);
                    if ((bVar6 & 1) != 0) goto LAB_00660a14;
LAB_00660a4c:
                    ppppppcVar3 = ppppppcVar41;
                    if (ppppppcVar49 <= ppppppcVar41) {
                      ppppppcVar3 = ppppppcVar49;
                    }
                    iVar11 = memcmp((void *)((long)pppppppcVar50 + 0x21),ppppppcVar44,
                                    (size_t)ppppppcVar3);
                    if (iVar11 != 0) goto LAB_00660a2c;
LAB_00660a64:
                    uVar23 = (uint)(ppppppcVar49 < ppppppcVar41);
                  }
                  else {
                    ppppppcVar49 = pppppppcVar50[5];
                    if ((bVar6 & 1) == 0) goto LAB_00660a4c;
LAB_00660a14:
                    ppppppcVar3 = ppppppcVar41;
                    if (ppppppcVar49 <= ppppppcVar41) {
                      ppppppcVar3 = ppppppcVar49;
                    }
                    iVar11 = memcmp(pppppppcVar50[6],ppppppcVar44,(size_t)ppppppcVar3);
                    if (iVar11 == 0) goto LAB_00660a64;
LAB_00660a2c:
                    uVar23 = -(iVar11 >> 0x1f);
                  }
                  pppppppcVar30 = pppppppcVar50;
                  pppppppcVar36 = pppppppcVar50;
                  if (uVar23 != 0) {
                    pppppppcVar30 = pppppppcVar50 + 1;
                    pppppppcVar36 = pppppppcVar29;
                  }
                  pppppppcVar25 = (code *******)*pppppppcVar30;
                } while ((code *******)*pppppppcVar30 != (code *******)0x0);
                if ((code ********)pppppppcVar36 != &pppppppcStack_538) {
                  if (uVar23 == 0) {
                    pppppppcVar29 = pppppppcVar50;
                  }
                  ppppppcVar49 = (code ******)(ulong)(*(byte *)(pppppppcVar29 + 4) >> 1);
                  ppppppcVar3 = (code ******)((long)pppppppcVar29 + 0x21);
                  if ((*(byte *)(pppppppcVar29 + 4) & 1) != 0) {
                    ppppppcVar49 = pppppppcVar29[5];
                    ppppppcVar3 = pppppppcVar29[6];
                  }
                  ppppppcVar4 = ppppppcVar49;
                  if (ppppppcVar41 <= ppppppcVar49) {
                    ppppppcVar4 = ppppppcVar41;
                  }
                  iVar11 = memcmp(ppppppcVar44,ppppppcVar3,(size_t)ppppppcVar4);
                  bVar10 = ppppppcVar41 < ppppppcVar49;
                  if (iVar11 != 0) {
                    bVar10 = iVar11 < 0;
                  }
                  if (!bVar10) {
                    pppppppcVar48 = pppppppcVar36;
                  }
                }
              }
              puVar15 = local_6c0;
              pppppppcVar25 = pppppppcVar43;
              if (&pppppppcStack_538 != (code ********)pppppppcVar48) {
                pppppppcVar25 = pppppppcVar48;
              }
              pppppppcVar30 = (code *******)(local_6c0 + 2);
              pppppppcVar29 = (code *******)*pppppppcVar30;
              pppppppcVar36 = pppppppcVar30;
              pppppppcVar50 = pppppppcVar30;
              if (pppppppcVar29 != (code *******)0x0) {
                ppppppcVar44 = (code ******)((long)pppppppcVar43 + 0x21);
                ppppppcVar41 = (code ******)(ulong)(*(byte *)(pppppppcVar43 + 4) >> 1);
                if ((*(byte *)(pppppppcVar43 + 4) & 1) != 0) {
                  ppppppcVar44 = pppppppcVar43[6];
                  ppppppcVar41 = pppppppcVar43[5];
                }
                do {
                  while( true ) {
                    pppppppcVar36 = pppppppcVar29;
                    /* catch() { ... } // from try @ 00660c04 with catch @ 00660b6c */
                    ppppppcVar49 = (code ******)((long)pppppppcVar36 + 0x21);
                    ppppppcVar3 = (code ******)(ulong)(*(byte *)(pppppppcVar36 + 4) >> 1);
                    if ((*(byte *)(pppppppcVar36 + 4) & 1) != 0) {
                      ppppppcVar49 = pppppppcVar36[6];
                      ppppppcVar3 = pppppppcVar36[5];
                    }
                    ppppppcVar4 = ppppppcVar3;
                    if (ppppppcVar41 <= ppppppcVar3) {
                      ppppppcVar4 = ppppppcVar41;
                    }
                    iVar11 = memcmp(ppppppcVar44,ppppppcVar49,(size_t)ppppppcVar4);
                    bVar10 = ppppppcVar41 < ppppppcVar3;
                    if (iVar11 != 0) {
                      bVar10 = iVar11 < 0;
                    }
                    if (bVar10) break;
                    iVar11 = memcmp(ppppppcVar49,ppppppcVar44,(size_t)ppppppcVar4);
                    bVar10 = ppppppcVar3 < ppppppcVar41;
                    if (iVar11 != 0) {
                      bVar10 = iVar11 < 0;
                    }
                    if (!bVar10) {
                      ppppppcVar41 = pppppppcVar25[8];
                      ppppppcVar44 = pppppppcVar25[7];
                      goto joined_r0x00660d60;
                    }
                    pppppppcVar29 = (code *******)pppppppcVar36[1];
                    if ((code *******)pppppppcVar36[1] == (code *******)0x0) {
                      pppppppcVar50 = pppppppcVar36 + 1;
                      goto LAB_00660be8;
                    }
                  }
                  pppppppcVar29 = (code *******)*pppppppcVar36;
                  pppppppcVar50 = pppppppcVar36;
                } while ((code *******)*pppppppcVar36 != (code *******)0x0);
              }
LAB_00660be8:
              pppppppcVar29 = (code *******)FUN_0086ab34(0x48);
                    /* try { // try from 00660bf4 to 00760c03 has its CatchHandler @ 00660c28 */
                    /* try { // try from 00660c04 to 00760c53 has its CatchHandler @ 00660b6c */
              local_470 = (code *******)((ulong)local_470 & 0xffffffffffffff00);
              local_480 = pppppppcVar29;
              uStack_478 = pppppppcVar30;
              if (((ulong)*pppppppcVar17 & 1) == 0) {
                ppppppcVar44 = pppppppcVar43[5];
                ppppppcVar41 = *pppppppcVar17;
                pppppppcVar29[6] = pppppppcVar43[6];
                pppppppcVar29[5] = ppppppcVar44;
                pppppppcVar29[4] = ppppppcVar41;
              }
              else {
                    /* catch() { ... } // from try @ 00660bf4 with catch @ 00660c28 */
                FUN_002f188c(pppppppcVar29 + 4,pppppppcVar43[6],pppppppcVar43[5]);
              }
              pppppppcVar29[7] = (code ******)0x0;
              pppppppcVar29[8] = (code ******)0x0;
              *pppppppcVar29 = (code ******)0x0;
              pppppppcVar29[1] = (code ******)0x0;
              pppppppcVar29[2] = (code ******)pppppppcVar36;
              *pppppppcVar50 = (code ******)pppppppcVar29;
              if (*(ulong *)puVar15[1] != 0) {
                puVar15[1] = *(ulong *)puVar15[1];
                pppppppcVar29 = (code *******)*pppppppcVar50;
              }
              pppppppcVar30 = (code *******)*pppppppcVar30;
              bVar10 = pppppppcVar29 == pppppppcVar30;
              *(bool *)(pppppppcVar29 + 3) = bVar10;
              while( true ) {
                if ((bVar10) ||
                   (ppppppcVar41 = pppppppcVar29[2], *(char *)(ppppppcVar41 + 3) != '\0'))
                goto LAB_00660db4;
                pppppppcVar17 = (code *******)ppppppcVar41[2];
                ppppppcVar44 = *pppppppcVar17;
                if (ppppppcVar44 != ppppppcVar41) break;
                if ((pppppppcVar17[1] == (code ******)0x0) ||
                   (ppppppcVar44 = pppppppcVar17[1] + 3, *(char *)ppppppcVar44 != '\0')) {
                  if ((code *******)*ppppppcVar41 == pppppppcVar29) {
                    *(undefined1 *)(ppppppcVar41 + 3) = 1;
                    *(undefined1 *)(pppppppcVar17 + 3) = 0;
                    ppppppcVar44 = (code ******)ppppppcVar41[1];
                    *pppppppcVar17 = ppppppcVar44;
                  }
                  else {
                    ppppppcVar49 = (code ******)ppppppcVar41[1];
                    pppppcVar32 = *ppppppcVar49;
                    ppppppcVar41[1] = pppppcVar32;
                    ppppppcVar44 = ppppppcVar41;
                    if (pppppcVar32 != (code *****)0x0) {
                      pppppcVar32[2] = (code ****)ppppppcVar41;
                      pppppppcVar17 = (code *******)ppppppcVar41[2];
                      ppppppcVar44 = *pppppppcVar17;
                    }
                    ppppppcVar49[2] = (code *****)pppppppcVar17;
                    if (ppppppcVar44 != ppppppcVar41) {
                      pppppppcVar17 = pppppppcVar17 + 1;
                    }
                    *pppppppcVar17 = ppppppcVar49;
                    *ppppppcVar49 = (code *****)ppppppcVar41;
                    ppppppcVar41[2] = (code *****)ppppppcVar49;
                    pppppppcVar17 = (code *******)ppppppcVar49[2];
                    ppppppcVar41 = *pppppppcVar17;
                    *(undefined1 *)(ppppppcVar49 + 3) = 1;
                    *(code *)(pppppppcVar17 + 3) = (code)0x0;
                    ppppppcVar44 = (code ******)ppppppcVar41[1];
                    *pppppppcVar17 = ppppppcVar44;
                  }
                  if (ppppppcVar44 != (code ******)0x0) {
                    ppppppcVar44[2] = (code *****)pppppppcVar17;
                  }
                  ppppppcVar44 = pppppppcVar17[2];
                  ppppppcVar41[2] = (code *****)ppppppcVar44;
                  ppppppcVar44[(code *******)*ppppppcVar44 != pppppppcVar17] =
                       (code *****)ppppppcVar41;
                  ppppppcVar41[1] = (code *****)pppppppcVar17;
                  goto LAB_00660db0;
                }
LAB_00660c70:
                bVar10 = pppppppcVar17 == pppppppcVar30;
                *(undefined1 *)(ppppppcVar41 + 3) = 1;
                *(bool *)(pppppppcVar17 + 3) = bVar10;
                *(undefined1 *)ppppppcVar44 = 1;
                pppppppcVar29 = pppppppcVar17;
              }
              if ((ppppppcVar44 != (code ******)0x0) &&
                 (ppppppcVar44 = ppppppcVar44 + 3, *(char *)ppppppcVar44 == '\0'))
              goto LAB_00660c70;
              if ((code *******)*ppppppcVar41 == pppppppcVar29) {
                ppppppcVar44 = pppppppcVar29[1];
                *ppppppcVar41 = (code *****)ppppppcVar44;
                if (ppppppcVar44 != (code ******)0x0) {
                  ppppppcVar44[2] = (code *****)ppppppcVar41;
                    /* catch() { ... } // from try @ 00660f6c with catch @ 00660ecc */
                  pppppppcVar17 = (code *******)ppppppcVar41[2];
                }
                pppppppcVar29[2] = (code ******)pppppppcVar17;
                if (*pppppppcVar17 != ppppppcVar41) {
                  pppppppcVar17 = pppppppcVar17 + 1;
                }
                *pppppppcVar17 = (code ******)pppppppcVar29;
                pppppppcVar29[1] = ppppppcVar41;
                ppppppcVar41[2] = (code *****)pppppppcVar29;
                pppppppcVar17 = (code *******)pppppppcVar29[2];
                *(undefined1 *)(pppppppcVar29 + 3) = 1;
                ppppppcVar41 = pppppppcVar17[1];
                *(code *)(pppppppcVar17 + 3) = (code)0x0;
                ppppppcVar44 = (code ******)*ppppppcVar41;
                pppppppcVar17[1] = ppppppcVar44;
              }
              else {
                *(undefined1 *)(ppppppcVar41 + 3) = 1;
                ppppppcVar41 = pppppppcVar17[1];
                *(undefined1 *)(pppppppcVar17 + 3) = 0;
                ppppppcVar44 = (code ******)*ppppppcVar41;
                pppppppcVar17[1] = ppppppcVar44;
              }
              if (ppppppcVar44 != (code ******)0x0) {
                ppppppcVar44[2] = (code *****)pppppppcVar17;
              }
              ppppppcVar44 = pppppppcVar17[2];
              ppppppcVar41[2] = (code *****)ppppppcVar44;
              ppppppcVar44[(code *******)*ppppppcVar44 != pppppppcVar17] = (code *****)ppppppcVar41;
              *ppppppcVar41 = (code *****)pppppppcVar17;
LAB_00660db0:
              pppppppcVar17[2] = ppppppcVar41;
LAB_00660db4:
              puVar15[3] = puVar15[3] + 1;
              ppppppcVar41 = pppppppcVar25[8];
              ppppppcVar44 = pppppppcVar25[7];
              pppppppcVar36 = local_480;
joined_r0x00660d60:
              if (ppppppcVar41 != (code ******)0x0) {
                FUN_0086d320(1,(code ******)((long)ppppppcVar41 + 8));
              }
              ppppppcVar49 = *(code *******)((long)pppppppcVar36 + 0x40);
              *(code *******)((long)pppppppcVar36 + 0x38) = ppppppcVar44;
              *(code *******)((long)pppppppcVar36 + 0x40) = ppppppcVar41;
              puVar15 = local_6c0;
              if ((ppppppcVar49 != (code ******)0x0) &&
                 (lVar14 = FUN_0086d350(0xffffffffffffffff,ppppppcVar49 + 1), puVar15 = local_6c0,
                 lVar14 == 0)) {
                (*(code *)(*ppppppcVar49)[2])(ppppppcVar49);
                FUN_00825464(ppppppcVar49);
                puVar15 = local_6c0;
              }
              if (&pppppppcStack_538 != (code ********)pppppppcVar48) {
                puVar15[7] = puVar15[7] + 1;
              }
              pppppppcVar48 = (code *******)pppppppcVar43[1];
              pppppppcVar25 = pppppppcVar43;
              pppppppcVar17 = local_700;
              if ((code *******)pppppppcVar43[1] == (code *******)0x0) {
                do {
                  pppppppcVar43 = (code *******)pppppppcVar25[2];
                  bVar10 = (code *******)*pppppppcVar43 != pppppppcVar25;
                  pppppppcVar25 = pppppppcVar43;
                } while (bVar10);
              }
              else {
                do {
                  pppppppcVar43 = pppppppcVar48;
                  pppppppcVar48 = (code *******)*pppppppcVar43;
                } while ((code *******)*pppppppcVar43 != (code *******)0x0);
              }
            }
            FUN_0065416c(&local_540,pppppppcStack_538);
                    /* catch() { ... } // from try @ 00660540 with catch @ 00660564 */
            FUN_0065416c(&local_708,local_700);
            puVar18 = (undefined8 *)puVar26[1];
            puVar31 = puVar26;
            if ((undefined8 *)puVar26[1] == (undefined8 *)0x0) {
              do {
                puVar26 = (undefined8 *)puVar31[2];
                bVar10 = (undefined8 *)*puVar26 != puVar31;
                puVar31 = puVar26;
              } while (bVar10);
            }
            else {
              do {
                puVar26 = puVar18;
                puVar18 = (undefined8 *)*puVar26;
              } while ((undefined8 *)*puVar26 != (undefined8 *)0x0);
            }
                    /* catch() { ... } // from try @ 0065f710 with catch @ 0065f9d4 */
                    /* catch() { ... } // from try @ 0065f6c8 with catch @ 0065f9e4 */
            if (puVar26 == &DAT_00981a00) break;
          } while( true );
        }
      }
      if (local_6c8 == 0) goto LAB_006613b4;
      pbVar33 = *(byte **)(param_3 + 8);
      pbVar34 = *(byte **)(param_3 + 0x10);
      pbVar42 = pbVar33;
      goto joined_r0x0066115c;
    }
    if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_540);
    }
    goto LAB_0066143c;
  }
                    /* try { // try from 0065ef38 to 0075eff7 has its CatchHandler @ 0065e874 */
  pbVar33 = *(byte **)(param_3 + 0x40);
  *param_3 = '\x01';
  pbVar34 = *(byte **)(param_3 + 0x48);
  while (pbVar42 = pbVar34, pbVar42 != pbVar33) {
    pbVar34 = pbVar42 + -0x18;
                    /* catch() { ... } // from try @ 0065ef04 with catch @ 0065ef64 */
    if ((*pbVar34 & 1) != 0) {
                    /* catch() { ... } // from try @ 0065eef8 with catch @ 0065ef68 */
      free(*(void **)(pbVar42 + -8));
    }
  }
  pbVar34 = *(byte **)(param_3 + 8);
  pbVar42 = *(byte **)(param_3 + 0x10);
                    /* catch() { ... } // from try @ 0065eed0 with catch @ 0065ef7c */
  *(byte **)(param_3 + 0x48) = pbVar33;
  pbVar33 = pbVar34;
                    /* catch() { ... } // from try @ 0065eec4 with catch @ 0065ef80 */
                    /* catch() { ... } // from try @ 0065eeb8 with catch @ 0065ef84 */
  for (; pbVar34 != pbVar42; pbVar34 = pbVar34 + 0x50) {
                    /* catch() { ... } // from try @ 0065eeac with catch @ 0065ef88 */
    uVar13 = FUN_003502c8(pbVar34);
    if ((uVar13 & 1) != 0) {
                    /* catch() { ... } // from try @ 0065ee60 with catch @ 0065efa8 */
      pbVar33 = pbVar34;
      pbVar45 = pbVar34;
      if (pbVar34 != pbVar42) {
                    /* catch() { ... } // from try @ 0065ea64 with catch @ 0065efc4 */
                    /* catch() { ... } // from try @ 0065e9e4 with catch @ 0065efc8 */
        while (pbVar8 = pbVar45, pbVar45 = pbVar8 + 0x50, pbVar33 = pbVar34, pbVar45 != pbVar42) {
                    /* catch() { ... } // from try @ 0065eab0 with catch @ 0065efcc */
                    /* catch() { ... } // from try @ 0065ebdc with catch @ 0065efd0
                       catch() { ... } // from try @ 0065edf8 with catch @ 0065efd0 */
          uVar13 = FUN_003502c8(pbVar45);
          if ((uVar13 & 1) == 0) {
            if ((*pbVar34 & 1) != 0) {
              free(*(void **)(pbVar34 + 0x10));
            }
            uVar20 = *(undefined8 *)(pbVar8 + 0x58);
            uVar16 = *(undefined8 *)pbVar45;
            *(undefined8 *)(pbVar34 + 0x10) = *(undefined8 *)(pbVar8 + 0x60);
                    /* try { // try from 0065eff8 to 0075f453 has its CatchHandler @ 0065eff8
                       catch() { ... } // from try @ 0065eff8 with catch @ 0065eff8
                       catch() { ... } // from try @ 0065f460 with catch @ 0065eff8 */
            *(undefined8 *)(pbVar34 + 8) = uVar20;
            *(undefined8 *)pbVar34 = uVar16;
            pbVar45[0] = 0;
            pbVar45[1] = 0;
            if ((pbVar34[0x18] & 1) != 0) {
              free(*(void **)(pbVar34 + 0x28));
            }
            uVar20 = *(undefined8 *)(pbVar8 + 0x70);
            uVar16 = *(undefined8 *)(pbVar8 + 0x68);
            *(undefined8 *)(pbVar34 + 0x28) = *(undefined8 *)(pbVar8 + 0x78);
            *(undefined8 *)(pbVar34 + 0x20) = uVar20;
            *(undefined8 *)(pbVar34 + 0x18) = uVar16;
            uVar16 = *(undefined8 *)(pbVar8 + 0x80);
            pbVar8[0x68] = 0;
            pbVar8[0x69] = 0;
            pbVar34[0x38] = pbVar8[0x88];
            *(undefined8 *)(pbVar34 + 0x30) = uVar16;
            uVar20 = *(undefined8 *)(pbVar8 + 0x98);
            uVar16 = *(undefined8 *)(pbVar8 + 0x90);
            pbVar8[0x90] = 0;
            pbVar8[0x91] = 0;
            pbVar8[0x92] = 0;
            pbVar8[0x93] = 0;
            pbVar8[0x94] = 0;
            pbVar8[0x95] = 0;
            pbVar8[0x96] = 0;
            pbVar8[0x97] = 0;
            pbVar8[0x98] = 0;
            pbVar8[0x99] = 0;
            pbVar8[0x9a] = 0;
            pbVar8[0x9b] = 0;
            pbVar8[0x9c] = 0;
            pbVar8[0x9d] = 0;
            pbVar8[0x9e] = 0;
            pbVar8[0x9f] = 0;
            plVar39 = *(long **)(pbVar34 + 0x48);
            *(undefined8 *)(pbVar34 + 0x48) = uVar20;
            *(undefined8 *)(pbVar34 + 0x40) = uVar16;
            if ((plVar39 != (long *)0x0) &&
               (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar39 + 1), lVar14 == 0)) {
              (**(code **)(*plVar39 + 0x10))(plVar39);
              FUN_00825464(plVar39);
            }
                    /* catch() { ... } // from try @ 0065ea88 with catch @ 0065efbc */
            pbVar34 = pbVar34 + 0x50;
          }
        }
      }
      break;
    }
                    /* catch() { ... } // from try @ 0065ee84 with catch @ 0065ef9c */
    pbVar33 = pbVar42;
  }
  FUN_00662210(param_3 + 8,pbVar33,*(undefined8 *)(param_3 + 0x10));
                    /* catch() { ... } // from try @ 006615e8 with catch @ 00661620 */
  if (((DAT_00981770 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00981770), iVar11 != 0)) {
    FUN_00667e44();
                    /* catch() { ... } // from try @ 00661690 with catch @ 00661638 */
    DAT_00981768 = FUN_00667f24(&DAT_009819bc);
    FUN_00850a04(&DAT_00981770);
  }
  FUN_00826470(param_3 + 0x88,DAT_00981768);
  if (*(long *)(lVar7 + 0x28) == local_78) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
LAB_0066143c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006615c4:
  uVar16 = FUN_00662844();
  FUN_0081c2fc(&local_480,uVar16,puVar26 + 4);
                    /* try { // try from 006615e8 to 007615f3 has its CatchHandler @ 00661620 */
  if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0066143c;
  FUN_0065cb74(&local_480);
LAB_006615f4:
                    /* try { // try from 006615f4 to 00761637 has its CatchHandler @ 0066159c */
  uVar16 = FUN_00668f64();
  if (((ulong)local_6f0 & 1) == 0) {
    pppppppcStack_538 = pppppppcStack_6e8;
    local_540 = local_6f0;
    local_530 = local_6e0;
  }
  else {
                    /* catch() { ... } // from try @ 0066172c with catch @ 006616d4 */
    FUN_002f188c(&local_540,local_6e0,pppppppcStack_6e8);
  }
  puVar26 = (undefined8 *)FUN_00825c74(&local_540,0,uVar16);
  local_470 = (code *******)puVar26[2];
  uStack_478 = (code *******)puVar26[1];
  local_480 = (code *******)*puVar26;
  puVar26[1] = 0;
  puVar26[2] = 0;
  *puVar26 = 0;
  if (*(long *)(lVar7 + 0x28) != local_78) goto LAB_0066143c;
                    /* try { // try from 00661720 to 0076172b has its CatchHandler @ 00661758 */
  FUN_0065cb74(&local_480);
LAB_00661728:
                    /* try { // try from 0066172c to 0076176f has its CatchHandler @ 006616d4 */
  iVar11 = FUN_008508d4(&DAT_00981478);
  if (iVar11 != 0) {
    DAT_00981a08 = 0;
                    /* catch() { ... } // from try @ 00661720 with catch @ 00661758 */
    DAT_00981a00 = 0;
    DAT_009819f8 = &DAT_00981a00;
    __cxa_atexit(FUN_003225b8,&DAT_009819f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981478);
  }
  goto LAB_0065ee28;
joined_r0x0066115c:
  if (pbVar33 == pbVar34) goto LAB_00661254;
  uVar13 = FUN_00670310(&puStack_6d8,pbVar33);
  if ((uVar13 & 1) != 0) {
    pbVar42 = pbVar33;
    pbVar45 = pbVar33;
    if (pbVar33 != pbVar34) {
      while (pbVar8 = pbVar45, pbVar45 = pbVar8 + 0x50, pbVar42 = pbVar33, pbVar45 != pbVar34) {
        uVar13 = FUN_00670310(&puStack_6d8,pbVar45);
        if ((uVar13 & 1) == 0) {
          if ((*pbVar33 & 1) != 0) {
            free(*(void **)(pbVar33 + 0x10));
          }
          uVar20 = *(undefined8 *)(pbVar8 + 0x58);
          uVar16 = *(undefined8 *)pbVar45;
          *(undefined8 *)(pbVar33 + 0x10) = *(undefined8 *)(pbVar8 + 0x60);
          *(undefined8 *)(pbVar33 + 8) = uVar20;
          *(undefined8 *)pbVar33 = uVar16;
          pbVar45[0] = 0;
          pbVar45[1] = 0;
          if ((pbVar33[0x18] & 1) != 0) {
            free(*(void **)(pbVar33 + 0x28));
          }
          uVar20 = *(undefined8 *)(pbVar8 + 0x70);
          uVar16 = *(undefined8 *)(pbVar8 + 0x68);
          *(undefined8 *)(pbVar33 + 0x28) = *(undefined8 *)(pbVar8 + 0x78);
          *(undefined8 *)(pbVar33 + 0x20) = uVar20;
          *(undefined8 *)(pbVar33 + 0x18) = uVar16;
          uVar16 = *(undefined8 *)(pbVar8 + 0x80);
          pbVar8[0x68] = 0;
          pbVar8[0x69] = 0;
          pbVar33[0x38] = pbVar8[0x88];
          *(undefined8 *)(pbVar33 + 0x30) = uVar16;
          uVar20 = *(undefined8 *)(pbVar8 + 0x98);
          uVar16 = *(undefined8 *)(pbVar8 + 0x90);
          pbVar8[0x90] = 0;
          pbVar8[0x91] = 0;
          pbVar8[0x92] = 0;
          pbVar8[0x93] = 0;
          pbVar8[0x94] = 0;
          pbVar8[0x95] = 0;
          pbVar8[0x96] = 0;
          pbVar8[0x97] = 0;
          pbVar8[0x98] = 0;
          pbVar8[0x99] = 0;
          pbVar8[0x9a] = 0;
          pbVar8[0x9b] = 0;
          pbVar8[0x9c] = 0;
          pbVar8[0x9d] = 0;
          pbVar8[0x9e] = 0;
          pbVar8[0x9f] = 0;
          plVar39 = *(long **)(pbVar33 + 0x48);
          *(undefined8 *)(pbVar33 + 0x48) = uVar20;
          *(undefined8 *)(pbVar33 + 0x40) = uVar16;
          if ((plVar39 != (long *)0x0) &&
             (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar39 + 1), lVar14 == 0)) {
            (**(code **)(*plVar39 + 0x10))(plVar39);
            FUN_00825464(plVar39);
          }
          pbVar33 = pbVar33 + 0x50;
        }
      }
    }
    goto LAB_00661254;
  }
  pbVar33 = (byte *)((long)pbVar33 + 0x50);
  pbVar42 = pbVar34;
  goto joined_r0x0066115c;
LAB_00661254:
  FUN_00662210(pcVar46,pbVar42,*(undefined8 *)(param_3 + 0x10));
  if (((DAT_00981980 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00981980), iVar11 != 0)) {
    FUN_0066ae70();
    FUN_0066b000(&DAT_009819ce);
    DAT_00981978 = &DAT_009819ce;
    FUN_00850a04(&DAT_00981980);
  }
  FUN_00826470(param_3 + 0x88,DAT_00981978);
                    /* catch() { ... } // from try @ 006612e8 with catch @ 00661290 */
  if (puStack_6d8 != local_7d0) {
    pvVar38 = (void *)((ulong)&local_480 | 2);
    puVar26 = puStack_6d8;
    do {
      bVar6 = *(byte *)(puVar26 + 4);
      sVar2 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        sVar2 = puVar26[5];
      }
      pppppppcVar17 = (code *******)(sVar2 + 1);
      if ((code *******)0xffffffffffffffef < pppppppcVar17) goto LAB_006615a8;
                    /* try { // try from 006612dc to 007612e7 has its CatchHandler @ 00661314 */
      if (pppppppcVar17 < (code *******)0x17) {
                    /* try { // try from 006612e8 to 0076132b has its CatchHandler @ 00661290 */
        uStack_478 = (code *******)0x0;
        local_470 = (code *******)0x0;
        local_480 = (code *******)(ulong)CONCAT11(0x7c,(char)((int)pppppppcVar17 << 1));
        __dest = pvVar38;
        if (sVar2 != 0) goto LAB_0066132c;
      }
      else {
        uVar13 = ((ulong)pppppppcVar17 | 0xf) + 1;
        local_470 = (code *******)FUN_0086ab34(uVar13);
                    /* catch() { ... } // from try @ 006612dc with catch @ 00661314 */
        local_480 = (code *******)(uVar13 | 1);
        __dest = (void *)((long)local_470 + 1);
        *(undefined1 *)local_470 = 0x7c;
        uStack_478 = pppppppcVar17;
LAB_0066132c:
                    /* catch() { ... } // from try @ 00661378 with catch @ 0066132c */
        __src = (void *)((long)puVar26 + 0x21);
        if ((bVar6 & 1) != 0) {
          __src = (void *)puVar26[6];
        }
        memmove(__dest,__src,sVar2);
      }
      *(undefined1 *)((long)__dest + sVar2) = 0;
      pppppppcVar17 = (code *******)((ulong)local_480 >> 1 & 0x7f);
      pppppppcVar48 = (code *******)((ulong)&local_480 | 1);
      if (((ulong)local_480 & 1) != 0) {
        pppppppcVar17 = uStack_478;
        pppppppcVar48 = local_470;
      }
      FUN_0081b7f0(param_3 + 0x88,pppppppcVar48,pppppppcVar17);
                    /* try { // try from 00661374 to 00761377 has its CatchHandler @ 006613b0 */
                    /* try { // try from 00661378 to 007613c7 has its CatchHandler @ 0066132c */
      if (((ulong)local_480 & 1) != 0) {
        free(local_470);
      }
      puVar18 = (undefined8 *)puVar26[1];
      puVar31 = puVar26;
      if ((undefined8 *)puVar26[1] == (undefined8 *)0x0) {
        do {
          puVar26 = (undefined8 *)puVar31[2];
          bVar10 = (undefined8 *)*puVar26 != puVar31;
          puVar31 = puVar26;
        } while (bVar10);
      }
      else {
        do {
          puVar26 = puVar18;
          puVar18 = (undefined8 *)*puVar26;
        } while ((undefined8 *)*puVar26 != (undefined8 *)0x0);
      }
    } while (puVar26 != local_7d0);
  }
LAB_006613b4:
  param_1[1] = puStack_6b8;
  *param_1 = local_6c0;
                    /* catch() { ... } // from try @ 00661414 with catch @ 006613c8 */
  if (((ulong)local_6f0 & 1) != 0) {
    free(local_6e0);
  }
  FUN_003234a8(&puStack_6d8,local_6d0);
LAB_006613e0:
  FUN_0066fef4(&local_698,local_690);
  FUN_00366678(&local_668,local_670[0]);
  if ((local_660[0] & 1) != 0) {
    free(local_650);
  }
                    /* try { // try from 00661410 to 00761413 has its CatchHandler @ 0066144c */
  if ((local_648[0] & 1) != 0) {
                    /* try { // try from 00661414 to 00761463 has its CatchHandler @ 006613c8 */
    free(local_638);
  }
  FUN_0066b13c(&local_618,local_610);
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
  goto LAB_0066143c;
LAB_006615a8:
  if (*(long *)(lVar7 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_480);
  }
  goto LAB_0066143c;
}


/* ELF VA 0x00562210 | FUN_00662210 */

long FUN_00662210(long param_1,long param_2,long param_3)

{
  byte bVar1;
  long lVar2;
  long extraout_x1;
  long *plVar3;
  long lVar4;
  
  if (param_2 != param_3) {
    FUN_0066b048(param_3,*(undefined8 *)(param_1 + 8),param_2);
    for (lVar4 = *(long *)(param_1 + 8); lVar4 != extraout_x1; lVar4 = lVar4 + -0x50) {
      plVar3 = *(long **)(lVar4 + -8);
      if ((plVar3 == (long *)0x0) ||
         (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)) {
        if ((*(byte *)(lVar4 + -0x38) & 1) != 0) goto LAB_006622d4;
LAB_006622a8:
        bVar1 = *(byte *)(lVar4 + -0x50);
      }
      else {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
        if ((*(byte *)(lVar4 + -0x38) & 1) == 0) goto LAB_006622a8;
LAB_006622d4:
        free(*(void **)(lVar4 + -0x28));
        bVar1 = *(byte *)(lVar4 + -0x50);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)(lVar4 + -0x40));
      }
    }
    *(long *)(param_1 + 8) = extraout_x1;
  }
  return param_2;
}


/* ELF VA 0x005622f0 | FUN_006622f0 */

void FUN_006622f0(undefined1 *param_1,undefined8 *param_2,long *param_3,uint param_4,uint param_5)

{
  long lVar1;
  long *plVar2;
  long **pplVar3;
  long lVar4;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0 [4];
  long *local_180 [2];
  long local_170 [4];
  long *local_150;
  void *local_f8;
  void *local_f0;
  byte local_e0;
  void *local_d0;
  long local_90 [4];
  long *local_70 [3];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_1b0 = *param_2;
  uStack_1a8 = param_2[1];
  plVar2 = (long *)param_3[4];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (plVar2 == (long *)0x0) {
    local_180[0] = (long *)0x0;
LAB_0066236c:
    pplVar3 = local_70;
LAB_006623b4:
    *pplVar3 = (long *)0x0;
  }
  else {
    if (plVar2 == param_3) {
      local_180[0] = local_1a0;
      (**(code **)(*param_3 + 0x18))(param_3,local_1a0);
    }
    else {
      local_180[0] = (long *)(**(code **)(*plVar2 + 0x10))();
    }
    if (local_180[0] == (long *)0x0) goto LAB_0066236c;
    if (local_180[0] != local_1a0) {
      pplVar3 = local_180;
      local_70[0] = local_180[0];
      goto LAB_006623b4;
    }
    local_70[0] = local_90;
                    /* catch() { ... } // from try @ 006624a0 with catch @ 006624d4 */
    (**(code **)(local_1a0[0] + 0x18))(local_1a0,local_90);
  }
  FUN_0066bb58(local_170,&local_1b0,local_90,param_4 & 1,param_5 & 1);
  if (local_70[0] == local_90) {
    lVar4 = 4;
    plVar2 = local_90;
LAB_006623f4:
    (**(code **)(*plVar2 + lVar4 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar4 = 5;
    plVar2 = local_70[0];
    goto LAB_006623f4;
  }
  FUN_0066b3f0(local_170,1,param_1);
  if ((local_e0 & 1) != 0) {
                    /* catch() { ... } // from try @ 006624b0 with catch @ 0066241c */
    free(local_d0);
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (local_150 == local_170) {
    lVar4 = 4;
    local_150 = local_170;
LAB_00662454:
    (**(code **)(*local_150 + lVar4 * 8))();
  }
  else if (local_150 != (long *)0x0) {
    lVar4 = 5;
    goto LAB_00662454;
  }
  if (local_180[0] == local_1a0) {
    lVar4 = 4;
    plVar2 = local_1a0;
  }
  else {
    if (local_180[0] == (long *)0x0) goto LAB_00662490;
    lVar4 = 5;
    plVar2 = local_180[0];
  }
  (**(code **)(*plVar2 + lVar4 * 8))();
LAB_00662490:
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 006624a0 to 007624af has its CatchHandler @ 006624d4 */
                    /* try { // try from 006624b0 to 007624ff has its CatchHandler @ 0066241c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00562584 | FUN_00662584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00662584(void)

{
  int iVar1;
  
  if (((DAT_00981830 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981830), iVar1 != 0)) {
    FUN_006686d0();
    if (DAT_00981f80 != '\0') {
      DAT_00981f80 = '\0';
      _DAT_00981f30 = _DAT_00981f30 ^ 0x211b3d99558b4ff1;
      uRam0000000000981f38 = uRam0000000000981f38 ^ 0x211b3d99558b4ff1;
      _DAT_00981f40 = _DAT_00981f40 ^ 0x211b3d99558b4ff1;
      uRam0000000000981f48 = uRam0000000000981f48 ^ 0x211b3d99558b4ff1;
                    /* catch() { ... } // from try @ 00662698 with catch @ 00662604 */
      _DAT_00981f50 = _DAT_00981f50 ^ 0x211b3d99558b4ff1;
      uRam0000000000981f58 = uRam0000000000981f58 ^ 0x211b3d99558b4ff1;
      _DAT_00981f60 = _DAT_00981f60 ^ 0x211b3d99558b4ff1;
      uRam0000000000981f68 = uRam0000000000981f68 ^ 0x211b3d99558b4ff1;
      _DAT_00981f70 = _DAT_00981f70 ^ 0x211b3d99558b4ff1;
      uRam0000000000981f78 = uRam0000000000981f78 ^ 0x211b3d99558b4ff1;
    }
    DAT_00981828 = &DAT_00981f30;
    FUN_00850a04(&DAT_00981830);
    return DAT_00981828;
  }
  return DAT_00981828;
}


/* ELF VA 0x00562660 | FUN_00662660 */

undefined8 * FUN_00662660(void)

{
  int iVar1;
  
                    /* try { // try from 00662698 to 007626e7 has its CatchHandler @ 00662604 */
  if (((DAT_009818f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009818f0), iVar1 != 0)) {
    FUN_0066a520();
    if (DAT_00981cce != '\0') {
                    /* catch() { ... } // from try @ 00662688 with catch @ 006626bc */
      DAT_00981cc8 = DAT_00981cc8 ^ 0x49;
      DAT_00981cc9 = DAT_00981cc9 ^ 0x77;
      DAT_00981ca0 = DAT_00981ca0 ^ 0x5d8509b5eb6d7749;
      DAT_00981ca8 = DAT_00981ca8 ^ 0x5d8509b5eb6d7749;
      DAT_00981cca = DAT_00981cca ^ 0x6d;
      DAT_00981ccb = DAT_00981ccb ^ 0xeb;
      DAT_00981cce = '\0';
      DAT_00981cb0 = DAT_00981cb0 ^ 0x5d8509b5eb6d7749;
      DAT_00981cb8 = DAT_00981cb8 ^ 0x5d8509b5eb6d7749;
      DAT_00981cc0 = DAT_00981cc0 ^ 0x5d8509b5eb6d7749;
      DAT_00981ccc = DAT_00981ccc ^ 0xb5;
      DAT_00981ccd = DAT_00981ccd ^ 9;
    }
    DAT_009818e8 = &DAT_00981ca0;
    FUN_00850a04(&DAT_009818f0);
    return DAT_009818e8;
  }
                    /* try { // try from 00662688 to 00762697 has its CatchHandler @ 006626bc */
  return DAT_009818e8;
}


/* ELF VA 0x00562798 | FUN_00662798 */

undefined1 * FUN_00662798(void)

{
  int iVar1;
  
  if (((DAT_00981908 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981908), iVar1 != 0)) {
    FUN_0066a794();
    if (DAT_0098140f != '\0') {
      DAT_0098140f = '\0';
      DAT_0098140c = DAT_0098140c ^ 0x49;
      DAT_0098140d = DAT_0098140d ^ 0x77;
      DAT_0098140e = DAT_0098140e ^ 0x6d;
    }
    DAT_00981900 = &DAT_0098140c;
    FUN_00850a04(&DAT_00981908);
    return DAT_00981900;
  }
  return DAT_00981900;
}


/* ELF VA 0x00562844 | FUN_00662844 */

undefined8 * FUN_00662844(void)

{
  int iVar1;
  
  if (((DAT_00981920 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981920), iVar1 != 0)) {
    FUN_0066a824();
    if (DAT_00981e82 != '\0') {
      DAT_00981e48 = DAT_00981e48 ^ 0xedb76d7bfb319fab;
      DAT_00981e50 = DAT_00981e50 ^ 0xedb76d7bfb319fab;
      DAT_00981e58 = DAT_00981e58 ^ 0xedb76d7bfb319fab;
      DAT_00981e60 = DAT_00981e60 ^ 0xedb76d7bfb319fab;
      DAT_00981e80 = DAT_00981e80 ^ 0xab;
      DAT_00981e81 = DAT_00981e81 ^ 0x9f;
      DAT_00981e68 = DAT_00981e68 ^ 0xedb76d7bfb319fab;
      DAT_00981e70 = DAT_00981e70 ^ 0xedb76d7bfb319fab;
      DAT_00981e78 = DAT_00981e78 ^ 0xedb76d7bfb319fab;
      DAT_00981e82 = '\0';
    }
    DAT_00981918 = &DAT_00981e48;
    FUN_00850a04(&DAT_00981920);
    return DAT_00981918;
  }
  return DAT_00981918;
}


/* ELF VA 0x0056294c | FUN_0066294c */

void FUN_0066294c(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 < 0x280) {
                    /* catch() { ... } // from try @ 006629fc with catch @ 0066296c */
    if (uVar1 != 0) {
      FUN_0081bba8(param_1,10);
    }
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    FUN_0081b7f0(param_1,pbVar2,uVar1);
    return;
  }
  return;
}


/* ELF VA 0x005629c4 | FUN_006629c4 */

undefined1 * FUN_006629c4(void)

{
  int iVar1;
  
                    /* try { // try from 006629fc to 00762a4b has its CatchHandler @ 0066296c */
  if (((DAT_00981950 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981950), iVar1 != 0)) {
    FUN_0066ab94();
    if (DAT_00981417 != '\0') {
                    /* catch() { ... } // from try @ 006629ec with catch @ 00662a20 */
      DAT_00981417 = '\0';
      DAT_00981414 = DAT_00981414 ^ 0x39;
      DAT_00981415 = DAT_00981415 ^ 0x33;
      DAT_00981416 = DAT_00981416 ^ 0x95;
    }
    DAT_00981948 = &DAT_00981414;
    FUN_00850a04(&DAT_00981950);
    return DAT_00981948;
  }
                    /* try { // try from 006629ec to 007629fb has its CatchHandler @ 00662a20 */
  return DAT_00981948;
}


/* ELF VA 0x00562a70 | FUN_00662a70 */

undefined8 * FUN_00662a70(void)

{
  int iVar1;
  
  if (((DAT_00981968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981968), iVar1 != 0)) {
    FUN_0066ac14();
    if (DAT_00981c6b != '\0') {
      DAT_00981c6b = '\0';
      DAT_00981c40 = DAT_00981c40 ^ 0xbd3dddeb03c93f37;
      DAT_00981c48 = DAT_00981c48 ^ 0xbd3dddeb03c93f37;
      DAT_00981c68 = DAT_00981c68 ^ 0x37;
      DAT_00981c50 = DAT_00981c50 ^ 0xbd3dddeb03c93f37;
      DAT_00981c58 = DAT_00981c58 ^ 0xbd3dddeb03c93f37;
      DAT_00981c69 = DAT_00981c69 ^ 0x3f;
      DAT_00981c60 = DAT_00981c60 ^ 0xbd3dddeb03c93f37;
      DAT_00981c6a = DAT_00981c6a ^ 0xc9;
    }
    DAT_00981960 = &DAT_00981c40;
    FUN_00850a04(&DAT_00981968);
    return DAT_00981960;
  }
  return DAT_00981960;
}


/* ELF VA 0x00562b78 | FUN_00662b78 */

void FUN_00662b78(void)

{
  int iVar1;
  
  if (((DAT_00981490 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981490), iVar1 != 0)) {
    DAT_00981456 = 1;
    DAT_00981450 = 0x26b8c7c8;
    DAT_00981454 = 0xc95a;
    __cxa_atexit(FUN_00662c58,&DAT_00981450,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981490);
    return;
  }
  return;
}


/* ELF VA 0x00562c08 | FUN_00662c08 */

void FUN_00662c08(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x75;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xc9;
    *param_1 = *param_1 ^ 0x4bd1a9a9;
  }
  return;
}


/* ELF VA 0x00562c58 | FUN_00662c58 */

void FUN_00662c58(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00562c68 | FUN_00662c68 */

void FUN_00662c68(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00662d10 with catch @ 00662c70 */
  if (((DAT_009814a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009814a8), iVar1 != 0)) {
    DAT_00981420 = 0x22bfc887;
    DAT_00981424 = 0x175;
    __cxa_atexit(FUN_00662d30,&DAT_00981420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009814a8);
    return;
  }
  return;
}


/* ELF VA 0x00562cf0 | FUN_00662cf0 */

void FUN_00662cf0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00662d00 to 00762d0f has its CatchHandler @ 00662d34 */
                    /* try { // try from 00662d10 to 00762d5f has its CatchHandler @ 00662c70 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x75;
    *param_1 = *param_1 ^ 0x4bd1a9a9;
  }
  return;
}


/* ELF VA 0x00562d30 | FUN_00662d30 */

void FUN_00662d30(undefined4 *param_1)

{
                    /* catch() { ... } // from try @ 00662d00 with catch @ 00662d34 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00562d40 | FUN_00662d40 */

undefined * FUN_00662d40(void)

{
  int iVar1;
  
  if (((DAT_009814b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009814b8), iVar1 != 0)) {
    FUN_00662f7c();
    FUN_006631a4(&DAT_00981af6);
    DAT_009814b0 = &DAT_00981af6;
    FUN_00850a04(&DAT_009814b8);
    return DAT_009814b0;
  }
  return DAT_009814b0;
}


/* ELF VA 0x00562ddc | FUN_00662ddc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00662ddc(void)

{
  int iVar1;
  
  if (((DAT_009814d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009814d0), iVar1 != 0)) {
    FUN_006631ec();
    if (DAT_00981fe5 != '\0') {
      DAT_00981fe5 = '\0';
      _DAT_00981f90 = _DAT_00981f90 ^ 0xdbaf4383c59f19cf;
      uRam0000000000981f98 = uRam0000000000981f98 ^ 0xdbaf4383c59f19cf;
      _DAT_00981fa0 = _DAT_00981fa0 ^ 0xdbaf4383c59f19cf;
      uRam0000000000981fa8 = uRam0000000000981fa8 ^ 0xdbaf4383c59f19cf;
      _DAT_00981fb0 = _DAT_00981fb0 ^ 0xdbaf4383c59f19cf;
      uRam0000000000981fb8 = uRam0000000000981fb8 ^ 0xdbaf4383c59f19cf;
      _DAT_00981fc0 = _DAT_00981fc0 ^ 0xdbaf4383c59f19cf;
      uRam0000000000981fc8 = uRam0000000000981fc8 ^ 0xdbaf4383c59f19cf;
      DAT_00981fe4 = DAT_00981fe4 ^ 0x83;
      _DAT_00981fd0 = _DAT_00981fd0 ^ 0xdbaf4383c59f19cf;
      uRam0000000000981fd8 = uRam0000000000981fd8 ^ 0xdbaf4383c59f19cf;
      DAT_00981fe0 = DAT_00981fe0 ^ 0xc59f19cf;
    }
    DAT_009814c8 = &DAT_00981f90;
    FUN_00850a04(&DAT_009814d0);
    return DAT_009814c8;
  }
  return DAT_009814c8;
}


/* ELF VA 0x00562ee0 | FUN_00662ee0 */

undefined * FUN_00662ee0(void)

{
  int iVar1;
  
  if (((DAT_009814e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009814e8), iVar1 != 0)) {
    FUN_006635b0();
    FUN_006637a8(&DAT_00981ab4);
    DAT_009814e0 = &DAT_00981ab4;
    FUN_00850a04(&DAT_009814e8);
    return DAT_009814e0;
  }
  return DAT_009814e0;
}


/* ELF VA 0x00562f7c | FUN_00662f7c */

void FUN_00662f7c(void)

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
  uStack_48 = 0x1cffa762529345c3;
  local_50 = 0x13ff976351937ac2;
  uStack_38 = 0x7195fb0839c82a92;
  uStack_40 = 0x70aefa9366924bc3;
  local_30 = 0xe963c1a3;
  if (((DAT_009814c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009814c0), iVar2 != 0)) {
    FUN_00663060(&DAT_00981af6,&local_50);
    __cxa_atexit(FUN_00663190,&DAT_00981af6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009814c0);
                    /* catch() { ... } // from try @ 006630c0 with catch @ 00663030 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00563060 | FUN_00663060 */

void FUN_00663060(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006630b0 to 007630bf has its CatchHandler @ 006630e4 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 006630c0 to 0076310f has its CatchHandler @ 00663030 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 006630b0 with catch @ 006630e4 */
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
  return;
}


/* ELF VA 0x00563190 | FUN_00663190 */

void FUN_00663190(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005631a4 | FUN_006631a4 */

void FUN_006631a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xa12f2bb3e943fb13;
    *param_1 = *param_1 ^ 0xa12f2bb3e943fb13;
    param_1[3] = param_1[3] ^ 0xa12f2bb3e943fb13;
    param_1[2] = param_1[2] ^ 0xa12f2bb3e943fb13;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xe943fb13;
  }
  return;
}


/* ELF VA 0x005631ec | FUN_006631ec */

void FUN_006631ec(void)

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
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x607fc252e527c974;
  local_60 = 0xb1793a37c4f921e;
  uStack_48 = 0xb11933215bfa51f;
  uStack_50 = 0x657ff9534d4ea11f;
  uStack_38 = 0x53414e3976;
  local_40 = 0xb11930b1413c874;
  uStack_33 = 0x627ff3;
  uStack_30 = 0x83e5a5a21f;
  uStack_78 = 0x667f63af7c4fa71f;
  local_80 = 0x597ec252464ea61f;
  uStack_68 = 0x667ffc53464e9b1e;
  uStack_70 = 0x5a7efd53714fac1f;
  if (((DAT_009814d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009814d8), iVar2 != 0)) {
    FUN_006632dc(&DAT_00981f90,&local_80);
    __cxa_atexit(FUN_00663594,&DAT_00981f90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009814d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005632dc | FUN_006632dc */

void FUN_006632dc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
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
                    /* catch() { ... } // from try @ 00663620 with catch @ 00663590 */
  return;
}


/* ELF VA 0x00563594 | FUN_00663594 */

void FUN_00663594(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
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


/* ELF VA 0x005635b0 | FUN_006635b0 */

void FUN_006635b0(void)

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
  uStack_48 = 0x44b5dbe738f39023;
  local_50 = 0x4fb5dae730f39623;
  uStack_38 = 0xf1455f82559bfb4e;
  uStack_40 = 0x21d0b5b554a4fad3;
                    /* try { // try from 00663620 to 0076366f has its CatchHandler @ 00663590 */
  if (((DAT_009814f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009814f0), iVar2 != 0)) {
    FUN_00663688(&DAT_00981ab4,&local_50);
                    /* catch() { ... } // from try @ 00663610 with catch @ 00663644 */
    __cxa_atexit(FUN_00663798,&DAT_00981ab4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009814f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00663610 to 0076361f has its CatchHandler @ 00663644 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00563688 | FUN_00663688 */

void FUN_00663688(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00563798 | FUN_00663798 */

void FUN_00663798(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005637a8 | FUN_006637a8 */

void FUN_006637a8(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xf165653785232bf3;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
    param_1[3] = param_1[3] ^ 0xf165653785232bf3;
    param_1[2] = param_1[2] ^ 0xf165653785232bf3;
  }
  return;
}


/* ELF VA 0x005637d4 | FUN_006637d4 */

void FUN_006637d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x52d7f03cc3b37;
  local_40 = 0x27052d7f38cd1b37;
  uStack_31 = 0x1dabdd23;
                    /* try { // try from 00663854 to 00763863 has its CatchHandler @ 00663888 */
  if (((DAT_00981508 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981508), iVar2 != 0)) {
                    /* try { // try from 00663864 to 007638b3 has its CatchHandler @ 006637d4 */
    FUN_006638b8(&DAT_009819e1,&local_40);
    __cxa_atexit(FUN_00663960,&DAT_009819e1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981508);
                    /* catch() { ... } // from try @ 00663854 with catch @ 00663888 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005638b8 | FUN_006638b8 */

void FUN_006638b8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00563960 | FUN_00663960 */

void FUN_00663960(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00563970 | FUN_00663970 */

void FUN_00663970(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x8b;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x1d;
    param_1[1] = param_1[1] ^ 0x9bd595af851d8be7;
    *param_1 = *param_1 ^ 0x9bd595af851d8be7;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x005639c4 | FUN_006639c4 */

void FUN_006639c4(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_006648fc(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_008782d0,FUN_00850f64);
}


/* ELF VA 0x00563a18 | FUN_00663a18 */

undefined * FUN_00663a18(void)

{
  int iVar1;
  
  if (((DAT_00981518 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981518), iVar1 != 0)) {
    FUN_0066495c();
    FUN_00664ba0(&DAT_00981b6b);
    DAT_00981510 = &DAT_00981b6b;
    FUN_00850a04(&DAT_00981518);
    return DAT_00981510;
  }
  return DAT_00981510;
}


/* ELF VA 0x00563ab4 | FUN_00663ab4 */

undefined * FUN_00663ab4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00663a9c with catch @ 00663ad0 */
  if (((DAT_00981578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981578), iVar1 != 0)) {
    FUN_00664d78();
    FUN_00664f64(&DAT_00981a96);
    DAT_00981570 = &DAT_00981a96;
    FUN_00850a04(&DAT_00981578);
    return DAT_00981570;
  }
  return DAT_00981570;
}


/* ELF VA 0x00563b50 | FUN_00663b50 */

undefined * FUN_00663b50(void)

{
  int iVar1;
  
  if (((DAT_009815a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009815a8), iVar1 != 0)) {
    FUN_00665054();
    FUN_006652a0(&DAT_00981be6);
    DAT_009815a0 = &DAT_00981be6;
    FUN_00850a04(&DAT_009815a8);
    return DAT_009815a0;
  }
  return DAT_009815a0;
}


/* ELF VA 0x00563bec | FUN_00663bec */

void FUN_00663bec(ulong *param_1,long *param_2)

{
  char *__src;
  long lVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  size_t sVar9;
  undefined8 uVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  size_t sVar14;
  byte *pbVar15;
  ulong *unaff_x19;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  undefined2 local_88;
  undefined6 uStack_86;
  ulong uStack_80;
  ulong local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 00663c94 with catch @ 00663c00 */
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar2 = param_2[1];
  lVar1 = *(long *)*param_2;
  uVar12 = ((long *)*param_2)[1] - lVar1;
  if (uVar12 < uVar2 || uVar12 - uVar2 < 0x18) goto LAB_00663fc0;
  __src = (char *)(lVar1 + uVar2);
  if (*__src == '\0') {
    sVar9 = 0;
    pbVar8 = (byte *)((long)param_1 + 1);
    *(byte *)param_1 = 0;
    goto LAB_00663e04;
  }
  if (__src[1] == '\0') {
    sVar9 = 1;
LAB_00663dec:
    pbVar8 = (byte *)((long)param_1 + 1);
    *(byte *)param_1 = (byte)((int)sVar9 << 1);
  }
  else {
    if (__src[2] == '\0') {
      sVar9 = 2;
      goto LAB_00663dec;
    }
    if (__src[3] == '\0') {
      sVar9 = 3;
      goto LAB_00663dec;
    }
    if (__src[4] == '\0') {
      sVar9 = 4;
      goto LAB_00663dec;
    }
    if (__src[5] == '\0') {
      sVar9 = 5;
      goto LAB_00663dec;
    }
    if (__src[6] == '\0') {
      sVar9 = 6;
      goto LAB_00663dec;
    }
    if (__src[7] == '\0') {
      sVar9 = 7;
      goto LAB_00663dec;
    }
    if (__src[8] == '\0') {
      sVar9 = 8;
      goto LAB_00663dec;
    }
                    /* try { // try from 00663c84 to 00763c93 has its CatchHandler @ 00663cb8 */
    if (__src[9] == '\0') {
      sVar9 = 9;
      goto LAB_00663dec;
    }
    if (__src[10] == '\0') {
      sVar9 = 10;
      goto LAB_00663dec;
    }
                    /* try { // try from 00663c94 to 00763ce3 has its CatchHandler @ 00663c00 */
    if (__src[0xb] == '\0') {
      sVar9 = 0xb;
      goto LAB_00663dec;
    }
    if (__src[0xc] == '\0') {
      sVar9 = 0xc;
      goto LAB_00663dec;
    }
    if (__src[0xd] == '\0') {
      sVar9 = 0xd;
      goto LAB_00663dec;
    }
    if (__src[0xe] == '\0') {
      sVar9 = 0xe;
      goto LAB_00663dec;
    }
                    /* catch() { ... } // from try @ 00663c84 with catch @ 00663cb8 */
    if (__src[0xf] == '\0') {
      sVar9 = 0xf;
      goto LAB_00663dec;
    }
    if (__src[0x10] == '\0') {
      sVar9 = 0x10;
      goto LAB_00663dec;
    }
    if (__src[0x11] == '\0') {
      sVar9 = 0x11;
      goto LAB_00663dec;
    }
    if (__src[0x12] == '\0') {
      sVar9 = 0x12;
      goto LAB_00663dec;
    }
    if (__src[0x13] == '\0') {
      sVar9 = 0x13;
      goto LAB_00663dec;
    }
    if (__src[0x14] == '\0') {
      sVar9 = 0x14;
      goto LAB_00663dec;
    }
    if (__src[0x15] == '\0') {
      sVar9 = 0x15;
      goto LAB_00663dec;
    }
    if (__src[0x16] == '\0') {
      sVar9 = 0x16;
      goto LAB_00663dec;
    }
    sVar9 = 0x17;
    if (__src[0x17] != '\0') {
      sVar9 = 0x18;
    }
    pbVar8 = (byte *)FUN_0086ab34(0x20);
    param_1[1] = sVar9;
    param_1[2] = (ulong)pbVar8;
    *param_1 = 0x21;
  }
  memmove(pbVar8,__src,sVar9);
LAB_00663e04:
  pbVar8[sVar9] = 0;
  uVar12 = *param_1;
  uVar13 = param_1[1];
  param_2[1] = param_2[1] + 0x18;
  uVar2 = (ulong)(byte)((byte)uVar12 >> 1);
  if (((byte)uVar12 & 1) != 0) {
    uVar2 = uVar13;
  }
  if (uVar2 == 0) goto LAB_00663f98;
  if ((DAT_009815c0 & 1) == 0) goto LAB_00663fe8;
  while( true ) {
    pbVar6 = DAT_009815b8;
    bVar3 = (byte)*param_1;
    uVar12 = param_1[1];
    pbVar8 = (byte *)param_1[2];
    uVar2 = uVar12;
    pbVar5 = pbVar8;
    if ((bVar3 & 1) == 0) {
      uVar2 = (ulong)(bVar3 >> 1);
      pbVar5 = (byte *)((long)param_1 + 1);
    }
    sVar9 = strlen((char *)DAT_009815b8);
    if ((uVar2 == 0) || (sVar9 == 0)) break;
    pbVar11 = pbVar5;
LAB_00663e74:
    sVar14 = sVar9;
    pbVar15 = pbVar6;
    while (*pbVar11 != *pbVar15) {
      sVar14 = sVar14 - 1;
      pbVar15 = pbVar15 + 1;
      if (sVar14 == 0) goto code_r0x00663e98;
    }
    if ((pbVar11 == pbVar5 + uVar2) || ((long)pbVar11 - (long)pbVar5 == -1)) break;
LAB_00663f98:
    uVar10 = FUN_006652ec();
    FUN_002c318c(&local_70,uVar10);
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_006640e8;
    FUN_006639c4(&local_70);
    unaff_x19 = param_1;
LAB_00663fc0:
    param_1 = unaff_x19;
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_006640e8;
    uVar10 = FUN_00666dbc();
    FUN_002c318c(&local_70,uVar10);
    FUN_006639c4(&local_70);
LAB_00663fe8:
    iVar7 = FUN_008508d4(&DAT_009815c0);
    if (iVar7 != 0) {
      FUN_00665424();
      DAT_009815b8 = (byte *)FUN_006654ac(&DAT_00981418);
      FUN_00850a04(&DAT_009815c0);
    }
  }
LAB_00663ebc:
  if ((bVar3 & 1) == 0) {
    uStack_98 = param_1[1];
    local_a0 = *param_1;
    local_90 = (void *)param_1[2];
  }
  else {
    FUN_002f188c(&local_a0,pbVar8,uVar12);
  }
  local_60 = local_90;
  uStack_68 = uStack_98;
  local_70 = local_a0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = (void *)0x0;
  FUN_007274b0(&local_88,&local_70,0);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((*param_1 & 1) != 0) {
    free((void *)param_1[2]);
  }
  uVar2 = CONCAT62(uStack_86,local_88);
  local_88 = 0;
  param_1[1] = uStack_80;
  *param_1 = uVar2;
  param_1[2] = local_78;
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  uVar2 = (ulong)(byte)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar2 = param_1[1];
  }
  if (uVar2 == 0) {
    uVar10 = FUN_00665388();
    FUN_002c318c(&local_70,uVar10);
    if (*(long *)(lVar4 + 0x28) == local_58) {
      uVar10 = FUN_006639c4(&local_70);
      FUN_00850aac(&DAT_009815c0);
      if ((*param_1 & 1) != 0) {
        free((void *)param_1[2]);
      }
      if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar10);
      }
    }
  }
  else if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_006640e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00663e98:
  pbVar11 = pbVar11 + 1;
  if (pbVar11 == pbVar5 + uVar2) goto LAB_00663ebc;
  goto LAB_00663e74;
}


/* ELF VA 0x005640ec | FUN_006640ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006640ec(void)

{
  int iVar1;
  
  if (((DAT_00981608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981608), iVar1 != 0)) {
    FUN_006657c4();
    if (DAT_00981d00 != '\0') {
      DAT_00981d00 = '\0';
      _DAT_00981cd0 = _DAT_00981cd0 ^ 0x87d1a78dddf5eb13;
      uRam0000000000981cd8 = uRam0000000000981cd8 ^ 0x87d1a78dddf5eb13;
      _DAT_00981ce0 = _DAT_00981ce0 ^ 0x87d1a78dddf5eb13;
      uRam0000000000981ce8 = uRam0000000000981ce8 ^ 0x87d1a78dddf5eb13;
      _DAT_00981cf0 = _DAT_00981cf0 ^ 0x87d1a78dddf5eb13;
      uRam0000000000981cf8 = uRam0000000000981cf8 ^ 0x87d1a78dddf5eb13;
    }
    DAT_00981600 = &DAT_00981cd0;
    FUN_00850a04(&DAT_00981608);
    return DAT_00981600;
  }
  return DAT_00981600;
}


/* ELF VA 0x005641b8 | FUN_006641b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006641b8(void)

{
  int iVar1;
  
  if (((DAT_00981620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981620), iVar1 != 0)) {
    FUN_00665a48();
    if (DAT_00981e07 != '\0') {
      _DAT_00981dd0 = _DAT_00981dd0 ^ 0x3d63618b73351343;
      uRam0000000000981dd8 = uRam0000000000981dd8 ^ 0x3d63618b73351343;
      _DAT_00981de0 = _DAT_00981de0 ^ 0x3d63618b73351343;
      uRam0000000000981de8 = uRam0000000000981de8 ^ 0x3d63618b73351343;
      _DAT_00981df0 = _DAT_00981df0 ^ 0x3d63618b73351343;
      uRam0000000000981df8 = uRam0000000000981df8 ^ 0x3d63618b73351343;
      DAT_00981e04 = DAT_00981e04 ^ 0x8b;
      DAT_00981e05 = DAT_00981e05 ^ 0x61;
      DAT_00981e06 = DAT_00981e06 ^ 99;
      DAT_00981e07 = '\0';
      DAT_00981e00 = DAT_00981e00 ^ 0x73351343;
    }
    DAT_00981618 = &DAT_00981dd0;
    FUN_00850a04(&DAT_00981620);
    return DAT_00981618;
  }
  return DAT_00981618;
}


/* ELF VA 0x005642d0 | FUN_006642d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006642d0(void)

{
  int iVar1;
  
  if (((DAT_00981638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981638), iVar1 != 0)) {
    FUN_00665d10();
    if (DAT_00981d85 != '\0') {
      DAT_00981d85 = '\0';
      _DAT_00981d50 = _DAT_00981d50 ^ 0xe575b10de5433955;
      uRam0000000000981d58 = uRam0000000000981d58 ^ 0xe575b10de5433955;
      _DAT_00981d60 = _DAT_00981d60 ^ 0xe575b10de5433955;
      uRam0000000000981d68 = uRam0000000000981d68 ^ 0xe575b10de5433955;
      DAT_00981d84 = DAT_00981d84 ^ 0xd;
      _DAT_00981d70 = _DAT_00981d70 ^ 0xe575b10de5433955;
      uRam0000000000981d78 = uRam0000000000981d78 ^ 0xe575b10de5433955;
      DAT_00981d80 = DAT_00981d80 ^ 0xe5433955;
    }
    DAT_00981630 = &DAT_00981d50;
    FUN_00850a04(&DAT_00981638);
    return DAT_00981630;
  }
  return DAT_00981630;
}


/* ELF VA 0x005643c8 | FUN_006643c8 */

undefined8 * FUN_006643c8(void)

{
  int iVar1;
  
  if (((DAT_00981680 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981680), iVar1 != 0)) {
    FUN_00666670();
    if (DAT_00981e40 != '\0') {
      DAT_00981e40 = '\0';
      DAT_00981e08 = DAT_00981e08 ^ 0xbfe78f8f8debe1ed;
      DAT_00981e10 = DAT_00981e10 ^ 0xbfe78f8f8debe1ed;
      DAT_00981e18 = DAT_00981e18 ^ 0xbfe78f8f8debe1ed;
      DAT_00981e20 = DAT_00981e20 ^ 0xbfe78f8f8debe1ed;
      DAT_00981e28 = DAT_00981e28 ^ 0xbfe78f8f8debe1ed;
      DAT_00981e30 = DAT_00981e30 ^ 0xbfe78f8f8debe1ed;
      DAT_00981e38 = DAT_00981e38 ^ 0xbfe78f8f8debe1ed;
    }
    DAT_00981678 = &DAT_00981e08;
    FUN_00850a04(&DAT_00981680);
    return DAT_00981678;
  }
  return DAT_00981678;
}


/* ELF VA 0x005644b4 | FUN_006644b4 */

/* WARNING: Removing unreachable block (ram,0x00664588) */

void FUN_006644b4(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  byte bVar3;
  long lVar4;
  void *__dest;
  char *__src;
  int iVar5;
  size_t __n_00;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *unaff_x25;
  byte *unaff_x26;
  ulong local_98;
  ulong local_90;
  void *local_88;
  undefined6 local_80;
  undefined2 uStack_7a;
  undefined6 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(long *)*param_1 == 0) {
    uVar8 = param_1[1];
    uVar7 = FUN_00666940();
    FUN_0039d100(&local_80,uVar8,uVar7);
    FUN_0043c194(&local_98,&local_80,param_2);
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_006647c0;
    FUN_006639c4(&local_98);
LAB_006646e8:
    iVar5 = FUN_008508d4(&DAT_009816b0);
    if (iVar5 != 0) {
      FUN_00666a7c();
      if (DAT_0098140b != '\0') {
        DAT_0098140b = '\0';
        DAT_00981408 = DAT_00981408 ^ 0x19;
        DAT_00981409 = DAT_00981409 ^ 0x83;
        DAT_0098140a = DAT_0098140a ^ 0xcb;
      }
      DAT_009816a8 = (char *)&DAT_00981408;
      FUN_00850a04(&DAT_009816b0);
    }
LAB_00664528:
    __src = DAT_009816a8;
    bVar2 = *unaff_x26;
    __n = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      __n = *(size_t *)(unaff_x26 + 8);
    }
    __n_00 = strlen(DAT_009816a8);
    uVar1 = __n + __n_00;
    if (0xffffffffffffffef < uVar1) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_98);
      }
      goto LAB_006647c0;
    }
    if (uVar1 < 0x17) {
      local_90 = 0;
      local_88 = (void *)0x0;
      local_98 = (ulong)(byte)(((uint)uVar1 & 0xff) << 1);
      __dest = (void *)((ulong)&local_98 | 1);
    }
    else {
      local_88 = (void *)FUN_0086ab34((uVar1 | 0xf) + 1);
      local_98 = (uVar1 | 0xf) + 2;
      local_90 = uVar1;
      __dest = (void *)((ulong)&local_98 | 1);
      if ((local_98 & 1) != 0) {
        __dest = local_88;
      }
    }
    if (__n != 0) {
      pbVar6 = *(byte **)(unaff_x26 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar6 = unaff_x26 + 1;
      }
      memmove(__dest,pbVar6,__n);
    }
    if (__n_00 != 0) {
      memmove((void *)((long)__dest + __n),__src,__n_00);
    }
    bVar2 = *param_2;
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar6 = *(byte **)(param_2 + 0x10);
    *(undefined1 *)((long)((long)__dest + __n) + __n_00) = 0;
    if ((bVar2 & 1) == 0) {
      pbVar6 = param_2 + 1;
      uVar1 = (ulong)(bVar2 >> 1);
    }
    pbVar6 = (byte *)FUN_0081b7f0(&local_98,pbVar6,uVar1);
    bVar2 = *pbVar6;
    bVar3 = pbVar6[1];
    local_80 = (undefined6)*(undefined8 *)(pbVar6 + 2);
    uVar7 = *(undefined8 *)(pbVar6 + 0x10);
    uStack_7a = (undefined2)*(undefined8 *)(pbVar6 + 8);
    uStack_78 = (undefined6)((ulong)*(undefined8 *)(pbVar6 + 8) >> 0x10);
    pbVar6[8] = 0;
    pbVar6[9] = 0;
    pbVar6[10] = 0;
    pbVar6[0xb] = 0;
    pbVar6[0xc] = 0;
    pbVar6[0xd] = 0;
    pbVar6[0xe] = 0;
    pbVar6[0xf] = 0;
    pbVar6[0x10] = 0;
    pbVar6[0x11] = 0;
    pbVar6[0x12] = 0;
    pbVar6[0x13] = 0;
    pbVar6[0x14] = 0;
    pbVar6[0x15] = 0;
    pbVar6[0x16] = 0;
    pbVar6[0x17] = 0;
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6[4] = 0;
    pbVar6[5] = 0;
    pbVar6[6] = 0;
    pbVar6[7] = 0;
    pbVar6 = (byte *)unaff_x25[2];
    if ((*pbVar6 & 1) != 0) {
      free(*(void **)(pbVar6 + 0x10));
    }
    *pbVar6 = bVar2;
    pbVar6[1] = bVar3;
    *(ulong *)(pbVar6 + 2) = CONCAT26(uStack_7a,local_80);
    *(ulong *)(pbVar6 + 8) = CONCAT62(uStack_78,uStack_7a);
    *(undefined8 *)(pbVar6 + 0x10) = uVar7;
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
  }
  else {
    bVar2 = *(byte *)param_1[2];
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)((byte *)param_1[2] + 8);
    }
    if (uVar1 == 0) {
      unaff_x26 = (byte *)param_1[1];
      unaff_x25 = param_1;
      if ((DAT_009816b0 & 1) == 0) goto LAB_006646e8;
      goto LAB_00664528;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_006647c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005647c4 | FUN_006647c4 */

undefined8 * FUN_006647c4(void)

{
  int iVar1;
  
  if (((DAT_00981758 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981758), iVar1 != 0)) {
    FUN_00667bd0();
    if (DAT_00981c9e != '\0') {
      DAT_00981c70 = DAT_00981c70 ^ 0xf0d79c7579b9527;
      DAT_00981c78 = DAT_00981c78 ^ 0xf0d79c7579b9527;
      DAT_00981c98 = DAT_00981c98 ^ 0x27;
      DAT_00981c99 = DAT_00981c99 ^ 0x95;
      DAT_00981c80 = DAT_00981c80 ^ 0xf0d79c7579b9527;
      DAT_00981c9a = DAT_00981c9a ^ 0x9b;
      DAT_00981c88 = DAT_00981c88 ^ 0xf0d79c7579b9527;
      DAT_00981c9b = DAT_00981c9b ^ 0x57;
      DAT_00981c90 = DAT_00981c90 ^ 0xf0d79c7579b9527;
      DAT_00981c9c = DAT_00981c9c ^ 199;
      DAT_00981c9d = DAT_00981c9d ^ 0x79;
      DAT_00981c9e = '\0';
    }
    DAT_00981750 = &DAT_00981c70;
    FUN_00850a04(&DAT_00981758);
    return DAT_00981750;
  }
  return DAT_00981750;
}


/* ELF VA 0x005648fc | FUN_006648fc */

void FUN_006648fc(undefined8 *param_1)

{
  FUN_00825718();
  *param_1 = &PTR_FUN_008782f8;
  return;
}


/* ELF VA 0x00564930 | FUN_00664930 */

void FUN_00664930(void *param_1)

{
  FUN_00850f64();
  free(param_1);
  return;
}


/* ELF VA 0x0056495c | FUN_0066495c */

void FUN_0066495c(void)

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
  uStack_48 = 0xcedbe211c523a63d;
  local_50 = 0xc6dbdf10c423af3d;
  uStack_38 = 0xa3b08f7fa540c15d;
  uStack_40 = 0xa3bc8fe1cc239a3c;
  local_30 = 0x73b18f7fa541c153;
  if (((DAT_00981520 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981520), iVar2 != 0)) {
    FUN_00664a3c(&DAT_00981b6b,&local_50);
    __cxa_atexit(FUN_00664b8c,&DAT_00981b6b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981520);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00564a3c | FUN_00664a3c */

void FUN_00664a3c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00564b8c | FUN_00664b8c */

void FUN_00664b8c(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00564ba0 | FUN_00664ba0 */

void FUN_00664ba0(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x730b5fc175f311ed;
    *param_1 = *param_1 ^ 0x730b5fc175f311ed;
    param_1[3] = param_1[3] ^ 0x730b5fc175f311ed;
    param_1[2] = param_1[2] ^ 0x730b5fc175f311ed;
    param_1[4] = param_1[4] ^ 0x730b5fc175f311ed;
  }
  return;
}


/* ELF VA 0x00564be0 | FUN_00664be0 */

void FUN_00664be0(void)

{
  int iVar1;
  
  if (((DAT_00981538 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981538), iVar1 != 0)) {
    DAT_00981428 = 0x42399f84;
    DAT_0098142c = 0x165;
    __cxa_atexit(FUN_003b6210,&DAT_00981428,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981538);
    return;
  }
  return;
}


/* ELF VA 0x00564c68 | FUN_00664c68 */

void FUN_00664c68(void)

{
  int iVar1;
  
  if (((DAT_00981550 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981550), iVar1 != 0)) {
    DAT_00981430 = 0x43af971a;
    DAT_00981434 = 0x10b;
    __cxa_atexit(FUN_003b636c,&DAT_00981430,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981550);
    return;
  }
  return;
}


/* ELF VA 0x00564cf0 | FUN_00664cf0 */

void FUN_00664cf0(void)

{
  int iVar1;
  
  if (((DAT_00981568 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981568), iVar1 != 0)) {
    DAT_00981438 = 0x42af971a;
    DAT_0098143c = 0x10b;
    __cxa_atexit(FUN_003b636c,&DAT_00981438,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981568);
    return;
  }
  return;
}


/* ELF VA 0x00564d78 | FUN_00664d78 */

void FUN_00664d78(void)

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
  uStack_48 = 0xdac42f698b;
  local_50 = 0xab2119dbc72f678b;
  uStack_3b = 0xb42af971a30c3f1;
  uStack_43 = 0x9e2023;
  uStack_40 = 0x4530df568a;
  if (((DAT_00981580 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981580), iVar2 != 0)) {
    FUN_00664e58(&DAT_00981a96,&local_50);
    __cxa_atexit(FUN_00664f50,&DAT_00981a96,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981580);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00564e58 | FUN_00664e58 */

void FUN_00664e58(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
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
  return;
}


/* ELF VA 0x00564f50 | FUN_00664f50 */

void FUN_00664f50(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00564f64 | FUN_00664f64 */

void FUN_00664f64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x1ff1a10b71ffd95b;
    *param_1 = *param_1 ^ 0x1ff1a10b71ffd95b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb;
    param_1[2] = param_1[2] ^ 0x1ff1a10b71ffd95b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x71ffd95b;
  }
  return;
}


/* ELF VA 0x00564fcc | FUN_00664fcc */

void FUN_00664fcc(void)

{
  int iVar1;
  
  if (((DAT_00981598 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981598), iVar1 != 0)) {
    DAT_00981440 = 0x2a31b9c2;
    DAT_00981444 = 0x1d5;
    __cxa_atexit(FUN_003b64f4,&DAT_00981440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981598);
    return;
  }
  return;
}


/* ELF VA 0x00565054 | FUN_00665054 */

void FUN_00665054(void)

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
  uStack_58 = 0x5c25a405afb14c53;
  local_60 = 0x5f25a5053931b1ca;
  uStack_48 = 0x36;
  uStack_50 = 0x3141c16bc9e026a3;
  uStack_3f = 0x83d2a55f9439ed26;
  local_47 = 0x3045c163c9e126;
  uStack_40 = 1;
  if (((DAT_009815b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009815b0), iVar2 != 0)) {
    FUN_00665134(&DAT_00981be6,&local_60);
                    /* try { // try from 006650f4 to 0076552f has its CatchHandler @ 006650f4
                       catch() { ... } // from try @ 006650f4 with catch @ 006650f4
                       catch() { ... } // from try @ 006655a0 with catch @ 006650f4 */
    __cxa_atexit(FUN_0066528c,&DAT_00981be6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009815b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00565134 | FUN_00665134 */

void FUN_00665134(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0056528c | FUN_0066528c */

void FUN_0066528c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005652a0 | FUN_006652a0 */

void FUN_006652a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x83;
    param_1[1] = param_1[1] ^ 0xe1f511d51961f783;
    *param_1 = *param_1 ^ 0xe1f511d51961f783;
    param_1[3] = param_1[3] ^ 0xe1f511d51961f783;
    param_1[2] = param_1[2] ^ 0xe1f511d51961f783;
    param_1[4] = param_1[4] ^ 0xe1f511d51961f783;
  }
  return;
}


/* ELF VA 0x005652ec | FUN_006652ec */

undefined * FUN_006652ec(void)

{
  int iVar1;
  
  if (((DAT_009815d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009815d8), iVar1 != 0)) {
    FUN_006654e8();
    FUN_002fbd38(&DAT_00981a5c);
    DAT_009815d0 = &DAT_00981a5c;
    FUN_00850a04(&DAT_009815d8);
    return DAT_009815d0;
  }
  return DAT_009815d0;
}


/* ELF VA 0x00565388 | FUN_00665388 */

undefined * FUN_00665388(void)

{
  int iVar1;
  
  if (((DAT_009815f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009815f0), iVar1 != 0)) {
    FUN_006655c8();
    FUN_00665788(&DAT_00981a10);
    DAT_009815e8 = &DAT_00981a10;
    FUN_00850a04(&DAT_009815f0);
    return DAT_009815e8;
  }
  return DAT_009815e8;
}


/* ELF VA 0x00565424 | FUN_00665424 */

void FUN_00665424(void)

{
  int iVar1;
  
  if (((DAT_009815c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009815c8), iVar1 != 0)) {
    DAT_0098141c = 1;
    DAT_00981418 = 0x79dddb90;
    __cxa_atexit(FUN_006654dc,&DAT_00981418,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009815c8);
    return;
  }
  return;
}


/* ELF VA 0x005654ac | FUN_006654ac */

void FUN_006654ac(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x79e787bf;
  }
  return;
}


/* ELF VA 0x005654dc | FUN_006654dc */

void FUN_006654dc(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005654e8 | FUN_006654e8 */

void FUN_006654e8(void)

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
  uStack_48 = 0xc437076e;
  local_50 = 0x334dbfcc373a6f;
  uStack_3c = 0x79b7c9fe956c2ed3;
  uStack_44 = 0x3341bf;
  uStack_40 = 0xa95f579f;
                    /* try { // try from 00665564 to 00765573 has its CatchHandler @ 006655d4 */
  if (((DAT_009815e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009815e0), iVar2 != 0)) {
    FUN_002fbc34(&DAT_00981a5c,&local_50);
    __cxa_atexit(FUN_002fbd24,&DAT_00981a5c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009815e0);
  }
                    /* try { // try from 00665530 to 0076553b has its CatchHandler @ 006655e4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0066559c with catch @ 006655c4 */
  __stack_chk_fail();
}


/* ELF VA 0x005655c8 | FUN_006655c8 */

void FUN_006655c8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00665564 with catch @ 006655d4 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00665530 with catch @ 006655e4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe32bbb9b3a6f29fb;
  local_40 = 0xb142ea6a0c6e28fb;
  local_30 = 0x33c325faaf304697;
  if (((DAT_009815f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009815f8), iVar2 != 0)) {
    FUN_006656a8(&DAT_00981a10,&local_40);
    __cxa_atexit(FUN_00665778,&DAT_00981a10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009815f8);
  }
                    /* catch() { ... } // from try @ 006656a0 with catch @ 00665610 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005656a8 | FUN_006656a8 */

void FUN_006656a8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00665690 with catch @ 006656c4 */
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


/* ELF VA 0x00565778 | FUN_00665778 */

void FUN_00665778(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00565788 | FUN_00665788 */

void FUN_00665788(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x33936bbb8fbf972b;
    *param_1 = *param_1 ^ 0x33936bbb8fbf972b;
    param_1[2] = param_1[2] ^ 0x33936bbb8fbf972b;
  }
  return;
}


/* ELF VA 0x005657c4 | FUN_006657c4 */

void FUN_006657c4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x57f11b5d632551c3;
  local_60 = 0xf001f5d66256ac2;
  uStack_48 = 0x3f0187380d4b3bae;
  uStack_50 = 0x576c77350d4e3ba7;
  uStack_38 = 0x876177370d4b3ba8;
  local_40 = 0x576077ad522457c3;
  if (((DAT_00981610 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981610), iVar2 != 0)) {
    FUN_006658a4(&DAT_00981cd0,&local_60);
    __cxa_atexit(FUN_00665a34,&DAT_00981cd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981610);
  }
                    /* catch() { ... } // from try @ 0066589c with catch @ 0066580c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005658a4 | FUN_006658a4 */

void FUN_006658a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x30] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0066588c with catch @ 006658c0 */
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
  return;
}


/* ELF VA 0x00565a34 | FUN_00665a34 */

void FUN_00665a34(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00565a48 | FUN_00665a48 */

void FUN_00665a48(void)

{
  long lVar1;
  int iVar2;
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
  uStack_58 = 0x88b3df5bcee59392;
  local_60 = 0x88b3d35bc6e5ae93;
  uStack_48 = 0xece2b03ea3b2c2fb;
  uStack_50 = 0xedd8b135a38fc363;
  uStack_38 = 0xb3d75bcbe5a193;
  local_40 = 0x89b34135a387c3c1;
  uStack_31 = 0x88;
  uStack_30 = 0x63d85bcbe5ae93;
  if (((DAT_00981628 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981628), iVar2 != 0)) {
    FUN_00665b30(&DAT_00981dd0,&local_60);
    __cxa_atexit(FUN_00665cf8,&DAT_00981dd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981628);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00565b30 | FUN_00665b30 */

void FUN_00665b30(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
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
                    /* try { // try from 00665c04 to 00765e8b has its CatchHandler @ 00665c04
                       catch() { ... } // from try @ 00665c04 with catch @ 00665c04
                       catch() { ... } // from try @ 00665f74 with catch @ 00665c04
                       catch() { ... } // from try @ 00666098 with catch @ 00665c04
                       catch() { ... } // from try @ 006664d4 with catch @ 00665c04 */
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
  return;
}


/* ELF VA 0x00565cf8 | FUN_00665cf8 */

void FUN_00665cf8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00565d10 | FUN_00665d10 */

void FUN_00665d10(void)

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
  uStack_58 = 0x5ba50cdd65928c85;
  local_60 = 0x57a504dd5893196f;
  uStack_48 = 0x34c0618a34fbe9ee;
  uStack_50 = 0x35cb61b735638c85;
  uStack_38 = 0xdc5b938385;
  local_40 = 0xc5cb61bf35c1e8d4;
  uStack_33 = 0x67a430;
  uStack_30 = 0xd5c938c85;
  if (((DAT_00981640 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981640), iVar2 != 0)) {
    FUN_00665df8(&DAT_00981d50,&local_60);
    __cxa_atexit(FUN_00665fb0,&DAT_00981d50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981640);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00565df8 | FUN_00665df8 */

void FUN_00665df8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00665e8c to 00765e93 has its CatchHandler @ 006665ac */
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 00665e94 to 00765ea3 has its CatchHandler @ 00666598 */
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
                    /* try { // try from 00665f64 to 00765f73 has its CatchHandler @ 0066654c */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 00665f74 to 0076608f has its CatchHandler @ 00665c04 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  return;
}


/* ELF VA 0x00565fb0 | FUN_00665fb0 */

void FUN_00665fb0(undefined8 *param_1)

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


/* ELF VA 0x00565fc8 | FUN_00665fc8 */

void FUN_00665fc8(void)

{
  int iVar1;
  
  if (((DAT_00981658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981658), iVar1 != 0)) {
    DAT_00981448 = 0xb6c94510;
    DAT_0098144c = 0x119;
    __cxa_atexit(FUN_003b7adc,&DAT_00981448,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981658);
    return;
  }
  return;
}


/* ELF VA 0x00566050 | FUN_00666050 */

void FUN_00666050(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878320;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00566064 | FUN_00666064 */

void FUN_00666064(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878320;
  FUN_0082545c();
                    /* try { // try from 00666090 to 00766097 has its CatchHandler @ 00666560 */
                    /* try { // try from 00666098 to 007662ab has its CatchHandler @ 00665c04 */
  free(param_1);
  return;
}


/* ELF VA 0x0056609c | FUN_0066609c */

void FUN_0066609c(long param_1)

{
  long lVar1;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_006660fc(&uStack_29,param_1 + 0x18);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005660f4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005660fc | FUN_006660fc */

void FUN_006660fc(undefined8 param_1,long *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)param_2[0x12];
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_2[0x13];
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar2 != puVar4);
      puVar2 = (undefined8 *)param_2[0x12];
    }
    param_2[0x13] = (long)puVar4;
    free(puVar2);
  }
  pvVar1 = (void *)param_2[0xf];
  if (pvVar1 != (void *)0x0) {
    param_2[0x10] = (long)pvVar1;
    free(pvVar1);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free((void *)param_2[6]);
  }
  if ((*(byte *)(param_2 + 1) & 1) != 0) {
    free((void *)param_2[3]);
  }
  FUN_0086d350(-*param_2,&DAT_00980eb0);
  return;
}


/* ELF VA 0x005661b8 | FUN_006661b8 */

void FUN_006661b8(void)

{
  int iVar1;
  
  if (((DAT_00981670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981670), iVar1 != 0)) {
    DAT_00981402 = 1;
    DAT_00981400 = 0x7139;
    __cxa_atexit(FUN_0066623c,&DAT_00981400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981670);
    return;
  }
  return;
}


/* ELF VA 0x0056623c | FUN_0066623c */

void FUN_0066623c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00566248 | FUN_00666248 */

void FUN_00666248(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *__ptr;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 3) * -0x1111111111111111) < param_2) {
    lVar3 = (long)puVar4 - *param_1 >> 3;
    uVar1 = lVar3 * -0x1111111111111111 + param_2;
    if (0x222222222222222 < uVar1) {
      FUN_00666440();
LAB_0066643c:
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
                    /* try { // try from 006662ac to 007662b7 has its CatchHandler @ 0066653c */
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar7 = lVar6 * -0x2222222222222222;
    if (uVar7 < uVar1 || uVar7 - uVar1 == 0) {
      uVar7 = uVar1;
    }
    if (0x111111111111110 < (ulong)(lVar6 * -0x1111111111111111)) {
      uVar7 = 0x222222222222222;
    }
    if (uVar7 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x222222222222222 < uVar7) goto LAB_0066643c;
                    /* try { // try from 006662dc to 007662df has its CatchHandler @ 0066652c */
      lVar6 = FUN_0086ab34(uVar7 * 0x78);
    }
    puVar8 = (undefined8 *)(lVar6 + lVar3 * 8);
    puVar5 = puVar8 + param_2 * 0xf;
    puVar4 = puVar8;
    do {
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      *(undefined2 *)(puVar4 + 4) = 0xffff;
      *(undefined8 *)((long)puVar4 + 0x2a) = 0;
      *(undefined8 *)((long)puVar4 + 0x22) = 0;
      *(undefined8 *)((long)puVar4 + 0x3a) = 0;
      *(undefined8 *)((long)puVar4 + 0x32) = 0;
      *(undefined8 *)((long)puVar4 + 0x4a) = 0;
      *(undefined8 *)((long)puVar4 + 0x42) = 0;
      *(undefined8 *)((long)puVar4 + 0x5a) = 0;
      *(undefined8 *)((long)puVar4 + 0x52) = 0;
      *(undefined8 *)((long)puVar4 + 0x6a) = 0;
      *(undefined8 *)((long)puVar4 + 0x62) = 0;
      puVar4[0xe] = 0;
      puVar4 = puVar4 + 0xf;
                    /* try { // try from 00666390 to 00766393 has its CatchHandler @ 0066651c */
    } while (puVar4 != puVar5);
    pvVar2 = (void *)*param_1;
    __ptr = (void *)param_1[1];
    if (__ptr != pvVar2) {
      do {
        uVar9 = *(undefined8 *)((long)__ptr + -0x48);
        uVar11 = *(undefined8 *)((long)__ptr + -0x50);
        uVar10 = *(undefined8 *)((long)__ptr + -0x58);
        uVar13 = *(undefined8 *)((long)__ptr + -0x70);
        uVar12 = *(undefined8 *)((long)__ptr + -0x78);
        uVar15 = *(undefined8 *)((long)__ptr + -0x60);
        uVar14 = *(undefined8 *)((long)__ptr + -0x68);
        puVar8[-8] = *(undefined8 *)((long)__ptr + -0x40);
        puVar8[-9] = uVar9;
        puVar8[-10] = uVar11;
        puVar8[-0xb] = uVar10;
        puVar8[-0xc] = uVar15;
        puVar8[-0xd] = uVar14;
                    /* try { // try from 006663c8 to 007663cb has its CatchHandler @ 0066650c */
        puVar8[-0xe] = uVar13;
        puVar8[-0xf] = uVar12;
        puVar4 = (undefined8 *)((long)__ptr + -8);
        uVar10 = *(undefined8 *)((long)__ptr + -0x10);
        uVar9 = *(undefined8 *)((long)__ptr + -0x18);
        uVar12 = *(undefined8 *)((long)__ptr + -0x30);
        uVar11 = *(undefined8 *)((long)__ptr + -0x38);
        uVar14 = *(undefined8 *)((long)__ptr + -0x20);
        uVar13 = *(undefined8 *)((long)__ptr + -0x28);
        __ptr = (void *)((long)__ptr + -0x78);
        puVar8[-1] = *puVar4;
        puVar8[-2] = uVar10;
        puVar8[-3] = uVar9;
        puVar8[-4] = uVar14;
        puVar8[-5] = uVar13;
        puVar8[-6] = uVar12;
        puVar8[-7] = uVar11;
        puVar8 = puVar8 + -0xf;
      } while (__ptr != pvVar2);
      __ptr = (void *)*param_1;
    }
                    /* try { // try from 00666400 to 00766403 has its CatchHandler @ 006664fc */
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar6 + uVar7 * 0x78;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar5 = puVar4;
    if (param_2 != 0) {
      puVar5 = puVar4 + param_2 * 0xf;
      do {
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[3] = 0;
        puVar4[2] = 0;
        *(undefined2 *)(puVar4 + 4) = 0xffff;
        *(undefined8 *)((long)puVar4 + 0x2a) = 0;
        *(undefined8 *)((long)puVar4 + 0x22) = 0;
        *(undefined8 *)((long)puVar4 + 0x3a) = 0;
        *(undefined8 *)((long)puVar4 + 0x32) = 0;
        *(undefined8 *)((long)puVar4 + 0x4a) = 0;
        *(undefined8 *)((long)puVar4 + 0x42) = 0;
        *(undefined8 *)((long)puVar4 + 0x5a) = 0;
        *(undefined8 *)((long)puVar4 + 0x52) = 0;
        *(undefined8 *)((long)puVar4 + 0x6a) = 0;
        *(undefined8 *)((long)puVar4 + 0x62) = 0;
        puVar4[0xe] = 0;
        puVar4 = puVar4 + 0xf;
      } while (puVar4 != puVar5);
    }
    param_1[1] = (long)puVar5;
  }
  return;
}


/* ELF VA 0x00566440 | FUN_00666440 */

void FUN_00666440(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00566458 | FUN_00666458 */

void FUN_00666458(undefined8 *param_1,ulong param_2)

{
  void *__ptr;
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *__s;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  __s = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 3) * -0x5555555555555555) < param_2) {
    puVar9 = (undefined8 *)*param_1;
    lVar3 = (long)__s - (long)puVar9 >> 3;
    uVar2 = lVar3 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar2) {
      FUN_00666658(param_1);
LAB_00666654:
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
                    /* try { // try from 006664c8 to 007664d3 has its CatchHandler @ 006664ec */
    lVar1 = param_1[2] - (long)puVar9 >> 3;
                    /* try { // try from 006664d4 to 007665df has its CatchHandler @ 00665c04 */
    uVar4 = lVar1 * 0x5555555555555556;
    if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
      uVar4 = uVar2;
    }
    if (0x555555555555554 < (ulong)(lVar1 * -0x5555555555555555)) {
      uVar4 = 0xaaaaaaaaaaaaaaa;
    }
                    /* catch() { ... } // from try @ 006664c8 with catch @ 006664ec */
    if (uVar4 == 0) {
      lVar1 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar4) goto LAB_00666654;
                    /* catch() { ... } // from try @ 00666400 with catch @ 006664fc */
      lVar1 = FUN_0086ab34(uVar4 * 0x18);
                    /* catch() { ... } // from try @ 006663c8 with catch @ 0066650c */
    }
                    /* catch() { ... } // from try @ 00666090 with catch @ 00666560 */
    puVar6 = (undefined8 *)(lVar1 + lVar3 * 8);
    lVar1 = lVar1 + uVar4 * 0x18;
    uVar2 = (param_2 * 0x18 - 0x18) / 0x18;
    memset(puVar6,0,uVar2 * 0x18 + 0x18);
    puVar7 = puVar6;
    if (__s == puVar9) {
      *param_1 = puVar6;
      param_1[1] = puVar6 + uVar2 * 3 + 3;
      param_1[2] = lVar1;
    }
    else {
      do {
                    /* catch() { ... } // from try @ 00665e94 with catch @ 00666598 */
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        puVar5 = __s + -3;
        uVar10 = *puVar5;
        puVar8 = puVar7 + -3;
        puVar7[-2] = __s[-2];
        *puVar8 = uVar10;
                    /* catch() { ... } // from try @ 00665e8c with catch @ 006665ac */
        puVar7[-1] = __s[-1];
        *puVar5 = 0;
        __s[-2] = 0;
        __s[-1] = 0;
        __s = puVar5;
        puVar7 = puVar8;
      } while (puVar5 != puVar9);
      puVar9 = (undefined8 *)*param_1;
      __s = (undefined8 *)param_1[1];
      *param_1 = puVar8;
      param_1[1] = puVar6 + uVar2 * 3 + 3;
      param_1[2] = lVar1;
      puVar7 = __s;
      while (puVar6 = puVar7, puVar6 != puVar9) {
        puVar7 = puVar6 + -3;
        __ptr = (void *)*puVar7;
        __s = puVar9;
        if (__ptr != (void *)0x0) {
          puVar6[-2] = __ptr;
          free(__ptr);
        }
      }
    }
    if (__s != (undefined8 *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    if (param_2 != 0) {
                    /* catch() { ... } // from try @ 00666390 with catch @ 0066651c */
                    /* catch() { ... } // from try @ 006662dc with catch @ 0066652c */
      uVar2 = (param_2 * 0x18 - 0x18) / 0x18;
                    /* catch() { ... } // from try @ 006662ac with catch @ 0066653c */
      memset(__s,0,uVar2 * 0x18 + 0x18);
      __s = __s + uVar2 * 3 + 3;
    }
                    /* catch() { ... } // from try @ 00665f64 with catch @ 0066654c */
    param_1[1] = __s;
  }
                    /* try { // try from 00666644 to 0076664b has its CatchHandler @ 00666edc */
  return;
}


/* ELF VA 0x00566658 | FUN_00666658 */

void FUN_00666658(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00566670 | FUN_00666670 */

void FUN_00666670(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xf37325f0d3a543d;
  local_60 = 0xd373a5f303bc1d7;
  uStack_48 = 0x6f535f3a5d50316c;
  uStack_50 = 0x6e595f305dcb6e3c;
  uStack_38 = 0x6f5a5f035c503158;
  local_40 = 0x6f655e3f5d593153;
  local_30 = 0xbf6b5e0d5c6a3053;
  if (((DAT_00981688 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981688), iVar2 != 0)) {
    FUN_00666758(&DAT_00981e08,&local_60);
                    /* try { // try from 0066671c to 00766737 has its CatchHandler @ 00666f70 */
    __cxa_atexit(FUN_00666928,&DAT_00981e08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981688);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00566758 | FUN_00666758 */

void FUN_00666758(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x38] = 1;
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
                    /* try { // try from 006667b4 to 007667bb has its CatchHandler @ 00666ee8 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 006667c8 to 007667cf has its CatchHandler @ 00666eec */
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
                    /* try { // try from 00666888 to 0076688b has its CatchHandler @ 00666ee0 */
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
                    /* try { // try from 006668f4 to 007668fb has its CatchHandler @ 00666efc */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 00666908 to 0076690f has its CatchHandler @ 00666f04 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  return;
}


/* ELF VA 0x00566928 | FUN_00666928 */

void FUN_00666928(undefined8 *param_1)

{
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00566940 | FUN_00666940 */

undefined4 * FUN_00666940(void)

{
  int iVar1;
  
  if (((DAT_00981698 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981698), iVar1 != 0)) {
    FUN_006669ec();
    if (DAT_00981404._3_1_ != '\0') {
      DAT_00981404._3_1_ = '\0';
      DAT_00981404._0_1_ = (byte)DAT_00981404 ^ 0xbd;
      DAT_00981404._1_1_ = DAT_00981404._1_1_ ^ 0x43;
      DAT_00981404._2_1_ = DAT_00981404._2_1_ ^ 0xc3;
    }
    DAT_00981690 = &DAT_00981404;
    FUN_00850a04(&DAT_00981698);
    return DAT_00981690;
  }
  return DAT_00981690;
}


/* ELF VA 0x005669ec | FUN_006669ec */

void FUN_006669ec(void)

{
  int iVar1;
  
                    /* try { // try from 00666a1c to 00766a3f has its CatchHandler @ 006665e0 */
  if (((DAT_009816a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009816a0), iVar1 != 0)) {
                    /* try { // try from 00666a40 to 00766a4b has its CatchHandler @ 00666f54 */
    DAT_00981404 = 0x1c36387;
    __cxa_atexit(FUN_00666a6c,&DAT_00981404,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009816a0);
    return;
  }
                    /* try { // try from 00666a14 to 00766a1b has its CatchHandler @ 00666f28 */
  return;
}


/* ELF VA 0x00566a6c | FUN_00666a6c */

void FUN_00666a6c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00566a7c | FUN_00666a7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00666a7c(void)

{
  int iVar1;
  
  if (((DAT_009816b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009816b8), iVar1 != 0)) {
                    /* try { // try from 00666ad8 to 00766af3 has its CatchHandler @ 00666f2c */
    _DAT_00981408 = 0x1cba323;
    __cxa_atexit(FUN_00666afc,&DAT_00981408,&PTR_LOOP_008764b0);
                    /* try { // try from 00666af4 to 00766b1b has its CatchHandler @ 006665e0 */
    FUN_00850a04(&DAT_009816b8);
    return;
  }
  return;
}


/* ELF VA 0x00566afc | FUN_00666afc */

void FUN_00666afc(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00566b0c | FUN_00666b0c */

void FUN_00666b0c(void)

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
  
                    /* try { // try from 00666b1c to 00766b27 has its CatchHandler @ 00666f58 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xefa690a601ed38;
  local_50 = 0xcef9f91ae01d039;
  uStack_38 = 0xef97913b51bc5c;
  uStack_40 = 0x6983fdffcb6cbdc9;
  local_31 = 7;
  uStack_30 = 0x3f95919900ec38;
  if (((DAT_009816d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009816d0), iVar2 != 0)) {
    FUN_00666bec(&DAT_00981b1b,&local_50);
    __cxa_atexit(FUN_00666d34,&DAT_00981b1b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009816d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00566bec | FUN_00666bec */

void FUN_00666bec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00666c08 to 00766c0f has its CatchHandler @ 00666f30 */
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
                    /* try { // try from 00666c74 to 00766c7b has its CatchHandler @ 00666ee4 */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00666c7c to 00766ccb has its CatchHandler @ 006665e0 */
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
                    /* try { // try from 00666ccc to 00766cd7 has its CatchHandler @ 00666ec4 */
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
  return;
}


/* ELF VA 0x00566d34 | FUN_00666d34 */

void FUN_00666d34(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00566d48 | FUN_00666d48 */

void FUN_00666d48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
                    /* try { // try from 00666d80 to 00766d8f has its CatchHandler @ 00666ed8 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x2d;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x41;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x3f;
    param_1[1] = param_1[1] ^ 0xb93f2d411bd16de9;
    *param_1 = *param_1 ^ 0xb93f2d411bd16de9;
    param_1[3] = param_1[3] ^ 0xb93f2d411bd16de9;
    param_1[2] = param_1[2] ^ 0xb93f2d411bd16de9;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1bd16de9;
  }
  return;
}


/* ELF VA 0x00566dbc | FUN_00666dbc */

undefined * FUN_00666dbc(void)

{
  int iVar1;
  
                    /* try { // try from 00666e00 to 00766e07 has its CatchHandler @ 00666f48 */
  if (((DAT_009816e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009816e0), iVar1 != 0)) {
    FUN_00666e58();
    FUN_00667024(&DAT_00981a42);
                    /* try { // try from 00666e1c to 00766e23 has its CatchHandler @ 00666ef8 */
    DAT_009816d8 = &DAT_00981a42;
    FUN_00850a04(&DAT_009816e0);
                    /* try { // try from 00666e38 to 00766e3f has its CatchHandler @ 00666ef4 */
    return DAT_009816d8;
  }
                    /* try { // try from 00666de4 to 00766deb has its CatchHandler @ 00666f4c */
  return DAT_009816d8;
}


/* ELF VA 0x00566e58 | FUN_00666e58 */

void FUN_00666e58(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x15;
  local_50 = 0x96f73d482e4f3f15;
  uStack_3f = 0xc57369fcb9264f0a;
  uStack_47 = 0x9ef700492f4f36;
  uStack_40 = 0x14;
                    /* catch() { ... } // from try @ 00666ccc with catch @ 00666ec4 */
  if (((DAT_009816e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009816e8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00666d80 with catch @ 00666ed8 */
                    /* catch() { ... } // from try @ 00666644 with catch @ 00666edc */
                    /* catch() { ... } // from try @ 00666888 with catch @ 00666ee0
                       catch() { ... } // from try @ 00666e50 with catch @ 00666ee0 */
                    /* catch() { ... } // from try @ 00666c74 with catch @ 00666ee4 */
    FUN_00666f38(&DAT_00981a42,&local_50);
                    /* catch() { ... } // from try @ 006667b4 with catch @ 00666ee8 */
                    /* catch() { ... } // from try @ 006667c8 with catch @ 00666eec */
                    /* catch() { ... } // from try @ 00666bd4 with catch @ 00666ef0 */
                    /* catch() { ... } // from try @ 00666e38 with catch @ 00666ef4 */
                    /* catch() { ... } // from try @ 00666e1c with catch @ 00666ef8 */
                    /* catch() { ... } // from try @ 006668f4 with catch @ 00666efc */
    __cxa_atexit(FUN_00667010,&DAT_00981a42,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00666908 with catch @ 00666f04 */
    FUN_00850a04(&DAT_009816e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00566f38 | FUN_00666f38 */

void FUN_00666f38(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
                    /* catch() { ... } // from try @ 00666e00 with catch @ 00666f48 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00666de4 with catch @ 00666f4c */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00666a40 with catch @ 00666f54 */
                    /* catch() { ... } // from try @ 00666b1c with catch @ 00666f58 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0066671c with catch @ 00666f70 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00667088 with catch @ 00666fa8 */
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


/* ELF VA 0x00567010 | FUN_00667010 */

void FUN_00667010(undefined8 *param_1)

{
                    /* try { // try from 00667014 to 0076701b has its CatchHandler @ 006670cc */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
                    /* try { // try from 00667020 to 00767027 has its CatchHandler @ 006670c8 */
  return;
}


/* ELF VA 0x00567024 | FUN_00667024 */

void FUN_00667024(ulong *param_1)

{
                    /* try { // try from 0066702c to 00767033 has its CatchHandler @ 006670c4 */
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* try { // try from 00667038 to 0076703f has its CatchHandler @ 006670c0 */
                    /* try { // try from 00667044 to 0076704b has its CatchHandler @ 006670bc */
                    /* try { // try from 00667050 to 00767057 has its CatchHandler @ 006670b8 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
                    /* try { // try from 0066705c to 00767063 has its CatchHandler @ 006670b4 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xc5;
    param_1[1] = param_1[1] ^ 0x2327bd999f9f81c5;
    *param_1 = *param_1 ^ 0x2327bd999f9f81c5;
                    /* try { // try from 00667068 to 00767087 has its CatchHandler @ 006670d0 */
    param_1[2] = param_1[2] ^ 0x2327bd999f9f81c5;
  }
  return;
}


/* ELF VA 0x00567070 | FUN_00667070 */

void FUN_00667070(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00667088 to 007670fb has its CatchHandler @ 00666fa8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0066705c with catch @ 006670b4 */
                    /* catch() { ... } // from try @ 00667050 with catch @ 006670b8 */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00667044 with catch @ 006670bc */
                    /* catch() { ... } // from try @ 00667038 with catch @ 006670c0 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0066702c with catch @ 006670c4 */
                    /* catch() { ... } // from try @ 00667020 with catch @ 006670c8 */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00667014 with catch @ 006670cc */
                    /* catch() { ... } // from try @ 00667068 with catch @ 006670d0 */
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
                    /* try { // try from 006671a8 to 0076723f has its CatchHandler @ 006671a8
                       catch() { ... } // from try @ 006671a8 with catch @ 006671a8
                       catch() { ... } // from try @ 00667250 with catch @ 006671a8
                       catch() { ... } // from try @ 006674f0 with catch @ 006671a8
                       catch() { ... } // from try @ 00667524 with catch @ 006671a8
                       catch() { ... } // from try @ 0066766c with catch @ 006671a8
                       catch() { ... } // from try @ 0066769c with catch @ 006671a8
                       catch() { ... } // from try @ 006679d8 with catch @ 006671a8
                       catch() { ... } // from try @ 00667cc8 with catch @ 006671a8 */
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


/* ELF VA 0x00567228 | FUN_00667228 */

void FUN_00667228(undefined8 *param_1)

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


/* ELF VA 0x00567240 | FUN_00667240 */

void FUN_00667240(void)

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
  
                    /* try { // try from 00667250 to 007674e7 has its CatchHandler @ 006671a8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x6ee1f965d2a5dd00;
  local_50 = 0x6ee1f565daa5e001;
  uStack_38 = 0xe1fd654ffa8c6d;
  uStack_40 = 0xb849735bec78df1;
  local_31 = 0x6b;
  uStack_30 = 0x31f765efa4e901;
  if (((DAT_00981718 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981718), iVar2 != 0)) {
    FUN_00667320(&DAT_00981b43,&local_50);
    __cxa_atexit(FUN_00667468,&DAT_00981b43,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981718);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00567320 | FUN_00667320 */

void FUN_00667320(undefined1 *param_1,undefined1 *param_2)

{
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
  param_1[0x1e] = param_2[0x1e];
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


/* ELF VA 0x00567468 | FUN_00667468 */

void FUN_00667468(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0056747c | FUN_0066747c */

void FUN_0066747c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb5;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x47;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x31;
                    /* try { // try from 006674e8 to 007674ef has its CatchHandler @ 00667df4 */
    param_1[1] = param_1[1] ^ 0xdb3147b56f755dd1;
    *param_1 = *param_1 ^ 0xdb3147b56f755dd1;
    param_1[3] = param_1[3] ^ 0xdb3147b56f755dd1;
    param_1[2] = param_1[2] ^ 0xdb3147b56f755dd1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x6f755dd1;
  }
                    /* try { // try from 006674f0 to 00767517 has its CatchHandler @ 006671a8 */
  return;
}


/* ELF VA 0x005674f4 | FUN_006674f4 */

void FUN_006674f4(void)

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
  uStack_48 = 0xf0e74500;
                    /* try { // try from 00667518 to 00767523 has its CatchHandler @ 00667d94 */
                    /* try { // try from 00667524 to 00767663 has its CatchHandler @ 006671a8 */
  local_50 = 0x74e9d1d1f8e77801;
  uStack_3c = 0x4d59aab8af4b0675;
  uStack_44 = 0x78e9e8d0;
  uStack_40 = 0x2c42b4f1;
  if (((DAT_00981730 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981730), iVar2 != 0)) {
    FUN_006675d4(&DAT_00981a79,&local_50);
    __cxa_atexit(FUN_006676c4,&DAT_00981a79,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981730);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005675d4 | FUN_006675d4 */

void FUN_006675d4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00667664 to 0076766b has its CatchHandler @ 00667de4 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0066766c to 0076768f has its CatchHandler @ 006671a8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00667690 to 0076769b has its CatchHandler @ 00667d90 */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0066769c to 007676c7 has its CatchHandler @ 006671a8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x005676c4 | FUN_006676c4 */

void FUN_006676c4(undefined8 *param_1)

{
                    /* try { // try from 006676c8 to 007676d3 has its CatchHandler @ 00667e30 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
                    /* try { // try from 006676d4 to 007676e3 has its CatchHandler @ 00667e14 */
  return;
}


/* ELF VA 0x005676d8 | FUN_006676d8 */

void FUN_006676d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xc13963014d37c5d1;
    *param_1 = *param_1 ^ 0xc13963014d37c5d1;
    param_1[2] = param_1[2] ^ 0xc13963014d37c5d1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x4d37c5d1;
  }
                    /* try { // try from 0066772c to 0076772f has its CatchHandler @ 00667dd4 */
  return;
}


/* ELF VA 0x00567730 | FUN_00667730 */

void FUN_00667730(void)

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
                    /* try { // try from 00667748 to 0076774f has its CatchHandler @ 00667e04 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xcb356c2eef038361;
  local_50 = 0xaec5582fdc028c61;
  uStack_38 = 0xcba833738e68e104;
  uStack_40 = 0xcb9732478f68e105;
  local_30 = 0x1b99327d8e52e00f;
                    /* try { // try from 006677a0 to 007677a3 has its CatchHandler @ 00667d6c */
  if (((DAT_00981748 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981748), iVar2 != 0)) {
    FUN_00667810(&DAT_00981b94,&local_50);
    __cxa_atexit(FUN_00667960,&DAT_00981b94,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981748);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00567810 | FUN_00667810 */

void FUN_00667810(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00667814 to 00767817 has its CatchHandler @ 00667d3c */
  param_1[0x28] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00667844 to 00767847 has its CatchHandler @ 00667d2c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00667874 to 00767877 has its CatchHandler @ 00667d1c */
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


/* ELF VA 0x00567960 | FUN_00667960 */

void FUN_00667960(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00567974 | FUN_00667974 */

void FUN_00667974(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x1b15e3ff5fd331b1;
    *param_1 = *param_1 ^ 0x1b15e3ff5fd331b1;
    param_1[3] = param_1[3] ^ 0x1b15e3ff5fd331b1;
    param_1[2] = param_1[2] ^ 0x1b15e3ff5fd331b1;
    param_1[4] = param_1[4] ^ 0x1b15e3ff5fd331b1;
  }
  return;
}


/* ELF VA 0x005679b4 | FUN_006679b4 */

long * FUN_006679b4(long *param_1,byte *param_2,byte *param_3,long *param_4)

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
  
                    /* try { // try from 006679d4 to 007679d7 has its CatchHandler @ 00667d0c */
                    /* try { // try from 006679d8 to 00767a23 has its CatchHandler @ 006671a8 */
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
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
          goto joined_r0x00667b78;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_00667abc;
        }
      }
                    /* try { // try from 00667a24 to 00767a27 has its CatchHandler @ 00667cfc */
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_00667abc:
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
  lVar10 = param_4[1];
  plVar9[7] = *param_4;
  plVar9[8] = lVar10;
  if (lVar10 != 0) {
    FUN_0086d320(1,lVar10 + 8);
  }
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
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x00667b78:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00667bcc to 00767bdb has its CatchHandler @ 00667d4c */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00567bd0 | FUN_00667bd0 */

void FUN_00667bd0(void)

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
                    /* try { // try from 00667c00 to 00767c07 has its CatchHandler @ 00667df4 */
  uStack_58 = 0x80dcf916e94b17f6;
  local_60 = 0xbdddc717e84bb51d;
  uStack_48 = 0xa9e7d84a14f6;
  uStack_50 = 0xbaddcc17de4a1bf6;
  uStack_3a = 0x79728723459adfb8;
  local_42 = 0xdfb9;
  uStack_40 = 0xa97187234595;
  if (((DAT_00981760 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981760), iVar2 != 0)) {
    FUN_00667cb0(&DAT_00981c70,&local_60);
    __cxa_atexit(FUN_00667e30,&DAT_00981c70,&PTR_LOOP_008764b0);
                    /* try { // try from 00667c78 to 00767c7f has its CatchHandler @ 00667de4 */
    FUN_00850a04(&DAT_00981760);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00567cb0 | FUN_00667cb0 */

void FUN_00667cb0(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00667cb8 to 00767cc7 has its CatchHandler @ 00667cec */
  param_1[0x2e] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00667cc8 to 00767e57 has its CatchHandler @ 006671a8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00667c88 with catch @ 00667cdc */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00667cb8 with catch @ 00667cec */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00667a24 with catch @ 00667cfc */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 006679d4 with catch @ 00667d0c */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00667874 with catch @ 00667d1c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00667844 with catch @ 00667d2c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00667814 with catch @ 00667d3c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00667bcc with catch @ 00667d4c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 00667240 with catch @ 00667d5c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 006677a0 with catch @ 00667d6c */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00667690 with catch @ 00667d90 */
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00667518 with catch @ 00667d94 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0066772c with catch @ 00667dd4 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 00667664 with catch @ 00667de4
                       catch() { ... } // from try @ 00667c78 with catch @ 00667de4 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 006674e8 with catch @ 00667df4
                       catch() { ... } // from try @ 00667c00 with catch @ 00667df4 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 00667748 with catch @ 00667e04 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 006676d4 with catch @ 00667e14 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  return;
}


/* ELF VA 0x00567e30 | FUN_00667e30 */

void FUN_00667e30(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00567e44 | FUN_00667e44 */

void FUN_00667e44(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00667eb0 with catch @ 00667e58
                       catch() { ... } // from try @ 00667f5c with catch @ 00667e58 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe2bbc2d112f0c5c8;
  local_40 = 0xbee8dfde50f4d5d5;
  local_30 = 0xa9;
                    /* try { // try from 00667eb0 to 00767edf has its CatchHandler @ 00667e58 */
  if (((DAT_00981778 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981778), iVar2 != 0)) {
    FUN_00667f5c(&DAT_009819bc,&local_40);
                    /* try { // try from 00667ee0 to 00767ee7 has its CatchHandler @ 00668064 */
    __cxa_atexit(FUN_00667ff4,&DAT_009819bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981778);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00667ea8 to 00767eaf has its CatchHandler @ 00668014 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00567f24 | FUN_00667f24 */

void FUN_00667f24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* try { // try from 00667f44 to 00767f4b has its CatchHandler @ 00667fec */
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* try { // try from 00667f50 to 00767f5b has its CatchHandler @ 0066802c */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa9;
    param_1[1] = param_1[1] ^ 0xd381b1bf7d99b1a9;
    *param_1 = *param_1 ^ 0xd381b1bf7d99b1a9;
  }
  return;
}


/* ELF VA 0x00567f5c | FUN_00667f5c */

void FUN_00667f5c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00667f44 with catch @ 00667fec */
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x00567ff4 | FUN_00667ff4 */

void FUN_00667ff4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00568004 | FUN_00668004 */

void FUN_00668004(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00667ea8 with catch @ 00668014 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00667f50 with catch @ 0066802c */
  uStack_38 = 0x52916cecd835426b;
  local_40 = 0x44cc26f6d529426a;
  local_30 = 0x379024fcc132427a;
  if (((DAT_00981790 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981790), iVar2 != 0)) {
    FUN_006680e4(&DAT_00981a29,&local_40);
    __cxa_atexit(FUN_006681b4,&DAT_00981a29,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981790);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00667ee0 with catch @ 00668064 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005680e4 | FUN_006680e4 */

void FUN_006680e4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005681b4 | FUN_006681b4 */

void FUN_006681b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005681c4 | FUN_006681c4 */

void FUN_006681c4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x37e3419fb3472d09;
    *param_1 = *param_1 ^ 0x37e3419fb3472d09;
    param_1[2] = param_1[2] ^ 0x37e3419fb3472d09;
  }
  return;
}


/* ELF VA 0x00568200 | FUN_00668200 */

void FUN_00668200(void)

{
  int iVar1;
  
  if (((DAT_009817a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009817a8), iVar1 != 0)) {
    DAT_0098145e = 1;
    DAT_00981458 = 0xd62b446f;
    DAT_0098145c = 0x41ec;
    __cxa_atexit(FUN_006682dc,&DAT_00981458,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009817a8);
    return;
  }
  return;
}


/* ELF VA 0x00568290 | FUN_00668290 */

void FUN_00668290(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x41;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *param_1 = *param_1 ^ 0xb3472d09;
  }
  return;
}


/* ELF VA 0x005682dc | FUN_006682dc */

void FUN_006682dc(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005682ec | FUN_006682ec */

void FUN_006682ec(void)

{
  int iVar1;
  
  if (((DAT_009817c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009817c0), iVar1 != 0)) {
    DAT_00981990 = 0xe4be520e3ded3a2;
    DAT_00981998 = 0x1bfc9be;
    __cxa_atexit(FUN_006683c8,&DAT_00981990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009817c0);
    return;
  }
  return;
}


/* ELF VA 0x00568374 | FUN_00668374 */

void FUN_00668374(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* catch() { ... } // from try @ 00668408 with catch @ 0066838c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xbf;
    *param_1 = *param_1 ^ 0x7d21cb4597bfa7d1;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x005683c8 | FUN_006683c8 */

void FUN_006683c8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005683d8 | FUN_006683d8 */

void FUN_006683d8(void)

{
  int iVar1;
  
                    /* try { // try from 00668408 to 0076844f has its CatchHandler @ 0066838c */
  if (((DAT_009817d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009817d8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00668400 with catch @ 00668424 */
    DAT_009819a0 = 0x72999f0a795c474e;
    DAT_009819a8 = 0x13d5d52;
    __cxa_atexit(FUN_006684b0,&DAT_009819a0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006684cc with catch @ 00668450 */
    FUN_00850a04(&DAT_009817d8);
    return;
  }
                    /* try { // try from 00668400 to 00768407 has its CatchHandler @ 00668424 */
  return;
}


/* ELF VA 0x00568460 | FUN_00668460 */

void FUN_00668460(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x33;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x3d;
    *param_1 = *param_1 ^ 0x1f3b16f0d3d333d;
  }
  return;
}


/* ELF VA 0x005684b0 | FUN_006684b0 */

void FUN_006684b0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005684c0 | FUN_006684c0 */

void FUN_006684c0(void)

{
  int iVar1;
  
                    /* try { // try from 006684c4 to 007684cb has its CatchHandler @ 006684e8 */
                    /* try { // try from 006684cc to 00768513 has its CatchHandler @ 00668450 */
  if (((DAT_009817f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009817f0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00668594 with catch @ 00668514 */
    DAT_00981466 = 1;
    DAT_00981460 = 0xdc2f627f;
    DAT_00981464 = 0x733c;
    __cxa_atexit(FUN_006685a0,&DAT_00981460,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009817f0);
    return;
  }
                    /* catch() { ... } // from try @ 006684c4 with catch @ 006684e8 */
  return;
}


/* ELF VA 0x00568550 | FUN_00668550 */

void FUN_00668550(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 00668588 to 00768593 has its CatchHandler @ 006685ac */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4f;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x73;
                    /* try { // try from 00668594 to 007685db has its CatchHandler @ 00668514 */
    *param_1 = *param_1 ^ 0xb9430b19;
  }
  return;
}

