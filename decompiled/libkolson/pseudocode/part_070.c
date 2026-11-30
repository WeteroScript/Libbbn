/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x005c39f8 | FUN_006c39f8 */

void FUN_006c39f8(long param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
                    /* try { // try from 006c3a14 to 007c3a23 has its CatchHandler @ 006c4224 */
    free(*(void **)(param_1 + 0x70));
  }
  plVar2 = *(long **)(param_1 + 0x58);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  __ptr = *(void **)(param_1 + 0x28);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x30) = __ptr;
    free(__ptr);
  }
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c48);
  if (*(char *)(param_1 + 0x20) != '\0') {
                    /* try { // try from 006c3a88 to 007c3a8b has its CatchHandler @ 006c4210 */
    FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c50);
  }
  return;
}


/* ELF VA 0x005c3a9c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005c3aa4 | FUN_006c3aa4 */

long * FUN_006c3aa4(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
          goto joined_r0x006c3c4c;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_006c3ba4;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_006c3ba4:
  plVar9 = (long *)FUN_0086ab34(0x48);
  pbVar10 = (byte *)*param_4;
                    /* try { // try from 006c3bb8 to 007c3bbb has its CatchHandler @ 006c4234 */
                    /* try { // try from 006c3bbc to 007c3bcb has its CatchHandler @ 006c4254 */
  if ((*pbVar10 & 1) == 0) {
    lVar15 = *(long *)(pbVar10 + 8);
    lVar14 = *(long *)pbVar10;
                    /* try { // try from 006c3bcc to 007c3dff has its CatchHandler @ 006c264c */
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
joined_r0x006c3c4c:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x005c3ca0 | FUN_006c3ca0 */

void FUN_006c3ca0(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      if (*(long *)((long)__ptr + 0x40) != 0) {
        FUN_00825464();
      }
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x30));
      }
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005c3d04 | FUN_006c3d04 */

undefined1  [16] FUN_006c3d04(long *param_1,byte *param_2,long *param_3,long *param_4)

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
  long lVar12;
  undefined1 auVar13 [16];
  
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
          goto LAB_006c3e70;
        }
        plVar7 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar10 = plVar9 + 1;
          goto LAB_006c3df8;
        }
      }
      plVar7 = (long *)*plVar9;
      plVar10 = plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
  }
LAB_006c3df8:
                    /* try { // try from 006c3e00 to 007c3e07 has its CatchHandler @ 006c437c */
  plVar5 = (long *)FUN_0086ab34(0x48);
  lVar12 = param_3[1];
  lVar11 = *param_3;
  *param_3 = 0;
  param_3[1] = 0;
  lVar8 = param_3[2];
  param_3[2] = 0;
                    /* try { // try from 006c3e1c to 007c3e3f has its CatchHandler @ 006c4378 */
  plVar5[5] = lVar12;
  plVar5[4] = lVar11;
  lVar12 = param_4[1];
  lVar11 = *param_4;
  plVar5[6] = lVar8;
  plVar5[8] = lVar12;
  plVar5[7] = lVar11;
  *param_4 = 0;
  param_4[1] = 0;
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = (long)plVar9;
  *plVar10 = (long)plVar5;
  plVar7 = plVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar7 = (long *)*plVar10;
  }
  FUN_003232f4(param_1[1],plVar7);
  uVar6 = 1;
  param_1[2] = param_1[2] + 1;
  plVar9 = plVar5;
LAB_006c3e70:
  auVar13._8_8_ = uVar6;
  auVar13._0_8_ = plVar9;
  return auVar13;
}


/* ELF VA 0x005c3e94 | FUN_006c3e94 */

void FUN_006c3e94(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_006c3e94(*param_1);
  FUN_006c3e94(param_1[1]);
  FUN_0086d350(-param_1[8],&DAT_00986280);
                    /* try { // try from 006c3ed8 to 007c3edb has its CatchHandler @ 006c4134 */
  FUN_0086d350(-param_1[8],&DAT_00985c48);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0086d350(-param_1[8],&DAT_00985c50);
  }
  plVar2 = (long *)param_1[6];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


/* ELF VA 0x005c3f60 | _INIT_66 */

void _INIT_66(void)

{
  DAT_009863b0 = 0;
  DAT_009863a8 = 0;
  DAT_009863a0 = &DAT_009863a8;
  __cxa_atexit(FUN_006c01b0,&DAT_009863a0,&PTR_LOOP_008764b0);
  DAT_009863c0 = 0;
  DAT_009863b8 = &DAT_009863c0;
                    /* try { // try from 006c3fbc to 007c3fc3 has its CatchHandler @ 006c4230 */
  DAT_009863c8 = 0;
  __cxa_atexit(FUN_006c1b98,&DAT_009863b8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x005c3fd4 | FUN_006c3fd4 */

void FUN_006c3fd4(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)param_1[2];
  if (puVar8 == puVar6) {
                    /* catch() { ... } // from try @ 006c3fd4 with catch @ 006c4144 */
    param_1[5] = 0;
    uVar3 = 0;
    puVar8 = puVar6;
                    /* catch() { ... } // from try @ 006c39b4 with catch @ 006c4158 */
  }
  else {
                    /* try { // try from 006c4010 to 007c4013 has its CatchHandler @ 006c4124 */
    uVar4 = param_1[4];
    uVar3 = param_1[5] + uVar4;
    plVar9 = puVar6 + uVar4 / 0x55;
    lVar11 = *plVar9 + (uVar4 % 0x55) * 0x30;
                    /* try { // try from 006c404c to 007c404f has its CatchHandler @ 006c4110 */
    lVar10 = puVar6[uVar3 / 0x55] + (uVar3 % 0x55) * 0x30;
    if (lVar11 != lVar10) {
      do {
        plVar5 = *(long **)(lVar11 + 0x28);
        if ((plVar5 == (long *)0x0) ||
           (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar1 != 0)) {
          plVar5 = *(long **)(lVar11 + 0x10);
        }
        else {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_00825464(plVar5);
          plVar5 = *(long **)(lVar11 + 0x10);
        }
        if ((plVar5 != (long *)0x0) &&
           (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar1 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_00825464(plVar5);
        }
                    /* try { // try from 006c40d4 to 007c40d7 has its CatchHandler @ 006c4100 */
                    /* try { // try from 006c40d8 to 007c4467 has its CatchHandler @ 006c264c */
        lVar11 = lVar11 + 0x30;
        if (lVar11 - *plVar9 == 0xff0) {
          plVar9 = plVar9 + 1;
          lVar11 = *plVar9;
        }
      } while (lVar11 != lVar10);
      puVar6 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar11 = (long)puVar8 - (long)puVar6;
                    /* catch() { ... } // from try @ 006c40d4 with catch @ 006c4100 */
    while (uVar3 = lVar11 >> 3, 2 < uVar3) {
      free((void *)*puVar6);
                    /* catch() { ... } // from try @ 006c404c with catch @ 006c4110 */
      puVar8 = (undefined8 *)param_1[2];
      puVar6 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar6;
      lVar11 = (long)puVar8 - (long)puVar6;
                    /* catch() { ... } // from try @ 006c4010 with catch @ 006c4124 */
    }
  }
  if (uVar3 == 1) {
    uVar2 = 0x2a;
  }
  else {
                    /* catch() { ... } // from try @ 006c3ed8 with catch @ 006c4134 */
    if (uVar3 != 2) goto LAB_006c416c;
    uVar2 = 0x55;
  }
  param_1[4] = uVar2;
LAB_006c416c:
  if (puVar6 != puVar8) {
    do {
      puVar7 = puVar6 + 1;
                    /* catch() { ... } // from try @ 006c397c with catch @ 006c4174 */
      free((void *)*puVar6);
      puVar6 = puVar7;
    } while (puVar7 != puVar8);
                    /* catch() { ... } // from try @ 006c39ec with catch @ 006c4184 */
    lVar11 = param_1[2];
    if (lVar11 != param_1[1]) {
                    /* catch() { ... } // from try @ 006c390c with catch @ 006c4194 */
                    /* catch() { ... } // from try @ 006c3900 with catch @ 006c4198 */
                    /* catch() { ... } // from try @ 006c38f4 with catch @ 006c419c */
                    /* catch() { ... } // from try @ 006c38e8 with catch @ 006c41a0 */
      param_1[2] = lVar11 + ((param_1[1] - lVar11) + 7U & 0xfffffffffffffff8);
    }
  }
                    /* catch() { ... } // from try @ 006c38dc with catch @ 006c41a4 */
                    /* catch() { ... } // from try @ 006c38d0 with catch @ 006c41a8 */
  if ((void *)*param_1 == (void *)0x0) {
                    /* catch() { ... } // from try @ 006c3878 with catch @ 006c41cc */
                    /* catch() { ... } // from try @ 006c3838 with catch @ 006c41e0 */
    return;
  }
                    /* catch() { ... } // from try @ 006c38c4 with catch @ 006c41ac */
                    /* catch() { ... } // from try @ 006c38b8 with catch @ 006c41b0 */
  free((void *)*param_1);
  return;
}


/* ELF VA 0x005c41e4 | FUN_006c41e4 */

void FUN_006c41e4(long param_1)

{
  FUN_006c774c(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c41f0 | FUN_006c41f0 */

void FUN_006c41f0(long param_1)

{
                    /* catch() { ... } // from try @ 006c393c with catch @ 006c41f4 */
  FUN_006c779c(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c41fc | FUN_006c41fc */

void FUN_006c41fc(long param_1)

{
  FUN_006c7588(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c4208 | FUN_006c4208 */

void FUN_006c4208(long param_1)

{
                    /* catch() { ... } // from try @ 006c3a88 with catch @ 006c4210 */
  FUN_006cbd08(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c4214 | FUN_006c4214 */

void FUN_006c4214(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  void *__ptr;
  void *pvVar3;
  
                    /* catch() { ... } // from try @ 006c2828 with catch @ 006c421c */
                    /* catch() { ... } // from try @ 006c3a14 with catch @ 006c4224 */
                    /* catch() { ... } // from try @ 006c29d4 with catch @ 006c4228 */
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
                    /* catch() { ... } // from try @ 006c3fbc with catch @ 006c4230 */
  pvVar3 = (void *)param_1[1];
                    /* catch() { ... } // from try @ 006c3bb8 with catch @ 006c4234 */
                    /* catch() { ... } // from try @ 006c3378 with catch @ 006c423c */
  if (pvVar3 == __ptr) {
    param_1[1] = __ptr;
                    /* catch() { ... } // from try @ 006c2834 with catch @ 006c424c
                       catch() { ... } // from try @ 006c286c with catch @ 006c424c */
                    /* catch() { ... } // from try @ 006c3bbc with catch @ 006c4254 */
    free(__ptr);
    return;
  }
  do {
    plVar2 = *(long **)((long)pvVar3 + -8);
                    /* catch() { ... } // from try @ 006c2be8 with catch @ 006c4274 */
                    /* catch() { ... } // from try @ 006c3394 with catch @ 006c4278
                       catch() { ... } // from try @ 006c3414 with catch @ 006c4278
                       catch() { ... } // from try @ 006c37dc with catch @ 006c4278 */
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* catch() { ... } // from try @ 006c3650 with catch @ 006c4290 */
      FUN_00825464(plVar2);
    }
                    /* catch() { ... } // from try @ 006c27d8 with catch @ 006c425c */
    pvVar3 = (void *)((long)pvVar3 + -0x10);
                    /* catch() { ... } // from try @ 006c33b0 with catch @ 006c4264 */
  } while (pvVar3 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}


/* ELF VA 0x005c42cc | FUN_006c42cc */

void FUN_006c42cc(long param_1)

{
  FUN_006c79b4(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c42d8 | FUN_006c42d8 */

void FUN_006c42d8(long param_1)

{
                    /* catch() { ... } // from try @ 006c3628 with catch @ 006c42dc */
  FUN_006c79fc(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c42e4 | FUN_006c42e4 */

void FUN_006c42e4(byte *param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x40);
                    /* catch() { ... } // from try @ 006c3604 with catch @ 006c42fc */
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
                    /* catch() { ... } // from try @ 006c35dc with catch @ 006c431c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x30);
                    /* catch() { ... } // from try @ 006c2b30 with catch @ 006c432c */
                    /* catch() { ... } // from try @ 006c2f6c with catch @ 006c4330 */
                    /* catch() { ... } // from try @ 006c2cdc with catch @ 006c4338 */
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
                    /* catch() { ... } // from try @ 006c2fa0 with catch @ 006c4340 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* catch() { ... } // from try @ 006c2c44 with catch @ 006c4350 */
    FUN_00825464(plVar3);
  }
                    /* catch() { ... } // from try @ 006c2c1c with catch @ 006c4358 */
  plVar3 = *(long **)(param_1 + 0x20);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
                    /* catch() { ... } // from try @ 006c2f84 with catch @ 006c4370 */
    bVar1 = *param_1;
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
                    /* catch() { ... } // from try @ 006c3e1c with catch @ 006c4378 */
                    /* catch() { ... } // from try @ 006c3e00 with catch @ 006c437c */
                    /* catch() { ... } // from try @ 006c3014 with catch @ 006c4380
                       catch() { ... } // from try @ 006c349c with catch @ 006c4380 */
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x005c43bc | FUN_006c43bc */

void FUN_006c43bc(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
                    /* catch() { ... } // from try @ 006c2ac0 with catch @ 006c43d8 */
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    FUN_006c7804(__ptr + 2);
                    /* catch() { ... } // from try @ 006c2ab0 with catch @ 006c43e8
                       catch() { ... } // from try @ 006c2aec with catch @ 006c43e8
                       catch() { ... } // from try @ 006c2b44 with catch @ 006c43e8 */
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


/* ELF VA 0x005c4430 | FUN_006c4430 */

void FUN_006c4430(long *param_1)

{
  FUN_0086d350(-*param_1,&DAT_00985c48);
  if ((char)param_1[1] != '\0') {
                    /* catch() { ... } // from try @ 006c44c0 with catch @ 006c4468 */
    FUN_0086d350(-*param_1,&DAT_00985c50);
  }
  return;
}


/* ELF VA 0x005c4484 | FUN_006c4484 */

void FUN_006c4484(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  void *__ptr;
  void *pvVar3;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == __ptr) {
                    /* try { // try from 006c44b4 to 007c44bf has its CatchHandler @ 006c44ec */
    param_1[1] = __ptr;
                    /* try { // try from 006c44c0 to 007c4503 has its CatchHandler @ 006c4468 */
    free(__ptr);
    return;
  }
  do {
    plVar2 = *(long **)((long)pvVar3 + -8);
                    /* catch() { ... } // from try @ 006c44b4 with catch @ 006c44ec */
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* catch() { ... } // from try @ 006c455c with catch @ 006c4504 */
      FUN_00825464(plVar2);
    }
    pvVar3 = (void *)((long)pvVar3 + -0x10);
  } while (pvVar3 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}


/* ELF VA 0x005c453c | FUN_006c453c */

void FUN_006c453c(long param_1)

{
  FUN_006c7660(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c4548 | FUN_006c4548 */

void FUN_006c4548(long param_1)

{
                    /* try { // try from 006c4550 to 007c455b has its CatchHandler @ 006c4588 */
  FUN_006c7b58(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c4554 | FUN_006c4554 */

void FUN_006c4554(ulong param_1)

{
  undefined8 *__ptr;
  undefined8 *puVar1;
  bool bVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
                    /* try { // try from 006c455c to 007c459f has its CatchHandler @ 006c4504 */
  FUN_00828ec4(&DAT_00986a90);
  pcVar3 = (char *)FUN_0086c640(&DAT_0093cba8);
                    /* catch() { ... } // from try @ 006c4550 with catch @ 006c4588 */
  if (*pcVar3 == '\0') {
    if (DAT_00986868 != (undefined8 *)0x0) {
      puVar5 = &DAT_00986868;
      puVar8 = DAT_00986868;
      do {
        puVar6 = puVar8;
        if ((ulong)puVar8[4] < param_1) {
          puVar6 = puVar5;
          puVar8 = puVar8 + 1;
        }
        puVar8 = (undefined8 *)*puVar8;
        puVar5 = puVar6;
      } while (puVar8 != (undefined8 *)0x0);
                    /* try { // try from 006c45ec to 007c45f7 has its CatchHandler @ 006c4624 */
      if (((undefined8 **)puVar6 != &DAT_00986868) && ((ulong)puVar6[4] <= param_1)) {
                    /* try { // try from 006c45f8 to 007c463b has its CatchHandler @ 006c45a0 */
        puVar8 = puVar6;
        puVar5 = (undefined8 *)puVar6[1];
        if ((undefined8 *)puVar6[1] == (undefined8 *)0x0) {
          do {
            puVar4 = (undefined8 *)puVar8[2];
            bVar2 = (undefined8 *)*puVar4 != puVar8;
            puVar8 = puVar4;
          } while (bVar2);
        }
        else {
          do {
            puVar4 = puVar5;
            puVar5 = (undefined8 *)*puVar4;
          } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
        }
                    /* catch() { ... } // from try @ 006c45ec with catch @ 006c4624 */
        if (DAT_00986860 == puVar6) {
          DAT_00986860 = puVar4;
        }
                    /* catch() { ... } // from try @ 006c4694 with catch @ 006c463c */
        DAT_00986870 = DAT_00986870 + -1;
        FUN_0036f124(DAT_00986868,puVar6);
        free(puVar6);
      }
    }
    puVar8 = DAT_00986890;
    if (DAT_00986890 != &DAT_00986898) {
      do {
        puVar7 = puVar8 + 8;
                    /* try { // try from 006c4688 to 007c4693 has its CatchHandler @ 006c46c0 */
        puVar4 = (undefined8 *)*puVar7;
        puVar5 = puVar7;
        puVar6 = puVar4;
        if (puVar4 != (undefined8 *)0x0) {
          do {
            __ptr = puVar6;
            puVar1 = puVar6;
            if ((ulong)puVar6[4] < param_1) {
              __ptr = puVar5;
              puVar1 = puVar6 + 1;
            }
            puVar5 = __ptr;
            puVar6 = (undefined8 *)*puVar1;
          } while ((undefined8 *)*puVar1 != (undefined8 *)0x0);
                    /* catch() { ... } // from try @ 006c4688 with catch @ 006c46c0 */
          if ((__ptr != puVar7) && ((ulong)__ptr[4] <= param_1)) {
            puVar6 = (undefined8 *)__ptr[1];
            if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
              do {
                puVar7 = (undefined8 *)puVar5[2];
                bVar2 = (undefined8 *)*puVar7 != puVar5;
                puVar5 = puVar7;
              } while (bVar2);
            }
            else {
              do {
                puVar7 = puVar6;
                    /* catch() { ... } // from try @ 006c4730 with catch @ 006c46d8 */
                puVar6 = (undefined8 *)*puVar7;
              } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
            }
            if ((undefined8 *)puVar8[7] == __ptr) {
              puVar8[7] = puVar7;
            }
            puVar8[9] = puVar8[9] + -1;
            FUN_0036f124(puVar4,__ptr);
            free(__ptr);
          }
        }
                    /* try { // try from 006c4724 to 007c472f has its CatchHandler @ 006c475c */
        puVar5 = (undefined8 *)puVar8[1];
        if ((undefined8 *)puVar8[1] == (undefined8 *)0x0) {
          do {
            puVar6 = (undefined8 *)puVar8[2];
            bVar2 = (undefined8 *)*puVar6 != puVar8;
            puVar8 = puVar6;
          } while (bVar2);
        }
        else {
          do {
            puVar6 = puVar5;
                    /* try { // try from 006c4730 to 007c4773 has its CatchHandler @ 006c46d8 */
            puVar5 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
        }
        puVar8 = puVar6;
      } while (puVar6 != &DAT_00986898);
    }
  }
                    /* catch() { ... } // from try @ 006c45f8 with catch @ 006c45a0 */
  FUN_00828ef0(&DAT_00986a90);
  return;
}


/* ELF VA 0x005c4754 | FUN_006c4754 */

byte FUN_006c4754(void)

{
                    /* catch() { ... } // from try @ 006c4724 with catch @ 006c475c */
  return DAT_009864a0 & 1;
}


/* ELF VA 0x005c476c | FUN_006c476c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c476c(void)

{
  long *plVar1;
  undefined1 uVar2;
  long lVar3;
  long *plVar4;
  byte *pbVar5;
  char *__src;
  long *plVar6;
  int iVar7;
  undefined1 *puVar8;
  size_t __n;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  void *pvVar16;
  size_t *local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 006c47cc with catch @ 006c4774 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((DAT_009864a0 & 1) != 0) {
                    /* try { // try from 006c47c0 to 007c47cb has its CatchHandler @ 006c47f8 */
                    /* try { // try from 006c47cc to 007c480f has its CatchHandler @ 006c4774 */
    if ((*(long *)(DAT_0095fff0 + 0x34d2c50) != 0) && (*(int *)(DAT_0095fff0 + 0x34d2c58) == 3)) {
      (*(code *)(DAT_0095fff0 + 0x1566430))();
      FUN_00828ec4(&DAT_00986a90);
                    /* catch() { ... } // from try @ 006c47c0 with catch @ 006c47f8 */
      puVar8 = (undefined1 *)FUN_0086c640(&DAT_0093cbc8);
      uVar2 = *puVar8;
      *puVar8 = 1;
                    /* catch() { ... } // from try @ 006c4868 with catch @ 006c4810 */
      local_70 = &local_68;
      local_68 = 0;
      local_60 = (void *)0x0;
      FUN_006c614c(&local_70);
      FUN_006c7588(local_68);
      FUN_006c7588(DAT_009868c8);
      DAT_009868c0 = &DAT_009868c8;
      DAT_009868d0 = 0;
      DAT_009868c8 = 0;
      FUN_006c7588(DAT_009868e0);
      DAT_009868d8 = &DAT_009868e0;
                    /* try { // try from 006c485c to 007c4867 has its CatchHandler @ 006c4894 */
      DAT_009868e8 = 0;
      DAT_009868e0 = 0;
      FUN_006c6b54();
                    /* try { // try from 006c4868 to 007c48ab has its CatchHandler @ 006c4810 */
      FUN_003234a8(&DAT_00986980,DAT_00986988);
      DAT_00986980 = &DAT_00986988;
      DAT_00986990 = 0;
                    /* catch() { ... } // from try @ 006c485c with catch @ 006c4894 */
      DAT_00986988 = 0;
      FUN_003234a8(&DAT_00986998,DAT_009869a0);
      DAT_00986998 = &DAT_009869a0;
      DAT_009869a8 = 0;
                    /* catch() { ... } // from try @ 006c48f8 with catch @ 006c48ac */
      DAT_009869a0 = 0;
      FUN_006c7660(DAT_00986970);
      plVar1 = DAT_00986958;
      DAT_00986968 = &DAT_00986970;
      DAT_00986978 = 0;
      DAT_00986970 = 0;
      plVar15 = DAT_00986950;
      plVar13 = DAT_00986950;
      if (DAT_00986950 != DAT_00986958) {
        do {
          if (*(long *)(*plVar13 + 0x30) != 0) {
                    /* try { // try from 006c48f4 to 007c48f7 has its CatchHandler @ 006c4930 */
                    /* try { // try from 006c48f8 to 007c4947 has its CatchHandler @ 006c48ac */
            (*(code *)(DAT_0095fff0 + 0x1550c3c))();
            *(undefined8 *)(*plVar13 + 0x30) = 0;
          }
          plVar6 = DAT_00986950;
          plVar13 = plVar13 + 2;
          plVar4 = DAT_00986958;
          plVar15 = DAT_00986958;
        } while (plVar13 != plVar1);
        for (; plVar4 != plVar6; plVar4 = plVar4 + -2) {
          plVar13 = (long *)plVar4[-1];
                    /* catch() { ... } // from try @ 006c48f4 with catch @ 006c4930 */
          if ((plVar13 != (long *)0x0) &&
             (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), lVar12 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_00825464(plVar13);
          }
          plVar15 = plVar6;
        }
      }
      DAT_00986958 = plVar15;
      FUN_006c774c(&DAT_00986860,DAT_00986868);
      DAT_00986860 = &DAT_00986868;
      DAT_00986870 = 0;
      DAT_00986868 = 0;
      FUN_0069ec7c(&DAT_00986878,DAT_00986880);
      DAT_00986878 = &DAT_00986880;
      DAT_00986880 = 0;
      DAT_00986888 = 0;
      FUN_006c779c(&DAT_00986890,DAT_00986898);
      DAT_00986890 = &DAT_00986898;
      DAT_00986898 = 0;
      DAT_009868a0 = 0;
      FUN_006c24e8();
      lVar12 = DAT_00986ae8;
      puVar14 = DAT_00986af0;
      if (DAT_00986af8 != 0) {
        while (DAT_00986ae8 = lVar12, puVar14 != (void *)0x0) {
          pvVar16 = (void *)*puVar14;
          FUN_006c7804(puVar14 + 2);
          free(puVar14);
          lVar12 = DAT_00986ae8;
          puVar14 = pvVar16;
        }
        DAT_00986af0 = (undefined8 *)0x0;
        if (lVar12 != 0) {
          lVar9 = 0;
          do {
            *(undefined8 *)(DAT_00986ae0 + lVar9 * 8) = 0;
            lVar9 = lVar9 + 1;
          } while (lVar12 != lVar9);
        }
        DAT_00986af8 = 0;
      }
      lVar12 = DAT_00986b10;
      puVar14 = DAT_00986b18;
      if (DAT_00986b20 != 0) {
        while (DAT_00986b10 = lVar12, puVar14 != (void *)0x0) {
          pvVar16 = (void *)*puVar14;
          FUN_006c7804(puVar14 + 2);
          free(puVar14);
          lVar12 = DAT_00986b10;
          puVar14 = pvVar16;
        }
        DAT_00986b18 = (undefined8 *)0x0;
        if (lVar12 != 0) {
          lVar9 = 0;
          do {
            *(undefined8 *)(DAT_00986b08 + lVar9 * 8) = 0;
            lVar9 = lVar9 + 1;
          } while (lVar12 != lVar9);
        }
        DAT_00986b20 = 0;
      }
      FUN_006c79b4(DAT_00986928);
      DAT_00986928 = 0;
      DAT_00986930 = 0;
      DAT_00986920 = &DAT_00986928;
                    /* catch() { ... } // from try @ 006c4afc with catch @ 006c4ab0 */
      FUN_006c79fc(&DAT_00986938,DAT_00986940);
      DAT_00986940 = 0;
      DAT_00986948 = 0;
      DAT_00986938 = &DAT_00986940;
      FUN_006ba5ec(&DAT_00986820,(DAT_00986b20 + DAT_00986af8 + DAT_00986930) * 0x100);
      FUN_006c7b58(&DAT_009869b0,DAT_009869b8);
                    /* try { // try from 006c4af8 to 007c4afb has its CatchHandler @ 006c4b34 */
      DAT_009869b0 = &DAT_009869b8;
                    /* try { // try from 006c4afc to 007c4b4b has its CatchHandler @ 006c4ab0 */
      DAT_009869c0 = 0;
      DAT_009869b8 = 0;
      if (DAT_00986ba0 == DAT_00986b98) {
                    /* catch() { ... } // from try @ 006c4c40 with catch @ 006c4be8 */
        uVar10 = 0;
        DAT_00986bb8 = 0;
      }
      else {
        uVar10 = DAT_00986bb8 + DAT_00986bb0;
                    /* catch() { ... } // from try @ 006c4af8 with catch @ 006c4b34 */
        puVar14 = DAT_00986b98 + DAT_00986bb0 / 0xaa;
        pbVar11 = (byte *)*puVar14;
                    /* catch() { ... } // from try @ 006c4b98 with catch @ 006c4b4c */
        lVar12 = DAT_00986b98[uVar10 / 0xaa];
        pbVar5 = pbVar11 + (DAT_00986bb0 % 0xaa) * 0x18;
        while (pbVar5 != (byte *)(lVar12 + (uVar10 % 0xaa) * 0x18)) {
          if ((*pbVar5 & 1) == 0) {
            lVar9 = (long)(pbVar5 + 0x18) - (long)pbVar11;
          }
          else {
                    /* try { // try from 006c4b94 to 007c4b97 has its CatchHandler @ 006c4bd0 */
            free(*(void **)(pbVar5 + 0x10));
                    /* try { // try from 006c4b98 to 007c4be7 has its CatchHandler @ 006c4b4c */
            pbVar11 = (byte *)*puVar14;
            lVar9 = (long)(pbVar5 + 0x18) - (long)pbVar11;
          }
          pbVar5 = pbVar5 + 0x18;
          if (lVar9 == 0xff0) {
            puVar14 = puVar14 + 1;
            pbVar11 = (byte *)*puVar14;
            pbVar5 = pbVar11;
          }
        }
                    /* catch() { ... } // from try @ 006c4b94 with catch @ 006c4bd0 */
        DAT_00986bb8 = 0;
        lVar12 = (long)DAT_00986ba0 - (long)DAT_00986b98;
        while (uVar10 = lVar12 >> 3, 2 < uVar10) {
          free((void *)*DAT_00986b98);
          DAT_00986b98 = DAT_00986b98 + 1;
          lVar12 = (long)DAT_00986ba0 - (long)DAT_00986b98;
        }
      }
      plVar13 = DAT_009867f8;
      lVar12 = DAT_009867f0;
      if (uVar10 == 1) {
                    /* try { // try from 006c4c40 to 007c4c83 has its CatchHandler @ 006c4be8 */
        DAT_00986bb0 = 0x55;
      }
      else {
                    /* try { // try from 006c4c34 to 007c4c3f has its CatchHandler @ 006c4c6c */
        if (uVar10 == 2) {
          DAT_00986bb0 = 0xaa;
        }
      }
      if ((DAT_009870c0 == 5) || (DAT_009870c0 == 3)) {
                    /* catch() { ... } // from try @ 006c4c34 with catch @ 006c4c6c */
        if (DAT_009867f8 != (long *)0x0) {
          FUN_0086d320(1,DAT_009867f8 + 1);
        }
        plVar15 = DAT_00986818;
                    /* catch() { ... } // from try @ 006c4cdc with catch @ 006c4c84 */
        DAT_00986810 = lVar12;
        DAT_00986818 = plVar13;
        if ((plVar15 != (long *)0x0) &&
           (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar12 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_00825464(plVar15);
        }
        plVar13 = DAT_00986818;
        lVar12 = DAT_00986810;
        if (DAT_00986818 != (long *)0x0) {
                    /* try { // try from 006c4ccc to 007c4cdb has its CatchHandler @ 006c4d08 */
          FUN_0086d320(1,DAT_00986818 + 1);
        }
        plVar15 = DAT_00986808;
                    /* try { // try from 006c4cdc to 007c4d1f has its CatchHandler @ 006c4c84 */
        DAT_00986800 = lVar12;
        if ((DAT_00986808 != (long *)0x0) &&
           (plVar1 = DAT_00986808 + 1, DAT_00986808 = plVar13,
           lVar12 = FUN_0086d350(0xffffffffffffffff,plVar1), plVar13 = DAT_00986808, lVar12 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
                    /* catch() { ... } // from try @ 006c4ccc with catch @ 006c4d08 */
          FUN_00825464(plVar15);
          plVar13 = DAT_00986808;
        }
        DAT_00986808 = plVar13;
        FUN_006c6ca4(&DAT_00986800);
                    /* catch() { ... } // from try @ 006c4d78 with catch @ 006c4d20 */
        DAT_009864a1 = 1;
        DAT_009870d0 = 0;
        DAT_009870c0 = 0;
      }
      else {
                    /* try { // try from 006c4d78 to 007c4dbb has its CatchHandler @ 006c4d20 */
        if (DAT_00986800 != 0) {
          if (((DAT_00986500 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00986500), iVar7 != 0)) {
            FUN_006c7e30();
            if (DAT_009870b6 != '\0') {
                    /* catch() { ... } // from try @ 006c4e08 with catch @ 006c4e40 */
                    /* catch() { ... } // from try @ 006c4ea4 with catch @ 006c4e58 */
              _DAT_00987040 = _DAT_00987040 ^ 0xf5ffe7333f1b4bad;
              uRam0000000000987048 = uRam0000000000987048 ^ 0xf5ffe7333f1b4bad;
              _DAT_00987050 = _DAT_00987050 ^ 0xf5ffe7333f1b4bad;
              uRam0000000000987058 = uRam0000000000987058 ^ 0xf5ffe7333f1b4bad;
              _DAT_00987060 = _DAT_00987060 ^ 0xf5ffe7333f1b4bad;
              uRam0000000000987068 = uRam0000000000987068 ^ 0xf5ffe7333f1b4bad;
              _DAT_00987070 = _DAT_00987070 ^ 0xf5ffe7333f1b4bad;
              uRam0000000000987078 = uRam0000000000987078 ^ 0xf5ffe7333f1b4bad;
              DAT_009870b6 = '\0';
              _DAT_00987080 = _DAT_00987080 ^ 0xf5ffe7333f1b4bad;
              uRam0000000000987088 = uRam0000000000987088 ^ 0xf5ffe7333f1b4bad;
              _DAT_00987090 = _DAT_00987090 ^ 0xf5ffe7333f1b4bad;
              uRam0000000000987098 = uRam0000000000987098 ^ 0xf5ffe7333f1b4bad;
                    /* try { // try from 006c4ea0 to 007c4ea3 has its CatchHandler @ 006c4edc */
              DAT_009870ae._6_1_ = DAT_009870ae._6_1_ ^ 0x33;
                    /* try { // try from 006c4ea4 to 007c4ef3 has its CatchHandler @ 006c4e58 */
              _DAT_009870a0 = _DAT_009870a0 ^ 0xf5ffe7333f1b4bad;
              uRam00000000009870a8 = uRam00000000009870a8 ^ 0xf5ffe7333f1b4bad;
              DAT_009870ae._7_1_ = DAT_009870ae._7_1_ ^ 0xe7;
              DAT_009870ae._2_4_ = DAT_009870ae._2_4_ ^ 0x3f1b4bad;
            }
            DAT_009864f8 = &DAT_00987040;
            FUN_00850a04(&DAT_00986500);
          }
          __src = DAT_009864f8;
          __n = strlen(DAT_009864f8);
                    /* catch() { ... } // from try @ 006c4d6c with catch @ 006c4da4 */
          if (0xffffffffffffffef < __n) {
                    /* catch() { ... } // from try @ 006c4ea0 with catch @ 006c4edc */
            if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_70);
            }
            goto LAB_006c4f60;
          }
          if (__n < 0x17) {
                    /* catch() { ... } // from try @ 006c4e14 with catch @ 006c4dbc */
            pvVar16 = (void *)((ulong)&local_70 | 1);
            local_70 = (size_t *)CONCAT71(local_70._1_7_,(char)((int)__n << 1));
            if (__n != 0) goto LAB_006c4df0;
          }
          else {
            uVar10 = (__n | 0xf) + 1;
            pvVar16 = (void *)FUN_0086ab34(uVar10);
            local_70 = (size_t *)(uVar10 | 1);
            local_68 = __n;
            local_60 = pvVar16;
LAB_006c4df0:
            memmove(pvVar16,__src,__n);
          }
          *(undefined1 *)((long)pvVar16 + __n) = 0;
                    /* try { // try from 006c4e08 to 007c4e13 has its CatchHandler @ 006c4e40 */
          FUN_006c6f48(&local_70);
          if (((ulong)local_70 & 1) != 0) {
                    /* try { // try from 006c4e14 to 007c4e57 has its CatchHandler @ 006c4dbc */
            free(local_60);
          }
        }
      }
      FUN_006c708c();
      *puVar8 = uVar2;
      FUN_00828ef0(&DAT_00986a90);
    }
    FUN_00692ad8();
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 006c4d6c to 007c4d77 has its CatchHandler @ 006c4da4 */
    return;
  }
LAB_006c4f60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c4f64 | FUN_006c4f64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c4f64(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  
                    /* catch() { ... } // from try @ 006c4f40 with catch @ 006c4f78 */
  FUN_00828d90(&DAT_00986ab8);
  uVar6 = uRam0000000000987168;
  uVar5 = _DAT_00987160;
  uVar4 = uRam0000000000987158;
  uVar2 = _DAT_00987150;
  uVar3 = uRam0000000000987148;
  uVar1 = _DAT_00987140;
                    /* catch() { ... } // from try @ 006c4fdc with catch @ 006c4f90 */
  param_1[8] = DAT_00987170;
  param_1[5] = uVar4;
  param_1[4] = uVar2;
  param_1[7] = uVar6;
  param_1[6] = uVar5;
  bVar7 = DAT_00987178;
  uVar2 = DAT_00987130;
  param_1[1] = _DAT_00987138;
  *param_1 = uVar2;
  param_1[3] = uVar3;
  param_1[2] = uVar1;
  uVar2 = DAT_00987188;
  if ((bVar7 & 1) == 0) {
    uVar1 = CONCAT71(uRam0000000000987179,DAT_00987178);
    param_1[10] = DAT_00987180;
    param_1[9] = uVar1;
    param_1[0xb] = uVar2;
  }
  else {
                    /* try { // try from 006c4fd8 to 007c4fdb has its CatchHandler @ 006c5014 */
                    /* try { // try from 006c4fdc to 007c502b has its CatchHandler @ 006c4f90 */
    FUN_002f188c(param_1 + 9,DAT_00987188,DAT_00987180);
  }
  uVar2 = DAT_009871a0;
  if ((DAT_00987190 & 1) == 0) {
    uVar1 = CONCAT71(uRam0000000000987191,DAT_00987190);
    param_1[0xd] = DAT_00987198;
    param_1[0xc] = uVar1;
    param_1[0xe] = uVar2;
                    /* catch() { ... } // from try @ 006c4fd8 with catch @ 006c5014 */
    FUN_00828dbc(&DAT_00986ab8);
    return;
  }
                    /* catch() { ... } // from try @ 006c5078 with catch @ 006c502c */
  FUN_002f188c(param_1 + 0xc,DAT_009871a0,DAT_00987198);
  FUN_00828dbc(&DAT_00986ab8);
  return;
}


/* ELF VA 0x005c508c | FUN_006c508c */

undefined8 FUN_006c508c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_60;
  long *plStack_58;
  undefined8 uStack_50;
  long *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 006c5074 with catch @ 006c50b0 */
  local_48 = (long *)param_1[1];
  uStack_50 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  plStack_58 = (long *)param_2[1];
  local_60 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
                    /* catch() { ... } // from try @ 006c5120 with catch @ 006c50c8 */
  uVar3 = FUN_006c5198(0,&uStack_50,0,&local_60);
  plVar2 = plStack_58;
  if ((plStack_58 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_58 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  plVar2 = local_48;
                    /* try { // try from 006c5114 to 007c511f has its CatchHandler @ 006c514c */
                    /* try { // try from 006c5120 to 007c5163 has its CatchHandler @ 006c50c8 */
  if ((local_48 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 006c5114 with catch @ 006c514c */
                    /* catch() { ... } // from try @ 006c51bc with catch @ 006c5164 */
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c5198 | FUN_006c5198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_006c5198(uint param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  size_t sVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  uint *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
                    /* try { // try from 006c51b0 to 007c51bb has its CatchHandler @ 006c51e8 */
                    /* try { // try from 006c51bc to 007c51ff has its CatchHandler @ 006c5164 */
  lVar2 = tpidr_el0;
  lVar8 = *(long *)(lVar2 + 0x28);
  FUN_00828d90(&DAT_00986ab8);
                    /* catch() { ... } // from try @ 006c51b0 with catch @ 006c51e8 */
  if (0x1f < DAT_00986b88) {
    uVar6 = FUN_0086ac5c(0x10);
    uVar7 = FUN_006c7f08();
                    /* catch() { ... } // from try @ 006c5ad8 with catch @ 006c5b10 */
    FUN_008257ac(uVar6,uVar7);
    if (*(long *)(lVar2 + 0x28) == lVar8) {
                    /* catch() { ... } // from try @ 006c5b80 with catch @ 006c5b28 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_006c5c18;
  }
  if (param_1 < 2) {
                    /* catch() { ... } // from try @ 006c524c with catch @ 006c5200 */
    param_3 = DAT_00986510 + 1;
    DAT_00986510 = param_3;
  }
  uVar7 = param_2[1];
  uVar6 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  uVar25 = param_4[1];
  uVar24 = *param_4;
  *param_4 = 0;
  param_4[1] = 0;
  puVar19 = DAT_00986b78;
  puVar16 = DAT_00986b70;
  puVar20 = DAT_00986b68;
  puVar12 = DAT_00986b60;
                    /* try { // try from 006c5248 to 007c524b has its CatchHandler @ 006c5284 */
                    /* try { // try from 006c524c to 007c529b has its CatchHandler @ 006c5200 */
  uVar14 = (long)DAT_00986b70 - (long)DAT_00986b68;
  lVar11 = 0;
  if (uVar14 != 0) {
    lVar11 = ((long)DAT_00986b70 - (long)DAT_00986b68 >> 3) * 0x55 + -1;
  }
  if (lVar11 == DAT_00986b88 + DAT_00986b80) {
    uVar10 = DAT_00986b80 - 0x55;
    if (DAT_00986b80 < 0x55) {
                    /* try { // try from 006c52f4 to 007c5337 has its CatchHandler @ 006c529c */
      if (uVar14 < (ulong)((long)DAT_00986b78 - (long)DAT_00986b60)) {
        uVar22 = FUN_0086ab34(0xff0);
                    /* catch() { ... } // from try @ 006c52e8 with catch @ 006c5320 */
        if (puVar19 == puVar16) {
          puVar4 = puVar20;
          if (puVar20 == puVar12) {
            uVar10 = (long)puVar19 - (long)puVar20 >> 2;
            if (puVar16 == puVar20) {
              uVar10 = 1;
            }
            if (uVar10 >> 0x3d != 0) goto LAB_006c5b58;
                    /* catch() { ... } // from try @ 006c5558 with catch @ 006c5590 */
            DAT_00986b60 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
            DAT_00986b78 = DAT_00986b60 + uVar10;
                    /* try { // try from 006c55a8 to 007c597b has its CatchHandler @ 006c55a8
                       catch() { ... } // from try @ 006c55a8 with catch @ 006c55a8
                       catch() { ... } // from try @ 006c5980 with catch @ 006c55a8
                       catch() { ... } // from try @ 006c5a34 with catch @ 006c55a8 */
            uVar10 = uVar10 + 3 >> 2;
            DAT_00986b68 = DAT_00986b60 + uVar10;
            DAT_00986b70 = DAT_00986b68;
            if ((long)puVar16 - (long)puVar20 != 0) {
              uVar17 = ((long)puVar16 - (long)puVar20) - 8;
              DAT_00986b70 = (undefined8 *)((long)DAT_00986b68 + uVar14);
              puVar12 = DAT_00986b68;
              puVar16 = puVar20;
              if ((0x37 < uVar17) && (0x1f < (long)DAT_00986b60 + (uVar10 * 8 - (long)puVar20))) {
                puVar12 = puVar20 + 2;
                puVar16 = DAT_00986b60 + uVar10 + 2;
                uVar14 = (uVar17 >> 3) + 1;
                uVar17 = uVar14 & 0x3ffffffffffffffc;
                uVar10 = uVar17;
                do {
                  puVar19 = puVar12 + -1;
                  uVar23 = puVar12[-2];
                  uVar27 = puVar12[1];
                  uVar26 = *puVar12;
                  uVar10 = uVar10 - 4;
                  puVar12 = puVar12 + 4;
                  puVar16[-1] = *puVar19;
                  puVar16[-2] = uVar23;
                  puVar16[1] = uVar27;
                  *puVar16 = uVar26;
                  puVar16 = puVar16 + 4;
                } while (uVar10 != 0);
                puVar12 = DAT_00986b68 + uVar17;
                puVar16 = puVar20 + uVar17;
                if (uVar14 == uVar17) goto LAB_006c5648;
              }
              do {
                puVar19 = puVar12 + 1;
                *puVar12 = *puVar16;
                puVar12 = puVar19;
                puVar16 = puVar16 + 1;
              } while (puVar19 != DAT_00986b70);
            }
LAB_006c5648:
            puVar4 = DAT_00986b68;
            if (puVar20 != (undefined8 *)0x0) {
              free(puVar20);
              puVar4 = DAT_00986b68;
            }
          }
          puVar4[-1] = uVar22;
          puVar16 = DAT_00986b70;
          puVar20 = DAT_00986b68;
          puVar12 = DAT_00986b60;
          uVar22 = DAT_00986b68[-1];
          if (DAT_00986b70 == DAT_00986b78) {
            if (DAT_00986b68 < DAT_00986b60 || (long)DAT_00986b68 - (long)DAT_00986b60 == 0) {
              uVar14 = (long)DAT_00986b70 - (long)DAT_00986b60 >> 2;
              if ((long)DAT_00986b70 - (long)DAT_00986b60 == 0) {
                uVar14 = 1;
              }
              if (uVar14 >> 0x3d != 0) goto LAB_006c5b58;
              DAT_00986b60 = (undefined8 *)FUN_0086ab34(uVar14 << 3);
              uVar10 = uVar14 >> 2;
              DAT_00986b78 = DAT_00986b60 + uVar14;
              lVar11 = (long)puVar16 - (long)puVar20;
              DAT_00986b68 = DAT_00986b60 + uVar10;
              DAT_00986b70 = DAT_00986b68;
              if (lVar11 != 0) {
                DAT_00986b70 = (undefined8 *)((long)DAT_00986b68 + lVar11);
                puVar16 = DAT_00986b68;
                if ((0x37 < lVar11 - 8U) &&
                   (0x1f < (long)DAT_00986b60 + (uVar10 * 8 - (long)puVar20))) {
                  puVar16 = puVar20 + 2;
                  puVar19 = DAT_00986b60 + uVar10 + 2;
                  uVar14 = (lVar11 - 8U >> 3) + 1;
                  uVar17 = uVar14 & 0x3ffffffffffffffc;
                  puVar20 = puVar20 + uVar17;
                  uVar10 = uVar17;
                  do {
                    puVar4 = puVar16 + -1;
                    uVar23 = puVar16[-2];
                    uVar27 = puVar16[1];
                    uVar26 = *puVar16;
                    uVar10 = uVar10 - 4;
                    puVar16 = puVar16 + 4;
                    puVar19[-1] = *puVar4;
                    puVar19[-2] = uVar23;
                    puVar19[1] = uVar27;
                    *puVar19 = uVar26;
                    puVar19 = puVar19 + 4;
                  } while (uVar10 != 0);
                  puVar16 = DAT_00986b68 + uVar17;
                  if (uVar14 == uVar17) goto LAB_006c58fc;
                }
                do {
                  puVar19 = puVar16 + 1;
                  *puVar16 = *puVar20;
                  puVar16 = puVar19;
                  puVar20 = puVar20 + 1;
                } while (puVar19 != DAT_00986b70);
              }
LAB_006c58fc:
              if (puVar12 != (undefined8 *)0x0) {
                free(puVar12);
              }
            }
            else {
              lVar9 = (long)DAT_00986b68 - (long)DAT_00986b60 >> 3;
              lVar11 = lVar9 + 2;
              if (-2 < lVar9) {
                lVar11 = lVar9 + 1;
              }
              sVar1 = (long)DAT_00986b70 - (long)DAT_00986b68;
              puVar20 = DAT_00986b68 + -(lVar11 >> 1);
              if (sVar1 != 0) {
                memmove(puVar20,DAT_00986b68,sVar1);
              }
              DAT_00986b68 = DAT_00986b68 + -(lVar11 >> 1);
              DAT_00986b70 = (undefined8 *)((long)puVar20 + sVar1);
            }
          }
          *DAT_00986b70 = uVar22;
        }
        else {
          *puVar16 = uVar22;
        }
        DAT_00986b70 = DAT_00986b70 + 1;
      }
      else {
        uVar10 = (long)DAT_00986b78 - (long)DAT_00986b60 >> 2;
                    /* catch() { ... } // from try @ 006c5390 with catch @ 006c5338 */
        if (DAT_00986b78 == DAT_00986b60) {
          uVar10 = 1;
        }
        if (uVar10 >> 0x3d != 0) {
LAB_006c5b58:
          if (*(long *)(lVar2 + 0x28) == lVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_006c5c18;
        }
        puVar4 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
        uVar22 = FUN_0086ab34(0xff0);
        puVar12 = puVar4 + uVar10;
        puVar19 = (undefined8 *)((long)puVar4 + uVar14);
        if (puVar19 == puVar12) {
          if (0 < (long)uVar14) {
            puVar21 = (undefined8 *)((long)puVar19 - ((uVar14 >> 1) + 4 & 0xfffffffffffffff8));
            *puVar21 = uVar22;
            puVar12 = puVar19;
            puVar19 = puVar21;
            goto joined_r0x006c5418;
          }
          uVar14 = (long)uVar14 >> 2;
          if (puVar16 == puVar20) {
            uVar14 = 1;
          }
          if (uVar14 >> 0x3d != 0) {
                    /* try { // try from 006c5b74 to 007c5b7f has its CatchHandler @ 006c5bac */
            if (*(long *)(lVar2 + 0x28) == lVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1818();
            }
            goto LAB_006c5c18;
          }
          puVar5 = (undefined8 *)FUN_0086ab34(uVar14 << 3);
          puVar12 = puVar5 + uVar14;
          puVar19 = puVar5 + (uVar14 >> 2);
          free(puVar4);
          puVar16 = DAT_00986b70;
          bVar3 = DAT_00986b70 != DAT_00986b68;
          puVar21 = puVar19 + 1;
          *puVar19 = uVar22;
          puVar4 = puVar21;
          if (bVar3) goto LAB_006c5448;
        }
        else {
          *puVar19 = uVar22;
                    /* try { // try from 006c5384 to 007c538f has its CatchHandler @ 006c53bc */
joined_r0x006c5418:
          puVar21 = puVar19 + 1;
          puVar5 = puVar4;
          puVar4 = puVar21;
          if (puVar16 != puVar20) {
LAB_006c5448:
            do {
              puVar20 = puVar19;
              puVar21 = puVar4;
              if (puVar19 == puVar5) {
                if (puVar4 < puVar12) {
                    /* catch() { ... } // from try @ 006c541c with catch @ 006c5458 */
                  lVar11 = (long)puVar12 - (long)puVar4 >> 3;
                  uVar14 = lVar11 + 2;
                  if (-2 < lVar11) {
                    uVar14 = lVar11 + 1;
                  }
                    /* catch() { ... } // from try @ 006c54c8 with catch @ 006c5470 */
                  puVar21 = puVar4 + (uVar14 >> 1);
                  puVar20 = (undefined8 *)((long)puVar21 - ((long)puVar4 - (long)puVar19));
                  puVar5 = puVar4;
                  if ((long)puVar4 - (long)puVar19 != 0) {
                    memmove(puVar20,puVar19,(long)puVar4 - (long)puVar19);
                    puVar5 = puVar19;
                  }
                }
                else {
                  uVar14 = (long)puVar12 - (long)puVar19 >> 2;
                  if ((long)puVar12 - (long)puVar19 == 0) {
                    uVar14 = 1;
                  }
                  if (uVar14 >> 0x3d != 0) {
                    if (*(long *)(lVar2 + 0x28) == lVar8) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e1818();
                    }
                    goto LAB_006c5c18;
                  }
                  puVar5 = (undefined8 *)FUN_0086ab34(uVar14 << 3);
                    /* try { // try from 006c54bc to 007c54c7 has its CatchHandler @ 006c54f4 */
                  uVar10 = uVar14 + 3 >> 2;
                  lVar11 = (long)puVar4 - (long)puVar19;
                  puVar20 = puVar5 + uVar10;
                  puVar21 = puVar20;
                    /* try { // try from 006c54c8 to 007c550b has its CatchHandler @ 006c5470 */
                  if (lVar11 != 0) {
                    puVar21 = (undefined8 *)((long)puVar20 + lVar11);
                    puVar12 = puVar20;
                    puVar4 = puVar19;
                    /* catch() { ... } // from try @ 006c54bc with catch @ 006c54f4 */
                    if ((0x37 < lVar11 - 8U) && (0x1f < (long)puVar5 + (uVar10 * 8 - (long)puVar19))
                       ) {
                    /* catch() { ... } // from try @ 006c5564 with catch @ 006c550c */
                      puVar12 = puVar19 + 2;
                      puVar4 = puVar5 + uVar10 + 2;
                      uVar10 = (lVar11 - 8U >> 3) + 1;
                      uVar18 = uVar10 & 0x3ffffffffffffffc;
                      uVar17 = uVar18;
                      do {
                        puVar13 = puVar12 + -1;
                        uVar22 = puVar12[-2];
                        uVar26 = puVar12[1];
                        uVar23 = *puVar12;
                        uVar17 = uVar17 - 4;
                        puVar12 = puVar12 + 4;
                        puVar4[-1] = *puVar13;
                        puVar4[-2] = uVar22;
                        puVar4[1] = uVar26;
                        *puVar4 = uVar23;
                        puVar4 = puVar4 + 4;
                      } while (uVar17 != 0);
                      puVar12 = puVar20 + uVar18;
                      puVar4 = puVar19 + uVar18;
                      if (uVar10 == uVar18) goto LAB_006c555c;
                    }
                    do {
                      puVar13 = puVar12 + 1;
                      *puVar12 = *puVar4;
                      puVar12 = puVar13;
                      puVar4 = puVar4 + 1;
                    /* try { // try from 006c5558 to 007c5563 has its CatchHandler @ 006c5590 */
                    } while (puVar13 != puVar21);
                  }
LAB_006c555c:
                  puVar12 = puVar5 + uVar14;
                    /* try { // try from 006c5564 to 007c55a7 has its CatchHandler @ 006c550c */
                  free(puVar19);
                }
              }
              puVar16 = puVar16 + -1;
              bVar3 = puVar16 != DAT_00986b68;
              puVar19 = puVar20 + -1;
              *puVar19 = *puVar16;
              puVar4 = puVar21;
            } while (bVar3);
          }
        }
        puVar20 = DAT_00986b60;
        bVar3 = DAT_00986b60 != (undefined8 *)0x0;
        DAT_00986b60 = puVar5;
        DAT_00986b68 = puVar19;
        DAT_00986b70 = puVar21;
        DAT_00986b78 = puVar12;
        if (bVar3) {
          free(puVar20);
        }
      }
    }
    else {
      puVar19 = DAT_00986b68 + 1;
      uVar22 = *DAT_00986b68;
                    /* catch() { ... } // from try @ 006c5248 with catch @ 006c5284 */
      DAT_00986b68 = puVar19;
      DAT_00986b80 = uVar10;
      if (DAT_00986b70 == DAT_00986b78) {
                    /* catch() { ... } // from try @ 006c52f4 with catch @ 006c529c */
        if (puVar19 < DAT_00986b60 || (long)puVar19 - (long)DAT_00986b60 == 0) {
                    /* try { // try from 006c5390 to 007c53d3 has its CatchHandler @ 006c5338 */
          uVar10 = (long)DAT_00986b70 - (long)DAT_00986b60 >> 2;
          if ((long)DAT_00986b70 - (long)DAT_00986b60 == 0) {
            uVar10 = 1;
          }
          if (uVar10 >> 0x3d != 0) goto LAB_006c5b58;
          DAT_00986b60 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
          uVar17 = uVar10 >> 2;
          DAT_00986b78 = DAT_00986b60 + uVar10;
                    /* catch() { ... } // from try @ 006c5384 with catch @ 006c53bc */
          DAT_00986b68 = DAT_00986b60 + uVar17;
          DAT_00986b70 = DAT_00986b68;
          if ((long)puVar16 - (long)puVar19 != 0) {
            DAT_00986b70 = (undefined8 *)((long)DAT_00986b68 + ((long)puVar16 - (long)puVar19));
            puVar16 = DAT_00986b68;
                    /* catch() { ... } // from try @ 006c5420 with catch @ 006c53d4 */
            if ((0x47 < uVar14 - 0x10) &&
               (0x1f < (long)DAT_00986b60 + (uVar17 * 8 - (long)puVar20) + -8)) {
              puVar16 = DAT_00986b60 + uVar17 + 2;
              uVar14 = (uVar14 - 0x10 >> 3) + 1;
              uVar17 = uVar14 & 0x3ffffffffffffffc;
              puVar19 = puVar19 + uVar17;
              puVar20 = puVar20 + 3;
              uVar10 = uVar17;
              do {
                puVar4 = puVar20 + -1;
                uVar23 = puVar20[-2];
                uVar27 = puVar20[1];
                uVar26 = *puVar20;
                uVar10 = uVar10 - 4;
                puVar20 = puVar20 + 4;
                puVar16[-1] = *puVar4;
                puVar16[-2] = uVar23;
                puVar16[1] = uVar27;
                *puVar16 = uVar26;
                puVar16 = puVar16 + 4;
              } while (uVar10 != 0);
              puVar16 = DAT_00986b68 + uVar17;
              if (uVar14 == uVar17) goto LAB_006c5804;
            }
            do {
              puVar20 = puVar16 + 1;
              *puVar16 = *puVar19;
              puVar16 = puVar20;
              puVar19 = puVar19 + 1;
            } while (puVar20 != DAT_00986b70);
          }
LAB_006c5804:
          free(puVar12);
        }
        else {
          lVar9 = (long)puVar19 - (long)DAT_00986b60 >> 3;
          lVar11 = lVar9 + 2;
          if (-2 < lVar9) {
            lVar11 = lVar9 + 1;
          }
          sVar1 = (long)DAT_00986b70 - (long)puVar19;
          if (sVar1 != 0) {
            memmove(puVar19 + -(lVar11 >> 1),puVar19,sVar1);
            DAT_00986b70 = DAT_00986b68;
          }
          DAT_00986b68 = DAT_00986b70 + -(lVar11 >> 1);
          DAT_00986b70 = (undefined8 *)((long)(puVar19 + -(lVar11 >> 1)) + sVar1);
                    /* try { // try from 006c52e8 to 007c52f3 has its CatchHandler @ 006c5320 */
        }
      }
      *DAT_00986b70 = uVar22;
      DAT_00986b70 = DAT_00986b70 + 1;
    }
  }
  puVar15 = (uint *)(DAT_00986b68[(DAT_00986b88 + DAT_00986b80) / 0x55] +
                    ((DAT_00986b88 + DAT_00986b80) % 0x55) * 0x30);
  *(long *)(puVar15 + 6) = param_3;
                    /* try { // try from 006c597c to 007c597f has its CatchHandler @ 006c5a60 */
  *(undefined8 *)(puVar15 + 4) = uVar7;
  *(undefined8 *)(puVar15 + 2) = uVar6;
                    /* try { // try from 006c5980 to 007c5a27 has its CatchHandler @ 006c55a8 */
  *puVar15 = param_1;
  *(undefined8 *)(puVar15 + 10) = uVar25;
  *(undefined8 *)(puVar15 + 8) = uVar24;
  DAT_00986b88 = DAT_00986b88 + 1;
  if (param_1 < 2) {
    DAT_00987130 = 0;
    DAT_00987138 = 1;
    DAT_00987170 = 0;
    uRam0000000000987148 = 0;
    _DAT_00987140 = 0;
    uRam0000000000987158 = 0;
    _DAT_00987150 = 0;
    uRam0000000000987168 = 0;
    _DAT_00987160 = 0;
    if ((_DAT_00987178 & 1) != 0) {
      free(DAT_00987188);
    }
    _DAT_00987178 = 0;
    DAT_00987180 = 0;
    DAT_00987188 = (undefined1 *)0x0;
    if ((_DAT_00987190 & 1) != 0) {
      free(DAT_009871a0);
    }
    _DAT_00987190 = 0;
    DAT_00987198 = 0;
    DAT_009871a0 = (void *)0x0;
    DAT_00987138 = 0;
    DAT_00987130 = param_3;
  }
  else if ((param_1 == 3) && (param_3 == DAT_00987130)) {
                    /* catch() { ... } // from try @ 006c5ae4 with catch @ 006c5a8c */
    DAT_00987138 = 4;
    if ((_DAT_00987178 & 1) == 0) {
      _DAT_00987178 = _DAT_00987178 & 0xffffffffffff0000;
    }
    else {
                    /* try { // try from 006c5ae4 to 007c5b27 has its CatchHandler @ 006c5a8c */
      *DAT_00987188 = 0;
      DAT_00987180 = 0;
    }
  }
  else if ((param_1 == 2) && ((param_3 == DAT_00987130 && (DAT_00987138 == 1)))) {
    DAT_00987138 = 2;
                    /* try { // try from 006c5ad8 to 007c5ae3 has its CatchHandler @ 006c5b10 */
  }
  FUN_00828dbc(&DAT_00986ab8);
  if ((DAT_009864a0 & 1) == 0) {
                    /* try { // try from 006c5a28 to 007c5a33 has its CatchHandler @ 006c5a4c */
    FUN_00828ec4(&DAT_00986a90);
    FUN_006c80fc();
                    /* try { // try from 006c5a34 to 007c5a8b has its CatchHandler @ 006c55a8 */
    FUN_00828ef0(&DAT_00986a90);
  }
  if (*(long *)(lVar2 + 0x28) == lVar8) {
                    /* catch() { ... } // from try @ 006c5a28 with catch @ 006c5a4c */
                    /* catch() { ... } // from try @ 006c597c with catch @ 006c5a60 */
    return param_3;
  }
LAB_006c5c18:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c5c1c | FUN_006c5c1c */

undefined8 FUN_006c5c1c(void)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = 0;
  local_40 = (long *)0x0;
  local_58 = 0;
  local_50 = (long *)0x0;
  uVar3 = FUN_006c5198(1,&local_48,0,&local_58);
  plVar2 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,local_50 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,local_40 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c5d1c | FUN_006c5d1c */

void FUN_006c5d1c(undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = (long *)0x0;
  local_48 = 0;
  local_40 = (long *)0x0;
  FUN_006c5198(2,&local_38,param_1,&local_48);
  plVar3 = local_40;
  plVar2 = local_30;
  if ((local_40 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,local_40 + 1), plVar2 = local_30, lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    plVar2 = local_30;
  }
  local_30 = plVar2;
  if ((plVar2 == (long *)0x0) || (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 != 0))
  {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      FUN_00825464(plVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c5e38 | FUN_006c5e38 */

void FUN_006c5e38(undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = (long *)0x0;
  local_48 = 0;
  local_40 = (long *)0x0;
  FUN_006c5198(3,&local_38,param_1,&local_48);
  plVar3 = local_40;
  plVar2 = local_30;
  if ((local_40 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,local_40 + 1), plVar2 = local_30, lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    plVar2 = local_30;
  }
  local_30 = plVar2;
  if ((plVar2 == (long *)0x0) || (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 != 0))
  {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      FUN_00825464(plVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c5f54 | FUN_006c5f54 */

void FUN_006c5f54(undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = (long *)0x0;
  local_48 = 0;
  local_40 = (long *)0x0;
  FUN_006c5198(4,&local_38,param_1,&local_48);
  plVar3 = local_40;
  plVar2 = local_30;
  if ((local_40 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,local_40 + 1), plVar2 = local_30, lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    plVar2 = local_30;
  }
  local_30 = plVar2;
  if ((plVar2 == (long *)0x0) || (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 != 0))
  {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      FUN_00825464(plVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c6070 | FUN_006c6070 */

void FUN_006c6070(void)

{
  long lVar1;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_00986498 != -1) {
    local_30 = &uStack_39;
                    /* try { // try from 006c60a8 to 007c60ab has its CatchHandler @ 006c6170 */
    local_38 = &local_30;
                    /* try { // try from 006c60ac to 007c6187 has its CatchHandler @ 006c604c */
    FUN_00822e90(&DAT_00986498,&local_38,FUN_006cbd58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c60f0 | FUN_006c60f0 */

void FUN_006c60f0(long param_1)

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


/* ELF VA 0x005c614c | FUN_006c614c */

/* WARNING: Type propagation algorithm not settling */

void FUN_006c614c(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 *******pppppppuVar4;
  bool bVar5;
  undefined8 ******ppppppuVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *******pppppppuVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  undefined8 *******pppppppuVar27;
  long *plVar28;
  undefined1 uVar29;
  long *plVar30;
  long *local_98;
  long *local_90;
  long *local_88;
  undefined8 *******local_80;
  undefined8 *******local_78;
  long local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 006c60a8 with catch @ 006c6170 */
  lVar2 = tpidr_el0;
                    /* try { // try from 006c6188 to 007c645b has its CatchHandler @ 006c6188
                       catch() { ... } // from try @ 006c6188 with catch @ 006c6188
                       catch() { ... } // from try @ 006c6468 with catch @ 006c6188
                       catch() { ... } // from try @ 006c65ac with catch @ 006c6188 */
  local_68 = *(long *)(lVar2 + 0x28);
  local_78 = (undefined8 *******)0x0;
  local_70 = 0;
  local_80 = &local_78;
  if ((undefined8 **)DAT_009868a8 != &DAT_009868b0) {
    puVar17 = param_1 + 1;
    puVar13 = DAT_009868a8;
    do {
      puVar15 = (undefined8 *)*puVar17;
      pppppppuVar4 = local_78;
      pppppppuVar9 = &local_78;
      if (puVar15 == (undefined8 *)0x0) {
LAB_006c620c:
        uVar1 = *(uint *)(*(long *)(puVar13[5] + 8) + 0x30);
joined_r0x006c6224:
        while (pppppppuVar27 = pppppppuVar9, pppppppuVar4 != (undefined8 *******)0x0) {
          while (pppppppuVar9 = pppppppuVar4, *(uint *)((long)pppppppuVar9 + 0x1c) <= uVar1) {
            if (uVar1 <= *(uint *)((long)pppppppuVar9 + 0x1c)) goto LAB_006c62dc;
            pppppppuVar4 = (undefined8 *******)pppppppuVar9[1];
            if ((undefined8 *******)pppppppuVar9[1] == (undefined8 *******)0x0) {
              pppppppuVar27 = pppppppuVar9 + 1;
              goto LAB_006c6298;
            }
          }
          pppppppuVar4 = (undefined8 *******)*pppppppuVar9;
        }
LAB_006c6298:
        ppppppuVar6 = (undefined8 ******)FUN_0086ab34(0x20);
        *ppppppuVar6 = (undefined8 *****)0x0;
        ppppppuVar6[1] = (undefined8 *****)0x0;
        ppppppuVar6[2] = pppppppuVar9;
        *pppppppuVar27 = ppppppuVar6;
        *(uint *)((long)ppppppuVar6 + 0x1c) = uVar1;
        if ((undefined8 *******)*local_80 != (undefined8 *******)0x0) {
          ppppppuVar6 = *pppppppuVar27;
          local_80 = (undefined8 *******)*local_80;
        }
        FUN_003232f4(local_78,ppppppuVar6);
        local_70 = local_70 + 1;
      }
      else {
        puVar12 = puVar17;
        do {
          puVar14 = puVar15;
          if ((ulong)puVar15[4] < (ulong)puVar13[4]) {
            puVar14 = puVar12;
            puVar15 = puVar15 + 1;
          }
          puVar15 = (undefined8 *)*puVar15;
          puVar12 = puVar14;
        } while (puVar15 != (undefined8 *)0x0);
        if (puVar14 == puVar17) goto LAB_006c620c;
        puVar15 = puVar17;
        if ((ulong)puVar14[4] <= (ulong)puVar13[4]) {
          puVar15 = puVar14;
        }
        if (puVar17 == puVar15) goto LAB_006c620c;
        if (puVar15[5] != puVar13[5]) {
          uVar1 = *(uint *)(*(long *)(puVar13[5] + 8) + 0x30);
          goto joined_r0x006c6224;
        }
      }
LAB_006c62dc:
      puVar15 = (undefined8 *)puVar13[1];
      puVar12 = puVar13;
      if ((undefined8 *)puVar13[1] == (undefined8 *)0x0) {
        do {
          puVar13 = (undefined8 *)puVar12[2];
          bVar5 = (undefined8 *)*puVar13 != puVar12;
          puVar12 = puVar13;
        } while (bVar5);
      }
      else {
        do {
          puVar13 = puVar15;
          puVar15 = (undefined8 *)*puVar13;
        } while ((undefined8 *)*puVar13 != (undefined8 *)0x0);
      }
    } while ((undefined8 **)puVar13 != &DAT_009868b0);
  }
  plVar25 = param_1 + 1;
  plVar28 = (long *)*param_1;
  puVar17 = DAT_00986878;
  puVar13 = DAT_009868b0;
  while (DAT_00986878 = puVar17, plVar28 != plVar25) {
    if (puVar13 == (undefined8 *)0x0) {
LAB_006c6374:
      puVar12 = &DAT_009868b0;
    }
    else {
      puVar15 = &DAT_009868b0;
      puVar17 = puVar13;
      do {
        puVar12 = puVar17;
        if ((ulong)puVar17[4] < (ulong)plVar28[4]) {
          puVar12 = puVar15;
          puVar17 = puVar17 + 1;
        }
        puVar17 = (undefined8 *)*puVar17;
        puVar15 = puVar12;
      } while (puVar17 != (undefined8 *)0x0);
      if (((undefined8 **)puVar12 == &DAT_009868b0) || ((ulong)plVar28[4] < (ulong)puVar12[4]))
      goto LAB_006c6374;
    }
    pppppppuVar4 = local_78;
    pppppppuVar9 = &local_78;
    if ((undefined8 **)puVar12 == &DAT_009868b0) {
      uVar1 = *(uint *)(*(long *)(plVar28[5] + 8) + 0x30);
joined_r0x006c63c4:
      while (pppppppuVar27 = pppppppuVar9, pppppppuVar4 != (undefined8 *******)0x0) {
        while (pppppppuVar9 = pppppppuVar4, *(uint *)((long)pppppppuVar9 + 0x1c) <= uVar1) {
          if (uVar1 <= *(uint *)((long)pppppppuVar9 + 0x1c)) goto LAB_006c6448;
          pppppppuVar4 = (undefined8 *******)pppppppuVar9[1];
          if ((undefined8 *******)pppppppuVar9[1] == (undefined8 *******)0x0) {
            pppppppuVar27 = pppppppuVar9 + 1;
            goto LAB_006c6400;
          }
        }
        pppppppuVar4 = (undefined8 *******)*pppppppuVar9;
      }
LAB_006c6400:
      ppppppuVar6 = (undefined8 ******)FUN_0086ab34(0x20);
      *ppppppuVar6 = (undefined8 *****)0x0;
      ppppppuVar6[1] = (undefined8 *****)0x0;
      ppppppuVar6[2] = pppppppuVar9;
      *pppppppuVar27 = ppppppuVar6;
      *(uint *)((long)ppppppuVar6 + 0x1c) = uVar1;
      if ((undefined8 *******)*local_80 != (undefined8 *******)0x0) {
        ppppppuVar6 = *pppppppuVar27;
        local_80 = (undefined8 *******)*local_80;
      }
      FUN_003232f4(local_78,ppppppuVar6);
      local_70 = local_70 + 1;
      puVar13 = DAT_009868b0;
    }
    else if (puVar12[5] != plVar28[5]) {
      uVar1 = *(uint *)(*(long *)(plVar28[5] + 8) + 0x30);
      goto joined_r0x006c63c4;
    }
LAB_006c6448:
    plVar10 = (long *)plVar28[1];
    plVar24 = plVar28;
    puVar17 = DAT_00986878;
    if ((long *)plVar28[1] == (long *)0x0) {
      do {
        plVar28 = (long *)plVar24[2];
                    /* try { // try from 006c6468 to 007c656b has its CatchHandler @ 006c6188 */
        bVar5 = (long *)*plVar28 != plVar24;
        plVar24 = plVar28;
      } while (bVar5);
    }
    else {
      do {
        plVar28 = plVar10;
        plVar10 = (long *)*plVar28;
      } while ((long *)*plVar28 != (long *)0x0);
    }
  }
  local_98 = (long *)0x0;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  if (puVar17 != &DAT_00986880) {
    plVar28 = (long *)0x0;
    plVar10 = (long *)0x0;
    plVar24 = (long *)0x0;
    do {
      plVar23 = plVar10;
      plVar30 = plVar24;
      if (local_78 != (undefined8 *******)0x0) {
        lVar22 = puVar17[4];
        pppppppuVar9 = local_78;
LAB_006c64d4:
        if (*(uint *)(lVar22 + 0x98) < *(uint *)((long)pppppppuVar9 + 0x1c)) goto LAB_006c64cc;
        if (*(uint *)((long)pppppppuVar9 + 0x1c) < *(uint *)(lVar22 + 0x98)) {
          pppppppuVar9 = pppppppuVar9 + 1;
          goto LAB_006c64cc;
        }
        if (plVar28 <= plVar10) {
          lVar26 = (long)plVar10 - (long)plVar24;
          lVar21 = lVar26 >> 3;
          uVar11 = lVar21 + 1;
          if (uVar11 >> 0x3d != 0) {
            if (*(long *)(lVar2 + 0x28) == local_68) {
              FUN_003d8f2c(&local_98);
LAB_006c6ac8:
              if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
            }
            goto LAB_006c6b50;
          }
          uVar16 = (long)plVar28 - (long)plVar24 >> 2;
          if (uVar16 <= uVar11) {
            uVar16 = uVar11;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)plVar28 - (long)plVar24)) {
            uVar16 = 0x1fffffffffffffff;
          }
          if (uVar16 == 0) {
            lVar7 = 0;
                    /* catch() { ... } // from try @ 006c656c with catch @ 006c65dc */
            plVar28 = (long *)(lVar21 * 8);
            *plVar28 = lVar22;
          }
          else {
            if (uVar16 >> 0x3d != 0) goto LAB_006c6ac8;
            lVar7 = FUN_0086ab34(uVar16 << 3);
            plVar28 = (long *)(lVar7 + lVar21 * 8);
            *plVar28 = lVar22;
          }
          plVar23 = plVar28 + 1;
          plVar30 = plVar28;
          if ((long)plVar10 - (long)plVar24 == 0) goto joined_r0x006c6600;
          uVar11 = ((long)plVar10 - (long)plVar24) - 8;
          if (uVar11 < 0x148) goto LAB_006c6574;
          plVar30 = plVar10 + -1;
                    /* try { // try from 006c660c to 007c672f has its CatchHandler @ 006c660c
                       catch() { ... } // from try @ 006c660c with catch @ 006c660c
                       catch() { ... } // from try @ 006c6734 with catch @ 006c660c */
          uVar19 = (lVar7 + lVar26) - 8;
          uVar18 = (long)plVar30 - (long)plVar24 & 0xfffffffffffffff8;
          if (((uVar19 < uVar19 - uVar18) || (plVar30 < (long *)((long)plVar30 - uVar18))) ||
             ((ulong)((long)plVar10 + (-lVar26 - lVar7)) < 0x20)) goto LAB_006c6574;
          uVar11 = (uVar11 >> 3) + 1;
          uVar19 = uVar11 & 0x3ffffffffffffffc;
          plVar30 = plVar28 + -uVar19;
          plVar28 = plVar28 + -2;
          plVar20 = plVar10 + -2;
          uVar18 = uVar19;
          do {
            plVar3 = plVar20 + -1;
            lVar26 = plVar20[-2];
            lVar21 = plVar20[1];
            lVar22 = *plVar20;
            uVar18 = uVar18 - 4;
            plVar20 = plVar20 + -4;
            plVar28[-1] = *plVar3;
            plVar28[-2] = lVar26;
            plVar28[1] = lVar21;
            *plVar28 = lVar22;
            plVar28 = plVar28 + -4;
          } while (uVar18 != 0);
          plVar10 = plVar10 + -uVar19;
          plVar28 = plVar30;
          if (uVar11 != uVar19) {
LAB_006c6574:
            do {
              plVar10 = plVar10 + -1;
              plVar30 = plVar28 + -1;
              *plVar30 = *plVar10;
              plVar28 = plVar30;
            } while (plVar10 != plVar24);
          }
joined_r0x006c6600:
                    /* catch() { ... } // from try @ 006c645c with catch @ 006c65f4 */
          plVar28 = (long *)(lVar7 + uVar16 * 8);
          local_98 = plVar30;
          local_90 = plVar23;
          local_88 = plVar28;
          if (plVar24 != (long *)0x0) {
            free(plVar24);
            local_90 = plVar23;
          }
          goto LAB_006c65a8;
        }
        plVar23 = plVar10 + 1;
        *plVar10 = lVar22;
        local_90 = plVar23;
      }
LAB_006c65a8:
                    /* try { // try from 006c65ac to 007c660b has its CatchHandler @ 006c6188 */
      puVar13 = (undefined8 *)puVar17[1];
      puVar15 = puVar17;
      if ((undefined8 *)puVar17[1] == (undefined8 *)0x0) {
        do {
          puVar17 = (undefined8 *)puVar15[2];
                    /* catch() { ... } // from try @ 006c65a0 with catch @ 006c65c4 */
          bVar5 = (undefined8 *)*puVar17 != puVar15;
          puVar15 = puVar17;
        } while (bVar5);
      }
      else {
        do {
          puVar17 = puVar13;
          puVar13 = (undefined8 *)*puVar17;
        } while ((undefined8 *)*puVar17 != (undefined8 *)0x0);
      }
      plVar10 = plVar23;
      plVar24 = plVar30;
      plVar30 = local_98;
    } while (puVar17 != &DAT_00986880);
    for (; plVar30 != plVar23; plVar30 = plVar30 + 1) {
      (*DAT_009864b0)(*plVar30);
    }
  }
  if ((undefined8 **)DAT_009868a8 != &DAT_009868b0) {
    puVar17 = DAT_009868a8;
LAB_006c66f0:
    uVar11 = puVar17[4];
    for (plVar28 = (long *)*plVar25; puVar13 = DAT_009868f8, plVar28 != (long *)0x0;
        plVar28 = (long *)*plVar28) {
      if ((ulong)plVar28[4] <= uVar11) {
        if (uVar11 <= (ulong)plVar28[4]) goto LAB_006c6808;
                    /* try { // try from 006c6730 to 007c6733 has its CatchHandler @ 006c68a4 */
        plVar28 = plVar28 + 1;
      }
                    /* try { // try from 006c6734 to 007c68cf has its CatchHandler @ 006c660c */
    }
    for (; puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)*puVar13) {
      while ((ulong)puVar13[4] <= uVar11) {
        if (uVar11 <= (ulong)puVar13[4]) {
          uVar8 = puVar13[5];
          uVar29 = *(undefined1 *)(puVar13 + 6);
          *(undefined1 *)(uVar11 + 0x22) = 0;
          (*DAT_009864b8)(puVar17[4],uVar8,uVar29);
          if (DAT_009868f8 != (undefined8 *)0x0) {
            puVar15 = &DAT_009868f8;
            puVar13 = DAT_009868f8;
            do {
              puVar12 = puVar13;
              if ((ulong)puVar13[4] < (ulong)puVar17[4]) {
                puVar12 = puVar15;
                puVar13 = puVar13 + 1;
              }
              puVar13 = (undefined8 *)*puVar13;
              puVar15 = puVar12;
            } while (puVar13 != (undefined8 *)0x0);
            if (((undefined8 **)puVar12 != &DAT_009868f8) &&
               ((ulong)puVar12[4] <= (ulong)puVar17[4])) {
              puVar13 = puVar12;
              puVar15 = (undefined8 *)puVar12[1];
              if ((undefined8 *)puVar12[1] == (undefined8 *)0x0) {
                do {
                  puVar14 = (undefined8 *)puVar13[2];
                  bVar5 = (undefined8 *)*puVar14 != puVar13;
                  puVar13 = puVar14;
                } while (bVar5);
              }
              else {
                do {
                  puVar14 = puVar15;
                  puVar15 = (undefined8 *)*puVar14;
                } while ((undefined8 *)*puVar14 != (undefined8 *)0x0);
              }
              if (DAT_009868f0 == puVar12) {
                DAT_009868f0 = puVar14;
              }
              DAT_00986900 = DAT_00986900 + -1;
              FUN_0036f124(DAT_009868f8,puVar12);
              free(puVar12);
            }
          }
          goto LAB_006c6808;
        }
        puVar13 = (undefined8 *)puVar13[1];
        if (puVar13 == (undefined8 *)0x0) goto LAB_006c6a8c;
      }
    }
LAB_006c6a8c:
                    /* catch() { ... } // from try @ 006c6a54 with catch @ 006c6a8c */
    if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 006c6afc with catch @ 006c6aa4 */
                    /* WARNING: Subroutine does not return */
      FUN_002e4a88("map::at:  key not found");
    }
    goto LAB_006c6b50;
  }
LAB_006c6838:
  plVar28 = (long *)*param_1;
  if (plVar28 != plVar25) {
    do {
      uVar11 = plVar28[4];
      puVar17 = &DAT_009868b0;
      puVar13 = DAT_009868b0;
      if (DAT_009868b0 == (undefined8 *)0x0) {
LAB_006c68a4:
                    /* catch() { ... } // from try @ 006c6730 with catch @ 006c68a4 */
        puVar15 = &DAT_009868b0;
      }
      else {
        do {
          puVar15 = puVar13;
          puVar12 = puVar13;
          if ((ulong)puVar13[4] < uVar11) {
            puVar15 = puVar17;
            puVar12 = puVar13 + 1;
          }
          puVar17 = puVar15;
          puVar13 = (undefined8 *)*puVar12;
        } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
        if (((undefined8 **)puVar15 == &DAT_009868b0) || (uVar11 < (ulong)puVar15[4]))
        goto LAB_006c68a4;
      }
      if (((undefined8 **)puVar15 == &DAT_009868b0) || (puVar15[5] != plVar28[5])) {
        puVar17 = DAT_009868f8;
        if (DAT_009868f8 == (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 006c6928 with catch @ 006c68d0 */
          uVar8 = *(undefined8 *)(uVar11 + 0x28);
          uVar29 = *(undefined1 *)(uVar11 + 0x22);
          puVar13 = &DAT_009868f8;
          puVar12 = &DAT_009868f8;
        }
        else {
          do {
            if ((ulong)puVar17[4] <= uVar11) {
              if (uVar11 <= (ulong)puVar17[4]) goto LAB_006c69a8;
              puVar17 = puVar17 + 1;
            }
            puVar17 = (undefined8 *)*puVar17;
          } while (puVar17 != (undefined8 *)0x0);
          uVar8 = *(undefined8 *)(uVar11 + 0x28);
          uVar29 = *(undefined1 *)(uVar11 + 0x22);
          puVar17 = DAT_009868f8;
          do {
                    /* try { // try from 006c691c to 007c6927 has its CatchHandler @ 006c6954 */
                    /* try { // try from 006c6928 to 007c696b has its CatchHandler @ 006c68d0 */
            while (puVar15 = puVar17, puVar13 = puVar15, (ulong)puVar15[4] <= uVar11) {
              if (uVar11 <= (ulong)puVar15[4]) goto LAB_006c69a0;
              puVar17 = (undefined8 *)puVar15[1];
              if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
                puVar12 = puVar15 + 1;
                goto LAB_006c6948;
              }
            }
            puVar17 = (undefined8 *)*puVar15;
            puVar12 = puVar15;
          } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
        }
LAB_006c6948:
        puVar15 = (undefined8 *)FUN_0086ab34(0x38);
        *puVar15 = 0;
        puVar15[1] = 0;
                    /* catch() { ... } // from try @ 006c691c with catch @ 006c6954 */
        puVar15[2] = puVar13;
        *puVar12 = puVar15;
        puVar17 = DAT_009868f0;
                    /* catch() { ... } // from try @ 006c69c4 with catch @ 006c696c */
        puVar15[4] = uVar11;
        puVar15[5] = 0;
        *(undefined1 *)(puVar15 + 6) = 0;
        puVar13 = puVar15;
        if ((undefined8 *)*puVar17 != (undefined8 *)0x0) {
          puVar13 = (undefined8 *)*puVar12;
          DAT_009868f0 = (undefined8 *)*puVar17;
        }
        FUN_003232f4(DAT_009868f8,puVar13);
        DAT_00986900 = DAT_00986900 + 1;
        uVar11 = plVar28[4];
LAB_006c69a0:
        puVar15[5] = uVar8;
        *(undefined1 *)(puVar15 + 6) = uVar29;
LAB_006c69a8:
        *(undefined1 *)(uVar11 + 0x22) = 0;
                    /* try { // try from 006c69b8 to 007c69c3 has its CatchHandler @ 006c69f0 */
        (*DAT_009864b8)(plVar28[4],*(undefined8 *)plVar28[5],0);
      }
                    /* try { // try from 006c69c4 to 007c6a07 has its CatchHandler @ 006c696c */
      plVar10 = (long *)plVar28[1];
      plVar24 = plVar28;
      if ((long *)plVar28[1] == (long *)0x0) {
        do {
          plVar28 = (long *)plVar24[2];
          bVar5 = (long *)*plVar28 != plVar24;
          plVar24 = plVar28;
        } while (bVar5);
      }
      else {
        do {
          plVar28 = plVar10;
          plVar10 = (long *)*plVar28;
        } while ((long *)*plVar28 != (long *)0x0);
      }
    } while (plVar28 != plVar25);
  }
                    /* catch() { ... } // from try @ 006c6a60 with catch @ 006c6a08 */
  FUN_006c71d8(&DAT_009868a8,param_1);
  plVar10 = local_90;
  plVar25 = local_98;
  for (plVar28 = local_98; plVar28 != plVar10; plVar28 = plVar28 + 1) {
    (*DAT_009864c0)(*plVar28);
  }
  if (plVar25 != (long *)0x0) {
    local_90 = plVar25;
    free(plVar25);
  }
  FUN_006c7610(&local_80,local_78);
                    /* try { // try from 006c6a54 to 007c6a5f has its CatchHandler @ 006c6a8c */
                    /* try { // try from 006c6a60 to 007c6aa3 has its CatchHandler @ 006c6a08 */
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_006c6b50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006c64cc:
  pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
  if (pppppppuVar9 == (undefined8 *******)0x0) goto LAB_006c65a8;
  goto LAB_006c64d4;
LAB_006c6808:
  puVar13 = (undefined8 *)puVar17[1];
  puVar15 = puVar17;
  if ((undefined8 *)puVar17[1] == (undefined8 *)0x0) {
    do {
      puVar17 = (undefined8 *)puVar15[2];
      bVar5 = (undefined8 *)*puVar17 != puVar15;
      puVar15 = puVar17;
    } while (bVar5);
  }
  else {
    do {
      puVar17 = puVar13;
      puVar13 = (undefined8 *)*puVar17;
    } while ((undefined8 *)*puVar17 != (undefined8 *)0x0);
  }
  if ((undefined8 **)puVar17 == &DAT_009868b0) goto LAB_006c6838;
  goto LAB_006c66f0;
}


/* ELF VA 0x005c6b54 | FUN_006c6b54 */

void FUN_006c6b54(void)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar4 = DAT_00986908;
  puVar5 = DAT_00986910;
  if (DAT_00986908 != DAT_00986910) {
    do {
      while ((puVar4[1] != 0 && (*(long *)(puVar4[1] + 8) == 0))) {
                    /* catch() { ... } // from try @ 006c6b8c with catch @ 006c6bc4 */
        (*(code *)(DAT_0095fff0 + 0xafcf10))(*(undefined8 *)*puVar4);
        puVar1 = DAT_00986910;
        puVar6 = puVar4 + 2;
        puVar7 = puVar6;
        puVar5 = puVar4;
                    /* catch() { ... } // from try @ 006c6c34 with catch @ 006c6bdc */
        while (puVar6 != puVar1) {
          uVar9 = puVar5[3];
          uVar8 = puVar5[2];
          plVar3 = (long *)puVar5[1];
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[1] = uVar9;
          *puVar5 = uVar8;
          if ((plVar3 != (long *)0x0) &&
             (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* try { // try from 006c6c28 to 007c6c33 has its CatchHandler @ 006c6c60 */
            FUN_00825464(plVar3);
          }
          puVar6 = puVar5 + 4;
          puVar7 = DAT_00986910;
          puVar5 = puVar5 + 2;
        }
        for (; puVar7 != puVar5; puVar7 = puVar7 + -2) {
          plVar3 = (long *)puVar7[-1];
          if ((plVar3 != (long *)0x0) &&
             (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0)) {
                    /* catch() { ... } // from try @ 006c6c28 with catch @ 006c6c60 */
            (**(code **)(*plVar3 + 0x10))(plVar3);
            FUN_00825464(plVar3);
          }
        }
        DAT_00986910 = puVar5;
        if (puVar4 == puVar5) {
          return;
        }
      }
      puVar4 = puVar4 + 2;
    } while (puVar4 != puVar5);
  }
  return;
}


/* ELF VA 0x005c6ca4 | FUN_006c6ca4 */

void FUN_006c6ca4(long *param_1)

{
  byte *pbVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  
  if (DAT_00986ba0 == DAT_00986b98) {
    uVar5 = 0;
    DAT_00986bb8 = 0;
  }
  else {
    uVar5 = DAT_00986bb8 + DAT_00986bb0;
    puVar8 = DAT_00986b98 + DAT_00986bb0 / 0xaa;
    pbVar6 = (byte *)*puVar8;
    lVar7 = DAT_00986b98[uVar5 / 0xaa];
    pbVar1 = pbVar6 + (DAT_00986bb0 % 0xaa) * 0x18;
    while (pbVar1 != (byte *)(lVar7 + (uVar5 % 0xaa) * 0x18)) {
      if ((*pbVar1 & 1) == 0) {
        lVar4 = (long)(pbVar1 + 0x18) - (long)pbVar6;
      }
      else {
        free(*(void **)(pbVar1 + 0x10));
        pbVar6 = (byte *)*puVar8;
        lVar4 = (long)(pbVar1 + 0x18) - (long)pbVar6;
      }
      pbVar1 = pbVar1 + 0x18;
      if (lVar4 == 0xff0) {
        puVar8 = puVar8 + 1;
        pbVar6 = (byte *)*puVar8;
        pbVar1 = pbVar6;
      }
    }
    DAT_00986bb8 = 0;
    lVar7 = (long)DAT_00986ba0 - (long)DAT_00986b98;
    while (uVar5 = lVar7 >> 3, 2 < uVar5) {
      free((void *)*DAT_00986b98);
      DAT_00986b98 = DAT_00986b98 + 1;
      lVar7 = (long)DAT_00986ba0 - (long)DAT_00986b98;
    }
  }
  if (uVar5 == 1) {
    DAT_00986bb0 = 0x55;
  }
  else if (uVar5 == 2) {
    DAT_00986bb0 = 0xaa;
  }
  lVar7 = *param_1;
  if (lVar7 != 0) {
    plVar9 = *(long **)(lVar7 + 0x18);
    lVar4 = DAT_00986bb8;
    while (plVar9 != (long *)(lVar7 + 0x20)) {
      lVar10 = 0;
      if ((long)DAT_00986ba0 - (long)DAT_00986b98 != 0) {
        lVar10 = ((long)DAT_00986ba0 - (long)DAT_00986b98 >> 3) * 0xaa + -1;
      }
      if (lVar10 == lVar4 + DAT_00986bb0) {
        FUN_004560c8(&DAT_00986b90);
      }
      if (DAT_00986ba0 == DAT_00986b98) {
        plVar3 = (long *)0x0;
        if ((*(byte *)(plVar9 + 4) & 1) == 0) goto LAB_006c6eb0;
LAB_006c6ee4:
        FUN_002f188c(plVar3,plVar9[6],plVar9[5]);
        lVar4 = DAT_00986bb8 + 1;
        plVar3 = (long *)plVar9[1];
        DAT_00986bb8 = lVar4;
        if ((long *)plVar9[1] == (long *)0x0) goto LAB_006c6f10;
LAB_006c6f00:
        do {
          plVar9 = plVar3;
          plVar3 = (long *)*plVar9;
        } while (plVar3 != (long *)0x0);
      }
      else {
        plVar3 = (long *)(DAT_00986b98[(DAT_00986bb8 + DAT_00986bb0) / 0xaa] +
                         ((DAT_00986bb8 + DAT_00986bb0) % 0xaa) * 0x18);
        if ((*(byte *)(plVar9 + 4) & 1) != 0) goto LAB_006c6ee4;
LAB_006c6eb0:
        lVar10 = plVar9[5];
        lVar4 = plVar9[4];
        plVar3[2] = plVar9[6];
        plVar3[1] = lVar10;
        *plVar3 = lVar4;
        lVar4 = DAT_00986bb8 + 1;
        plVar3 = (long *)plVar9[1];
        DAT_00986bb8 = lVar4;
        if ((long *)plVar9[1] != (long *)0x0) goto LAB_006c6f00;
LAB_006c6f10:
        do {
          plVar3 = (long *)plVar9[2];
          bVar2 = (long *)*plVar3 != plVar9;
          plVar9 = plVar3;
        } while (bVar2);
      }
    }
  }
  return;
}


/* ELF VA 0x005c6f48 | FUN_006c6f48 */

void FUN_006c6f48(byte *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte *pbVar4;
  
  DAT_009870c0 = 6;
  FUN_00826250(&DAT_00987100,param_1);
  FUN_006c708c();
  if (((DAT_009864d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009864d0), iVar2 != 0)) {
    FUN_006c7bb4();
    FUN_006c7d58(&DAT_00986830);
    DAT_009864c8 = &DAT_00986830;
    FUN_00850a04(&DAT_009864d0);
  }
  puVar1 = DAT_009864c8;
  if (((DAT_009864e8 & 1) == 0) && (uVar3 = FUN_008508d4(&DAT_009864e8), (int)uVar3 != 0)) {
    FUN_006c7d9c(uVar3,puVar1);
    if (DAT_009864a7 != '\0') {
      DAT_009864a7 = '\0';
      DAT_009864a4 = DAT_009864a4 ^ 0x5b;
      DAT_009864a5 = DAT_009864a5 ^ 0x35;
      DAT_009864a6 = DAT_009864a6 ^ 0x5f;
    }
    DAT_009864e0 = &DAT_009864a4;
    FUN_00850a04(&DAT_009864e8);
  }
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  __android_log_print(6,puVar1,DAT_009864e0,pbVar4);
  return;
}


/* ELF VA 0x005c708c | FUN_006c708c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c708c(void)

{
  long *plVar1;
  int *piVar2;
  
  FUN_00828d90(&DAT_00986ab8);
  if (DAT_00986b70 != DAT_00986b68) {
    plVar1 = (long *)(DAT_00986b68 + (DAT_00986b80 / 0x55) * 8);
    piVar2 = (int *)(*plVar1 + (DAT_00986b80 % 0x55) * 0x30);
    while (piVar2 != (int *)(*(long *)(DAT_00986b68 + ((DAT_00986b88 + DAT_00986b80) / 0x55) * 8) +
                            ((DAT_00986b88 + DAT_00986b80) % 0x55) * 0x30)) {
      if ((DAT_009870b8 <= *(ulong *)(piVar2 + 6)) && (*piVar2 != 4)) goto LAB_006c71a8;
      piVar2 = piVar2 + 0xc;
      if ((long)piVar2 - *plVar1 == 0xff0) {
        plVar1 = plVar1 + 1;
        piVar2 = (int *)*plVar1;
      }
    }
  }
  if (DAT_00987130 <= DAT_009870b8) {
    uRam0000000000987168 = DAT_009870f0;
    _DAT_00987160 = DAT_009870e8;
    uRam0000000000987148 = DAT_009870d0;
    _DAT_00987140 = DAT_009870c8;
    uRam0000000000987158 = DAT_009870e0;
    _DAT_00987150 = DAT_009870d8;
    DAT_00987170 = DAT_009870f8;
    _DAT_00987138 = _DAT_009870c0;
    DAT_00987130 = DAT_009870b8;
    FUN_00826250(&DAT_00987178,&DAT_00987100);
    FUN_00826250(&DAT_00987190);
  }
LAB_006c71a8:
  FUN_00828dbc(&DAT_00986ab8);
  return;
}


/* ELF VA 0x005c71d8 | FUN_006c71d8 */

long * FUN_006c71d8(long *param_1,long *param_2)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  
  if (param_1 != param_2) {
    plVar11 = param_2 + 1;
    param_2 = (long *)*param_2;
    if (param_1[2] != 0) {
      puVar8 = (undefined8 *)*param_1;
      plVar10 = param_1 + 1;
      *param_1 = (long)plVar10;
      *(undefined8 *)(*plVar10 + 0x10) = 0;
      param_1[2] = 0;
      *plVar10 = 0;
      puVar4 = (undefined8 *)puVar8[1];
      if (puVar4 != (undefined8 *)0x0) {
        puVar8 = puVar4;
      }
      if (puVar8 != (undefined8 *)0x0) {
        puVar4 = (undefined8 *)puVar8[2];
        if (puVar4 != (undefined8 *)0x0) {
          puVar5 = (undefined8 *)*puVar4;
          if (puVar5 == puVar8) {
            puVar5 = (undefined8 *)puVar4[1];
            *puVar4 = 0;
            while (puVar5 != (undefined8 *)0x0) {
              do {
                puVar4 = puVar5;
                puVar5 = (undefined8 *)*puVar4;
              } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
              puVar5 = (undefined8 *)puVar4[1];
            }
          }
          else {
            puVar4[1] = 0;
            while (puVar5 != (undefined8 *)0x0) {
              do {
                puVar4 = puVar5;
                puVar5 = (undefined8 *)*puVar4;
              } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
              puVar5 = (undefined8 *)puVar4[1];
            }
          }
        }
        do {
          puVar5 = puVar4;
          if (param_2 == plVar11) break;
          lVar3 = param_2[5];
          lVar7 = param_2[6];
          puVar8[4] = param_2[4];
          if (lVar7 != 0) {
            FUN_0086d320(1,lVar7 + 8);
          }
          plVar12 = (long *)puVar8[6];
          puVar8[5] = lVar3;
          puVar8[6] = lVar7;
          if ((plVar12 == (long *)0x0) ||
             (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar3 != 0)) {
            plVar12 = (long *)*plVar10;
          }
          else {
            (**(code **)(*plVar12 + 0x10))(plVar12);
            FUN_00825464(plVar12);
            plVar12 = (long *)*plVar10;
          }
          plVar6 = plVar10;
          plVar9 = plVar10;
          if (plVar12 != (long *)0x0) {
            do {
              while (plVar6 = plVar12, (ulong)puVar8[4] < (ulong)plVar6[4]) {
                plVar9 = plVar6;
                plVar12 = (long *)*plVar6;
                if ((long *)*plVar6 == (long *)0x0) goto LAB_006c7350;
              }
              plVar12 = (long *)plVar6[1];
            } while ((long *)plVar6[1] != (long *)0x0);
            plVar9 = plVar6 + 1;
          }
LAB_006c7350:
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = plVar6;
          *plVar9 = (long)puVar8;
          if (*(long *)*param_1 != 0) {
            *param_1 = *(long *)*param_1;
            puVar8 = (undefined8 *)*plVar9;
          }
          FUN_003232f4(param_1[1],puVar8);
          param_1[2] = param_1[2] + 1;
          if (puVar4 == (undefined8 *)0x0) {
            puVar5 = (undefined8 *)0x0;
          }
          else {
            puVar5 = (undefined8 *)puVar4[2];
            if (puVar5 != (undefined8 *)0x0) {
              puVar8 = (undefined8 *)*puVar5;
              if (puVar8 == puVar4) {
                puVar8 = (undefined8 *)puVar5[1];
                *puVar5 = 0;
                while (puVar8 != (undefined8 *)0x0) {
                  do {
                    puVar5 = puVar8;
                    puVar8 = (undefined8 *)*puVar5;
                  } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
                  puVar8 = (undefined8 *)puVar5[1];
                }
              }
              else {
                puVar5[1] = 0;
                while (puVar8 != (undefined8 *)0x0) {
                  do {
                    puVar5 = puVar8;
                    puVar8 = (undefined8 *)*puVar5;
                  } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
                  puVar8 = (undefined8 *)puVar5[1];
                }
              }
            }
          }
          plVar12 = (long *)param_2[1];
          plVar6 = param_2;
          if ((long *)param_2[1] == (long *)0x0) {
            do {
              param_2 = (long *)plVar6[2];
              bVar2 = (long *)*param_2 != plVar6;
              plVar6 = param_2;
            } while (bVar2);
          }
          else {
            do {
              param_2 = plVar12;
              plVar12 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
          bVar2 = puVar4 != (undefined8 *)0x0;
          puVar8 = puVar4;
          puVar4 = puVar5;
        } while (bVar2);
        FUN_006c7588(puVar8);
        if (puVar5 != (undefined8 *)0x0) {
          puVar8 = (undefined8 *)puVar5[2];
          while (puVar4 = puVar8, puVar4 != (undefined8 *)0x0) {
            puVar5 = puVar4;
            puVar8 = (undefined8 *)puVar4[2];
          }
          FUN_006c7588(puVar5);
        }
      }
    }
    if (param_2 != plVar11) {
      do {
        puVar8 = (undefined8 *)FUN_0086ab34(0x38);
        uVar1 = param_2[4];
        lVar3 = param_2[5];
        lVar7 = param_2[6];
        puVar8[4] = uVar1;
        puVar8[5] = lVar3;
        puVar8[6] = lVar7;
        if (lVar7 != 0) {
          FUN_0086d320(1,lVar7 + 8);
        }
        plVar12 = (long *)param_1[1];
        plVar10 = param_1 + 1;
        while (plVar12 != (long *)0x0) {
          while (plVar6 = plVar12, (ulong)plVar6[4] <= uVar1) {
            plVar12 = (long *)plVar6[1];
            if ((long *)plVar6[1] == (long *)0x0) {
              plVar10 = plVar6 + 1;
              *puVar8 = 0;
              puVar8[1] = 0;
              puVar8[2] = plVar6;
              *plVar10 = (long)puVar8;
              lVar3 = *(long *)*param_1;
              goto joined_r0x006c755c;
            }
          }
          plVar10 = plVar6;
          plVar12 = (long *)*plVar6;
        }
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = plVar10;
        *plVar10 = (long)puVar8;
        lVar3 = *(long *)*param_1;
joined_r0x006c755c:
        if (lVar3 != 0) {
          *param_1 = lVar3;
          puVar8 = (undefined8 *)*plVar10;
        }
        FUN_003232f4(param_1[1],puVar8);
        plVar10 = (long *)param_2[1];
        param_1[2] = param_1[2] + 1;
        plVar12 = param_2;
        if (plVar10 == (long *)0x0) {
          do {
            param_2 = (long *)plVar12[2];
            bVar2 = (long *)*param_2 != plVar12;
            plVar12 = param_2;
          } while (bVar2);
        }
        else {
          do {
            param_2 = plVar10;
            plVar10 = (long *)*param_2;
          } while ((long *)*param_2 != (long *)0x0);
        }
      } while (param_2 != plVar11);
    }
  }
  return param_1;
}


/* ELF VA 0x005c7588 | FUN_006c7588 */

void FUN_006c7588(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_006c7588(*param_1);
  FUN_006c7588(param_1[1]);
  plVar2 = (long *)param_1[6];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


/* ELF VA 0x005c7610 | FUN_006c7610 */

void FUN_006c7610(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006c7610(param_1,*param_2);
    FUN_006c7610(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005c7660 | FUN_006c7660 */

void FUN_006c7660(undefined8 *param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    FUN_006c7660(*param_1);
    FUN_006c7660(param_1[1]);
    plVar3 = (long *)param_1[8];
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
      bVar1 = *(byte *)(param_1 + 4);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
      bVar1 = *(byte *)(param_1 + 4);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)param_1[6]);
    }
    free(param_1);
    return;
  }
  return;
}


/* ELF VA 0x005c76f0 | FUN_006c76f0 */

void FUN_006c76f0(long *param_1)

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


/* ELF VA 0x005c774c | FUN_006c774c */

void FUN_006c774c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006c774c(param_1,*param_2);
    FUN_006c774c(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005c779c | FUN_006c779c */

void FUN_006c779c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006c779c(param_1,*param_2);
    FUN_006c779c(param_1,param_2[1]);
    FUN_0069ec7c(param_2 + 7,param_2[8]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005c7804 | FUN_006c7804 */

void FUN_006c7804(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x50);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x40);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x30);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x005c78dc | FUN_006c78dc */

void FUN_006c78dc(byte *param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x48);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x38);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x28);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *param_1;
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x005c79b4 | FUN_006c79b4 */

void FUN_006c79b4(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    FUN_006c79b4(*param_1);
    FUN_006c79b4(param_1[1]);
                    /* try { // try from 006c79e4 to 007c7a2b has its CatchHandler @ 006c7a8c */
    free(param_1);
    return;
  }
  return;
}


/* ELF VA 0x005c79fc | FUN_006c79fc */

void FUN_006c79fc(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  if (param_2 == (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 006c79e4 with catch @ 006c7a8c */
    return;
  }
  FUN_006c79fc(param_1,*param_2);
                    /* try { // try from 006c7a2c to 007c7aa3 has its CatchHandler @ 006c79b4 */
  FUN_006c79fc(param_1,param_2[1]);
  plVar2 = (long *)param_2[8];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  plVar2 = (long *)param_2[6];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* try { // try from 006c7aa4 to 007c7c63 has its CatchHandler @ 006c7aa4
                       catch() { ... } // from try @ 006c7aa4 with catch @ 006c7aa4
                       catch() { ... } // from try @ 006c7ca8 with catch @ 006c7aa4 */
    FUN_00825464(plVar2);
    free(param_2);
    return;
  }
  free(param_2);
  return;
}


/* ELF VA 0x005c7abc | FUN_006c7abc */

void FUN_006c7abc(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x18);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    plVar2 = *(long **)(param_1 + 8);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005c7b58 | FUN_006c7b58 */

void FUN_006c7b58(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006c7b58(param_1,*param_2);
    FUN_006c7b58(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005c7bb4 | FUN_006c7bb4 */

void FUN_006c7bb4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x743828885a0d7a19;
  local_40 = 0x682a399442137a10;
  local_30 = 0x1113701f;
  if (((DAT_009864d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009864d8), iVar2 != 0)) {
    FUN_006c7c98(&DAT_00986830,&local_40);
    __cxa_atexit(FUN_006c7d48,&DAT_00986830,&PTR_LOOP_008764b0);
                    /* try { // try from 006c7c64 to 007c7c6f has its CatchHandler @ 006c7cd8 */
    FUN_00850a04(&DAT_009864d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c7c98 | FUN_006c7c98 */

void FUN_006c7c98(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 006c7c9c to 007c7ca7 has its CatchHandler @ 006c7cc0 */
  param_1[0x14] = 1;
                    /* try { // try from 006c7ca8 to 007c7cef has its CatchHandler @ 006c7aa4 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 006c7c9c with catch @ 006c7cc0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 006c7c64 with catch @ 006c7cd8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 006c7d48 with catch @ 006c7cf0 */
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
                    /* try { // try from 006c7d3c to 007c7d47 has its CatchHandler @ 006c7d74 */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x005c7d48 | FUN_006c7d48 */

void FUN_006c7d48(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005c7d58 | FUN_006c7d58 */

void FUN_006c7d58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* catch() { ... } // from try @ 006c7d3c with catch @ 006c7d74 */
    param_1[1] = param_1[1] ^ 0x3b7577db115f355b;
    *param_1 = *param_1 ^ 0x3b7577db115f355b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x115f355b;
  }
  return;
}


/* ELF VA 0x005c7d9c | FUN_006c7d9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c7d9c(void)

{
  int iVar1;
  
  if (((DAT_009864f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009864f0), iVar1 != 0)) {
    _DAT_009864a4 = 0x15f467e;
    __cxa_atexit(FUN_006c7e20,&DAT_009864a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009864f0);
    return;
  }
  return;
}


/* ELF VA 0x005c7e20 | FUN_006c7e20 */

void FUN_006c7e20(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005c7e30 | FUN_006c7e30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c7e30(void)

{
  int iVar1;
  
  if (((DAT_00986508 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986508), iVar1 != 0)) {
    DAT_009870b6 = 1;
    uRam0000000000987088 = 0x402f5ae38acbf77d;
    _DAT_00987080 = 0x4d2f67e280cb6b22;
    uRam0000000000987098 = 0x772e55e381cbf47d;
    _DAT_00987090 = 0xd5c468e287cbf67d;
    uRam00000000009870a8 = 0x3681ef3bfe7d;
    _DAT_009870a0 = 0x772e5fe3bfcaf57d;
    uRam0000000000987048 = 0x412fc70987cbf07d;
    _DAT_00987040 = 0x402f53e381cbd77d;
    uRam0000000000987058 = 0x244a378cef3bf17d;
    _DAT_00987050 = 0x4b2f51e387cbf97d;
    uRam0000000000987068 = 0x254a37baee989a12;
    _DAT_00987060 = 0x254f3784efae9b2d;
    uRam0000000000987078 = 0x24433786ef9b9a1f;
    _DAT_00987070 = 0x25df59e38dcb6b10;
    DAT_009870ae._0_2_ = 0x2574;
    DAT_009870ae._2_6_ = 0xe7b3eea59b1c;
    __cxa_atexit(FUN_006c7ee8,&DAT_00987040,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986508);
    return;
  }
  return;
}


/* ELF VA 0x005c7ee8 | FUN_006c7ee8 */

void FUN_006c7ee8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x6e) = 0;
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


/* ELF VA 0x005c7f08 | FUN_006c7f08 */

undefined8 * FUN_006c7f08(void)

{
  int iVar1;
  
  if (((DAT_00986520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986520), iVar1 != 0)) {
    FUN_006c8a54();
    if (DAT_00986db7 != '\0') {
      DAT_00986db7 = '\0';
      DAT_00986db0 = DAT_00986db0 ^ 0x97;
      DAT_00986db1 = DAT_00986db1 ^ 0x83;
      DAT_00986d78 = DAT_00986d78 ^ 0x97a19b21a9e58397;
      DAT_00986d80 = DAT_00986d80 ^ 0x97a19b21a9e58397;
      DAT_00986d88 = DAT_00986d88 ^ 0x97a19b21a9e58397;
      DAT_00986d90 = DAT_00986d90 ^ 0x97a19b21a9e58397;
      DAT_00986db2 = DAT_00986db2 ^ 0xe5;
      DAT_00986db3 = DAT_00986db3 ^ 0xa9;
      DAT_00986db4 = DAT_00986db4 ^ 0x21;
      DAT_00986d98 = DAT_00986d98 ^ 0x97a19b21a9e58397;
      DAT_00986da0 = DAT_00986da0 ^ 0x97a19b21a9e58397;
      DAT_00986da8 = DAT_00986da8 ^ 0x97a19b21a9e58397;
      DAT_00986db5 = DAT_00986db5 ^ 0x9b;
      DAT_00986db6 = DAT_00986db6 ^ 0xa1;
    }
    DAT_00986518 = &DAT_00986d78;
    FUN_00850a04(&DAT_00986520);
    return DAT_00986518;
  }
  return DAT_00986518;
}


/* ELF VA 0x005c8060 | FUN_006c8060 */

void FUN_006c8060(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x10);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    plVar2 = *(long **)(param_1 + 0x10);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005c80fc | FUN_006c80fc */

void FUN_006c80fc(void)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  int *piVar13;
  int *piVar14;
  long *plVar15;
  long *plVar16;
  undefined8 local_150;
  long *local_148;
  long *local_140;
  long *local_138;
  undefined8 local_130;
  long *plStack_128;
  undefined8 local_120;
  long *plStack_118;
  undefined8 local_110;
  long lStack_108;
  long local_100;
  undefined8 uStack_f8;
  ulong local_f0;
  long lStack_e8;
  undefined4 local_d8 [2];
  ulong local_d0;
  long lStack_c8;
  void *local_c0;
  long local_b8;
  long *local_b0;
  long local_a8;
  long *local_a0;
  undefined1 local_98;
  long local_90;
  long *local_88;
  long *local_80;
  long *plStack_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  uStack_f8 = 0;
  local_100 = 0;
  lStack_e8 = 0;
  local_f0 = 0;
  lStack_108 = 0;
  local_110 = 0;
  FUN_00828d90(&DAT_00986ab8);
  lVar4 = DAT_00986b88;
  uVar5 = DAT_00986b80;
  lVar7 = DAT_00986b70;
  lVar9 = DAT_00986b68;
  local_110 = DAT_00986b60;
  lStack_108 = DAT_00986b68;
                    /* try { // try from 006c8164 to 007c822f has its CatchHandler @ 006c8164
                       catch() { ... } // from try @ 006c8164 with catch @ 006c8164
                       catch() { ... } // from try @ 006c823c with catch @ 006c8164 */
  DAT_00986b68 = 0;
  DAT_00986b60 = 0;
  uStack_f8 = DAT_00986b78;
  local_100 = DAT_00986b70;
  DAT_00986b78 = 0;
  DAT_00986b70 = 0;
  local_f0 = DAT_00986b80;
  lStack_e8 = DAT_00986b88;
  DAT_00986b88 = 0;
  DAT_00986b80 = 0;
  FUN_00828dbc(&DAT_00986ab8);
  if (lVar7 != lVar9) {
    piVar14 = (int *)(*(long *)(lVar9 + (uVar5 / 0x55) * 8) + (uVar5 % 0x55) * 0x30);
    piVar13 = (int *)(*(long *)(lVar9 + ((lVar4 + uVar5) / 0x55) * 8) +
                     ((lVar4 + uVar5) % 0x55) * 0x30);
    if (piVar14 != piVar13) {
      plVar15 = (long *)(lVar9 + (uVar5 / 0x55) * 8);
      do {
        plVar1 = DAT_00986818;
        lVar4 = DAT_00986810;
        plVar10 = DAT_00986808;
        lVar7 = DAT_00986800;
        plVar16 = DAT_009867f8;
        lVar9 = DAT_009867f0;
        iVar2 = *piVar14;
        if (iVar2 < 2) {
          if (iVar2 == 0) {
            plStack_118 = *(long **)(piVar14 + 4);
            local_120 = *(undefined8 *)(piVar14 + 2);
                    /* catch() { ... } // from try @ 006c8764 with catch @ 006c870c */
            plStack_128 = *(long **)(piVar14 + 10);
            local_130 = *(undefined8 *)(piVar14 + 8);
            piVar14[2] = 0;
            piVar14[3] = 0;
            piVar14[4] = 0;
            piVar14[5] = 0;
            piVar14[8] = 0;
            piVar14[9] = 0;
            piVar14[10] = 0;
            piVar14[0xb] = 0;
            FUN_006c8d5c(&local_120,*(undefined8 *)(piVar14 + 6),&local_130);
            plVar10 = plStack_128;
            plVar16 = plStack_118;
            if ((plStack_128 != (long *)0x0) &&
               (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_128 + 1), plVar16 = plStack_118,
               lVar9 == 0)) {
              (**(code **)(*plVar10 + 0x10))(plVar10);
              FUN_00825464(plVar10);
              plVar16 = plStack_118;
            }
          }
          else {
            if (iVar2 != 1) goto LAB_006c88d4;
            if (DAT_009867f0 == 0) {
              local_140 = (long *)0x0;
              local_138 = (long *)0x0;
              plVar16 = local_140;
              plVar10 = local_138;
            }
            else {
              plVar10 = (long *)FUN_0086ab34(0x80);
              *plVar10 = (long)&PTR_FUN_00878908;
              plVar10[1] = 0;
              plVar10[2] = 0;
              plVar10[0xb] = 0;
              plVar10[8] = 0;
              plVar10[7] = 0;
              plVar10[6] = 0;
              plVar10[5] = 0;
              plVar10[6] = (long)(plVar10 + 7);
              plVar16 = plVar10 + 3;
              plVar10[4] = 0;
              *plVar16 = 0;
              plVar10[10] = 0;
              plVar10[9] = (long)(plVar10 + 10);
              plVar10[0xd] = 0;
              plVar10[0xc] = 0;
              plVar10[0xf] = 0;
              plVar10[0xe] = 0;
              local_80 = plVar16;
              plStack_78 = plVar10;
              FUN_006ba5ec(plVar10 + 4,*(long *)(lVar9 + 0x28) << 9 | 0x68);
              plVar11 = *(long **)(DAT_009867f0 + 0x18);
              plVar1 = (long *)(DAT_009867f0 + 0x20);
              while (plVar11 != plVar1) {
                local_d8[0] = (undefined4)plVar11[7];
                if ((plVar11[8] & 1U) == 0) {
                  lStack_c8 = plVar11[9];
                  local_d0 = plVar11[8];
                  local_c0 = (void *)plVar11[10];
                }
                else {
                  FUN_002f188c(&local_d0,plVar11[10],plVar11[9]);
                }
                local_b8 = plVar11[0xb];
                local_b0 = (long *)plVar11[0xc];
                if (local_b0 != (long *)0x0) {
                  FUN_0086d320(1,local_b0 + 1);
                }
                local_a8 = plVar11[0xd];
                local_a0 = (long *)plVar11[0xe];
                if (local_a0 != (long *)0x0) {
                  FUN_0086d320(1,local_a0 + 1);
                }
                local_90 = plVar11[0x10];
                local_88 = (long *)plVar11[0x11];
                local_98 = (undefined1)plVar11[0xf];
                if (local_88 != (long *)0x0) {
                  FUN_0086d320(1,local_88 + 1);
                }
                plVar16 = local_a0;
                lVar9 = local_a8;
                if (local_a0 != (long *)0x0) {
                  FUN_0086d320(1,local_a0 + 1);
                }
                plVar10 = local_b0;
                local_b8 = lVar9;
                local_b0 = plVar16;
                plVar16 = local_88;
                if ((plVar10 != (long *)0x0) &&
                   (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), plVar16 = local_88,
                   lVar9 == 0)) {
                  (**(code **)(*plVar10 + 0x10))(plVar10);
                  FUN_00825464(plVar10);
                  plVar16 = local_88;
                }
                local_88 = (long *)0x0;
                local_90 = 0;
                local_98 = 0;
                if (plVar16 != (long *)0x0) {
                  local_88 = (long *)0x0;
                  local_90 = 0;
                  local_98 = 0;
                  lVar9 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1);
                  if (lVar9 == 0) {
                    (**(code **)(*plVar16 + 0x10))(plVar16);
                    FUN_00825464(plVar16);
                  }
                }
                FUN_006cb9d0(local_80 + 3,plVar11 + 4,plVar11 + 4,local_d8);
                plVar10 = local_88;
                plVar16 = local_a0;
                if ((local_88 != (long *)0x0) &&
                   (lVar9 = FUN_0086d350(0xffffffffffffffff,local_88 + 1), plVar16 = local_a0,
                   lVar9 == 0)) {
                    /* try { // try from 006c852c to 007c8537 has its CatchHandler @ 006c8634 */
                  (**(code **)(*plVar10 + 0x10))(plVar10);
                  FUN_00825464(plVar10);
                  plVar16 = local_a0;
                }
                    /* try { // try from 006c84f4 to 007c84ff has its CatchHandler @ 006c8644 */
                local_a0 = plVar16;
                if ((plVar16 != (long *)0x0) &&
                   (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar9 == 0)) {
                  (**(code **)(*plVar16 + 0x10))(plVar16);
                  FUN_00825464(plVar16);
                }
                plVar16 = local_b0;
                if ((local_b0 != (long *)0x0) &&
                   (lVar9 = FUN_0086d350(0xffffffffffffffff,local_b0 + 1), lVar9 == 0)) {
                    /* try { // try from 006c85a8 to 007c85b3 has its CatchHandler @ 006c8614 */
                  (**(code **)(*plVar16 + 0x10))(plVar16);
                  FUN_00825464(plVar16);
                }
                if ((local_d0 & 1) != 0) {
                  free(local_c0);
                }
                    /* try { // try from 006c8570 to 007c857b has its CatchHandler @ 006c8624 */
                plVar6 = (long *)plVar11[1];
                plVar12 = plVar11;
                plVar16 = local_80;
                plVar10 = plStack_78;
                if ((long *)plVar11[1] == (long *)0x0) {
                  do {
                    plVar11 = (long *)plVar12[2];
                    bVar8 = (long *)*plVar11 != plVar12;
                    plVar12 = plVar11;
                  } while (bVar8);
                }
                else {
                  do {
                    plVar11 = plVar6;
                    plVar6 = (long *)*plVar11;
                  } while ((long *)*plVar11 != (long *)0x0);
                }
              }
            }
            local_138 = plVar10;
            local_140 = plVar16;
            local_150 = 0;
            local_148 = (long *)0x0;
            FUN_006c8d5c(&local_140,*(undefined8 *)(piVar14 + 6),&local_150);
            plVar10 = local_148;
            plVar16 = local_138;
                    /* catch() { ... } // from try @ 006c8758 with catch @ 006c8790 */
            if ((local_148 != (long *)0x0) &&
               (lVar9 = FUN_0086d350(0xffffffffffffffff,local_148 + 1), plVar16 = local_138,
               lVar9 == 0)) {
              (**(code **)(*plVar10 + 0x10))(plVar10);
                    /* catch() { ... } // from try @ 006c889c with catch @ 006c8844 */
              FUN_00825464(plVar10);
              plVar16 = local_138;
            }
          }
                    /* catch() { ... } // from try @ 006c8800 with catch @ 006c87a8 */
          if ((plVar16 != (long *)0x0) &&
             (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar9 == 0)) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            FUN_00825464(plVar16);
          }
        }
        else if (iVar2 == 2) {
          if ((DAT_009870b8 == *(long *)(piVar14 + 6)) && (DAT_009870c0 == 1)) {
                    /* try { // try from 006c85e0 to 007c85eb has its CatchHandler @ 006c8604 */
            if ((DAT_009864a0 & 1) == 0) {
                    /* try { // try from 006c85ec to 007c866f has its CatchHandler @ 006c826c */
              if (DAT_00986808 != (long *)0x0) {
                    /* catch() { ... } // from try @ 006c85e0 with catch @ 006c8604 */
                FUN_0086d320(1,DAT_00986808 + 1);
              }
              plVar16 = DAT_009867f8;
                    /* catch() { ... } // from try @ 006c85a8 with catch @ 006c8614 */
              DAT_009867f0 = lVar7;
              DAT_009867f8 = plVar10;
                    /* catch() { ... } // from try @ 006c8570 with catch @ 006c8624 */
              if ((plVar16 != (long *)0x0) &&
                 (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar9 == 0)) {
                    /* catch() { ... } // from try @ 006c852c with catch @ 006c8634 */
                (**(code **)(*plVar16 + 0x10))(plVar16);
                FUN_00825464(plVar16);
              }
                    /* catch() { ... } // from try @ 006c84f4 with catch @ 006c8644 */
              DAT_009870c0 = 3;
            }
            else {
                    /* try { // try from 006c8800 to 007c8843 has its CatchHandler @ 006c87a8 */
              DAT_009864a1._0_1_ = 1;
            }
          }
        }
        else if (iVar2 == 3) {
          if (DAT_009870b8 == *(long *)(piVar14 + 6)) {
                    /* catch() { ... } // from try @ 006c86c8 with catch @ 006c8670 */
            DAT_009864a1._0_1_ = 0;
            if ((DAT_009864a0 & 1) == 0) {
              if (DAT_00986818 != (long *)0x0) {
                FUN_0086d320(1,DAT_00986818 + 1);
              }
              plVar16 = DAT_00986808;
              DAT_00986800 = lVar4;
              DAT_00986808 = plVar1;
              if ((plVar16 != (long *)0x0) &&
                 (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar9 == 0)) {
                    /* try { // try from 006c86bc to 007c86c7 has its CatchHandler @ 006c86f4 */
                    /* try { // try from 006c86c8 to 007c870b has its CatchHandler @ 006c8670 */
                (**(code **)(*plVar16 + 0x10))(plVar16);
                FUN_00825464(plVar16);
              }
              plVar1 = DAT_00986808;
              lVar7 = DAT_00986800;
              lVar9 = DAT_00986800;
              plVar16 = DAT_00986808;
              plVar10 = DAT_009867f8;
              if (DAT_00986808 != (long *)0x0) {
                FUN_0086d320(1,DAT_00986808 + 1);
                lVar9 = DAT_00986800;
                plVar16 = DAT_00986808;
                plVar10 = DAT_009867f8;
              }
            }
            else {
              if ((DAT_009864a3 & 1) != 0) {
                DAT_009864a1._1_1_ = 1;
                if ((DAT_00987100 & 1) == 0) {
                    /* try { // try from 006c87f4 to 007c87ff has its CatchHandler @ 006c882c */
                  DAT_00987100 = 0;
                }
                else {
                  *DAT_00987110 = 0;
                  DAT_00987108 = 0;
                }
                    /* catch() { ... } // from try @ 006c8890 with catch @ 006c88c8 */
                DAT_009870c0 = 4;
                goto LAB_006c88d4;
              }
              lVar7 = DAT_009867f0;
              plVar1 = DAT_009867f8;
              if (DAT_009867f8 != (long *)0x0) {
                FUN_0086d320(1,DAT_009867f8 + 1);
                lVar7 = DAT_009867f0;
                plVar1 = DAT_009867f8;
                plVar10 = DAT_00986808;
              }
            }
            DAT_009867f8 = plVar1;
            DAT_009867f0 = lVar7;
            DAT_00986808 = plVar16;
            DAT_00986800 = lVar9;
                    /* try { // try from 006c8890 to 007c889b has its CatchHandler @ 006c88c8 */
            if ((plVar10 != (long *)0x0) &&
               (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar9 == 0)) {
                    /* try { // try from 006c889c to 007c88df has its CatchHandler @ 006c8844 */
              (**(code **)(*plVar10 + 0x10))(plVar10);
              FUN_00825464(plVar10);
            }
            DAT_009870c0 = 5;
          }
        }
        else if ((iVar2 == 4) && (DAT_009870b8 == *(long *)(piVar14 + 6))) {
                    /* try { // try from 006c8230 to 007c823b has its CatchHandler @ 006c8254 */
                    /* try { // try from 006c823c to 007c826b has its CatchHandler @ 006c8164 */
          DAT_00986810 = 0;
          DAT_00986818 = (long *)0x0;
          if ((plVar1 != (long *)0x0) &&
             (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar9 == 0)) {
                    /* catch() { ... } // from try @ 006c8230 with catch @ 006c8254 */
            (**(code **)(*plVar1 + 0x10))(plVar1);
            FUN_00825464(plVar1);
          }
                    /* try { // try from 006c826c to 007c84f3 has its CatchHandler @ 006c826c
                       catch() { ... } // from try @ 006c826c with catch @ 006c826c
                       catch() { ... } // from try @ 006c85ec with catch @ 006c826c */
          plVar16 = DAT_009867f8;
          lVar9 = DAT_009867f0;
          if (DAT_009867f8 != (long *)0x0) {
            FUN_0086d320(1,DAT_009867f8 + 1);
          }
          plVar10 = DAT_00986808;
          DAT_00986800 = lVar9;
          DAT_00986808 = plVar16;
          if ((plVar10 != (long *)0x0) &&
             (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar9 == 0)) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
            FUN_00825464(plVar10);
          }
          FUN_006c7588(DAT_009868e0);
          DAT_009868d8 = &DAT_009868e0;
          DAT_009868e8 = 0;
          DAT_009868e0 = 0;
          FUN_006c7588(DAT_009868c8);
          DAT_009868c0 = &DAT_009868c8;
          DAT_009868d0 = 0;
          DAT_009868c8 = 0;
          FUN_006c6b54();
        }
LAB_006c88d4:
        piVar14 = piVar14 + 0xc;
                    /* catch() { ... } // from try @ 006c8938 with catch @ 006c88e0 */
        if ((long)piVar14 - *plVar15 == 0xff0) {
          plVar15 = plVar15 + 1;
          piVar14 = (int *)*plVar15;
        }
      } while (piVar14 != piVar13);
    }
  }
  FUN_006c708c();
  FUN_006c3fd4(&local_110);
                    /* try { // try from 006c89c8 to 007c89d3 has its CatchHandler @ 006c8a00 */
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 006c89d4 to 007c8a17 has its CatchHandler @ 006c897c */
  return;
}


/* ELF VA 0x005c8a54 | FUN_006c8a54 */

void FUN_006c8a54(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x2971bb1b11353847;
  local_70 = 0x22712ff117351f47;
  uStack_58 = 0x461e4b0125343747;
  uStack_60 = 0x22711bf01c350446;
  uStack_48 = 0x194b9c7950532a;
  local_50 = 0x47144b9d795d5317;
  uStack_39 = 0xa12bf12b340c462a;
  uStack_41 = 0x46;
  uStack_40 = 0x712bf11e35a318;
  if (((DAT_00986528 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986528), iVar2 != 0)) {
    FUN_006c8b3c(&DAT_00986d78,&local_70);
    __cxa_atexit(FUN_006c8d44,&DAT_00986d78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986528);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 006c8b1c with catch @ 006c8ac4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c8b3c | FUN_006c8b3c */

void FUN_006c8b3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3f] = 1;
                    /* catch() { ... } // from try @ 006c8b10 with catch @ 006c8b48 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 006c8bb8 with catch @ 006c8b60 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 006c8bac to 007c8bb7 has its CatchHandler @ 006c8be4 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 006c8bb8 to 007c8bfb has its CatchHandler @ 006c8b60 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 006c8bac with catch @ 006c8be4 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 006c8c54 with catch @ 006c8bfc */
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
                    /* try { // try from 006c8c48 to 007c8c53 has its CatchHandler @ 006c8c80 */
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 006c8c54 to 007c8c97 has its CatchHandler @ 006c8bfc */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 006c8c48 with catch @ 006c8c80 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 006c8cf0 with catch @ 006c8c98 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 006c8ce4 to 007c8cef has its CatchHandler @ 006c8d1c */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 006c8cf0 to 007c8d33 has its CatchHandler @ 006c8c98 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 006c8ce4 with catch @ 006c8d1c */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 006c8d8c with catch @ 006c8d34 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  return;
}


/* ELF VA 0x005c8d44 | FUN_006c8d44 */

void FUN_006c8d44(undefined8 *param_1)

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


/* ELF VA 0x005c8d5c | FUN_006c8d5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c8d5c(long *param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  void *__s2;
  undefined8 uVar3;
  char *__src;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined1 *puVar12;
  long *plVar13;
  long *plVar14;
  void *pvVar15;
  long *plVar16;
  long *plVar17;
  long *local_f0;
  long *plStack_e8;
  void *local_e0;
  void *local_d8;
  long local_d0;
  long *local_c8;
  long local_c0;
  long *local_b8;
  undefined1 local_b0;
  long local_a8;
  long *local_a0;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  undefined1 uStack_71;
  long local_70;
  
                    /* try { // try from 006c8d80 to 007c8d8b has its CatchHandler @ 006c8db8 */
  lVar2 = tpidr_el0;
                    /* try { // try from 006c8d8c to 007c8dcf has its CatchHandler @ 006c8d34 */
  local_70 = *(long *)(lVar2 + 0x28);
  if (*param_3 == 0) {
                    /* catch() { ... } // from try @ 006c8d80 with catch @ 006c8db8 */
    local_88 = DAT_009867f0;
    local_80 = DAT_009867f8;
    if (DAT_009867f8 != (long *)0x0) {
                    /* catch() { ... } // from try @ 006c8e1c with catch @ 006c8dd0 */
      FUN_0086d320(1,DAT_009867f8 + 1);
    }
  }
  else {
    FUN_006c9aa0(&local_88,param_3,&DAT_009867f0);
  }
  if ((char *)*param_1 != (char *)0x0) {
    if (*(char *)*param_1 != '\0') {
      plVar6 = (long *)FUN_0086ab34(0x80);
      plVar13 = local_88;
      plVar6[1] = 0;
      plVar6[2] = 0;
      *plVar6 = (long)&PTR_FUN_00878908;
                    /* try { // try from 006c8e18 to 007c8e1b has its CatchHandler @ 006c8ec0 */
      plVar6[0xb] = 0;
                    /* try { // try from 006c8e1c to 007c8ed7 has its CatchHandler @ 006c8dd0 */
      plVar6[8] = 0;
      plVar6[7] = 0;
      plVar6[6] = 0;
      plVar6[5] = 0;
      plVar14 = plVar6 + 6;
      *plVar14 = (long)(plVar6 + 7);
      plVar17 = plVar6 + 3;
      plVar6[4] = 0;
      *plVar17 = 0;
      plVar6[10] = 0;
      plVar6[9] = (long)(plVar6 + 10);
      plVar6[0xd] = 0;
      plVar6[0xc] = 0;
      plVar6[0xf] = 0;
      plVar6[0xe] = 0;
      local_f0 = plVar17;
      plStack_e8 = plVar6;
      if (local_88 != (long *)0x0) {
        if (plVar14 != local_88 + 3) {
          FUN_006ca644(plVar14,local_88[3],local_88 + 4);
        }
        if (plVar17 != plVar13) {
          FUN_006cad58(plVar6 + 9,plVar13[6],plVar13 + 7);
        }
      }
      lVar11 = *param_1;
      plVar13 = *(long **)(lVar11 + 0x18);
      if (plVar13 == (long *)(lVar11 + 0x20)) {
                    /* try { // try from 006c8f20 to 007c8f23 has its CatchHandler @ 006c8f5c */
                    /* try { // try from 006c8f24 to 007c8f73 has its CatchHandler @ 006c8ed8 */
        plVar6 = *(long **)(lVar11 + 0x30);
        plVar13 = (long *)(lVar11 + 0x38);
        if (plVar6 != plVar13) goto LAB_006c8f54;
      }
      else {
        do {
          local_98 = plVar13 + 4;
          lVar7 = FUN_006cb408(local_f0 + 3,local_98,&DAT_0017b004,&local_98,&uStack_71);
                    /* catch() { ... } // from try @ 006c8e18 with catch @ 006c8ec0 */
          FUN_006c9ecc(lVar7 + 0x38,plVar13 + 7);
          plVar6 = (long *)plVar13[1];
          plVar14 = plVar13;
          if ((long *)plVar13[1] == (long *)0x0) {
            do {
              plVar13 = (long *)plVar14[2];
              bVar4 = (long *)*plVar13 != plVar14;
              plVar14 = plVar13;
            } while (bVar4);
          }
          else {
            do {
              plVar13 = plVar6;
                    /* catch() { ... } // from try @ 006c8f24 with catch @ 006c8ed8 */
              plVar6 = (long *)*plVar13;
            } while ((long *)*plVar13 != (long *)0x0);
          }
        } while (plVar13 != (long *)(lVar11 + 0x20));
        plVar6 = *(long **)(*param_1 + 0x30);
        plVar13 = (long *)(*param_1 + 0x38);
        if (plVar6 != plVar13) {
LAB_006c8f54:
          do {
            local_98 = plVar6 + 4;
                    /* catch() { ... } // from try @ 006c8f20 with catch @ 006c8f5c */
            lVar10 = FUN_006cb6ac(local_f0 + 6,local_98,&DAT_0017b004,&local_98,&uStack_71);
                    /* catch() { ... } // from try @ 006c8fcc with catch @ 006c8f74 */
            lVar11 = plVar6[7];
            lVar7 = plVar6[8];
            if (lVar7 != 0) {
              FUN_0086d320(1,lVar7 + 8);
            }
            plVar14 = *(long **)(lVar10 + 0x40);
            *(long *)(lVar10 + 0x38) = lVar11;
            *(long *)(lVar10 + 0x40) = lVar7;
            if ((plVar14 == (long *)0x0) ||
               (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar14 + 1), lVar11 != 0)) {
              plVar14 = (long *)plVar6[1];
              if ((long *)plVar6[1] == (long *)0x0) goto LAB_006c8fe0;
LAB_006c8fb0:
              do {
                plVar17 = plVar14;
                plVar14 = (long *)*plVar17;
              } while ((long *)*plVar17 != (long *)0x0);
            }
            else {
                    /* try { // try from 006c8fc0 to 007c8fcb has its CatchHandler @ 006c8ff8 */
                    /* try { // try from 006c8fcc to 007c900f has its CatchHandler @ 006c8f74 */
              (**(code **)(*plVar14 + 0x10))(plVar14);
              FUN_00825464(plVar14);
              plVar14 = (long *)plVar6[1];
              if ((long *)plVar6[1] != (long *)0x0) goto LAB_006c8fb0;
LAB_006c8fe0:
              do {
                plVar17 = (long *)plVar6[2];
                bVar4 = (long *)*plVar17 != plVar6;
                plVar6 = plVar17;
              } while (bVar4);
            }
            plVar6 = plVar17;
          } while (plVar17 != plVar13);
        }
      }
                    /* catch() { ... } // from try @ 006c8fc0 with catch @ 006c8ff8 */
      plVar13 = local_f0;
      FUN_006ba5ec(local_f0 + 1,local_f0[5] << 9 | 0x68);
                    /* catch() { ... } // from try @ 006c9068 with catch @ 006c9010 */
      *(undefined1 *)plVar13 = 1;
      lVar11 = *param_1;
      plVar13[9] = *(long *)(lVar11 + 0x48);
      FUN_00826250(plVar13 + 10,lVar11 + 0x50);
      plVar6 = plStack_e8;
      plVar14 = (long *)param_1[1];
      local_f0 = (long *)0x0;
      plStack_e8 = (long *)0x0;
      *param_1 = (long)plVar13;
      param_1[1] = (long)plVar6;
                    /* try { // try from 006c905c to 007c9067 has its CatchHandler @ 006c9094 */
      if ((plVar14 == (long *)0x0) ||
         (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar14 + 1), lVar11 != 0)) {
                    /* try { // try from 006c9068 to 007c90ab has its CatchHandler @ 006c9010 */
        if (plStack_e8 != (long *)0x0) goto LAB_006c906c;
LAB_006c907c:
        lVar11 = *param_1;
      }
      else {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_00825464(plVar14);
        if (plStack_e8 == (long *)0x0) goto LAB_006c907c;
LAB_006c906c:
        plVar13 = plStack_e8;
        lVar11 = FUN_0086d350(0xffffffffffffffff,plStack_e8 + 1);
        if (lVar11 != 0) goto LAB_006c907c;
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_00825464(plVar13);
        lVar11 = *param_1;
      }
      if (lVar11 == 0) goto LAB_006c9604;
    }
    uVar8 = FUN_003501c4();
    if ((uVar8 & 1) != 0) {
      puVar9 = (undefined8 *)FUN_0086ab34(0x80);
                    /* catch() { ... } // from try @ 006c905c with catch @ 006c9094 */
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = &PTR_FUN_00878908;
                    /* catch() { ... } // from try @ 006c9104 with catch @ 006c90ac */
      puVar9[0xb] = 0;
      puVar9[8] = 0;
      puVar9[7] = 0;
      puVar9[6] = 0;
      puVar9[5] = 0;
      puVar9[6] = puVar9 + 7;
      puVar9[10] = 0;
      puVar9[9] = puVar9 + 10;
      puVar12 = (undefined1 *)*param_1;
      plVar13 = puVar9 + 3;
      puVar9[4] = 0;
      *plVar13 = 0;
      puVar9[0xd] = 0;
      puVar9[0xc] = 0;
      puVar9[0xf] = 0;
      puVar9[0xe] = 0;
      *(undefined1 *)plVar13 = *puVar12;
      puVar9[0xc] = *(undefined8 *)(puVar12 + 0x48);
      local_98 = plVar13;
      local_90 = puVar9;
      FUN_00826250(puVar9 + 0xd,puVar12 + 0x50);
                    /* try { // try from 006c90f8 to 007c9103 has its CatchHandler @ 006c9130 */
      if ((local_88 != (long *)0x0) && (plVar13 != local_88)) {
                    /* try { // try from 006c9104 to 007c9147 has its CatchHandler @ 006c90ac */
        FUN_006cad58(puVar9 + 9,local_88[6],local_88 + 7);
      }
      lVar7 = *param_1;
      lVar11 = 0;
      plVar13 = *(long **)(lVar7 + 0x18);
      if (plVar13 != (long *)(lVar7 + 0x20)) {
        do {
          local_f0 = (long *)CONCAT44(local_f0._4_4_,(int)plVar13[7]);
          if ((plVar13[8] & 1U) == 0) {
            local_e0 = (void *)plVar13[9];
            plStack_e8 = (long *)plVar13[8];
            local_d8 = (void *)plVar13[10];
          }
          else {
            FUN_002f188c(&plStack_e8,plVar13[10],plVar13[9]);
          }
          local_d0 = plVar13[0xb];
          local_c8 = (long *)plVar13[0xc];
          if (local_c8 != (long *)0x0) {
            FUN_0086d320(1,local_c8 + 1);
          }
          local_c0 = plVar13[0xd];
          local_b8 = (long *)plVar13[0xe];
          if (local_b8 != (long *)0x0) {
            FUN_0086d320(1,local_b8 + 1);
          }
          local_a8 = plVar13[0x10];
          local_a0 = (long *)plVar13[0x11];
          local_b0 = (undefined1)plVar13[0xf];
          if (local_a0 != (long *)0x0) {
            FUN_0086d320(1,local_a0 + 1);
          }
          plVar6 = plVar13 + 4;
          if (local_88 == (long *)0x0) {
                    /* catch() { ... } // from try @ 006c923c with catch @ 006c9274 */
            lVar10 = local_c0;
            plVar14 = local_b8;
            if (local_d0 != local_c0) {
              lVar11 = lVar11 + 1;
            }
joined_r0x006c9284:
            local_c0 = lVar10;
            local_b8 = plVar14;
            if (plVar14 != (long *)0x0) {
              FUN_0086d320(1,plVar14 + 1);
            }
            plVar16 = local_c8;
            local_d0 = lVar10;
            plVar17 = local_a0;
            if ((local_c8 != (long *)0x0) &&
               (plVar17 = local_c8 + 1, local_c8 = plVar14,
               lVar10 = FUN_0086d350(0xffffffffffffffff,plVar17), plVar14 = local_c8,
               plVar17 = local_a0, lVar10 == 0)) {
              (**(code **)(*plVar16 + 0x10))(plVar16);
              FUN_00825464(plVar16);
              plVar14 = local_c8;
              plVar17 = local_a0;
            }
            local_c8 = plVar14;
            local_a0 = (long *)0x0;
            local_a8 = 0;
            local_b0 = 0;
            if (plVar17 != (long *)0x0) {
              local_a0 = (long *)0x0;
              local_a8 = 0;
                    /* try { // try from 006c9248 to 007c928b has its CatchHandler @ 006c91f0 */
              local_b0 = 0;
              lVar10 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1);
              if (lVar10 == 0) {
                (**(code **)(*plVar17 + 0x10))(plVar17);
                FUN_00825464(plVar17);
              }
            }
          }
          else {
            plVar14 = (long *)FUN_006cb8a8(local_88 + 3,plVar6);
                    /* catch() { ... } // from try @ 006c9248 with catch @ 006c91f0 */
            if ((local_88 + 4 == plVar14) || (plVar14[0xb] != local_d0)) {
              lVar10 = local_c0;
              plVar14 = local_b8;
              if (local_d0 != local_c0) {
                lVar11 = lVar11 + 1;
              }
              goto joined_r0x006c9284;
            }
          }
          FUN_006cb9d0(local_98 + 3,plVar6,plVar6,&local_f0);
          plVar14 = local_a0;
          plVar6 = local_b8;
          if ((local_a0 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,local_a0 + 1), plVar6 = local_b8, lVar10 == 0
             )) {
            (**(code **)(*plVar14 + 0x10))(plVar14);
            FUN_00825464(plVar14);
            plVar6 = local_b8;
          }
          local_b8 = plVar6;
          if ((plVar6 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar10 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_00825464(plVar6);
          }
          plVar6 = local_c8;
          if ((local_c8 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,local_c8 + 1), lVar10 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_00825464(plVar6);
          }
          if (((ulong)plStack_e8 & 1) != 0) {
            free(local_d8);
          }
                    /* try { // try from 006c9360 to 007c94cf has its CatchHandler @ 006c9360
                       catch() { ... } // from try @ 006c9360 with catch @ 006c9360
                       catch() { ... } // from try @ 006c94dc with catch @ 006c9360 */
          plVar6 = (long *)plVar13[1];
          plVar14 = plVar13;
          if ((long *)plVar13[1] == (long *)0x0) {
            do {
              plVar13 = (long *)plVar14[2];
              bVar4 = (long *)*plVar13 != plVar14;
              plVar14 = plVar13;
            } while (bVar4);
          }
          else {
            do {
              plVar13 = plVar6;
              plVar6 = (long *)*plVar13;
            } while ((long *)*plVar13 != (long *)0x0);
          }
        } while (plVar13 != (long *)(lVar7 + 0x20));
        lVar7 = *param_1;
      }
      plVar6 = *(long **)(lVar7 + 0x30);
      plVar13 = (long *)(lVar7 + 0x38);
      if (plVar6 != plVar13) {
        if (local_88 == (long *)0x0) {
          do {
                    /* try { // try from 006c94dc to 007c9b67 has its CatchHandler @ 006c9360 */
            plVar14 = (long *)plVar6[1];
            plVar17 = plVar6;
            if ((long *)plVar6[1] == (long *)0x0) {
              do {
                plVar6 = (long *)plVar17[2];
                bVar4 = (long *)*plVar6 != plVar17;
                plVar17 = plVar6;
              } while (bVar4);
            }
            else {
              do {
                plVar6 = plVar14;
                plVar14 = (long *)*plVar6;
              } while ((long *)*plVar6 != (long *)0x0);
            }
                    /* try { // try from 006c94d0 to 007c94d3 has its CatchHandler @ 006c9b50 */
            lVar11 = lVar11 + 1;
                    /* try { // try from 006c94d4 to 007c94db has its CatchHandler @ 006c9b38 */
          } while (plVar6 != plVar13);
        }
        else {
          plVar14 = (long *)local_88[7];
          do {
            if (plVar14 != (long *)0x0) {
              plVar17 = plVar14;
              pvVar15 = (void *)((long)plVar6 + 0x21);
              uVar8 = (ulong)(*(byte *)(plVar6 + 4) >> 1);
              if ((*(byte *)(plVar6 + 4) & 1) != 0) {
                pvVar15 = (void *)plVar6[6];
                uVar8 = plVar6[5];
              }
              do {
                uVar1 = (ulong)(*(byte *)(plVar17 + 4) >> 1);
                __s2 = (void *)((long)plVar17 + 0x21);
                if ((*(byte *)(plVar17 + 4) & 1) != 0) {
                  uVar1 = plVar17[5];
                  __s2 = (void *)plVar17[6];
                }
                __n = uVar1;
                if (uVar8 <= uVar1) {
                  __n = uVar8;
                }
                iVar5 = memcmp(pvVar15,__s2,__n);
                bVar4 = uVar8 < uVar1;
                if (iVar5 != 0) {
                  bVar4 = iVar5 < 0;
                }
                if (!bVar4) {
                  iVar5 = memcmp(__s2,pvVar15,__n);
                  bVar4 = uVar1 < uVar8;
                  if (iVar5 != 0) {
                    bVar4 = iVar5 < 0;
                  }
                  if (!bVar4) goto LAB_006c949c;
                  plVar17 = plVar17 + 1;
                }
                plVar17 = (long *)*plVar17;
              } while (plVar17 != (long *)0x0);
            }
            lVar11 = lVar11 + 1;
LAB_006c949c:
            plVar17 = (long *)plVar6[1];
            plVar16 = plVar6;
            if ((long *)plVar6[1] == (long *)0x0) {
              do {
                plVar6 = (long *)plVar16[2];
                bVar4 = (long *)*plVar6 != plVar16;
                plVar16 = plVar6;
              } while (bVar4);
            }
            else {
              do {
                plVar6 = plVar17;
                plVar17 = (long *)*plVar6;
              } while ((long *)*plVar6 != (long *)0x0);
            }
          } while (plVar6 != plVar13);
        }
      }
      plVar13 = local_98;
      uVar3 = DAT_00948f08;
      if (lVar11 != 0) {
        local_98[9] = local_98[9] + lVar11;
        thunk_FUN_00826214(local_98 + 10,uVar3);
      }
      FUN_006ba5ec(plVar13 + 1,plVar13[5] << 9 | 0x68);
      plVar6 = local_90;
      local_98 = (long *)0x0;
      local_90 = (long *)0x0;
      plVar14 = (long *)param_1[1];
      *param_1 = (long)plVar13;
      param_1[1] = (long)plVar6;
      if ((plVar14 != (long *)0x0) &&
         (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar14 + 1), lVar11 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_00825464(plVar14);
      }
      plVar13 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar11 = FUN_0086d350(0xffffffffffffffff,local_90 + 1), lVar11 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_00825464(plVar13);
      }
    }
  }
LAB_006c9604:
  FUN_006c9aa0(&local_f0,param_1,&local_88);
  plVar6 = plStack_e8;
  DAT_00986810 = local_f0;
  plVar13 = DAT_00986818;
  local_f0 = (long *)0x0;
  plStack_e8 = (long *)0x0;
  DAT_00986818 = plVar6;
  if ((plVar13 != (long *)0x0) &&
     (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), lVar11 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    FUN_00825464(plVar13);
  }
  plVar13 = plStack_e8;
  if ((plStack_e8 != (long *)0x0) &&
     (lVar11 = FUN_0086d350(0xffffffffffffffff,plStack_e8 + 1), lVar11 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    FUN_00825464(plVar13);
  }
  lVar11 = param_1[1];
  DAT_00986800 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  plVar13 = DAT_00986808;
  if ((DAT_00986808 != (long *)0x0) &&
     (plVar6 = DAT_00986808 + 1, DAT_00986808 = (long *)lVar11,
     lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6), lVar11 = (long)DAT_00986808, lVar7 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    FUN_00825464(plVar13);
    lVar11 = (long)DAT_00986808;
  }
  DAT_00986808 = (long *)lVar11;
  DAT_009870b8 = 0;
  DAT_009870c0 = 1;
  DAT_009870f8 = 0;
  DAT_009870d0 = 0;
  DAT_009870c8 = 0;
  DAT_009870e0 = 0;
  DAT_009870d8 = 0;
  DAT_009870f0 = 0;
  DAT_009870e8 = 0;
  if ((_DAT_00987100 & 1) != 0) {
    free(DAT_00987110);
  }
  _DAT_00987100 = 0;
  DAT_00987108 = 0;
  DAT_00987110 = (void *)0x0;
  if ((_DAT_00987118 & 1) != 0) {
    free(DAT_00987128);
  }
  DAT_00987120 = 0;
  _DAT_00987118 = 0;
  DAT_00987128 = (void *)0x0;
  DAT_009870c0 = 0;
  DAT_009870b8 = param_2;
  if (DAT_00986800 == 0) {
    local_f0 = (long *)0x0;
    plStack_e8 = (long *)0x0;
    DAT_009870d8 = 0;
    DAT_009870f8 = 0;
    local_e0 = (void *)0x0;
  }
  else {
    DAT_009870d8 = *(undefined8 *)(DAT_00986800 + 0x28);
    DAT_009870f8 = *(undefined8 *)(DAT_00986800 + 0x48);
    if ((*(byte *)(DAT_00986800 + 0x50) & 1) == 0) {
      plStack_e8 = *(long **)(DAT_00986800 + 0x58);
      local_f0 = *(long **)(DAT_00986800 + 0x50);
      local_e0 = *(void **)(DAT_00986800 + 0x60);
    }
    else {
      FUN_002f188c(&local_f0,*(undefined8 *)(DAT_00986800 + 0x60),
                   *(undefined8 *)(DAT_00986800 + 0x58));
    }
  }
  FUN_00826250(&DAT_00987118,&local_f0);
  if (((ulong)local_f0 & 1) != 0) {
    free(local_e0);
  }
  DAT_009864a3 = 0;
  DAT_009864a1 = 0;
  FUN_006c71d8(&DAT_009868d8,&DAT_009868a8);
  FUN_006c7588(DAT_009868c8);
  DAT_009868c0 = &DAT_009868c8;
  DAT_009868d0 = 0;
  DAT_009868c8 = 0;
  FUN_006c6ca4(&DAT_00986800);
  if ((DAT_009864a0 & 1) == 0) {
    DAT_009870c0 = 1;
    DAT_009870f0 = DAT_009870d8;
    if (((DAT_00986538 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00986538), iVar5 != 0)) {
      FUN_006cbc1c();
      if (DAT_009872e5 != '\0') {
        _DAT_00987240 = _DAT_00987240 ^ 0xf1556d3f9f51e7fd;
        uRam0000000000987248 = uRam0000000000987248 ^ 0xf1556d3f9f51e7fd;
        _DAT_00987250 = _DAT_00987250 ^ 0xf1556d3f9f51e7fd;
        uRam0000000000987258 = uRam0000000000987258 ^ 0xf1556d3f9f51e7fd;
        DAT_009872e5 = '\0';
        _DAT_00987260 = _DAT_00987260 ^ 0xf1556d3f9f51e7fd;
        uRam0000000000987268 = uRam0000000000987268 ^ 0xf1556d3f9f51e7fd;
        _DAT_00987270 = _DAT_00987270 ^ 0xf1556d3f9f51e7fd;
        uRam0000000000987278 = uRam0000000000987278 ^ 0xf1556d3f9f51e7fd;
        _DAT_00987280 = _DAT_00987280 ^ 0xf1556d3f9f51e7fd;
        uRam0000000000987288 = uRam0000000000987288 ^ 0xf1556d3f9f51e7fd;
        _DAT_00987290 = _DAT_00987290 ^ 0xf1556d3f9f51e7fd;
        uRam0000000000987298 = uRam0000000000987298 ^ 0xf1556d3f9f51e7fd;
        DAT_009872dd._7_1_ = DAT_009872dd._7_1_ ^ 0x3f;
        _DAT_009872a0 = _DAT_009872a0 ^ 0xf1556d3f9f51e7fd;
        uRam00000000009872a8 = uRam00000000009872a8 ^ 0xf1556d3f9f51e7fd;
        _DAT_009872b0 = _DAT_009872b0 ^ 0xf1556d3f9f51e7fd;
        uRam00000000009872b8 = uRam00000000009872b8 ^ 0xf1556d3f9f51e7fd;
        DAT_009872dd._3_4_ = DAT_009872dd._3_4_ ^ 0x9f51e7fd;
        _DAT_009872c0 = _DAT_009872c0 ^ 0xf1556d3f9f51e7fd;
        uRam00000000009872c8 = uRam00000000009872c8 ^ 0xf1556d3f9f51e7fd;
        _DAT_009872d0 = _DAT_009872d0 ^ 0xf1556d3f9f51e7fd;
        uRam00000000009872d8 = uRam00000000009872d8 ^ 0xf1556d3f9f51e7fd;
      }
      DAT_00986530 = &DAT_00987240;
      FUN_00850a04(&DAT_00986538);
    }
    __src = DAT_00986530;
    plVar13 = (long *)strlen(DAT_00986530);
    if ((long *)0xffffffffffffffef < plVar13) {
      if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_f0);
      }
      goto LAB_006c9a9c;
    }
    if (plVar13 < (long *)0x17) {
      pvVar15 = (void *)((ulong)&local_f0 | 1);
      local_f0 = (long *)CONCAT71(local_f0._1_7_,(char)((int)plVar13 << 1));
      if (plVar13 != (long *)0x0) goto LAB_006c988c;
    }
    else {
      uVar8 = ((ulong)plVar13 | 0xf) + 1;
      pvVar15 = (void *)FUN_0086ab34(uVar8);
      local_f0 = (long *)(uVar8 | 1);
      plStack_e8 = plVar13;
      local_e0 = pvVar15;
LAB_006c988c:
      memmove(pvVar15,__src,(size_t)plVar13);
    }
    *(undefined1 *)((long)pvVar15 + (long)plVar13) = 0;
    FUN_006ca218(&local_f0);
    if (((ulong)local_f0 & 1) != 0) {
      free(local_e0);
    }
  }
  plVar13 = local_80;
  if ((local_80 != (long *)0x0) &&
     (lVar11 = FUN_0086d350(0xffffffffffffffff,local_80 + 1), lVar11 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    FUN_00825464(plVar13);
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
LAB_006c9a9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c9aa0 | FUN_006c9aa0 */

void FUN_006c9aa0(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  undefined8 local_d8;
  ulong local_d0;
  long lStack_c8;
  void *local_c0;
  long local_b8;
  long *local_b0;
  long local_a8;
  long *local_a0;
  undefined1 local_98;
  long local_90;
  long *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined1 uStack_69;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_78 = (undefined8 *)FUN_0086ab34(0x80);
  *local_78 = &PTR_FUN_00878908;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[0xb] = 0;
  local_78[8] = 0;
  local_78[7] = 0;
  local_78[6] = 0;
  local_78[5] = 0;
  local_78[6] = local_78 + 7;
  local_78[10] = 0;
  local_78[9] = local_78 + 10;
  lVar6 = *param_2;
  local_80 = local_78 + 3;
  local_78[4] = 0;
  *local_80 = 0;
  local_78[0xd] = 0;
  local_78[0xc] = 0;
  local_78[0xf] = 0;
  local_78[0xe] = 0;
  lVar7 = 0;
  if (lVar6 != 0) {
    lVar7 = *(long *)(lVar6 + 0x28);
  }
                    /* catch() { ... } // from try @ 006c94d4 with catch @ 006c9b38 */
  lVar6 = 0;
  if (*param_3 != 0) {
    lVar6 = *(long *)(*param_3 + 0x28);
  }
                    /* catch() { ... } // from try @ 006c94d0 with catch @ 006c9b50 */
  FUN_006ba5ec(local_78 + 4,(lVar6 + lVar7) * 0x200 | 0x68);
  lVar7 = *param_2;
  if (lVar7 != 0) {
    plVar11 = *(long **)(lVar7 + 0x18);
                    /* try { // try from 006c9b68 to 007c9c37 has its CatchHandler @ 006c9b68
                       catch() { ... } // from try @ 006c9b68 with catch @ 006c9b68
                       catch() { ... } // from try @ 006c9c3c with catch @ 006c9b68
                       catch() { ... } // from try @ 006c9dd0 with catch @ 006c9b68
                       catch() { ... } // from try @ 006c9e5c with catch @ 006c9b68 */
    while (plVar11 != (long *)(lVar7 + 0x20)) {
      uVar2 = (ulong)local_d8 >> 0x20;
      local_d8 = (undefined8 *)CONCAT44((int)uVar2,(int)plVar11[7]);
      if ((plVar11[8] & 1U) == 0) {
        lStack_c8 = plVar11[9];
        local_d0 = plVar11[8];
        local_c0 = (void *)plVar11[10];
      }
      else {
        FUN_002f188c(&local_d0,plVar11[10],plVar11[9]);
      }
      local_b8 = plVar11[0xb];
      local_b0 = (long *)plVar11[0xc];
      if (local_b0 != (long *)0x0) {
        FUN_0086d320(1,local_b0 + 1);
      }
      local_a8 = plVar11[0xd];
      local_a0 = (long *)plVar11[0xe];
      if (local_a0 != (long *)0x0) {
        FUN_0086d320(1,local_a0 + 1);
      }
      local_90 = plVar11[0x10];
      local_88 = (long *)plVar11[0x11];
      local_98 = (undefined1)plVar11[0xf];
      if (local_88 != (long *)0x0) {
        FUN_0086d320(1,local_88 + 1);
      }
      plVar3 = local_a0;
      lVar6 = local_a8;
      if (local_a0 != (long *)0x0) {
        FUN_0086d320(1,local_a0 + 1);
      }
      plVar12 = local_b0;
      local_b8 = lVar6;
      local_b0 = plVar3;
      plVar3 = local_88;
      if ((plVar12 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), plVar3 = local_88, lVar6 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_00825464(plVar12);
        plVar3 = local_88;
      }
      local_88 = (long *)0x0;
      local_90 = 0;
      local_98 = 0;
      if (plVar3 != (long *)0x0) {
        local_88 = (long *)0x0;
        local_90 = 0;
        local_98 = 0;
        lVar6 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1);
        if (lVar6 == 0) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          FUN_00825464(plVar3);
        }
      }
      FUN_006cb9d0(local_80 + 3,plVar11 + 4,plVar11 + 4,&local_d8);
      plVar12 = local_88;
      plVar3 = local_a0;
      if ((local_88 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,local_88 + 1), plVar3 = local_a0, lVar6 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_00825464(plVar12);
        plVar3 = local_a0;
      }
      local_a0 = plVar3;
      if ((plVar3 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar6 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
      }
      plVar3 = local_b0;
      if ((local_b0 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,local_b0 + 1), lVar6 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
      }
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      plVar3 = (long *)plVar11[1];
      plVar12 = plVar11;
      if ((long *)plVar11[1] == (long *)0x0) {
        do {
          plVar11 = (long *)plVar12[2];
          bVar5 = (long *)*plVar11 != plVar12;
          plVar12 = plVar11;
        } while (bVar5);
      }
      else {
        do {
          plVar11 = plVar3;
          plVar3 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
    }
  }
  puVar8 = (undefined8 *)*param_3;
  puVar9 = local_80;
  if (puVar8 != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)puVar8[3];
    if (puVar9 != puVar8 + 4) {
      do {
        local_d8 = puVar9 + 4;
                    /* try { // try from 006c9dd0 to 007c9e4f has its CatchHandler @ 006c9b68 */
        lVar7 = FUN_006cb408(local_80 + 3,local_d8,&DAT_0017b004,&local_d8,&uStack_69);
        FUN_006c9ecc(lVar7 + 0x38,puVar9 + 7);
        puVar4 = (undefined8 *)puVar9[1];
        puVar10 = puVar9;
        if ((undefined8 *)puVar9[1] == (undefined8 *)0x0) {
          do {
            puVar9 = (undefined8 *)puVar10[2];
            bVar5 = (undefined8 *)*puVar9 != puVar10;
            puVar10 = puVar9;
          } while (bVar5);
        }
        else {
          do {
            puVar9 = puVar4;
            puVar4 = (undefined8 *)*puVar9;
          } while ((undefined8 *)*puVar9 != (undefined8 *)0x0);
        }
                    /* try { // try from 006c9dc4 to 007c9dcf has its CatchHandler @ 006c9e88 */
      } while (puVar9 != puVar8 + 4);
      puVar8 = (undefined8 *)*param_3;
    }
    puVar4 = local_80;
    puVar9 = puVar8;
    if (local_80 != puVar8) {
      FUN_006cad58(local_80 + 6,puVar8[6],puVar8 + 7);
      puVar9 = puVar4;
    }
  }
                    /* try { // try from 006c9e50 to 007c9e5b has its CatchHandler @ 006c9e74 */
  *param_1 = puVar9;
  param_1[1] = local_78;
                    /* try { // try from 006c9e5c to 007c9ec3 has its CatchHandler @ 006c9b68 */
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 006c9e50 with catch @ 006c9e74 */
                    /* catch() { ... } // from try @ 006c9dc4 with catch @ 006c9e88 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c9ecc | FUN_006c9ecc */

undefined4 * FUN_006c9ecc(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *param_1 = *param_2;
  FUN_00826250(param_1 + 2,param_2 + 2);
  uVar1 = *(undefined8 *)(param_2 + 8);
  lVar2 = *(long *)(param_2 + 10);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(long *)(param_1 + 10) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
                    /* try { // try from 006c9f28 to 007ca987 has its CatchHandler @ 006c9f28
                       catch() { ... } // from try @ 006c9f28 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cad68 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cae98 with catch @ 006c9f28
                       catch() { ... } // from try @ 006caef0 with catch @ 006c9f28
                       catch() { ... } // from try @ 006caf48 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cafa0 with catch @ 006c9f28
                       catch() { ... } // from try @ 006caff8 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cb050 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cb0a8 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cb100 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cb158 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cb1a8 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cb210 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cb310 with catch @ 006c9f28
                       catch() { ... } // from try @ 006cb59c with catch @ 006c9f28 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar1 = *(undefined8 *)(param_2 + 0xc);
  lVar2 = *(long *)(param_2 + 0xe);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0xe);
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  *(long *)(param_1 + 0xe) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x12);
  lVar2 = *(long *)(param_2 + 0x14);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(param_2 + 0x10);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x14);
  *(undefined8 *)(param_1 + 0x12) = uVar1;
  *(long *)(param_1 + 0x14) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  return param_1;
}


/* ELF VA 0x005c9ff4 | FUN_006c9ff4 */

void FUN_006c9ff4(long param_1)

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


/* ELF VA 0x005ca050 | FUN_006ca050 */

undefined8 * FUN_006ca050(undefined8 *param_1,undefined8 *param_2)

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


/* ELF VA 0x005ca0e0 | FUN_006ca0e0 */

void FUN_006ca0e0(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005ca140 | FUN_006ca140 */

void FUN_006ca140(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x50);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x38);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x28);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x005ca218 | FUN_006ca218 */

void FUN_006ca218(byte *param_1)

{
  ulong uVar1;
  undefined *puVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  size_t __n;
  int iVar6;
  undefined *puVar7;
  ulong uVar8;
  size_t sVar9;
  byte *pbVar10;
  size_t sVar11;
  
  uVar1 = (ulong)(DAT_00987118 >> 1);
  if ((DAT_00987118 & 1) != 0) {
    uVar1 = DAT_00987120;
  }
  if (uVar1 < 0x960) {
    bVar4 = *param_1;
    sVar9 = *(size_t *)(param_1 + 8);
    pbVar10 = *(byte **)(param_1 + 0x10);
    sVar11 = (size_t)(bVar4 >> 1);
    puVar2 = &DAT_00987119;
    if ((DAT_00987118 & 1) != 0) {
      puVar2 = DAT_00987128;
    }
    pbVar3 = pbVar10;
    __n = sVar9;
    if ((bVar4 & 1) == 0) {
      pbVar3 = param_1 + 1;
      __n = sVar11;
    }
    if (__n != 0) {
      if ((long)__n <= (long)uVar1) {
        bVar5 = *pbVar3;
        puVar7 = puVar2;
        uVar8 = uVar1;
        do {
          if ((0xfffffffffffffffe < uVar8 - __n) ||
             (puVar7 = memchr(puVar7,(uint)bVar5,(uVar8 - __n) + 1), puVar7 == (undefined *)0x0))
          break;
          iVar6 = memcmp(puVar7,pbVar3,__n);
          if (iVar6 == 0) {
            if ((puVar7 != puVar2 + uVar1) && ((long)puVar7 - (long)puVar2 != -1)) {
              return;
            }
            break;
          }
          puVar7 = puVar7 + 1;
          uVar8 = (long)(puVar2 + uVar1) - (long)puVar7;
        } while ((long)__n <= (long)uVar8);
      }
      if (uVar1 != 0) {
        FUN_0081bba8(&DAT_00987118,10);
        bVar4 = *param_1;
        sVar9 = *(size_t *)(param_1 + 8);
        pbVar10 = *(byte **)(param_1 + 0x10);
        sVar11 = (size_t)(bVar4 >> 1);
      }
      pbVar3 = param_1 + 1;
      if ((bVar4 & 1) != 0) {
        sVar11 = sVar9;
        pbVar3 = pbVar10;
      }
      FUN_0081b7f0(&DAT_00987118,pbVar3,sVar11);
      return;
    }
  }
  return;
}


/* ELF VA 0x005ca398 | FUN_006ca398 */

void FUN_006ca398(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878908;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005ca3ac | FUN_006ca3ac */

void FUN_006ca3ac(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878908;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005ca3e4 | FUN_006ca3e4 */

void FUN_006ca3e4(long param_1)

{
  if ((*(byte *)(param_1 + 0x68) & 1) != 0) {
    free(*(void **)(param_1 + 0x78));
  }
  FUN_006ca468(param_1 + 0x48,*(undefined8 *)(param_1 + 0x50));
  FUN_006ca500(param_1 + 0x30,*(undefined8 *)(param_1 + 0x38));
  FUN_0086d350(-*(long *)(param_1 + 0x20),&DAT_00985c48);
  if (*(char *)(param_1 + 0x28) != '\0') {
    FUN_0086d350(-*(long *)(param_1 + 0x20),&DAT_00985c50);
  }
  return;
}


/* ELF VA 0x005ca460 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005ca468 | FUN_006ca468 */

void FUN_006ca468(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_006ca468(param_1,*param_2);
    FUN_006ca468(param_1,param_2[1]);
    plVar3 = (long *)param_2[8];
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
      bVar1 = *(byte *)(param_2 + 4);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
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


/* ELF VA 0x005ca500 | FUN_006ca500 */

void FUN_006ca500(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006ca500(param_1,*param_2);
    FUN_006ca500(param_1,param_2[1]);
    FUN_006ca558(param_2 + 4);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005ca558 | FUN_006ca558 */

void FUN_006ca558(byte *param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x68);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x50);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x40);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = param_1[0x20];
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = param_1[0x20];
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x005ca644 | FUN_006ca644 */

void FUN_006ca644(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *local_68;
  undefined8 *local_60;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_1[2] != 0) {
    local_60 = (undefined8 *)*param_1;
    plVar5 = param_1 + 1;
    *param_1 = plVar5;
    *(undefined8 *)(*plVar5 + 0x10) = 0;
    *plVar5 = 0;
    param_1[2] = 0;
    puVar6 = (undefined8 *)local_60[1];
    if (puVar6 != (undefined8 *)0x0) {
      local_60 = puVar6;
    }
    if (local_60 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      local_68 = (undefined8 *)local_60[2];
      if (local_68 != (undefined8 *)0x0) {
        puVar6 = (undefined8 *)*local_68;
        if (puVar6 == local_60) {
          puVar6 = (undefined8 *)local_68[1];
          *local_68 = 0;
          while (puVar6 != (undefined8 *)0x0) {
            do {
              local_68 = puVar6;
              puVar6 = (undefined8 *)*local_68;
            } while ((undefined8 *)*local_68 != (undefined8 *)0x0);
            puVar6 = (undefined8 *)local_68[1];
          }
        }
        else {
          local_68[1] = 0;
          while (puVar6 != (undefined8 *)0x0) {
            do {
              local_68 = puVar6;
              puVar6 = (undefined8 *)*local_68;
            } while ((undefined8 *)*local_68 != (undefined8 *)0x0);
            puVar6 = (undefined8 *)local_68[1];
          }
        }
      }
      if (param_2 == param_3) {
        FUN_006ca500(param_1,local_60);
        puVar6 = local_68;
      }
      else {
        do {
          puVar2 = local_68;
          FUN_00826250(local_60 + 4,param_2 + 4);
          FUN_006c9ecc(local_60 + 7,param_2 + 7);
          FUN_006ca8f0(param_1,local_60);
          local_60 = local_68;
          if (local_68 == (undefined8 *)0x0) {
            puVar6 = (undefined8 *)0x0;
            plVar5 = (long *)param_2[1];
            plVar8 = param_2;
            if ((long *)param_2[1] != (long *)0x0) goto LAB_006ca7c8;
LAB_006ca7d8:
            do {
              param_2 = (long *)plVar8[2];
              bVar3 = (long *)*param_2 != plVar8;
              plVar8 = param_2;
            } while (bVar3);
          }
          else {
            puVar6 = (undefined8 *)local_68[2];
            if (puVar6 != (undefined8 *)0x0) {
              puVar7 = (undefined8 *)*puVar6;
              if (puVar7 == local_68) {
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
                    puVar6 = puVar7;
                    puVar7 = (undefined8 *)*puVar6;
                  } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
                  puVar7 = (undefined8 *)puVar6[1];
                }
              }
            }
            plVar5 = (long *)param_2[1];
            plVar8 = param_2;
            local_68 = puVar6;
            if ((long *)param_2[1] == (long *)0x0) goto LAB_006ca7d8;
LAB_006ca7c8:
            do {
              param_2 = plVar5;
              plVar5 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((puVar2 != (undefined8 *)0x0) && (param_2 != param_3));
        FUN_006ca500(param_1,puVar2);
      }
      if (puVar6 == (undefined8 *)0x0) goto joined_r0x006ca84c;
      puVar2 = (undefined8 *)puVar6[2];
      while (puVar7 = puVar2, puVar7 != (undefined8 *)0x0) {
        puVar6 = puVar7;
        puVar2 = (undefined8 *)puVar7[2];
      }
    }
    FUN_006ca500(param_1,puVar6);
  }
joined_r0x006ca84c:
  while (param_2 != param_3) {
    FUN_006caa64(param_1,param_2 + 4);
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
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x005ca8f0 | FUN_006ca8f0 */

undefined8 * FUN_006ca8f0(long *param_1,undefined8 *param_2)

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
                    /* try { // try from 006ca988 to 007ca993 has its CatchHandler @ 006cb85c */
        if (!bVar2) break;
        plVar6 = (long *)*plVar8;
        plVar7 = plVar8;
        if ((long *)*plVar8 == (long *)0x0) goto LAB_006ca9ac;
      }
      plVar6 = (long *)plVar8[1];
    } while ((long *)plVar8[1] != (long *)0x0);
    plVar7 = plVar8 + 1;
  }
LAB_006ca9ac:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = plVar8;
  *plVar7 = (long)param_2;
                    /* try { // try from 006ca9bc to 007ca9c7 has its CatchHandler @ 006cb84c */
  puVar5 = param_2;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar5 = (undefined8 *)*plVar7;
  }
  FUN_003232f4(param_1[1],puVar5);
  param_1[2] = param_1[2] + 1;
                    /* try { // try from 006ca9f0 to 007ca9fb has its CatchHandler @ 006cb83c */
  return param_2;
}


/* ELF VA 0x005caa00 | FUN_006caa00 */

void FUN_006caa00(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  FUN_006ca500(*param_1,param_1[2]);
                    /* try { // try from 006caa24 to 007caa2f has its CatchHandler @ 006cb82c */
  if (param_1[1] != 0) {
    lVar1 = *(long *)(param_1[1] + 0x10);
    if (lVar1 != 0) {
      do {
        lVar2 = lVar1;
        lVar1 = *(long *)(lVar2 + 0x10);
      } while (lVar1 != 0);
      param_1[1] = lVar2;
    }
    FUN_006ca500(*param_1);
    return;
  }
                    /* try { // try from 006caa58 to 007caa63 has its CatchHandler @ 006cb81c */
  return;
}


/* ELF VA 0x005caa64 | FUN_006caa64 */

void FUN_006caa64(long *param_1,undefined8 param_2)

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
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 006caa8c to 007caa97 has its CatchHandler @ 006cb80c */
  plVar11 = param_1 + 1;
  lVar7 = *(long *)(lVar2 + 0x28);
  puVar6 = (undefined8 *)FUN_0086ab34(0x90);
  FUN_006cac4c(puVar6 + 4,param_2);
  plVar8 = (long *)*plVar11;
                    /* try { // try from 006caac0 to 007caacb has its CatchHandler @ 006cb7fc */
  if (plVar8 == (long *)0x0) {
LAB_006cab48:
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar11;
    *plVar11 = (long)puVar6;
    lVar9 = *(long *)*param_1;
                    /* try { // try from 006cab5c to 007cab67 has its CatchHandler @ 006cb7cc */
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
        plVar11 = plVar8;
                    /* try { // try from 006caaf4 to 007caaff has its CatchHandler @ 006cb7ec */
        __s2 = (void *)((long)plVar11 + 0x21);
        uVar4 = (ulong)(*(byte *)(plVar11 + 4) >> 1);
        if ((*(byte *)(plVar11 + 4) & 1) != 0) {
          __s2 = (void *)plVar11[6];
          uVar4 = plVar11[5];
        }
        __n = uVar4;
        if (uVar1 <= uVar4) {
          __n = uVar1;
        }
        iVar5 = memcmp(__s1,__s2,__n);
                    /* try { // try from 006cab28 to 007cab33 has its CatchHandler @ 006cb7dc */
        bVar3 = uVar1 < uVar4;
        if (iVar5 != 0) {
          bVar3 = iVar5 < 0;
        }
        if (!bVar3) break;
        plVar8 = (long *)*plVar11;
        if ((long *)*plVar11 == (long *)0x0) goto LAB_006cab48;
      }
      plVar8 = (long *)plVar11[1];
    } while ((long *)plVar11[1] != (long *)0x0);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar11;
    plVar11[1] = (long)puVar6;
                    /* try { // try from 006cabc4 to 007cabcf has its CatchHandler @ 006cb7ac */
    lVar9 = *(long *)*param_1;
    plVar11 = plVar11 + 1;
  }
  puVar10 = puVar6;
  if (lVar9 != 0) {
    *param_1 = lVar9;
    puVar10 = (undefined8 *)*plVar11;
  }
  FUN_003232f4(param_1[1],puVar10);
  param_1[2] = param_1[2] + 1;
                    /* try { // try from 006cab90 to 007cab9b has its CatchHandler @ 006cb7bc */
  if (*(long *)(lVar2 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006cabf8 to 007cac03 has its CatchHandler @ 006cb79c */
    __stack_chk_fail(puVar6);
  }
  return;
}


/* ELF VA 0x005cabfc | FUN_006cabfc */

void FUN_006cabfc(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_006ca558((long)__ptr + 0x20);
    }
                    /* try { // try from 006cac2c to 007cac37 has its CatchHandler @ 006cb78c */
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005cac4c | FUN_006cac4c */

void FUN_006cac4c(undefined8 *param_1,byte *param_2)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* try { // try from 006cac60 to 007cac6b has its CatchHandler @ 006cb77c */
  if ((*param_2 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 8);
    uVar3 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar4;
    *param_1 = uVar3;
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
    bVar2 = param_2[0x20];
  }
  else {
                    /* try { // try from 006cacfc to 007cad07 has its CatchHandler @ 006cb74c */
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
    bVar2 = param_2[0x20];
  }
  if ((bVar2 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x28);
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    param_1[6] = *(undefined8 *)(param_2 + 0x30);
    param_1[5] = uVar4;
    param_1[4] = uVar3;
    lVar1 = *(long *)(param_2 + 0x40);
                    /* try { // try from 006cad30 to 007cad3b has its CatchHandler @ 006cb73c */
    param_1[7] = *(undefined8 *)(param_2 + 0x38);
    param_1[8] = lVar1;
  }
  else {
                    /* try { // try from 006cac94 to 007cac9f has its CatchHandler @ 006cb76c */
    FUN_002f188c(param_1 + 4,*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x28));
    lVar1 = *(long *)(param_2 + 0x40);
    param_1[7] = *(undefined8 *)(param_2 + 0x38);
    param_1[8] = lVar1;
  }
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  lVar1 = *(long *)(param_2 + 0x50);
  param_1[9] = *(undefined8 *)(param_2 + 0x48);
  param_1[10] = lVar1;
  if (lVar1 != 0) {
                    /* try { // try from 006cacc8 to 007cacd3 has its CatchHandler @ 006cb75c */
    FUN_0086d320(1,lVar1 + 8);
  }
  uVar3 = *(undefined8 *)(param_2 + 0x60);
  lVar1 = *(long *)(param_2 + 0x68);
  *(byte *)(param_1 + 0xb) = param_2[0x58];
  param_1[0xc] = uVar3;
  param_1[0xd] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  return;
}


/* ELF VA 0x005cad58 | FUN_006cad58 */

void FUN_006cad58(undefined8 *param_1,long *param_2,long *param_3)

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
  
                    /* try { // try from 006cad64 to 007cad67 has its CatchHandler @ 006cb72c */
                    /* try { // try from 006cad68 to 007cae8b has its CatchHandler @ 006c9f28 */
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
        FUN_006ca468(param_1,local_60);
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
          if ((plVar9 != (long *)0x0) &&
             (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar5 == 0)) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
                    /* try { // try from 006cae8c to 007cae97 has its CatchHandler @ 006cb71c */
            FUN_00825464(plVar9);
          }
                    /* try { // try from 006cae98 to 007caee3 has its CatchHandler @ 006c9f28 */
          FUN_006cb040(param_1,local_60);
          local_60 = local_68;
          if (local_68 == (undefined8 *)0x0) {
            puVar7 = (undefined8 *)0x0;
                    /* try { // try from 006caee4 to 007caeef has its CatchHandler @ 006cb70c */
            plVar9 = (long *)param_2[1];
            plVar10 = param_2;
            if ((long *)param_2[1] != (long *)0x0) goto LAB_006caf18;
LAB_006caf28:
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
                puVar8 = (undefined8 *)puVar7[1];
                    /* try { // try from 006caef0 to 007caf3b has its CatchHandler @ 006c9f28 */
                *puVar7 = 0;
                while (puVar8 != (undefined8 *)0x0) {
                  do {
                    puVar7 = puVar8;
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
            if ((long *)param_2[1] == (long *)0x0) goto LAB_006caf28;
LAB_006caf18:
            do {
              param_2 = plVar9;
              plVar9 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
                    /* try { // try from 006caf3c to 007caf47 has its CatchHandler @ 006cb6fc */
        } while ((puVar3 != (undefined8 *)0x0) &&
                (param_2 != param_3
                    /* try { // try from 006caf48 to 007caf93 has its CatchHandler @ 006c9f28 */));
        FUN_006ca468(param_1,puVar3);
      }
      if (puVar7 == (undefined8 *)0x0) goto joined_r0x006caf9c;
      puVar3 = (undefined8 *)puVar7[2];
      while (puVar8 = puVar3, puVar8 != (undefined8 *)0x0) {
        puVar7 = puVar8;
        puVar3 = (undefined8 *)puVar8[2];
      }
    }
                    /* try { // try from 006caf94 to 007caf9f has its CatchHandler @ 006cb6ec */
    FUN_006ca468(param_1,puVar7);
  }
joined_r0x006caf9c:
  while (param_2 != param_3) {
    FUN_006cb1b4(param_1,param_2 + 4);
                    /* try { // try from 006cafec to 007caff7 has its CatchHandler @ 006cb6dc */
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
                    /* try { // try from 006caff8 to 007cb043 has its CatchHandler @ 006c9f28 */
        plVar9 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
                    /* try { // try from 006cafa0 to 007cafeb has its CatchHandler @ 006c9f28 */
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x005cb040 | FUN_006cb040 */

undefined8 * FUN_006cb040(long *param_1,undefined8 *param_2)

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
                    /* try { // try from 006cb044 to 007cb04f has its CatchHandler @ 006cb6cc */
                    /* try { // try from 006cb050 to 007cb09b has its CatchHandler @ 006c9f28 */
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
                    /* try { // try from 006cb09c to 007cb0a7 has its CatchHandler @ 006cb6bc */
                    /* try { // try from 006cb0a8 to 007cb0f3 has its CatchHandler @ 006c9f28 */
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
        if ((long *)*plVar8 == (long *)0x0) goto LAB_006cb0fc;
      }
      plVar6 = (long *)plVar8[1];
    } while ((long *)plVar8[1] != (long *)0x0);
    plVar7 = plVar8 + 1;
  }
LAB_006cb0fc:
  *param_2 = 0;
  param_2[1] = 0;
                    /* try { // try from 006cb100 to 007cb14b has its CatchHandler @ 006c9f28 */
  param_2[2] = plVar8;
  *plVar7 = (long)param_2;
  puVar5 = param_2;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar5 = (undefined8 *)*plVar7;
  }
  FUN_003232f4(param_1[1],puVar5);
  param_1[2] = param_1[2] + 1;
                    /* try { // try from 006cb14c to 007cb157 has its CatchHandler @ 006cb69c */
  return param_2;
}


/* ELF VA 0x005cb150 | FUN_006cb150 */

void FUN_006cb150(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
                    /* try { // try from 006cb158 to 007cb19b has its CatchHandler @ 006c9f28 */
  FUN_006ca468(*param_1,param_1[2]);
  if (param_1[1] != 0) {
    lVar1 = *(long *)(param_1[1] + 0x10);
    if (lVar1 != 0) {
      do {
        lVar2 = lVar1;
        lVar1 = *(long *)(lVar2 + 0x10);
      } while (lVar1 != 0);
      param_1[1] = lVar2;
    }
                    /* try { // try from 006cb19c to 007cb1a7 has its CatchHandler @ 006cb68c */
    FUN_006ca468(*param_1);
    return;
  }
                    /* try { // try from 006cb1a8 to 007cb20b has its CatchHandler @ 006c9f28 */
  return;
}


/* ELF VA 0x005cb1b4 | FUN_006cb1b4 */

void FUN_006cb1b4(long *param_1,byte *param_2)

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
                    /* try { // try from 006cb20c to 007cb20f has its CatchHandler @ 006cb67c */
    uVar8 = *(undefined8 *)(param_2 + 0x10);
                    /* try { // try from 006cb210 to 007cb30b has its CatchHandler @ 006c9f28 */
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
LAB_006cb2cc:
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
        if ((long *)*plVar12 == (long *)0x0) goto LAB_006cb2cc;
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
                    /* try { // try from 006cb30c to 007cb30f has its CatchHandler @ 006cb66c */
                    /* try { // try from 006cb310 to 007cb393 has its CatchHandler @ 006c9f28 */
  if (*(long *)(lVar2 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar6);
  }
  return;
}


/* ELF VA 0x005cb380 | FUN_006cb380 */

void FUN_006cb380(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)*param_1;
                    /* try { // try from 006cb394 to 007cb39f has its CatchHandler @ 006cb65c */
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      plVar2 = *(long **)((long)__ptr + 0x40);
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
                    /* try { // try from 006cb3c8 to 007cb3d3 has its CatchHandler @ 006cb64c */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x30));
      }
    }
    free(__ptr);
    return;
  }
                    /* try { // try from 006cb3fc to 007cb407 has its CatchHandler @ 006cb63c */
  return;
}


/* ELF VA 0x005cb408 | FUN_006cb408 */

long * FUN_006cb408(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  
  lVar11 = tpidr_el0;
                    /* try { // try from 006cb430 to 007cb43b has its CatchHandler @ 006cb62c */
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
                    /* try { // try from 006cb464 to 007cb46f has its CatchHandler @ 006cb61c */
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar12 = plVar9;
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
                    /* try { // try from 006cb498 to 007cb4a3 has its CatchHandler @ 006cb60c */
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
                    /* try { // try from 006cb4cc to 007cb4cf has its CatchHandler @ 006cb5fc */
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
          goto joined_r0x006cb5c8;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_006cb508;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_006cb508:
  plVar9 = (long *)FUN_0086ab34(0x90);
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
  plVar9[0x11] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  plVar9[0x10] = 0;
  plVar9[0xf] = 0;
  plVar9[0xe] = 0;
  plVar9[0xd] = 0;
  plVar9[0xc] = 0;
  plVar9[0xb] = 0;
  plVar9[10] = 0;
  plVar9[9] = 0;
  plVar9[8] = 0;
  plVar9[7] = 0;
  *plVar13 = (long)plVar9;
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
                    /* try { // try from 006cb598 to 007cb59b has its CatchHandler @ 006cb5ec */
  uVar7 = 1;
                    /* try { // try from 006cb59c to 007cb887 has its CatchHandler @ 006c9f28 */
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x006cb5c8:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
                    /* catch() { ... } // from try @ 006cb598 with catch @ 006cb5ec */
  return plVar9;
}


/* ELF VA 0x005cb61c | FUN_006cb61c */

undefined8 * FUN_006cb61c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
                    /* catch() { ... } // from try @ 006cb430 with catch @ 006cb62c */
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
                    /* catch() { ... } // from try @ 006cb3fc with catch @ 006cb63c */
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = (long *)param_1[1];
                    /* catch() { ... } // from try @ 006cb3c8 with catch @ 006cb64c */
  *param_1 = uVar1;
  param_1[1] = lVar2;
                    /* catch() { ... } // from try @ 006cb394 with catch @ 006cb65c */
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
                    /* catch() { ... } // from try @ 006cb20c with catch @ 006cb67c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* catch() { ... } // from try @ 006cb19c with catch @ 006cb68c */
    FUN_00825464(plVar3);
                    /* catch() { ... } // from try @ 006cb14c with catch @ 006cb69c */
    return param_1;
  }
                    /* catch() { ... } // from try @ 006cb30c with catch @ 006cb66c */
  return param_1;
}


/* ELF VA 0x005cb6ac | FUN_006cb6ac */

long * FUN_006cb6ac(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  
                    /* catch() { ... } // from try @ 006cb09c with catch @ 006cb6bc */
                    /* catch() { ... } // from try @ 006cb044 with catch @ 006cb6cc */
  lVar11 = tpidr_el0;
                    /* catch() { ... } // from try @ 006cafec with catch @ 006cb6dc */
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
                    /* catch() { ... } // from try @ 006caf94 with catch @ 006cb6ec */
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
                    /* catch() { ... } // from try @ 006caf3c with catch @ 006cb6fc */
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar12 = plVar9;
                    /* catch() { ... } // from try @ 006cad64 with catch @ 006cb72c */
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
                    /* catch() { ... } // from try @ 006cad30 with catch @ 006cb73c */
        if ((*(byte *)(plVar12 + 4) & 1) != 0) {
          __s2 = (void *)plVar12[6];
          uVar3 = plVar12[5];
        }
        __n = uVar3;
                    /* catch() { ... } // from try @ 006cacfc with catch @ 006cb74c */
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(pbVar10,__s2,__n);
                    /* catch() { ... } // from try @ 006cacc8 with catch @ 006cb75c */
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
                    /* catch() { ... } // from try @ 006cac94 with catch @ 006cb76c */
        if (bVar2) break;
                    /* catch() { ... } // from try @ 006cac60 with catch @ 006cb77c */
        uVar5 = memcmp(__s2,pbVar10,__n);
        uVar6 = (ulong)uVar5;
                    /* catch() { ... } // from try @ 006cac2c with catch @ 006cb78c */
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
                    /* catch() { ... } // from try @ 006cabf8 with catch @ 006cb79c */
        if (!bVar2) {
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
                    /* catch() { ... } // from try @ 006ca9bc with catch @ 006cb84c */
          goto joined_r0x006cb854;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_006cb7ac;
        }
      }
                    /* catch() { ... } // from try @ 006cae8c with catch @ 006cb71c */
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_006cb7ac:
                    /* catch() { ... } // from try @ 006cabc4 with catch @ 006cb7ac */
  plVar9 = (long *)FUN_0086ab34(0x48);
  pbVar10 = (byte *)*param_4;
                    /* catch() { ... } // from try @ 006cab90 with catch @ 006cb7bc */
  if ((*pbVar10 & 1) == 0) {
                    /* catch() { ... } // from try @ 006cab5c with catch @ 006cb7cc */
    lVar15 = *(long *)(pbVar10 + 8);
    lVar14 = *(long *)pbVar10;
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar15;
    plVar9[4] = lVar14;
                    /* catch() { ... } // from try @ 006cab28 with catch @ 006cb7dc */
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
                    /* catch() { ... } // from try @ 006caaf4 with catch @ 006cb7ec */
  plVar9[7] = 0;
  plVar9[8] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  *plVar13 = (long)plVar9;
                    /* catch() { ... } // from try @ 006caac0 with catch @ 006cb7fc */
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
                    /* catch() { ... } // from try @ 006caa8c with catch @ 006cb80c */
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
                    /* catch() { ... } // from try @ 006caa58 with catch @ 006cb81c */
  uVar7 = 1;
                    /* catch() { ... } // from try @ 006caa24 with catch @ 006cb82c */
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
                    /* catch() { ... } // from try @ 006ca9f0 with catch @ 006cb83c */
joined_r0x006cb854:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
                    /* catch() { ... } // from try @ 006ca988 with catch @ 006cb85c */
  return plVar9;
}


/* ELF VA 0x005cb8a8 | FUN_006cb8a8 */

long * FUN_006cb8a8(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_006cb934;
LAB_006cb908:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006cb920;
LAB_006cb94c:
        if (uVar10 < uVar2) goto LAB_006cb8ec;
LAB_006cb958:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006cb964;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_006cb908;
LAB_006cb934:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
                    /* catch() { ... } // from try @ 006cb9dc with catch @ 006cb948 */
      if (iVar5 == 0) goto LAB_006cb94c;
LAB_006cb920:
      if (-1 < iVar5) goto LAB_006cb958;
LAB_006cb8ec:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006cb964:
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
                    /* try { // try from 006cb9cc to 007cb9db has its CatchHandler @ 006cba08 */
  return plVar6;
}


/* ELF VA 0x005cb9d0 | FUN_006cb9d0 */

long * FUN_006cb9d0(long *param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  undefined4 uVar2;
  undefined1 uVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  
                    /* try { // try from 006cb9dc to 007cba33 has its CatchHandler @ 006cb948 */
  lVar14 = tpidr_el0;
                    /* catch() { ... } // from try @ 006cb9cc with catch @ 006cba08 */
  lVar10 = *(long *)(lVar14 + 0x28);
  plVar15 = param_1 + 1;
  plVar11 = (long *)*plVar15;
  plVar16 = plVar15;
  if (plVar11 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar15 = plVar11;
        __s2 = (void *)((long)plVar15 + 0x21);
        uVar5 = (ulong)(*(byte *)(plVar15 + 4) >> 1);
        if ((*(byte *)(plVar15 + 4) & 1) != 0) {
          __s2 = (void *)plVar15[6];
          uVar5 = plVar15[5];
        }
        __n = uVar5;
        if (uVar1 <= uVar5) {
          __n = uVar1;
        }
        iVar6 = memcmp(__s1,__s2,__n);
        bVar4 = uVar1 < uVar5;
        if (iVar6 != 0) {
          bVar4 = iVar6 < 0;
        }
        if (bVar4) break;
        uVar7 = memcmp(__s2,__s1,__n);
        uVar8 = (ulong)uVar7;
        bVar4 = uVar5 < uVar1;
        if (uVar7 != 0) {
          bVar4 = (int)uVar7 < 0;
        }
        if (!bVar4) {
          uVar9 = 0;
          lVar14 = *(long *)(lVar14 + 0x28);
          plVar11 = plVar15;
          goto joined_r0x006cbbc4;
        }
        plVar11 = (long *)plVar15[1];
        if ((long *)plVar15[1] == (long *)0x0) {
          plVar16 = plVar15 + 1;
          goto LAB_006cbad8;
        }
      }
      plVar11 = (long *)*plVar15;
      plVar16 = plVar15;
    } while ((long *)*plVar15 != (long *)0x0);
  }
LAB_006cbad8:
  plVar11 = (long *)FUN_0086ab34(0x90);
  if ((*param_3 & 1) == 0) {
    lVar17 = *(long *)param_3;
    lVar12 = *(long *)(param_3 + 0x10);
    plVar11[5] = *(long *)(param_3 + 8);
    plVar11[4] = lVar17;
    plVar11[6] = lVar12;
  }
  else {
    FUN_002f188c(plVar11 + 4,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  lVar18 = *(long *)(param_4 + 4);
  lVar17 = *(long *)(param_4 + 2);
  lVar12 = *(long *)(param_4 + 6);
  *(undefined8 *)(param_4 + 2) = 0;
  *(undefined8 *)(param_4 + 4) = 0;
  *plVar11 = 0;
  plVar11[1] = 0;
  uVar2 = *param_4;
  uVar3 = *(undefined1 *)(param_4 + 0x10);
  plVar11[9] = lVar18;
  plVar11[8] = lVar17;
  lVar20 = *(long *)(param_4 + 10);
  lVar19 = *(long *)(param_4 + 8);
  lVar18 = *(long *)(param_4 + 0xe);
  lVar17 = *(long *)(param_4 + 0xc);
  plVar11[10] = lVar12;
  *(undefined8 *)(param_4 + 6) = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  plVar11[0xe] = lVar18;
  plVar11[0xd] = lVar17;
  lVar17 = *(long *)(param_4 + 0x14);
  lVar12 = *(long *)(param_4 + 0x12);
  plVar11[0xc] = lVar20;
  plVar11[0xb] = lVar19;
  *(undefined8 *)(param_4 + 0xc) = 0;
  *(undefined8 *)(param_4 + 0xe) = 0;
  *(undefined8 *)(param_4 + 10) = 0;
  plVar11[0x11] = lVar17;
  plVar11[0x10] = lVar12;
  *(undefined8 *)(param_4 + 0x12) = 0;
  *(undefined8 *)(param_4 + 0x14) = 0;
  plVar11[2] = (long)plVar15;
  *plVar16 = (long)plVar11;
  plVar13 = (long *)*param_1;
  *(undefined4 *)(plVar11 + 7) = uVar2;
  *(undefined1 *)(plVar11 + 0xf) = uVar3;
  plVar15 = plVar11;
  if (*plVar13 != 0) {
    *param_1 = *plVar13;
    plVar15 = (long *)*plVar16;
  }
  uVar8 = FUN_003232f4(param_1[1],plVar15);
  uVar9 = 1;
  param_1[2] = param_1[2] + 1;
  lVar14 = *(long *)(lVar14 + 0x28);
joined_r0x006cbbc4:
  if (lVar14 != lVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8,uVar9);
  }
  return plVar11;
}


/* ELF VA 0x005cbc1c | FUN_006cbc1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006cbc1c(void)

{
  int iVar1;
  
  if (((DAT_00986540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986540), iVar1 != 0)) {
    uRam00000000009872d8 = 0xef1c80572d;
    _DAT_009872d0 = 0x4a854d884fe4377d;
    uRam00000000009872b8 = 0x4485d1ef2781672c;
    _DAT_009872b0 = 0x4e854db44eea3744;
    uRam00000000009872c8 = 0x20e0bdb84e71682c;
    _DAT_009872c0 = 0x7084efee10805a2d;
    DAT_009872e5 = 1;
    uRam0000000000987278 = 0x7384d8ef1c80562d;
    _DAT_00987270 = 0x4485edee1d80c7c7;
    uRam0000000000987288 = 0x20e0bd8d4fef377d;
    _DAT_00987280 = 0x20eabd1f1080662c;
    uRam0000000000987298 = 0xa307387cbfe83776;
    _DAT_00987290 = 0x20e8bd824fe4377d;
    uRam00000000009872a8 = 0x21e5bdbb4e71dcc9;
    _DAT_009872a0 = 0xc7183f7ebf05a9b8;
    uRam0000000000987248 = 0x2175d8ef2781602c;
    _DAT_00987240 = 0x7e84edee2181742d;
    uRam0000000000987258 = 0x4485d0efbfe93746;
    _DAT_00987250 = 0x21e0bd8b4fef3741;
    DAT_009872dd._0_3_ = 0x7684d0;
    DAT_009872dd._3_5_ = 0x3f1f80522d;
    uRam0000000000987268 = 0x7a84d0ef2081642c;
    _DAT_00987260 = 0x7384ecee2181532d;
    __cxa_atexit(FUN_006cbce4,&DAT_00987240,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986540);
    return;
  }
  return;
}


/* ELF VA 0x005cbce4 | FUN_006cbce4 */

void FUN_006cbce4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x9d) = 0;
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
  return;
}


/* ELF VA 0x005cbd08 | FUN_006cbd08 */

void FUN_006cbd08(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006cbd08(param_1,*param_2);
    FUN_006cbd08(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005cbd58 | FUN_006cbd58 */

void FUN_006cbd58(void)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long local_3d0 [3];
  int local_3b8 [28];
  undefined1 *local_348;
  undefined8 uStack_340;
  undefined4 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined4 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined4 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined4 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined4 local_2b8;
  undefined8 local_2b0;
  undefined1 *local_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  undefined8 local_290;
  undefined1 *local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined1 *local_268;
  undefined8 uStack_260;
  undefined4 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined4 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 *local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_006424dc();
  if (((uVar5 & 1) != 0) && ((DAT_009768ac & 1) != 0)) {
    local_3d0[2] = 0xa90967faa9086ffc;
    local_3d0[1] = 0xa9077bfdd10343ff;
    local_3b8[0] = -0x56f5a008;
    local_3b8[6] = -0x6ffd409;
    local_3b8[7] = -0x56f9a80a;
    local_3b8[4] = -0x2efdfc01;
    local_3b8[5] = -0x56fb8403;
    local_3b8[0xe] = -0x6efffc03;
    local_3b8[0xf] = -0x55fffc0d;
    local_3b8[0xc] = -0x56418403;
    local_3b8[0xd] = -0x6fff40d;
    local_3b8[0x16] = 0x5400008c;
    local_3b8[0x17] = -0x6be7bf8;
    local_3b8[0x14] = -0x46bb6bf8;
    local_3b8[0x15] = 0x7100951f;
    uStack_340 = 0x910003fda9024ff4;
    local_348 = &DAT_f9000bf5a9bd7bfd;
    local_270 = 0x1551c8c;
    uStack_320 = 0xaa0003f3910003fd;
    local_328 = 0xf9000bf3a9be7bfd;
    uStack_300 = 0xa90357f6f90013f7;
    local_308 = 0xa9017bfdd10143ff;
    uStack_2e0 = 0xa90357f6f90013f7;
    local_2e8 = 0xa9017bfdd10143ff;
    local_2d0 = 0x1550e74;
    uStack_2c0 = 0xa90667faa9056ffc;
    local_2c8 = 0xa9047bfdd10283ff;
    local_2b8 = 0xa9075ff8;
    local_290 = 0x159a4d8;
    uStack_2a0 = 0x910003fda9024ff4;
    local_2a8 = &DAT_f9000bf5a9bd7bfd;
    local_250 = 0x15547c4;
    local_298 = 0xaa0003f4;
    local_3d0[0] = 0x171c718;
    local_230 = 0x16c30d4;
    uStack_260 = 0x910003fda9024ff4;
    local_268 = &DAT_f9000bf5a9bd7bfd;
    local_3b8[8] = 0xa9074ff4;
    uStack_240 = 0x5400050cb900a008;
    local_248 = 0x71000508b940a008;
    local_3b8[10] = 0x164378c;
    local_3b8[0xb] = 0;
    local_238 = 0xa9be7bfd;
    local_3b8[0x10] = 0xf943cc00;
    uStack_220 = 0xa9126ffca9117bfd;
    local_228 = 0xfd0083e8d105c3ff;
    local_3b8[0x12] = 0x1644484;
    local_3b8[0x13] = 0;
    local_218 = 0xa91367fa;
    local_210 = 0x159d964;
    local_1f8 = 0xa90457f6;
    uStack_200 = 0xa9035ff8f90013f9;
    local_208 = 0xa9017bfdd10183ff;
    uStack_1e0 = 0xaa0003f3910003fd;
    local_1e8 = 0xf9000bf3a9be7bfd;
    local_3b8[0x18] = 0xf276051f;
    local_1d8 = 0x9101e001;
    local_1d0 = 0x159db00;
    uStack_1c0 = 0xa9045ff8f9001bf9;
    local_1c8 = 0xa9027bfdd101c3ff;
    local_1b8 = 0xa90557f6;
    local_1b0 = 0x159b79c;
    uStack_1a0 = 0xaa0003f3910003fd;
    local_1a8 = 0xf9000bf3a9be7bfd;
    local_198 = 0xb00056e0;
    local_3b8[0x1a] = 0x15b6970;
    local_3b8[0x1b] = 0;
    local_338 = 0xaa0103f3;
    uStack_180 = 0xa9064ff4a90557f6;
    local_188 = 0xa9047bfdd101c3ff;
    local_330 = 0x15b3ee4;
    local_178 = 0x910103fd;
    local_318 = 0xf9402400;
    uStack_160 = 0x37700088aa088128;
    local_168 = 0xb9408c0939424008;
    local_310 = 0xb49a50;
    local_158 = 0xf9400008;
    local_150 = 0xbaa050;
    uStack_140 = 0x910003fda9024ff4;
    local_148 = 0xa90157f6a9bd7bfd;
    local_138 = 0x39424008;
    uStack_120 = 0xa9007c0891152108;
    local_128 = 0x9000a2886f00e400;
    local_130 = 0xafc64c;
    local_118 = 0x52800028;
    uStack_280 = 0x910003fda9024ff4;
    local_288 = &DAT_f9000bf5a9bd7bfd;
    local_110 = 0xafcfc0;
    uStack_100 = 0xf9400108f942b908;
    local_108 = 0x2a1f03ecf000abc8;
    local_2f8 = 0xa9044ff4;
    lVar6 = 0;
    local_f8 = 0x29422d0a;
    uStack_e0 = 0x910003fda9024ff4;
    local_e8 = &DAT_f9000bf5a9bd7bfd;
    local_f0 = 0xafcf10;
    local_2d8 = 0xa9044ff4;
    local_278 = 0xaa0003f3;
    local_258 = 0xaa0003f3;
    local_d8 = 0xaa0003f3;
    local_b8 = 0xa9044ff4;
    local_98 = 0xaa0003f3;
    local_3b8[2] = 0x1642c5c;
    local_3b8[3] = 0;
    local_2f0 = 0xb49630;
    local_2b0 = 0x1550b68;
    local_1f0 = 0x159d800;
    local_190 = 0xbc79d4;
    local_170 = 0xba9fe4;
    local_d0 = 0xb43020;
    uStack_c0 = 0xa90357f6a9025ff8;
    local_c8 = 0xf9000bf9a9bb7bfd;
    local_b0 = 0x15b3c44;
    uStack_a0 = 0x910003fda9024ff4;
    local_a8 = &DAT_f9000bf5a9bd7bfd;
    uStack_80 = 0xa9076ffca9067bfd;
    local_88 = 0x6d0523e9d10303ff;
    local_90 = 0xb43514;
    local_78 = 0xa90867fa;
    do {
      uVar5 = FUN_006425ac(*(long *)((long)local_3d0 + lVar6) + DAT_0095fff0,0x14);
      if (((uVar5 & 1) == 0) ||
         (plVar1 = (long *)(*(long *)((long)local_3d0 + lVar6) + DAT_0095fff0),
         (*plVar1 != *(long *)((long)local_3d0 + lVar6 + 8) ||
         plVar1[1] != *(long *)((long)local_3b8 + lVar6 + -8)) ||
         (int)plVar1[2] != *(int *)((long)local_3b8 + lVar6))) {
                    /* try { // try from 006cc41c to 007cc42b has its CatchHandler @ 006cc458 */
        if (((DAT_009865a0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009865a0), iVar4 != 0)) {
          FUN_006cf2ac();
          FUN_006cf450(&DAT_00986845);
          DAT_00986598 = &DAT_00986845;
          FUN_00850a04(&DAT_009865a0);
        }
        puVar3 = DAT_00986598;
                    /* try { // try from 006cc42c to 007cc483 has its CatchHandler @ 006cc390 */
        if (((DAT_009865b8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009865b8), iVar4 != 0)) {
          FUN_006cf494();
          FUN_006cf68c(&DAT_00986a04);
          DAT_009865b0 = &DAT_00986a04;
          FUN_00850a04(&DAT_009865b8);
        }
        __android_log_print(6,puVar3,DAT_009865b0,*(undefined8 *)((long)local_3d0 + lVar6));
        goto LAB_006cc44c;
      }
      lVar6 = lVar6 + 0x20;
    } while (lVar6 != 0x360);
    uVar5 = FUN_006c25b0();
    if ((uVar5 & 1) != 0) {
      FUN_00484a10(DAT_0095fff0 + 0xb49a50,FUN_006cc534,&DAT_00986548);
      FUN_00484a10(DAT_0095fff0 + 0xb49630,FUN_006cc550,&DAT_00986550);
      FUN_00484a10(DAT_0095fff0 + 0x1550e74,FUN_006cc56c,&DAT_00986558);
      FUN_00484a10(DAT_0095fff0 + 0x1550b68,FUN_006cc730,&DAT_00986560);
      FUN_00484a10(DAT_0095fff0 + 0x159a4d8,FUN_006cc964,&DAT_00986568);
      FUN_00484a10(DAT_0095fff0 + 0x1551c8c,FUN_006ccbc8,&DAT_00986570);
      FUN_00484a10(DAT_0095fff0 + 0x15547c4,FUN_006cd010,&DAT_00986578);
      FUN_00484a10(DAT_0095fff0 + 0x16c30d4,FUN_006cd0b4,&DAT_00986580);
      FUN_00484a10(DAT_0095fff0 + 0x1642c5c,FUN_006ceb30,&DAT_00986588);
      FUN_00484a10(DAT_0095fff0 + 0xbc79d4,FUN_006ced4c,&DAT_00986590);
      FUN_00484a10(DAT_0095fff0 + 0xba9fe4,FUN_006cee80,&DAT_009864c0);
      FUN_00484a10(DAT_0095fff0 + 0xbaa050,FUN_006cef8c,&DAT_009864b0);
      FUN_00484a10(DAT_0095fff0 + 0x15b3c44,FUN_006cf0a8,&DAT_009864b8);
      DAT_009864a0 = 0;
                    /* catch() { ... } // from try @ 006cc42c with catch @ 006cc390 */
      if (((((DAT_00986548 != 0) && (DAT_00986550 != 0)) && (DAT_00986558 != 0)) &&
          ((((DAT_00986560 != 0 && (DAT_00986568 != 0)) &&
            ((DAT_00986570 != 0 && ((DAT_00986578 != 0 && (DAT_00986580 != 0)))))) &&
           (DAT_00986588 != 0)))) &&
         (((DAT_00986590 != 0 && (DAT_009864c0 != 0)) && (DAT_009864b0 != 0)))) {
        DAT_009864a0 = DAT_009864b8 != 0;
      }
    }
  }
LAB_006cc44c:
                    /* catch() { ... } // from try @ 006cc41c with catch @ 006cc458 */
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005cc534 | FUN_006cc534 */

void FUN_006cc534(undefined8 param_1,undefined4 param_2)

{
  FUN_006cf6b8(DAT_00986548,param_1,param_2);
  return;
}


/* ELF VA 0x005cc550 | FUN_006cc550 */

void FUN_006cc550(undefined8 param_1,undefined4 param_2)

{
  FUN_006cf6b8(DAT_00986550,param_1,param_2);
  return;
}


/* ELF VA 0x005cc56c | FUN_006cc56c */

long FUN_006cc56c(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_00986a90);
  lVar2 = (*DAT_00986558)(param_1);
  pcVar3 = (char *)FUN_0086c640(&DAT_0093cbc8);
  if (*pcVar3 == '\0') {
    if ((lVar2 != 0) && ((DAT_009864a0 & 1) != 0)) {
      pcVar3 = (char *)FUN_0086c640(&DAT_0093cbe8);
      if (*pcVar3 == '\0') {
        puVar5 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
        *puVar5 = 1;
        puVar6 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
        puVar6[8] = 0;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[3] = 0;
        puVar6[2] = 0;
        puVar6[5] = 0;
        puVar6[4] = 0;
        puVar6[7] = 0;
        puVar6[6] = 0;
        FUN_0086c134(FUN_006c42e4,puVar6,&PTR_LOOP_008764b0);
      }
      uVar4 = FUN_0086c640(&DAT_0093cb88);
      FUN_006d1268(lVar2,uVar4);
    }
  }
  FUN_00828ef0(&DAT_00986a90);
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005cc730 | FUN_006cc730 */

long FUN_006cc730(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  FUN_00828ec4(&DAT_00986a90);
  lVar3 = (*DAT_00986560)(param_1);
  pcVar4 = (char *)FUN_0086c640(&DAT_0093cbc8);
  if ((((*pcVar4 == '\0') && (lVar3 != 0)) && ((DAT_009864a0 & 1) != 0)) && (DAT_00986ae8 != 0)) {
    uVar10 = CONCAT17(POPCOUNT((char)(DAT_00986ae8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_00986ae8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_00986ae8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_00986ae8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_00986ae8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_00986ae8 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_00986ae8 >> 8)),POPCOUNT((char)DAT_00986ae8)))
                                                  )))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar8 < 2) {
      uVar6 = DAT_00986ae8 - 1 & param_1;
    }
    else {
      uVar6 = param_1;
      if (DAT_00986ae8 <= param_1) {
        uVar6 = 0;
        if (DAT_00986ae8 != 0) {
          uVar6 = param_1 / DAT_00986ae8;
        }
        uVar6 = param_1 - uVar6 * DAT_00986ae8;
      }
    }
    plVar7 = *(long **)(DAT_00986ae0 + uVar6 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == param_1) {
            if (plVar7[2] == param_1) goto LAB_006cc8b0;
          }
          else if ((plVar7[1] & DAT_00986ae8 - 1) != uVar6) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == param_1) {
            if (plVar7[2] == param_1) goto LAB_006cc8b0;
          }
          else {
            if (DAT_00986ae8 <= uVar8) {
              uVar1 = 0;
              if (DAT_00986ae8 != 0) {
                uVar1 = uVar8 / DAT_00986ae8;
              }
              uVar8 = uVar8 - uVar1 * DAT_00986ae8;
            }
            if (uVar8 != uVar6) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
LAB_006cc78c:
  FUN_00828ef0(&DAT_00986a90);
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar3;
LAB_006cc8b0:
  FUN_006d1700(lVar3,plVar7 + 3);
  goto LAB_006cc78c;
}


/* ELF VA 0x005cc964 | FUN_006cc964 */

void FUN_006cc964(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
                    /* try { // try from 006cc974 to 007cc9cb has its CatchHandler @ 006cc8e8 */
                    /* catch() { ... } // from try @ 006cc964 with catch @ 006cc9a0 */
  if (DAT_0095fff0 + 0x2158568 == param_1 || DAT_0095fff0 + 0x2158550 == param_1) {
    FUN_00828ec4(&DAT_00986a90);
    if (DAT_0095fff0 + 0x2158568 == param_1) {
      FUN_006d262c(&DAT_00986ae0,param_2);
      FUN_006ba5ec(&DAT_00986820,(DAT_00986b20 + DAT_00986af8 + DAT_00986930) * 0x100);
    }
    if (DAT_0095fff0 + 0x2158550 == param_1) {
      if (DAT_00986928 != (undefined8 *)0x0) {
        puVar4 = DAT_00986928;
        puVar5 = &DAT_00986928;
        do {
          puVar1 = puVar4;
          if ((ulong)puVar4[4] < param_2) {
            puVar1 = puVar5;
            puVar4 = puVar4 + 1;
          }
          puVar4 = (undefined8 *)*puVar4;
          puVar5 = puVar1;
        } while (puVar4 != (undefined8 *)0x0);
        if (((undefined8 **)puVar1 != &DAT_00986928) && ((ulong)puVar1[4] <= param_2)) {
          puVar4 = puVar1;
          puVar5 = (undefined8 *)puVar1[1];
          if ((undefined8 *)puVar1[1] == (undefined8 *)0x0) {
            do {
              puVar3 = (undefined8 *)puVar4[2];
              bVar2 = (undefined8 *)*puVar3 != puVar4;
              puVar4 = puVar3;
            } while (bVar2);
          }
          else {
            do {
              puVar3 = puVar5;
              puVar5 = (undefined8 *)*puVar3;
            } while ((undefined8 *)*puVar3 != (undefined8 *)0x0);
          }
          if (DAT_00986920 == puVar1) {
            DAT_00986920 = puVar3;
          }
          DAT_00986930 = DAT_00986930 + -1;
          FUN_0036f124(DAT_00986928,puVar1);
          free(puVar1);
        }
      }
      if (DAT_00986940 != (undefined8 *)0x0) {
        puVar5 = &DAT_00986940;
        puVar4 = DAT_00986940;
        do {
          puVar1 = puVar4;
          if ((ulong)puVar4[4] < param_2) {
            puVar1 = puVar5;
            puVar4 = puVar4 + 1;
          }
          puVar4 = (undefined8 *)*puVar4;
          puVar5 = puVar1;
        } while (puVar4 != (undefined8 *)0x0);
        puVar4 = &DAT_00986940;
        if (((undefined8 **)puVar1 != &DAT_00986940) && ((ulong)puVar1[4] <= param_2)) {
          puVar4 = puVar1;
        }
        if ((undefined8 **)puVar4 != &DAT_00986940) {
          FUN_006d2838(&DAT_00986938,puVar4);
        }
      }
                    /* catch() { ... } // from try @ 006ccc0c with catch @ 006ccb6c */
      FUN_006ba5ec(&DAT_00986820,(DAT_00986b20 + DAT_00986af8 + DAT_00986930) * 0x100);
    }
    (*DAT_00986568)(param_1,param_2);
    FUN_00828ef0(&DAT_00986a90);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006cca98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00986568)(param_1,param_2);
  return;
}


/* ELF VA 0x005ccbc8 | FUN_006ccbc8 */

void FUN_006ccbc8(long param_1,ulong param_2,undefined4 param_3)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  bool bVar3;
  void *__s1;
  void *__s2;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  undefined2 uVar14;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_70 = param_1;
                    /* try { // try from 006ccbfc to 007ccc0b has its CatchHandler @ 006ccc38 */
                    /* try { // try from 006ccc0c to 007ccc63 has its CatchHandler @ 006ccb6c */
  FUN_00828ec4(&DAT_00986a90);
  pcVar5 = (char *)FUN_0086c640(&DAT_0093cbc8);
                    /* catch() { ... } // from try @ 006ccbfc with catch @ 006ccc38 */
  if (((*pcVar5 == '\0') && ((DAT_009864a0 & 1) != 0)) && (DAT_00986b10 != 0)) {
    uVar9 = CONCAT17(POPCOUNT((char)(DAT_00986b10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_00986b10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_00986b10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_00986b10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_00986b10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_00986b10 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_00986b10 >> 8)),POPCOUNT((char)DAT_00986b10)))
                                                  )))));
    uVar14 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar14) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = DAT_00986b10 - 1 & param_2;
    }
    else {
      uVar8 = param_2;
      if (DAT_00986b10 <= param_2) {
        uVar8 = 0;
        if (DAT_00986b10 != 0) {
          uVar8 = param_2 / DAT_00986b10;
        }
        uVar8 = param_2 - uVar8 * DAT_00986b10;
      }
    }
    plVar11 = *(long **)(DAT_00986b08 + uVar8 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar11[1] == param_2) {
            if (plVar11[2] == param_2) goto LAB_006ccd0c;
          }
          else if ((plVar11[1] & DAT_00986b10 - 1) != uVar8) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar11[1];
          if (uVar7 == param_2) {
            if (plVar11[2] == param_2) goto LAB_006ccd0c;
          }
          else {
            if (DAT_00986b10 <= uVar7) {
              uVar1 = 0;
              if (DAT_00986b10 != 0) {
                uVar1 = uVar7 / DAT_00986b10;
              }
              uVar7 = uVar7 - uVar1 * DAT_00986b10;
            }
            if (uVar7 != uVar8) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
  goto LAB_006ccef4;
LAB_006ccd0c:
  puVar6 = (undefined8 *)FUN_006d2928(plVar11 + 3);
  if (DAT_00986988 != (long *)0x0) {
    plVar13 = DAT_00986988;
    __s1 = (void *)((long)plVar11 + 0x19);
    uVar7 = (ulong)(*(byte *)(plVar11 + 3) >> 1);
    if ((*(byte *)(plVar11 + 3) & 1) != 0) {
      __s1 = (void *)plVar11[5];
      uVar7 = plVar11[4];
    }
    do {
      uVar8 = (ulong)(*(byte *)(plVar13 + 4) >> 1);
      __s2 = (void *)((long)plVar13 + 0x21);
      if ((*(byte *)(plVar13 + 4) & 1) != 0) {
        uVar8 = plVar13[5];
        __s2 = (void *)plVar13[6];
      }
      __n = uVar8;
      if (uVar7 <= uVar8) {
        __n = uVar7;
      }
      iVar4 = memcmp(__s1,__s2,__n);
      bVar3 = uVar7 < uVar8;
      if (iVar4 != 0) {
        bVar3 = iVar4 < 0;
      }
      if (!bVar3) {
        iVar4 = memcmp(__s2,__s1,__n);
        lVar10 = local_70;
        bVar3 = uVar8 < uVar7;
        if (iVar4 != 0) {
          bVar3 = iVar4 < 0;
        }
        if (!bVar3) {
          if (puVar6 != &DAT_00986970) {
            lVar12 = puVar6[7];
            if (((plVar11[7] != 0) &&
                (uVar7 = FUN_00715448(plVar11[7],*(undefined8 *)(lVar12 + 0x10)), (uVar7 & 1) != 0))
               || (uVar7 = FUN_006d2a60(plVar11 + 3,*(undefined8 *)(lVar12 + 0x10),lVar10),
                  (uVar7 & 1) != 0)) {
              lVar10 = puVar6[7];
              if ((ulong)plVar11[6] <
                  (ulong)(*(long *)(lVar10 + 0x48) - *(long *)(lVar10 + 0x40) >> 3)) {
                lVar12 = *(long *)(*(long *)(lVar10 + 0x40) + plVar11[6] * 8);
                uVar7 = FUN_006d2a60(plVar11 + 3,*(undefined8 *)(lVar10 + 0x10),local_70);
                lVar10 = local_70;
                if ((((uVar7 & 1) != 0) || (uVar8 = FUN_006d2b74(local_70,lVar12), (uVar8 & 1) != 0)
                    ) && (uVar8 = FUN_006d2bc8(lVar10,*(undefined8 *)(lVar12 + 0x28)),
                         (uVar8 & 1) != 0)) {
                  FUN_006d2c58(auStack_c0,plVar11 + 3);
                  FUN_006ca050(auStack_a0,puVar6[7] + 0x10);
                  FUN_006cb61c(auStack_80,puVar6[7] + 0x20);
                  FUN_006d0908(auStack_90);
                  FUN_006ba5ec(&DAT_00986820,
                               (DAT_00986af8 + DAT_00986b20 + DAT_00986930) * 0x100 + 0x100);
                  uVar9 = FUN_006d1c5c(&DAT_00986ae0,&local_70);
                  FUN_006d2d0c(uVar9,auStack_c0);
                  param_2 = *(ulong *)(lVar12 + 0x28);
                  if ((uVar7 & 1) != 0) {
                    *(undefined8 *)(lVar10 + 0x68) = *(undefined8 *)(lVar12 + 0x68);
                  }
                  FUN_006c78dc(auStack_c0);
                }
              }
            }
          }
          break;
        }
        plVar13 = plVar13 + 1;
      }
      plVar13 = (long *)*plVar13;
    } while (plVar13 != (long *)0x0);
  }
LAB_006ccef4:
  (*DAT_00986570)(local_70,param_2,param_3);
  FUN_00828ef0(&DAT_00986a90);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005cd010 | FUN_006cd010 */

void FUN_006cd010(long param_1)

{
  FUN_00828ec4(&DAT_00986a90);
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa0) < 2)) {
    FUN_006d262c(&DAT_00986b08,param_1);
    FUN_006ba5ec(&DAT_00986820,(DAT_00986b20 + DAT_00986af8 + DAT_00986930) * 0x100);
  }
                    /* catch() { ... } // from try @ 006cd10c with catch @ 006cd074 */
  (*DAT_00986578)(param_1);
  FUN_00828ef0(&DAT_00986a90);
  return;
}


/* ELF VA 0x005cd0b4 | FUN_006cd0b4 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006cd0b4(void)

{
  long *plVar1;
  undefined1 uVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  long *plVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  undefined1 *puVar11;
  byte *******pppppppbVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char *__s2;
  undefined8 *puVar20;
  int *piVar21;
  byte *pbVar22;
  byte *******pppppppbVar23;
  char *pcVar24;
  undefined8 *puVar25;
  ulong uVar26;
  byte *******pppppppbVar27;
  byte ******ppppppbVar28;
  ulong uVar29;
  byte ******ppppppbVar30;
  byte *****pppppbVar31;
  byte *******pppppppbVar32;
  long *plVar33;
  long *plVar34;
  long *plVar35;
  long *plVar36;
  byte *******pppppppbVar37;
  long *plVar38;
  long *plVar39;
  long *plVar41;
  long lVar42;
  byte ******ppppppbVar43;
  long *plVar44;
  long *plVar45;
  long local_c0 [3];
  byte *local_a8;
  byte *local_a0;
  void *local_98;
  byte *******local_90;
  byte *******pppppppbStack_88;
  byte *******local_80;
  undefined4 local_6c;
  long local_68;
  long *plVar40;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_00691b50();
                    /* try { // try from 006cd0fc to 007cd10b has its CatchHandler @ 006cd138 */
  if (((DAT_009864a0 & 1) == 0) || (uVar10 = FUN_006424dc(), (uVar10 & 1) == 0)) goto LAB_006ce4c0;
                    /* try { // try from 006cd10c to 007cd163 has its CatchHandler @ 006cd074 */
  FUN_00828ec4(&DAT_00986a90);
  FUN_006c80fc();
  DAT_00986628 = DAT_00986628 + 1;
  puVar11 = (undefined1 *)FUN_0086c640(&DAT_0093cbc8);
                    /* catch() { ... } // from try @ 006cd0fc with catch @ 006cd138 */
  uVar2 = *puVar11;
  *puVar11 = 1;
  if (DAT_00986968 != &DAT_00986970) {
    puVar17 = DAT_00986968;
    do {
      pppppppbStack_88 = (byte *******)0x0;
      local_80 = (byte *******)0x0;
      plVar36 = *(long **)(puVar17[7] + 0x40);
      plVar33 = *(long **)(puVar17[7] + 0x48);
      local_90 = (byte *******)&pppppppbStack_88;
      if (plVar36 != plVar33) {
        pppppppbVar32 = (byte *******)0x0;
        do {
          ppppppbVar43 = *(byte *******)(*plVar36 + 0x28);
          pppppppbVar23 = (byte *******)&pppppppbStack_88;
          pppppppbVar27 = pppppppbStack_88;
          while (pppppppbVar37 = pppppppbVar23, pppppppbVar27 != (byte *******)0x0) {
            while (pppppppbVar37 = pppppppbVar27, pppppppbVar37[4] <= ppppppbVar43) {
              if (ppppppbVar43 <= pppppppbVar37[4]) {
                pppppppbVar37[5] = (byte ******)((long)pppppppbVar37[5] + 1);
                goto joined_r0x006cd388;
              }
              pppppppbVar27 = (byte *******)pppppppbVar37[1];
              if ((byte *******)pppppppbVar37[1] == (byte *******)0x0) {
                pppppppbVar23 = pppppppbVar37 + 1;
                goto LAB_006cd248;
              }
            }
            pppppppbVar23 = pppppppbVar37;
            pppppppbVar27 = (byte *******)*pppppppbVar37;
          }
LAB_006cd248:
          pppppppbVar12 = (byte *******)FUN_0086ab34(0x30);
          pppppppbVar12[4] = ppppppbVar43;
          pppppppbVar12[5] = (byte ******)0x0;
          *pppppppbVar12 = (byte ******)0x0;
          pppppppbVar12[1] = (byte ******)0x0;
          pppppppbVar12[2] = (byte ******)pppppppbVar37;
          *pppppppbVar23 = (byte ******)pppppppbVar12;
          pppppppbVar27 = pppppppbVar12;
          if ((byte *******)*local_90 != (byte *******)0x0) {
            pppppppbVar27 = (byte *******)*pppppppbVar23;
            local_90 = (byte *******)*local_90;
          }
          bVar8 = pppppppbVar27 == pppppppbStack_88;
          *(bool *)(pppppppbVar27 + 3) = bVar8;
          while( true ) {
            if ((bVar8) || (ppppppbVar43 = pppppppbVar27[2], *(char *)(ppppppbVar43 + 3) != '\0'))
            goto LAB_006cd1d8;
            pppppppbVar23 = (byte *******)ppppppbVar43[2];
            ppppppbVar30 = *pppppppbVar23;
            if (ppppppbVar30 != ppppppbVar43) break;
            if ((pppppppbVar23[1] == (byte ******)0x0) ||
               (ppppppbVar30 = pppppppbVar23[1] + 3, *(char *)ppppppbVar30 != '\0')) {
              if ((byte *******)*ppppppbVar43 == pppppppbVar27) {
                    /* try { // try from 006cd410 to 007cd41f has its CatchHandler @ 006cd44c */
                *(undefined1 *)(ppppppbVar43 + 3) = 1;
                *(byte *)(pppppppbVar23 + 3) = 0;
                ppppppbVar30 = (byte ******)ppppppbVar43[1];
                    /* try { // try from 006cd420 to 007cd477 has its CatchHandler @ 006cd394 */
                *pppppppbVar23 = ppppppbVar30;
              }
              else {
                ppppppbVar28 = (byte ******)ppppppbVar43[1];
                pppppbVar31 = *ppppppbVar28;
                ppppppbVar43[1] = pppppbVar31;
                ppppppbVar30 = ppppppbVar43;
                if (pppppbVar31 != (byte *****)0x0) {
                  pppppbVar31[2] = (byte ****)ppppppbVar43;
                  pppppppbVar23 = (byte *******)ppppppbVar43[2];
                  ppppppbVar30 = *pppppppbVar23;
                }
                ppppppbVar28[2] = (byte *****)pppppppbVar23;
                if (ppppppbVar30 != ppppppbVar43) {
                  pppppppbVar23 = pppppppbVar23 + 1;
                }
                *pppppppbVar23 = ppppppbVar28;
                *ppppppbVar28 = (byte *****)ppppppbVar43;
                ppppppbVar43[2] = (byte *****)ppppppbVar28;
                pppppppbVar23 = (byte *******)ppppppbVar28[2];
                ppppppbVar43 = *pppppppbVar23;
                *(undefined1 *)(ppppppbVar28 + 3) = 1;
                *(byte *)(pppppppbVar23 + 3) = 0;
                ppppppbVar30 = (byte ******)ppppppbVar43[1];
                *pppppppbVar23 = ppppppbVar30;
              }
              if (ppppppbVar30 != (byte ******)0x0) {
                ppppppbVar30[2] = (byte *****)pppppppbVar23;
              }
              ppppppbVar30 = pppppppbVar23[2];
              ppppppbVar43[2] = (byte *****)ppppppbVar30;
              ppppppbVar30[(byte *******)*ppppppbVar30 != pppppppbVar23] = (byte *****)ppppppbVar43;
              ppppppbVar43[1] = (byte *****)pppppppbVar23;
              goto LAB_006cd1d4;
            }
LAB_006cd290:
            bVar8 = pppppppbVar23 == pppppppbStack_88;
            *(undefined1 *)(ppppppbVar43 + 3) = 1;
            *(bool *)(pppppppbVar23 + 3) = bVar8;
            *(char *)ppppppbVar30 = '\x01';
            pppppppbVar27 = pppppppbVar23;
          }
          if ((ppppppbVar30 != (byte ******)0x0) &&
             (ppppppbVar30 = ppppppbVar30 + 3, *(char *)ppppppbVar30 == '\0')) goto LAB_006cd290;
                    /* catch() { ... } // from try @ 006cd420 with catch @ 006cd394 */
          if ((byte *******)*ppppppbVar43 == pppppppbVar27) {
            ppppppbVar30 = pppppppbVar27[1];
            *ppppppbVar43 = (byte *****)ppppppbVar30;
            if (ppppppbVar30 != (byte ******)0x0) {
              ppppppbVar30[2] = (byte *****)ppppppbVar43;
              pppppppbVar23 = (byte *******)ppppppbVar43[2];
            }
            pppppppbVar27[2] = (byte ******)pppppppbVar23;
            if (*pppppppbVar23 != ppppppbVar43) {
              pppppppbVar23 = pppppppbVar23 + 1;
            }
            *pppppppbVar23 = (byte ******)pppppppbVar27;
            pppppppbVar27[1] = ppppppbVar43;
            ppppppbVar43[2] = (byte *****)pppppppbVar27;
            pppppppbVar23 = (byte *******)pppppppbVar27[2];
            *(byte *)(pppppppbVar27 + 3) = 1;
            ppppppbVar43 = pppppppbVar23[1];
            *(byte *)(pppppppbVar23 + 3) = 0;
            ppppppbVar30 = (byte ******)*ppppppbVar43;
            pppppppbVar23[1] = ppppppbVar30;
          }
          else {
            *(undefined1 *)(ppppppbVar43 + 3) = 1;
            ppppppbVar43 = pppppppbVar23[1];
            *(byte *)(pppppppbVar23 + 3) = 0;
            ppppppbVar30 = (byte ******)*ppppppbVar43;
            pppppppbVar23[1] = ppppppbVar30;
          }
          if (ppppppbVar30 != (byte ******)0x0) {
            ppppppbVar30[2] = (byte *****)pppppppbVar23;
          }
          ppppppbVar30 = pppppppbVar23[2];
          ppppppbVar43[2] = (byte *****)ppppppbVar30;
          ppppppbVar30[(byte *******)*ppppppbVar30 != pppppppbVar23] = (byte *****)ppppppbVar43;
          *ppppppbVar43 = (byte *****)pppppppbVar23;
LAB_006cd1d4:
          pppppppbVar23[2] = ppppppbVar43;
LAB_006cd1d8:
          pppppppbVar32 = (byte *******)((long)pppppppbVar32 + 1);
          pppppppbVar12[5] = (byte ******)0x1;
          local_80 = pppppppbVar32;
joined_r0x006cd388:
          plVar36 = plVar36 + 1;
        } while (plVar36 != plVar33);
        pppppppbVar32 = local_90;
        if ((byte ********)local_90 != &pppppppbStack_88) {
LAB_006cd480:
          if ((pppppppbVar32[4] == (byte ******)0x0) ||
             (*(int *)(pppppppbVar32[4] + 0x14) == *(int *)(pppppppbVar32 + 5))) goto LAB_006cd498;
          puVar13 = (undefined8 *)puVar17[1];
          if ((undefined8 *)puVar17[1] == (undefined8 *)0x0) {
            do {
              puVar15 = (undefined8 *)puVar17[2];
              bVar8 = (undefined8 *)*puVar15 != puVar17;
              puVar17 = puVar15;
            } while (bVar8);
          }
          else {
            do {
              puVar15 = puVar13;
              puVar13 = (undefined8 *)*puVar15;
            } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
          }
          goto LAB_006cd174;
        }
      }
LAB_006cd440:
                    /* catch() { ... } // from try @ 006cd410 with catch @ 006cd44c */
      puVar13 = (undefined8 *)FUN_006e165c(&DAT_00986980,puVar17 + 4);
      if (puVar13 != &DAT_00986988) {
        puVar15 = puVar13;
        puVar25 = (undefined8 *)puVar13[1];
        if ((undefined8 *)puVar13[1] == (undefined8 *)0x0) {
          do {
            puVar20 = (undefined8 *)puVar15[2];
            bVar8 = (undefined8 *)*puVar20 != puVar15;
            puVar15 = puVar20;
          } while (bVar8);
        }
        else {
          do {
            puVar20 = puVar25;
            puVar25 = (undefined8 *)*puVar20;
          } while ((undefined8 *)*puVar20 != (undefined8 *)0x0);
        }
        if (DAT_00986980 == puVar13) {
          DAT_00986980 = puVar20;
        }
        DAT_00986990 = DAT_00986990 + -1;
        FUN_0036f124(DAT_00986988,puVar13);
        if ((*(byte *)(puVar13 + 4) & 1) != 0) {
          free((void *)puVar13[6]);
        }
        free(puVar13);
      }
      puVar13 = (undefined8 *)puVar17[1];
      puVar25 = puVar17;
      if ((undefined8 *)puVar17[1] == (undefined8 *)0x0) {
        do {
          puVar15 = (undefined8 *)puVar25[2];
          bVar8 = (undefined8 *)*puVar15 != puVar25;
          puVar25 = puVar15;
        } while (bVar8);
      }
      else {
        do {
          puVar15 = puVar13;
          puVar13 = (undefined8 *)*puVar15;
        } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
      }
      if (DAT_00986968 == puVar17) {
        DAT_00986968 = puVar15;
      }
      DAT_00986978 = DAT_00986978 + -1;
      FUN_0036f124(DAT_00986970,puVar17);
      plVar36 = (long *)puVar17[8];
      if ((plVar36 == (long *)0x0) ||
         (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar14 != 0)) {
        bVar3 = *(byte *)(puVar17 + 4);
      }
      else {
        (**(code **)(*plVar36 + 0x10))(plVar36);
        FUN_00825464(plVar36);
        bVar3 = *(byte *)(puVar17 + 4);
      }
      if ((bVar3 & 1) != 0) {
        free((void *)puVar17[6]);
      }
      free(puVar17);
LAB_006cd174:
      FUN_006d82cc(&local_90,pppppppbStack_88);
      puVar17 = puVar15;
    } while (puVar15 != &DAT_00986970);
  }
  if (DAT_00986950 != DAT_00986958) {
    plVar33 = DAT_00986958;
    plVar36 = DAT_00986950;
LAB_006cd63c:
    do {
      if ((plVar36[1] != 0) && (*(long *)(plVar36[1] + 8) == 0)) {
        pppppppbStack_88 = (byte *******)0x0;
        local_80 = (byte *******)0x0;
        plVar33 = *(long **)(*plVar36 + 0x40);
        plVar34 = *(long **)(*plVar36 + 0x48);
        local_90 = (byte *******)&pppppppbStack_88;
        if (plVar33 != plVar34) {
          pppppppbVar32 = (byte *******)0x0;
                    /* try { // try from 006cd668 to 007cd677 has its CatchHandler @ 006cd6a4 */
          do {
            ppppppbVar43 = *(byte *******)(*plVar33 + 0x28);
            pppppppbVar23 = (byte *******)&pppppppbStack_88;
            pppppppbVar27 = pppppppbStack_88;
            while (pppppppbVar37 = pppppppbVar23, pppppppbVar27 != (byte *******)0x0) {
              while (pppppppbVar37 = pppppppbVar27, pppppppbVar37[4] <= ppppppbVar43) {
                if (ppppppbVar43 <= pppppppbVar37[4]) {
                  pppppppbVar37[5] = (byte ******)((long)pppppppbVar37[5] + 1);
                  goto joined_r0x006cd840;
                }
                pppppppbVar27 = (byte *******)pppppppbVar37[1];
                if ((byte *******)pppppppbVar37[1] == (byte *******)0x0) {
                  pppppppbVar23 = pppppppbVar37 + 1;
                  goto LAB_006cd700;
                }
              }
              pppppppbVar23 = pppppppbVar37;
              pppppppbVar27 = (byte *******)*pppppppbVar37;
            }
LAB_006cd700:
            pppppppbVar12 = (byte *******)FUN_0086ab34(0x30);
            pppppppbVar12[4] = ppppppbVar43;
            pppppppbVar12[5] = (byte ******)0x0;
            *pppppppbVar12 = (byte ******)0x0;
            pppppppbVar12[1] = (byte ******)0x0;
            pppppppbVar12[2] = (byte ******)pppppppbVar37;
            *pppppppbVar23 = (byte ******)pppppppbVar12;
            pppppppbVar27 = pppppppbVar12;
            if ((byte *******)*local_90 != (byte *******)0x0) {
              pppppppbVar27 = (byte *******)*pppppppbVar23;
              local_90 = (byte *******)*local_90;
            }
            bVar8 = pppppppbVar27 == pppppppbStack_88;
            *(bool *)(pppppppbVar27 + 3) = bVar8;
            while( true ) {
              if ((bVar8) || (ppppppbVar43 = pppppppbVar27[2], *(char *)(ppppppbVar43 + 3) != '\0'))
              goto LAB_006cd690;
              pppppppbVar23 = (byte *******)ppppppbVar43[2];
              ppppppbVar30 = *pppppppbVar23;
              if (ppppppbVar30 != ppppppbVar43) break;
              if ((pppppppbVar23[1] == (byte ******)0x0) ||
                 (ppppppbVar30 = pppppppbVar23[1] + 3, *(char *)ppppppbVar30 != '\0')) {
                if ((byte *******)*ppppppbVar43 == pppppppbVar27) {
                  *(undefined1 *)(ppppppbVar43 + 3) = 1;
                  *(byte *)(pppppppbVar23 + 3) = 0;
                  ppppppbVar30 = (byte ******)ppppppbVar43[1];
                  *pppppppbVar23 = ppppppbVar30;
                }
                else {
                  ppppppbVar28 = (byte ******)ppppppbVar43[1];
                  pppppbVar31 = *ppppppbVar28;
                  ppppppbVar43[1] = pppppbVar31;
                  ppppppbVar30 = ppppppbVar43;
                  if (pppppbVar31 != (byte *****)0x0) {
                    pppppbVar31[2] = (byte ****)ppppppbVar43;
                    pppppppbVar23 = (byte *******)ppppppbVar43[2];
                    ppppppbVar30 = *pppppppbVar23;
                  }
                  ppppppbVar28[2] = (byte *****)pppppppbVar23;
                  if (ppppppbVar30 != ppppppbVar43) {
                    pppppppbVar23 = pppppppbVar23 + 1;
                  }
                  *pppppppbVar23 = ppppppbVar28;
                  *ppppppbVar28 = (byte *****)ppppppbVar43;
                  ppppppbVar43[2] = (byte *****)ppppppbVar28;
                  pppppppbVar23 = (byte *******)ppppppbVar28[2];
                  ppppppbVar43 = *pppppppbVar23;
                  *(undefined1 *)(ppppppbVar28 + 3) = 1;
                  *(byte *)(pppppppbVar23 + 3) = 0;
                  ppppppbVar30 = (byte ******)ppppppbVar43[1];
                  *pppppppbVar23 = ppppppbVar30;
                }
                if (ppppppbVar30 != (byte ******)0x0) {
                  ppppppbVar30[2] = (byte *****)pppppppbVar23;
                }
                ppppppbVar30 = pppppppbVar23[2];
                ppppppbVar43[2] = (byte *****)ppppppbVar30;
                ppppppbVar30[(byte *******)*ppppppbVar30 != pppppppbVar23] =
                     (byte *****)ppppppbVar43;
                ppppppbVar43[1] = (byte *****)pppppppbVar23;
                goto LAB_006cd68c;
              }
LAB_006cd748:
              bVar8 = pppppppbVar23 == pppppppbStack_88;
              *(undefined1 *)(ppppppbVar43 + 3) = 1;
              *(bool *)(pppppppbVar23 + 3) = bVar8;
              *(char *)ppppppbVar30 = '\x01';
              pppppppbVar27 = pppppppbVar23;
            }
            if ((ppppppbVar30 != (byte ******)0x0) &&
               (ppppppbVar30 = ppppppbVar30 + 3, *(char *)ppppppbVar30 == '\0')) goto LAB_006cd748;
            if ((byte *******)*ppppppbVar43 == pppppppbVar27) {
              ppppppbVar30 = pppppppbVar27[1];
              *ppppppbVar43 = (byte *****)ppppppbVar30;
              if (ppppppbVar30 != (byte ******)0x0) {
                ppppppbVar30[2] = (byte *****)ppppppbVar43;
                pppppppbVar23 = (byte *******)ppppppbVar43[2];
              }
              pppppppbVar27[2] = (byte ******)pppppppbVar23;
              if (*pppppppbVar23 != ppppppbVar43) {
                pppppppbVar23 = pppppppbVar23 + 1;
              }
              *pppppppbVar23 = (byte ******)pppppppbVar27;
              pppppppbVar27[1] = ppppppbVar43;
              ppppppbVar43[2] = (byte *****)pppppppbVar27;
              pppppppbVar23 = (byte *******)pppppppbVar27[2];
              *(byte *)(pppppppbVar27 + 3) = 1;
              ppppppbVar43 = pppppppbVar23[1];
              *(byte *)(pppppppbVar23 + 3) = 0;
              ppppppbVar30 = (byte ******)*ppppppbVar43;
              pppppppbVar23[1] = ppppppbVar30;
            }
            else {
              *(undefined1 *)(ppppppbVar43 + 3) = 1;
              ppppppbVar43 = pppppppbVar23[1];
              *(byte *)(pppppppbVar23 + 3) = 0;
              ppppppbVar30 = (byte ******)*ppppppbVar43;
              pppppppbVar23[1] = ppppppbVar30;
            }
            if (ppppppbVar30 != (byte ******)0x0) {
              ppppppbVar30[2] = (byte *****)pppppppbVar23;
            }
            ppppppbVar30 = pppppppbVar23[2];
            ppppppbVar43[2] = (byte *****)ppppppbVar30;
                    /* try { // try from 006cd678 to 007cd6cf has its CatchHandler @ 006cd5ec */
            ppppppbVar30[(byte *******)*ppppppbVar30 != pppppppbVar23] = (byte *****)ppppppbVar43;
            *ppppppbVar43 = (byte *****)pppppppbVar23;
LAB_006cd68c:
            pppppppbVar23[2] = ppppppbVar43;
LAB_006cd690:
            pppppppbVar32 = (byte *******)((long)pppppppbVar32 + 1);
                    /* catch() { ... } // from try @ 006cd668 with catch @ 006cd6a4 */
            pppppppbVar12[5] = (byte ******)0x1;
            local_80 = pppppppbVar32;
joined_r0x006cd840:
            plVar33 = plVar33 + 1;
            pppppppbVar23 = local_90;
          } while (plVar33 != plVar34);
          while ((byte ********)pppppppbVar23 != &pppppppbStack_88) {
            if ((pppppppbVar23[4] != (byte ******)0x0) &&
               (*(int *)(pppppppbVar23[4] + 0x14) != *(int *)(pppppppbVar23 + 5))) {
              plVar36 = plVar36 + 2;
              FUN_006d82cc(&local_90,pppppppbStack_88);
              plVar33 = DAT_00986958;
              if (plVar36 == DAT_00986958) goto LAB_006cda60;
              goto LAB_006cd63c;
            }
            pppppppbVar32 = pppppppbVar23;
            pppppppbVar27 = (byte *******)pppppppbVar23[1];
            if ((byte *******)pppppppbVar23[1] == (byte *******)0x0) {
              do {
                pppppppbVar23 = (byte *******)pppppppbVar32[2];
                bVar8 = (byte *******)*pppppppbVar23 != pppppppbVar32;
                pppppppbVar32 = pppppppbVar23;
              } while (bVar8);
            }
            else {
              do {
                pppppppbVar23 = pppppppbVar27;
                pppppppbVar27 = (byte *******)*pppppppbVar23;
              } while ((byte *******)*pppppppbVar23 != (byte *******)0x0);
            }
          }
        }
        (*(code *)(DAT_0095fff0 + 0x1550c3c))(*(undefined8 *)(*plVar36 + 0x30));
        *(undefined8 *)(*plVar36 + 0x30) = 0;
        plVar41 = DAT_00986958;
        plVar33 = plVar36 + 2;
        plVar34 = plVar33;
        plVar38 = plVar36;
        while (plVar33 != plVar41) {
          lVar42 = plVar38[3];
          lVar14 = plVar38[2];
          plVar33 = (long *)plVar38[1];
          plVar38[2] = 0;
          plVar38[3] = 0;
          plVar38[1] = lVar42;
          *plVar38 = lVar14;
          if ((plVar33 != (long *)0x0) &&
             (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar14 == 0)) {
            (**(code **)(*plVar33 + 0x10))(plVar33);
            FUN_00825464(plVar33);
          }
          plVar33 = plVar38 + 4;
          plVar34 = DAT_00986958;
          plVar38 = plVar38 + 2;
        }
        for (; plVar34 != plVar38; plVar34 = plVar34 + -2) {
          plVar33 = (long *)plVar34[-1];
          if ((plVar33 != (long *)0x0) &&
             (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar14 == 0)) {
            (**(code **)(*plVar33 + 0x10))(plVar33);
            FUN_00825464(plVar33);
          }
        }
        DAT_00986958 = plVar38;
        FUN_006d82cc(&local_90,pppppppbStack_88);
        plVar33 = DAT_00986958;
        if (plVar36 == DAT_00986958) break;
        goto LAB_006cd63c;
      }
      plVar36 = plVar36 + 2;
    } while (plVar36 != plVar33);
  }
LAB_006cda60:
  *puVar11 = uVar2;
  FUN_006c6b54();
  FUN_006c1cc0();
  FUN_006c22ec();
  if (DAT_009870c0 == 0) {
    if (DAT_00986800 != 0) {
      plVar33 = *(long **)(DAT_00986800 + 0x30);
      plVar36 = (long *)(DAT_00986800 + 0x38);
      if (plVar33 != plVar36) {
LAB_006cdb7c:
        local_6c = *(undefined4 *)(plVar33[7] + 0x30);
                    /* try { // try from 006cdb88 to 007cdb97 has its CatchHandler @ 006cdbc4 */
        uVar10 = (*(code *)(DAT_0095fff0 + 0xa79144))(&local_6c);
                    /* try { // try from 006cdb98 to 007cdbef has its CatchHandler @ 006cdb0c */
        if (uVar10 != 0) {
          FUN_00603770(&local_a8,uVar10 + 8);
          FUN_007274b0(&local_90,&local_a8,0);
          pppppppbVar27 = local_80;
          bVar3 = *(byte *)(plVar33 + 4);
                    /* catch() { ... } // from try @ 006cdb88 with catch @ 006cdbc4 */
          pppppppbVar23 = (byte *******)(ulong)((byte)local_90 >> 1);
          pppppppbVar32 = pppppppbVar23;
          if (((ulong)local_90 & 1) != 0) {
            pppppppbVar32 = pppppppbStack_88;
          }
          pppppppbVar37 = (byte *******)(ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            pppppppbVar37 = (byte *******)plVar33[5];
          }
          if (pppppppbVar32 == pppppppbVar37) {
            __s2 = (char *)((long)plVar33 + 0x21);
            if ((bVar3 & 1) != 0) {
              __s2 = (char *)plVar33[6];
            }
            if (((ulong)local_90 & 1) != 0) {
              iVar9 = memcmp(local_80,__s2,(size_t)pppppppbStack_88);
              bVar8 = iVar9 != 0;
              goto LAB_006cdc4c;
            }
            pcVar24 = (char *)((ulong)&local_90 | 1);
            if (1 < (byte)local_90) {
              do {
                pppppppbVar23 = (byte *******)((long)pppppppbVar23 + -1);
                bVar8 = *pcVar24 != *__s2;
                if (bVar8) break;
                __s2 = __s2 + 1;
                pcVar24 = pcVar24 + 1;
              } while (pppppppbVar23 != (byte *******)0x0);
              goto LAB_006cdc1c;
            }
            bVar8 = false;
            if (((ulong)local_a8 & 1) == 0) goto LAB_006cdc28;
LAB_006cdc5c:
            free(local_98);
            puVar17 = DAT_009868c8;
            if (bVar8) goto LAB_006ce864;
          }
          else {
            bVar8 = true;
LAB_006cdc1c:
            if (((ulong)local_90 & 1) != 0) {
LAB_006cdc4c:
              free(pppppppbVar27);
            }
            if (((ulong)local_a8 & 1) != 0) goto LAB_006cdc5c;
LAB_006cdc28:
            puVar17 = DAT_009868c8;
            if (bVar8) goto LAB_006ce864;
          }
          for (; puVar17 != (undefined8 *)0x0; puVar17 = (undefined8 *)*puVar17) {
            if ((ulong)puVar17[4] <= uVar10) {
              if (uVar10 <= (ulong)puVar17[4]) goto LAB_006cde18;
              puVar17 = puVar17 + 1;
            }
          }
          if (DAT_00986908 != DAT_00986910) {
            plVar34 = DAT_00986908;
            do {
              lVar14 = *plVar34;
              if (*(long *)(lVar14 + 8) == plVar33[7]) {
                puVar17 = DAT_009868c8;
                if (DAT_009868c8 != (undefined8 *)0x0) goto LAB_006cdcf0;
                puVar25 = &DAT_009868c8;
                puVar13 = &DAT_009868c8;
                goto LAB_006cdd10;
              }
              plVar34 = plVar34 + 2;
            } while (plVar34 != DAT_00986910);
          }
          goto LAB_006cdde8;
        }
LAB_006ce864:
        uVar18 = FUN_0086ac5c(0x10);
        FUN_0081c2fc(&local_90,"Collision model identity changed: ",plVar33 + 4);
        FUN_00825718(uVar18,&local_90);
        if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar18,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006ceb28;
      }
      goto LAB_006ce1fc;
    }
    goto LAB_006ce21c;
  }
  if (DAT_009864a1._1_1_ != '\x01') goto LAB_006ce234;
LAB_006cda94:
  DAT_009864a1._1_1_ = '\0';
  FUN_006c614c(&DAT_009868d8);
  plVar36 = DAT_00986818;
  lVar14 = DAT_00986810;
  if (DAT_00986818 != (long *)0x0) {
    FUN_0086d320(1,DAT_00986818 + 1);
  }
  plVar33 = DAT_00986808;
  DAT_00986800 = lVar14;
  DAT_00986808 = plVar36;
  if ((plVar33 != (long *)0x0) &&
     (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar14 == 0)) {
    (**(code **)(*plVar33 + 0x10))(plVar33);
    FUN_00825464(plVar33);
  }
  plVar36 = DAT_00986808;
  lVar14 = DAT_00986800;
  if (DAT_00986808 != (long *)0x0) {
                    /* catch() { ... } // from try @ 006cdb98 with catch @ 006cdb0c */
    FUN_0086d320(1,DAT_00986808 + 1);
  }
  plVar33 = DAT_009867f8;
  DAT_009867f0 = lVar14;
  if (DAT_009867f8 == (long *)0x0) {
    iVar9 = 4;
    DAT_009867f8 = plVar36;
  }
  else {
    plVar34 = DAT_009867f8 + 1;
    DAT_009867f8 = plVar36;
    lVar14 = FUN_0086d350(0xffffffffffffffff,plVar34);
    iVar9 = 4;
joined_r0x006ce2a4:
    if (lVar14 == 0) {
                    /* catch() { ... } // from try @ 006ce330 with catch @ 006ce2ac */
      (**(code **)(*plVar33 + 0x10))(plVar33);
      FUN_00825464(plVar33);
    }
  }
LAB_006ce2e4:
  FUN_006c7660(DAT_00986970);
  DAT_00986970 = 0;
  DAT_00986978 = 0;
  DAT_00986968 = &DAT_00986970;
  FUN_003234a8(&DAT_00986980,DAT_00986988);
  DAT_00986988 = 0;
  DAT_00986990 = 0;
  DAT_00986980 = &DAT_00986988;
                    /* try { // try from 006ce320 to 007ce32f has its CatchHandler @ 006ce35c */
  FUN_003234a8(&DAT_00986998,DAT_009869a0);
  DAT_009869a0 = 0;
  DAT_009869a8 = 0;
  DAT_00986998 = &DAT_009869a0;
                    /* try { // try from 006ce330 to 007ce387 has its CatchHandler @ 006ce2ac */
  FUN_006c6ca4(&DAT_009867f0);
  FUN_006c7b58(&DAT_009869b0,DAT_009869b8);
  DAT_009869b0 = &DAT_009869b8;
  DAT_009869c0 = 0;
  DAT_009869b8 = 0;
                    /* catch() { ... } // from try @ 006ce320 with catch @ 006ce35c */
  DAT_009870d0 = 0;
  DAT_009870c0 = iVar9;
LAB_006ce364:
  if (DAT_00986bb8 == 0) {
    bVar8 = DAT_009870c0 != 4;
    DAT_009870c0 = 5;
    if (bVar8) {
      DAT_009870c0 = 3;
    }
    FUN_006d2fc4();
  }
  else {
    pbVar22 = (byte *)(DAT_00986b98[DAT_00986bb0 / 0xaa] + (DAT_00986bb0 % 0xaa) * 0x18);
    if ((*pbVar22 & 1) == 0) {
      local_80 = *(byte ********)(pbVar22 + 0x10);
      pppppppbStack_88 = *(byte ********)(pbVar22 + 8);
      local_90 = *(byte ********)pbVar22;
    }
    else {
      FUN_002f188c(&local_90,*(undefined8 *)(pbVar22 + 0x10),*(undefined8 *)(pbVar22 + 8));
    }
    uVar10 = FUN_006d3338(&local_90);
    if ((uVar10 & 1) != 0) {
      pbVar22 = (byte *)(DAT_00986b98[DAT_00986bb0 / 0xaa] + (DAT_00986bb0 % 0xaa) * 0x18);
      if ((*pbVar22 & 1) != 0) {
        free(*(void **)(pbVar22 + 0x10));
      }
      DAT_00986bb0 = DAT_00986bb0 + 1;
      DAT_00986bb8 = DAT_00986bb8 + -1;
      if (0x153 < DAT_00986bb0) {
        free((void *)*DAT_00986b98);
        DAT_00986b98 = DAT_00986b98 + 1;
        DAT_00986bb0 = DAT_00986bb0 - 0xaa;
      }
      DAT_009870d0 = DAT_009870d0 + 1;
      FUN_006d2fc4();
    }
LAB_006ce498:
    pppppppbVar23 = local_80;
    pppppppbVar32 = pppppppbStack_88;
    if (((ulong)local_90 & 1) != 0) {
LAB_006ce4a4:
      pppppppbStack_88 = pppppppbVar32;
      free(pppppppbVar23);
    }
  }
  goto LAB_006ce4a8;
LAB_006cd498:
  pppppppbVar23 = pppppppbVar32;
  pppppppbVar27 = (byte *******)pppppppbVar32[1];
  if ((byte *******)pppppppbVar32[1] == (byte *******)0x0) {
    do {
      pppppppbVar32 = (byte *******)pppppppbVar23[2];
      bVar8 = (byte *******)*pppppppbVar32 != pppppppbVar23;
      pppppppbVar23 = pppppppbVar32;
    } while (bVar8);
  }
  else {
    do {
      pppppppbVar32 = pppppppbVar27;
      pppppppbVar27 = (byte *******)*pppppppbVar32;
    } while ((byte *******)*pppppppbVar32 != (byte *******)0x0);
  }
  if ((byte ********)pppppppbVar32 == &pppppppbStack_88) goto LAB_006cd440;
  goto LAB_006cd480;
LAB_006cde18:
  plVar34 = (long *)plVar33[1];
  plVar38 = plVar33;
  if ((long *)plVar33[1] == (long *)0x0) {
    do {
      plVar33 = (long *)plVar38[2];
      bVar8 = (long *)*plVar33 != plVar38;
      plVar38 = plVar33;
    } while (bVar8);
  }
  else {
    do {
      plVar33 = plVar34;
      plVar34 = (long *)*plVar33;
    } while ((long *)*plVar33 != (long *)0x0);
  }
  if (plVar33 == plVar36) goto LAB_006ce1fc;
  goto LAB_006cdb7c;
  while (puVar17 = (undefined8 *)*puVar15, puVar25 = puVar15,
        (undefined8 *)*puVar15 != (undefined8 *)0x0) {
LAB_006cdcf0:
    puVar15 = puVar17;
    puVar13 = puVar15;
    if ((ulong)puVar15[4] <= uVar10) {
      if (uVar10 <= (ulong)puVar15[4]) goto LAB_006cdda0;
      puVar17 = (undefined8 *)puVar15[1];
      if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
        puVar25 = puVar15 + 1;
        break;
      }
      goto LAB_006cdcf0;
    }
  }
LAB_006cdd10:
  puVar15 = (undefined8 *)FUN_0086ab34(0x38);
  puVar15[5] = 0;
  puVar15[6] = 0;
  puVar15[4] = uVar10;
  *puVar15 = 0;
  puVar15[1] = 0;
  puVar15[2] = puVar13;
  *puVar25 = puVar15;
  puVar17 = puVar15;
  if ((long *)*DAT_009868c0 != (long *)0x0) {
    puVar17 = (undefined8 *)*puVar25;
    DAT_009868c0 = (long *)*DAT_009868c0;
  }
  FUN_003232f4(DAT_009868c8,puVar17);
  DAT_009868d0 = DAT_009868d0 + 1;
  lVar14 = *plVar34;
LAB_006cdda0:
  lVar42 = plVar34[1];
  if (lVar42 != 0) {
    FUN_0086d320(1,lVar42 + 8);
  }
  plVar34 = (long *)puVar15[6];
  puVar15[5] = lVar14;
  puVar15[6] = lVar42;
  if ((plVar34 != (long *)0x0) &&
     (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1), lVar14 == 0)) {
    (**(code **)(*plVar34 + 0x10))(plVar34);
    FUN_00825464(plVar34);
  }
LAB_006cdde8:
  puVar17 = DAT_009868c8;
  if (DAT_009868c8 != (undefined8 *)0x0) {
    do {
      if ((ulong)puVar17[4] <= uVar10) {
        if (uVar10 <= (ulong)puVar17[4]) goto LAB_006cde18;
        puVar17 = puVar17 + 1;
      }
      puVar17 = (undefined8 *)*puVar17;
      if (puVar17 == (undefined8 *)0x0) break;
    } while( true );
  }
  plVar36 = (long *)FUN_0086ab34(0x30);
  plVar36[2] = 0;
  plVar36[1] = 0;
  *plVar36 = (long)&PTR_FUN_008789a8;
  plVar34 = plVar36 + 3;
  *plVar34 = 0;
  plVar36[4] = 0;
  plVar36[5] = 0;
  lVar14 = plVar33[7];
  lVar42 = plVar33[8];
  if (lVar42 == 0) {
    plVar36[4] = lVar14;
    plVar36[5] = 0;
  }
  else {
    FUN_0086d320(1,lVar42 + 8);
    plVar38 = (long *)plVar36[5];
    plVar36[4] = lVar14;
    plVar36[5] = lVar42;
    if ((plVar38 != (long *)0x0) &&
       (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar38 + 1), lVar14 == 0)) {
      (**(code **)(*plVar38 + 0x10))(plVar38);
      FUN_00825464(plVar38);
    }
  }
  lVar14 = (*(code *)(DAT_0095fff0 + 0xafcfc0))(0xa8);
  *plVar34 = lVar14;
  if (lVar14 == 0) {
                    /* try { // try from 006ce8c8 to 007ce8d7 has its CatchHandler @ 006ce904 */
    uVar18 = FUN_0086ac5c(0x10);
    uVar19 = FUN_006d831c();
                    /* try { // try from 006ce8d8 to 007ce92f has its CatchHandler @ 006ce84c */
    FUN_008257ac(uVar18,uVar19);
    if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 006ce8c8 with catch @ 006ce904 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar18,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_006ceb28;
  }
  (*(code *)(DAT_0095fff0 + 0xafc64c))();
  plVar41 = DAT_00986910;
  plVar38 = DAT_00986908;
  if (DAT_00986910 < DAT_00986918) {
    *DAT_00986910 = (long)plVar34;
    plVar41[1] = (long)plVar36;
    FUN_0086d320(1,plVar36 + 1);
    plVar35 = plVar41 + 2;
    goto LAB_006ce068;
  }
  lVar42 = (long)DAT_00986910 - (long)DAT_00986908;
  lVar14 = lVar42 >> 4;
  uVar26 = lVar14 + 1;
  if (uVar26 >> 0x3c != 0) {
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_006ceb28;
    FUN_006d8814();
LAB_006ce928:
    if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    goto LAB_006ceb28;
  }
  uVar29 = (long)DAT_00986918 - (long)DAT_00986908 >> 3;
  if (uVar29 <= uVar26) {
    uVar29 = uVar26;
  }
  if (0x7fffffffffffffef < (ulong)((long)DAT_00986918 - (long)DAT_00986908)) {
    uVar29 = 0xfffffffffffffff;
  }
  if (uVar29 >> 0x3c != 0) goto LAB_006ce928;
  lVar16 = FUN_0086ab34(uVar29 << 4);
  plVar44 = (long *)(lVar16 + lVar42);
  plVar1 = (long *)(lVar16 + uVar29 * 0x10);
  plVar35 = plVar44 + 2;
  *plVar44 = (long)plVar34;
  *(long **)(lVar16 + lVar14 * 0x10 + 8) = plVar36;
  FUN_0086d320(1,plVar36 + 1);
  plVar39 = plVar41;
  plVar7 = plVar35;
  DAT_00986918 = plVar1;
  if (plVar41 != plVar38) {
    do {
      plVar40 = plVar39 + -2;
      lVar14 = *plVar40;
      plVar45 = plVar44 + -2;
      plVar44[-1] = plVar39[-1];
      *plVar45 = lVar14;
      *plVar40 = 0;
      plVar39[-1] = 0;
      plVar41 = DAT_00986908;
      plVar39 = plVar40;
      plVar44 = plVar45;
      plVar1 = DAT_00986910;
    } while (plVar40 != plVar38);
    for (; DAT_00986908 = plVar45, DAT_00986910 = plVar7, plVar44 = DAT_00986908,
        plVar7 = DAT_00986910, plVar1 != plVar41; plVar1 = plVar1 + -2) {
      plVar38 = (long *)plVar1[-1];
      if ((plVar38 != (long *)0x0) &&
         (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar38 + 1), lVar14 == 0)) {
        (**(code **)(*plVar38 + 0x10))(plVar38);
        FUN_00825464(plVar38);
      }
      plVar7 = DAT_00986910;
      plVar45 = DAT_00986908;
    }
  }
  DAT_00986910 = plVar7;
  DAT_00986908 = plVar44;
  if (plVar41 != (long *)0x0) {
    free(plVar41);
  }
LAB_006ce068:
  piVar21 = *(int **)(plVar33[7] + 0x18);
  iVar9 = *piVar21;
                    /* catch() { ... } // from try @ 006ce120 with catch @ 006ce094 */
  lVar14 = 0xb43020;
  if (iVar9 != 0x46534c43 && iVar9 != 0x4c4c4f43) {
    lVar14 = 0xb43514;
  }
  DAT_00986910 = plVar35;
  (*(code *)(lVar14 + DAT_0095fff0))
            (piVar21 + 8,*plVar34,piVar21 + 2,iVar9 == 0x46534c43 || iVar9 == 0x54534c43);
  puVar17 = &DAT_009868c8;
  puVar13 = DAT_009868c8;
  if (*(long *)(uVar10 + 0x28) != 0) {
    *(undefined4 *)(*plVar34 + 0x44) = *(undefined4 *)(*(long *)(uVar10 + 0x28) + 0x44);
    puVar13 = DAT_009868c8;
  }
  while (puVar15 = puVar17, puVar13 != (undefined8 *)0x0) {
                    /* try { // try from 006ce120 to 007ce177 has its CatchHandler @ 006ce094 */
    while (puVar25 = puVar13, (ulong)puVar25[4] <= uVar10) {
      if (uVar10 <= (ulong)puVar25[4]) goto LAB_006ce190;
      puVar13 = (undefined8 *)puVar25[1];
      if ((undefined8 *)puVar25[1] == (undefined8 *)0x0) {
        puVar17 = puVar25 + 1;
        puVar15 = puVar25;
        goto LAB_006ce138;
      }
    }
                    /* try { // try from 006ce110 to 007ce11f has its CatchHandler @ 006ce14c */
    puVar17 = puVar25;
    puVar13 = (undefined8 *)*puVar25;
  }
LAB_006ce138:
  puVar25 = (undefined8 *)FUN_0086ab34(0x38);
  puVar25[5] = 0;
  puVar25[6] = 0;
                    /* catch() { ... } // from try @ 006ce110 with catch @ 006ce14c */
  puVar25[4] = uVar10;
  *puVar25 = 0;
  puVar25[1] = 0;
  puVar25[2] = puVar15;
  *puVar17 = puVar25;
  puVar13 = puVar25;
  if ((long *)*DAT_009868c0 != (long *)0x0) {
    puVar13 = (undefined8 *)*puVar17;
    DAT_009868c0 = (long *)*DAT_009868c0;
  }
  FUN_003232f4(DAT_009868c8,puVar13);
  DAT_009868d0 = DAT_009868d0 + 1;
LAB_006ce190:
  FUN_0086d320(1,plVar36 + 1);
  plVar33 = (long *)puVar25[6];
  puVar25[5] = plVar34;
  puVar25[6] = plVar36;
  if ((plVar33 != (long *)0x0) &&
     (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar14 == 0)) {
    (**(code **)(*plVar33 + 0x10))(plVar33);
    FUN_00825464(plVar33);
  }
  lVar14 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1);
  if (lVar14 == 0) {
    (**(code **)(*plVar36 + 0x10))(plVar36);
    FUN_00825464(plVar36);
  }
LAB_006ce1fc:
  if ((DAT_00986800 != 0) && (DAT_009868d0 != *(long *)(DAT_00986800 + 0x40))) goto LAB_006ce4a8;
LAB_006ce21c:
  DAT_009870c0 = 1;
  if (DAT_009864a1._1_1_ == '\x01') goto LAB_006cda94;
LAB_006ce234:
  if ((DAT_009870c0 == 1) && ((char)DAT_009864a1 != '\0')) {
    DAT_009864a1._0_1_ = '\0';
    DAT_009864a3 = 1;
    FUN_006c614c(&DAT_009868c0);
    plVar36 = DAT_00986808;
    lVar14 = DAT_00986800;
    if (DAT_00986808 != (long *)0x0) {
      FUN_0086d320(1,DAT_00986808 + 1);
    }
    plVar33 = DAT_009867f8;
    DAT_009867f0 = lVar14;
    DAT_009867f8 = plVar36;
    if (plVar33 != (long *)0x0) {
      lVar14 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1);
      iVar9 = 2;
      goto joined_r0x006ce2a4;
    }
    iVar9 = 2;
    goto LAB_006ce2e4;
  }
  if (DAT_009870c0 == 2) goto LAB_006ce364;
  if (DAT_009870c0 != 3) {
    if (DAT_009870c0 == 4) goto LAB_006ce364;
    goto LAB_006ce4a8;
  }
  if (DAT_009869a8 != 0) {
    if ((*(byte *)(DAT_00986998 + 4) & 1) == 0) {
      pppppppbStack_88 = (byte *******)DAT_00986998[5];
      local_90 = (byte *******)DAT_00986998[4];
      local_80 = (byte *******)DAT_00986998[6];
    }
    else {
      FUN_002f188c(&local_90,DAT_00986998[6],DAT_00986998[5]);
    }
    uVar10 = FUN_006d3338(&local_90);
    if (((uVar10 & 1) != 0) &&
       (puVar17 = (undefined8 *)FUN_006e165c(&DAT_00986998,&local_90), puVar17 != &DAT_009869a0)) {
      puVar13 = puVar17;
      puVar15 = (undefined8 *)puVar17[1];
      if ((undefined8 *)puVar17[1] == (undefined8 *)0x0) {
        do {
          puVar25 = (undefined8 *)puVar13[2];
          bVar8 = (undefined8 *)*puVar25 != puVar13;
          puVar13 = puVar25;
        } while (bVar8);
      }
      else {
        do {
          puVar25 = puVar15;
          puVar15 = (undefined8 *)*puVar25;
        } while ((undefined8 *)*puVar25 != (undefined8 *)0x0);
      }
      if (DAT_00986998 == puVar17) {
                    /* try { // try from 006ce6f0 to 007ce6ff has its CatchHandler @ 006ce72c */
        DAT_00986998 = puVar25;
      }
      DAT_009869a8 = DAT_009869a8 + -1;
                    /* try { // try from 006ce700 to 007ce757 has its CatchHandler @ 006ce674 */
      FUN_0036f124(DAT_009869a0,puVar17);
      if ((*(byte *)(puVar17 + 4) & 1) != 0) {
        free((void *)puVar17[6]);
      }
      free(puVar17);
    }
    FUN_006d2fc4();
    goto LAB_006ce498;
  }
                    /* try { // try from 006ce548 to 007ce557 has its CatchHandler @ 006ce584 */
  if (0x1111111111111111 < (ulong)(DAT_00986628 * -0x1111111111111111)) goto LAB_006ce4a8;
                    /* try { // try from 006ce558 to 007ce5af has its CatchHandler @ 006ce4d4 */
  local_90 = (byte *******)0x0;
  pppppppbStack_88 = (byte *******)0x0;
  local_80 = (byte *******)0x0;
  if (DAT_009867f0 == 0) {
LAB_006ce778:
    if (((((ulong)(DAT_00986628 * -0x1111111111111111) >> 3 |
          DAT_00986628 * -0x1111111111111111 << 0x3d) < 0x222222222222223) && (DAT_009867f0 != 0))
       && (uVar10 = *(ulong *)(DAT_009867f0 + 0x28), uVar10 != 0)) {
      local_c0[0] = *(long *)(DAT_009867f0 + 0x18);
      uVar26 = 0;
      if (uVar10 != 0) {
        uVar26 = DAT_00986638 / uVar10;
      }
      DAT_00986638 = (DAT_00986638 - uVar26 * uVar10) + 1;
      FUN_006d8230(local_c0);
      local_a8 = (byte *)(local_c0[0] + 0x20);
      lVar14 = FUN_006d1010(&DAT_009869b0,local_a8,&DAT_0017b004,&local_a8,&local_6c);
                    /* catch() { ... } // from try @ 006ce8d8 with catch @ 006ce84c */
      if (*(int *)(lVar14 + 0x38) == 2) {
        FUN_006d3338(local_c0[0] + 0x20);
        FUN_006d2fc4();
      }
    }
  }
  else {
    plVar33 = *(long **)(DAT_009867f0 + 0x18);
    plVar36 = (long *)(DAT_009867f0 + 0x20);
    if (plVar33 == plVar36) goto LAB_006ce778;
    do {
      pbVar22 = (byte *)(plVar33 + 4);
      local_a8 = pbVar22;
      lVar14 = FUN_006d1010(&DAT_009869b0,pbVar22,&DAT_0017b004,&local_a8,&local_6c);
      if ((*(int *)(lVar14 + 0x38) == 2) && (lVar14 = FUN_006d2e38(plVar33 + 7), lVar14 != 0)) {
        FUN_006d7e00(&local_a8);
        pbVar6 = local_a0;
        pbVar5 = local_a8;
        if (local_a8 != (byte *)0x0) {
          local_a0 = local_a8;
          free(local_a8);
        }
        pppppppbVar32 = pppppppbStack_88;
        if (pbVar5 != pbVar6) {
          if (pppppppbStack_88 < local_80) {
            if ((*pbVar22 & 1) == 0) {
              ppppppbVar30 = (byte ******)plVar33[5];
              ppppppbVar43 = *(byte *******)pbVar22;
              pppppppbStack_88[2] = (byte ******)plVar33[6];
              pppppppbStack_88[1] = ppppppbVar30;
              *pppppppbStack_88 = ppppppbVar43;
              pppppppbStack_88 = pppppppbStack_88 + 3;
            }
            else {
              FUN_002f188c(pppppppbStack_88,plVar33[6],plVar33[5]);
              pppppppbStack_88 = pppppppbVar32 + 3;
            }
          }
          else {
            pppppppbStack_88 = (byte *******)FUN_0031d63c(&local_90,pbVar22);
          }
        }
      }
      plVar34 = (long *)plVar33[1];
      plVar38 = plVar33;
      if ((long *)plVar33[1] == (long *)0x0) {
        do {
          plVar33 = (long *)plVar38[2];
          bVar8 = (long *)*plVar33 != plVar38;
          plVar38 = plVar33;
        } while (bVar8);
      }
      else {
        do {
          plVar33 = plVar34;
          plVar34 = (long *)*plVar33;
        } while ((long *)*plVar33 != (long *)0x0);
      }
    } while (plVar33 != plVar36);
                    /* catch() { ... } // from try @ 006ce6f0 with catch @ 006ce72c */
    if (local_90 == pppppppbStack_88) goto LAB_006ce778;
    uVar26 = ((long)pppppppbStack_88 - (long)local_90 >> 3) * -0x5555555555555555;
    uVar10 = 0;
    if (uVar26 != 0) {
      uVar10 = DAT_00986630 / uVar26;
    }
    lVar14 = DAT_00986630 - uVar10 * uVar26;
    DAT_00986630 = DAT_00986630 + 1;
    FUN_006d3338(local_90 + lVar14 * 3);
    FUN_006d2fc4();
  }
  pppppppbVar32 = local_90;
  pppppppbVar23 = pppppppbStack_88;
  if (local_90 != (byte *******)0x0) {
    while (pppppppbVar27 = pppppppbVar23, pppppppbVar23 = local_90, pppppppbVar27 != pppppppbVar32)
    {
      pppppppbVar23 = pppppppbVar27 + -3;
      if (((ulong)*pppppppbVar23 & 1) != 0) {
        free(pppppppbVar27[-1]);
      }
    }
    goto LAB_006ce4a4;
  }
LAB_006ce4a8:
  FUN_006d2fc4();
  FUN_006c708c();
  FUN_00828ef0(&DAT_00986a90);
LAB_006ce4c0:
  (*DAT_00986580)();
                    /* catch() { ... } // from try @ 006ce558 with catch @ 006ce4d4 */
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_006ceb28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ceb30 | FUN_006ceb30 */

void FUN_006ceb30(long param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_00986a90);
  (*DAT_00986588)(param_1,param_2);
  pcVar7 = *(char **)(param_1 + 0x68);
  if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\x02')) {
    FUN_006ba5ec(&DAT_00986820,(DAT_00986af8 + DAT_00986b20 + DAT_00986930) * 0x100 + 0x100);
    puVar5 = &DAT_00986928;
    puVar3 = DAT_00986928;
    puVar8 = puVar5;
    if (DAT_00986928 != (undefined8 *)0x0) {
      do {
        while (puVar4 = puVar3, puVar5 = puVar4, pcVar7 < (char *)puVar4[4]) {
          puVar3 = (undefined8 *)*puVar4;
          puVar8 = puVar4;
          if ((undefined8 *)*puVar4 == (undefined8 *)0x0) goto LAB_006cec08;
        }
        if (pcVar7 <= (char *)puVar4[4]) goto LAB_006cec60;
        puVar3 = (undefined8 *)puVar4[1];
      } while ((undefined8 *)puVar4[1] != (undefined8 *)0x0);
      puVar8 = puVar4 + 1;
    }
LAB_006cec08:
    puVar4 = (undefined8 *)FUN_0086ab34(0x38);
    puVar4[5] = 0;
    puVar4[6] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = puVar5;
    *puVar8 = puVar4;
    plVar2 = DAT_00986920;
    puVar4[4] = pcVar7;
    puVar5 = puVar4;
    if ((long *)*plVar2 != (long *)0x0) {
      puVar5 = (undefined8 *)*puVar8;
      DAT_00986920 = (long *)*plVar2;
    }
    FUN_003232f4(DAT_00986928,puVar5);
    DAT_00986930 = DAT_00986930 + 1;
LAB_006cec60:
    puVar4[5] = param_1;
    *(undefined4 *)(puVar4 + 6) = param_2;
  }
  FUN_00828ef0(&DAT_00986a90);
  if (*(long *)(lVar1 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x005ced4c | FUN_006ced4c */

undefined8 FUN_006ced4c(ulong param_1)

{
  undefined4 uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
                    /* catch() { ... } // from try @ 006ced2c with catch @ 006ced68 */
  FUN_00828ec4(&DAT_00986a90);
  uVar3 = (*DAT_00986590)(param_1);
  if (*(long *)(param_1 + 0x68) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x98);
    puVar5 = &DAT_00986868;
    puVar6 = DAT_00986868;
    while (puVar7 = puVar5, puVar6 != (undefined8 *)0x0) {
      while (puVar4 = puVar6, puVar5 = puVar4, (ulong)puVar4[4] <= param_1) {
        if (param_1 <= (ulong)puVar4[4]) goto LAB_006cee38;
        puVar6 = (undefined8 *)puVar4[1];
        if ((undefined8 *)puVar4[1] == (undefined8 *)0x0) {
          puVar7 = puVar4 + 1;
          goto LAB_006cede0;
        }
      }
      puVar6 = (undefined8 *)*puVar4;
    }
LAB_006cede0:
    puVar4 = (undefined8 *)FUN_0086ab34(0x30);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = puVar5;
    *puVar7 = puVar4;
    plVar2 = DAT_00986860;
    puVar4[4] = param_1;
    *(undefined4 *)(puVar4 + 5) = 0;
    puVar5 = puVar4;
    if ((long *)*plVar2 != (long *)0x0) {
      puVar5 = (undefined8 *)*puVar7;
      DAT_00986860 = (long *)*plVar2;
    }
    FUN_003232f4(DAT_00986868,puVar5);
    DAT_00986870 = DAT_00986870 + 1;
LAB_006cee38:
    *(undefined4 *)(puVar4 + 5) = uVar1;
  }
  FUN_00828ef0(&DAT_00986a90);
  return uVar3;
}


/* ELF VA 0x005cee80 | FUN_006cee80 */

undefined8 FUN_006cee80(ulong param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_00828ec4(&DAT_00986a90);
  uVar2 = (*DAT_009864c0)(param_1);
  puVar4 = &DAT_00986880;
  puVar3 = DAT_00986880;
  do {
    puVar5 = puVar4;
    if (puVar3 == (undefined8 *)0x0) {
LAB_006cef04:
      puVar3 = (undefined8 *)FUN_0086ab34(0x28);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = puVar4;
      *puVar5 = puVar3;
      plVar1 = DAT_00986878;
      puVar3[4] = param_1;
      if ((long *)*plVar1 != (long *)0x0) {
        puVar3 = (undefined8 *)*puVar5;
        DAT_00986878 = (long *)*plVar1;
      }
      FUN_003232f4(DAT_00986880,puVar3);
      DAT_00986888 = DAT_00986888 + 1;
LAB_006cef4c:
      FUN_00828ef0(&DAT_00986a90);
                    /* catch() { ... } // from try @ 006cefe8 with catch @ 006cef58 */
      return uVar2;
    }
    while (puVar4 = puVar3, (ulong)puVar4[4] <= param_1) {
      if (param_1 <= (ulong)puVar4[4]) goto LAB_006cef4c;
      puVar3 = (undefined8 *)puVar4[1];
      if ((undefined8 *)puVar4[1] == (undefined8 *)0x0) {
        puVar5 = puVar4 + 1;
        goto LAB_006cef04;
      }
    }
    puVar3 = (undefined8 *)*puVar4;
  } while( true );
}


/* ELF VA 0x005cef8c | FUN_006cef8c */

undefined8 FUN_006cef8c(ulong param_1)

{
  undefined8 *__ptr;
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  FUN_00828ec4(&DAT_00986a90);
  if (DAT_00986880 != (undefined8 *)0x0) {
    puVar3 = &DAT_00986880;
    puVar5 = DAT_00986880;
    do {
      __ptr = puVar5;
      if ((ulong)puVar5[4] < param_1) {
        __ptr = puVar3;
        puVar5 = puVar5 + 1;
      }
                    /* try { // try from 006cefd8 to 007cefe7 has its CatchHandler @ 006cf014 */
      puVar5 = (undefined8 *)*puVar5;
      puVar3 = __ptr;
    } while (puVar5 != (undefined8 *)0x0);
                    /* try { // try from 006cefe8 to 007cf03f has its CatchHandler @ 006cef58 */
    if (((undefined8 **)__ptr != &DAT_00986880) && ((ulong)__ptr[4] <= param_1)) {
      puVar5 = __ptr;
      puVar3 = (undefined8 *)__ptr[1];
      if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
        do {
                    /* catch() { ... } // from try @ 006cefd8 with catch @ 006cf014 */
          puVar4 = (undefined8 *)puVar5[2];
          bVar1 = (undefined8 *)*puVar4 != puVar5;
          puVar5 = puVar4;
        } while (bVar1);
      }
      else {
        do {
          puVar4 = puVar3;
          puVar3 = (undefined8 *)*puVar4;
        } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
      }
      if (DAT_00986878 == __ptr) {
        DAT_00986878 = puVar4;
      }
      DAT_00986888 = DAT_00986888 + -1;
      FUN_0036f124(DAT_00986880,__ptr);
      free(__ptr);
    }
  }
  uVar2 = (*DAT_009864b0)(param_1);
  FUN_00828ef0(&DAT_00986a90);
  return uVar2;
}


/* ELF VA 0x005cf0a8 | FUN_006cf0a8 */

void FUN_006cf0a8(ulong param_1,long param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  FUN_00828ec4(&DAT_00986a90);
  if (DAT_009868b0 != (undefined8 *)0x0) {
    puVar5 = DAT_009868b0;
    puVar3 = &DAT_009868b0;
    do {
      puVar1 = puVar5;
      if ((ulong)puVar5[4] < param_1) {
        puVar1 = puVar3;
        puVar5 = puVar5 + 1;
      }
      puVar5 = (undefined8 *)*puVar5;
      puVar3 = puVar1;
    } while (puVar5 != (undefined8 *)0x0);
    if (((undefined8 **)puVar1 != &DAT_009868b0) && ((ulong)puVar1[4] <= param_1)) {
      if (*(long *)puVar1[5] != param_2) {
        puVar5 = &DAT_009868f8;
        puVar3 = DAT_009868f8;
        while (puVar6 = puVar5, puVar3 != (undefined8 *)0x0) {
          while (puVar5 = puVar3, (ulong)puVar5[4] <= param_1) {
            if (param_1 <= (ulong)puVar5[4]) {
              lVar4 = puVar5[5];
              puVar3 = puVar5;
              goto joined_r0x006cf220;
            }
            puVar3 = (undefined8 *)puVar5[1];
            if ((undefined8 *)puVar5[1] == (undefined8 *)0x0) {
              puVar6 = puVar5 + 1;
              goto LAB_006cf1bc;
            }
          }
          puVar3 = (undefined8 *)*puVar5;
        }
LAB_006cf1bc:
        puVar3 = (undefined8 *)FUN_0086ab34(0x38);
                    /* try { // try from 006cf1c4 to 007cf1d3 has its CatchHandler @ 006cf200 */
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = puVar5;
                    /* try { // try from 006cf1d4 to 007cf22b has its CatchHandler @ 006cf144 */
        *puVar6 = puVar3;
        plVar2 = DAT_009868f0;
        puVar3[4] = param_1;
        puVar3[5] = 0;
        *(undefined1 *)(puVar3 + 6) = 0;
        puVar5 = puVar3;
        if ((long *)*plVar2 != (long *)0x0) {
          puVar5 = (undefined8 *)*puVar6;
          DAT_009868f0 = (long *)*plVar2;
        }
        FUN_003232f4(DAT_009868f8,puVar5);
                    /* catch() { ... } // from try @ 006cf1c4 with catch @ 006cf200 */
        DAT_00986900 = DAT_00986900 + 1;
        lVar4 = puVar3[5];
joined_r0x006cf220:
        if (((lVar4 != 0) && (lVar4 != param_2)) && (*(char *)(puVar3 + 6) != '\0')) {
          (*(code *)(DAT_0095fff0 + 0xafcf10))();
        }
        puVar3[5] = param_2;
        *(byte *)(puVar3 + 6) = (byte)param_3 & 1;
        *(undefined1 *)(param_1 + 0x22) = 0;
        (*DAT_009864b8)(param_1,*(undefined8 *)puVar1[5],0);
        goto LAB_006cf150;
      }
      param_3 = 0;
    }
  }
                    /* catch() { ... } // from try @ 006cf1d4 with catch @ 006cf144 */
  (*DAT_009864b8)(param_1,param_2,param_3);
LAB_006cf150:
  FUN_00828ef0(&DAT_00986a90);
  return;
}


/* ELF VA 0x005cf2ac | FUN_006cf2ac */

void FUN_006cf2ac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7024468a26d92285;
  local_40 = 0x6c3657963ec7228c;
  local_30 = 0x6dc72883;
  if (((DAT_009865a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009865a8), iVar2 != 0)) {
    FUN_006cf390(&DAT_00986845,&local_40);
    __cxa_atexit(FUN_006cf440,&DAT_00986845,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009865a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005cf390 | FUN_006cf390 */

void FUN_006cf390(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 006cf44c with catch @ 006cf3c0 */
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
                    /* try { // try from 006cf43c to 007cf44b has its CatchHandler @ 006cf478 */
  return;
}


/* ELF VA 0x005cf440 | FUN_006cf440 */

void FUN_006cf440(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
                    /* try { // try from 006cf44c to 007cf4a3 has its CatchHandler @ 006cf3c0 */
  return;
}


/* ELF VA 0x005cf450 | FUN_006cf450 */

void FUN_006cf450(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* catch() { ... } // from try @ 006cf43c with catch @ 006cf478 */
    param_1[1] = param_1[1] ^ 0x3f6919d96d8b6dc7;
    *param_1 = *param_1 ^ 0x3f6919d96d8b6dc7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x6d8b6dc7;
  }
  return;
}


/* ELF VA 0x005cf494 | FUN_006cf494 */

void FUN_006cf494(void)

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
  uStack_48 = 0x4d1c6db803ec04b4;
  local_50 = 0x1f3d579c3fd93884;
  uStack_38 = 0x3f1163fc4db105a4;
  uStack_40 = 0x4b0874aa04e64da2;
  if (((DAT_009865c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009865c0), iVar2 != 0)) {
    FUN_006cf56c(&DAT_00986a04,&local_50);
    __cxa_atexit(FUN_006cf67c,&DAT_00986a04,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009865c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005cf56c | FUN_006cf56c */

void FUN_006cf56c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006cf68c with catch @ 006cf600 */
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


/* ELF VA 0x005cf67c | FUN_006cf67c */

void FUN_006cf67c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005cf68c | FUN_006cf68c */

void FUN_006cf68c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x3f6919d96d8b6dc7;
    *param_1 = *param_1 ^ 0x3f6919d96d8b6dc7;
    param_1[3] = param_1[3] ^ 0x3f6919d96d8b6dc7;
    param_1[2] = param_1[2] ^ 0x3f6919d96d8b6dc7;
  }
  return;
}


/* ELF VA 0x005cf6b8 | FUN_006cf6b8 */

long FUN_006cf6b8(code *param_1,undefined8 param_2,int param_3)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  byte bVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined1 auStack_178 [8];
  ulong local_170;
  long *plStack_168;
  ulong local_160;
  long *plStack_158;
  void *local_150;
  undefined8 local_148;
  long *plStack_140;
  undefined8 local_138;
  long *plStack_130;
  undefined8 local_128;
  long *plStack_120;
  byte local_110 [16];
  void *local_100;
  ulong local_f8;
  long *plStack_f0;
  void *local_e8;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c8;
  long *plStack_c0;
  ulong uStack_b8;
  long *local_b0;
  ulong local_a8;
  long *plStack_a0;
  int local_94;
  ulong *local_90;
  int local_88;
  undefined4 uStack_84;
  undefined1 uStack_79;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_94 = param_3;
  FUN_00828ec4(&DAT_00986a90);
  pcVar5 = (char *)FUN_0086c640(&DAT_0093cbc8);
  if ((*pcVar5 == '\0') && (param_3 = local_94, (DAT_009864a0 & 1) != 0)) {
    pcVar5 = (char *)FUN_0086c640(&DAT_0093cbe8);
    if (*pcVar5 == '\0') {
      puVar11 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
      *puVar11 = 1;
      puVar10 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
      puVar10[8] = 0;
                    /* try { // try from 006cfe70 to 007cfe7f has its CatchHandler @ 006cfeac */
      puVar10[1] = 0;
      *puVar10 = 0;
      puVar10[3] = 0;
      puVar10[2] = 0;
      puVar10[5] = 0;
      puVar10[4] = 0;
      puVar10[7] = 0;
      puVar10[6] = 0;
                    /* try { // try from 006cfe80 to 007cfed7 has its CatchHandler @ 006cfdf4 */
      FUN_0086c134(FUN_006c42e4,puVar10,&PTR_LOOP_008764b0);
    }
    puVar7 = (ulong *)FUN_0086c640(&DAT_0093cb88);
    uStack_d8 = puVar7[1];
    local_e0 = *puVar7;
    local_d0 = (void *)puVar7[2];
    puVar7[1] = 0;
    puVar7[2] = 0;
    local_b0 = (long *)puVar7[6];
    uStack_b8 = puVar7[5];
    plStack_c0 = (long *)puVar7[4];
    local_c8 = puVar7[3];
    *puVar7 = 0;
    lVar6 = DAT_0095fff0;
    plStack_a0 = (long *)puVar7[8];
    local_a8 = puVar7[7];
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[8] = 0;
    puVar7[7] = 0;
    lVar6 = (*(code *)(lVar6 + 0xa79144))(&local_94);
                    /* catch() { ... } // from try @ 006cf8a4 with catch @ 006cf818 */
    if (lVar6 == 0) {
      local_f8 = 0;
      plStack_f0 = (long *)0x0;
      local_e8 = (void *)0x0;
LAB_006cf850:
      plStack_158 = plStack_f0;
      local_160 = local_f8;
      local_150 = local_e8;
    }
    else {
      FUN_00603770(local_110,lVar6 + 8);
      FUN_007274b0(&local_f8,local_110,0);
      if ((local_110[0] & 1) != 0) {
        free(local_100);
      }
      if ((local_f8 & 1) == 0) goto LAB_006cf850;
      FUN_002f188c(&local_160,local_e8,plStack_f0);
    }
    plStack_120 = (long *)0x0;
    local_128 = 0;
    plStack_130 = (long *)0x0;
    local_138 = 0;
                    /* try { // try from 006cf894 to 007cf8a3 has its CatchHandler @ 006cf8d0 */
    plStack_140 = (long *)0x0;
    local_148 = 0;
    pcVar5 = (char *)FUN_0086c640(&DAT_0093cbe8);
    if (*pcVar5 == '\0') {
      puVar11 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
      *puVar11 = 1;
      puVar10 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
      puVar10[8] = 0;
      puVar10[1] = 0;
      *puVar10 = 0;
      puVar10[3] = 0;
      puVar10[2] = 0;
      puVar10[5] = 0;
      puVar10[4] = 0;
      puVar10[7] = 0;
      puVar10[6] = 0;
      FUN_0086c134(FUN_006c42e4,puVar10,&PTR_LOOP_008764b0);
      FUN_006d0684(puVar7,&local_160);
      plVar15 = plStack_120;
    }
    else {
                    /* try { // try from 006cf8a4 to 007cf8fb has its CatchHandler @ 006cf818 */
      FUN_006d0684(puVar7,&local_160);
      plVar15 = plStack_120;
    }
    plStack_120 = plVar15;
    if ((plVar15 != (long *)0x0) &&
       (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)) {
                    /* catch() { ... } // from try @ 006cf894 with catch @ 006cf8d0 */
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_00825464(plVar15);
    }
    plVar15 = plStack_130;
    if ((plStack_130 != (long *)0x0) &&
       (lVar6 = FUN_0086d350(0xffffffffffffffff,plStack_130 + 1), lVar6 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_00825464(plVar15);
    }
    plVar15 = plStack_140;
    if ((plStack_140 != (long *)0x0) &&
       (lVar6 = FUN_0086d350(0xffffffffffffffff,plStack_140 + 1), lVar6 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_00825464(plVar15);
    }
    if ((local_160 & 1) != 0) {
      free(local_150);
    }
    if ((DAT_009867f0 == 0) ||
       (lVar8 = FUN_006cb8a8(DAT_009867f0 + 0x18,&local_f8), DAT_009867f0 + 0x20 == lVar8)) {
      bVar14 = 0;
      local_170 = 0;
      plStack_168 = (long *)0x0;
LAB_006cfc60:
                    /* try { // try from 006cfc70 to 007cfc7f has its CatchHandler @ 006cfcac */
      lVar6 = (*param_1)(param_2,local_94);
      bVar1 = (bool)(bVar14 ^ 1);
                    /* try { // try from 006cfc80 to 007cfcd7 has its CatchHandler @ 006cfbf4 */
      if (lVar6 == 0) {
        bVar1 = true;
      }
      plVar15 = plStack_168;
      if (!bVar1) {
        FUN_003a9e80(&DAT_00986998,&local_f8,&local_f8);
                    /* catch() { ... } // from try @ 006cfc70 with catch @ 006cfcac */
        local_90 = &local_f8;
        lVar8 = FUN_006d1010(&DAT_009869b0,&local_f8,&DAT_0017b004,&local_90,auStack_178);
        *(undefined4 *)(lVar8 + 0x38) = 2;
        plVar15 = plStack_168;
      }
    }
    else {
      local_170 = 0;
      plStack_168 = (long *)0x0;
      if (((*(int *)(lVar8 + 0x38) != local_94) ||
          (lVar6 = *(long *)(lVar8 + 0x58), *(char *)(lVar6 + 0x100) == '\0')) ||
         (*(char *)(lVar6 + 0x101) == '\0')) {
LAB_006cfc5c:
        bVar14 = 1;
        goto LAB_006cfc60;
      }
      plVar15 = (long *)(lVar6 + 0x58);
      if (*(long *)(lVar6 + 0x68) != 0) {
        plVar15 = (long *)(lVar6 + 0x68);
      }
      FUN_006ba954(&local_160,plVar15);
      plVar4 = plStack_158;
      local_170 = local_160;
      plVar15 = plStack_168;
      local_160 = 0;
      plStack_158 = (long *)0x0;
      plStack_168 = plVar4;
                    /* catch() { ... } // from try @ 006cfa64 with catch @ 006cf9d8 */
      if ((plVar15 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_00825464(plVar15);
      }
      plVar15 = plStack_158;
      if ((plStack_158 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plStack_158 + 1), lVar6 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_00825464(plVar15);
      }
      if ((local_170 == 0) || (uVar9 = FUN_006c1c1c(lVar8 + 0x80), (uVar9 & 1) == 0))
      goto LAB_006cfc5c;
      pcVar5 = (char *)FUN_0086c640(&DAT_0093cbe8);
                    /* try { // try from 006cfa54 to 007cfa63 has its CatchHandler @ 006cfa90 */
      if (*pcVar5 == '\0') {
        puVar11 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
        *puVar11 = 1;
        puVar10 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
        puVar10[8] = 0;
        puVar10[1] = 0;
        *puVar10 = 0;
        puVar10[3] = 0;
        puVar10[2] = 0;
        puVar10[5] = 0;
        puVar10[4] = 0;
        puVar10[7] = 0;
        puVar10[6] = 0;
        FUN_0086c134(FUN_006c42e4,puVar10,&PTR_LOOP_008764b0);
        uVar9 = *(ulong *)(lVar8 + 0x58);
        uVar2 = *(ulong *)(lVar8 + 0x60);
      }
      else {
        uVar9 = *(ulong *)(lVar8 + 0x58);
        uVar2 = *(ulong *)(lVar8 + 0x60);
                    /* try { // try from 006cfa64 to 007cfabb has its CatchHandler @ 006cf9d8 */
      }
      if (uVar2 != 0) {
        FUN_0086d320(1,uVar2 + 8);
      }
      plVar15 = (long *)puVar7[4];
      puVar7[3] = uVar9;
      puVar7[4] = uVar2;
      if ((plVar15 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)) {
                    /* catch() { ... } // from try @ 006cfa54 with catch @ 006cfa90 */
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_00825464(plVar15);
      }
      pcVar5 = (char *)FUN_0086c640(&DAT_0093cbe8);
      if (*pcVar5 == '\0') {
        puVar11 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
        *puVar11 = 1;
        puVar10 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
        puVar10[8] = 0;
        puVar10[1] = 0;
        *puVar10 = 0;
        puVar10[3] = 0;
        puVar10[2] = 0;
        puVar10[5] = 0;
        puVar10[4] = 0;
        puVar10[7] = 0;
        puVar10[6] = 0;
        FUN_0086c134(FUN_006c42e4,puVar10,&PTR_LOOP_008764b0);
        uVar9 = *(ulong *)(lVar8 + 0x80);
        uVar2 = *(ulong *)(lVar8 + 0x88);
      }
      else {
        uVar9 = *(ulong *)(lVar8 + 0x80);
        uVar2 = *(ulong *)(lVar8 + 0x88);
      }
      if (uVar2 != 0) {
        FUN_0086d320(1,uVar2 + 8);
      }
      plVar15 = (long *)puVar7[8];
      puVar7[7] = uVar9;
      puVar7[8] = uVar2;
      if ((plVar15 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_00825464(plVar15);
      }
      FUN_006c1ba4(auStack_178,lVar8 + 0x80);
      uVar16 = *(undefined8 *)(*(long *)(lVar8 + 0x58) + 0xf0);
      puVar10 = (undefined8 *)FUN_0086ab34(0x28);
      puVar10[1] = 0;
      puVar10[2] = 0;
      *puVar10 = &PTR_FUN_00878958;
      puVar17 = puVar10 + 3;
      *puVar17 = 0;
      *(undefined1 *)(puVar10 + 4) = 0;
      FUN_006ba5ec(puVar17,uVar16);
      pcVar5 = (char *)FUN_0086c640(&DAT_0093cbe8);
      if (*pcVar5 == '\0') {
        puVar11 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
        *puVar11 = 1;
        puVar12 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
        puVar12[8] = 0;
        puVar12[1] = 0;
        *puVar12 = 0;
        puVar12[3] = 0;
        puVar12[2] = 0;
        puVar12[5] = 0;
        puVar12[4] = 0;
        puVar12[7] = 0;
        puVar12[6] = 0;
        FUN_0086c134(FUN_006c42e4,puVar12,&PTR_LOOP_008764b0);
        plVar15 = (long *)puVar7[6];
        puVar7[5] = (ulong)puVar17;
        puVar7[6] = (ulong)puVar10;
      }
      else {
        plVar15 = (long *)puVar7[6];
        puVar7[5] = (ulong)puVar17;
        puVar7[6] = (ulong)puVar10;
      }
      if ((plVar15 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar6 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_00825464(plVar15);
      }
      local_90 = *(ulong **)(local_170 + 0x10);
      local_88 = *(int *)(local_170 + 0x18) - (int)local_90;
      uStack_84 = 0;
      plVar15 = (long *)(*(code *)(DAT_0095fff0 + 0x1726498))(3,1,&local_90);
      if (plVar15 == (long *)0x0) {
        uVar16 = FUN_0086ac5c(0x10);
        uVar13 = FUN_006d0a10();
        FUN_008257ac(uVar16,uVar13);
        if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 006d00e0 with catch @ 006d0094 */
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar16,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006d0680;
      }
                    /* catch() { ... } // from try @ 006cfc80 with catch @ 006cfbf4 */
      lVar6 = (*param_1)(plVar15,local_94);
      FUN_006bc174(*(long *)(lVar8 + 0x58) + 0x58);
      if (lVar6 == 0) {
        uVar16 = FUN_006d07a8();
        FUN_0081c2fc(&local_160,uVar16,&local_f8);
        FUN_006c6f48(&local_160);
                    /* catch() { ... } // from try @ 006cfe80 with catch @ 006cfdf4 */
        if ((local_160 & 1) != 0) {
          free(local_150);
        }
      }
      else {
        local_90 = &local_f8;
        lVar8 = FUN_006d1010(&DAT_009869b0,&local_f8,&DAT_0017b004,&local_90,&uStack_79);
        *(undefined4 *)(lVar8 + 0x38) = 1;
      }
      (**(code **)(*plVar15 + 0x10))(plVar15);
      (**(code **)(DAT_0095fff0 + 0x34d2c90))(*(undefined8 *)(DAT_0095fff0 + 0x34d2f98),plVar15);
      FUN_006c1be8(auStack_178);
      plVar15 = plStack_168;
    }
    plStack_168 = plVar15;
    if ((plVar15 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar8 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_00825464(plVar15);
    }
    if ((local_f8 & 1) != 0) {
      free(local_e8);
    }
    pcVar5 = (char *)FUN_0086c640(&DAT_0093cbe8);
    if (*pcVar5 == '\0') {
      puVar11 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
      *puVar11 = 1;
                    /* catch() { ... } // from try @ 006cfe70 with catch @ 006cfeac */
      puVar10 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
      puVar10[8] = 0;
      puVar10[1] = 0;
      *puVar10 = 0;
      puVar10[3] = 0;
      puVar10[2] = 0;
      puVar10[5] = 0;
      puVar10[4] = 0;
      puVar10[7] = 0;
      puVar10[6] = 0;
      FUN_0086c134(FUN_006c42e4,puVar10,&PTR_LOOP_008764b0);
      FUN_006d0684(puVar7,&local_e0);
      plVar15 = plStack_a0;
    }
    else {
      FUN_006d0684(puVar7,&local_e0);
      plVar15 = plStack_a0;
    }
    plStack_a0 = plVar15;
    if ((plVar15 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar8 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_00825464(plVar15);
    }
    plVar15 = local_b0;
    if ((local_b0 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,local_b0 + 1), lVar8 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_00825464(plVar15);
    }
    plVar15 = plStack_c0;
    if ((plStack_c0 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plStack_c0 + 1), lVar8 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_00825464(plVar15);
    }
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
  }
  else {
    lVar6 = (*param_1)(param_2,param_3);
  }
  FUN_00828ef0(&DAT_00986a90);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return lVar6;
  }
LAB_006d0680:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d0684 | FUN_006d0684 */

byte * FUN_006d0684(byte *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar4;
  *(undefined8 *)param_1 = uVar3;
  *(undefined2 *)param_2 = 0;
  uVar4 = param_2[4];
  uVar3 = param_2[3];
  param_2[3] = 0;
  param_2[4] = 0;
  plVar2 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  uVar4 = param_2[6];
  uVar3 = param_2[5];
  param_2[5] = 0;
  param_2[6] = 0;
  plVar2 = *(long **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  uVar4 = param_2[8];
  uVar3 = param_2[7];
  param_2[7] = 0;
  param_2[8] = 0;
  plVar2 = *(long **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x005d07a8 | FUN_006d07a8 */

undefined * FUN_006d07a8(void)

{
  int iVar1;
  
  if (((DAT_009865e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009865e8), iVar1 != 0)) {
    FUN_006d0d60();
    FUN_006d0f9c(&DAT_00986b30);
    DAT_009865e0 = &DAT_00986b30;
    FUN_00850a04(&DAT_009865e8);
    return DAT_009865e0;
  }
  return DAT_009865e0;
}


/* ELF VA 0x005d0844 | FUN_006d0844 */

void FUN_006d0844(long *param_1)

{
  if ((long *)*param_1 != (long *)0x0) {
    (**(code **)(*(long *)*param_1 + 0x10))();
    (**(code **)(DAT_0095fff0 + 0x34d2c90))(*(undefined8 *)(DAT_0095fff0 + 0x34d2f98),*param_1);
  }
  return;
}


/* ELF VA 0x005d08a8 | FUN_006d08a8 */

void FUN_006d08a8(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005d0908 | FUN_006d0908 */

void FUN_006d0908(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005d0968 | FUN_006d0968 */

void FUN_006d0968(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878958;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005d097c | FUN_006d097c */

void FUN_006d097c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878958;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005d09b4 | FUN_006d09b4 */

void FUN_006d09b4(long param_1)

{
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c48);
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c50);
  }
  return;
}


/* ELF VA 0x005d0a08 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005d0a10 | FUN_006d0a10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006d0a10(void)

{
  int iVar1;
  
  if (((DAT_009865d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009865d0), iVar1 != 0)) {
    FUN_006d0adc();
    if (DAT_00986bf0 != '\0') {
      DAT_00986bf0 = '\0';
      _DAT_00986bc0 = _DAT_00986bc0 ^ 0xdd3955d9efbff58d;
      uRam0000000000986bc8 = uRam0000000000986bc8 ^ 0xdd3955d9efbff58d;
      _DAT_00986bd0 = _DAT_00986bd0 ^ 0xdd3955d9efbff58d;
      uRam0000000000986bd8 = uRam0000000000986bd8 ^ 0xdd3955d9efbff58d;
      _DAT_00986be0 = _DAT_00986be0 ^ 0xdd3955d9efbff58d;
      uRam0000000000986be8 = uRam0000000000986be8 ^ 0xdd3955d9efbff58d;
    }
    DAT_009865c8 = &DAT_00986bc0;
    FUN_00850a04(&DAT_009865d0);
    return DAT_009865c8;
  }
  return DAT_009865c8;
}


/* ELF VA 0x005d0adc | FUN_006d0adc */

void FUN_006d0adc(void)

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
  uStack_58 = 0x60e975e3576f4e5d;
  local_60 = 0x68e9e109516f695d;
  uStack_48 = 0xcbb84693f0b253a;
  uStack_50 = 0xd8785583e9f405d;
  uStack_38 = 0xdd5434bc9dcb86ad;
  local_40 = 0xa44b3ab48ad2d501;
  if (((DAT_009865d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009865d8), iVar2 != 0)) {
    FUN_006d0bbc(&DAT_00986bc0,&local_60);
    __cxa_atexit(FUN_006d0d4c,&DAT_00986bc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009865d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d0bbc | FUN_006d0bbc */

void FUN_006d0bbc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x30] = 1;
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
  return;
}


/* ELF VA 0x005d0d4c | FUN_006d0d4c */

void FUN_006d0d4c(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005d0d60 | FUN_006d0d60 */

void FUN_006d0d60(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xdb4677cb016e386f;
  local_50 = 0xbe2b133b336f1f6f;
  uStack_38 = 0x2b113b0e6e036e;
  uStack_40 = 0xb82b173b3a6fa30a;
  local_31 = 0xbe;
  uStack_30 = 0xfb87d13d6f3e6f;
  if (((DAT_009865f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009865f0), iVar2 != 0)) {
    FUN_006d0e40(&DAT_00986b30,&local_50);
    __cxa_atexit(FUN_006d0f88,&DAT_00986b30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009865f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d0e40 | FUN_006d0e40 */

void FUN_006d0e40(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005d0f88 | FUN_006d0f88 */

void FUN_006d0f88(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005d0f9c | FUN_006d0f9c */

void FUN_006d0f9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xa7;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xeb;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xfb;
    param_1[1] = param_1[1] ^ 0xbfba7eb8dbf83bf;
    *param_1 = *param_1 ^ 0xbfba7eb8dbf83bf;
    param_1[3] = param_1[3] ^ 0xbfba7eb8dbf83bf;
    param_1[2] = param_1[2] ^ 0xbfba7eb8dbf83bf;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8dbf83bf;
  }
  return;
}


/* ELF VA 0x005d1010 | FUN_006d1010 */

long * FUN_006d1010(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  
  lVar12 = tpidr_el0;
  lVar8 = *(long *)(lVar12 + 0x28);
  plVar13 = param_1 + 1;
  plVar9 = (long *)*plVar13;
  plVar14 = plVar13;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar13 = plVar9;
        __s2 = (void *)((long)plVar13 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar13 + 4) >> 1);
        if ((*(byte *)(plVar13 + 4) & 1) != 0) {
          __s2 = (void *)plVar13[6];
          uVar3 = plVar13[5];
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
          lVar12 = *(long *)(lVar12 + 0x28);
          plVar9 = plVar13;
          goto joined_r0x006d11b8;
        }
        plVar9 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar14 = plVar13 + 1;
          goto LAB_006d1110;
        }
      }
      plVar9 = (long *)*plVar13;
      plVar14 = plVar13;
    } while ((long *)*plVar13 != (long *)0x0);
  }
LAB_006d1110:
  plVar9 = (long *)FUN_0086ab34(0x40);
  pbVar10 = (byte *)*param_4;
  if ((*pbVar10 & 1) == 0) {
    lVar16 = *(long *)(pbVar10 + 8);
    lVar15 = *(long *)pbVar10;
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar16;
    plVar9[4] = lVar15;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar13;
  *plVar14 = (long)plVar9;
  plVar11 = (long *)*param_1;
  *(undefined4 *)(plVar9 + 7) = 0;
  plVar13 = plVar9;
  if (*plVar11 != 0) {
    *param_1 = *plVar11;
    plVar13 = (long *)*plVar14;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar13);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar12 = *(long *)(lVar12 + 0x28);
joined_r0x006d11b8:
  if (lVar12 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x005d120c | FUN_006d120c */

void FUN_006d120c(undefined8 *param_1)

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


/* ELF VA 0x005d1268 | FUN_006d1268 */

void FUN_006d1268(undefined8 param_1,ulong *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_98;
  ulong uStack_90;
  long *local_88;
  ulong local_80;
  long *local_78;
  ulong local_70;
  long *local_68;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar5 = (ulong)(byte)((byte)*param_2 >> 1);
  if (((byte)*param_2 & 1) != 0) {
    uVar5 = param_2[1];
  }
  if (uVar5 != 0) {
    FUN_006d14b4(&local_60,param_1);
    uVar5 = param_2[3];
    if (((uVar5 == 0) ||
        ((long)local_58 - (long)local_60 == *(long *)(uVar5 + 0xb0) - *(long *)(uVar5 + 0xa8))) &&
       (local_58 != local_60)) {
      uVar5 = 0;
      do {
        uVar6 = *(undefined8 *)((long)local_60 + uVar5 * 8);
        if ((*param_2 & 1) == 0) {
          uStack_a8 = param_2[1];
          local_b0 = *param_2;
          local_a0 = (void *)param_2[2];
        }
        else {
          FUN_002f188c(&local_b0,param_2[2],param_2[1]);
        }
        uStack_90 = param_2[3];
        local_88 = (long *)param_2[4];
        local_98 = uVar5;
        if (local_88 != (long *)0x0) {
          FUN_0086d320(1,local_88 + 1);
        }
        local_80 = param_2[5];
        local_78 = (long *)param_2[6];
        if (local_78 != (long *)0x0) {
          FUN_0086d320(1,local_78 + 1);
        }
        local_70 = param_2[7];
        local_68 = (long *)param_2[8];
        if (local_68 != (long *)0x0) {
          FUN_0086d320(1,local_68 + 1);
        }
        FUN_006d1700(uVar6,&local_b0);
        plVar3 = local_68;
        plVar2 = local_78;
        if ((local_68 != (long *)0x0) &&
           (lVar4 = FUN_0086d350(0xffffffffffffffff,local_68 + 1), plVar2 = local_78, lVar4 == 0)) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          FUN_00825464(plVar3);
          plVar2 = local_78;
        }
        local_78 = plVar2;
        if ((plVar2 != (long *)0x0) &&
           (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_00825464(plVar2);
        }
        plVar2 = local_88;
        if ((local_88 != (long *)0x0) &&
           (lVar4 = FUN_0086d350(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_00825464(plVar2);
        }
        if ((local_b0 & 1) != 0) {
          free(local_a0);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulong)((long)local_58 - (long)local_60 >> 3));
    }
    if (local_60 != (void *)0x0) {
      free(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d14b4 | FUN_006d14b4 */

void FUN_006d14b4(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 *__ptr;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    plVar12 = (long *)(param_2 + 0x10);
    plVar13 = (long *)*plVar12;
    if (plVar13 != plVar12) {
      __ptr = (undefined8 *)0x0;
      puVar6 = (undefined8 *)0x0;
LAB_006d1538:
      do {
        if (plVar13 == (long *)0x0) {
LAB_006d1694:
          uVar3 = FUN_0086ac5c(0x10);
          uVar4 = FUN_006d185c();
          FUN_008257ac(uVar3,uVar4);
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
        }
        lVar14 = (long)puVar6 - (long)__ptr;
        uVar5 = lVar14 >> 3;
        if (0xff < uVar5) goto LAB_006d1694;
        if (puVar6 < (undefined8 *)param_1[2]) {
          *puVar6 = plVar13 + -0xb;
          plVar13 = (long *)*plVar13;
          param_1[1] = (long)(puVar6 + 1);
          puVar6 = puVar6 + 1;
          if (plVar13 == plVar12) {
            return;
          }
          goto LAB_006d1538;
        }
        uVar7 = param_1[2] - (long)__ptr;
        uVar8 = (long)uVar7 >> 2;
        if (uVar8 <= uVar5 + 1) {
          uVar8 = uVar5 + 1;
        }
        if (0x7ffffffffffffff7 < uVar7) {
          uVar8 = 0x1fffffffffffffff;
        }
        if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        lVar2 = FUN_0086ab34(uVar8 << 3);
        puVar16 = (undefined8 *)(lVar2 + lVar14);
        puVar15 = puVar16 + 1;
        *puVar16 = plVar13 + -0xb;
        if ((long)puVar6 - (long)__ptr != 0) {
          uVar5 = ((long)puVar6 - (long)__ptr) - 8;
          if (0x117 < uVar5) {
            puVar10 = puVar6 + -1;
            uVar9 = (lVar2 + lVar14) - 8;
            uVar7 = (long)puVar10 - (long)__ptr & 0xfffffffffffffff8;
            if (((uVar9 - uVar7 <= uVar9) && ((undefined8 *)((long)puVar10 - uVar7) <= puVar10)) &&
               (0x1f < (ulong)((long)__ptr - lVar2))) {
              uVar5 = (uVar5 >> 3) + 1;
              uVar9 = uVar5 & 0x3ffffffffffffffc;
              puVar16 = puVar16 + -uVar9;
              puVar10 = (undefined8 *)(lVar2 + lVar14 + -0x10);
              puVar11 = puVar6 + -2;
              uVar7 = uVar9;
              do {
                puVar1 = puVar11 + -1;
                uVar17 = puVar11[-2];
                uVar4 = puVar11[1];
                uVar3 = *puVar11;
                uVar7 = uVar7 - 4;
                puVar11 = puVar11 + -4;
                puVar10[-1] = *puVar1;
                puVar10[-2] = uVar17;
                puVar10[1] = uVar4;
                *puVar10 = uVar3;
                puVar10 = puVar10 + -4;
              } while (uVar7 != 0);
              puVar6 = puVar6 + -uVar9;
              if (uVar5 == uVar9) goto LAB_006d15c4;
            }
          }
          do {
            puVar6 = puVar6 + -1;
            puVar16 = puVar16 + -1;
            *puVar16 = *puVar6;
          } while (puVar6 != __ptr);
        }
LAB_006d15c4:
        *param_1 = (long)puVar16;
        param_1[1] = (long)puVar15;
        param_1[2] = lVar2 + uVar8 * 8;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
        plVar13 = (long *)*plVar13;
        param_1[1] = (long)puVar15;
        __ptr = puVar16;
        puVar6 = puVar15;
        if (plVar13 == plVar12) {
          return;
        }
      } while( true );
    }
  }
  return;
}


/* ELF VA 0x005d1700 | FUN_006d1700 */

void FUN_006d1700(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_1;
  if (param_1 != 0) {
    if (0xc34 < DAT_00986af8 >> 5) {
      uVar2 = FUN_0086ac5c(0x10);
      uVar3 = FUN_006d1b70();
      FUN_008257ac(uVar2,uVar3);
      if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar2,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_006d1858;
    }
    FUN_006ba5ec(&DAT_00986820,(DAT_00986af8 + DAT_00986b20 + DAT_00986930) * 0x100 + 0x200);
    uVar2 = FUN_006d1c5c(&DAT_00986ae0,&local_40);
    FUN_006d1f08(uVar2,param_2);
    local_48 = *(long *)(param_1 + 0x28);
    if (local_48 != 0) {
      uVar2 = FUN_006d1c5c(&DAT_00986b08,&local_48);
      FUN_006d1f08(uVar2,param_2);
    }
    FUN_006ba5ec(&DAT_00986820,(DAT_00986b20 + DAT_00986af8 + DAT_00986930) * 0x100);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_006d1858:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d185c | FUN_006d185c */

undefined * FUN_006d185c(void)

{
  int iVar1;
  
  if (((DAT_00986600 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986600), iVar1 != 0)) {
    FUN_006d18f8();
    FUN_006d1b18(&DAT_00986a6a);
    DAT_009865f8 = &DAT_00986a6a;
    FUN_00850a04(&DAT_00986600);
    return DAT_009865f8;
  }
  return DAT_009865f8;
}


/* ELF VA 0x005d18f8 | FUN_006d18f8 */

void FUN_006d18f8(void)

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
  uStack_48 = 0xb1d8033651a76427;
  local_50 = 0xefe52112759b5844;
  uStack_38 = 0xdd4f344ea46273;
  uStack_40 = 0xb4911f3a52a56e27;
  local_31 = 0xc97974bc;
  if (((DAT_00986608 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986608), iVar2 != 0)) {
    FUN_006d19dc(&DAT_00986a6a,&local_50);
    __cxa_atexit(FUN_006d1b04,&DAT_00986a6a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986608);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d19dc | FUN_006d19dc */

void FUN_006d19dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005d1b04 | FUN_006d1b04 */

void FUN_006d1b04(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005d1b18 | FUN_006d1b18 */

void FUN_006d1b18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 7;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xd;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xc9;
    param_1[1] = param_1[1] ^ 0xd5b16f5727c90d07;
    *param_1 = *param_1 ^ 0xd5b16f5727c90d07;
    param_1[3] = param_1[3] ^ 0xd5b16f5727c90d07;
    param_1[2] = param_1[2] ^ 0xd5b16f5727c90d07;
  }
  return;
}


/* ELF VA 0x005d1b70 | FUN_006d1b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006d1b70(void)

{
  int iVar1;
  
  if (((DAT_00986618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986618), iVar1 != 0)) {
    FUN_006d2028();
    if (DAT_00986e54 != '\0') {
      DAT_00986e54 = '\0';
      _DAT_00986e10 = _DAT_00986e10 ^ 0xcd49476d59cbbb6b;
      uRam0000000000986e18 = uRam0000000000986e18 ^ 0xcd49476d59cbbb6b;
      _DAT_00986e20 = _DAT_00986e20 ^ 0xcd49476d59cbbb6b;
      uRam0000000000986e28 = uRam0000000000986e28 ^ 0xcd49476d59cbbb6b;
      _DAT_00986e30 = _DAT_00986e30 ^ 0xcd49476d59cbbb6b;
      uRam0000000000986e38 = uRam0000000000986e38 ^ 0xcd49476d59cbbb6b;
      _DAT_00986e40 = _DAT_00986e40 ^ 0xcd49476d59cbbb6b;
      uRam0000000000986e48 = uRam0000000000986e48 ^ 0xcd49476d59cbbb6b;
      DAT_00986e50 = DAT_00986e50 ^ 0x59cbbb6b;
    }
    DAT_00986610 = &DAT_00986e10;
    FUN_00850a04(&DAT_00986618);
    return DAT_00986610;
  }
  return DAT_00986610;
}


/* ELF VA 0x005d1c5c | FUN_006d1c5c */

long * FUN_006d1c5c(long *param_1,ulong *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong unaff_x24;
  undefined2 uVar13;
  undefined8 uVar14;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  uVar11 = param_1[1];
  uVar12 = *param_2;
  if (uVar11 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar9 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x24 = uVar11 - 1 & uVar12;
    }
    else {
      unaff_x24 = uVar12;
      if (uVar11 <= uVar12) {
        uVar2 = 0;
        if (uVar11 != 0) {
          uVar2 = uVar12 / uVar11;
        }
        unaff_x24 = uVar12 - uVar2 * uVar11;
      }
    }
    puVar8 = *(undefined8 **)(*param_1 + unaff_x24 * 8);
    if ((puVar8 != (undefined8 *)0x0) && (plVar10 = (long *)*puVar8, plVar10 != (long *)0x0)) {
      if (uVar9 < 2) {
        do {
          if (plVar10[1] == uVar12) {
            if (plVar10[2] == uVar12) goto LAB_006d1eac;
          }
          else if ((plVar10[1] & uVar11 - 1) != unaff_x24) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar10[1];
          if (uVar9 == uVar12) {
            if (plVar10[2] == uVar12) goto LAB_006d1eac;
          }
          else {
            if (uVar11 <= uVar9) {
              uVar2 = 0;
              if (uVar11 != 0) {
                uVar2 = uVar9 / uVar11;
              }
              uVar9 = uVar9 - uVar2 * uVar11;
            }
            if (uVar9 != unaff_x24) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar10 = (long *)FUN_0086ab34(0x68);
  lVar5 = param_1[3];
  *plVar10 = 0;
  plVar10[1] = uVar12;
  plVar10[2] = uVar12;
  plVar10[4] = 0;
  plVar10[3] = 0;
  plVar10[6] = 0;
  plVar10[5] = 0;
  plVar10[8] = 0;
  plVar10[7] = 0;
  plVar10[10] = 0;
  plVar10[9] = 0;
  plVar10[0xc] = 0;
  plVar10[0xb] = 0;
  if ((uVar11 == 0) || (*(float *)(param_1 + 4) * (float)uVar11 < (float)(lVar5 + 1))) {
    uVar9 = 1;
    if (2 < uVar11) {
      uVar9 = (ulong)((uVar11 & uVar11 - 1) != 0);
    }
    uVar9 = uVar9 | uVar11 << 1;
    uVar11 = (ulong)((float)(lVar5 + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    FUN_006d2360(param_1,uVar9);
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x24 = uVar11 - 1 & uVar12;
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + unaff_x24 * 8);
    }
    else {
      unaff_x24 = uVar12;
      if (uVar12 < uVar11) goto LAB_006d1e28;
      uVar9 = 0;
      if (uVar11 != 0) {
        uVar9 = uVar12 / uVar11;
      }
      unaff_x24 = uVar12 - uVar9 * uVar11;
      lVar5 = *param_1;
      plVar6 = *(long **)(lVar5 + unaff_x24 * 8);
    }
    if (plVar6 == (long *)0x0) goto LAB_006d1e54;
LAB_006d1e34:
    *plVar10 = *plVar6;
  }
  else {
LAB_006d1e28:
    lVar5 = *param_1;
    plVar6 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar6 != (long *)0x0) goto LAB_006d1e34;
LAB_006d1e54:
    lVar7 = *plVar1;
    *plVar1 = (long)plVar10;
    *plVar10 = lVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar1;
    if (*plVar10 == 0) goto LAB_006d1ea0;
    uVar12 = *(ulong *)(*plVar10 + 8);
    if ((uVar11 & uVar11 - 1) == 0) {
      uVar12 = uVar12 & uVar11 - 1;
    }
    else if (uVar11 <= uVar12) {
      uVar9 = 0;
      if (uVar11 != 0) {
        uVar9 = uVar12 / uVar11;
      }
      uVar12 = uVar12 - uVar9 * uVar11;
    }
    plVar6 = (long *)(*param_1 + uVar12 * 8);
  }
  *plVar6 = (long)plVar10;
LAB_006d1ea0:
  param_1[3] = param_1[3] + 1;
LAB_006d1eac:
  if (*(long *)(lVar3 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar10 + 3;
}


/* ELF VA 0x005d1f08 | FUN_006d1f08 */

long FUN_006d1f08(long param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  FUN_00826250();
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  lVar2 = *(long *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  *(long *)(param_1 + 0x28) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  lVar2 = *(long *)(param_2 + 0x38);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(long *)(param_1 + 0x38) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  lVar2 = *(long *)(param_2 + 0x48);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  *(long *)(param_1 + 0x48) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  return param_1;
}


/* ELF VA 0x005d2028 | FUN_006d2028 */

void FUN_006d2028(void)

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
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x4c986757e11b00bb;
  local_70 = 0x7899f3bde71b27bb;
  uStack_58 = 0x1df5974de51b05bb;
  uStack_60 = 0x7799cfbce11b00bb;
  local_30 = 0x59796bd5;
  uStack_48 = 0x4698f5bde11b0dbb;
  local_50 = 0xedf797de89756bd6;
  uStack_38 = 0x1dcb96d7897e6be1;
  uStack_40 = 0x1cf897d389eb3eba;
  if (((DAT_00986620 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986620), iVar2 != 0)) {
    FUN_006d2118(&DAT_00986e10,&local_70);
    __cxa_atexit(FUN_006d2348,&DAT_00986e10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986620);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d2118 | FUN_006d2118 */

void FUN_006d2118(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x44] = 1;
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
  return;
}


/* ELF VA 0x005d2348 | FUN_006d2348 */

void FUN_006d2348(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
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


/* ELF VA 0x005d2360 | FUN_006d2360 */

void FUN_006d2360(long *param_1,ulong param_2)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = FUN_00824cb0(param_2);
  }
  uVar7 = param_1[1];
  if (uVar7 > param_2 || param_2 == uVar7) {
    if (uVar7 <= param_2) {
      return;
    }
    uVar4 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar7 < 3) ||
       (uVar9 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)
                                                                              ),
                                                                      CONCAT11(POPCOUNT((char)(uVar7
                                                                                              >> 8))
                                                                               ,POPCOUNT((char)uVar7
                                                                                        )))))))),
       uVar8 = NEON_uaddlv(uVar9,1), 1 < (CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff)
       )) {
      uVar4 = FUN_00824cb0();
      if (param_2 <= uVar4) {
        param_2 = uVar4;
      }
    }
    else {
      if (1 < uVar4) {
        uVar4 = 1L << (-LZCOUNT(uVar4 - 1) & 0x3fU);
      }
      if (param_2 <= uVar4) {
        param_2 = uVar4;
      }
    }
    if (uVar7 <= param_2) {
      return;
    }
    if (param_2 == 0) {
      pvVar2 = (void *)*param_1;
      *param_1 = 0;
      if (pvVar2 != (void *)0x0) {
        free(pvVar2);
      }
      param_1[1] = 0;
      return;
    }
  }
  if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar1 = FUN_0086ab34(param_2 << 3);
  pvVar2 = (void *)*param_1;
  *param_1 = lVar1;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  uVar7 = 0;
  param_1[1] = param_2;
  do {
    *(undefined8 *)(*param_1 + uVar7 * 8) = 0;
    uVar7 = uVar7 + 1;
  } while (param_2 != uVar7);
  plVar5 = param_1 + 2;
  plVar3 = (long *)*plVar5;
  if (plVar3 != (long *)0x0) {
    uVar4 = param_2 - 1;
    uVar7 = plVar3[1];
    if ((param_2 & uVar4) != 0) {
      if (param_2 <= uVar7) {
        uVar4 = 0;
        if (param_2 != 0) {
          uVar4 = uVar7 / param_2;
        }
        uVar7 = uVar7 - uVar4 * param_2;
      }
      *(long **)(*param_1 + uVar7 * 8) = plVar5;
      plVar5 = (long *)*plVar3;
joined_r0x006d2510:
      if (plVar5 == (long *)0x0) {
        return;
      }
      do {
        uVar4 = plVar5[1];
        if (param_2 <= uVar4) {
          uVar6 = 0;
          if (param_2 != 0) {
            uVar6 = uVar4 / param_2;
          }
          uVar4 = uVar4 - uVar6 * param_2;
        }
        if (uVar4 != uVar7) {
          if (*(long *)(*param_1 + uVar4 * 8) == 0) goto code_r0x006d257c;
          *plVar3 = *plVar5;
          *plVar5 = **(long **)(*param_1 + uVar4 * 8);
          **(undefined8 **)(*param_1 + uVar4 * 8) = plVar5;
          plVar5 = plVar3;
        }
        plVar3 = plVar5;
        plVar5 = (long *)*plVar3;
        if (plVar5 == (long *)0x0) {
          return;
        }
      } while( true );
    }
    *(long **)(*param_1 + (uVar7 & uVar4) * 8) = plVar5;
    uVar7 = uVar7 & uVar4;
    while (plVar5 = plVar3, plVar3 = (long *)*plVar5, plVar3 != (long *)0x0) {
      uVar6 = plVar3[1] & uVar4;
      if (uVar6 != uVar7) {
        if (*(long *)(*param_1 + uVar6 * 8) == 0) {
          *(long **)(*param_1 + uVar6 * 8) = plVar5;
          uVar7 = uVar6;
        }
        else {
          *plVar5 = *plVar3;
          *plVar3 = **(long **)(*param_1 + uVar6 * 8);
          **(undefined8 **)(*param_1 + uVar6 * 8) = plVar3;
          plVar3 = plVar5;
        }
      }
    }
  }
  return;
code_r0x006d257c:
  *(long **)(*param_1 + uVar4 * 8) = plVar3;
  plVar3 = plVar5;
  plVar5 = (long *)*plVar5;
  uVar7 = uVar4;
  goto joined_r0x006d2510;
}


/* ELF VA 0x005d25d8 | FUN_006d25d8 */

void FUN_006d25d8(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_006c7804((long)__ptr + 0x10);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005d262c | FUN_006d262c */

void FUN_006d262c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long *__ptr;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    lVar5 = *param_1;
    uVar13 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar3 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar3))))
                                                ))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar4 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar4 < 2) {
      uVar10 = uVar3 - 1 & param_2;
    }
    else {
      uVar10 = param_2;
      if (uVar3 <= param_2) {
        uVar10 = 0;
        if (uVar3 != 0) {
          uVar10 = param_2 / uVar3;
        }
        uVar10 = param_2 - uVar10 * uVar3;
      }
    }
    puVar6 = *(undefined8 **)(lVar5 + uVar10 * 8);
    if ((puVar6 != (undefined8 *)0x0) && (__ptr = (long *)*puVar6, __ptr != (long *)0x0)) {
      uVar7 = uVar3 - 1;
      if (uVar4 < 2) {
        do {
          if (__ptr[1] == param_2) {
            if (__ptr[2] == param_2) goto LAB_006d2718;
          }
          else if ((__ptr[1] & uVar7) != uVar10) {
            return;
          }
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
      else {
        do {
          uVar11 = __ptr[1];
          if (uVar11 == param_2) {
            if (__ptr[2] == param_2) goto LAB_006d2718;
          }
          else {
            if (uVar3 <= uVar11) {
              uVar1 = 0;
              if (uVar3 != 0) {
                uVar1 = uVar11 / uVar3;
              }
              uVar11 = uVar11 - uVar1 * uVar3;
            }
            if (uVar11 != uVar10) {
              return;
            }
          }
          __ptr = (long *)*__ptr;
        } while (__ptr != (long *)0x0);
      }
    }
  }
  return;
LAB_006d2718:
  lVar8 = *__ptr;
  if (uVar4 < 2) {
    param_2 = uVar7 & param_2;
  }
  else if (uVar3 <= param_2) {
    uVar10 = 0;
    if (uVar3 != 0) {
      uVar10 = param_2 / uVar3;
    }
    param_2 = param_2 - uVar10 * uVar3;
  }
  plVar2 = *(long **)(lVar5 + param_2 * 8);
  do {
    plVar9 = plVar2;
    plVar2 = (long *)*plVar9;
  } while ((long *)*plVar9 != __ptr);
  if (plVar9 == param_1 + 2) {
LAB_006d2788:
    if (lVar8 == 0) {
LAB_006d27bc:
      *(undefined8 *)(lVar5 + param_2 * 8) = 0;
      lVar8 = *__ptr;
      goto LAB_006d27c4;
    }
    uVar10 = *(ulong *)(lVar8 + 8);
    if (uVar4 < 2) {
      uVar11 = uVar10 & uVar7;
    }
    else {
      uVar11 = uVar10;
      if (uVar3 <= uVar10) {
        uVar11 = 0;
        if (uVar3 != 0) {
          uVar11 = uVar10 / uVar3;
        }
        uVar11 = uVar10 - uVar11 * uVar3;
      }
    }
    if (uVar11 != param_2) goto LAB_006d27bc;
  }
  else {
    uVar10 = plVar9[1];
    if (uVar4 < 2) {
      uVar10 = uVar10 & uVar7;
    }
    else if (uVar3 <= uVar10) {
      uVar11 = 0;
      if (uVar3 != 0) {
        uVar11 = uVar10 / uVar3;
      }
      uVar10 = uVar10 - uVar11 * uVar3;
    }
    if (uVar10 != param_2) goto LAB_006d2788;
LAB_006d27c4:
    if (lVar8 == 0) goto LAB_006d2800;
    uVar10 = *(ulong *)(lVar8 + 8);
  }
  if (uVar4 < 2) {
    uVar10 = uVar10 & uVar7;
  }
  else if (uVar3 <= uVar10) {
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar10 / uVar3;
    }
    uVar10 = uVar10 - uVar4 * uVar3;
  }
  if (uVar10 != param_2) {
    *(long **)(*param_1 + uVar10 * 8) = plVar9;
    lVar8 = *__ptr;
  }
LAB_006d2800:
  lVar5 = param_1[3];
  *plVar9 = lVar8;
  *__ptr = 0;
  param_1[3] = lVar5 + -1;
  FUN_006c7804(__ptr + 2);
  free(__ptr);
  return;
}


/* ELF VA 0x005d2838 | FUN_006d2838 */

undefined8 * FUN_006d2838(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  puVar4 = param_2;
  puVar1 = (undefined8 *)param_2[1];
  if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
    do {
      puVar5 = (undefined8 *)puVar4[2];
      bVar2 = (undefined8 *)*puVar5 != puVar4;
      puVar4 = puVar5;
    } while (bVar2);
  }
  else {
    do {
      puVar5 = puVar1;
      puVar1 = (undefined8 *)*puVar5;
    } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
  }
  if ((void *)*param_1 == param_2) {
    *param_1 = puVar5;
  }
  param_1[2] = param_1[2] + -1;
  FUN_0036f124(param_1[1],param_2);
  plVar6 = (long *)param_2[8];
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  plVar6 = (long *)param_2[6];
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  free(param_2);
  return puVar5;
}


/* ELF VA 0x005d2928 | FUN_006d2928 */

undefined8 * FUN_006d2928(byte *param_1)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  void *__s2_00;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  if (DAT_00986970 != (undefined8 *)0x0) {
    uVar2 = *(ulong *)(param_1 + 8);
    __s2 = *(byte **)(param_1 + 0x10);
    puVar6 = &DAT_00986970;
    puVar7 = DAT_00986970;
    if ((*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar2 = (ulong)(*param_1 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(puVar7 + 4), (bVar3 & 1) == 0) {
        uVar9 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) goto LAB_006d2990;
LAB_006d29bc:
        sVar1 = uVar2;
        if (uVar9 <= uVar2) {
          sVar1 = uVar9;
        }
        iVar5 = memcmp((void *)((long)puVar7 + 0x21),__s2,sVar1);
        if (iVar5 != 0) goto LAB_006d29a8;
LAB_006d29d4:
        if (uVar2 <= uVar9) goto LAB_006d29e0;
LAB_006d2974:
        puVar8 = puVar7 + 1;
        puVar7 = (undefined8 *)*puVar8;
        if ((undefined8 *)*puVar8 == (undefined8 *)0x0) goto LAB_006d29ec;
      }
      uVar9 = puVar7[5];
      if ((bVar3 & 1) == 0) goto LAB_006d29bc;
LAB_006d2990:
      sVar1 = uVar2;
      if (uVar9 <= uVar2) {
        sVar1 = uVar9;
      }
      iVar5 = memcmp((void *)puVar7[6],__s2,sVar1);
      if (iVar5 == 0) goto LAB_006d29d4;
LAB_006d29a8:
      if (iVar5 < 0) goto LAB_006d2974;
LAB_006d29e0:
      puVar8 = (undefined8 *)*puVar7;
      puVar6 = puVar7;
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
LAB_006d29ec:
    if ((undefined8 **)puVar6 != &DAT_00986970) {
      uVar9 = (ulong)(*(byte *)(puVar6 + 4) >> 1);
      __s2_00 = (void *)((long)puVar6 + 0x21);
      if ((*(byte *)(puVar6 + 4) & 1) != 0) {
        uVar9 = puVar6[5];
        __s2_00 = (void *)puVar6[6];
      }
      sVar1 = uVar9;
      if (uVar2 <= uVar9) {
        sVar1 = uVar2;
      }
      iVar5 = memcmp(__s2,__s2_00,sVar1);
      bVar4 = uVar2 < uVar9;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        return puVar6;
      }
    }
  }
  return &DAT_00986970;
}


/* ELF VA 0x005d2a60 | FUN_006d2a60 */

bool FUN_006d2a60(undefined8 param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = FUN_007153b0(param_2);
  if ((((uVar1 & 1) != 0) && (DAT_009867f0 != 0)) &&
     (lVar2 = FUN_006cb8a8(DAT_009867f0 + 0x18,param_1), DAT_009867f0 + 0x20 != lVar2)) {
    lVar2 = FUN_006d2e38(lVar2 + 0x38);
    if ((lVar2 == 0) || (4 < *(byte *)(lVar2 + 0x20))) {
      return false;
    }
    if ((((1 << (ulong)(*(byte *)(lVar2 + 0x20) & 0x1f) & 0x1aU) != 0) &&
        (*(char *)(lVar2 + 0x6c) == '\x01')) && ((*(byte *)(lVar2 + 0x43) >> 1 & 1) == 0)) {
      lVar2 = *(long *)(param_3 + 0x28);
      if (lVar2 == 0) {
        return false;
      }
      if (0x1000 < *(uint *)(DAT_0095fff0 + 0x34e23c0)) {
        return false;
      }
      if (*(long *)(lVar2 + (ulong)*(uint *)(DAT_0095fff0 + 0x34e23c0)) == 0) {
        return *(int *)(lVar2 + 0x20) == 1;
      }
    }
  }
  return false;
}


/* ELF VA 0x005d2b74 | FUN_006d2b74 */

bool FUN_006d2b74(long param_1,long param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 0x68);
  piVar3 = *(int **)(param_2 + 0x68);
  if (piVar2 == piVar3) {
    return true;
  }
  bVar1 = false;
  if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    if (*piVar2 != *piVar3) {
      return false;
    }
    bVar1 = piVar2[2] == piVar3[2];
  }
  return bVar1;
}


/* ELF VA 0x005d2bc8 | FUN_006d2bc8 */

bool FUN_006d2bc8(long param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  
  if ((0x1000 < *(uint *)(DAT_0095fff0 + 0x34e23c0)) ||
     (0x1000 < *(uint *)(DAT_0095fff0 + 0x34e23c4))) {
    return false;
  }
  piVar2 = *(int **)((ulong)*(uint *)(DAT_0095fff0 + 0x34e23c0) + param_2);
  if (piVar2 == (int *)0x0) {
    return true;
  }
  if ((0xffffffbf < *piVar2 - 0x41U) && (*(long *)(piVar2 + 6) != 0)) {
    lVar1 = *(long *)(param_1 + (ulong)*(uint *)(DAT_0095fff0 + 0x34e23c4));
    if (lVar1 == 0) {
      return true;
    }
    if (*(int *)(lVar1 + 4) == *piVar2) {
      return *(long *)(lVar1 + 8) != 0;
    }
  }
  return false;
}


/* ELF VA 0x005d2c58 | FUN_006d2c58 */

void FUN_006d2c58(undefined8 *param_1,byte *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    lVar1 = *(long *)(param_2 + 0x28);
    param_1[5] = lVar1;
    param_1[3] = uVar2;
    param_1[4] = uVar3;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    lVar1 = *(long *)(param_2 + 0x28);
    param_1[5] = lVar1;
    param_1[3] = uVar2;
    param_1[4] = uVar3;
  }
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  lVar1 = *(long *)(param_2 + 0x38);
  param_1[6] = *(undefined8 *)(param_2 + 0x30);
  param_1[7] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  lVar1 = *(long *)(param_2 + 0x48);
  param_1[8] = *(undefined8 *)(param_2 + 0x40);
  param_1[9] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  return;
}


/* ELF VA 0x005d2d0c | FUN_006d2d0c */

byte * FUN_006d2d0c(byte *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar4;
  *(undefined8 *)param_1 = uVar3;
  *(undefined2 *)param_2 = 0;
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  *(undefined8 *)(param_1 + 0x18) = param_2[3];
  param_2[4] = 0;
  param_2[5] = 0;
  plVar2 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  uVar4 = param_2[7];
  uVar3 = param_2[6];
  param_2[6] = 0;
  param_2[7] = 0;
  plVar2 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  uVar4 = param_2[9];
  uVar3 = param_2[8];
  param_2[8] = 0;
  param_2[9] = 0;
  plVar2 = *(long **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x005d2e38 | FUN_006d2e38 */

long FUN_006d2e38(undefined4 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  char *__s2;
  ulong uVar7;
  char *pcVar8;
  byte local_70 [16];
  void *local_60;
  byte local_58 [8];
  size_t local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_3c = *param_1;
  lVar6 = (*(code *)(DAT_0095fff0 + 0xa79144))(&local_3c);
  if (lVar6 == 0) goto LAB_006d2f38;
  FUN_00603770(local_70,lVar6 + 8);
  FUN_007274b0(local_58,local_70,0);
  bVar3 = *(byte *)(param_1 + 2);
  uVar7 = (ulong)(local_58[0] >> 1);
  uVar1 = uVar7;
  if ((local_58[0] & 1) != 0) {
    uVar1 = local_50;
  }
  uVar2 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 4);
  }
  if (uVar1 == uVar2) {
    __s2 = (char *)((long)param_1 + 9);
    if ((bVar3 & 1) != 0) {
      __s2 = *(char **)(param_1 + 6);
    }
    if ((local_58[0] & 1) != 0) {
      iVar5 = memcmp(local_48,__s2,local_50);
      if (iVar5 != 0) {
        lVar6 = 0;
      }
      goto LAB_006d2f74;
    }
    if (1 < local_58[0]) {
      pcVar8 = (char *)((ulong)local_58 | 1);
      do {
        if (*pcVar8 != *__s2) {
          lVar6 = 0;
          break;
        }
        uVar7 = uVar7 - 1;
        pcVar8 = pcVar8 + 1;
        __s2 = __s2 + 1;
      } while (uVar7 != 0);
      goto joined_r0x006d2f8c;
    }
  }
  else {
    lVar6 = 0;
joined_r0x006d2f8c:
    if ((local_58[0] & 1) != 0) {
LAB_006d2f74:
      free(local_48);
    }
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
LAB_006d2f38:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return lVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d2fc4 | FUN_006d2fc4 */

void FUN_006d2fc4(void)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  long lVar3;
  void *__s1;
  void *__s2;
  void *__ptr;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  DAT_009870c8 = 0;
  puVar12 = DAT_009869b0;
  if (DAT_009869b0 != &DAT_009869b8) {
    do {
      if ((((*(int *)(puVar12 + 7) == 2) && (DAT_00986800 != 0)) &&
          (lVar6 = FUN_006cb8a8(DAT_00986800 + 0x18,puVar12 + 4), DAT_00986800 + 0x20 != lVar6)) &&
         (lVar6 = FUN_006d2e38(lVar6 + 0x38), lVar6 != 0)) {
        FUN_006d7e00(&local_80,lVar6);
        __ptr = local_80;
        if (local_80 == local_78) {
          if (DAT_00986898 == (long *)0x0) {
            bVar4 = false;
          }
          else {
            plVar13 = DAT_00986898;
            __s1 = (void *)((long)puVar12 + 0x21);
            uVar1 = (ulong)(*(byte *)(puVar12 + 4) >> 1);
            if ((*(byte *)(puVar12 + 4) & 1) != 0) {
              __s1 = (void *)puVar12[6];
              uVar1 = puVar12[5];
            }
            do {
              uVar2 = (ulong)(*(byte *)(plVar13 + 4) >> 1);
              __s2 = (void *)((long)plVar13 + 0x21);
              if ((*(byte *)(plVar13 + 4) & 1) != 0) {
                uVar2 = plVar13[5];
                __s2 = (void *)plVar13[6];
              }
              __n = uVar2;
              if (uVar1 <= uVar2) {
                __n = uVar1;
              }
              iVar5 = memcmp(__s1,__s2,__n);
              bVar4 = uVar1 < uVar2;
              if (iVar5 != 0) {
                bVar4 = iVar5 < 0;
              }
              if (!bVar4) {
                iVar5 = memcmp(__s2,__s1,__n);
                bVar4 = uVar2 < uVar1;
                if (iVar5 != 0) {
                  bVar4 = iVar5 < 0;
                }
                if (!bVar4) {
                  bVar4 = true;
                  goto joined_r0x006d31c0;
                }
                plVar13 = plVar13 + 1;
              }
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
            bVar4 = false;
          }
        }
        else {
          bVar4 = true;
        }
joined_r0x006d31c0:
        if (__ptr != (void *)0x0) {
          local_78 = __ptr;
          free(__ptr);
        }
        if (bVar4) {
          DAT_009870c8 = DAT_009870c8 + 1;
        }
      }
      puVar8 = (undefined8 *)puVar12[1];
      if ((undefined8 *)puVar12[1] == (undefined8 *)0x0) {
        do {
          puVar7 = (undefined8 *)puVar12[2];
          bVar4 = (undefined8 *)*puVar7 != puVar12;
          puVar12 = puVar7;
        } while (bVar4);
      }
      else {
        do {
          puVar7 = puVar8;
          puVar8 = (undefined8 *)*puVar7;
        } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
      }
      puVar12 = puVar7;
    } while (puVar7 != &DAT_009869b8);
  }
  if (DAT_00986800 == 0) {
    DAT_009870d8 = 0;
    lVar6 = 0;
  }
  else {
    DAT_009870d8 = *(undefined8 *)(DAT_00986800 + 0x28);
    lVar6 = *(long *)(DAT_00986800 + 0x48);
  }
  DAT_009870e0 = 0;
  DAT_009870f0 = 0;
  DAT_009870e8 = 0;
  DAT_009870f8 = lVar6;
  if (DAT_009869b0 != &DAT_009869b8) {
    lVar9 = 0;
    lVar10 = 0;
    lVar11 = 0;
    puVar12 = DAT_009869b0;
    do {
      iVar5 = *(int *)(puVar12 + 7);
      if (iVar5 < 3) {
        if (iVar5 == 1) {
          puVar8 = (undefined8 *)puVar12[1];
joined_r0x006d3298:
          lVar9 = lVar9 + 1;
          DAT_009870e0 = lVar9;
        }
        else {
          if (iVar5 != 2) {
LAB_006d32a0:
            lVar6 = lVar6 + 1;
            puVar8 = (undefined8 *)puVar12[1];
            DAT_009870f8 = lVar6;
            goto joined_r0x006d32d4;
          }
          lVar11 = lVar11 + 1;
          puVar8 = (undefined8 *)puVar12[1];
          DAT_009870e8 = lVar11;
        }
        if (puVar8 == (undefined8 *)0x0) goto LAB_006d32e8;
LAB_006d32d8:
        do {
          puVar7 = puVar8;
          puVar8 = (undefined8 *)*puVar7;
        } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
      }
      else {
        if (iVar5 != 3) {
          if (iVar5 != 5) goto LAB_006d32a0;
          lVar10 = lVar10 + 1;
          puVar8 = (undefined8 *)puVar12[1];
          DAT_009870f0 = lVar10;
          goto joined_r0x006d3298;
        }
        lVar10 = lVar10 + 1;
        puVar8 = (undefined8 *)puVar12[1];
        DAT_009870f0 = lVar10;
joined_r0x006d32d4:
        if (puVar8 != (undefined8 *)0x0) goto LAB_006d32d8;
LAB_006d32e8:
        do {
          puVar7 = (undefined8 *)puVar12[2];
          bVar4 = (undefined8 *)*puVar7 != puVar12;
          puVar12 = puVar7;
        } while (bVar4);
      }
      puVar12 = puVar7;
    } while (puVar7 != &DAT_009869b8);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x005d3338 | FUN_006d3338 */

/* WARNING: Removing unreachable block (ram,0x006d35e8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_006d3338(ulong *******param_1)

{
  undefined4 uVar1;
  ulong ******__s2;
  ulong ******__n;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  long lVar5;
  ulong *puVar6;
  void *__s2_00;
  ulong ******ppppppuVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  ulong *******pppppppuVar14;
  long *plVar15;
  ulong *******pppppppuVar16;
  long lVar17;
  ulong ******ppppppuVar18;
  ulong uVar19;
  undefined1 *puVar20;
  long *plVar21;
  undefined8 *puVar22;
  size_t sVar23;
  char *pcVar24;
  ulong *puVar25;
  undefined8 *puVar26;
  ulong uVar27;
  int *piVar28;
  float *pfVar29;
  ulong uVar30;
  ulong uVar31;
  undefined4 uVar32;
  ulong ******ppppppuVar33;
  ulong *****pppppuVar34;
  ulong ******ppppppuVar35;
  ulong *****pppppuVar36;
  ulong ******ppppppuVar37;
  ulong *******pppppppuVar38;
  ulong *puVar39;
  undefined8 *puVar40;
  long lVar41;
  byte *pbVar42;
  ulong uVar43;
  long *plVar44;
  int *piVar45;
  long lVar46;
  int iVar47;
  long *plVar48;
  long *plVar49;
  long *plVar50;
  ulong *******pppppppuVar51;
  ulong *puVar52;
  long lVar53;
  undefined8 uVar54;
  ulong *******pppppppuVar55;
  long *plVar56;
  undefined8 uVar57;
  ulong *puVar58;
  ulong *puVar59;
  ulong *******pppppppuVar60;
  long *plVar61;
  ulong ****ppppuVar63;
  long *plVar64;
  ulong *******pppppppuVar65;
  ulong *puVar66;
  undefined2 uVar67;
  ulong uVar68;
  float fVar69;
  ulong uVar70;
  ulong ******local_1d0;
  ulong *******local_1b0;
  ulong *******pppppppuStack_1a8;
  ulong ******local_1a0;
  ulong ******local_198;
  ulong ******local_190;
  long *local_188;
  long *local_180;
  ulong ******local_178;
  ulong ******local_170;
  long *local_168;
  ulong *local_160;
  ulong *local_158;
  undefined8 local_150;
  void *local_148;
  void *local_140;
  long *local_130;
  undefined1 auStack_128 [8];
  ulong *******local_120;
  ulong *******local_118;
  long local_110;
  long local_108;
  long *local_100;
  undefined8 local_f8;
  long *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *******local_d0;
  ulong *******pppppppuStack_c8;
  ulong ******local_c0;
  ulong ******ppppppuStack_b8;
  ulong *******pppppppuStack_b0;
  ulong *******local_a8;
  long *plStack_a0;
  long *local_98;
  long *plStack_90;
  long *local_88;
  long local_78;
  long *plVar62;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  puVar13 = (undefined8 *)FUN_006e165c(&DAT_00986980,param_1);
  if (puVar13 != &DAT_00986988) {
    puVar26 = puVar13;
    puVar40 = (undefined8 *)puVar13[1];
    if ((undefined8 *)puVar13[1] == (undefined8 *)0x0) {
      do {
        puVar22 = (undefined8 *)puVar26[2];
        bVar9 = (undefined8 *)*puVar22 != puVar26;
        puVar26 = puVar22;
      } while (bVar9);
    }
    else {
      do {
        puVar22 = puVar40;
        puVar40 = (undefined8 *)*puVar22;
      } while ((undefined8 *)*puVar22 != (undefined8 *)0x0);
    }
    if (DAT_00986980 == puVar13) {
      DAT_00986980 = puVar22;
    }
    DAT_00986990 = DAT_00986990 + -1;
    FUN_0036f124(DAT_00986988,puVar13);
    if ((*(byte *)(puVar13 + 4) & 1) != 0) {
      free((void *)puVar13[6]);
    }
    free(puVar13);
  }
  if ((DAT_009867f0 != (ulong *******)0x0) &&
     (pppppppuVar14 = (ulong *******)FUN_006cb8a8(DAT_009867f0 + 3,param_1),
     DAT_009867f0 + 4 != pppppppuVar14)) {
    plVar15 = (long *)FUN_006d2e38(pppppppuVar14 + 7);
    if (plVar15 != (long *)0x0) {
      FUN_006d7e00(&local_148);
      if (local_148 != local_140) {
LAB_006d345c:
        FUN_006d7e00(&local_1b0,plVar15);
        pppppppuVar51 = DAT_009867f8;
        pppppppuVar60 = DAT_009867f0;
        if (local_1b0 != pppppppuStack_1a8) {
          local_e8 = (ulong *)0x0;
          local_e0 = (ulong *)0x0;
          local_d8 = (ulong *)0x0;
          local_d0 = DAT_009867f0;
          pppppppuStack_c8 = DAT_009867f8;
          if (DAT_009867f8 != (ulong *******)0x0) {
            FUN_0086d320(1,DAT_009867f8 + 1);
          }
          local_c0 = DAT_00986810;
          ppppppuStack_b8 = DAT_00986818;
          if (DAT_00986818 != (ulong ******)0x0) {
            FUN_0086d320(1,DAT_00986818 + 1);
          }
          pppppppuStack_b0 = DAT_00986800;
          local_a8 = DAT_00986808;
          if (DAT_00986808 != (ulong *******)0x0) {
            FUN_0086d320(1,DAT_00986808 + 1);
          }
          local_120 = pppppppuVar60;
          local_118 = pppppppuVar51;
          if (pppppppuVar51 != (ulong *******)0x0) {
            FUN_0086d320(1,pppppppuVar51 + 1);
          }
          if ((pppppppuVar60 != (ulong *******)0x0) &&
             (pppppppuVar16 = (ulong *******)FUN_006cb8a8(pppppppuVar60 + 3,pppppppuVar14 + 8),
             puVar52 = local_e0, pppppppuVar60 + 4 != pppppppuVar16)) {
            if (local_e0 < local_d8) {
              *local_e0 = (ulong)pppppppuVar16[0xb];
              ppppppuVar33 = pppppppuVar16[0xc];
              local_e0[1] = (ulong)ppppppuVar33;
              if (ppppppuVar33 != (ulong ******)0x0) {
                FUN_0086d320(1,ppppppuVar33 + 1);
              }
              local_e0 = puVar52 + 2;
            }
            else {
              local_e0 = (ulong *)FUN_006d9d08(&local_e8,pppppppuVar16 + 0xb);
            }
          }
          if ((pppppppuVar51 != (ulong *******)0x0) &&
             (lVar17 = FUN_0086d350(0xffffffffffffffff,pppppppuVar51 + 1), lVar17 == 0)) {
            (*(code *)(*pppppppuVar51)[2])(pppppppuVar51);
            FUN_00825464(pppppppuVar51);
          }
          ppppppuVar35 = ppppppuStack_b8;
          ppppppuVar33 = local_c0;
          local_120 = (ulong *******)local_c0;
          local_118 = (ulong *******)ppppppuStack_b8;
          if (ppppppuStack_b8 != (ulong ******)0x0) {
            FUN_0086d320(1,ppppppuStack_b8 + 1);
          }
          if ((ppppppuVar33 != (ulong ******)0x0) &&
             (ppppppuVar18 = (ulong ******)FUN_006cb8a8(ppppppuVar33 + 3,pppppppuVar14 + 8),
             puVar52 = local_e0, ppppppuVar33 + 4 != ppppppuVar18)) {
            if (local_e0 < local_d8) {
              *local_e0 = (ulong)ppppppuVar18[0xb];
              pppppuVar34 = ppppppuVar18[0xc];
              local_e0[1] = (ulong)pppppuVar34;
              if (pppppuVar34 != (ulong *****)0x0) {
                FUN_0086d320(1,pppppuVar34 + 1);
              }
              local_e0 = puVar52 + 2;
            }
            else {
              local_e0 = (ulong *)FUN_006d9d08(&local_e8,ppppppuVar18 + 0xb);
            }
          }
          if ((ppppppuVar35 != (ulong ******)0x0) &&
             (lVar17 = FUN_0086d350(0xffffffffffffffff,ppppppuVar35 + 1), lVar17 == 0)) {
            (*(code *)(*ppppppuVar35)[2])(ppppppuVar35);
            FUN_00825464(ppppppuVar35);
          }
          pppppppuVar51 = local_a8;
          pppppppuVar60 = pppppppuStack_b0;
          local_120 = pppppppuStack_b0;
          local_118 = local_a8;
          if (local_a8 != (ulong *******)0x0) {
            FUN_0086d320(1,local_a8 + 1);
          }
          if ((pppppppuVar60 != (ulong *******)0x0) &&
             (pppppppuVar16 = (ulong *******)FUN_006cb8a8(pppppppuVar60 + 3,pppppppuVar14 + 8),
             puVar52 = local_e0, pppppppuVar60 + 4 != pppppppuVar16)) {
            if (local_e0 < local_d8) {
              *local_e0 = (ulong)pppppppuVar16[0xb];
              ppppppuVar33 = pppppppuVar16[0xc];
              local_e0[1] = (ulong)ppppppuVar33;
              if (ppppppuVar33 != (ulong ******)0x0) {
                FUN_0086d320(1,ppppppuVar33 + 1);
              }
              local_e0 = puVar52 + 2;
            }
            else {
              local_e0 = (ulong *)FUN_006d9d08(&local_e8,pppppppuVar16 + 0xb);
            }
          }
          if ((pppppppuVar51 != (ulong *******)0x0) &&
             (lVar17 = FUN_0086d350(0xffffffffffffffff,pppppppuVar51 + 1), lVar17 == 0)) {
            (*(code *)(*pppppppuVar51)[2])(pppppppuVar51);
            FUN_00825464(pppppppuVar51);
          }
          pppppppuVar60 = local_a8;
          if ((local_a8 != (ulong *******)0x0) &&
             (lVar17 = FUN_0086d350(0xffffffffffffffff,local_a8 + 1), lVar17 == 0)) {
            (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
            FUN_00825464(pppppppuVar60);
          }
          ppppppuVar33 = ppppppuStack_b8;
          if ((ppppppuStack_b8 != (ulong ******)0x0) &&
             (lVar17 = FUN_0086d350(0xffffffffffffffff,ppppppuStack_b8 + 1), lVar17 == 0)) {
            (*(code *)(*ppppppuVar33)[2])(ppppppuVar33);
            FUN_00825464(ppppppuVar33);
          }
          pppppppuVar60 = pppppppuStack_c8;
          if ((pppppppuStack_c8 != (ulong *******)0x0) &&
             (lVar17 = FUN_0086d350(0xffffffffffffffff,pppppppuStack_c8 + 1), lVar17 == 0)) {
            (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
            FUN_00825464(pppppppuVar60);
          }
          puVar52 = local_e0;
          if (local_e0 < local_d8) {
            *local_e0 = (ulong)pppppppuVar14[0xd];
            ppppppuVar33 = pppppppuVar14[0xe];
            local_e0[1] = (ulong)ppppppuVar33;
            if (ppppppuVar33 != (ulong ******)0x0) {
              FUN_0086d320(1,ppppppuVar33 + 1);
            }
            local_e0 = puVar52 + 2;
          }
          else {
            local_e0 = (ulong *)FUN_006d9d08(&local_e8,pppppppuVar14 + 0xd);
          }
          pppppppuVar60 = local_1b0;
          local_120 = (ulong *******)0x0;
          local_118 = (ulong *******)0x0;
          pppppppuVar51 = local_118;
          pppppppuVar16 = local_120;
          if (local_e8 != local_e0) {
            uVar43 = (long)pppppppuStack_1a8 - (long)local_1b0 >> 3;
            puVar52 = local_e8;
            if ((long)pppppppuStack_1a8 - (long)local_1b0 == 0) {
              do {
                pppppppuVar16 = (ulong *******)*puVar52;
                if ((long)pppppppuVar16[0x16] - (long)pppppppuVar16[0x15] >> 3 == 0)
                goto LAB_006d3b8c;
                puVar52 = puVar52 + 2;
                pppppppuVar16 = local_120;
              } while (puVar52 != local_e0);
            }
            else {
              uVar19 = uVar43;
              if (uVar43 < 2) {
                uVar19 = 1;
              }
              do {
                pppppppuVar16 = (ulong *******)*puVar52;
                if (uVar43 == (long)pppppppuVar16[0x16] - (long)pppppppuVar16[0x15] >> 3) {
                  ppppppuVar33 = pppppppuVar16[0x12];
                  uVar27 = 0;
                  while( true ) {
                    pppppuVar34 = local_1b0[uVar27][5];
                    if ((((pppppuVar34 == (ulong *****)0x0) ||
                         (uVar11 = *(uint *)((long)pppppppuVar16[0x15] + uVar27 * 8 + 4),
                         *(int *)((long)pppppuVar34 + 0x1c) !=
                         *(int *)((long)ppppppuVar33 + (ulong)uVar11 * 0x28 + 4))) ||
                        (*(int *)(pppppuVar34 + 3) != *(int *)(ppppppuVar33 + (ulong)uVar11 * 5 + 1)
                        )) || (0x1000 < *(uint *)(DAT_0095fff0 + 0x34e23c0))) break;
                    piVar28 = *(int **)((long)pppppuVar34 +
                                       (ulong)*(uint *)(DAT_0095fff0 + 0x34e23c0));
                    pppppuVar34 = ppppppuVar33[(ulong)uVar11 * 5 + 2];
                    pppppuVar36 = ppppppuVar33[(ulong)uVar11 * 5 + 3];
                    if ((pppppuVar34 == pppppuVar36) || (piVar28 == (int *)0x0)) {
                      if ((pppppuVar34 != pppppuVar36) || (piVar28 != (int *)0x0)) break;
                    }
                    else {
                      uVar31 = (long)pppppuVar36 - (long)pppppuVar34 >> 2;
                      if ((*piVar28 != (int)(uVar31 >> 4)) ||
                         (pfVar29 = *(float **)(piVar28 + 6), pfVar29 == (float *)0x0)) break;
                      uVar30 = 0;
                      if (uVar31 < 2) {
                        uVar31 = 1;
                      }
                      do {
                        if ((~(uint)uVar30 & 3) != 0) {
                          fVar69 = ABS(*pfVar29);
                          if (((fVar69 == INFINITY) || (NAN(fVar69))) ||
                             (0.0001 < ABS(*pfVar29 - *(float *)((long)pppppuVar34 + uVar30 * 4))))
                          goto LAB_006d3a68;
                        }
                        uVar30 = uVar30 + 1;
                        pfVar29 = pfVar29 + 1;
                      } while (uVar31 != uVar30);
                    }
                    uVar27 = uVar27 + 1;
                    if (uVar27 == uVar19) goto LAB_006d3b8c;
                  }
                }
LAB_006d3a68:
                puVar52 = puVar52 + 2;
                pppppppuVar16 = local_120;
              } while (puVar52 != local_e0);
            }
          }
          goto joined_r0x006d3bac;
        }
        goto LAB_006d435c;
      }
      if (DAT_00986898 != (long *)0x0) {
        ppppppuVar33 = param_1[1];
        ppppppuVar35 = param_1[2];
        plVar64 = DAT_00986898;
        if ((*(byte *)param_1 & 1) == 0) {
          ppppppuVar35 = (ulong ******)((long)param_1 + 1);
          ppppppuVar33 = (ulong ******)(ulong)(*(byte *)param_1 >> 1);
        }
        do {
          ppppppuVar18 = (ulong ******)(ulong)(*(byte *)(plVar64 + 4) >> 1);
          __s2_00 = (void *)((long)plVar64 + 0x21);
          if ((*(byte *)(plVar64 + 4) & 1) != 0) {
            ppppppuVar18 = (ulong ******)plVar64[5];
            __s2_00 = (void *)plVar64[6];
          }
          ppppppuVar37 = ppppppuVar18;
          if (ppppppuVar33 <= ppppppuVar18) {
            ppppppuVar37 = ppppppuVar33;
          }
          iVar12 = memcmp(ppppppuVar35,__s2_00,(size_t)ppppppuVar37);
          bVar9 = ppppppuVar33 < ppppppuVar18;
          if (iVar12 != 0) {
            bVar9 = iVar12 < 0;
          }
          if (!bVar9) {
            iVar12 = memcmp(__s2_00,ppppppuVar35,(size_t)ppppppuVar37);
            bVar9 = ppppppuVar18 < ppppppuVar33;
            if (iVar12 != 0) {
              bVar9 = iVar12 < 0;
            }
            if (!bVar9) goto LAB_006d345c;
            plVar64 = plVar64 + 1;
          }
          plVar64 = (long *)*plVar64;
        } while (plVar64 != (long *)0x0);
      }
      if (*(char *)(pppppppuVar14[0xb] + 0x20) == '\0') {
        uVar32 = 3;
      }
      else {
        uVar32 = 2;
        if (*(char *)((long)pppppppuVar14[0xb] + 0x101) == '\0') {
          uVar32 = 3;
        }
      }
      local_d0 = param_1;
      lVar17 = FUN_006d1010(&DAT_009869b0,param_1,&DAT_0017b004,&local_d0,&local_1b0);
      *(undefined4 *)(lVar17 + 0x38) = uVar32;
joined_r0x006d6460:
                    /* try { // try from 006d6460 to 007d646f has its CatchHandler @ 006d649c */
      uVar54 = 1;
      goto joined_r0x006d70f4;
    }
    local_d0 = param_1;
    lVar17 = FUN_006d1010(&DAT_009869b0,param_1,&DAT_0017b004,&local_d0,&local_1b0);
    *(undefined4 *)(lVar17 + 0x38) = 4;
    if (((DAT_00986660 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_00986660), iVar12 != 0)) {
      FUN_006d999c();
      if (DAT_00986c34 != '\0') {
        DAT_00986c34 = '\0';
        _DAT_00986c00 = _DAT_00986c00 ^ 0xad3f396dbf31916f;
        uRam0000000000986c08 = uRam0000000000986c08 ^ 0xad3f396dbf31916f;
        _DAT_00986c10 = _DAT_00986c10 ^ 0xad3f396dbf31916f;
        uRam0000000000986c18 = uRam0000000000986c18 ^ 0xad3f396dbf31916f;
        _DAT_00986c20 = _DAT_00986c20 ^ 0xad3f396dbf31916f;
        uRam0000000000986c28 = uRam0000000000986c28 ^ 0xad3f396dbf31916f;
        DAT_00986c30 = DAT_00986c30 ^ 0xbf31916f;
      }
      DAT_00986658 = &DAT_00986c00;
      FUN_00850a04(&DAT_00986660);
    }
    pcVar24 = DAT_00986658;
    bVar10 = *(byte *)param_1;
    ppppppuVar33 = (ulong ******)(ulong)(bVar10 >> 1);
    if ((bVar10 & 1) != 0) {
      ppppppuVar33 = param_1[1];
    }
    sVar23 = strlen(DAT_00986658);
    pppppppuVar14 = (ulong *******)((long)ppppppuVar33 + sVar23);
    if ((ulong *******)0xffffffffffffffef < pppppppuVar14) {
      if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_d0);
      }
      goto LAB_006d7dfc;
    }
    if (pppppppuVar14 < (ulong *******)0x17) {
      pppppppuStack_c8 = (ulong *******)0x0;
      local_c0 = (ulong ******)0x0;
      local_d0 = (ulong *******)(ulong)(byte)(((uint)pppppppuVar14 & 0xff) << 1);
      ppppppuVar35 = (ulong ******)((ulong)&local_d0 | 1);
    }
    else {
      local_c0 = (ulong ******)FUN_0086ab34(((ulong)pppppppuVar14 | 0xf) + 1);
      local_d0 = (ulong *******)(((ulong)pppppppuVar14 | 0xf) + 2);
      pppppppuStack_c8 = pppppppuVar14;
      ppppppuVar35 = (ulong ******)((ulong)&local_d0 | 1);
      if (((ulong)local_d0 & 1) != 0) {
        ppppppuVar35 = local_c0;
      }
    }
    if (ppppppuVar33 != (ulong ******)0x0) {
      ppppppuVar18 = param_1[2];
      if ((bVar10 & 1) == 0) {
        ppppppuVar18 = (ulong ******)((long)param_1 + 1);
      }
      memmove(ppppppuVar35,ppppppuVar18,(size_t)ppppppuVar33);
    }
    if (sVar23 != 0) {
      memmove((void *)((long)ppppppuVar35 + (long)ppppppuVar33),pcVar24,sVar23);
    }
    *(undefined1 *)((long)ppppppuVar35 + (long)ppppppuVar33 + sVar23) = 0;
    FUN_006ca218(&local_d0);
    if (((ulong)local_d0 & 1) != 0) {
      free(local_c0);
    }
  }
  uVar54 = 1;
LAB_006d3724:
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return uVar54;
  }
LAB_006d7dfc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006d3b8c:
  pppppppuVar51 = (ulong *******)puVar52[1];
  if (pppppppuVar51 != (ulong *******)0x0) {
    FUN_0086d320(1,pppppppuVar51 + 1);
  }
joined_r0x006d3bac:
  local_120 = pppppppuVar16;
  local_118 = pppppppuVar51;
  if (pppppppuStack_1a8 != pppppppuVar60) {
    ppppppuVar33 = (ulong ******)0x0;
    pppppppuVar51 = pppppppuStack_1a8;
LAB_006d3c0c:
    ppppppuVar35 = pppppppuVar60[(long)ppppppuVar33];
    if (DAT_00986ae8 != (ulong ******)0x0) {
      uVar54 = CONCAT17(POPCOUNT((char)((ulong)DAT_00986ae8 >> 0x38)),
                        CONCAT16(POPCOUNT((char)((ulong)DAT_00986ae8 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)((ulong)DAT_00986ae8 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)((ulong)DAT_00986ae8 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)((ulong)DAT_00986ae8 >>
                                                                           0x18)),
                                                            CONCAT12(POPCOUNT((char)((ulong)
                                                  DAT_00986ae8 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)DAT_00986ae8 >> 8)
                                                                   ),POPCOUNT((char)DAT_00986ae8))))
                                                  ))));
      uVar67 = NEON_uaddlv(uVar54,1);
      uVar43 = CONCAT62((int6)((ulong)uVar54 >> 0x10),uVar67) & 0xffffffff;
      if (uVar43 < 2) {
        ppppppuVar18 = (ulong ******)((long)DAT_00986ae8 - 1U & (ulong)ppppppuVar35);
      }
      else {
        ppppppuVar18 = ppppppuVar35;
        if (DAT_00986ae8 <= ppppppuVar35) {
          uVar19 = 0;
          if (DAT_00986ae8 != (ulong ******)0x0) {
            uVar19 = (ulong)ppppppuVar35 / (ulong)DAT_00986ae8;
          }
          ppppppuVar18 = (ulong ******)((long)ppppppuVar35 - uVar19 * (long)DAT_00986ae8);
        }
      }
      plVar64 = *(long **)(DAT_00986ae0 + (long)ppppppuVar18 * 8);
      if ((plVar64 != (long *)0x0) && (plVar64 = (long *)*plVar64, plVar64 != (long *)0x0)) {
        if (uVar43 < 2) {
          do {
            if ((ulong ******)plVar64[1] == ppppppuVar35) {
              if ((ulong ******)plVar64[2] == ppppppuVar35) goto LAB_006d3bf4;
            }
            else if ((ulong ******)((ulong)plVar64[1] & (long)DAT_00986ae8 - 1U) != ppppppuVar18)
            break;
            plVar64 = (long *)*plVar64;
          } while (plVar64 != (long *)0x0);
        }
        else {
          do {
            ppppppuVar37 = (ulong ******)plVar64[1];
            if (ppppppuVar37 == ppppppuVar35) {
              if ((ulong ******)plVar64[2] == ppppppuVar35) goto LAB_006d3bf4;
            }
            else {
              if (DAT_00986ae8 <= ppppppuVar37) {
                uVar43 = 0;
                if (DAT_00986ae8 != (ulong ******)0x0) {
                  uVar43 = (ulong)ppppppuVar37 / (ulong)DAT_00986ae8;
                }
                ppppppuVar37 = (ulong ******)((long)ppppppuVar37 - uVar43 * (long)DAT_00986ae8);
              }
              if (ppppppuVar37 != ppppppuVar18) break;
            }
            plVar64 = (long *)*plVar64;
          } while (plVar64 != (long *)0x0);
        }
      }
    }
    goto LAB_006d3cdc;
  }
LAB_006d3e08:
  if ((local_120 != (ulong *******)0x0) && (DAT_00986af0 != (long *)0x0)) {
    plVar64 = DAT_00986af0;
    do {
      bVar2 = *(byte *)(pppppppuVar14 + 8);
      bVar10 = *(byte *)(plVar64 + 3);
      ppppppuVar35 = (ulong ******)(ulong)(bVar10 >> 1);
      ppppppuVar33 = ppppppuVar35;
      if ((bVar10 & 1) != 0) {
        ppppppuVar33 = (ulong ******)plVar64[4];
      }
      ppppppuVar18 = (ulong ******)(ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        ppppppuVar18 = pppppppuVar14[9];
      }
      if (ppppppuVar33 == ppppppuVar18) {
        ppppppuVar33 = (ulong ******)((long)pppppppuVar14 + 0x41);
        if ((bVar2 & 1) != 0) {
          ppppppuVar33 = pppppppuVar14[10];
        }
        if ((bVar10 & 1) == 0) {
          if (1 < bVar10) {
            pbVar42 = (byte *)((long)plVar64 + 0x19);
            do {
              if (*pbVar42 != *(byte *)ppppppuVar33) goto LAB_006d3e34;
              ppppppuVar35 = (ulong ******)((long)ppppppuVar35 + -1);
              pbVar42 = pbVar42 + 1;
              ppppppuVar33 = (ulong ******)((long)ppppppuVar33 + 1);
            } while (ppppppuVar35 != (ulong ******)0x0);
          }
        }
        else {
          iVar12 = memcmp((void *)plVar64[5],ppppppuVar33,(size_t)plVar64[4]);
          if (iVar12 != 0) goto LAB_006d3e34;
        }
        pppppppuVar51 = local_118;
        pppppppuVar60 = local_120;
        if (plVar64[7] == 0) {
          if (((ulong)plVar64[6] < (ulong)((long)local_120[0x16] - (long)local_120[0x15] >> 3)) &&
             (lVar17 = *(long *)(plVar64[2] + 0x28), lVar17 != 0)) {
            ppppppuVar33 = local_120[0x12];
            uVar11 = *(uint *)((long)local_120[0x15] + plVar64[6] * 8 + 4);
            if ((*(int *)(lVar17 + 0x1c) == *(int *)((long)ppppppuVar33 + (ulong)uVar11 * 0x28 + 4))
               && ((*(int *)(lVar17 + 0x18) == *(int *)(ppppppuVar33 + (ulong)uVar11 * 5 + 1) &&
                   (*(uint *)(DAT_0095fff0 + 0x34e23c0) < 0x1001)))) {
              piVar28 = *(int **)(lVar17 + (ulong)*(uint *)(DAT_0095fff0 + 0x34e23c0));
              pppppuVar34 = ppppppuVar33[(ulong)uVar11 * 5 + 2];
              pppppuVar36 = ppppppuVar33[(ulong)uVar11 * 5 + 3];
              if ((pppppuVar34 == pppppuVar36) || (piVar28 == (int *)0x0)) {
                if ((pppppuVar34 == pppppuVar36) && (piVar28 == (int *)0x0)) goto LAB_006d3fe8;
              }
              else {
                uVar43 = (long)pppppuVar36 - (long)pppppuVar34 >> 2;
                if ((*piVar28 == (int)(uVar43 >> 4)) &&
                   (pfVar29 = *(float **)(piVar28 + 6), pfVar29 != (float *)0x0)) {
                  uVar19 = 0;
                  if (uVar43 < 2) {
                    uVar43 = 1;
                  }
                  do {
                    if ((~(uint)uVar19 & 3) != 0) {
                      fVar69 = ABS(*pfVar29);
                      if (((fVar69 == INFINITY) || (NAN(fVar69))) ||
                         (0.0001 < ABS(*pfVar29 - *(float *)((long)pppppuVar34 + uVar19 * 4))))
                      goto LAB_006d3e34;
                    }
                    uVar19 = uVar19 + 1;
                    pfVar29 = pfVar29 + 1;
                  } while (uVar43 != uVar19);
LAB_006d3fe8:
                  if (local_118 != (ulong *******)0x0) {
                    FUN_0086d320(1,local_118 + 1);
                  }
                  plVar50 = (long *)plVar64[8];
                  plVar64[7] = (long)pppppppuVar60;
                  plVar64[8] = (long)pppppppuVar51;
                  if ((plVar50 != (long *)0x0) &&
                     (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar50 + 1), lVar17 == 0)) {
                    (**(code **)(*plVar50 + 0x10))(plVar50);
                    FUN_00825464(plVar50);
                  }
                  FUN_006ba5ec(&DAT_00986820,
                               (DAT_00986af8 + DAT_00986b20 + DAT_00986930) * 0x100 + 0x100);
                  ppppppuVar33 = DAT_00986b10;
                  ppppppuVar35 = *(ulong *******)(plVar64[2] + 0x28);
                  if (DAT_00986b10 != (ulong ******)0x0) {
                    uVar54 = CONCAT17(POPCOUNT((char)((ulong)DAT_00986b10 >> 0x38)),
                                      CONCAT16(POPCOUNT((char)((ulong)DAT_00986b10 >> 0x30)),
                                               CONCAT15(POPCOUNT((char)((ulong)DAT_00986b10 >> 0x28)
                                                                ),
                                                        CONCAT14(POPCOUNT((char)((ulong)DAT_00986b10
                                                                                >> 0x20)),
                                                                 CONCAT13(POPCOUNT((char)((ulong)
                                                  DAT_00986b10 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)DAT_00986b10 >>
                                                                          0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  DAT_00986b10 >> 8)),POPCOUNT((char)DAT_00986b10)))
                                                  )))));
                    uVar67 = NEON_uaddlv(uVar54,1);
                    uVar43 = CONCAT62((int6)((ulong)uVar54 >> 0x10),uVar67) & 0xffffffff;
                    if (uVar43 < 2) {
                      local_1d0 = (ulong ******)((long)DAT_00986b10 - 1U & (ulong)ppppppuVar35);
                    }
                    else {
                      local_1d0 = ppppppuVar35;
                      if (DAT_00986b10 <= ppppppuVar35) {
                        uVar19 = 0;
                        if (DAT_00986b10 != (ulong ******)0x0) {
                          uVar19 = (ulong)ppppppuVar35 / (ulong)DAT_00986b10;
                        }
                        local_1d0 = (ulong ******)((long)ppppppuVar35 - uVar19 * (long)DAT_00986b10)
                        ;
                      }
                    }
                    puVar13 = *(undefined8 **)(DAT_00986b08 + (long)local_1d0 * 8);
                    if ((puVar13 != (undefined8 *)0x0) &&
                       (pppppppuVar60 = (ulong *******)*puVar13, pppppppuVar60 != (ulong *******)0x0
                       )) {
                      if (uVar43 < 2) {
                        do {
                          if (pppppppuVar60[1] == ppppppuVar35) {
                            if (pppppppuVar60[2] == ppppppuVar35) goto LAB_006d42a8;
                          }
                          else if ((ulong ******)((ulong)pppppppuVar60[1] & (long)DAT_00986b10 - 1U)
                                   != local_1d0) break;
                          pppppppuVar60 = (ulong *******)*pppppppuVar60;
                        } while (pppppppuVar60 != (ulong *******)0x0);
                      }
                      else {
                        do {
                          ppppppuVar18 = pppppppuVar60[1];
                          if (ppppppuVar18 == ppppppuVar35) {
                            if (pppppppuVar60[2] == ppppppuVar35) goto LAB_006d42a8;
                          }
                          else {
                            if (DAT_00986b10 <= ppppppuVar18) {
                              uVar43 = 0;
                              if (DAT_00986b10 != (ulong ******)0x0) {
                                uVar43 = (ulong)ppppppuVar18 / (ulong)DAT_00986b10;
                              }
                              ppppppuVar18 = (ulong ******)
                                             ((long)ppppppuVar18 - uVar43 * (long)DAT_00986b10);
                            }
                            if (ppppppuVar18 != local_1d0) break;
                          }
                          pppppppuVar60 = (ulong *******)*pppppppuVar60;
                        } while (pppppppuVar60 != (ulong *******)0x0);
                      }
                    }
                  }
                  pppppppuVar60 = (ulong *******)FUN_0086ab34(0x68);
                  lVar17 = DAT_00986b20;
                  pppppppuStack_c8 = (ulong *******)&DAT_00986b18;
                  *pppppppuVar60 = (ulong ******)0x0;
                  pppppppuVar60[1] = ppppppuVar35;
                  pppppppuVar60[2] = ppppppuVar35;
                  pppppppuVar60[4] = (ulong ******)0x0;
                  pppppppuVar60[3] = (ulong ******)0x0;
                  pppppppuVar60[6] = (ulong ******)0x0;
                  pppppppuVar60[5] = (ulong ******)0x0;
                  pppppppuVar60[8] = (ulong ******)0x0;
                  pppppppuVar60[7] = (ulong ******)0x0;
                  pppppppuVar60[10] = (ulong ******)0x0;
                  pppppppuVar60[9] = (ulong ******)0x0;
                  pppppppuVar60[0xc] = (ulong ******)0x0;
                  pppppppuVar60[0xb] = (ulong ******)0x0;
                  local_c0 = (ulong ******)CONCAT71(local_c0._1_7_,1);
                  local_d0 = pppppppuVar60;
                  if ((ppppppuVar33 == (ulong ******)0x0) ||
                     (DAT_00986b28 * (float)ppppppuVar33 < (float)(lVar17 + 1))) {
                    if (ppppppuVar33 < (ulong ******)0x3) {
                      uVar43 = 1;
                    }
                    else {
                      uVar43 = (ulong)(((ulong)ppppppuVar33 & (long)ppppppuVar33 - 1U) != 0);
                    }
                    uVar43 = uVar43 | (long)ppppppuVar33 << 1;
                    uVar19 = (ulong)((float)(lVar17 + 1) / DAT_00986b28);
                    if (uVar43 <= uVar19) {
                      uVar43 = uVar19;
                    }
                    FUN_006d2360(&DAT_00986b08,uVar43);
                    ppppppuVar33 = DAT_00986b10;
                    if (((ulong)DAT_00986b10 & (long)DAT_00986b10 - 1U) == 0) {
                      local_1d0 = (ulong ******)((long)DAT_00986b10 - 1U & (ulong)ppppppuVar35);
                    }
                    else {
                      local_1d0 = ppppppuVar35;
                      if (DAT_00986b10 <= ppppppuVar35) {
                        uVar43 = 0;
                        if (DAT_00986b10 != (ulong ******)0x0) {
                          uVar43 = (ulong)ppppppuVar35 / (ulong)DAT_00986b10;
                        }
                        local_1d0 = (ulong ******)((long)ppppppuVar35 - uVar43 * (long)DAT_00986b10)
                        ;
                      }
                    }
                  }
                  lVar17 = DAT_00986b08;
                  puVar13 = *(undefined8 **)(DAT_00986b08 + (long)local_1d0 * 8);
                  if (puVar13 == (undefined8 *)0x0) {
                    pppppppuVar51 = pppppppuVar60;
                    *pppppppuVar60 = (ulong ******)DAT_00986b18;
                    DAT_00986b18 = pppppppuVar51;
                    *(ulong *********)(lVar17 + (long)local_1d0 * 8) = &DAT_00986b18;
                    if (*pppppppuVar60 != (ulong ******)0x0) {
                      ppppppuVar35 = (ulong ******)(*pppppppuVar60)[1];
                      if (((ulong)ppppppuVar33 & (long)ppppppuVar33 - 1U) == 0) {
                        ppppppuVar35 = (ulong ******)((ulong)ppppppuVar35 & (long)ppppppuVar33 - 1U)
                        ;
                      }
                      else if (ppppppuVar33 <= ppppppuVar35) {
                        uVar43 = 0;
                        if (ppppppuVar33 != (ulong ******)0x0) {
                          uVar43 = (ulong)ppppppuVar35 / (ulong)ppppppuVar33;
                        }
                        ppppppuVar35 = (ulong ******)
                                       ((long)ppppppuVar35 - uVar43 * (long)ppppppuVar33);
                      }
                      puVar13 = (undefined8 *)(DAT_00986b08 + (long)ppppppuVar35 * 8);
                      goto LAB_006d4294;
                    }
                  }
                  else {
                    *pppppppuVar60 = (ulong ******)*puVar13;
LAB_006d4294:
                    *puVar13 = pppppppuVar60;
                  }
                  DAT_00986b20 = DAT_00986b20 + 1;
LAB_006d42a8:
                  FUN_006d1f08(pppppppuVar60 + 3,plVar64 + 3);
                }
              }
            }
          }
        }
      }
LAB_006d3e34:
      plVar64 = (long *)*plVar64;
    } while (plVar64 != (long *)0x0);
  }
  pppppppuVar60 = local_118;
  if ((local_118 != (ulong *******)0x0) &&
     (lVar17 = FUN_0086d350(0xffffffffffffffff,local_118 + 1), lVar17 == 0)) {
    (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
    FUN_00825464(pppppppuVar60);
  }
  puVar66 = local_e8;
  puVar52 = local_e0;
  if (local_e8 != (ulong *)0x0) {
    for (; puVar52 != puVar66; puVar52 = puVar52 + -2) {
      plVar64 = (long *)puVar52[-1];
      if ((plVar64 != (long *)0x0) &&
         (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar64 + 1), lVar17 == 0)) {
        (**(code **)(*plVar64 + 0x10))(plVar64);
        FUN_00825464(plVar64);
      }
    }
    local_e0 = puVar66;
    free(local_e8);
  }
LAB_006d435c:
  if (local_1b0 != (ulong *******)0x0) {
    pppppppuStack_1a8 = local_1b0;
    free(local_1b0);
  }
  puVar13 = (undefined8 *)FUN_006d2928(param_1);
  if ((ulong ********)puVar13 == &DAT_00986970) {
    if (*(char *)(pppppppuVar14[0xb] + 0x20) == '\0') {
LAB_006d62d4:
      local_d0 = param_1;
      lVar17 = FUN_006d1010(&DAT_009869b0,param_1,&DAT_0017b004,&local_d0,&local_1b0);
      *(undefined4 *)(lVar17 + 0x38) = 3;
      bVar10 = *(byte *)(pppppppuVar14[0xb] + 0x21);
      pppppuVar34 = (ulong *****)(ulong)(bVar10 >> 1);
      if ((bVar10 & 1) != 0) {
        pppppuVar34 = pppppppuVar14[0xb][0x22];
      }
      if (pppppuVar34 != (ulong *****)0x0) {
        if (((DAT_009866f0 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_009866f0), iVar12 != 0)) {
          FUN_006db00c();
                    /* catch() { ... } // from try @ 006d74d8 with catch @ 006d7454 */
          if (DAT_009864ab != '\0') {
            DAT_009864ab = '\0';
            DAT_009864a8 = DAT_009864a8 ^ 0xdd;
            DAT_009864a9 = DAT_009864a9 ^ 0x59;
            DAT_009864aa = DAT_009864aa ^ 0x29;
          }
          DAT_009866e8 = (char *)&DAT_009864a8;
          FUN_00850a04(&DAT_009866f0);
        }
        pcVar24 = DAT_009866e8;
        bVar10 = *(byte *)param_1;
        ppppppuVar33 = (ulong ******)(ulong)(bVar10 >> 1);
        if ((bVar10 & 1) != 0) {
          ppppppuVar33 = param_1[1];
        }
        sVar23 = strlen(DAT_009866e8);
        pppppppuVar60 = (ulong *******)((long)ppppppuVar33 + sVar23);
        if ((ulong *******)0xffffffffffffffef < pppppppuVar60) {
          if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_1b0);
          }
          goto LAB_006d7dfc;
        }
        if (pppppppuVar60 < (ulong *******)0x17) {
          pppppppuStack_1a8 = (ulong *******)0x0;
          uVar11 = ((uint)pppppppuVar60 & 0xff) << 1;
          local_1a0 = (ulong ******)0x0;
          local_1b0 = (ulong *******)(ulong)(byte)uVar11;
        }
        else {
          uVar43 = ((ulong)pppppppuVar60 | 0xf) + 1;
          local_1a0 = (ulong ******)FUN_0086ab34(uVar43);
          local_1b0 = (ulong *******)(uVar43 | 1);
          uVar11 = (uint)local_1b0 & 0xff;
          pppppppuStack_1a8 = pppppppuVar60;
        }
        ppppppuVar35 = (ulong ******)((ulong)&local_1b0 | 1);
        if ((uVar11 & 1) != 0) {
          ppppppuVar35 = local_1a0;
        }
        if (ppppppuVar33 != (ulong ******)0x0) {
          ppppppuVar18 = param_1[2];
          if ((bVar10 & 1) == 0) {
            ppppppuVar18 = (ulong ******)((long)param_1 + 1);
          }
          memmove(ppppppuVar35,ppppppuVar18,(size_t)ppppppuVar33);
        }
        if (sVar23 != 0) {
                    /* catch() { ... } // from try @ 006d6470 with catch @ 006d63e4 */
          memmove((void *)((long)ppppppuVar35 + (long)ppppppuVar33),pcVar24,sVar23);
        }
        *(undefined1 *)((long)ppppppuVar35 + (long)ppppppuVar33 + sVar23) = 0;
        ppppppuVar33 = pppppppuVar14[0xb];
        pppppuVar34 = (ulong *****)(ulong)(*(byte *)(ppppppuVar33 + 0x21) >> 1);
        pppppuVar36 = (ulong *****)((long)ppppppuVar33 + 0x109);
        if ((*(byte *)(ppppppuVar33 + 0x21) & 1) != 0) {
          pppppuVar34 = ppppppuVar33[0x22];
          pppppuVar36 = ppppppuVar33[0x23];
        }
        puVar13 = (undefined8 *)FUN_0081b7f0(&local_1b0,pppppuVar36,pppppuVar34);
        local_c0 = (ulong ******)puVar13[2];
        pppppppuStack_c8 = (ulong *******)puVar13[1];
        local_d0 = (ulong *******)*puVar13;
        puVar13[1] = 0;
        puVar13[2] = 0;
        *puVar13 = 0;
        FUN_006ca218(&local_d0);
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (((ulong)local_1b0 & 1) != 0) {
          free(local_1a0);
          goto joined_r0x006d6460;
        }
      }
      goto LAB_006d70ec;
    }
    if (DAT_00986950 != DAT_00986958) {
      plVar64 = DAT_00986950;
      do {
        ppppppuVar33 = (ulong ******)*plVar64;
        if ((((*(char *)((long)ppppppuVar33 + 0x3c) != '\0') &&
             ((ulong ******)ppppppuVar33[2] == pppppppuVar14[0xb])) &&
            ((ulong ******)ppppppuVar33[4] == pppppppuVar14[0x10])) &&
           (*(int *)(ppppppuVar33 + 7) == *(int *)(pppppppuVar14 + 7))) {
          ppppppuVar35 = (ulong ******)plVar64[1];
          if (ppppppuVar35 != (ulong ******)0x0) {
            FUN_0086d320(1,ppppppuVar35 + 1);
          }
          goto LAB_006d60b8;
        }
        plVar64 = plVar64 + 2;
      } while (plVar64 != DAT_00986958);
    }
    uVar43 = FUN_006c1ce0(pppppppuVar14 + 0x10);
    if ((uVar43 & 1) == 0) {
      ppppppuVar35 = (ulong ******)0x0;
    }
    else {
      ppppppuVar35 = pppppppuVar14[0xb];
      lVar17 = 0x58;
      ppppppuVar33 = ppppppuVar35 + 0xb;
      if (ppppppuVar35[0xd] != (ulong *****)0x0) {
        lVar17 = 0x68;
        ppppppuVar33 = ppppppuVar35 + 0xd;
      }
      local_1b0 = *(ulong ********)((long)ppppppuVar35 + lVar17);
      pppppppuStack_1a8 = (ulong *******)ppppppuVar33[1];
      if (pppppppuStack_1a8 != (ulong *******)0x0) {
        FUN_0086d320(1,pppppppuStack_1a8 + 1);
      }
      FUN_006ba954(&local_e8,&local_1b0);
      if (local_e8 == (ulong *)0x0) {
        ppppppuVar35 = (ulong ******)0x0;
        ppppppuVar33 = (ulong ******)0x0;
      }
      else {
        ppppppuVar35 = (ulong ******)FUN_0086ab34(0x70);
        ppppppuVar35[1] = (ulong *****)0x0;
        ppppppuVar35[2] = (ulong *****)0x0;
        *ppppppuVar35 = (ulong *****)&DAT_008789f8;
        ppppppuVar35[0xd] = (ulong *****)0x0;
        ppppppuVar33 = ppppppuVar35 + 3;
        ppppppuVar35[4] = (ulong *****)0x0;
        *ppppppuVar33 = (ulong *****)0x0;
        ppppppuVar35[6] = (ulong *****)0x0;
        ppppppuVar35[5] = (ulong *****)0x0;
        ppppppuVar35[8] = (ulong *****)0x0;
        ppppppuVar35[7] = (ulong *****)0x0;
        ppppppuVar35[10] = (ulong *****)0x0;
        ppppppuVar35[9] = (ulong *****)0x0;
        ppppppuVar35[0xc] = (ulong *****)0x0;
        ppppppuVar35[0xb] = (ulong *****)0x0;
        ppppppuVar18 = pppppppuVar14[0xb];
        FUN_006ba5ec(ppppppuVar33,
                     ppppppuVar18[0x1e] +
                     ((long)ppppppuVar18[0x16] - (long)ppppppuVar18[0x15]) * 8 + 0x2000);
        ppppppuVar18 = pppppppuVar14[0xb];
        ppppppuVar37 = pppppppuVar14[0xc];
        if (ppppppuVar37 != (ulong ******)0x0) {
          FUN_0086d320(1,ppppppuVar37 + 1);
        }
        pppppuVar34 = ppppppuVar35[6];
        ppppppuVar35[5] = (ulong *****)ppppppuVar18;
        ppppppuVar35[6] = (ulong *****)ppppppuVar37;
        if ((pppppuVar34 != (ulong *****)0x0) &&
           (lVar17 = FUN_0086d350(0xffffffffffffffff,pppppuVar34 + 1), lVar17 == 0)) {
          (*(code *)(*pppppuVar34)[2])(pppppuVar34);
          FUN_00825464(pppppuVar34);
        }
        ppppppuVar18 = pppppppuVar14[0x10];
        ppppppuVar37 = pppppppuVar14[0x11];
        if (ppppppuVar37 != (ulong ******)0x0) {
          FUN_0086d320(1,ppppppuVar37 + 1);
        }
        pppppuVar34 = ppppppuVar35[8];
        ppppppuVar35[7] = (ulong *****)ppppppuVar18;
        ppppppuVar35[8] = (ulong *****)ppppppuVar37;
        if ((pppppuVar34 != (ulong *****)0x0) &&
           (lVar17 = FUN_0086d350(0xffffffffffffffff,pppppuVar34 + 1), lVar17 == 0)) {
          (*(code *)(*pppppuVar34)[2])(pppppuVar34);
          FUN_00825464(pppppuVar34);
        }
        plVar50 = DAT_00986958;
        plVar64 = DAT_00986950;
        lVar53 = (long)DAT_00986958 - (long)DAT_00986950;
        uVar43 = (lVar53 >> 4) + 1;
        lVar17 = (long)DAT_00986960 - (long)DAT_00986950;
        *(undefined4 *)(ppppppuVar35 + 10) = *(undefined4 *)(pppppppuVar14 + 7);
        if ((ulong)(lVar17 >> 4) < uVar43) {
          if (uVar43 >> 0x3c == 0) {
            lVar17 = FUN_0086ab34(uVar43 * 0x10);
            DAT_00986960 = (long *)(lVar17 + uVar43 * 0x10);
            plVar49 = (long *)(lVar17 + lVar53);
            plVar21 = plVar49;
            plVar44 = plVar50;
            if (plVar50 != plVar64) {
              do {
                plVar56 = plVar44 + -2;
                lVar17 = *plVar56;
                plVar48 = plVar21 + -2;
                plVar21[-1] = plVar44[-1];
                *plVar48 = lVar17;
                *plVar56 = 0;
                plVar44[-1] = 0;
                plVar50 = DAT_00986950;
                plVar21 = plVar48;
                plVar44 = plVar56;
                plVar61 = DAT_00986958;
              } while (plVar56 != plVar64);
              for (; DAT_00986950 = plVar48, DAT_00986958 = plVar49, plVar49 = DAT_00986950,
                  plVar21 = DAT_00986958, plVar61 != plVar50; plVar61 = plVar61 + -2) {
                plVar64 = (long *)plVar61[-1];
                if ((plVar64 != (long *)0x0) &&
                   (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar64 + 1), lVar17 == 0)) {
                  (**(code **)(*plVar64 + 0x10))(plVar64);
                  FUN_00825464(plVar64);
                }
                plVar49 = DAT_00986958;
                plVar48 = DAT_00986950;
              }
            }
            DAT_00986958 = plVar21;
            DAT_00986950 = plVar49;
            if (plVar50 != (long *)0x0) {
              free(plVar50);
            }
            goto LAB_006d58cc;
          }
          if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_006d7dfc;
          FUN_006da3d8();
LAB_006d7658:
          if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_006d7dfc;
          FUN_006da3d8();
LAB_006d766c:
                    /* try { // try from 006d7670 to 007d767f has its CatchHandler @ 006d76ac */
          if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_006d7dfc;
        }
LAB_006d58cc:
        FUN_006c1ba4(&local_120,pppppppuVar14 + 0x10);
        puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cbc8);
        uVar3 = *puVar20;
        *puVar20 = 1;
        local_d0 = (ulong *******)local_e8[2];
        pppppppuStack_c8 = (ulong *******)(ulong)(uint)((int)local_e8[3] - (int)local_d0);
        puVar52 = (ulong *)(*(code *)(DAT_0095fff0 + 0x1726498))(3,1,&local_d0);
        local_160 = puVar52;
        if (puVar52 == (ulong *)0x0) {
          uVar54 = FUN_0086ac5c(0x10);
                    /* try { // try from 006d74c8 to 007d74d7 has its CatchHandler @ 006d7504 */
          uVar57 = FUN_006d0a10();
                    /* try { // try from 006d74d8 to 007d752f has its CatchHandler @ 006d7454 */
          FUN_008257ac(uVar54,uVar57);
          if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 006d74c8 with catch @ 006d7504 */
            FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006d7dfc;
        }
        uVar43 = (*(code *)(DAT_0095fff0 + 0x154e664))(puVar52,0x10,0,0);
        if ((uVar43 & 1) == 0) {
          uVar54 = FUN_0086ac5c(0x10);
          uVar57 = FUN_006d9e88();
          FUN_008257ac(uVar54,uVar57);
          if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006d7dfc;
        }
        pppppuVar34 = (ulong *****)(*DAT_00986558)(puVar52);
        ppppppuVar35[9] = pppppuVar34;
        plVar50 = DAT_00986958;
        plVar64 = DAT_00986950;
        if (pppppuVar34 == (ulong *****)0x0) {
          uVar54 = FUN_0086ac5c(0x10);
          uVar57 = FUN_006d9f90();
          FUN_008257ac(uVar54,uVar57);
          if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006d7dfc;
        }
        if (DAT_00986958 < DAT_00986960) {
          *DAT_00986958 = (long)ppppppuVar33;
          plVar50[1] = (long)ppppppuVar35;
          FUN_0086d320(1,ppppppuVar35 + 1);
          plVar49 = plVar50 + 2;
        }
        else {
          lVar53 = (long)DAT_00986958 - (long)DAT_00986950;
          lVar17 = lVar53 >> 4;
          uVar43 = lVar17 + 1;
          if (uVar43 >> 0x3c != 0) goto LAB_006d7658;
          uVar19 = (long)DAT_00986960 - (long)DAT_00986950 >> 3;
          if (uVar19 <= uVar43) {
            uVar19 = uVar43;
          }
          if (0x7fffffffffffffef < (ulong)((long)DAT_00986960 - (long)DAT_00986950)) {
            uVar19 = 0xfffffffffffffff;
          }
          if (uVar19 >> 0x3c != 0) goto LAB_006d766c;
          lVar41 = FUN_0086ab34(uVar19 << 4);
          plVar21 = (long *)(lVar41 + lVar53);
          plVar44 = (long *)(lVar41 + uVar19 * 0x10);
                    /* catch() { ... } // from try @ 006d5ab0 with catch @ 006d5a24 */
          plVar49 = plVar21 + 2;
          *plVar21 = (long)ppppppuVar33;
          *(ulong *******)(lVar41 + lVar17 * 0x10 + 8) = ppppppuVar35;
          FUN_0086d320(1,ppppppuVar35 + 1);
          plVar61 = plVar50;
          plVar48 = plVar49;
          DAT_00986960 = plVar44;
          if (plVar50 != plVar64) {
            do {
              plVar62 = plVar61 + -2;
              lVar17 = *plVar62;
              plVar56 = plVar21 + -2;
              plVar21[-1] = plVar61[-1];
              *plVar56 = lVar17;
              *plVar62 = 0;
              plVar61[-1] = 0;
              plVar50 = DAT_00986950;
              plVar61 = plVar62;
              plVar21 = plVar56;
              plVar44 = DAT_00986958;
            } while (plVar62 != plVar64);
            for (; DAT_00986950 = plVar56, DAT_00986958 = plVar48, plVar21 = DAT_00986950,
                plVar48 = DAT_00986958, plVar44 != plVar50; plVar44 = plVar44 + -2) {
              plVar64 = (long *)plVar44[-1];
              if ((plVar64 != (long *)0x0) &&
                 (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar64 + 1), lVar17 == 0)) {
                    /* try { // try from 006d5aa0 to 007d5aaf has its CatchHandler @ 006d5adc */
                (**(code **)(*plVar64 + 0x10))(plVar64);
                FUN_00825464(plVar64);
              }
              plVar48 = DAT_00986958;
              plVar56 = DAT_00986950;
            }
          }
          DAT_00986958 = plVar48;
          DAT_00986950 = plVar21;
          if (plVar50 != (long *)0x0) {
            free(plVar50);
          }
        }
        DAT_00986958 = plVar49;
        FUN_006d14b4(&local_d0,ppppppuVar35[9]);
        pppppuVar34 = ppppppuVar35[0xb];
        if (pppppuVar34 != (ulong *****)0x0) {
          ppppppuVar35[0xc] = pppppuVar34;
          free(pppppuVar34);
          ppppppuVar35[0xb] = (ulong *****)0x0;
          ppppppuVar35[0xc] = (ulong *****)0x0;
          ppppppuVar35[0xd] = (ulong *****)0x0;
        }
        pppppppuVar51 = pppppppuStack_c8;
        ppppppuVar35[0xb] = (ulong *****)local_d0;
        ppppppuVar35[0xd] = (ulong *****)local_c0;
        ppppppuVar35[0xc] = (ulong *****)pppppppuStack_c8;
        pppppppuVar60 = local_d0;
        if ((long)pppppppuStack_c8 - (long)local_d0 !=
            (long)pppppppuVar14[0xb][0x16] - (long)pppppppuVar14[0xb][0x15]) {
          uVar54 = FUN_0086ac5c(0x10);
          uVar57 = FUN_006da060();
          FUN_008257ac(uVar54,uVar57);
          if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006d7dfc;
        }
        for (; pppppppuVar60 != pppppppuVar51; pppppppuVar60 = pppppppuVar60 + 1) {
          (*(code *)(DAT_0095fff0 + 0x1722584))(*pppppppuVar60,0);
        }
                    /* catch() { ... } // from try @ 006d5fec with catch @ 006d5f60 */
        if ((*(byte *)(plVar15 + 4) < 5) &&
           ((1 << (ulong)(*(byte *)(plVar15 + 4) & 0x1f) & 0x1aU) != 0)) {
          pppppuVar36 = ppppppuVar35[0xc];
          for (pppppuVar34 = ppppppuVar35[0xb]; pppppuVar34 != pppppuVar36;
              pppppuVar34 = pppppuVar34 + 1) {
            ppppuVar63 = *pppppuVar34;
            if ((*(byte *)(plVar15 + 8) >> 5 & 1) != 0) {
              *(uint *)(ppppuVar63[5] + 2) = *(uint *)(ppppuVar63[5] + 2) & 0xffffffdf;
            }
            (*(code *)(DAT_0095fff0 + 0x171c718))(ppppuVar63,(int)plVar15[7]);
            if (ppppuVar63[0xd] == (ulong ***)0x0) {
              uVar54 = FUN_0086ac5c(0x10);
              uVar57 = FUN_006da178();
              FUN_0081c2fc(&local_d0,uVar57,pppppppuVar14 + 8);
              FUN_00825718(uVar54,&local_d0);
              if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006d7dfc;
            }
                    /* try { // try from 006d5fdc to 007d5feb has its CatchHandler @ 006d6018 */
          }
        }
                    /* try { // try from 006d5fec to 007d6043 has its CatchHandler @ 006d5f60 */
        *(undefined1 *)((long)ppppppuVar35 + 0x54) = 1;
        FUN_006bc174(&local_1b0);
        puVar52 = local_160;
        if (local_160 != (ulong *)0x0) {
          (**(code **)(*local_160 + 0x10))(local_160);
                    /* catch() { ... } // from try @ 006d5fdc with catch @ 006d6018 */
          (**(code **)(DAT_0095fff0 + 0x34d2c90))(*(undefined8 *)(DAT_0095fff0 + 0x34d2f98),puVar52)
          ;
        }
        *puVar20 = uVar3;
        FUN_006c1be8(&local_120);
      }
      puVar52 = local_e0;
      if ((local_e0 != (ulong *)0x0) &&
         (lVar17 = FUN_0086d350(0xffffffffffffffff,local_e0 + 1), lVar17 == 0)) {
        (**(code **)(*puVar52 + 0x10))(puVar52);
        FUN_00825464(puVar52);
      }
      pppppppuVar60 = pppppppuStack_1a8;
      if ((pppppppuStack_1a8 != (ulong *******)0x0) &&
         (lVar17 = FUN_0086d350(0xffffffffffffffff,pppppppuStack_1a8 + 1), lVar17 == 0)) {
        (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
        FUN_00825464(pppppppuVar60);
      }
      if (ppppppuVar33 != (ulong ******)0x0) {
LAB_006d60b8:
        pppppppuVar60 = (ulong *******)&DAT_00986970;
        bVar10 = *(byte *)param_1;
        if (DAT_00986970 == (ulong *******)0x0) {
                    /* catch() { ... } // from try @ 006d6270 with catch @ 006d61e4 */
          pppppppuVar51 = (ulong *******)&DAT_00986970;
        }
        else {
          ppppppuVar37 = param_1[1];
          ppppppuVar18 = param_1[2];
          pppppppuVar16 = DAT_00986970;
          if ((bVar10 & 1) == 0) {
            ppppppuVar18 = (ulong ******)((long)param_1 + 1);
            ppppppuVar37 = (ulong ******)(ulong)(bVar10 >> 1);
          }
          do {
            while( true ) {
              pppppppuVar60 = pppppppuVar16;
              __s2 = (ulong ******)((long)pppppppuVar60 + 0x21);
              ppppppuVar7 = (ulong ******)(ulong)(*(byte *)(pppppppuVar60 + 4) >> 1);
              if ((*(byte *)(pppppppuVar60 + 4) & 1) != 0) {
                __s2 = pppppppuVar60[6];
                ppppppuVar7 = pppppppuVar60[5];
              }
              __n = ppppppuVar7;
              if (ppppppuVar37 <= ppppppuVar7) {
                __n = ppppppuVar37;
              }
              iVar12 = memcmp(ppppppuVar18,__s2,(size_t)__n);
              bVar9 = ppppppuVar37 < ppppppuVar7;
              if (iVar12 != 0) {
                bVar9 = iVar12 < 0;
              }
              if (bVar9) break;
              iVar12 = memcmp(__s2,ppppppuVar18,(size_t)__n);
              bVar9 = ppppppuVar7 < ppppppuVar37;
              if (iVar12 != 0) {
                bVar9 = iVar12 < 0;
              }
              if (!bVar9) goto LAB_006d6288;
              pppppppuVar16 = (ulong *******)pppppppuVar60[1];
              if ((ulong *******)pppppppuVar60[1] == (ulong *******)0x0) {
                pppppppuVar51 = pppppppuVar60 + 1;
                goto LAB_006d61e8;
              }
            }
            pppppppuVar16 = (ulong *******)*pppppppuVar60;
            pppppppuVar51 = pppppppuVar60;
          } while ((ulong *******)*pppppppuVar60 != (ulong *******)0x0);
        }
LAB_006d61e8:
        pppppppuVar16 = (ulong *******)FUN_0086ab34(0x48);
        pppppppuStack_c8 = (ulong *******)&DAT_00986970;
        local_c0 = (ulong ******)((ulong)local_c0 & 0xffffffffffffff00);
        local_d0 = pppppppuVar16;
        if ((bVar10 & 1) == 0) {
          ppppppuVar37 = *param_1;
          ppppppuVar18 = param_1[2];
          pppppppuVar16[5] = param_1[1];
          pppppppuVar16[4] = ppppppuVar37;
          pppppppuVar16[6] = ppppppuVar18;
        }
        else {
          FUN_002f188c(pppppppuVar16 + 4,param_1[2],param_1[1]);
        }
        pppppppuVar16[7] = (ulong ******)0x0;
        pppppppuVar16[8] = (ulong ******)0x0;
        *pppppppuVar16 = (ulong ******)0x0;
        pppppppuVar16[1] = (ulong ******)0x0;
        pppppppuVar16[2] = (ulong ******)pppppppuVar60;
        *pppppppuVar51 = (ulong ******)pppppppuVar16;
        if ((long *)*DAT_00986968 != (long *)0x0) {
          pppppppuVar16 = (ulong *******)*pppppppuVar51;
          DAT_00986968 = (long *)*DAT_00986968;
        }
                    /* try { // try from 006d6260 to 007d626f has its CatchHandler @ 006d629c */
        FUN_003232f4(DAT_00986970,pppppppuVar16);
                    /* try { // try from 006d6270 to 007d62c7 has its CatchHandler @ 006d61e4 */
        DAT_00986978 = DAT_00986978 + 1;
        pppppppuVar60 = local_d0;
LAB_006d6288:
        ppppppuVar18 = pppppppuVar60[8];
        pppppppuVar60[7] = ppppppuVar33;
        pppppppuVar60[8] = ppppppuVar35;
                    /* catch() { ... } // from try @ 006d6260 with catch @ 006d629c */
        if ((ppppppuVar18 != (ulong ******)0x0) &&
           (lVar17 = FUN_0086d350(0xffffffffffffffff,ppppppuVar18 + 1), lVar17 == 0)) {
          (*(code *)(*ppppppuVar18)[2])(ppppppuVar18);
          FUN_00825464(ppppppuVar18);
        }
        puVar13 = (undefined8 *)FUN_006d2928(param_1);
        if ((ulong ********)puVar13 != &DAT_00986970) goto LAB_006d4380;
        goto LAB_006d62d4;
      }
    }
    local_d0 = param_1;
    lVar17 = FUN_006d1010(&DAT_009869b0,param_1,&DAT_0017b004,&local_d0,&local_120);
    *(undefined4 *)(lVar17 + 0x38) = 2;
    if ((ppppppuVar35 != (ulong ******)0x0) &&
       (lVar17 = FUN_0086d350(0xffffffffffffffff,ppppppuVar35 + 1), lVar17 == 0)) {
      (*(code *)(*ppppppuVar35)[2])(ppppppuVar35);
      FUN_00825464(ppppppuVar35);
    }
    uVar54 = 0;
  }
  else {
LAB_006d4380:
    lVar17 = puVar13[7];
    plVar64 = (long *)puVar13[8];
    if (plVar64 != (long *)0x0) {
      FUN_0086d320(1,plVar64 + 1);
    }
    if (*plVar15 == DAT_0095fff0 + 0x1fde7c8) {
      ppppppuVar33 = pppppppuVar14[0xd];
      lVar53 = *(long *)(lVar17 + 0x10);
      bVar10 = FUN_00715364(lVar53);
      if ((bVar10 & *(char *)(lVar53 + 0x101) != '\0') != 1) goto LAB_006d4830;
      lVar41 = *(long *)(lVar53 + 0x78);
      lVar53 = *(long *)(lVar53 + 0x80);
      pppppppuStack_c8 = (ulong *******)0x0;
      local_c0 = (ulong ******)0x0;
      local_d0 = (ulong *******)&pppppppuStack_c8;
      if (lVar41 == lVar53) {
        pppppuVar34 = ppppppuVar33[0xf];
        pppppuVar36 = ppppppuVar33[0x10];
        if (pppppuVar34 != pppppuVar36) {
LAB_006d4778:
          iVar12 = *(int *)((long)pppppuVar34 + 0x1c);
          while (iVar12 < 0) {
            if (pppppuVar34 + 0xd == pppppuVar36) {
              FUN_006db1d8(&local_d0,0);
              plVar50 = *(long **)(lVar17 + 0x40);
              plVar49 = *(long **)(lVar17 + 0x48);
              if (plVar50 != plVar49) goto LAB_006d4810;
              goto LAB_006d5ad8;
            }
            iVar12 = *(int *)((long)pppppuVar34 + 0x84);
            pppppuVar34 = pppppuVar34 + 0xd;
          }
          pppppppuVar60 = (ulong *******)0x0;
LAB_006d479c:
          FUN_006db1d8(&local_d0,pppppppuVar60);
          goto LAB_006d4830;
        }
      }
      else {
        do {
          iVar12 = *(int *)(lVar41 + 0x1c);
          pppppppuVar60 = (ulong *******)&pppppppuStack_c8;
          pppppppuVar51 = pppppppuStack_c8;
          if (-1 < iVar12) {
            while (pppppppuVar16 = pppppppuVar60, pppppppuVar51 != (ulong *******)0x0) {
              while (pppppppuVar16 = pppppppuVar51, *(int *)((long)pppppppuVar16 + 0x1c) <= iVar12)
              {
                if (iVar12 <= *(int *)((long)pppppppuVar16 + 0x1c)) goto LAB_006d441c;
                pppppppuVar51 = (ulong *******)pppppppuVar16[1];
                if ((ulong *******)pppppppuVar16[1] == (ulong *******)0x0) {
                  pppppppuVar60 = pppppppuVar16 + 1;
                  goto LAB_006d4478;
                }
              }
              pppppppuVar60 = pppppppuVar16;
              pppppppuVar51 = (ulong *******)*pppppppuVar16;
            }
LAB_006d4478:
            ppppppuVar35 = (ulong ******)FUN_0086ab34(0x20);
            *(int *)((long)ppppppuVar35 + 0x1c) = iVar12;
            *ppppppuVar35 = (ulong *****)0x0;
            ppppppuVar35[1] = (ulong *****)0x0;
            ppppppuVar35[2] = (ulong *****)pppppppuVar16;
            *pppppppuVar60 = ppppppuVar35;
            if ((ulong *******)*local_d0 != (ulong *******)0x0) {
              local_d0 = (ulong *******)*local_d0;
              ppppppuVar35 = *pppppppuVar60;
            }
            FUN_003232f4(pppppppuStack_c8,ppppppuVar35);
            local_c0 = (ulong ******)((long)local_c0 + 1);
          }
LAB_006d441c:
          lVar41 = lVar41 + 0x68;
        } while (lVar41 != lVar53);
        pppppuVar34 = ppppppuVar33[0xf];
        pppppuVar36 = ppppppuVar33[0x10];
        if (pppppuVar34 != pppppuVar36) {
          if (pppppppuStack_c8 == (ulong *******)0x0) goto LAB_006d4778;
          do {
            iVar12 = *(int *)((long)pppppuVar34 + 0x1c);
            pppppppuVar51 = pppppppuStack_c8;
            if (-1 < iVar12) {
              do {
                if (*(int *)((long)pppppppuVar51 + 0x1c) <= iVar12) {
                  if (iVar12 <= *(int *)((long)pppppppuVar51 + 0x1c)) break;
                  pppppppuVar51 = pppppppuVar51 + 1;
                }
                pppppppuVar51 = (ulong *******)*pppppppuVar51;
                pppppppuVar60 = pppppppuStack_c8;
                if (pppppppuVar51 == (ulong *******)0x0) goto LAB_006d479c;
              } while( true );
            }
            pppppuVar34 = pppppuVar34 + 0xd;
          } while (pppppuVar34 != pppppuVar36);
        }
      }
      FUN_006db1d8(&local_d0,pppppppuStack_c8);
      plVar50 = *(long **)(lVar17 + 0x40);
      plVar49 = *(long **)(lVar17 + 0x48);
      if (plVar50 != plVar49) {
LAB_006d4810:
        plVar21 = plVar50;
        if (0x1000 < *(uint *)(DAT_0095fff0 + 0x21660c8)) goto LAB_006d4830;
        do {
          if (*(long *)(*(long *)(*plVar21 + 0x28) + (ulong)*(uint *)(DAT_0095fff0 + 0x21660c8)) !=
              0) goto LAB_006d4830;
          plVar21 = plVar21 + 1;
        } while (plVar21 != plVar49);
      }
LAB_006d5ad8:
                    /* catch() { ... } // from try @ 006d5aa0 with catch @ 006d5adc */
      puVar13 = &DAT_00986940;
      uVar43 = plVar15[9];
      if (DAT_00986940 == (undefined8 *)0x0) {
        puVar26 = &DAT_00986940;
      }
      else {
        puVar40 = &DAT_00986940;
        puVar26 = DAT_00986940;
        do {
          puVar22 = puVar26;
          if ((ulong)puVar26[4] < uVar43) {
            puVar22 = puVar40;
            puVar26 = puVar26 + 1;
          }
          puVar26 = (undefined8 *)*puVar26;
          puVar40 = puVar22;
        } while (puVar26 != (undefined8 *)0x0);
        puVar26 = &DAT_00986940;
        if (((undefined8 **)puVar22 != &DAT_00986940) && ((ulong)puVar22[4] <= uVar43)) {
          puVar26 = puVar22;
        }
      }
      if ((undefined8 **)puVar26 == &DAT_00986940) {
        lVar53 = *(long *)(lVar17 + 0x10);
LAB_006d5b68:
        lVar41 = *(long *)(lVar53 + 0x78);
        lVar53 = *(long *)(lVar53 + 0x80);
        plVar21 = (long *)FUN_0086ab34(0x28);
        plVar21[2] = 0;
        pppppppuVar60 = (ulong *******)(plVar21 + 3);
        *pppppppuVar60 = (ulong ******)0x0;
        plVar21[1] = 0;
        *(undefined1 *)(plVar21 + 4) = 0;
        *plVar21 = (long)&PTR_FUN_00878958;
        FUN_006ba5ec(pppppppuVar60,
                     (((ulong)(lVar53 - lVar41) >> 3) * 0x4ec4ec4ec4ec4ec5 +
                     ((ulong)((long)plVar49 - (long)plVar50) >> 3)) * 0x200 + 0x10000);
        puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cbc8);
        uVar3 = *puVar20;
        *puVar20 = 1;
        uVar19 = (*(code *)(DAT_0095fff0 + 0x1550a50))(*(undefined8 *)(lVar17 + 0x30));
        *puVar20 = uVar3;
        if (uVar19 == 0) {
          uVar54 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 006d7680 with catch @ 006d75f4 */
          uVar57 = FUN_006db09c();
          FUN_0081c2fc(&local_d0,uVar57,pppppppuVar14 + 8);
          FUN_00825718(uVar54,&local_d0);
          if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006d7dfc;
        }
        (*(code *)(DAT_0095fff0 + 0x15b6970))(plVar15,uVar19);
        plVar15[9] = uVar43;
                    /* catch() { ... } // from try @ 006d5ce8 with catch @ 006d5c54 */
        (*(code *)(DAT_0095fff0 + 0x15b3ee4))(plVar15);
        plVar15[9] = uVar19;
        if (((ulong)pppppppuVar14[8] & 1) == 0) {
          pppppppuStack_c8 = (ulong *******)pppppppuVar14[9];
          local_d0 = (ulong *******)pppppppuVar14[8];
          local_c0 = pppppppuVar14[10];
        }
        else {
          FUN_002f188c(&local_d0,pppppppuVar14[10],pppppppuVar14[9]);
        }
        ppppppuStack_b8 = *(ulong *******)(lVar17 + 0x10);
        pppppppuStack_b0 = *(ulong ********)(lVar17 + 0x18);
        if (pppppppuStack_b0 != (ulong *******)0x0) {
          FUN_0086d320(1,pppppppuStack_b0 + 1);
        }
        local_a8 = pppppppuVar60;
        plStack_a0 = plVar21;
        FUN_0086d320(1,plVar21 + 1);
        local_98 = *(long **)(lVar17 + 0x20);
        plStack_90 = *(long **)(lVar17 + 0x28);
        if (plStack_90 != (long *)0x0) {
                    /* try { // try from 006d5cd8 to 007d5ce7 has its CatchHandler @ 006d5d14 */
          FUN_0086d320(1,plStack_90 + 1);
        }
        FUN_006d1268(uVar19,&local_d0);
        plVar15 = plStack_90;
                    /* try { // try from 006d5ce8 to 007d5d3f has its CatchHandler @ 006d5c54 */
        if ((plStack_90 != (long *)0x0) &&
           (lVar53 = FUN_0086d350(0xffffffffffffffff,plStack_90 + 1), lVar53 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
                    /* catch() { ... } // from try @ 006d5cd8 with catch @ 006d5d14 */
          FUN_00825464(plVar15);
        }
        plVar15 = plStack_a0;
        if ((plStack_a0 != (long *)0x0) &&
           (lVar53 = FUN_0086d350(0xffffffffffffffff,plStack_a0 + 1), lVar53 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_00825464(plVar15);
        }
        pppppppuVar60 = pppppppuStack_b0;
        if ((pppppppuStack_b0 != (ulong *******)0x0) &&
           (lVar53 = FUN_0086d350(0xffffffffffffffff,pppppppuStack_b0 + 1), lVar53 == 0)) {
          (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
          FUN_00825464(pppppppuVar60);
        }
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        pppppppuVar51 = *(ulong ********)(lVar17 + 0x18);
        pppppppuVar60 = *(ulong ********)(lVar17 + 0x10);
        local_d0 = pppppppuVar60;
        pppppppuStack_c8 = pppppppuVar51;
        if (pppppppuVar51 != (ulong *******)0x0) {
          FUN_0086d320(1,pppppppuVar51 + 1);
        }
        local_c0 = *(ulong *******)(lVar17 + 0x20);
        ppppppuStack_b8 = *(ulong *******)(lVar17 + 0x28);
        puVar26 = DAT_00986940;
        if (ppppppuStack_b8 != (ulong ******)0x0) {
          FUN_0086d320(1,(long)ppppppuStack_b8 + 8);
          puVar26 = DAT_00986940;
        }
        while (puVar40 = puVar13, puVar26 != (undefined8 *)0x0) {
          while (puVar22 = puVar26, puVar13 = puVar22, (ulong)puVar22[4] <= uVar19) {
            if (uVar19 <= (ulong)puVar22[4]) goto LAB_006d646c;
            puVar26 = (undefined8 *)puVar22[1];
            if ((undefined8 *)puVar22[1] == (undefined8 *)0x0) {
              puVar40 = puVar22 + 1;
              goto LAB_006d5e0c;
            }
          }
          puVar26 = (undefined8 *)*puVar22;
        }
LAB_006d5e0c:
        puVar22 = (undefined8 *)FUN_0086ab34(0x48);
        puVar22[4] = uVar19;
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = puVar13;
        puVar22[6] = 0;
        puVar22[5] = 0;
        puVar22[8] = 0;
        puVar22[7] = 0;
        *puVar40 = puVar22;
        puVar13 = puVar22;
        if ((long *)*DAT_00986938 != (long *)0x0) {
          puVar13 = (undefined8 *)*puVar40;
          DAT_00986938 = (long *)*DAT_00986938;
        }
        FUN_003232f4(DAT_00986940,puVar13);
        DAT_00986948 = DAT_00986948 + 1;
        pppppppuVar60 = local_d0;
        pppppppuVar51 = pppppppuStack_c8;
LAB_006d646c:
        plVar15 = (long *)puVar22[6];
                    /* try { // try from 006d6470 to 007d64c7 has its CatchHandler @ 006d63e4 */
        local_d0 = (ulong *******)0x0;
        pppppppuStack_c8 = (ulong *******)0x0;
        puVar22[6] = pppppppuVar51;
        puVar22[5] = pppppppuVar60;
        if ((plVar15 != (long *)0x0) &&
           (lVar53 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar53 == 0)) {
                    /* catch() { ... } // from try @ 006d6460 with catch @ 006d649c */
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_00825464(plVar15);
        }
        ppppppuVar35 = ppppppuStack_b8;
        ppppppuVar33 = local_c0;
        plVar15 = (long *)puVar22[8];
        local_c0 = (ulong ******)0x0;
        ppppppuStack_b8 = (ulong ******)0x0;
        puVar22[8] = ppppppuVar35;
        puVar22[7] = ppppppuVar33;
        if ((plVar15 != (long *)0x0) &&
           (lVar53 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar53 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          FUN_00825464(plVar15);
        }
        ppppppuVar33 = ppppppuStack_b8;
        if ((ppppppuStack_b8 != (ulong ******)0x0) &&
           (lVar53 = FUN_0086d350(0xffffffffffffffff,ppppppuStack_b8 + 1), lVar53 == 0)) {
          (*(code *)(*ppppppuVar33)[2])(ppppppuVar33);
          FUN_00825464(ppppppuVar33);
        }
        pppppppuVar60 = pppppppuStack_c8;
        if ((pppppppuStack_c8 != (ulong *******)0x0) &&
           (lVar53 = FUN_0086d350(0xffffffffffffffff,pppppppuStack_c8 + 1), lVar53 == 0)) {
          (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
          FUN_00825464(pppppppuVar60);
        }
        lVar53 = FUN_0086d350(0xffffffffffffffff,plVar21 + 1);
        if (lVar53 == 0) {
          (**(code **)(*plVar21 + 0x10))(plVar21);
          FUN_00825464(plVar21);
        }
      }
      else {
        lVar53 = *(long *)(lVar17 + 0x10);
        if ((puVar26[5] != *(long *)(lVar17 + 0x10)) ||
           (lVar53 = puVar26[5], puVar26[7] != *(long *)(lVar17 + 0x20))) goto LAB_006d5b68;
      }
      if ((undefined8 **)DAT_00986920 == &DAT_00986928) {
        puVar52 = (ulong *)0x0;
LAB_006d6b34:
        puVar25 = puVar52;
        uVar32 = 1;
      }
      else {
        puVar52 = (ulong *)0x0;
        puVar58 = (ulong *)0x0;
        puVar66 = (ulong *)0x0;
        puVar13 = DAT_00986920;
        do {
          if (*(int *)(puVar13 + 6) == *(int *)(pppppppuVar14 + 7)) {
            pppppppuStack_c8 = (ulong *******)puVar13[6];
            local_d0 = (ulong *******)puVar13[5];
            uVar43 = puVar13[4];
            if (puVar52 < puVar58) {
              *puVar52 = uVar43;
              puVar52[2] = (ulong)pppppppuStack_c8;
              puVar52[1] = (ulong)local_d0;
              puVar52 = puVar52 + 3;
              goto LAB_006d65e8;
            }
            lVar53 = (long)puVar52 - (long)puVar66 >> 3;
            uVar19 = lVar53 * -0x5555555555555555 + 1;
            if (0xaaaaaaaaaaaaaaa < uVar19) goto LAB_006d73f4;
            lVar41 = (long)puVar58 - (long)puVar66 >> 3;
            uVar27 = lVar41 * 0x5555555555555556;
            if (uVar27 < uVar19 || uVar27 - uVar19 == 0) {
              uVar27 = uVar19;
            }
            if (0x555555555555554 < (ulong)(lVar41 * -0x5555555555555555)) {
              uVar27 = 0xaaaaaaaaaaaaaaa;
            }
            if (uVar27 == 0) {
              lVar41 = 0;
            }
            else {
                    /* catch() { ... } // from try @ 006d66d0 with catch @ 006d6644 */
              if (0xaaaaaaaaaaaaaaa < uVar27) {
                if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                goto LAB_006d7dfc;
              }
              lVar41 = FUN_0086ab34(uVar27 * 0x18);
            }
            puVar39 = (ulong *)(lVar41 + lVar53 * 8);
            *puVar39 = uVar43;
            puVar39[2] = (ulong)pppppppuStack_c8;
            puVar39[1] = (ulong)local_d0;
            puVar25 = puVar39;
            for (; puVar52 != puVar66; puVar52 = puVar52 + -3) {
              uVar19 = puVar52[-2];
              uVar43 = puVar52[-3];
              puVar25[-1] = puVar52[-1];
              puVar25[-2] = uVar19;
              puVar25[-3] = uVar43;
              puVar25 = puVar25 + -3;
            }
            puVar58 = (ulong *)(lVar41 + uVar27 * 0x18);
            puVar52 = puVar39 + 3;
            if (puVar66 != (ulong *)0x0) {
                    /* try { // try from 006d66c0 to 007d66cf has its CatchHandler @ 006d66fc */
              free(puVar66);
            }
                    /* try { // try from 006d66d0 to 007d6727 has its CatchHandler @ 006d6644 */
            puVar26 = (undefined8 *)puVar13[1];
            if ((undefined8 *)puVar13[1] == (undefined8 *)0x0) goto LAB_006d66d8;
LAB_006d65f0:
            do {
              puVar40 = puVar26;
              puVar26 = (undefined8 *)*puVar40;
            } while ((undefined8 *)*puVar40 != (undefined8 *)0x0);
          }
          else {
LAB_006d65e8:
            puVar26 = (undefined8 *)puVar13[1];
            puVar25 = puVar66;
            if ((undefined8 *)puVar13[1] != (undefined8 *)0x0) goto LAB_006d65f0;
LAB_006d66d8:
            do {
              puVar40 = (undefined8 *)puVar13[2];
              bVar9 = (undefined8 *)*puVar40 != puVar13;
              puVar13 = puVar40;
            } while (bVar9);
          }
          puVar66 = puVar25;
          puVar13 = puVar40;
        } while ((undefined8 **)puVar40 != &DAT_00986928);
        if (puVar25 == puVar52) goto LAB_006d6b34;
        uVar43 = 0;
                    /* catch() { ... } // from try @ 006d66c0 with catch @ 006d66fc */
        bVar9 = false;
        do {
          uVar19 = *puVar66;
          puVar13 = &DAT_00986928;
          puVar26 = DAT_00986928;
          if (DAT_00986928 == (undefined8 *)0x0) {
LAB_006d6758:
            puVar40 = &DAT_00986928;
          }
          else {
            do {
              puVar40 = puVar26;
              puVar22 = puVar26;
              if ((ulong)puVar26[4] < uVar19) {
                puVar40 = puVar13;
                puVar22 = puVar26 + 1;
              }
              puVar13 = puVar40;
              puVar26 = (undefined8 *)*puVar22;
            } while ((undefined8 *)*puVar22 != (undefined8 *)0x0);
            if (((undefined8 **)puVar40 == &DAT_00986928) || (uVar19 < (ulong)puVar40[4]))
            goto LAB_006d6758;
          }
          if (((((undefined8 **)puVar40 != &DAT_00986928) &&
               (uVar27 = puVar40[5], uVar27 == puVar66[1])) && (*(ulong *)(uVar27 + 0x68) == uVar19)
              ) && (*(int *)(uVar27 + 0x98) == *(int *)(pppppppuVar14 + 7))) {
            FUN_006d14b4(&local_1b0);
            pppppppuVar60 = local_1b0;
            if ((local_1b0 != pppppppuStack_1a8) && (DAT_00986ae8 != (ulong ******)0x0)) {
              uVar19 = (long)DAT_00986ae8 - 1;
              bVar8 = true;
              pppppppuVar51 = local_1b0;
              if (((ulong)DAT_00986ae8 & uVar19) == 0) {
LAB_006d67e0:
                do {
                  ppppppuVar33 = *pppppppuVar51;
                  plVar15 = *(long **)(DAT_00986ae0 + ((ulong)ppppppuVar33 & uVar19) * 8);
                  if (plVar15 != (long *)0x0) {
LAB_006d6800:
                    plVar15 = (long *)*plVar15;
                    if (plVar15 == (long *)0x0) goto LAB_006d67d0;
                    if ((ulong ******)plVar15[1] != ppppppuVar33) {
                      if (((ulong)plVar15[1] & uVar19) != ((ulong)ppppppuVar33 & uVar19))
                      goto LAB_006d67d0;
                      goto LAB_006d6800;
                    }
                    if ((ulong ******)plVar15[2] != ppppppuVar33) goto LAB_006d6800;
                    if ((plVar15[7] != *(long *)(lVar17 + 0x10)) ||
                       (plVar15[0xb] != *(long *)(lVar17 + 0x20))) goto LAB_006d67d0;
                    pppppppuVar51 = pppppppuVar51 + 1;
                    if (pppppppuVar51 != pppppppuStack_1a8) goto LAB_006d67e0;
LAB_006d68f8:
                    if (!bVar8) break;
                    goto joined_r0x006d6970;
                  }
LAB_006d67d0:
                  pppppppuVar51 = pppppppuVar51 + 1;
                  bVar8 = false;
                } while (pppppppuVar51 != pppppppuStack_1a8);
              }
              else {
LAB_006d6868:
                do {
                  ppppppuVar35 = *pppppppuVar51;
                  ppppppuVar33 = ppppppuVar35;
                  if (DAT_00986ae8 <= ppppppuVar35) {
                    uVar19 = 0;
                    if (DAT_00986ae8 != (ulong ******)0x0) {
                      uVar19 = (ulong)ppppppuVar35 / (ulong)DAT_00986ae8;
                    }
                    ppppppuVar33 = (ulong ******)((long)ppppppuVar35 - uVar19 * (long)DAT_00986ae8);
                  }
                  plVar15 = *(long **)(DAT_00986ae0 + (long)ppppppuVar33 * 8);
                  if (plVar15 != (long *)0x0) {
                    do {
                      while( true ) {
                        plVar15 = (long *)*plVar15;
                        if (plVar15 == (long *)0x0) goto LAB_006d6858;
                        ppppppuVar18 = (ulong ******)plVar15[1];
                        if (ppppppuVar18 != ppppppuVar35) break;
                        if ((ulong ******)plVar15[2] == ppppppuVar35) {
                          if ((plVar15[7] == *(long *)(lVar17 + 0x10)) &&
                             (plVar15[0xb] == *(long *)(lVar17 + 0x20))) {
                            pppppppuVar51 = pppppppuVar51 + 1;
                            if (pppppppuVar51 != pppppppuStack_1a8) goto LAB_006d6868;
                            goto LAB_006d68f8;
                          }
                          goto LAB_006d6858;
                        }
                      }
                      if (DAT_00986ae8 <= ppppppuVar18) {
                        uVar19 = 0;
                        if (DAT_00986ae8 != (ulong ******)0x0) {
                          uVar19 = (ulong)ppppppuVar18 / (ulong)DAT_00986ae8;
                        }
                        ppppppuVar18 = (ulong ******)
                                       ((long)ppppppuVar18 - uVar19 * (long)DAT_00986ae8);
                      }
                    /* catch() { ... } // from try @ 006d6918 with catch @ 006d688c */
                    } while (ppppppuVar18 == ppppppuVar33);
                  }
LAB_006d6858:
                  pppppppuVar51 = pppppppuVar51 + 1;
                  bVar8 = false;
                } while (pppppppuVar51 != pppppppuStack_1a8);
              }
            }
            if (uVar43 < 2) {
                    /* try { // try from 006d6918 to 007d696f has its CatchHandler @ 006d688c */
              uVar31 = *puVar66;
              uVar19 = (*(code *)(DAT_0095fff0 + 0x1644484))(uVar27);
                    /* catch() { ... } // from try @ 006d6908 with catch @ 006d6944 */
              if ((((uVar19 & 1) == 0) || (0x10000 < *(uint *)(DAT_0095fff0 + 0x218c8e8))) ||
                 (plVar15 = *(long **)(uVar31 + *(uint *)(DAT_0095fff0 + 0x218c8e8)),
                 plVar15 == (long *)0x0)) {
LAB_006d6968:
                bVar9 = true;
              }
              else {
                plVar15 = (long *)*plVar15;
                if (plVar15 != (long *)0x0) {
                  lVar53 = 0x1001;
                  do {
                    lVar53 = lVar53 + -1;
                    if ((lVar53 == 0) ||
                       ((0.0 < *(float *)(plVar15 + 5) &&
                        ((*(ushort *)((long)plVar15 + 0x42) >> 1 & 1) == 0)))) goto LAB_006d6968;
                    plVar15 = (long *)*plVar15;
                  } while (plVar15 != (long *)0x0);
                }
                (*(code *)(DAT_0095fff0 + 0x164378c))(uVar27);
                FUN_006ceb30(uVar27,*(undefined4 *)(pppppppuVar14 + 7));
                uVar54 = *(undefined8 *)(uVar27 + 0x68);
                if (((ulong)pppppppuVar14[8] & 1) == 0) {
                  pppppppuStack_c8 = (ulong *******)pppppppuVar14[9];
                  local_d0 = (ulong *******)pppppppuVar14[8];
                  local_c0 = pppppppuVar14[10];
                }
                else {
                  FUN_002f188c(&local_d0,pppppppuVar14[10],pppppppuVar14[9]);
                }
                ppppppuStack_b8 = *(ulong *******)(lVar17 + 0x10);
                pppppppuStack_b0 = *(ulong ********)(lVar17 + 0x18);
                if (pppppppuStack_b0 != (ulong *******)0x0) {
                  FUN_0086d320(1,pppppppuStack_b0 + 1);
                }
                local_a8 = (ulong *******)0x0;
                plStack_a0 = (long *)0x0;
                local_98 = *(long **)(lVar17 + 0x20);
                plStack_90 = *(long **)(lVar17 + 0x28);
                if (plStack_90 != (long *)0x0) {
                  FUN_0086d320(1,plStack_90 + 1);
                }
                FUN_006d1268(uVar54,&local_d0);
                plVar15 = plStack_90;
                if ((plStack_90 != (long *)0x0) &&
                   (lVar53 = FUN_0086d350(0xffffffffffffffff,plStack_90 + 1), lVar53 == 0)) {
                  (**(code **)(*plVar15 + 0x10))(plVar15);
                  FUN_00825464(plVar15);
                }
                plVar15 = plStack_a0;
                if ((plStack_a0 != (long *)0x0) &&
                   (lVar53 = FUN_0086d350(0xffffffffffffffff,plStack_a0 + 1), lVar53 == 0)) {
                    /* catch() { ... } // from try @ 006d6b4c with catch @ 006d6ac0 */
                  (**(code **)(*plVar15 + 0x10))(plVar15);
                  FUN_00825464(plVar15);
                }
                pppppppuVar60 = pppppppuStack_b0;
                if ((pppppppuStack_b0 != (ulong *******)0x0) &&
                   (lVar53 = FUN_0086d350(0xffffffffffffffff,pppppppuStack_b0 + 1), lVar53 == 0)) {
                  (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
                  FUN_00825464(pppppppuVar60);
                }
                if (((ulong)local_d0 & 1) != 0) {
                  free(local_c0);
                }
                uVar43 = uVar43 + 1;
                pppppppuVar60 = local_1b0;
              }
            }
            else {
              bVar9 = true;
                    /* try { // try from 006d6908 to 007d6917 has its CatchHandler @ 006d6944 */
            }
joined_r0x006d6970:
            if (pppppppuVar60 != (ulong *******)0x0) {
              free(pppppppuVar60);
            }
          }
          puVar66 = puVar66 + 3;
        } while (puVar66 != puVar52);
        uVar32 = 1;
        if (bVar9) {
          uVar32 = 2;
        }
      }
      local_d0 = pppppppuVar14 + 8;
                    /* try { // try from 006d6b3c to 007d6b4b has its CatchHandler @ 006d6b78 */
                    /* try { // try from 006d6b4c to 007d6ba3 has its CatchHandler @ 006d6ac0 */
      lVar17 = FUN_006d1010(&DAT_009869b0,local_d0,&DAT_0017b004,&local_d0,&local_1b0);
      *(undefined4 *)(lVar17 + 0x38) = uVar32;
      if (puVar25 != (ulong *)0x0) goto LAB_006d70b8;
    }
    else {
LAB_006d4830:
      local_160 = (ulong *)0x0;
      local_158 = (ulong *)0x0;
      local_150 = 0;
      plVar50 = DAT_00986af0;
      if (local_148 == local_140) {
        uVar43 = 0;
      }
      else if ((4 < *(byte *)(plVar15 + 4)) ||
              (uVar43 = 1, (1 << (ulong)(*(byte *)(plVar15 + 4) & 0x1f) & 0x1aU) == 0)) {
        uVar54 = *(undefined8 *)(plVar15[9] + 8);
        uVar57 = *(undefined8 *)(*(long *)(lVar17 + 0x30) + 8);
        uVar11 = FUN_00715364(*(undefined8 *)(lVar17 + 0x10));
        uVar43 = FUN_006d8980(uVar54,uVar57,uVar11 & 1);
        uVar43 = uVar43 & 0xffffffff;
        plVar50 = DAT_00986af0;
      }
      DAT_00986af0 = plVar50;
      if (plVar50 != (long *)0x0) {
        do {
          bVar2 = *(byte *)param_1;
          bVar10 = *(byte *)(plVar50 + 3);
          ppppppuVar18 = (ulong ******)plVar50[4];
          ppppppuVar35 = (ulong ******)(ulong)(bVar10 >> 1);
          ppppppuVar33 = ppppppuVar35;
          if ((bVar10 & 1) != 0) {
            ppppppuVar33 = ppppppuVar18;
          }
          ppppppuVar37 = (ulong ******)(ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            ppppppuVar37 = param_1[1];
          }
          if (ppppppuVar33 == ppppppuVar37) {
            ppppppuVar33 = (ulong ******)((long)param_1 + 1);
            if ((bVar2 & 1) != 0) {
              ppppppuVar33 = param_1[2];
            }
            if ((bVar10 & 1) == 0) {
              if (1 < bVar10) {
                pbVar42 = (byte *)((long)plVar50 + 0x19);
                do {
                  if (*pbVar42 != *(byte *)ppppppuVar33) goto LAB_006d48c0;
                  ppppppuVar35 = (ulong ******)((long)ppppppuVar35 + -1);
                  pbVar42 = pbVar42 + 1;
                  ppppppuVar33 = (ulong ******)((long)ppppppuVar33 + 1);
                } while (ppppppuVar35 != (ulong ******)0x0);
                if ((bVar10 & 1) != 0) goto LAB_006d4954;
              }
              pppppppuStack_1a8 = (ulong *******)plVar50[4];
              local_1b0 = (ulong *******)plVar50[3];
              local_1a0 = (ulong ******)plVar50[5];
            }
            else {
              iVar12 = memcmp((void *)plVar50[5],ppppppuVar33,(size_t)ppppppuVar18);
              if (iVar12 != 0) goto LAB_006d48c0;
LAB_006d4954:
              FUN_002f188c(&local_1b0,plVar50[5],ppppppuVar18);
            }
            local_198 = (ulong ******)plVar50[6];
            local_190 = (ulong ******)plVar50[7];
            local_188 = (long *)plVar50[8];
            if (local_188 != (long *)0x0) {
              FUN_0086d320(1,local_188 + 1);
            }
            local_180 = (long *)plVar50[9];
            local_178 = (ulong ******)plVar50[10];
            if (local_178 != (ulong ******)0x0) {
              FUN_0086d320(1,local_178 + 1);
            }
            local_170 = (ulong ******)plVar50[0xb];
            local_168 = (long *)plVar50[0xc];
            if (local_168 != (long *)0x0) {
              FUN_0086d320(1,local_168 + 1);
            }
            plVar49 = plVar50 + 2;
            lVar53 = *plVar49;
            if ((((local_190 == (ulong ******)0x0) ||
                 (uVar19 = FUN_00715448(local_190,*(undefined8 *)(lVar17 + 0x10)), (uVar19 & 1) == 0
                 )) && (uVar19 = FUN_006d2a60(&local_1b0,*(undefined8 *)(lVar17 + 0x10),lVar53),
                       (uVar19 & 1) == 0)) ||
               ((ulong ******)(*(long *)(lVar17 + 0x48) - *(long *)(lVar17 + 0x40) >> 3) <=
                local_198)) {
LAB_006d4b30:
              bVar9 = false;
              uVar43 = 0;
              plVar49 = local_168;
            }
            else {
              uVar19 = FUN_006d2a60(&local_1b0,*(undefined8 *)(lVar17 + 0x10),*plVar49);
              lVar53 = *plVar49;
              lVar41 = *(long *)(*(long *)(lVar17 + 0x40) + (long)local_198 * 8);
              if ((uVar19 & 1) == 0) {
                piVar28 = *(int **)(lVar53 + 0x68);
                piVar45 = *(int **)(lVar41 + 0x68);
                if ((piVar28 != piVar45) &&
                   (((piVar28 == (int *)0x0 || (piVar45 == (int *)0x0)) ||
                    ((*piVar28 != *piVar45 || (piVar28[2] != piVar45[2])))))) goto LAB_006d4b30;
              }
              if (*(uint *)(DAT_0095fff0 + 0x34e23c0) < 0x1001) {
                if (*(uint *)(DAT_0095fff0 + 0x34e23c4) < 0x1001) {
                  lVar41 = *(long *)(lVar41 + 0x28);
                  piVar28 = *(int **)(lVar41 + (ulong)*(uint *)(DAT_0095fff0 + 0x34e23c0));
                  if (((piVar28 == (int *)0x0) ||
                      (((0xffffffbf < *piVar28 - 0x41U && (*(long *)(piVar28 + 6) != 0)) &&
                       ((lVar46 = *(long *)(lVar53 + (ulong)*(uint *)(DAT_0095fff0 + 0x34e23c4)),
                        lVar46 == 0 ||
                        ((*(int *)(lVar46 + 4) == *piVar28 && (*(long *)(lVar46 + 8) != 0)))))))) &&
                     ((uVar11 = *(uint *)(DAT_0095fff0 + 0x21660c8), uVar11 < 0x1001 &&
                      ((*(long *)(*(long *)(lVar53 + 0x28) + (ulong)uVar11) == 0 &&
                       (*(long *)(lVar41 + (ulong)uVar11) == 0)))))) {
                    FUN_006d8d54(&local_d0,plVar49);
                    FUN_006d8b24(&local_160,&local_d0);
                    FUN_006d8e10(&local_d0);
                    bVar9 = true;
                    plVar49 = local_168;
                    goto joined_r0x006d4af0;
                  }
                }
                goto LAB_006d4b30;
              }
              bVar9 = false;
              uVar43 = 0;
              plVar49 = local_168;
            }
joined_r0x006d4af0:
            local_168 = plVar49;
            if ((plVar49 != (long *)0x0) &&
               (lVar53 = FUN_0086d350(0xffffffffffffffff,plVar49 + 1), lVar53 == 0)) {
              (**(code **)(*plVar49 + 0x10))(plVar49);
              FUN_00825464(plVar49);
            }
            ppppppuVar33 = local_178;
            if ((local_178 != (ulong ******)0x0) &&
               (lVar53 = FUN_0086d350(0xffffffffffffffff,local_178 + 1), lVar53 == 0)) {
              (*(code *)(*ppppppuVar33)[2])(ppppppuVar33);
              FUN_00825464(ppppppuVar33);
            }
            plVar49 = local_188;
            if ((local_188 != (long *)0x0) &&
               (lVar53 = FUN_0086d350(0xffffffffffffffff,local_188 + 1), lVar53 == 0)) {
              (**(code **)(*plVar49 + 0x10))(plVar49);
              FUN_00825464(plVar49);
            }
            if (((ulong)local_1b0 & 1) != 0) {
              free(local_1a0);
            }
            if (!bVar9) break;
          }
LAB_006d48c0:
          plVar50 = (long *)*plVar50;
        } while (plVar50 != (long *)0x0);
      }
      puVar66 = local_158;
      puVar52 = local_160;
      if (((uVar43 & 1) == 0) || (local_160 == local_158)) {
        bVar10 = *(byte *)(plVar15 + 4);
        if ((bVar10 < 6) &&
           ((uVar43 = FUN_00715364(*(undefined8 *)(lVar17 + 0x10)), (uVar43 & 1) == 0 &&
            (*(char *)(*(long *)(lVar17 + 0x10) + 0x100) != '\0')))) {
          pppppppuVar60 = pppppppuVar14 + 8;
          local_e8 = (ulong *)0x0;
          local_e0 = (ulong *)0x0;
          local_d8 = (ulong *)0x0;
          puVar13 = (undefined8 *)FUN_006e0310(&DAT_00986890);
          if (DAT_00986860 == &DAT_00986868) {
            puVar52 = (ulong *)0x0;
          }
          else {
            puVar66 = (ulong *)0x0;
            puVar58 = (ulong *)0x0;
            puVar26 = DAT_00986860;
            puVar25 = (ulong *)0x0;
            do {
              puVar52 = puVar58;
              puVar39 = puVar25;
              puVar59 = local_e0;
              if (*(int *)(puVar26 + 5) == *(int *)(pppppppuVar14 + 7)) {
                uVar43 = puVar26[4];
                if (*(long *)(uVar43 + 0x68) == 0) {
                  if ((long **)puVar13 != &DAT_00986898) {
                    for (plVar50 = (long *)puVar13[8]; plVar50 != (long *)0x0;
                        plVar50 = (long *)*plVar50) {
                      if ((ulong)plVar50[4] <= uVar43) {
                        if (uVar43 <= (ulong)plVar50[4]) goto LAB_006d4f44;
                        plVar50 = plVar50 + 1;
                      }
                    }
                  }
                }
                else {
LAB_006d4f44:
                  if (puVar58 < puVar66) {
                    puVar52 = puVar58 + 1;
                    *puVar58 = uVar43;
                    puVar59 = puVar52;
                  }
                  else {
                    lVar41 = (long)puVar58 - (long)puVar25;
                    lVar53 = lVar41 >> 3;
                    uVar19 = lVar53 + 1;
                    if (uVar19 >> 0x3d != 0) {
                      if (*(long *)(lVar5 + 0x28) == local_78) {
                        FUN_003d8f2c(&local_e8);
LAB_006d73f4:
                        if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_006d7dfc;
                        FUN_006db520();
LAB_006d740c:
                        if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                          FUN_002e1818();
                        }
                      }
                      goto LAB_006d7dfc;
                    }
                    uVar27 = (long)puVar66 - (long)puVar25 >> 2;
                    if (uVar27 <= uVar19) {
                      uVar27 = uVar19;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)puVar66 - (long)puVar25)) {
                      uVar27 = 0x1fffffffffffffff;
                    }
                    if (uVar27 == 0) {
                      lVar46 = 0;
                      puVar39 = (ulong *)(lVar53 * 8);
                      *puVar39 = uVar43;
                    }
                    else {
                      if (uVar27 >> 0x3d != 0) goto LAB_006d740c;
                      lVar46 = FUN_0086ab34(uVar27 << 3);
                      puVar39 = (ulong *)(lVar46 + lVar53 * 8);
                      *puVar39 = puVar26[4];
                    }
                    puVar52 = puVar39 + 1;
                    if ((long)puVar58 - (long)puVar25 != 0) {
                      uVar43 = ((long)puVar58 - (long)puVar25) - 8;
                      if (0x147 < uVar43) {
                        puVar66 = puVar58 + -1;
                        uVar31 = (lVar46 + lVar41) - 8;
                        uVar19 = (long)puVar66 - (long)puVar25 & 0xfffffffffffffff8;
                        if (((uVar31 - uVar19 <= uVar31) &&
                            ((ulong *)((long)puVar66 - uVar19) <= puVar66)) &&
                           (0x1f < (ulong)((long)puVar58 + (-lVar41 - lVar46)))) {
                          uVar43 = (uVar43 >> 3) + 1;
                          uVar31 = uVar43 & 0x3ffffffffffffffc;
                          puVar59 = puVar39 + -uVar31;
                          puVar39 = puVar39 + -2;
                          puVar66 = puVar58 + -2;
                          uVar19 = uVar31;
                          do {
                            puVar6 = puVar66 + -1;
                            uVar70 = puVar66[-2];
                            uVar68 = puVar66[1];
                            uVar30 = *puVar66;
                            uVar19 = uVar19 - 4;
                            puVar66 = puVar66 + -4;
                            puVar39[-1] = *puVar6;
                            puVar39[-2] = uVar70;
                            puVar39[1] = uVar68;
                            *puVar39 = uVar30;
                            puVar39 = puVar39 + -4;
                          } while (uVar19 != 0);
                          puVar58 = puVar58 + -uVar31;
                          puVar39 = puVar59;
                          if (uVar43 == uVar31) goto LAB_006d503c;
                        }
                      }
                      do {
                        puVar58 = puVar58 + -1;
                        puVar39 = puVar39 + -1;
                        *puVar39 = *puVar58;
                      } while (puVar58 != puVar25);
                    }
LAB_006d503c:
                    puVar66 = (ulong *)(lVar46 + uVar27 * 8);
                    local_e8 = puVar39;
                    puVar59 = puVar52;
                    local_d8 = puVar66;
                    if (puVar25 != (ulong *)0x0) {
                      free(puVar25);
                    }
                  }
                }
              }
              local_e0 = puVar59;
              puVar40 = (undefined8 *)puVar26[1];
              puVar22 = puVar26;
              if ((undefined8 *)puVar26[1] == (undefined8 *)0x0) {
                do {
                  puVar26 = (undefined8 *)puVar22[2];
                  bVar9 = (undefined8 *)*puVar26 != puVar22;
                  puVar22 = puVar26;
                } while (bVar9);
              }
              else {
                do {
                  puVar26 = puVar40;
                  puVar40 = (undefined8 *)*puVar26;
                } while ((undefined8 *)*puVar26 != (undefined8 *)0x0);
              }
              puVar58 = puVar52;
              puVar25 = puVar39;
            } while (puVar26 != &DAT_00986868);
          }
          lVar53 = *(long *)(lVar17 + 0x10);
          lVar17 = 0x58;
          plVar50 = (long *)(lVar53 + 0x58);
          if (*(long *)(lVar53 + 0x68) != 0) {
            lVar17 = 0x68;
            plVar50 = (long *)(lVar53 + 0x68);
          }
          local_f8 = *(undefined8 *)(lVar53 + lVar17);
          local_f0 = (long *)plVar50[1];
          if (local_f0 != (long *)0x0) {
            FUN_0086d320(1,local_f0 + 1);
          }
          FUN_006ba954(&local_108,&local_f8);
          if (local_108 == 0) {
            bVar9 = false;
          }
          else {
            local_118 = (ulong *******)0x0;
            local_110 = 0;
            local_120 = (ulong *******)&local_118;
            for (puVar66 = local_e8; puVar66 != puVar52; puVar66 = puVar66 + 1) {
              ppppppuVar33 = *(ulong *******)(*puVar66 + 0x68);
              if (ppppppuVar33 != (ulong ******)0x0) {
                pppppppuVar51 = (ulong *******)&local_118;
                pppppppuVar16 = local_118;
                if (*(char *)ppppppuVar33 == '\x01') {
                  while (pppppppuVar55 = pppppppuVar51, pppppppuVar16 != (ulong *******)0x0) {
                    while (pppppppuVar51 = pppppppuVar16, pppppppuVar51[4] <= ppppppuVar33) {
                      if (ppppppuVar33 <= pppppppuVar51[4]) goto LAB_006d54ac;
                      pppppppuVar16 = (ulong *******)pppppppuVar51[1];
                      if ((ulong *******)pppppppuVar51[1] == (ulong *******)0x0) {
                        pppppppuVar55 = pppppppuVar51 + 1;
                        goto LAB_006d5514;
                      }
                    }
                    pppppppuVar16 = (ulong *******)*pppppppuVar51;
                  }
LAB_006d5514:
                  ppppppuVar35 = (ulong ******)FUN_0086ab34(0x28);
                  ppppppuVar35[4] = (ulong *****)ppppppuVar33;
                  *ppppppuVar35 = (ulong *****)0x0;
                  ppppppuVar35[1] = (ulong *****)0x0;
                  ppppppuVar35[2] = (ulong *****)pppppppuVar51;
                  *pppppppuVar55 = ppppppuVar35;
                  if ((ulong *******)*local_120 != (ulong *******)0x0) {
                    ppppppuVar35 = *pppppppuVar55;
                    local_120 = (ulong *******)*local_120;
                  }
                  FUN_003232f4(local_118,ppppppuVar35);
                  local_110 = local_110 + 1;
                }
                else {
                  FUN_006d14b4(&local_d0,ppppppuVar33);
                  pppppppuVar16 = pppppppuStack_c8;
                  for (pppppppuVar51 = local_d0; pppppppuVar51 != pppppppuVar16;
                      pppppppuVar51 = pppppppuVar51 + 1) {
                    ppppppuVar33 = *pppppppuVar51;
                    pppppppuVar55 = (ulong *******)&local_118;
                    pppppppuVar38 = local_118;
                    while (pppppppuVar65 = pppppppuVar55, pppppppuVar38 != (ulong *******)0x0) {
                      while (pppppppuVar55 = pppppppuVar38, pppppppuVar55[4] <= ppppppuVar33) {
                        if (ppppppuVar33 <= pppppppuVar55[4]) goto LAB_006d5578;
                        pppppppuVar38 = (ulong *******)pppppppuVar55[1];
                        if ((ulong *******)pppppppuVar55[1] == (ulong *******)0x0) {
                          pppppppuVar65 = pppppppuVar55 + 1;
                          goto LAB_006d55cc;
                        }
                      }
                      pppppppuVar38 = (ulong *******)*pppppppuVar55;
                    }
LAB_006d55cc:
                    ppppppuVar35 = (ulong ******)FUN_0086ab34(0x28);
                    ppppppuVar35[4] = (ulong *****)ppppppuVar33;
                    *ppppppuVar35 = (ulong *****)0x0;
                    ppppppuVar35[1] = (ulong *****)0x0;
                    ppppppuVar35[2] = (ulong *****)pppppppuVar55;
                    *pppppppuVar65 = ppppppuVar35;
                    if ((ulong *******)*local_120 != (ulong *******)0x0) {
                      ppppppuVar35 = *pppppppuVar65;
                      local_120 = (ulong *******)*local_120;
                    }
                    FUN_003232f4(local_118,ppppppuVar35);
                    local_110 = local_110 + 1;
LAB_006d5578:
                  }
                  if (local_d0 != (ulong *******)0x0) {
                    free(local_d0);
                  }
                }
              }
LAB_006d54ac:
                    /* catch() { ... } // from try @ 006d5470 with catch @ 006d54ac */
            }
            FUN_006d7e00(&local_d0,plVar15);
            pppppppuVar16 = pppppppuStack_c8;
                    /* catch() { ... } // from try @ 006d5480 with catch @ 006d53f4 */
            for (pppppppuVar51 = local_d0; pppppppuVar51 != pppppppuVar16;
                pppppppuVar51 = pppppppuVar51 + 1) {
              ppppppuVar33 = *pppppppuVar51;
              pppppppuVar55 = (ulong *******)&local_118;
              pppppppuVar38 = local_118;
              while (pppppppuVar65 = pppppppuVar55, pppppppuVar38 != (ulong *******)0x0) {
                while (pppppppuVar55 = pppppppuVar38, pppppppuVar55[4] <= ppppppuVar33) {
                  if (ppppppuVar33 <= pppppppuVar55[4]) goto LAB_006d5410;
                  pppppppuVar38 = (ulong *******)pppppppuVar55[1];
                  if ((ulong *******)pppppppuVar55[1] == (ulong *******)0x0) {
                    pppppppuVar65 = pppppppuVar55 + 1;
                    goto LAB_006d5464;
                  }
                }
                pppppppuVar38 = (ulong *******)*pppppppuVar55;
              }
LAB_006d5464:
              ppppppuVar35 = (ulong ******)FUN_0086ab34(0x28);
                    /* try { // try from 006d5470 to 007d547f has its CatchHandler @ 006d54ac */
              ppppppuVar35[4] = (ulong *****)ppppppuVar33;
              *ppppppuVar35 = (ulong *****)0x0;
              ppppppuVar35[1] = (ulong *****)0x0;
              ppppppuVar35[2] = (ulong *****)pppppppuVar55;
              *pppppppuVar65 = ppppppuVar35;
                    /* try { // try from 006d5480 to 007d54d7 has its CatchHandler @ 006d53f4 */
              if ((ulong *******)*local_120 != (ulong *******)0x0) {
                ppppppuVar35 = *pppppppuVar65;
                local_120 = (ulong *******)*local_120;
              }
              FUN_003232f4(local_118,ppppppuVar35);
              local_110 = local_110 + 1;
LAB_006d5410:
            }
            plVar49 = DAT_00986950;
            plVar50 = DAT_00986958;
            if (local_d0 != (ulong *******)0x0) {
              pppppppuStack_c8 = local_d0;
                    /* catch() { ... } // from try @ 006d56ac with catch @ 006d5620 */
              free(local_d0);
              plVar49 = DAT_00986950;
              plVar50 = DAT_00986958;
            }
            for (; pppppppuVar51 = local_118, plVar49 != plVar50; plVar49 = plVar49 + 2) {
              puVar26 = *(undefined8 **)(*plVar49 + 0x48);
              for (puVar13 = *(undefined8 **)(*plVar49 + 0x40); puVar13 != puVar26;
                  puVar13 = puVar13 + 1) {
                ppppppuVar33 = (ulong ******)*puVar13;
                pppppppuVar51 = (ulong *******)&local_118;
                pppppppuVar16 = local_118;
                while (pppppppuVar55 = pppppppuVar51, pppppppuVar16 != (ulong *******)0x0) {
                    /* try { // try from 006d569c to 007d56ab has its CatchHandler @ 006d56d8 */
                  while (pppppppuVar51 = pppppppuVar16, pppppppuVar51[4] <= ppppppuVar33) {
                    if (ppppppuVar33 <= pppppppuVar51[4]) goto LAB_006d5664;
                    /* try { // try from 006d56ac to 007d5703 has its CatchHandler @ 006d5620 */
                    pppppppuVar16 = (ulong *******)pppppppuVar51[1];
                    if ((ulong *******)pppppppuVar51[1] == (ulong *******)0x0) {
                      pppppppuVar55 = pppppppuVar51 + 1;
                      goto LAB_006d56b8;
                    }
                  }
                  pppppppuVar16 = (ulong *******)*pppppppuVar51;
                }
LAB_006d56b8:
                ppppppuVar35 = (ulong ******)FUN_0086ab34(0x28);
                ppppppuVar35[4] = (ulong *****)ppppppuVar33;
                *ppppppuVar35 = (ulong *****)0x0;
                ppppppuVar35[1] = (ulong *****)0x0;
                ppppppuVar35[2] = (ulong *****)pppppppuVar51;
                *pppppppuVar55 = ppppppuVar35;
                    /* catch() { ... } // from try @ 006d569c with catch @ 006d56d8 */
                if ((ulong *******)*local_120 != (ulong *******)0x0) {
                  ppppppuVar35 = *pppppppuVar55;
                  local_120 = (ulong *******)*local_120;
                }
                FUN_003232f4(local_118,ppppppuVar35);
                local_110 = local_110 + 1;
LAB_006d5664:
              }
            }
            if (DAT_00986af0 != (long *)0x0) {
              plVar50 = DAT_00986af0;
              ppppppuVar35 = (ulong ******)((long)pppppppuVar14 + 0x41);
              ppppppuVar33 = (ulong ******)(ulong)(*(byte *)(pppppppuVar14 + 8) >> 1);
              if ((*(byte *)(pppppppuVar14 + 8) & 1) != 0) {
                ppppppuVar35 = pppppppuVar14[10];
                ppppppuVar33 = pppppppuVar14[9];
              }
              do {
                bVar2 = *(byte *)(plVar50 + 3);
                ppppppuVar37 = (ulong ******)(ulong)(bVar2 >> 1);
                ppppppuVar18 = ppppppuVar37;
                if ((bVar2 & 1) != 0) {
                  ppppppuVar18 = (ulong ******)plVar50[4];
                }
                if (ppppppuVar18 == ppppppuVar33) {
                  if ((bVar2 & 1) == 0) {
                    if (1 < bVar2) {
                      pbVar42 = (byte *)((long)plVar50 + 0x19);
                      ppppppuVar18 = ppppppuVar35;
                      do {
                        if (*pbVar42 != *(byte *)ppppppuVar18) goto LAB_006d573c;
                        ppppppuVar37 = (ulong ******)((long)ppppppuVar37 + -1);
                        pbVar42 = pbVar42 + 1;
                        ppppppuVar18 = (ulong ******)((long)ppppppuVar18 + 1);
                      } while (ppppppuVar37 != (ulong ******)0x0);
                    }
                  }
                  else {
                    iVar12 = memcmp((void *)plVar50[5],ppppppuVar35,(size_t)plVar50[4]);
                    if (iVar12 != 0) goto LAB_006d573c;
                  }
                  if (pppppppuVar51 != (ulong *******)0x0) {
                    pppppppuVar16 = pppppppuVar51;
                    do {
                      if (pppppppuVar16[4] <= (ulong ******)plVar50[2]) {
                        if ((ulong ******)plVar50[2] <= pppppppuVar16[4]) goto LAB_006d573c;
                        pppppppuVar16 = pppppppuVar16 + 1;
                      }
                      pppppppuVar16 = (ulong *******)*pppppppuVar16;
                      if (pppppppuVar16 == (ulong *******)0x0) break;
                    } while( true );
                  }
                  bVar9 = false;
                  goto LAB_006d6f4c;
                }
LAB_006d573c:
                plVar50 = (long *)*plVar50;
              } while (plVar50 != (long *)0x0);
            }
                    /* catch() { ... } // from try @ 006d5880 with catch @ 006d57fc */
            local_d0 = pppppppuVar60;
            lVar17 = FUN_006e0438(&DAT_00986890,pppppppuVar60,&DAT_0017b004,&local_d0,&local_1b0);
            puVar58 = local_e0;
            puVar66 = local_e8;
            puVar52 = local_e8;
            if (local_e8 == local_e0) {
                    /* catch() { ... } // from try @ 006d6b3c with catch @ 006d6b78 */
              puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cba8);
              *puVar20 = 1;
            }
            else {
              do {
                plVar50 = (long *)FUN_006e06a4(lVar17 + 0x38,lVar17 + 0x40,&local_d0,&local_1b0,
                                               puVar52);
                    /* try { // try from 006d5870 to 007d587f has its CatchHandler @ 006d58ac */
                if (*plVar50 == 0) {
                    /* try { // try from 006d5880 to 007d58d7 has its CatchHandler @ 006d57fc */
                  puVar13 = (undefined8 *)FUN_0086ab34(0x28);
                  uVar43 = *puVar52;
                  *puVar13 = 0;
                  puVar13[1] = 0;
                  puVar13[4] = uVar43;
                  puVar13[2] = local_d0;
                  *plVar50 = (long)puVar13;
                  if (**(long **)(lVar17 + 0x38) != 0) {
                    /* catch() { ... } // from try @ 006d5870 with catch @ 006d58ac */
                    *(long *)(lVar17 + 0x38) = **(long **)(lVar17 + 0x38);
                    puVar13 = (undefined8 *)*plVar50;
                  }
                  FUN_003232f4(*(undefined8 *)(lVar17 + 0x40),puVar13);
                  *(long *)(lVar17 + 0x48) = *(long *)(lVar17 + 0x48) + 1;
                }
                puVar52 = puVar52 + 1;
              } while (puVar52 != puVar58);
              puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cba8);
              *puVar20 = 1;
              do {
                if (((long *)*puVar66)[0xd] != 0) {
                  (**(code **)(*(long *)*puVar66 + 0x40))();
                }
                puVar66 = puVar66 + 1;
              } while (puVar66 != puVar58);
            }
            *puVar20 = 0;
            puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cbc8);
            uVar3 = *puVar20;
            *puVar20 = 1;
            (**(code **)(*plVar15 + 0x38))();
            *puVar20 = uVar3;
            pcVar24 = (char *)FUN_0086c640(&DAT_0093cbe8);
            if (*pcVar24 == '\0') {
              puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
                    /* try { // try from 006d711c to 007d7173 has its CatchHandler @ 006d7090 */
              *puVar20 = 1;
              puVar13 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
              puVar13[8] = 0;
              puVar13[1] = 0;
              *puVar13 = 0;
              puVar13[3] = 0;
              puVar13[2] = 0;
                    /* catch() { ... } // from try @ 006d710c with catch @ 006d7148 */
              puVar13[5] = 0;
              puVar13[4] = 0;
              puVar13[7] = 0;
              puVar13[6] = 0;
              FUN_0086c134(FUN_006c42e4,puVar13,&PTR_LOOP_008764b0);
            }
            puVar13 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
            pppppppuStack_c8 = (ulong *******)puVar13[1];
            local_d0 = (ulong *******)*puVar13;
            pppppppuStack_b0 = (ulong *******)puVar13[4];
            ppppppuStack_b8 = (ulong ******)puVar13[3];
            local_c0 = (ulong ******)puVar13[2];
            puVar13[1] = 0;
            puVar13[2] = 0;
            *puVar13 = 0;
            plStack_a0 = (long *)puVar13[6];
            local_a8 = (ulong *******)puVar13[5];
            puVar13[3] = 0;
            puVar13[4] = 0;
            plStack_90 = (long *)puVar13[8];
            local_98 = (long *)puVar13[7];
            puVar13[5] = 0;
            puVar13[6] = 0;
            puVar13[7] = 0;
            puVar13[8] = 0;
            if (((ulong)*pppppppuVar60 & 1) == 0) {
              pppppppuStack_1a8 = (ulong *******)pppppppuVar14[9];
              local_1b0 = (ulong *******)*pppppppuVar60;
              local_1a0 = pppppppuVar14[10];
            }
            else {
              FUN_002f188c(&local_1b0,pppppppuVar14[10],pppppppuVar14[9]);
            }
            local_198 = pppppppuVar14[0xb];
            local_190 = pppppppuVar14[0xc];
            if (local_190 != (ulong ******)0x0) {
              FUN_0086d320(1,local_190 + 1);
            }
            local_188 = (long *)0x0;
            local_180 = (long *)0x0;
            local_178 = pppppppuVar14[0x10];
            local_170 = pppppppuVar14[0x11];
            if (local_170 != (ulong ******)0x0) {
              FUN_0086d320(1,local_170 + 1);
            }
            pcVar24 = (char *)FUN_0086c640(&DAT_0093cbe8);
            if (*pcVar24 == '\0') {
              puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
              *puVar20 = 1;
              puVar26 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
              puVar26[8] = 0;
              puVar26[1] = 0;
              *puVar26 = 0;
              puVar26[3] = 0;
              puVar26[2] = 0;
              puVar26[5] = 0;
              puVar26[4] = 0;
              puVar26[7] = 0;
              puVar26[6] = 0;
              FUN_0086c134(FUN_006c42e4,puVar26,&PTR_LOOP_008764b0);
              FUN_006d0684(puVar13,&local_1b0);
              ppppppuVar33 = local_170;
            }
            else {
              FUN_006d0684(puVar13,&local_1b0);
              ppppppuVar33 = local_170;
            }
            local_170 = ppppppuVar33;
            if ((ppppppuVar33 != (ulong ******)0x0) &&
               (lVar17 = FUN_0086d350(0xffffffffffffffff,ppppppuVar33 + 1), lVar17 == 0)) {
              (*(code *)(*ppppppuVar33)[2])(ppppppuVar33);
              FUN_00825464(ppppppuVar33);
            }
            plVar50 = local_180;
            if ((local_180 != (long *)0x0) &&
               (lVar17 = FUN_0086d350(0xffffffffffffffff,local_180 + 1), lVar17 == 0)) {
              (**(code **)(*plVar50 + 0x10))(plVar50);
              FUN_00825464(plVar50);
            }
            ppppppuVar33 = local_190;
            if ((local_190 != (ulong ******)0x0) &&
               (lVar17 = FUN_0086d350(0xffffffffffffffff,local_190 + 1), lVar17 == 0)) {
              (*(code *)(*ppppppuVar33)[2])(ppppppuVar33);
              FUN_00825464(ppppppuVar33);
            }
            if (((ulong)local_1b0 & 1) != 0) {
              free(local_1a0);
            }
            FUN_006c1ba4(auStack_128,pppppppuVar14 + 0x10);
            local_1b0 = *(ulong ********)(local_108 + 0x10);
                    /* catch() { ... } // from try @ 006d6e08 with catch @ 006d6d70 */
            pppppppuStack_1a8 =
                 (ulong *******)(ulong)(uint)(*(int *)(local_108 + 0x18) - (int)local_1b0);
            plVar50 = (long *)(*(code *)(DAT_0095fff0 + 0x1726498))(3,1,&local_1b0);
            local_130 = plVar50;
            if (plVar50 == (long *)0x0) {
                    /* try { // try from 006d7680 to 007d76d7 has its CatchHandler @ 006d75f4 */
              uVar54 = FUN_0086ac5c(0x10);
              uVar57 = FUN_006d0a10();
              FUN_008257ac(uVar54,uVar57);
                    /* catch() { ... } // from try @ 006d7670 with catch @ 006d76ac */
              if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006d7dfc;
            }
            if ((bVar10 == 5) || ((1 << (ulong)(bVar10 & 0x1f) & 0x1aU) == 0)) {
              puVar26 = &DAT_00986550;
            }
            else {
              puVar26 = &DAT_00986548;
            }
            lVar17 = (*(code *)*puVar26)(plVar50,*(undefined4 *)(pppppppuVar14 + 7));
            (**(code **)(*plVar50 + 0x10))(plVar50);
                    /* try { // try from 006d6df8 to 007d6e07 has its CatchHandler @ 006d6e34 */
            (**(code **)(DAT_0095fff0 + 0x34d2c90))
                      (*(undefined8 *)(DAT_0095fff0 + 0x34d2f98),plVar50);
                    /* try { // try from 006d6e08 to 007d6e5f has its CatchHandler @ 006d6d70 */
            FUN_006c1be8(auStack_128);
            pcVar24 = (char *)FUN_0086c640(&DAT_0093cbe8);
            if (*pcVar24 == '\0') {
              puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cbe8);
              *puVar20 = 1;
              puVar26 = (undefined8 *)FUN_0086c640(&DAT_0093cb88);
              puVar26[8] = 0;
              puVar26[1] = 0;
              *puVar26 = 0;
              puVar26[3] = 0;
              puVar26[2] = 0;
              puVar26[5] = 0;
              puVar26[4] = 0;
              puVar26[7] = 0;
              puVar26[6] = 0;
              FUN_0086c134(FUN_006c42e4,puVar26,&PTR_LOOP_008764b0);
              FUN_006d0684(puVar13,&local_d0);
              puVar52 = local_e0;
            }
            else {
              FUN_006d0684(puVar13,&local_d0);
              puVar52 = local_e0;
            }
            local_e0 = puVar52;
            puVar66 = local_e8;
            if (lVar17 == 0) {
              uVar54 = FUN_0086ac5c(0x10);
              uVar57 = FUN_006e00d8();
              FUN_0081c2fc(&local_1b0,uVar57,pppppppuVar60);
              FUN_00825718(uVar54,&local_1b0);
              if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006d7dfc;
            }
            for (; puVar66 != puVar52; puVar66 = puVar66 + 1) {
              uVar43 = *puVar66;
              FUN_006ced4c(uVar43);
              if (*(long *)(uVar43 + 0x68) == 0) {
                uVar54 = FUN_0086ac5c(0x10);
                uVar57 = FUN_006e01e4();
                FUN_0081c2fc(&local_1b0,uVar57,pppppppuVar60);
                FUN_00825718(uVar54,&local_1b0);
                if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar54,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_006d7dfc;
              }
            }
            FUN_006e0ea0(&DAT_00986890,pppppppuVar60);
            FUN_006bc174(&local_f8);
            local_1b0 = pppppppuVar60;
            lVar17 = FUN_006d1010(&DAT_009869b0,pppppppuVar60,&DAT_0017b004,&local_1b0,auStack_128);
            plVar50 = plStack_90;
            *(undefined4 *)(lVar17 + 0x38) = 1;
            if ((plStack_90 != (long *)0x0) &&
               (lVar17 = FUN_0086d350(0xffffffffffffffff,plStack_90 + 1), lVar17 == 0)) {
              (**(code **)(*plVar50 + 0x10))(plVar50);
              FUN_00825464(plVar50);
            }
            plVar50 = plStack_a0;
            if ((plStack_a0 != (long *)0x0) &&
               (lVar17 = FUN_0086d350(0xffffffffffffffff,plStack_a0 + 1), lVar17 == 0)) {
              (**(code **)(*plVar50 + 0x10))(plVar50);
              FUN_00825464(plVar50);
            }
            pppppppuVar60 = pppppppuStack_b0;
            if ((pppppppuStack_b0 != (ulong *******)0x0) &&
               (lVar17 = FUN_0086d350(0xffffffffffffffff,pppppppuStack_b0 + 1), lVar17 == 0)) {
              (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
              FUN_00825464(pppppppuVar60);
            }
            if (((ulong)local_d0 & 1) != 0) {
              free(local_c0);
            }
            bVar9 = true;
            pppppppuVar51 = local_118;
LAB_006d6f4c:
            FUN_0069ec7c(&local_120,pppppppuVar51);
          }
          if ((local_100 != (long *)0x0) &&
             (lVar17 = FUN_0086d350(0xffffffffffffffff,local_100 + 1), lVar17 == 0)) {
            (**(code **)(*local_100 + 0x10))(local_100);
            FUN_00825464(local_100);
          }
          plVar50 = local_f0;
          if ((local_f0 != (long *)0x0) &&
             (lVar17 = FUN_0086d350(0xffffffffffffffff,local_f0 + 1), lVar17 == 0)) {
            (**(code **)(*plVar50 + 0x10))(plVar50);
            FUN_00825464(plVar50);
          }
          if (local_e8 != (ulong *)0x0) {
            free(local_e8);
          }
          if (bVar9) goto LAB_006d708c;
        }
        if (*(char *)((long)pppppppuVar14[0xb] + 0x101) == '\0') {
          local_d0 = param_1;
          lVar17 = FUN_006d1010(&DAT_009869b0,param_1,&DAT_0017b004,&local_d0,&local_1b0);
          *(undefined4 *)(lVar17 + 0x38) = 3;
          uVar54 = FUN_006d8ee8();
          FUN_0039d100(&local_d0,param_1,uVar54);
          FUN_006ca218(&local_d0);
        }
        else {
          uVar43 = FUN_006d8fd8(pppppppuVar14 + 7,plVar15);
          local_d0 = param_1;
          lVar17 = FUN_006d1010(&DAT_009869b0,param_1,&DAT_0017b004,&local_d0,&local_1b0);
          *(undefined4 *)(lVar17 + 0x38) = 2;
          if ((uVar43 & 1) != 0) goto LAB_006d708c;
          uVar54 = FUN_006d9704();
          FUN_0039d100(&local_d0,param_1,uVar54);
          FUN_006ca218(&local_d0);
        }
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
      }
      else {
        puVar20 = (undefined1 *)FUN_0086c640(&DAT_0093cbc8);
        uVar3 = *puVar20;
        *puVar20 = 1;
        do {
          lVar53 = *(long *)(*(long *)(lVar17 + 0x40) + puVar52[4] * 8);
          lVar41 = *(long *)(lVar53 + 0x28);
          uVar43 = FUN_006d2a60(puVar52 + 1,*(undefined8 *)(lVar17 + 0x10),*puVar52);
          if ((uVar43 & 1) != 0) {
            *(undefined8 *)(*puVar52 + 0x68) = *(undefined8 *)(lVar53 + 0x68);
          }
          if (*(long *)(*puVar52 + 0x28) != lVar41) {
            (*DAT_00986570)(*puVar52,lVar41,0);
          }
          if ((puVar52[1] & 1) == 0) {
            local_c0 = (ulong ******)puVar52[3];
            pppppppuStack_c8 = (ulong *******)puVar52[2];
            local_d0 = (ulong *******)puVar52[1];
          }
          else {
            FUN_002f188c(&local_d0,puVar52[3],puVar52[2]);
          }
          ppppppuStack_b8 = (ulong ******)puVar52[4];
          pppppppuStack_b0 = (ulong *******)puVar52[5];
          local_a8 = (ulong *******)puVar52[6];
          if (local_a8 != (ulong *******)0x0) {
            FUN_0086d320(1,local_a8 + 1);
          }
          plStack_a0 = (long *)puVar52[7];
          local_98 = (long *)puVar52[8];
          if (local_98 != (long *)0x0) {
            FUN_0086d320(1,local_98 + 1);
          }
          plStack_90 = (long *)puVar52[9];
          local_88 = (long *)puVar52[10];
          if (local_88 != (long *)0x0) {
            FUN_0086d320(1,local_88 + 1);
          }
          pppppppuVar60 = *(ulong ********)(lVar17 + 0x10);
          pppppppuVar51 = *(ulong ********)(lVar17 + 0x18);
          if (pppppppuVar51 != (ulong *******)0x0) {
            FUN_0086d320(1,pppppppuVar51 + 1);
          }
          pppppppuVar16 = local_a8;
          pppppppuStack_b0 = pppppppuVar60;
          if ((local_a8 != (ulong *******)0x0) &&
             (plVar15 = (long *)(local_a8 + 1), local_a8 = pppppppuVar51,
             lVar53 = FUN_0086d350(0xffffffffffffffff,plVar15), pppppppuVar51 = local_a8,
             lVar53 == 0)) {
            (**(code **)((long)*pppppppuVar16 + 0x10))(pppppppuVar16);
            FUN_00825464(pppppppuVar16);
            pppppppuVar51 = local_a8;
          }
          local_a8 = pppppppuVar51;
          plVar15 = *(long **)(lVar17 + 0x20);
          plVar50 = *(long **)(lVar17 + 0x28);
          if (plVar50 != (long *)0x0) {
            FUN_0086d320(1,plVar50 + 1);
          }
          plVar49 = local_88;
          plStack_90 = plVar15;
          if ((local_88 != (long *)0x0) &&
             (plVar15 = local_88 + 1, local_88 = plVar50,
             lVar53 = FUN_0086d350(0xffffffffffffffff,plVar15), plVar50 = local_88, lVar53 == 0)) {
            (**(code **)(*plVar49 + 0x10))(plVar49);
            FUN_00825464(plVar49);
            plVar50 = local_88;
          }
          local_88 = plVar50;
          plVar15 = local_98;
          plStack_a0 = (long *)0x0;
          local_98 = (long *)0x0;
          if ((plVar15 != (long *)0x0) &&
             (lVar53 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar53 == 0)) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            FUN_00825464(plVar15);
          }
          FUN_006d1700(*puVar52,&local_d0);
          plVar15 = local_88;
          if ((local_88 != (long *)0x0) &&
             (lVar53 = FUN_0086d350(0xffffffffffffffff,local_88 + 1), lVar53 == 0)) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            FUN_00825464(plVar15);
          }
          plVar15 = local_98;
          pppppppuVar60 = local_a8;
          if ((local_98 != (long *)0x0) &&
             (lVar53 = FUN_0086d350(0xffffffffffffffff,local_98 + 1), pppppppuVar60 = local_a8,
             lVar53 == 0)) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            FUN_00825464(plVar15);
            pppppppuVar60 = local_a8;
          }
          local_a8 = pppppppuVar60;
          if ((pppppppuVar60 != (ulong *******)0x0) &&
             (lVar53 = FUN_0086d350(0xffffffffffffffff,(ulong *******)((long)pppppppuVar60 + 8)),
             lVar53 == 0)) {
            (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
            FUN_00825464(pppppppuVar60);
          }
          if (((ulong)local_d0 & 1) != 0) {
            free(local_c0);
          }
          plVar49 = DAT_00986af0;
          plVar50 = DAT_00986958;
          plVar15 = DAT_00986950;
          puVar52 = puVar52 + 0xb;
        } while (puVar52 != puVar66);
        if (DAT_00986b18 == (ulong *******)0x0) {
          bVar9 = true;
        }
        else {
          bVar9 = true;
          ppppppuVar35 = param_1[1];
          ppppppuVar33 = param_1[2];
          pppppppuVar60 = DAT_00986b18;
          if ((*(byte *)param_1 & 1) == 0) {
            ppppppuVar33 = (ulong ******)((long)param_1 + 1);
            ppppppuVar35 = (ulong ******)(ulong)(*(byte *)param_1 >> 1);
          }
          do {
            bVar10 = *(byte *)(pppppppuVar60 + 3);
            ppppppuVar37 = (ulong ******)(ulong)(bVar10 >> 1);
            ppppppuVar18 = ppppppuVar37;
            if ((bVar10 & 1) != 0) {
              ppppppuVar18 = pppppppuVar60[4];
            }
            if (ppppppuVar18 == ppppppuVar35) {
              if ((bVar10 & 1) == 0) {
                if (1 < bVar10) {
                  pbVar42 = (byte *)((long)pppppppuVar60 + 0x19);
                  ppppppuVar18 = ppppppuVar33;
                  do {
                    if (*pbVar42 != *(byte *)ppppppuVar18) goto LAB_006d516c;
                    ppppppuVar37 = (ulong ******)((long)ppppppuVar37 + -1);
                    pbVar42 = pbVar42 + 1;
                    ppppppuVar18 = (ulong ******)((long)ppppppuVar18 + 1);
                  } while (ppppppuVar37 != (ulong ******)0x0);
                }
              }
              else {
                iVar12 = memcmp(pppppppuVar60[5],ppppppuVar33,(size_t)pppppppuVar60[4]);
                if (iVar12 != 0) goto LAB_006d516c;
              }
              if (pppppppuVar60[7] != *(ulong *******)(lVar17 + 0x10)) {
                iVar12 = 0;
                plVar21 = plVar15;
                if (plVar49 != (long *)0x0) {
                  plVar44 = plVar49;
                  do {
                    plVar61 = plVar44 + 2;
                    plVar44 = (long *)*plVar44;
                    if (*(ulong *******)(*plVar61 + 0x28) == pppppppuVar60[2]) {
                      iVar12 = iVar12 + 1;
                    }
                  } while (plVar44 != (long *)0x0);
                }
                for (; plVar21 != plVar50; plVar21 = plVar21 + 2) {
                  plVar44 = *(long **)(*plVar21 + 0x40);
                  plVar61 = *(long **)(*plVar21 + 0x48);
                  if (plVar44 != plVar61) {
                    uVar43 = (long)plVar61 + (-8 - (long)plVar44);
                    ppppppuVar18 = pppppppuVar60[2];
                    if (7 < uVar43) {
                      iVar47 = 0;
                      uVar43 = (uVar43 >> 3) + 1;
                      uVar27 = uVar43 & 0x3ffffffffffffffe;
                      plVar48 = plVar44 + 1;
                      uVar19 = uVar27;
                      do {
                        plVar56 = plVar48 + -1;
                        lVar53 = *plVar48;
                        plVar48 = plVar48 + 2;
                        if (*(ulong *******)(*plVar56 + 0x28) == ppppppuVar18) {
                          iVar12 = iVar12 + 1;
                        }
                        if (*(ulong *******)(lVar53 + 0x28) == ppppppuVar18) {
                          iVar47 = iVar47 + 1;
                        }
                        uVar19 = uVar19 - 2;
                      } while (uVar19 != 0);
                      iVar12 = iVar47 + iVar12;
                      plVar44 = plVar44 + uVar27;
                      if (uVar43 == uVar27) goto LAB_006d5220;
                    }
                    do {
                      plVar48 = plVar44 + 1;
                      if (*(ulong *******)(*plVar44 + 0x28) == ppppppuVar18) {
                        iVar12 = iVar12 + 1;
                      }
                      plVar44 = plVar48;
                    } while (plVar48 != plVar61);
                  }
LAB_006d5220:
                }
                bVar9 = (bool)(*(int *)(pppppppuVar60[2] + 0x14) <= iVar12 & bVar9);
              }
            }
LAB_006d516c:
            pppppppuVar60 = (ulong *******)*pppppppuVar60;
          } while (pppppppuVar60 != (ulong *******)0x0);
        }
        cVar4 = *(char *)((long)pppppppuVar14[0xb] + 0x101);
        local_d0 = param_1;
        lVar17 = FUN_006d1010(&DAT_009869b0,param_1,&DAT_0017b004,&local_d0,&local_1b0);
        uVar32 = 1;
        if (!bVar9) {
          uVar32 = 2;
        }
        uVar1 = 5;
        if (cVar4 != '\0') {
          uVar1 = uVar32;
        }
        *(undefined4 *)(lVar17 + 0x38) = uVar1;
        if (*(char *)((long)pppppppuVar14[0xb] + 0x101) == '\0') {
          uVar54 = FUN_006d982c();
          FUN_0039d100(&local_d0,param_1,uVar54);
          FUN_006ca218(&local_d0);
          if (((ulong)local_d0 & 1) != 0) {
            free(local_c0);
          }
        }
        FUN_003a9e80(&DAT_00986980,param_1,param_1);
        *puVar20 = uVar3;
      }
LAB_006d708c:
      puVar25 = local_160;
                    /* catch() { ... } // from try @ 006d711c with catch @ 006d7090 */
      puVar52 = local_158;
      if (local_160 != (ulong *)0x0) {
        while (puVar52 != puVar25) {
          FUN_006e0000(puVar52 + -0xb);
          puVar52 = puVar52 + -0xb;
        }
LAB_006d70b8:
        free(puVar25);
      }
    }
    if ((plVar64 != (long *)0x0) &&
       (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar64 + 1), lVar17 == 0)) {
      (**(code **)(*plVar64 + 0x10))(plVar64);
      FUN_00825464(plVar64);
    }
LAB_006d70ec:
    uVar54 = 1;
  }
joined_r0x006d70f4:
  if (local_148 != (void *)0x0) {
    free(local_148);
                    /* try { // try from 006d710c to 007d711b has its CatchHandler @ 006d7148 */
  }
  goto LAB_006d3724;
LAB_006d3bf4:
  if (plVar64[7] == 0) {
LAB_006d3cdc:
    if (((ulong)pppppppuVar14[8] & 1) == 0) {
      pppppppuStack_c8 = (ulong *******)pppppppuVar14[9];
      local_d0 = (ulong *******)pppppppuVar14[8];
      local_c0 = pppppppuVar14[10];
    }
    else {
      FUN_002f188c(&local_d0,pppppppuVar14[10],pppppppuVar14[9]);
    }
    pppppppuStack_b0 = local_120;
    local_a8 = local_118;
    ppppppuStack_b8 = ppppppuVar33;
    if (local_118 != (ulong *******)0x0) {
      FUN_0086d320(1,local_118 + 1);
    }
    local_98 = (long *)0x0;
    plStack_a0 = (long *)0x0;
    local_88 = (long *)0x0;
    plStack_90 = (long *)0x0;
    FUN_006d1700(ppppppuVar35,&local_d0);
    plVar50 = local_88;
    plVar64 = local_98;
    if ((local_88 != (long *)0x0) &&
       (lVar17 = FUN_0086d350(0xffffffffffffffff,local_88 + 1), plVar64 = local_98, lVar17 == 0)) {
      (**(code **)(*plVar50 + 0x10))(plVar50);
      FUN_00825464(plVar50);
      plVar64 = local_98;
    }
    local_98 = plVar64;
    if ((plVar64 != (long *)0x0) &&
       (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar64 + 1), lVar17 == 0)) {
      (**(code **)(*plVar64 + 0x10))(plVar64);
      FUN_00825464(plVar64);
    }
    pppppppuVar60 = local_a8;
    if ((local_a8 != (ulong *******)0x0) &&
       (lVar17 = FUN_0086d350(0xffffffffffffffff,local_a8 + 1), lVar17 == 0)) {
      (*(code *)(*pppppppuVar60)[2])(pppppppuVar60);
      FUN_00825464(pppppppuVar60);
    }
    if (((ulong)local_d0 & 1) != 0) {
      free(local_c0);
    }
    ppppppuVar33 = (ulong ******)((long)ppppppuVar33 + 1);
    pppppppuVar51 = pppppppuStack_1a8;
    pppppppuVar60 = local_1b0;
    if ((ulong ******)((long)pppppppuStack_1a8 - (long)local_1b0 >> 3) <= ppppppuVar33)
    goto LAB_006d3e08;
    goto LAB_006d3c0c;
  }
  ppppppuVar33 = (ulong ******)((long)ppppppuVar33 + 1);
  if ((ulong ******)((long)pppppppuVar51 - (long)pppppppuVar60 >> 3) <= ppppppuVar33)
  goto LAB_006d3e08;
  goto LAB_006d3c0c;
}


/* ELF VA 0x005d7e00 | FUN_006d7e00 */

/* WARNING: Removing unreachable block (ram,0x006d7f10) */

void FUN_006d7e00(long *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  long *__ptr;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long local_80;
  long lStack_78;
  long local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((*(byte *)(param_2 + 0x20) < 5) &&
     ((1 << (ulong)(*(byte *)(param_2 + 0x20) & 0x1f) & 0x1aU) != 0)) {
    bVar1 = *(byte *)(param_2 + 0x6c);
    if ((bVar1 < 4) && (bVar1 != 0)) {
      lVar14 = *(long *)(param_2 + 0x48);
      if (lVar14 == 0) {
        __ptr = (long *)0x0;
        plVar16 = (long *)0x0;
      }
      else {
        __ptr = (long *)FUN_0086ab34(8);
        plVar16 = __ptr + 1;
        *__ptr = lVar14;
        *param_1 = (long)__ptr;
        param_1[1] = (long)plVar16;
        param_1[2] = (long)plVar16;
      }
      if (bVar1 != 1) {
        lVar14 = *(long *)(param_2 + 0x50);
        plVar8 = plVar16;
        if (lVar14 != 0) {
          lVar15 = (long)plVar16 - (long)__ptr;
          uVar7 = (lVar15 >> 3) + 1;
          if (uVar7 >> 0x3d == 0) {
            uVar6 = (long)plVar16 - (long)__ptr >> 2;
            if (uVar6 <= uVar7) {
              uVar6 = uVar7;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)plVar16 - (long)__ptr)) {
              uVar6 = 0x1fffffffffffffff;
            }
            if (uVar6 == 0) {
              lVar4 = 0;
LAB_006d7f88:
              plVar5 = (long *)(lVar4 + (lVar15 >> 3) * 8);
              plVar8 = (long *)(lVar4 + uVar6 * 8);
              plVar12 = plVar5 + 1;
              *plVar5 = lVar14;
              plVar13 = plVar5;
              if ((long)plVar16 - (long)__ptr != 0) {
                uVar7 = ((long)plVar16 - (long)__ptr) - 8;
                if (0x147 < uVar7) {
                  plVar13 = plVar16 + -1;
                  uVar10 = (lVar4 + lVar15) - 8;
                  uVar6 = (long)plVar13 - (long)__ptr & 0xfffffffffffffff8;
                    /* catch() { ... } // from try @ 006d8040 with catch @ 006d807c */
                  if (((uVar10 - uVar6 <= uVar10) && ((long *)((long)plVar13 - uVar6) <= plVar13))
                     && (0x1f < (ulong)((long)plVar16 + (-lVar15 - lVar4)))) {
                    uVar7 = (uVar7 >> 3) + 1;
                    uVar10 = uVar7 & 0x3ffffffffffffffc;
                    plVar13 = plVar5 + -uVar10;
                    plVar5 = plVar5 + -2;
                    plVar9 = plVar16 + -2;
                    uVar6 = uVar10;
                    do {
                      plVar3 = plVar9 + -1;
                      lVar4 = plVar9[-2];
                      lVar15 = plVar9[1];
                      lVar14 = *plVar9;
                      uVar6 = uVar6 - 4;
                      plVar9 = plVar9 + -4;
                      plVar5[-1] = *plVar3;
                      plVar5[-2] = lVar4;
                      plVar5[1] = lVar15;
                      *plVar5 = lVar14;
                      plVar5 = plVar5 + -4;
                    } while (uVar6 != 0);
                    plVar16 = plVar16 + -uVar10;
                    plVar5 = plVar13;
                    if (uVar7 == uVar10) goto LAB_006d7fcc;
                  }
                }
                do {
                  plVar16 = plVar16 + -1;
                  plVar13 = plVar5 + -1;
                  *plVar13 = *plVar16;
                  plVar5 = plVar13;
                } while (plVar16 != __ptr);
              }
LAB_006d7fcc:
              *param_1 = (long)plVar13;
              param_1[1] = (long)plVar12;
              param_1[2] = (long)plVar8;
              if (__ptr != (long *)0x0) {
                free(__ptr);
              }
              param_1[1] = (long)plVar12;
              __ptr = plVar13;
              plVar16 = plVar12;
              goto LAB_006d7fe8;
            }
            if (uVar6 >> 0x3d == 0) {
              lVar4 = FUN_0086ab34(uVar6 << 3);
              goto LAB_006d7f88;
            }
          }
          else {
LAB_006d81cc:
            if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_006d822c;
            FUN_003d8f2c(param_1);
          }
LAB_006d81e4:
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_006d822c;
        }
LAB_006d7fe8:
        if ((bVar1 != 2) && (lVar14 = *(long *)(param_2 + 0x58), lVar14 != 0)) {
          if (plVar16 < plVar8) {
            plVar13 = plVar16 + 1;
            *plVar16 = lVar14;
          }
          else {
            lVar15 = (long)plVar16 - (long)__ptr;
            uVar7 = (lVar15 >> 3) + 1;
            if (uVar7 >> 0x3d != 0) goto LAB_006d81cc;
            uVar6 = (long)plVar8 - (long)__ptr >> 2;
            if (uVar6 <= uVar7) {
              uVar6 = uVar7;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)plVar8 - (long)__ptr)) {
              uVar6 = 0x1fffffffffffffff;
            }
                    /* try { // try from 006d8040 to 007d804f has its CatchHandler @ 006d807c */
            if (uVar6 == 0) {
              lVar4 = 0;
            }
            else {
              if (uVar6 >> 0x3d != 0) goto LAB_006d81e4;
                    /* try { // try from 006d8050 to 007d80a7 has its CatchHandler @ 006d7fc4 */
              lVar4 = FUN_0086ab34(uVar6 << 3);
            }
            plVar8 = (long *)(lVar4 + (lVar15 >> 3) * 8);
            plVar13 = plVar8 + 1;
            *plVar8 = lVar14;
            plVar5 = plVar8;
            if ((long)plVar16 - (long)__ptr != 0) {
              uVar7 = ((long)plVar16 - (long)__ptr) - 8;
              if (0x147 < uVar7) {
                plVar5 = plVar16 + -1;
                uVar11 = (lVar4 + lVar15) - 8;
                uVar10 = (long)plVar5 - (long)__ptr & 0xfffffffffffffff8;
                if (((uVar11 - uVar10 <= uVar11) && ((long *)((long)plVar5 - uVar10) <= plVar5)) &&
                   (0x1f < (ulong)((long)plVar16 + (-lVar15 - lVar4)))) {
                  plVar12 = plVar16 + -2;
                  uVar7 = (uVar7 >> 3) + 1;
                  uVar11 = uVar7 & 0x3ffffffffffffffc;
                  plVar16 = plVar16 + -uVar11;
                  plVar5 = plVar8 + -uVar11;
                  plVar8 = plVar8 + -2;
                  uVar10 = uVar11;
                  do {
                    plVar9 = plVar12 + -1;
                    lVar17 = plVar12[-2];
                    lVar15 = plVar12[1];
                    lVar14 = *plVar12;
                    uVar10 = uVar10 - 4;
                    plVar12 = plVar12 + -4;
                    plVar8[-1] = *plVar9;
                    plVar8[-2] = lVar17;
                    plVar8[1] = lVar15;
                    *plVar8 = lVar14;
                    plVar8 = plVar8 + -4;
                  } while (uVar10 != 0);
                  plVar8 = plVar5;
                  if (uVar7 == uVar11) goto LAB_006d8130;
                }
              }
              do {
                plVar16 = plVar16 + -1;
                plVar5 = plVar8 + -1;
                *plVar5 = *plVar16;
                plVar8 = plVar5;
              } while (plVar16 != __ptr);
            }
LAB_006d8130:
            *param_1 = (long)plVar5;
            param_1[1] = (long)plVar13;
            param_1[2] = lVar4 + uVar6 * 8;
            if (__ptr != (long *)0x0) {
              free(__ptr);
            }
          }
          param_1[1] = (long)plVar13;
        }
      }
    }
  }
  else if (*(long *)(param_2 + 0x48) != 0) {
    FUN_006d14b4(&local_80);
    param_1[1] = lStack_78;
    *param_1 = local_80;
    param_1[2] = local_70;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_006d822c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d8230 | FUN_006d8230 */

void FUN_006d8230(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  
  if (param_2 < 0) {
    plVar4 = (long *)*param_1;
                    /* try { // try from 006d8284 to 007d82db has its CatchHandler @ 006d81f8 */
    do {
      plVar5 = plVar4;
      plVar2 = (long *)*plVar4;
      if ((long *)*plVar4 == (long *)0x0) {
        do {
          plVar4 = (long *)plVar5[2];
                    /* catch() { ... } // from try @ 006d8274 with catch @ 006d82b0 */
          bVar3 = (long *)*plVar4 == plVar5;
          plVar5 = plVar4;
        } while (bVar3);
      }
      else {
        do {
          plVar4 = plVar2;
          plVar2 = (long *)plVar4[1];
        } while ((long *)plVar4[1] != (long *)0x0);
      }
      bVar3 = param_2 != -1;
      param_2 = param_2 + 1;
    } while (bVar3);
  }
  else {
    if (param_2 == 0) {
      return;
    }
    plVar4 = (long *)*param_1;
    do {
      plVar5 = plVar4;
      plVar2 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        do {
          plVar4 = (long *)plVar5[2];
          bVar3 = (long *)*plVar4 != plVar5;
          plVar5 = plVar4;
                    /* try { // try from 006d8274 to 007d8283 has its CatchHandler @ 006d82b0 */
        } while (bVar3);
      }
      else {
        do {
          plVar4 = plVar2;
          plVar2 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      lVar1 = param_2 + -1;
      bVar3 = 0 < param_2;
      param_2 = lVar1;
    } while (lVar1 != 0 && bVar3);
  }
  *param_1 = (long)plVar4;
  return;
}


/* ELF VA 0x005d82cc | FUN_006d82cc */

void FUN_006d82cc(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006d82cc(param_1,*param_2);
    FUN_006d82cc(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005d831c | FUN_006d831c */

undefined8 * FUN_006d831c(void)

{
  int iVar1;
  
  if (((DAT_00986648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986648), iVar1 != 0)) {
    FUN_006d8514();
    if (DAT_00986d76 != '\0') {
      DAT_00986d38 = DAT_00986d38 ^ 0xe7bf2d95a54b2d63;
      DAT_00986d40 = DAT_00986d40 ^ 0xe7bf2d95a54b2d63;
      DAT_00986d70 = DAT_00986d70 ^ 99;
      DAT_00986d71 = DAT_00986d71 ^ 0x2d;
      DAT_00986d76 = '\0';
      DAT_00986d58 = DAT_00986d58 ^ 0xe7bf2d95a54b2d63;
      DAT_00986d60 = DAT_00986d60 ^ 0xe7bf2d95a54b2d63;
      DAT_00986d72 = DAT_00986d72 ^ 0x4b;
      DAT_00986d48 = DAT_00986d48 ^ 0xe7bf2d95a54b2d63;
      DAT_00986d73 = DAT_00986d73 ^ 0xa5;
      DAT_00986d50 = DAT_00986d50 ^ 0xe7bf2d95a54b2d63;
      DAT_00986d68 = DAT_00986d68 ^ 0xe7bf2d95a54b2d63;
      DAT_00986d74 = DAT_00986d74 ^ 0x95;
      DAT_00986d75 = DAT_00986d75 ^ 0x2d;
    }
    DAT_00986640 = &DAT_00986d38;
    FUN_00850a04(&DAT_00986648);
    return DAT_00986640;
  }
  return DAT_00986640;
}


/* ELF VA 0x005d8464 | FUN_006d8464 */

void FUN_006d8464(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008789a8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005d8478 | FUN_006d8478 */

void FUN_006d8478(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008789a8;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005d84b0 | FUN_006d84b0 */

void FUN_006d84b0(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* try { // try from 006d84ec to 007d8543 has its CatchHandler @ 006d8460 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
                    /* try { // try from 006d84dc to 007d84eb has its CatchHandler @ 006d8518 */
  return;
}


/* ELF VA 0x005d850c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005d8514 | FUN_006d8514 */

void FUN_006d8514(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* catch() { ... } // from try @ 006d84dc with catch @ 006d8518 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x656e9d45279aacb2;
  local_70 = 0x596f9945109bb0b3;
  uStack_58 = 0x3603fd2575f4fd43;
  uStack_60 = 0x596f9045229a93b3;
  uStack_48 = 0xfdb52a9a96b3;
  local_50 = 0x536f0d2d75c9fcec;
  uStack_3a = 0x2d2c75f3fdd43707;
  uStack_42 = 0x3705;
  uStack_40 = 0xfd2e75f0fddd;
  if (((DAT_00986650 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986650), iVar2 != 0)) {
    FUN_006d85fc(&DAT_00986d38,&local_70);
    __cxa_atexit(FUN_006d87fc,&DAT_00986d38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986650);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d85fc | FUN_006d85fc */

void FUN_006d85fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 006d86ac with catch @ 006d8620 */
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
                    /* try { // try from 006d869c to 007d86ab has its CatchHandler @ 006d86d8 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 006d86ac to 007d8703 has its CatchHandler @ 006d8620 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 006d869c with catch @ 006d86d8 */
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
  return;
}


/* ELF VA 0x005d87fc | FUN_006d87fc */

void FUN_006d87fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x36) = 0;
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005d8814 | FUN_006d8814 */

void FUN_006d8814(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005d882c | FUN_006d882c */

undefined8 * FUN_006d882c(void)

{
  int iVar1;
  
  if (((DAT_009866d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009866d8), iVar1 != 0)) {
    FUN_006dac8c();
    if (DAT_00986f46 != '\0') {
      DAT_00986f46 = '\0';
      DAT_00986ef8 = DAT_00986ef8 ^ 0xdf73d154bcdcd99;
      DAT_00986f00 = DAT_00986f00 ^ 0xdf73d154bcdcd99;
      DAT_00986f40 = DAT_00986f40 ^ 0x99;
      DAT_00986f08 = DAT_00986f08 ^ 0xdf73d154bcdcd99;
                    /* catch() { ... } // from try @ 006d894c with catch @ 006d88c0 */
      DAT_00986f41 = DAT_00986f41 ^ 0xcd;
      DAT_00986f10 = DAT_00986f10 ^ 0xdf73d154bcdcd99;
      DAT_00986f18 = DAT_00986f18 ^ 0xdf73d154bcdcd99;
      DAT_00986f20 = DAT_00986f20 ^ 0xdf73d154bcdcd99;
      DAT_00986f42 = DAT_00986f42 ^ 0xcd;
      DAT_00986f43 = DAT_00986f43 ^ 0x4b;
      DAT_00986f28 = DAT_00986f28 ^ 0xdf73d154bcdcd99;
      DAT_00986f30 = DAT_00986f30 ^ 0xdf73d154bcdcd99;
      DAT_00986f38 = DAT_00986f38 ^ 0xdf73d154bcdcd99;
      DAT_00986f44 = DAT_00986f44 ^ 0x15;
      DAT_00986f45 = DAT_00986f45 ^ 0x3d;
    }
                    /* try { // try from 006d893c to 007d894b has its CatchHandler @ 006d8978 */
    DAT_009866d0 = &DAT_00986ef8;
                    /* try { // try from 006d894c to 007d89a3 has its CatchHandler @ 006d88c0 */
    FUN_00850a04(&DAT_009866d8);
    return DAT_009866d0;
  }
  return DAT_009866d0;
}


/* ELF VA 0x005d8980 | FUN_006d8980 */

uint FUN_006d8980(undefined8 param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 *puStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 *local_140;
  undefined1 *local_138 [2];
  void *local_128;
  void *local_e8;
  void *local_e0;
  undefined1 auStack_d0 [24];
  byte local_b8 [16];
  void *local_a8;
  void *local_68;
  void *local_60;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_158 = &local_150;
  local_150 = 0;
  uStack_148 = 0;
  local_160 = 0;
  local_170 = &local_168;
  local_168 = 0;
  FUN_006dbdf0(local_b8,param_1,&puStack_158);
  FUN_006dbdf0(local_138,param_2,&local_170);
  uVar2 = FUN_006db538(local_b8,local_138,param_3 & 1,1);
  local_140 = auStack_d0;
  FUN_006dfef4(&local_140);
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (((byte)local_138[0] & 1) != 0) {
    free(local_128);
  }
  local_138[0] = auStack_50;
  FUN_006dfef4(local_138);
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  if ((local_b8[0] & 1) != 0) {
    free(local_a8);
  }
  FUN_0069ec7c(&local_170,local_168);
  FUN_0069ec7c(&puStack_158,local_150);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d8b24 | FUN_006d8b24 */

void FUN_006d8b24(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  void *__ptr;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 < (undefined8 *)param_1[2]) {
    puVar10 = puVar4 + 0xb;
    *puVar4 = *param_2;
    uVar11 = param_2[2];
    uVar5 = param_2[1];
    puVar4[3] = param_2[3];
    puVar4[2] = uVar11;
    puVar4[1] = uVar5;
    uVar11 = param_2[5];
    param_2[2] = 0;
    param_2[3] = 0;
    uVar5 = param_2[4];
    param_2[1] = 0;
    puVar4[6] = param_2[6];
    puVar4[5] = uVar11;
    uVar12 = param_2[8];
    uVar11 = param_2[7];
                    /* catch() { ... } // from try @ 006d8c10 with catch @ 006d8b84 */
    puVar4[4] = uVar5;
    param_2[5] = 0;
    param_2[6] = 0;
    puVar4[8] = uVar12;
    puVar4[7] = uVar11;
    uVar5 = param_2[9];
    param_2[7] = 0;
    param_2[8] = 0;
    puVar4[10] = param_2[10];
    puVar4[9] = uVar5;
    param_2[9] = 0;
    param_2[10] = 0;
LAB_006d8d2c:
    param_1[1] = (long)puVar10;
    return;
  }
  lVar9 = (long)puVar4 - *param_1;
  lVar3 = lVar9 >> 3;
  uVar1 = lVar3 * 0x2e8ba2e8ba2e8ba3 + 1;
  if (uVar1 < 0x2e8ba2e8ba2e8bb) {
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar7 = lVar6 * 0x5d1745d1745d1746;
                    /* try { // try from 006d8c00 to 007d8c0f has its CatchHandler @ 006d8c3c */
    if (uVar7 < uVar1 || uVar7 - uVar1 == 0) {
      uVar7 = uVar1;
    }
    if (0x1745d1745d1745c < (ulong)(lVar6 * 0x2e8ba2e8ba2e8ba3)) {
      uVar7 = 0x2e8ba2e8ba2e8ba;
    }
                    /* try { // try from 006d8c10 to 007d8c67 has its CatchHandler @ 006d8b84 */
    if (uVar7 < 0x2e8ba2e8ba2e8bb) {
      lVar6 = FUN_0086ab34(uVar7 * 0x58);
      lVar3 = lVar6 + lVar3 * 8;
      uVar13 = param_2[2];
      uVar12 = param_2[1];
      puVar4 = (undefined8 *)(lVar6 + lVar9);
      uVar15 = param_2[6];
      uVar14 = param_2[5];
                    /* catch() { ... } // from try @ 006d8c00 with catch @ 006d8c3c */
      param_2[1] = 0;
      param_2[2] = 0;
      uVar5 = param_2[3];
      uVar11 = param_2[4];
      param_2[3] = 0;
      puVar10 = puVar4 + 0xb;
      *puVar4 = *param_2;
      *(undefined8 *)(lVar3 + 0x10) = uVar13;
      *(undefined8 *)(lVar3 + 8) = uVar12;
      uVar13 = param_2[8];
      uVar12 = param_2[7];
      *(undefined8 *)(lVar3 + 0x30) = uVar15;
      *(undefined8 *)(lVar3 + 0x28) = uVar14;
      uVar15 = param_2[10];
      uVar14 = param_2[9];
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      pvVar2 = (void *)*param_1;
      pvVar8 = (void *)param_1[1];
      *(undefined8 *)(lVar3 + 0x40) = uVar13;
      *(undefined8 *)(lVar3 + 0x38) = uVar12;
      *(undefined8 *)(lVar3 + 0x18) = uVar5;
      *(undefined8 *)(lVar3 + 0x20) = uVar11;
      *(undefined8 *)(lVar3 + 0x50) = uVar15;
      *(undefined8 *)(lVar3 + 0x48) = uVar14;
      __ptr = pvVar8;
      if (pvVar8 != pvVar2) {
        lVar3 = 0;
        do {
          lVar9 = lVar3 + -0x58;
          *(undefined8 *)((long)puVar4 + lVar3 + -0x58) =
               *(undefined8 *)((long)pvVar8 + lVar3 + -0x58);
          uVar11 = *(undefined8 *)((long)pvVar8 + lVar3 + -0x48);
          uVar5 = *(undefined8 *)((long)pvVar8 + lVar3 + -0x50);
          *(undefined8 *)((long)puVar4 + lVar3 + -0x40) =
               *(undefined8 *)((long)pvVar8 + lVar3 + -0x40);
          *(undefined8 *)((long)puVar4 + lVar3 + -0x48) = uVar11;
          *(undefined8 *)((long)puVar4 + lVar3 + -0x50) = uVar5;
          uVar11 = *(undefined8 *)((long)pvVar8 + lVar3 + -0x30);
          *(undefined8 *)((long)pvVar8 + lVar3 + -0x48) = 0;
          *(undefined8 *)((long)pvVar8 + lVar3 + -0x40) = 0;
          uVar5 = *(undefined8 *)((long)pvVar8 + lVar3 + -0x38);
          *(undefined8 *)((long)pvVar8 + lVar3 + -0x50) = 0;
          *(undefined8 *)((long)puVar4 + lVar3 + -0x28) =
               *(undefined8 *)((long)pvVar8 + lVar3 + -0x28);
          *(undefined8 *)((long)puVar4 + lVar3 + -0x30) = uVar11;
          uVar12 = *(undefined8 *)((long)pvVar8 + lVar3 + -0x18);
          uVar11 = *(undefined8 *)((long)pvVar8 + lVar3 + -0x20);
          *(undefined8 *)((long)puVar4 + lVar3 + -0x38) = uVar5;
          *(undefined8 *)((long)pvVar8 + lVar3 + -0x30) = 0;
          *(undefined8 *)((long)pvVar8 + lVar3 + -0x28) = 0;
          *(undefined8 *)((long)puVar4 + lVar3 + -0x18) = uVar12;
          *(undefined8 *)((long)puVar4 + lVar3 + -0x20) = uVar11;
          uVar5 = *(undefined8 *)((long)pvVar8 + lVar3 + -0x10);
          *(undefined8 *)((long)pvVar8 + lVar3 + -0x20) = 0;
          *(undefined8 *)((long)pvVar8 + lVar3 + -0x18) = 0;
          *(undefined8 *)((long)puVar4 + lVar3 + -8) = *(undefined8 *)((long)pvVar8 + lVar3 + -8);
          *(undefined8 *)((long)puVar4 + lVar3 + -0x10) = uVar5;
          *(undefined8 *)((long)pvVar8 + lVar3 + -0x10) = 0;
          *(undefined8 *)((long)pvVar8 + lVar3 + -8) = 0;
          lVar3 = lVar9;
        } while ((void *)((long)pvVar8 + lVar9) != pvVar2);
        pvVar8 = (void *)param_1[1];
        puVar4 = (undefined8 *)((long)puVar4 + lVar9);
        __ptr = (void *)*param_1;
      }
      *param_1 = (long)puVar4;
      param_1[1] = (long)puVar10;
      param_1[2] = lVar6 + uVar7 * 0x58;
      while (pvVar8 != __ptr) {
        pvVar8 = (void *)((long)pvVar8 + -0x58);
        FUN_006e0000(pvVar8);
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_006d8d2c;
    }
  }
  else {
    FUN_006dffe8();
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x005d8d54 | FUN_006d8d54 */

void FUN_006d8d54(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  if ((*(byte *)(param_2 + 1) & 1) == 0) {
    uVar3 = param_2[2];
    uVar2 = param_2[1];
    param_1[3] = param_2[3];
    param_1[2] = uVar3;
    param_1[1] = uVar2;
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    lVar1 = param_2[6];
    param_1[6] = lVar1;
    param_1[4] = uVar2;
    param_1[5] = uVar3;
  }
  else {
    FUN_002f188c(param_1 + 1,param_2[3],param_2[2]);
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    lVar1 = param_2[6];
    param_1[6] = lVar1;
    param_1[4] = uVar2;
    param_1[5] = uVar3;
  }
  if (lVar1 != 0) {
                    /* catch() { ... } // from try @ 006d8e50 with catch @ 006d8dc4 */
    FUN_0086d320(1,lVar1 + 8);
  }
  lVar1 = param_2[8];
  param_1[7] = param_2[7];
  param_1[8] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  lVar1 = param_2[10];
  param_1[9] = param_2[9];
  param_1[10] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  return;
}


/* ELF VA 0x005d8e10 | FUN_006d8e10 */

void FUN_006d8e10(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x50);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
                    /* try { // try from 006d8e40 to 007d8e4f has its CatchHandler @ 006d8e7c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* try { // try from 006d8e50 to 007d8ea7 has its CatchHandler @ 006d8dc4 */
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x40);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* catch() { ... } // from try @ 006d8e40 with catch @ 006d8e7c */
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x30);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x005d8ee8 | FUN_006d8ee8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006d8ee8(void)

{
  int iVar1;
  
  if (((DAT_009867b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009867b0), iVar1 != 0)) {
    FUN_006e0f68();
    if (DAT_00986fb1 != '\0') {
      _DAT_00986f50 = _DAT_00986f50 ^ 0xb3990711bf95f129;
      uRam0000000000986f58 = uRam0000000000986f58 ^ 0xb3990711bf95f129;
      _DAT_00986f60 = _DAT_00986f60 ^ 0xb3990711bf95f129;
      uRam0000000000986f68 = uRam0000000000986f68 ^ 0xb3990711bf95f129;
      DAT_00986fb0 = DAT_00986fb0 ^ 0x29;
      _DAT_00986f70 = _DAT_00986f70 ^ 0xb3990711bf95f129;
      uRam0000000000986f78 = uRam0000000000986f78 ^ 0xb3990711bf95f129;
      _DAT_00986f80 = _DAT_00986f80 ^ 0xb3990711bf95f129;
      uRam0000000000986f88 = uRam0000000000986f88 ^ 0xb3990711bf95f129;
      DAT_00986fb1 = '\0';
      _DAT_00986f90 = _DAT_00986f90 ^ 0xb3990711bf95f129;
      uRam0000000000986f98 = uRam0000000000986f98 ^ 0xb3990711bf95f129;
      _DAT_00986fa0 = _DAT_00986fa0 ^ 0xb3990711bf95f129;
      uRam0000000000986fa8 = uRam0000000000986fa8 ^ 0xb3990711bf95f129;
    }
    DAT_009867a8 = &DAT_00986f50;
    FUN_00850a04(&DAT_009867b0);
    return DAT_009867a8;
  }
  return DAT_009867a8;
}


/* ELF VA 0x005d8fd8 | FUN_006d8fd8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006d8fd8(uint *param_1,long param_2)

{
  size_t sVar1;
  size_t sVar2;
  long *plVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  char *__s2;
  bool bVar7;
  int iVar8;
  long *******ppppppplVar9;
  ulong uVar10;
  long *******ppppppplVar11;
  char *pcVar12;
  long *plVar13;
  long *******ppppppplVar14;
  ulong uVar15;
  char *pcVar16;
  long ******pppppplVar17;
  long lVar18;
  long ******pppppplVar19;
  long *****ppppplVar20;
  undefined4 uVar21;
  long ******pppppplVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 local_b8;
  long *******local_b0;
  long *******local_a8;
  long local_a0;
  undefined1 auStack_98 [8];
  long *local_90;
  long *local_80;
  long *local_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (*(short *)(param_2 + 0x34) == 0) {
    FUN_006d7e00(&local_80);
    FUN_006e1390(auStack_98,local_80,local_78,&local_b0);
    plVar24 = local_90;
    if (DAT_00986af0 != (long *)0x0) {
                    /* try { // try from 006d9054 to 007d9063 has its CatchHandler @ 006d9090 */
                    /* try { // try from 006d9064 to 007d90bb has its CatchHandler @ 006d8fd8 */
      plVar23 = DAT_00986af0;
      __s2 = (char *)((long)param_1 + 9);
      sVar1 = (ulong)(byte)((byte)param_1[2] >> 1);
      if (((byte)param_1[2] & 1) != 0) {
        __s2 = *(char **)(param_1 + 6);
        sVar1 = *(size_t *)(param_1 + 4);
      }
      do {
        bVar5 = *(byte *)(plVar23 + 3);
                    /* catch() { ... } // from try @ 006d9054 with catch @ 006d9090 */
        uVar10 = (ulong)(bVar5 >> 1);
        sVar2 = uVar10;
        if ((bVar5 & 1) != 0) {
          sVar2 = plVar23[4];
        }
        if (sVar2 == sVar1) {
          if ((bVar5 & 1) == 0) {
            if (1 < bVar5) {
              pcVar12 = (char *)((long)plVar23 + 0x19);
              pcVar16 = __s2;
              do {
                if (*pcVar12 != *pcVar16) goto LAB_006d9084;
                uVar10 = uVar10 - 1;
                pcVar12 = pcVar12 + 1;
                pcVar16 = pcVar16 + 1;
              } while (uVar10 != 0);
            }
          }
          else {
            iVar8 = memcmp((void *)plVar23[5],__s2,plVar23[4]);
            if (iVar8 != 0) goto LAB_006d9084;
          }
          if (plVar24 != (long *)0x0) {
            plVar13 = plVar24;
            do {
              if ((ulong)plVar13[4] <= (ulong)plVar23[2]) {
                if ((ulong)plVar23[2] <= (ulong)plVar13[4]) goto LAB_006d9084;
                plVar13 = plVar13 + 1;
              }
              plVar13 = (long *)*plVar13;
              if (plVar13 == (long *)0x0) break;
            } while( true );
          }
          uVar21 = 0;
          FUN_0069ec7c(auStack_98,plVar24);
          goto joined_r0x006d9124;
        }
LAB_006d9084:
        plVar23 = (long *)*plVar23;
      } while (plVar23 != (long *)0x0);
    }
    local_a0 = 0;
    local_a8 = (long *******)0x0;
    local_b0 = (long *******)&local_a8;
    for (plVar24 = local_80; lVar18 = local_a0, plVar23 = DAT_00986950, plVar13 = DAT_00986958,
        plVar24 != local_78; plVar24 = plVar24 + 1) {
      while (pppppplVar22 = *(long *******)(*plVar24 + 0x28), ppppppplVar14 = local_a8,
            ppppppplVar9 = (long *******)&local_a8, ppppppplVar11 = (long *******)&local_a8,
            local_a8 != (long *******)0x0) {
        while( true ) {
          while (ppppppplVar9 = ppppppplVar14, pppppplVar22 < ppppppplVar9[4]) {
            ppppppplVar14 = (long *******)*ppppppplVar9;
            ppppppplVar11 = ppppppplVar9;
            if ((long *******)*ppppppplVar9 == (long *******)0x0) goto LAB_006d920c;
          }
          if (pppppplVar22 <= ppppppplVar9[4]) break;
          ppppppplVar14 = (long *******)ppppppplVar9[1];
          if ((long *******)ppppppplVar9[1] == (long *******)0x0) {
            ppppppplVar11 = ppppppplVar9 + 1;
            goto LAB_006d920c;
          }
        }
        plVar24 = plVar24 + 1;
        ppppppplVar9[5] = (long ******)((long)ppppppplVar9[5] + 1);
        plVar23 = DAT_00986950;
        plVar13 = DAT_00986958;
        if (plVar24 == local_78) goto joined_r0x006d9274;
      }
LAB_006d920c:
      pppppplVar19 = (long ******)FUN_0086ab34(0x30);
      pppppplVar19[4] = (long *****)pppppplVar22;
      pppppplVar19[5] = (long *****)0x0;
      *pppppplVar19 = (long *****)0x0;
      pppppplVar19[1] = (long *****)0x0;
      pppppplVar19[2] = (long *****)ppppppplVar9;
      *ppppppplVar11 = pppppplVar19;
      pppppplVar22 = pppppplVar19;
      if ((long *******)*local_b0 != (long *******)0x0) {
        pppppplVar22 = *ppppppplVar11;
        local_b0 = (long *******)*local_b0;
      }
      FUN_003232f4(local_a8,pppppplVar22);
      local_a0 = local_a0 + 1;
      pppppplVar19[5] = (long *****)((long)pppppplVar19[5] + 1);
    }
joined_r0x006d9274:
    do {
      plVar24 = DAT_00986958;
      ppppppplVar14 = local_b0;
      if (plVar23 == DAT_00986958) goto joined_r0x006d9544;
      plVar25 = *(long **)(*plVar23 + 0x40);
      plVar3 = *(long **)(*plVar23 + 0x48);
      DAT_00986958 = plVar13;
      if (plVar25 != plVar3 && local_a8 != (long *******)0x0) {
LAB_006d92f0:
        if (local_a8 != (long *******)0x0) {
          pppppplVar22 = *(long *******)(*plVar25 + 0x28);
          ppppppplVar14 = local_a8;
          do {
            if (ppppppplVar14[4] <= pppppplVar22) {
              ppppppplVar9 = local_a8;
              if (pppppplVar22 <= ppppppplVar14[4]) goto LAB_006d933c;
              ppppppplVar14 = ppppppplVar14 + 1;
            }
            ppppppplVar14 = (long *******)*ppppppplVar14;
          } while (ppppppplVar14 != (long *******)0x0);
        }
        goto LAB_006d92e4;
      }
LAB_006d9280:
      plVar23 = plVar23 + 2;
      plVar13 = DAT_00986958;
      DAT_00986958 = plVar24;
    } while( true );
  }
  uVar21 = 0;
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
  goto LAB_006d9700;
  while( true ) {
    if (pppppplVar22 <= ppppppplVar14[4]) {
      pppppplVar22 = ppppppplVar14[5];
      goto LAB_006d92dc;
    }
    ppppppplVar9 = (long *******)ppppppplVar14[1];
    if ((long *******)ppppppplVar14[1] == (long *******)0x0) break;
LAB_006d933c:
    ppppppplVar14 = ppppppplVar9;
    if (pppppplVar22 < ppppppplVar14[4]) {
      ppppppplVar9 = (long *******)*ppppppplVar14;
      ppppppplVar11 = ppppppplVar14;
      if ((long *******)*ppppppplVar14 == (long *******)0x0) goto LAB_006d9368;
      goto LAB_006d933c;
    }
  }
  ppppppplVar11 = ppppppplVar14 + 1;
LAB_006d9368:
  ppppppplVar9 = (long *******)FUN_0086ab34(0x30);
  ppppppplVar9[4] = pppppplVar22;
  ppppppplVar9[5] = (long ******)0x0;
  *ppppppplVar9 = (long ******)0x0;
  ppppppplVar9[1] = (long ******)0x0;
  ppppppplVar9[2] = (long ******)ppppppplVar14;
  *ppppppplVar11 = (long ******)ppppppplVar9;
  ppppppplVar14 = ppppppplVar9;
  if ((long *******)*local_b0 != (long *******)0x0) {
    ppppppplVar14 = (long *******)*ppppppplVar11;
    local_b0 = (long *******)*local_b0;
  }
  bVar7 = ppppppplVar14 == local_a8;
  *(bool *)(ppppppplVar14 + 3) = bVar7;
joined_r0x006d93a8:
  if ((bVar7) || (pppppplVar22 = ppppppplVar14[2], *(char *)(pppppplVar22 + 3) != '\0'))
  goto LAB_006d92d0;
  ppppppplVar11 = (long *******)pppppplVar22[2];
  pppppplVar19 = *ppppppplVar11;
  if (pppppplVar19 == pppppplVar22) {
    if ((ppppppplVar11[1] == (long ******)0x0) ||
       (pppppplVar19 = ppppppplVar11[1] + 3, *(char *)pppppplVar19 != '\0')) {
      if ((long *******)*pppppplVar22 == ppppppplVar14) {
        *(undefined1 *)(pppppplVar22 + 3) = 1;
        *(undefined1 *)(ppppppplVar11 + 3) = 0;
        pppppplVar19 = (long ******)pppppplVar22[1];
        *ppppppplVar11 = pppppplVar19;
      }
      else {
        pppppplVar17 = (long ******)pppppplVar22[1];
        ppppplVar20 = *pppppplVar17;
        pppppplVar22[1] = ppppplVar20;
        pppppplVar19 = pppppplVar22;
        if (ppppplVar20 != (long *****)0x0) {
          ppppplVar20[2] = (long ****)pppppplVar22;
          ppppppplVar11 = (long *******)pppppplVar22[2];
          pppppplVar19 = *ppppppplVar11;
        }
        pppppplVar17[2] = (long *****)ppppppplVar11;
        if (pppppplVar19 != pppppplVar22) {
          ppppppplVar11 = ppppppplVar11 + 1;
        }
        *ppppppplVar11 = pppppplVar17;
        *pppppplVar17 = (long *****)pppppplVar22;
        pppppplVar22[2] = (long *****)pppppplVar17;
        ppppppplVar11 = (long *******)pppppplVar17[2];
        pppppplVar22 = *ppppppplVar11;
        *(undefined1 *)(pppppplVar17 + 3) = 1;
        *(undefined1 *)(ppppppplVar11 + 3) = 0;
        pppppplVar19 = (long ******)pppppplVar22[1];
        *ppppppplVar11 = pppppplVar19;
      }
      if (pppppplVar19 != (long ******)0x0) {
        pppppplVar19[2] = (long *****)ppppppplVar11;
      }
      pppppplVar19 = ppppppplVar11[2];
      pppppplVar22[2] = (long *****)pppppplVar19;
      pppppplVar19[(long *******)*pppppplVar19 != ppppppplVar11] = (long *****)pppppplVar22;
      pppppplVar22[1] = (long *****)ppppppplVar11;
LAB_006d92cc:
      ppppppplVar11[2] = pppppplVar22;
LAB_006d92d0:
      lVar18 = lVar18 + 1;
      pppppplVar22 = (long ******)0x0;
      ppppppplVar14 = ppppppplVar9;
      local_a0 = lVar18;
LAB_006d92dc:
      ppppppplVar14[5] = (long ******)((long)pppppplVar22 + 1);
LAB_006d92e4:
      plVar25 = plVar25 + 1;
      if (plVar25 == plVar3) goto LAB_006d9280;
      goto LAB_006d92f0;
    }
  }
  else if ((pppppplVar19 == (long ******)0x0) ||
          (pppppplVar19 = pppppplVar19 + 3, *(char *)pppppplVar19 != '\0')) {
    if ((long *******)*pppppplVar22 == ppppppplVar14) {
      pppppplVar19 = ppppppplVar14[1];
      *pppppplVar22 = (long *****)pppppplVar19;
      if (pppppplVar19 != (long ******)0x0) {
        pppppplVar19[2] = (long *****)pppppplVar22;
        ppppppplVar11 = (long *******)pppppplVar22[2];
      }
      ppppppplVar14[2] = (long ******)ppppppplVar11;
      if (*ppppppplVar11 != pppppplVar22) {
        ppppppplVar11 = ppppppplVar11 + 1;
      }
      *ppppppplVar11 = (long ******)ppppppplVar14;
      ppppppplVar14[1] = pppppplVar22;
      pppppplVar22[2] = (long *****)ppppppplVar14;
      ppppppplVar11 = (long *******)ppppppplVar14[2];
      *(undefined1 *)(ppppppplVar14 + 3) = 1;
      pppppplVar22 = ppppppplVar11[1];
      *(undefined1 *)(ppppppplVar11 + 3) = 0;
      pppppplVar19 = (long ******)*pppppplVar22;
      ppppppplVar11[1] = pppppplVar19;
    }
    else {
      *(undefined1 *)(pppppplVar22 + 3) = 1;
      pppppplVar22 = ppppppplVar11[1];
      *(undefined1 *)(ppppppplVar11 + 3) = 0;
      pppppplVar19 = (long ******)*pppppplVar22;
      ppppppplVar11[1] = pppppplVar19;
    }
    if (pppppplVar19 != (long ******)0x0) {
      pppppplVar19[2] = (long *****)ppppppplVar11;
    }
    pppppplVar19 = ppppppplVar11[2];
    pppppplVar22[2] = (long *****)pppppplVar19;
    pppppplVar19[(long *******)*pppppplVar19 != ppppppplVar11] = (long *****)pppppplVar22;
    *pppppplVar22 = (long *****)ppppppplVar11;
    goto LAB_006d92cc;
  }
  bVar7 = ppppppplVar11 == local_a8;
  *(undefined1 *)(pppppplVar22 + 3) = 1;
  *(bool *)(ppppppplVar11 + 3) = bVar7;
  *(char *)pppppplVar19 = '\x01';
  ppppppplVar14 = ppppppplVar11;
  goto joined_r0x006d93a8;
joined_r0x006d9544:
  if ((long ********)ppppppplVar14 != &local_a8) {
    if ((ppppppplVar14[4] == (long ******)0x0) ||
       (*(int *)(ppppppplVar14[4] + 0x14) != *(int *)(ppppppplVar14 + 5))) goto LAB_006d957c;
    ppppppplVar9 = ppppppplVar14;
    ppppppplVar11 = (long *******)ppppppplVar14[1];
    if ((long *******)ppppppplVar14[1] == (long *******)0x0) {
      do {
        ppppppplVar14 = (long *******)ppppppplVar9[2];
        bVar7 = (long *******)*ppppppplVar14 != ppppppplVar9;
        ppppppplVar9 = ppppppplVar14;
      } while (bVar7);
    }
    else {
      do {
        ppppppplVar14 = ppppppplVar11;
        ppppppplVar11 = (long *******)*ppppppplVar14;
      } while ((long *******)*ppppppplVar14 != (long *******)0x0);
    }
    goto joined_r0x006d9544;
  }
  lVar18 = *(long *)(DAT_0095fff0 + 0x2f94ea0);
  if ((lVar18 - 1U < *(ulong *)(DAT_0095fff0 + 0x2f94ea8)) &&
     (uVar10 = *(ulong *)(DAT_0095fff0 + 0x2f94ea8) - lVar18, uVar10 < 0x100001)) {
    uVar10 = uVar10 * 8;
    uVar21 = 0;
    DAT_00986958 = plVar13;
    if (*(ulong *)(DAT_0095fff0 + 0x2f94eb8) <= uVar10) {
      uVar4 = *param_1;
      uVar15 = (ulong)uVar4;
      if (uVar15 < uVar10 - *(ulong *)(DAT_0095fff0 + 0x2f94eb8)) {
        if ((*(ulong *)(lVar18 + ((ulong)(uVar4 >> 3) & 0x1ffffff8)) >> (uVar15 & 0x3f) & 1) == 0)
        goto LAB_006d957c;
        uVar21 = 0;
        if (*(long *)(DAT_0095fff0 + 0x2f94e88) != 0) {
          lVar18 = *(long *)(*(long *)(DAT_0095fff0 + 0x2f94e88) + ((ulong)(uVar4 >> 6) & 0x3fffff8)
                            );
          uVar21 = 0;
          if ((lVar18 != 0) && (lVar18 = lVar18 + (uVar15 & 0x1ff) * 0x58, lVar18 != 0)) {
            if ((*(char *)(lVar18 + 0x48) != '\x01') || ((*(byte *)(lVar18 + 0x49) & 3) != 0))
            goto LAB_006d957c;
            local_c8 = 0;
            local_b8 = 0;
            local_c0 = (ulong)uVar4;
            (*(code *)(DAT_0095fff0 + 0xb97790))(&local_c8,0);
            uVar21 = 1;
          }
        }
      }
    }
  }
  else {
LAB_006d957c:
    uVar21 = 0;
    DAT_00986958 = plVar13;
  }
  FUN_006d82cc(&local_b0,local_a8);
  FUN_0069ec7c(auStack_98,local_90);
joined_r0x006d9124:
  if (local_80 != (long *)0x0) {
    free(local_80);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_006d9700:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar21);
}


/* ELF VA 0x005d9704 | FUN_006d9704 */

undefined8 * FUN_006d9704(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006d97c8 with catch @ 006d9738 */
  if (((DAT_009867c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009867c8), iVar1 != 0)) {
    FUN_006e14b8();
    if (DAT_00987231 != '\0') {
      DAT_009871a8 = DAT_009871a8 ^ 0x49876b6b8193294b;
      DAT_009871b0 = DAT_009871b0 ^ 0x49876b6b8193294b;
      DAT_00987230 = DAT_00987230 ^ 0x4b;
      DAT_009871b8 = DAT_009871b8 ^ 0x49876b6b8193294b;
      DAT_009871c0 = DAT_009871c0 ^ 0x49876b6b8193294b;
      DAT_009871d0 = DAT_009871d0 ^ 0x49876b6b8193294b;
      DAT_00987231 = '\0';
      DAT_009871c8 = DAT_009871c8 ^ 0x49876b6b8193294b;
      DAT_009871e0 = DAT_009871e0 ^ 0x49876b6b8193294b;
      DAT_009871d8 = DAT_009871d8 ^ 0x49876b6b8193294b;
                    /* try { // try from 006d97b8 to 007d97c7 has its CatchHandler @ 006d97f4 */
      DAT_009871e8 = DAT_009871e8 ^ 0x49876b6b8193294b;
      DAT_009871f0 = DAT_009871f0 ^ 0x49876b6b8193294b;
                    /* try { // try from 006d97c8 to 007d981f has its CatchHandler @ 006d9738 */
      DAT_009871f8 = DAT_009871f8 ^ 0x49876b6b8193294b;
      DAT_00987200 = DAT_00987200 ^ 0x49876b6b8193294b;
      DAT_00987208 = DAT_00987208 ^ 0x49876b6b8193294b;
      DAT_00987210 = DAT_00987210 ^ 0x49876b6b8193294b;
      DAT_00987218 = DAT_00987218 ^ 0x49876b6b8193294b;
                    /* catch() { ... } // from try @ 006d97b8 with catch @ 006d97f4 */
      DAT_00987220 = DAT_00987220 ^ 0x49876b6b8193294b;
      DAT_00987228 = DAT_00987228 ^ 0x49876b6b8193294b;
    }
    DAT_009867c0 = &DAT_009871a8;
    FUN_00850a04(&DAT_009867c8);
    return DAT_009867c0;
  }
  return DAT_009867c0;
}


/* ELF VA 0x005d982c | FUN_006d982c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006d982c(void)

{
  int iVar1;
  
  if (((DAT_009867e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009867e0), iVar1 != 0)) {
    FUN_006e1580();
    if (DAT_00987033 != '\0') {
      _DAT_00986fc0 = _DAT_00986fc0 ^ 0x4f67158d8b5579b7;
      uRam0000000000986fc8 = uRam0000000000986fc8 ^ 0x4f67158d8b5579b7;
      _DAT_00986fd0 = _DAT_00986fd0 ^ 0x4f67158d8b5579b7;
      uRam0000000000986fd8 = uRam0000000000986fd8 ^ 0x4f67158d8b5579b7;
      DAT_00987033 = '\0';
      _DAT_00986fe0 = _DAT_00986fe0 ^ 0x4f67158d8b5579b7;
      uRam0000000000986fe8 = uRam0000000000986fe8 ^ 0x4f67158d8b5579b7;
      _DAT_00986ff0 = _DAT_00986ff0 ^ 0x4f67158d8b5579b7;
      uRam0000000000986ff8 = uRam0000000000986ff8 ^ 0x4f67158d8b5579b7;
      DAT_0098702f._3_1_ = DAT_0098702f._3_1_ ^ 0x55;
      DAT_0098702f._1_1_ = DAT_0098702f._1_1_ ^ 0xb7;
      DAT_0098702f._2_1_ = DAT_0098702f._2_1_ ^ 0x79;
      _DAT_00987000 = _DAT_00987000 ^ 0x4f67158d8b5579b7;
      uRam0000000000987008 = uRam0000000000987008 ^ 0x4f67158d8b5579b7;
      _DAT_00987010 = _DAT_00987010 ^ 0x4f67158d8b5579b7;
      uRam0000000000987018 = uRam0000000000987018 ^ 0x4f67158d8b5579b7;
      _DAT_00987020 = _DAT_00987020 ^ 0x4f67158d8b5579b7;
      uRam0000000000987028 = uRam0000000000987028 ^ 0x4f67158d8b5579b7;
    }
    DAT_009867d8 = &DAT_00986fc0;
    FUN_00850a04(&DAT_009867e0);
    return DAT_009867d8;
  }
  return DAT_009867d8;
}


/* ELF VA 0x005d992c | FUN_006d992c */

void FUN_006d992c(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar1 = param_1[1];
    while (lVar1 != lVar2) {
      lVar1 = lVar1 + -0x58;
      FUN_006e0000(lVar1);
    }
    param_1[1] = lVar2;
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x005d999c | FUN_006d999c */

void FUN_006d999c(void)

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
  uStack_58 = 0x7c8be9d36f8e414f;
  local_60 = 0x2fee8cbd02e1b155;
  uStack_48 = 0x8d81e9de6f8441e6;
  uStack_50 = 0x7cb0e8d96f8f41ea;
  uStack_38 = 0xff6d6c2e9f83414f;
  local_40 = 0xe9761901da55fe02;
  local_30 = 0xbf65df2a;
  if (((DAT_00986668 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986668), iVar2 != 0)) {
    FUN_006d9a88(&DAT_00986c00,&local_60);
    __cxa_atexit(FUN_006d9c38,&DAT_00986c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986668);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005d9a88 | FUN_006d9a88 */

void FUN_006d9a88(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 006d9b60 with catch @ 006d9ac4 */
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
                    /* try { // try from 006d9b50 to 007d9b5f has its CatchHandler @ 006d9b8c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 006d9b60 to 007d9bb7 has its CatchHandler @ 006d9ac4 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 006d9b50 with catch @ 006d9b8c */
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


/* ELF VA 0x005d9c38 | FUN_006d9c38 */

void FUN_006d9c38(undefined8 *param_1)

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


/* ELF VA 0x005d9c50 | FUN_006d9c50 */

void FUN_006d9c50(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  void *__ptr;
  void *pvVar3;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == __ptr) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    plVar2 = *(long **)((long)pvVar3 + -8);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    pvVar3 = (void *)((long)pvVar3 + -0x10);
  } while (pvVar3 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}


/* ELF VA 0x005d9d08 | FUN_006d9d08 */

undefined8 * FUN_006d9d08(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *__ptr;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar8;
  
  __ptr = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar11 = (long)puVar7 - (long)__ptr >> 4;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar5 = param_1[2] - (long)__ptr >> 3;
    if (uVar5 <= uVar1) {
      uVar5 = uVar1;
    }
    if (0x7fffffffffffffef < (ulong)(param_1[2] - (long)__ptr)) {
      uVar5 = 0xfffffffffffffff;
    }
    if (uVar5 >> 0x3c == 0) {
      lVar4 = FUN_0086ab34(uVar5 * 0x10);
      lVar3 = param_2[1];
      puVar9 = (undefined8 *)(lVar4 + ((long)puVar7 - (long)__ptr));
      *puVar9 = *param_2;
      *(long *)(lVar4 + lVar11 * 0x10 + 8) = lVar3;
      if (lVar3 != 0) {
        FUN_0086d320(1,lVar3 + 8);
        __ptr = (undefined8 *)*param_1;
        puVar7 = (undefined8 *)param_1[1];
      }
      lVar4 = lVar4 + uVar5 * 0x10;
      puVar2 = puVar9 + 2;
      if (puVar7 == __ptr) {
        *param_1 = (long)puVar9;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar4;
      }
      else {
        do {
          puVar8 = puVar7 + -2;
          uVar12 = *puVar8;
          puVar10 = puVar9 + -2;
          puVar9[-1] = puVar7[-1];
          *puVar10 = uVar12;
          *puVar8 = 0;
          puVar7[-1] = 0;
          puVar7 = puVar8;
          puVar9 = puVar10;
        } while (puVar8 != __ptr);
        puVar7 = (undefined8 *)*param_1;
        puVar9 = (undefined8 *)param_1[1];
        *param_1 = (long)puVar10;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar4;
        __ptr = puVar9;
        for (; puVar9 != puVar7; puVar9 = puVar9 + -2) {
          plVar6 = (long *)puVar9[-1];
                    /* catch() { ... } // from try @ 006d9e8c with catch @ 006d9e00 */
          if ((plVar6 != (long *)0x0) &&
             (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar11 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_00825464(plVar6);
          }
          __ptr = puVar7;
        }
      }
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      return puVar2;
    }
  }
  else {
    FUN_006d9e70(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x005d9e70 | FUN_006d9e70 */

void FUN_006d9e70(void)

{
                    /* try { // try from 006d9e7c to 007d9e8b has its CatchHandler @ 006d9eb8 */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005d9e88 | FUN_006d9e88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006d9e88(void)

{
  int iVar1;
  
                    /* try { // try from 006d9e8c to 007d9ee3 has its CatchHandler @ 006d9e00 */
  if (((DAT_00986678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986678), iVar1 != 0)) {
    FUN_006da3f0();
    if (DAT_00986ea6 != '\0') {
      _DAT_00986e60 = _DAT_00986e60 ^ 0xcfcf7b078b9119b1;
      uRam0000000000986e68 = uRam0000000000986e68 ^ 0xcfcf7b078b9119b1;
      _DAT_00986e70 = _DAT_00986e70 ^ 0xcfcf7b078b9119b1;
      uRam0000000000986e78 = uRam0000000000986e78 ^ 0xcfcf7b078b9119b1;
      DAT_00986ea6 = '\0';
      _DAT_00986e80 = _DAT_00986e80 ^ 0xcfcf7b078b9119b1;
      uRam0000000000986e88 = uRam0000000000986e88 ^ 0xcfcf7b078b9119b1;
      _DAT_00986e90 = _DAT_00986e90 ^ 0xcfcf7b078b9119b1;
      uRam0000000000986e98 = uRam0000000000986e98 ^ 0xcfcf7b078b9119b1;
      DAT_00986ea4 = DAT_00986ea4 ^ 7;
      DAT_00986ea5 = DAT_00986ea5 ^ 0x7b;
      DAT_00986ea0 = DAT_00986ea0 ^ 0x8b9119b1;
    }
    DAT_00986670 = &DAT_00986e60;
    FUN_00850a04(&DAT_00986678);
    return DAT_00986670;
  }
                    /* catch() { ... } // from try @ 006d9e7c with catch @ 006d9eb8 */
  return DAT_00986670;
}


/* ELF VA 0x005d9f90 | FUN_006d9f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006d9f90(void)

{
  int iVar1;
  
  if (((DAT_00986690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986690), iVar1 != 0)) {
    FUN_006da730();
    if (DAT_00986e00 != '\0') {
      DAT_00986e00 = '\0';
      _DAT_00986dc0 = _DAT_00986dc0 ^ 0xb373b3395d3b0745;
      uRam0000000000986dc8 = uRam0000000000986dc8 ^ 0xb373b3395d3b0745;
      _DAT_00986dd0 = _DAT_00986dd0 ^ 0xb373b3395d3b0745;
      uRam0000000000986dd8 = uRam0000000000986dd8 ^ 0xb373b3395d3b0745;
      _DAT_00986de0 = _DAT_00986de0 ^ 0xb373b3395d3b0745;
      uRam0000000000986de8 = uRam0000000000986de8 ^ 0xb373b3395d3b0745;
      _DAT_00986df0 = _DAT_00986df0 ^ 0xb373b3395d3b0745;
      uRam0000000000986df8 = uRam0000000000986df8 ^ 0xb373b3395d3b0745;
    }
    DAT_00986688 = &DAT_00986dc0;
    FUN_00850a04(&DAT_00986690);
    return DAT_00986688;
  }
  return DAT_00986688;
}


/* ELF VA 0x005da060 | FUN_006da060 */

undefined8 * FUN_006da060(void)

{
  int iVar1;
  
  if (((DAT_009866a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009866a8), iVar1 != 0)) {
    FUN_006daa34();
    if (DAT_00986cf3 != '\0') {
      DAT_00986cc8 = DAT_00986cc8 ^ 0x57935dcfa56b3d03;
      DAT_00986cd0 = DAT_00986cd0 ^ 0x57935dcfa56b3d03;
      DAT_00986cf0 = DAT_00986cf0 ^ 3;
      DAT_00986cb8 = DAT_00986cb8 ^ 0x57935dcfa56b3d03;
      DAT_00986cc0 = DAT_00986cc0 ^ 0x57935dcfa56b3d03;
      DAT_00986cf3 = '\0';
      DAT_00986cd8 = DAT_00986cd8 ^ 0x57935dcfa56b3d03;
      DAT_00986ce0 = DAT_00986ce0 ^ 0x57935dcfa56b3d03;
      DAT_00986ce8 = DAT_00986ce8 ^ 0x57935dcfa56b3d03;
      DAT_00986cf1 = DAT_00986cf1 ^ 0x3d;
      DAT_00986cf2 = DAT_00986cf2 ^ 0x6b;
    }
    DAT_009866a0 = &DAT_00986cb8;
    FUN_00850a04(&DAT_009866a8);
    return DAT_009866a0;
  }
  return DAT_009866a0;
}


/* ELF VA 0x005da178 | FUN_006da178 */

undefined8 * FUN_006da178(void)

{
  int iVar1;
  
  if (((DAT_009866c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009866c0), iVar1 != 0)) {
    FUN_006dab1c();
    if (DAT_00986c70 != '\0') {
      DAT_00986c70 = '\0';
      DAT_00986c38 = DAT_00986c38 ^ 0x29255fff9fd50b51;
      DAT_00986c40 = DAT_00986c40 ^ 0x29255fff9fd50b51;
      DAT_00986c48 = DAT_00986c48 ^ 0x29255fff9fd50b51;
      DAT_00986c50 = DAT_00986c50 ^ 0x29255fff9fd50b51;
      DAT_00986c58 = DAT_00986c58 ^ 0x29255fff9fd50b51;
      DAT_00986c60 = DAT_00986c60 ^ 0x29255fff9fd50b51;
      DAT_00986c68 = DAT_00986c68 ^ 0x29255fff9fd50b51;
    }
    DAT_009866b8 = &DAT_00986c38;
    FUN_00850a04(&DAT_009866c0);
    return DAT_009866b8;
  }
  return DAT_009866b8;
}


/* ELF VA 0x005da264 | FUN_006da264 */

void FUN_006da264(long param_1)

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


/* ELF VA 0x005da2c0 | FUN_006da2c0 */

void FUN_006da2c0(undefined8 *param_1)

{
  *param_1 = &DAT_008789f8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005da2d4 | FUN_006da2d4 */

void FUN_006da2d4(undefined8 *param_1)

{
  *param_1 = &DAT_008789f8;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005da30c | FUN_006da30c */

void FUN_006da30c(long param_1)

{
  void *__ptr;
  long lVar1;
  long *plVar2;
  
  __ptr = *(void **)(param_1 + 0x58);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x60) = __ptr;
    free(__ptr);
  }
  plVar2 = *(long **)(param_1 + 0x40);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x30);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c48);
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c50);
  }
  return;
}


/* ELF VA 0x005da3d0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005da3d8 | FUN_006da3d8 */

void FUN_006da3d8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005da3f0 | FUN_006da3f0 */

void FUN_006da3f0(void)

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
  undefined6 uStack_38;
  undefined2 local_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x741fc9d735419b60;
  local_50 = 0x711fc8d73f41a761;
  uStack_38 = 0xab835ab1a561;
  uStack_40 = 0x711fc6d73641ac61;
  local_32 = 0x1f7f;
  uStack_30 = 0x7bb25b2ac908;
  uStack_68 = 0x721f5b3d3341a261;
  local_70 = 0x7a1fcfd735418561;
  uStack_58 = 0x701f5bb55bb169dc;
  uStack_60 = 0xbaa338270940ac61;
                    /* try { // try from 006da46c to 007da4c3 has its CatchHandler @ 006da3d8 */
  if (((DAT_00986680 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986680), iVar2 != 0)) {
    FUN_006da4d8(&DAT_00986e60,&local_70);
                    /* catch() { ... } // from try @ 006da45c with catch @ 006da498 */
    __cxa_atexit(FUN_006da718,&DAT_00986e60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986680);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006da45c to 007da46b has its CatchHandler @ 006da498 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005da4d8 | FUN_006da4d8 */

void FUN_006da4d8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x46] = 1;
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
  return;
}


/* ELF VA 0x005da718 | FUN_006da718 */

void FUN_006da718(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3e) = 0;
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


/* ELF VA 0x005da730 | FUN_006da730 */

void FUN_006da730(void)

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
  uStack_68 = 0xd21d9303e5ebbc95;
  local_70 = 0x6a307e9e3eb9b95;
  uStack_58 = 0x31a20de97d496221;
  uStack_60 = 0xd216c119384d6e31;
  uStack_48 = 0x63c06319e6ebbf95;
  local_50 = 0xea30de9e6ebbd95;
  uStack_38 = 0xb3fd62818dbbd6c7;
  uStack_40 = 0x62c663858d85d7f0;
  if (((DAT_00986698 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986698), iVar2 != 0)) {
    FUN_006da810(&DAT_00986dc0,&local_70);
    __cxa_atexit(FUN_006daa20,&DAT_00986dc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986698);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005da810 | FUN_006da810 */

void FUN_006da810(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x005daa20 | FUN_006daa20 */

void FUN_006daa20(undefined8 *param_1)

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


/* ELF VA 0x005daa34 | FUN_006daa34 */

void FUN_006daa34(void)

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
  uStack_68 = 0xd0427df51dbb86d3;
  local_70 = 0xe243e91f1bbba1d3;
  uStack_58 = 0x77f62ba6d10a5323;
  uStack_60 = 0xe943e61f24ba85d3;
  uStack_48 = 0xdeedbe;
  local_50 = 0x87b33ea6c8044942;
  uStack_3d = 0x6b83d3ec43ed1f1a;
  uStack_45 = 0xe943dc1e85;
  uStack_40 = 0xbb8fd3;
                    /* catch() { ... } // from try @ 006dab40 with catch @ 006daab0 */
  if (((DAT_009866b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009866b0), iVar2 != 0)) {
    FUN_00641b10(&DAT_00986cb8,&local_70);
    __cxa_atexit(FUN_00641cf8,&DAT_00986cb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009866b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dab1c | FUN_006dab1c */

void FUN_006dab1c(void)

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
  
                    /* try { // try from 006dab30 to 007dab3f has its CatchHandler @ 006dab6c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006dab40 to 007dab97 has its CatchHandler @ 006daab0 */
  uStack_58 = 0x91f57fc52705b081;
  local_60 = 0x9cf5eb2f21059781;
  uStack_48 = 0x47402ddf2605b581;
  uStack_50 = 0x9bf5e12f1f04b881;
  uStack_38 = 0xf89b8f4c4ff5be81;
  local_40 = 0x94f57f8dfaa76e35;
  local_30 = 0x2905654d4f6bdbd3;
  if (((DAT_009866c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009866c8), iVar2 != 0)) {
    FUN_004306c8(&DAT_00986c38,&local_60);
    __cxa_atexit(FUN_00430898,&DAT_00986c38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009866c8);
  }
                    /* catch() { ... } // from try @ 006dab30 with catch @ 006dab6c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dac04 | FUN_006dac04 */

void FUN_006dac04(undefined8 *param_1)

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
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005dac8c | FUN_006dac8c */

void FUN_006dac8c(void)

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
  undefined6 uStack_48;
  undefined2 local_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xbc2783c5f91d4c48;
  local_60 = 0xb3271d979a781d29;
  uStack_48 = 0xb2c4f31d7049;
  uStack_50 = 0xb82789c5fd1d7349;
  uStack_3a = 0x3d3570751d1bdc78;
  local_42 = 0xddd7;
  uStack_40 = 0xeca99b7d1d26;
  uStack_78 = 0xb82786c5f91d7349;
  local_80 = 0xb0278cc5f51deda3;
  uStack_68 = 0xdd43edad9b7b1d27;
  uStack_70 = 0xddd788c5f31d7049;
  if (((DAT_009866e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009866e0), iVar2 != 0)) {
    FUN_006dad74(&DAT_00986ef8,&local_80);
    __cxa_atexit(FUN_006daff4,&DAT_00986ef8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009866e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dad74 | FUN_006dad74 */

void FUN_006dad74(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4e] = 1;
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
                    /* catch() { ... } // from try @ 006daf6c with catch @ 006daee0 */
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
                    /* try { // try from 006daf5c to 007daf6b has its CatchHandler @ 006daf98 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 006daf6c to 007dafc3 has its CatchHandler @ 006daee0 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* catch() { ... } // from try @ 006daf5c with catch @ 006daf98 */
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
  return;
}


/* ELF VA 0x005daff4 | FUN_006daff4 */

void FUN_006daff4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x46) = 0;
  *(undefined8 *)((long)param_1 + 0x3e) = 0;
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


/* ELF VA 0x005db00c | FUN_006db00c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006db00c(void)

{
  int iVar1;
  
  if (((DAT_009866f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009866f8), iVar1 != 0)) {
    _DAT_009864a8 = 0x12979e7;
    __cxa_atexit(FUN_006db08c,&DAT_009864a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009866f8);
    return;
  }
  return;
}


/* ELF VA 0x005db08c | FUN_006db08c */

void FUN_006db08c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005db09c | FUN_006db09c */

undefined8 * FUN_006db09c(void)

{
  int iVar1;
  
  if (((DAT_00986708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986708), iVar1 != 0)) {
    FUN_006db228();
    if (DAT_00986d35 != '\0') {
                    /* catch() { ... } // from try @ 006db188 with catch @ 006db0fc */
      DAT_00986d35 = '\0';
      DAT_00986d30 = DAT_00986d30 ^ 0x65;
      DAT_00986cf8 = DAT_00986cf8 ^ 0x1da105513127d165;
      DAT_00986d00 = DAT_00986d00 ^ 0x1da105513127d165;
      DAT_00986d08 = DAT_00986d08 ^ 0x1da105513127d165;
      DAT_00986d10 = DAT_00986d10 ^ 0x1da105513127d165;
      DAT_00986d31 = DAT_00986d31 ^ 0xd1;
      DAT_00986d32 = DAT_00986d32 ^ 0x27;
      DAT_00986d18 = DAT_00986d18 ^ 0x1da105513127d165;
      DAT_00986d20 = DAT_00986d20 ^ 0x1da105513127d165;
      DAT_00986d28 = DAT_00986d28 ^ 0x1da105513127d165;
      DAT_00986d33 = DAT_00986d33 ^ 0x31;
                    /* try { // try from 006db178 to 007db187 has its CatchHandler @ 006db1b4 */
      DAT_00986d34 = DAT_00986d34 ^ 0x51;
                    /* try { // try from 006db188 to 007db1df has its CatchHandler @ 006db0fc */
    }
    DAT_00986700 = &DAT_00986cf8;
    FUN_00850a04(&DAT_00986708);
                    /* catch() { ... } // from try @ 006db178 with catch @ 006db1b4 */
    return DAT_00986700;
  }
  return DAT_00986700;
}


/* ELF VA 0x005db1d8 | FUN_006db1d8 */

void FUN_006db1d8(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006db1d8(param_1,*param_2);
    FUN_006db1d8(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005db228 | FUN_006db228 */

void FUN_006db228(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xcc1fd5eae19701d1;
  local_70 = 0xcd22d47184f74cb5;
  uStack_58 = 0x9f70b58185f766b5;
  uStack_60 = 0xa371848011ab00e4;
  uStack_48 = 0xe8e1ac00d7;
  local_50 = 0xcd1fd5ece1075db4;
  uStack_3b = 0x51111d53b4a871be;
  uStack_43 = 0x9c7025;
  uStack_40 = 0x8184f76bb5;
  if (((DAT_00986710 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986710), iVar2 != 0)) {
    FUN_006db310(&DAT_00986cf8,&local_70);
    __cxa_atexit(FUN_006db508,&DAT_00986cf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986710);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005db310 | FUN_006db310 */

void FUN_006db310(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3d] = 1;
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
                    /* catch() { ... } // from try @ 006db434 with catch @ 006db3b0 */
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
                    /* try { // try from 006db424 to 007db433 has its CatchHandler @ 006db460 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 006db434 to 007db48b has its CatchHandler @ 006db3b0 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 006db424 with catch @ 006db460 */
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
  return;
}


/* ELF VA 0x005db508 | FUN_006db508 */

void FUN_006db508(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005db520 | FUN_006db520 */

void FUN_006db520(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005db538 | FUN_006db538 */

bool FUN_006db538(byte *param_1,byte *param_2,byte param_3,byte param_4)

{
  byte bVar1;
  size_t sVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  size_t sVar11;
  byte *__s2;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  
  iVar9 = *(int *)(param_1 + 0x18);
  if (iVar9 != *(int *)(param_2 + 0x18)) {
    return false;
  }
  sVar11 = *(long *)(param_1 + 0x58) - (long)*(void **)(param_1 + 0x50);
  if (sVar11 != *(long *)(param_2 + 0x58) - (long)*(void **)(param_2 + 0x50)) {
    return false;
  }
  iVar8 = memcmp(*(void **)(param_1 + 0x50),*(void **)(param_2 + 0x50),sVar11);
  if (iVar8 != 0) {
    return false;
  }
  lVar12 = *(long *)(param_1 + 0x68);
  lVar4 = *(long *)(param_1 + 0x70);
  lVar13 = *(long *)(param_2 + 0x68);
  uVar14 = lVar4 - lVar12 >> 7;
  if (uVar14 != *(long *)(param_2 + 0x70) - lVar13 >> 7) {
    return false;
  }
  bVar1 = (-1 < iVar9 | param_4) & param_3;
  if ((bVar1 & 1) == 0) {
    bVar5 = *param_1;
    bVar6 = *param_2;
    uVar15 = (ulong)(bVar5 >> 1);
    sVar11 = uVar15;
    if ((bVar5 & 1) != 0) {
      sVar11 = *(size_t *)(param_1 + 8);
    }
    sVar2 = (ulong)(bVar6 >> 1);
    if ((bVar6 & 1) != 0) {
      sVar2 = *(size_t *)(param_2 + 8);
    }
    if (sVar11 != sVar2) {
      return false;
    }
    __s2 = *(byte **)(param_2 + 0x10);
    if ((bVar6 & 1) == 0) {
      __s2 = param_2 + 1;
    }
    if ((bVar5 & 1) == 0) {
      pbVar7 = param_1;
      if (1 < bVar5) {
        do {
          if (pbVar7[1] != *__s2) {
            return false;
          }
          uVar15 = uVar15 - 1;
          __s2 = __s2 + 1;
          pbVar7 = pbVar7 + 1;
        } while (uVar15 != 0);
        if ((bVar1 & 1) != 0) goto LAB_006db5e8;
      }
    }
    else {
      iVar9 = memcmp(*(void **)(param_1 + 0x10),__s2,*(size_t *)(param_1 + 8));
      if (iVar9 != 0) {
        return false;
      }
    }
                    /* catch() { ... } // from try @ 006dba04 with catch @ 006db978 */
    fVar16 = ABS(*(float *)(param_1 + 0x1c));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x1c));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x1c) - *(float *)(param_2 + 0x1c))) {
      return false;
    }
                    /* try { // try from 006db9f4 to 007dba03 has its CatchHandler @ 006dba30 */
    fVar16 = ABS(*(float *)(param_1 + 0x20));
                    /* try { // try from 006dba04 to 007dba5b has its CatchHandler @ 006db978 */
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x20));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
                    /* catch() { ... } // from try @ 006db9f4 with catch @ 006dba30 */
    if (0.0001 < ABS(*(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x20))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x24));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x24));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x28));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x28));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x28) - *(float *)(param_2 + 0x28))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x2c));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x2c));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x2c) - *(float *)(param_2 + 0x2c))) {
      return false;
    }
                    /* catch() { ... } // from try @ 006dbbe0 with catch @ 006dbb54 */
    fVar16 = ABS(*(float *)(param_1 + 0x30));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x30));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x30) - *(float *)(param_2 + 0x30))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x34));
    if (fVar16 == INFINITY) {
      return false;
    }
                    /* try { // try from 006dbbd0 to 007dbbdf has its CatchHandler @ 006dbc0c */
    if (NAN(fVar16)) {
      return false;
    }
                    /* try { // try from 006dbbe0 to 007dbc37 has its CatchHandler @ 006dbb54 */
    fVar16 = ABS(*(float *)(param_2 + 0x34));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
                    /* catch() { ... } // from try @ 006dbbd0 with catch @ 006dbc0c */
    if (0.0001 < ABS(*(float *)(param_1 + 0x34) - *(float *)(param_2 + 0x34))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x38));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x38));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x38) - *(float *)(param_2 + 0x38))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x3c));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x3c));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x3c) - *(float *)(param_2 + 0x3c))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x40));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x40));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x40))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x44));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x44));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44))) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_1 + 0x48));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    fVar16 = ABS(*(float *)(param_2 + 0x48));
    if (fVar16 == INFINITY) {
      return false;
    }
    if (NAN(fVar16)) {
      return false;
    }
    if (0.0001 < ABS(*(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48))) {
      return false;
    }
  }
  else {
LAB_006db5e8:
    if (ABS(*(float *)(param_1 + 0x1c)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x1c)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x1c)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x1c)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x20)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x20)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x20)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x20)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x24)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x24)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x24)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x24)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x28)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x28)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x28)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x28)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x2c)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x2c)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x2c)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x2c)))) {
      return false;
    }
                    /* catch() { ... } // from try @ 006db798 with catch @ 006db708 */
    if (ABS(*(float *)(param_1 + 0x30)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x30)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x30)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x30)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x34)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x34)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x34)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x34)))) {
      return false;
    }
                    /* try { // try from 006db788 to 007db797 has its CatchHandler @ 006db7c4 */
    if (ABS(*(float *)(param_1 + 0x38)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x38)))) {
      return false;
    }
                    /* try { // try from 006db798 to 007db7ef has its CatchHandler @ 006db708 */
    if (ABS(*(float *)(param_2 + 0x38)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x38)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x3c)) == INFINITY) {
      return false;
    }
                    /* catch() { ... } // from try @ 006db788 with catch @ 006db7c4 */
    if (NAN(ABS(*(float *)(param_1 + 0x3c)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x3c)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x3c)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x40)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x40)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x40)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x40)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x44)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x44)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x44)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x44)))) {
      return false;
    }
    if (ABS(*(float *)(param_1 + 0x48)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_1 + 0x48)))) {
      return false;
    }
    if (ABS(*(float *)(param_2 + 0x48)) == INFINITY) {
      return false;
    }
    if (NAN(ABS(*(float *)(param_2 + 0x48)))) {
      return false;
    }
  }
  if (lVar4 == lVar12) {
    return true;
  }
  uVar15 = 0;
  uVar3 = uVar14;
  if (uVar14 < 2) {
    uVar3 = 1;
  }
  do {
    uVar10 = FUN_006db538(lVar12,lVar13,param_3 & 1,0);
    if ((uVar10 & 1) == 0) {
      return false;
    }
    uVar15 = uVar15 + 1;
    lVar12 = lVar12 + 0x80;
    lVar13 = lVar13 + 0x80;
  } while (uVar3 != uVar15);
  return uVar14 <= uVar15;
}


/* ELF VA 0x005dbdf0 | FUN_006dbdf0 */

void FUN_006dbdf0(byte *param_1,ulong param_2,long *param_3)

{
  ulong *puVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  void *pvVar12;
  void *__dest;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *plVar16;
  long lVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  byte *__s2;
  undefined8 *puVar26;
  long *plVar27;
  undefined4 *puVar28;
  long lVar29;
  ulong *puVar30;
  long *plVar31;
  ulong *__ptr;
  ulong uVar32;
  ulong uVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  long lVar36;
  ulong *puVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  ulong *local_108;
  long lStack_100;
  long local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  undefined4 local_a8;
  void *local_a0;
  void *pvStack_98;
  ulong local_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if ((param_2 == 0) || (0x1ff < (ulong)param_3[2])) {
LAB_006dc954:
    uVar14 = FUN_0086ac5c(0x10);
    uVar15 = FUN_006dcbb0();
    FUN_008257ac(uVar14,uVar15);
    if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar14,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
  else {
    plVar27 = param_3 + 1;
    plVar16 = (long *)*plVar27;
    while (plVar31 = plVar27, plVar16 != (long *)0x0) {
      while (plVar27 = plVar16, (ulong)plVar27[4] <= param_2) {
        if (param_2 <= (ulong)plVar27[4]) goto LAB_006dc954;
        plVar16 = (long *)plVar27[1];
        if ((long *)plVar27[1] == (long *)0x0) {
          plVar31 = plVar27 + 1;
          goto LAB_006dbe80;
        }
      }
      plVar16 = (long *)*plVar27;
    }
LAB_006dbe80:
    puVar11 = (undefined8 *)FUN_0086ab34(0x28);
    puVar11[4] = param_2;
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = plVar27;
    *plVar31 = (long)puVar11;
    if (*(long *)*param_3 != 0) {
      *param_3 = *(long *)*param_3;
      puVar11 = (undefined8 *)*plVar31;
    }
    FUN_003232f4(param_3[1],puVar11);
    lVar17 = param_3[2];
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
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_3[2] = lVar17 + 1;
    param_1[0x18] = 0xff;
    param_1[0x19] = 0xff;
    param_1[0x1a] = 0xff;
    param_1[0x1b] = 0xff;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x3a] = 0;
    param_1[0x3b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    pbVar18 = param_1 + 0x50;
    param_1[0x58] = 0;
    param_1[0x59] = 0;
    param_1[0x5a] = 0;
    param_1[0x5b] = 0;
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
    pbVar18[0] = 0;
    lVar17 = DAT_0095fff0;
    pbVar18[1] = 0;
    pbVar18[2] = 0;
    pbVar18[3] = 0;
    pbVar18[4] = 0;
    pbVar18[5] = 0;
    pbVar18[6] = 0;
    pbVar18[7] = 0;
    param_1[0x44] = 0;
    param_1[0x45] = 0;
    param_1[0x46] = 0;
    param_1[0x47] = 0;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4a] = 0;
    param_1[0x4b] = 0;
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
    param_1[0x40] = 0;
    param_1[0x41] = 0;
    param_1[0x42] = 0;
    param_1[0x43] = 0;
    param_1[0x68] = 0;
    param_1[0x69] = 0;
    param_1[0x6a] = 0;
    param_1[0x6b] = 0;
    param_1[0x6c] = 0;
    param_1[0x6d] = 0;
    param_1[0x6e] = 0;
    param_1[0x6f] = 0;
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    param_1[0x7c] = 0;
    param_1[0x7d] = 0;
    param_1[0x7e] = 0;
    param_1[0x7f] = 0;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    param_1[0x74] = 0;
    param_1[0x75] = 0;
    param_1[0x76] = 0;
    param_1[0x77] = 0;
    pvVar12 = (void *)(*(code *)(lVar17 + 0x172199c))(param_2);
    if (pvVar12 == (void *)0x0) {
      local_108 = (ulong *)0x0;
      lStack_100 = 0;
      local_f8 = 0;
    }
    else {
      uVar33 = 0;
      do {
        if (*(char *)((long)pvVar12 + uVar33) == '\0') {
          if (uVar33 < 0x17) {
            __dest = (void *)((ulong)&local_f0 | 1);
            local_f0 = CONCAT71(local_f0._1_7_,(char)((int)uVar33 << 1));
            if (uVar33 == 0) goto LAB_006dbf9c;
            goto LAB_006dbf8c;
          }
          break;
        }
        uVar33 = uVar33 + 1;
      } while (uVar33 != 0x40);
      uVar32 = (uVar33 | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar32);
                    /* catch() { ... } // from try @ 006dc008 with catch @ 006dbf7c */
      local_f0 = uVar32 | 1;
      uStack_e8 = uVar33;
      local_e0 = __dest;
LAB_006dbf8c:
      memmove(__dest,pvVar12,uVar33);
LAB_006dbf9c:
      *(undefined1 *)((long)__dest + uVar33) = 0;
      FUN_007274b0(&local_108,&local_f0,0);
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
    }
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    lVar17 = DAT_0095fff0;
    *(long *)(param_1 + 0x10) = local_f8;
    *(long *)(param_1 + 8) = lStack_100;
    *(ulong **)param_1 = local_108;
    if (*(uint *)(lVar17 + 0x34e224c) < 0x1001) {
                    /* try { // try from 006dbff8 to 007dc007 has its CatchHandler @ 006dc034 */
      puVar28 = (undefined4 *)(*(uint *)(lVar17 + 0x34e224c) + param_2);
      *(undefined4 *)(param_1 + 0x18) = *puVar28;
                    /* try { // try from 006dc008 to 007dc05f has its CatchHandler @ 006dbf7c */
      lVar17 = *(long *)(puVar28 + 2);
      if (lVar17 != 0) {
        uVar4 = *(uint *)(lVar17 + 4);
        if ((0x200 < uVar4) || ((lVar17 = *(long *)(lVar17 + 0x18), uVar4 != 0 && (lVar17 == 0)))) {
          uVar14 = FUN_0086ac5c(0x10);
          uVar15 = FUN_006dcce8();
          FUN_008257ac(uVar14,uVar15);
          if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 006dcab0 with catch @ 006dca1c */
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar14,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006dcb10;
        }
        if (uVar4 != 0) {
                    /* catch() { ... } // from try @ 006dbff8 with catch @ 006dc034 */
          puVar28 = *(undefined4 **)(param_1 + 0x58);
          uVar33 = 0;
          do {
            puVar19 = *(undefined4 **)(param_1 + 0x60);
            puVar35 = (undefined4 *)(uVar33 * 0x18 + lVar17);
            uVar5 = *puVar35;
            if (puVar19 <= puVar28) {
              puVar34 = *(undefined4 **)pbVar18;
              lVar29 = (long)puVar28 - (long)puVar34;
              lVar36 = lVar29 >> 2;
              uVar32 = lVar36 + 1;
              if (uVar32 >> 0x3e == 0) {
                uVar23 = (long)puVar19 - (long)puVar34 >> 1;
                if (uVar23 <= uVar32) {
                  uVar23 = uVar32;
                }
                if (0x7ffffffffffffffb < (ulong)((long)puVar19 - (long)puVar34)) {
                  uVar23 = 0x3fffffffffffffff;
                }
                if (uVar23 == 0) {
                  lVar13 = 0;
                  puVar22 = (undefined4 *)(lVar36 * 4);
                  lVar36 = (long)puVar28 - (long)puVar34;
                  puVar20 = puVar22 + 1;
                  *puVar22 = uVar5;
                  if (lVar36 != 0) goto LAB_006dc0e8;
LAB_006dc2ac:
                  puVar19 = (undefined4 *)(lVar13 + uVar23 * 4);
                  *(undefined4 **)(param_1 + 0x50) = puVar22;
                  *(undefined4 **)(param_1 + 0x58) = puVar20;
                  *(undefined4 **)(param_1 + 0x60) = puVar19;
joined_r0x006dc2bc:
                  if (puVar34 != (undefined4 *)0x0) {
                    free(puVar34);
                    puVar19 = *(undefined4 **)(param_1 + 0x60);
                  }
                  goto LAB_006dc128;
                }
                if (uVar23 >> 0x3e == 0) {
                  lVar13 = FUN_0086ab34(uVar23 << 2);
                  puVar22 = (undefined4 *)(lVar13 + lVar36 * 4);
                  lVar36 = (long)puVar28 - (long)puVar34;
                  puVar20 = puVar22 + 1;
                  *puVar22 = uVar5;
                  if (lVar36 == 0) goto LAB_006dc2ac;
LAB_006dc0e8:
                  if (lVar36 - 4U < 0xac) {
LAB_006dc0fc:
                    do {
                      puVar28 = puVar28 + -1;
                      puVar21 = puVar22 + -1;
                      *puVar21 = *puVar28;
                      puVar22 = puVar21;
                    } while (puVar28 != puVar34);
                  }
                  else {
                    puVar19 = puVar28 + -1;
                    uVar24 = (lVar13 + lVar29) - 4;
                    uVar32 = (long)puVar19 - (long)puVar34 & 0xfffffffffffffffc;
                    if (((uVar24 < uVar24 - uVar32) ||
                        (puVar19 < (undefined4 *)((long)puVar19 - uVar32))) ||
                       ((ulong)((long)puVar28 + (-lVar29 - lVar13)) < 0x20)) goto LAB_006dc0fc;
                    puVar26 = (undefined8 *)(puVar28 + -4);
                    uVar32 = (lVar36 - 4U >> 2) + 1;
                    uVar25 = uVar32 & 0x7ffffffffffffff8;
                    puVar28 = puVar28 + -uVar25;
                    puVar21 = puVar22 + -uVar25;
                    puVar11 = (undefined8 *)(puVar22 + -4);
                    uVar24 = uVar25;
                    do {
                      puVar9 = puVar26 + -1;
                      uVar38 = puVar26[-2];
                      uVar15 = puVar26[1];
                      uVar14 = *puVar26;
                    /* try { // try from 006dc390 to 007dc39f has its CatchHandler @ 006dc3cc */
                      uVar24 = uVar24 - 8;
                      puVar26 = puVar26 + -4;
                      puVar11[-1] = *puVar9;
                      puVar11[-2] = uVar38;
                      puVar11[1] = uVar15;
                      *puVar11 = uVar14;
                      puVar11 = puVar11 + -4;
                    /* try { // try from 006dc3a0 to 007dc3f7 has its CatchHandler @ 006dc310 */
                    } while (uVar24 != 0);
                    puVar22 = puVar21;
                    if (uVar32 != uVar25) goto LAB_006dc0fc;
                  }
                  puVar19 = (undefined4 *)(lVar13 + uVar23 * 4);
                  *(undefined4 **)(param_1 + 0x50) = puVar21;
                  *(undefined4 **)(param_1 + 0x58) = puVar20;
                  *(undefined4 **)(param_1 + 0x60) = puVar19;
                  goto joined_r0x006dc2bc;
                }
LAB_006dc99c:
                if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                goto LAB_006dcb10;
              }
LAB_006dc938:
              if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_006dcb10;
              FUN_003d8f14(pbVar18);
              goto LAB_006dc954;
            }
            puVar20 = puVar28 + 1;
            *puVar28 = uVar5;
LAB_006dc128:
            *(undefined4 **)(param_1 + 0x58) = puVar20;
            uVar5 = puVar35[1];
            if (puVar20 < puVar19) {
              puVar22 = puVar20 + 1;
              *puVar20 = uVar5;
            }
            else {
              puVar28 = *(undefined4 **)pbVar18;
              lVar29 = (long)puVar20 - (long)puVar28;
              lVar36 = lVar29 >> 2;
              uVar32 = lVar36 + 1;
              if (uVar32 >> 0x3e != 0) goto LAB_006dc938;
              uVar23 = (long)puVar19 - (long)puVar28 >> 1;
              if (uVar23 <= uVar32) {
                uVar23 = uVar32;
              }
              if (0x7ffffffffffffffb < (ulong)((long)puVar19 - (long)puVar28)) {
                uVar23 = 0x3fffffffffffffff;
              }
              if (uVar23 == 0) {
                lVar13 = 0;
                puVar34 = (undefined4 *)(lVar36 * 4);
                lVar36 = (long)puVar20 - (long)puVar28;
                puVar22 = puVar34 + 1;
                *puVar34 = uVar5;
                if (lVar36 != 0) goto LAB_006dc1a8;
LAB_006dc2dc:
                puVar19 = (undefined4 *)(lVar13 + uVar23 * 4);
                *(undefined4 **)(param_1 + 0x50) = puVar34;
                *(undefined4 **)(param_1 + 0x58) = puVar22;
                *(undefined4 **)(param_1 + 0x60) = puVar19;
              }
              else {
                if (uVar23 >> 0x3e != 0) goto LAB_006dc99c;
                lVar13 = FUN_0086ab34(uVar23 << 2);
                puVar34 = (undefined4 *)(lVar13 + lVar36 * 4);
                lVar36 = (long)puVar20 - (long)puVar28;
                puVar22 = puVar34 + 1;
                *puVar34 = uVar5;
                if (lVar36 == 0) goto LAB_006dc2dc;
LAB_006dc1a8:
                if (lVar36 - 4U < 0xac) {
LAB_006dc1bc:
                  do {
                    puVar20 = puVar20 + -1;
                    puVar21 = puVar34 + -1;
                    *puVar21 = *puVar20;
                    puVar34 = puVar21;
                  } while (puVar20 != puVar28);
                }
                else {
                  puVar19 = puVar20 + -1;
                  uVar24 = (lVar13 + lVar29) - 4;
                  uVar32 = (long)puVar19 - (long)puVar28 & 0xfffffffffffffffc;
                    /* catch() { ... } // from try @ 006dc390 with catch @ 006dc3cc */
                  if (((uVar24 < uVar24 - uVar32) ||
                      (puVar19 < (undefined4 *)((long)puVar19 - uVar32))) ||
                     ((ulong)((long)puVar20 + (-lVar29 - lVar13)) < 0x20)) goto LAB_006dc1bc;
                  puVar26 = (undefined8 *)(puVar20 + -4);
                  uVar32 = (lVar36 - 4U >> 2) + 1;
                  uVar25 = uVar32 & 0x7ffffffffffffff8;
                  puVar20 = puVar20 + -uVar25;
                  puVar21 = puVar34 + -uVar25;
                  puVar11 = (undefined8 *)(puVar34 + -4);
                  uVar24 = uVar25;
                  do {
                    puVar9 = puVar26 + -1;
                    uVar38 = puVar26[-2];
                    uVar15 = puVar26[1];
                    uVar14 = *puVar26;
                    uVar24 = uVar24 - 8;
                    puVar26 = puVar26 + -4;
                    puVar11[-1] = *puVar9;
                    puVar11[-2] = uVar38;
                    puVar11[1] = uVar15;
                    *puVar11 = uVar14;
                    puVar11 = puVar11 + -4;
                  } while (uVar24 != 0);
                  puVar34 = puVar21;
                  if (uVar32 != uVar25) goto LAB_006dc1bc;
                }
                puVar19 = (undefined4 *)(lVar13 + uVar23 * 4);
                *(undefined4 **)(param_1 + 0x50) = puVar21;
                *(undefined4 **)(param_1 + 0x58) = puVar22;
                *(undefined4 **)(param_1 + 0x60) = puVar19;
              }
              if (puVar28 != (undefined4 *)0x0) {
                free(puVar28);
                puVar19 = *(undefined4 **)(param_1 + 0x60);
              }
            }
            *(undefined4 **)(param_1 + 0x58) = puVar22;
            uVar5 = puVar35[2];
            if (puVar22 < puVar19) {
              puVar28 = puVar22 + 1;
              *puVar22 = uVar5;
            }
            else {
              puVar35 = *(undefined4 **)pbVar18;
              lVar36 = (long)puVar22 - (long)puVar35;
              lVar29 = lVar36 >> 2;
              uVar32 = lVar29 + 1;
              if (uVar32 >> 0x3e != 0) goto LAB_006dc938;
              uVar23 = (long)puVar19 - (long)puVar35 >> 1;
              if (uVar23 <= uVar32) {
                uVar23 = uVar32;
              }
              if (0x7ffffffffffffffb < (ulong)((long)puVar19 - (long)puVar35)) {
                uVar23 = 0x3fffffffffffffff;
              }
              if (uVar23 == 0) {
                lVar13 = 0;
                puVar19 = (undefined4 *)(lVar29 * 4);
                lVar29 = (long)puVar22 - (long)puVar35;
                puVar28 = puVar19 + 1;
                *puVar19 = uVar5;
                if (lVar29 != 0) goto LAB_006dc25c;
LAB_006dc30c:
                    /* catch() { ... } // from try @ 006dc3a0 with catch @ 006dc310 */
                *(undefined4 **)(param_1 + 0x50) = puVar19;
                *(undefined4 **)(param_1 + 0x58) = puVar28;
                *(ulong *)(param_1 + 0x60) = lVar13 + uVar23 * 4;
              }
              else {
                if (uVar23 >> 0x3e != 0) goto LAB_006dc99c;
                lVar13 = FUN_0086ab34(uVar23 << 2);
                puVar19 = (undefined4 *)(lVar13 + lVar29 * 4);
                lVar29 = (long)puVar22 - (long)puVar35;
                puVar28 = puVar19 + 1;
                *puVar19 = uVar5;
                if (lVar29 == 0) goto LAB_006dc30c;
LAB_006dc25c:
                if (lVar29 - 4U < 0xac) {
LAB_006dc270:
                  do {
                    puVar22 = puVar22 + -1;
                    puVar34 = puVar19 + -1;
                    *puVar34 = *puVar22;
                    puVar19 = puVar34;
                  } while (puVar22 != puVar35);
                }
                else {
                  puVar34 = puVar22 + -1;
                  uVar24 = (lVar13 + lVar36) - 4;
                  uVar32 = (long)puVar34 - (long)puVar35 & 0xfffffffffffffffc;
                  if (((uVar24 < uVar24 - uVar32) ||
                      (puVar34 < (undefined4 *)((long)puVar34 - uVar32))) ||
                     ((ulong)((long)puVar22 + (-lVar36 - lVar13)) < 0x20)) goto LAB_006dc270;
                  puVar26 = (undefined8 *)(puVar22 + -4);
                  uVar32 = (lVar29 - 4U >> 2) + 1;
                  uVar25 = uVar32 & 0x7ffffffffffffff8;
                  puVar22 = puVar22 + -uVar25;
                  puVar34 = puVar19 + -uVar25;
                  puVar11 = (undefined8 *)(puVar19 + -4);
                  uVar24 = uVar25;
                  do {
                    puVar9 = puVar26 + -1;
                    uVar38 = puVar26[-2];
                    uVar15 = puVar26[1];
                    uVar14 = *puVar26;
                    uVar24 = uVar24 - 8;
                    puVar26 = puVar26 + -4;
                    puVar11[-1] = *puVar9;
                    puVar11[-2] = uVar38;
                    puVar11[1] = uVar15;
                    *puVar11 = uVar14;
                    puVar11 = puVar11 + -4;
                  } while (uVar24 != 0);
                  puVar19 = puVar34;
                  if (uVar32 != uVar25) goto LAB_006dc270;
                }
                *(undefined4 **)(param_1 + 0x50) = puVar34;
                *(undefined4 **)(param_1 + 0x58) = puVar28;
                *(ulong *)(param_1 + 0x60) = lVar13 + uVar23 * 4;
              }
              if (puVar35 != (undefined4 *)0x0) {
                free(puVar35);
              }
            }
            uVar33 = uVar33 + 1;
            *(undefined4 **)(param_1 + 0x58) = puVar28;
          } while (uVar33 != uVar4);
        }
      }
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x34);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x40);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x44);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x48);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x50);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x54);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x58);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x60);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 100);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x68);
      lVar17 = *(long *)(param_2 + 0xb0);
      if (lVar17 != 0) {
        do {
          FUN_006dbdf0(&local_f0,lVar17,param_3);
          __ptr = *(ulong **)(param_1 + 0x70);
          if (*(ulong **)(param_1 + 0x78) <= __ptr) {
            puVar30 = *(ulong **)(param_1 + 0x68);
            lVar29 = (long)__ptr - (long)puVar30 >> 7;
            uVar33 = lVar29 + 1;
            if (uVar33 >> 0x39 == 0) {
              uVar23 = (long)*(ulong **)(param_1 + 0x78) - (long)puVar30;
              uVar32 = (long)uVar23 >> 6;
              if (uVar32 <= uVar33) {
                uVar32 = uVar33;
              }
              if (0x7fffffffffffff7f < uVar23) {
                uVar32 = 0x1ffffffffffffff;
              }
              if (uVar32 >> 0x39 == 0) {
                lVar36 = FUN_0086ab34(uVar32 << 7);
                puVar1 = (ulong *)(lVar36 + ((long)__ptr - (long)puVar30));
                lVar29 = lVar36 + lVar29 * 0x80;
                puVar1[1] = uStack_e8;
                *puVar1 = local_f0;
                puVar1[2] = (ulong)local_e0;
                *(ulong *)(lVar29 + 0x20) = uStack_d0;
                *(ulong *)(lVar29 + 0x18) = local_d8;
                *(undefined4 *)(lVar29 + 0x48) = local_a8;
                *(ulong *)(lVar29 + 0x30) = uStack_c0;
                *(ulong *)(lVar29 + 0x28) = local_c8;
                *(undefined8 *)(lVar29 + 0x58) = 0;
                *(undefined8 *)(lVar29 + 0x60) = 0;
                *(ulong *)(lVar29 + 0x40) = uStack_b0;
                *(ulong *)(lVar29 + 0x38) = local_b8;
                *(ulong *)(lVar29 + 0x60) = local_90;
                lVar36 = lVar36 + uVar32 * 0x80;
                puVar37 = puVar1 + 0x10;
                *(void **)(lVar29 + 0x58) = pvStack_98;
                *(void **)(lVar29 + 0x50) = local_a0;
                uStack_e8 = 0;
                local_e0 = (void *)0x0;
                local_f0 = 0;
                local_a0 = (void *)0x0;
                pvStack_98 = (void *)0x0;
                local_90 = 0;
                *(undefined8 *)(lVar29 + 0x70) = 0;
                *(undefined8 *)(lVar29 + 0x78) = 0;
                *(ulong *)(lVar29 + 0x70) = uStack_80;
                *(ulong *)(lVar29 + 0x68) = local_88;
                *(ulong *)(lVar29 + 0x78) = local_78;
                local_88 = 0;
                uStack_80 = 0;
                local_78 = 0;
                if (__ptr == puVar30) {
                    /* catch() { ... } // from try @ 006dc754 with catch @ 006dc790 */
                  *(ulong **)(param_1 + 0x68) = puVar1;
                  *(ulong **)(param_1 + 0x70) = puVar37;
                  *(long *)(param_1 + 0x78) = lVar36;
                }
                else {
                  lVar29 = 0;
                  do {
                    lVar13 = lVar29 + -0x80;
                    uVar15 = *(undefined8 *)((long)__ptr + lVar29 + -0x78);
                    uVar14 = *(undefined8 *)((long)__ptr + lVar29 + -0x80);
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x70) =
                         *(undefined8 *)((long)__ptr + lVar29 + -0x70);
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x78) = uVar15;
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x80) = uVar14;
                    /* catch() { ... } // from try @ 006dc764 with catch @ 006dc6d0 */
                    uVar15 = *(undefined8 *)((long)__ptr + lVar29 + -0x40);
                    uVar14 = *(undefined8 *)((long)__ptr + lVar29 + -0x48);
                    uVar39 = *(undefined8 *)((long)__ptr + lVar29 + -0x60);
                    uVar38 = *(undefined8 *)((long)__ptr + lVar29 + -0x68);
                    uVar41 = *(undefined8 *)((long)__ptr + lVar29 + -0x50);
                    uVar40 = *(undefined8 *)((long)__ptr + lVar29 + -0x58);
                    *(undefined8 *)((long)__ptr + lVar29 + -0x78) = 0;
                    *(undefined8 *)((long)__ptr + lVar29 + -0x70) = 0;
                    *(undefined8 *)((long)__ptr + lVar29 + -0x80) = 0;
                    *(undefined4 *)((long)puVar1 + lVar29 + -0x38) =
                         *(undefined4 *)((long)__ptr + lVar29 + -0x38);
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x40) = uVar15;
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x48) = uVar14;
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x50) = uVar41;
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x58) = uVar40;
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x60) = uVar39;
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x68) = uVar38;
                    uVar14 = *(undefined8 *)((long)__ptr + lVar29 + -0x30);
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x28) =
                         *(undefined8 *)((long)__ptr + lVar29 + -0x28);
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x30) = uVar14;
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x20) =
                         *(undefined8 *)((long)__ptr + lVar29 + -0x20);
                    uVar14 = *(undefined8 *)((long)__ptr + lVar29 + -0x18);
                    *(undefined8 *)((long)__ptr + lVar29 + -0x30) = 0;
                    *(undefined8 *)((long)__ptr + lVar29 + -0x28) = 0;
                    *(undefined8 *)((long)__ptr + lVar29 + -0x20) = 0;
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x10) =
                         *(undefined8 *)((long)__ptr + lVar29 + -0x10);
                    *(undefined8 *)((long)puVar1 + lVar29 + -0x18) = uVar14;
                    *(undefined8 *)((long)puVar1 + lVar29 + -8) =
                         *(undefined8 *)((long)__ptr + lVar29 + -8);
                    *(undefined8 *)((long)__ptr + lVar29 + -0x18) = 0;
                    *(undefined8 *)((long)__ptr + lVar29 + -0x10) = 0;
                    *(undefined8 *)((long)__ptr + lVar29 + -8) = 0;
                    lVar29 = lVar13;
                  } while ((ulong *)((long)__ptr + lVar13) != puVar30);
                  __ptr = *(ulong **)(param_1 + 0x68);
                  puVar30 = *(ulong **)(param_1 + 0x70);
                  *(long *)(param_1 + 0x68) = (long)puVar1 + lVar13;
                  *(ulong **)(param_1 + 0x70) = puVar37;
                  *(long *)(param_1 + 0x78) = lVar36;
                  for (; puVar30 != __ptr; puVar30 = puVar30 + -0x10) {
                    local_108 = puVar30 + -3;
                    /* try { // try from 006dc764 to 007dc7bb has its CatchHandler @ 006dc6d0 */
                    FUN_006dfef4(&local_108);
                    pvVar12 = (void *)puVar30[-6];
                    if (pvVar12 != (void *)0x0) {
                      puVar30[-5] = (ulong)pvVar12;
                      free(pvVar12);
                    }
                    if ((puVar30[-0x10] & 1) != 0) {
                      free((void *)puVar30[-0xe]);
                    }
                    /* try { // try from 006dc754 to 007dc763 has its CatchHandler @ 006dc790 */
                  }
                }
                if (__ptr != (ulong *)0x0) {
                  free(__ptr);
                }
                goto LAB_006dc7a4;
              }
            }
            else {
              if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_006dcb10;
              FUN_006dd50c();
            }
            if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1818();
            }
            goto LAB_006dcb10;
          }
          puVar37 = __ptr + 0x10;
          __ptr[10] = 0;
          __ptr[0xb] = 0;
          __ptr[2] = (ulong)local_e0;
          __ptr[1] = uStack_e8;
          *__ptr = local_f0;
          __ptr[0xc] = 0;
          __ptr[0xd] = 0;
          __ptr[4] = uStack_d0;
          __ptr[3] = local_d8;
          *(undefined4 *)(__ptr + 9) = local_a8;
          __ptr[8] = uStack_b0;
          __ptr[7] = local_b8;
          __ptr[6] = uStack_c0;
          __ptr[5] = local_c8;
          __ptr[0xe] = 0;
          __ptr[0xf] = 0;
          uStack_e8 = 0;
          local_e0 = (void *)0x0;
          __ptr[0xb] = (ulong)pvStack_98;
          __ptr[10] = (ulong)local_a0;
          local_f0 = 0;
          local_a0 = (void *)0x0;
          pvStack_98 = (void *)0x0;
          __ptr[0xc] = local_90;
          local_90 = 0;
          __ptr[0xe] = uStack_80;
          __ptr[0xd] = local_88;
          local_88 = 0;
          uStack_80 = 0;
          __ptr[0xf] = local_78;
          local_78 = 0;
LAB_006dc7a4:
          *(ulong **)(param_1 + 0x70) = puVar37;
          local_108 = &local_88;
          FUN_006dfef4(&local_108);
          if (local_a0 != (void *)0x0) {
            pvStack_98 = local_a0;
            free(local_a0);
          }
          if ((local_f0 & 1) != 0) {
            free(local_e0);
          }
          lVar17 = *(long *)(lVar17 + 0xb8);
        } while (lVar17 != 0);
      }
      lVar29 = *(long *)(param_1 + 0x68);
      lVar36 = *(long *)(param_1 + 0x70);
      lVar17 = 0;
      if (lVar36 != lVar29) {
        lVar17 = LZCOUNT(lVar36 - lVar29 >> 7) * -2 + 0x7e;
      }
      FUN_006dd524(lVar29,lVar36,lVar17,1);
      lVar17 = *(long *)(param_1 + 0x68);
      uVar33 = *(long *)(param_1 + 0x70) - lVar17 >> 7;
      if (1 < uVar33) {
        uVar32 = 1;
        do {
          pbVar18 = (byte *)(lVar17 + uVar32 * 0x80);
          if (*(int *)(pbVar18 + -0x68) == *(int *)(pbVar18 + 0x18)) {
            bVar7 = pbVar18[-0x80];
            bVar6 = *pbVar18;
            uVar23 = (ulong)(bVar7 >> 1);
            sVar2 = uVar23;
            if ((bVar7 & 1) != 0) {
              sVar2 = *(size_t *)(pbVar18 + -0x78);
            }
            sVar3 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              sVar3 = *(size_t *)(pbVar18 + 8);
            }
            if (sVar2 == sVar3) {
              __s2 = *(byte **)(pbVar18 + 0x10);
              if ((bVar6 & 1) == 0) {
                __s2 = pbVar18 + 1;
              }
              if ((bVar7 & 1) == 0) {
                if (bVar7 < 2) {
LAB_006dc8b4:
                  uVar14 = FUN_0086ac5c(0x10);
                  uVar15 = FUN_006dcd84();
                  FUN_008257ac(uVar14,uVar15);
                  if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar14,&PTR_PTR_0087b328,FUN_00850f64);
                  }
                  goto LAB_006dcb10;
                }
                pbVar18 = pbVar18 + -0x7f;
                while (*pbVar18 == *__s2) {
                  uVar23 = uVar23 - 1;
                  pbVar18 = pbVar18 + 1;
                  __s2 = __s2 + 1;
                  if (uVar23 == 0) goto LAB_006dc8b4;
                }
              }
              else {
                iVar10 = memcmp(*(void **)(pbVar18 + -0x70),__s2,*(size_t *)(pbVar18 + -0x78));
                if (iVar10 == 0) goto LAB_006dc8b4;
              }
            }
          }
          uVar32 = uVar32 + 1;
        } while (uVar32 != uVar33);
      }
      if (*(long *)(lVar8 + 0x28) == local_70) {
        return;
      }
    }
    else {
      uVar14 = FUN_0086ac5c(0x10);
      uVar15 = FUN_006dcc4c();
      FUN_008257ac(uVar14,uVar15);
      if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar14,&PTR_PTR_0087b328,FUN_00850f64);
      }
    }
  }
LAB_006dcb10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dcb14 | FUN_006dcb14 */

void FUN_006dcb14(byte *param_1)

{
  long lVar1;
  void *__ptr;
  byte *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_30 = param_1 + 0x68;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_006dfef4(&local_30);
  __ptr = *(void **)(param_1 + 0x50);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x58) = __ptr;
    free(__ptr);
  }
  if ((*param_1 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_28) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dcbb0 | FUN_006dcbb0 */

undefined * FUN_006dcbb0(void)

{
  int iVar1;
  
  if (((DAT_00986720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986720), iVar1 != 0)) {
    FUN_006dce20();
    FUN_006dd004(&DAT_009869c8);
    DAT_00986718 = &DAT_009869c8;
    FUN_00850a04(&DAT_00986720);
    return DAT_00986718;
  }
  return DAT_00986718;
}


/* ELF VA 0x005dcc4c | FUN_006dcc4c */

undefined * FUN_006dcc4c(void)

{
  int iVar1;
  
  if (((DAT_00986738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986738), iVar1 != 0)) {
    FUN_006dd05c();
    FUN_006dd250(&DAT_009869e5);
    DAT_00986730 = &DAT_009869e5;
    FUN_00850a04(&DAT_00986738);
    return DAT_00986730;
  }
  return DAT_00986730;
}


/* ELF VA 0x005dcce8 | FUN_006dcce8 */

undefined * FUN_006dcce8(void)

{
  int iVar1;
  
  if (((DAT_00986750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986750), iVar1 != 0)) {
    FUN_006dd2c4();
    FUN_006dd4d0(&DAT_00986a25);
    DAT_00986748 = &DAT_00986a25;
    FUN_00850a04(&DAT_00986750);
    return DAT_00986748;
  }
  return DAT_00986748;
}


/* ELF VA 0x005dcd84 | FUN_006dcd84 */

undefined * FUN_006dcd84(void)

{
  int iVar1;
  
  if (((DAT_00986768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986768), iVar1 != 0)) {
    FUN_006dfc98();
    FUN_006dfeac(&DAT_00986a47);
    DAT_00986760 = &DAT_00986a47;
    FUN_00850a04(&DAT_00986768);
    return DAT_00986760;
  }
  return DAT_00986760;
}


/* ELF VA 0x005dce20 | FUN_006dce20 */

void FUN_006dce20(void)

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
  uStack_48 = 0x31b51ae7;
  local_50 = 0x7903739a15892684;
  uStack_3c = 0x47be16b5377758b2;
  uStack_44 = 0x273e51be;
  uStack_40 = 0x26a915e7;
  if (((DAT_00986728 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986728), iVar2 != 0)) {
    FUN_006dcf00(&DAT_009869c8,&local_50);
    __cxa_atexit(FUN_006dcff0,&DAT_009869c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986728);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dcf00 | FUN_006dcf00 */

void FUN_006dcf00(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005dcff0 | FUN_006dcff0 */

void FUN_006dcff0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005dd004 | FUN_006dd004 */

void FUN_006dd004(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x43573ddf47db73c7;
    *param_1 = *param_1 ^ 0x43573ddf47db73c7;
    param_1[2] = param_1[2] ^ 0x43573ddf47db73c7;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x47db73c7;
  }
  return;
}


/* ELF VA 0x005dd05c | FUN_006dd05c */

void FUN_006dd05c(void)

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
  uStack_48 = 0x6d0875b5c033;
  local_50 = 0x4f7b4f2c5189fc50;
  uStack_3a = 0x1076abcdc7f050f;
  uStack_42 = 0x1146;
  uStack_40 = 0x6c006d9ae133;
  if (((DAT_00986740 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986740), iVar2 != 0)) {
    FUN_006dd13c(&DAT_009869e5,&local_50);
    __cxa_atexit(FUN_006dd23c,&DAT_009869e5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986740);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dd13c | FUN_006dd13c */

void FUN_006dd13c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005dd23c | FUN_006dd23c */

void FUN_006dd23c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005dd250 | FUN_006dd250 */

void FUN_006dd250(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x752f016903dba913;
    *param_1 = *param_1 ^ 0x752f016903dba913;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x69;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 1;
    param_1[2] = param_1[2] ^ 0x752f016903dba913;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3dba913;
  }
  return;
}


/* ELF VA 0x005dd2c4 | FUN_006dd2c4 */

void FUN_006dd2c4(void)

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
  uStack_48 = 0x7f22bf7e77b3a273;
  local_50 = 0x211f9d5a538f9e10;
  uStack_38 = 0x6223b06d60afae3a;
  uStack_40 = 0x736bbe766f9c8373;
  local_30 = 0x53;
  if (((DAT_00986758 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986758), iVar2 != 0)) {
    FUN_006dd3a4(&DAT_00986a25,&local_50);
    __cxa_atexit(FUN_006dd4bc,&DAT_00986a25,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986758);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dd3a4 | FUN_006dd3a4 */

void FUN_006dd3a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005dd4bc | FUN_006dd4bc */

void FUN_006dd4bc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005dd4d0 | FUN_006dd4d0 */

void FUN_006dd4d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x53;
    param_1[1] = param_1[1] ^ 0x1b4bd31f01ddcb53;
    *param_1 = *param_1 ^ 0x1b4bd31f01ddcb53;
    param_1[3] = param_1[3] ^ 0x1b4bd31f01ddcb53;
    param_1[2] = param_1[2] ^ 0x1b4bd31f01ddcb53;
  }
  return;
}


/* ELF VA 0x005dd50c | FUN_006dd50c */

void FUN_006dd50c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005dd524 | FUN_006dd524 */

void FUN_006dd524(ulong *param_1,ulong *param_2,long param_3,uint param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  ulong *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  long lVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong uVar23;
  void *pvVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long local_198;
  ulong *local_188;
  ulong *local_180;
  ulong uStack_178;
  void *local_170;
  ulong local_168;
  ulong uStack_160;
  ulong local_158;
  ulong uStack_150;
  ulong local_148;
  ulong uStack_140;
  undefined4 local_138;
  void *local_130;
  void *pvStack_128;
  ulong local_120;
  ulong local_118;
  ulong uStack_110;
  ulong local_108;
  ulong *local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  undefined4 local_b8;
  void *local_b0;
  void *pvStack_a8;
  ulong local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  pvVar12 = (void *)((ulong)&local_100 | 1);
LAB_006dd57c:
  puVar17 = param_2 + -0x10;
  puVar18 = param_2 + -0xe;
  puVar16 = param_1;
LAB_006dd5a8:
  param_1 = puVar16;
  uVar13 = (long)param_2 - (long)param_1 >> 7;
  if (uVar13 - 2 == 0 || (long)uVar13 < 2) {
    if (uVar13 < 2) goto LAB_006deeac;
    if (uVar13 == 2) {
      if ((int)param_1[3] <= (int)param_2[-0xd]) {
        if ((int)param_1[3] < (int)param_2[-0xd]) goto LAB_006deeac;
        uVar13 = param_1[1];
        pbVar3 = (byte *)param_1[2];
        if (((byte)*param_1 & 1) == 0) {
          pbVar3 = (byte *)((long)param_1 + 1);
          uVar13 = (ulong)(byte)((byte)*param_1 >> 1);
        }
        pbVar2 = (byte *)((long)param_2 + -0x7f);
        uVar15 = (ulong)(byte)((byte)param_2[-0x10] >> 1);
        if (((byte)param_2[-0x10] & 1) != 0) {
          pbVar2 = (byte *)param_2[-0xe];
          uVar15 = param_2[-0xf];
        }
        sVar1 = uVar13;
        if (uVar15 <= uVar13) {
          sVar1 = uVar15;
        }
        iVar10 = memcmp(pbVar2,pbVar3,sVar1);
        bVar7 = uVar15 < uVar13;
        if (iVar10 != 0) {
          bVar7 = iVar10 < 0;
        }
        if (!bVar7) goto LAB_006deeac;
      }
      FUN_006deee8(param_1,puVar17);
      goto LAB_006deeac;
    }
  }
  else {
    if (uVar13 == 3) {
      FUN_006df248(param_1,param_1 + 0x10,puVar17);
      goto LAB_006deeac;
    }
    if (uVar13 == 4) {
      FUN_006dfac4(param_1,param_1 + 0x10,param_1 + 0x20,puVar17);
      goto LAB_006deeac;
    }
    if (uVar13 == 5) {
      FUN_006defe4(param_1,param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,puVar17);
      goto LAB_006deeac;
    }
  }
  if (0x17 < (long)uVar13) {
    if (param_3 != 0) {
      uVar15 = uVar13 >> 1;
      puVar16 = param_1 + uVar15 * 0x10;
      if (uVar13 < 0x81) {
        FUN_006df248(puVar16,param_1,puVar17);
      }
      else {
        FUN_006df248(param_1,puVar16,puVar17);
        puVar14 = param_1 + 0x10;
        FUN_006df248(puVar14,param_1 + uVar15 * 0x10 + -0x10,param_2 + -0x20);
        FUN_006df248(param_1 + 0x20,puVar14 + uVar15 * 0x10,param_2 + -0x30);
        FUN_006df248(param_1 + uVar15 * 0x10 + -0x10,puVar16,puVar14 + uVar15 * 0x10);
        local_f0 = (void *)param_1[2];
        uStack_f8 = param_1[1];
        local_100 = (ulong *)*param_1;
        uStack_e0 = param_1[4];
        local_e8 = param_1[3];
        uStack_d0 = param_1[6];
        local_d8 = param_1[5];
        local_b8 = (undefined4)param_1[9];
        uStack_c0 = param_1[8];
        local_c8 = param_1[7];
        param_1[1] = 0;
        param_1[2] = 0;
        *param_1 = 0;
        local_a0 = param_1[0xc];
        pvStack_a8 = (void *)param_1[0xb];
        local_b0 = (void *)param_1[10];
        local_88 = param_1[0xf];
        uStack_90 = param_1[0xe];
        local_98 = param_1[0xd];
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        FUN_006df95c(param_1,puVar16);
        FUN_006df95c(puVar16,&local_100);
        local_180 = &local_98;
        FUN_006dfef4(&local_180);
        if (local_b0 != (void *)0x0) {
          pvStack_a8 = local_b0;
          free(local_b0);
        }
        if (((ulong)local_100 & 1) != 0) {
          free(local_f0);
        }
      }
      if ((param_4 & 1) != 0) {
LAB_006dd7a8:
        local_198 = param_3 + -1;
        uStack_f8 = param_1[1];
        local_100 = (ulong *)*param_1;
        local_f0 = (void *)param_1[2];
        uStack_e0 = param_1[4];
        local_e8 = param_1[3];
        uStack_d0 = param_1[6];
        local_d8 = param_1[5];
        lVar19 = 0;
        uStack_c0 = param_1[8];
        local_c8 = param_1[7];
        local_b8 = (undefined4)param_1[9];
        param_1[1] = 0;
        param_1[2] = 0;
        *param_1 = 0;
        pvStack_a8 = (void *)param_1[0xb];
        local_b0 = (void *)param_1[10];
        local_a0 = param_1[0xc];
        uStack_90 = param_1[0xe];
        local_98 = param_1[0xd];
        local_88 = param_1[0xf];
        param_1[10] = 0;
        param_1[0xb] = 0;
        iVar10 = (int)local_e8;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        pvVar11 = pvVar12;
        uVar13 = (ulong)local_100 >> 1 & 0x7f;
        if (((ulong)local_100 & 1) != 0) {
          pvVar11 = local_f0;
          uVar13 = uStack_f8;
        }
        param_1[0xf] = 0;
        do {
          iVar8 = *(int *)((long)param_1 + lVar19 + 0x98);
          if (iVar10 <= iVar8) {
            if (iVar10 < iVar8) goto LAB_006dd8a4;
            bVar4 = *(byte *)((long)param_1 + lVar19 + 0x80);
            pbVar3 = (byte *)((long)param_1 + lVar19 + 0x81);
            uVar15 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              pbVar3 = *(byte **)((long)param_1 + lVar19 + 0x90);
              uVar15 = *(ulong *)((long)param_1 + lVar19 + 0x88);
            }
            sVar1 = uVar13;
            if (uVar15 <= uVar13) {
              sVar1 = uVar15;
            }
            iVar8 = memcmp(pbVar3,pvVar11,sVar1);
            bVar7 = uVar15 < uVar13;
            if (iVar8 != 0) {
              bVar7 = iVar8 < 0;
            }
            if (!bVar7) goto LAB_006dd8a4;
          }
          lVar19 = lVar19 + 0x80;
        } while( true );
      }
      local_198 = param_3 + -1;
      if ((int)param_1[-0xd] < (int)param_1[3]) goto LAB_006dd7a8;
      if ((int)param_1[-0xd] <= (int)param_1[3]) {
        pbVar3 = (byte *)param_1[2];
        bVar7 = ((byte)*param_1 & 1) == 0;
        if (bVar7) {
          pbVar3 = (byte *)((long)param_1 + 1);
        }
        uVar13 = (ulong)(byte)((byte)*param_1 >> 1);
        if (!bVar7) {
          uVar13 = param_1[1];
        }
        pbVar2 = (byte *)((long)param_1 + -0x7f);
        uVar15 = (ulong)(byte)((byte)param_1[-0x10] >> 1);
        if (((byte)param_1[-0x10] & 1) != 0) {
          pbVar2 = (byte *)param_1[-0xe];
          uVar15 = param_1[-0xf];
        }
        sVar1 = uVar13;
        if (uVar15 <= uVar13) {
          sVar1 = uVar15;
        }
        iVar10 = memcmp(pbVar2,pbVar3,sVar1);
        bVar7 = uVar15 < uVar13;
        if (iVar10 != 0) {
          bVar7 = iVar10 < 0;
        }
        if (bVar7) goto LAB_006dd7a8;
      }
      local_f0 = (void *)param_1[2];
      uStack_f8 = param_1[1];
      local_100 = (ulong *)*param_1;
      uStack_e0 = param_1[4];
      local_e8 = param_1[3];
      uStack_d0 = param_1[6];
      local_d8 = param_1[5];
      local_b8 = (undefined4)param_1[9];
      uStack_c0 = param_1[8];
      local_c8 = param_1[7];
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      local_a0 = param_1[0xc];
      pvStack_a8 = (void *)param_1[0xb];
      local_b0 = (void *)param_1[10];
      local_88 = param_1[0xf];
      uStack_90 = param_1[0xe];
      local_98 = param_1[0xd];
      param_1[10] = 0;
      param_1[0xb] = 0;
      iVar8 = (int)local_e8;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      iVar10 = (int)param_2[-0xd];
      if ((int)local_e8 < iVar10) {
LAB_006ddc20:
        iVar9 = (int)param_1[0x13];
        if (iVar8 < iVar9) {
          puVar16 = param_1 + 0x10;
        }
        else {
          puVar16 = param_1 + 0x12;
          uVar13 = (ulong)local_100 >> 1 & 0x7f;
          pvVar11 = pvVar12;
          if (((ulong)local_100 & 1) != 0) {
            uVar13 = uStack_f8;
            pvVar11 = local_f0;
          }
          do {
            if (iVar8 <= iVar9) {
              uVar15 = (ulong)(byte)((byte)puVar16[-2] >> 1);
              pbVar3 = (byte *)((long)puVar16 + -0xf);
              if (((byte)puVar16[-2] & 1) != 0) {
                uVar15 = puVar16[-1];
                pbVar3 = (byte *)*puVar16;
              }
              sVar1 = uVar15;
              if (uVar13 <= uVar15) {
                sVar1 = uVar13;
              }
              iVar9 = memcmp(pvVar11,pbVar3,sVar1);
              bVar7 = uVar13 < uVar15;
              if (iVar9 != 0) {
                bVar7 = iVar9 < 0;
              }
              if (bVar7) break;
            }
            iVar9 = (int)puVar16[0x11];
            puVar16 = puVar16 + 0x10;
          } while (iVar9 <= iVar8);
          puVar16 = puVar16 + -2;
        }
      }
      else {
        if ((int)local_e8 <= iVar10) {
          pbVar3 = (byte *)((long)param_2 + -0x7f);
          uVar13 = (ulong)(byte)((byte)param_2[-0x10] >> 1);
          if (((byte)param_2[-0x10] & 1) != 0) {
            pbVar3 = (byte *)param_2[-0xe];
            uVar13 = param_2[-0xf];
          }
          pvVar11 = pvVar12;
          uVar15 = (ulong)local_100 >> 1 & 0x7f;
          if (((ulong)local_100 & 1) != 0) {
            pvVar11 = local_f0;
            uVar15 = uStack_f8;
          }
          sVar1 = uVar13;
          if (uVar15 <= uVar13) {
            sVar1 = uVar15;
          }
          iVar9 = memcmp(pvVar11,pbVar3,sVar1);
          bVar7 = uVar15 < uVar13;
          if (iVar9 != 0) {
            bVar7 = iVar9 < 0;
          }
          if (bVar7) goto LAB_006ddc20;
        }
        puVar16 = param_1 + 0x10;
        if (puVar16 < param_2) {
          uVar13 = (ulong)local_100 >> 1 & 0x7f;
          pvVar11 = pvVar12;
          if (((ulong)local_100 & 1) != 0) {
            uVar13 = uStack_f8;
            pvVar11 = local_f0;
          }
          do {
            if (iVar8 < (int)puVar16[3]) break;
            if (iVar8 <= (int)puVar16[3]) {
              uVar15 = puVar16[1];
              pbVar3 = (byte *)puVar16[2];
              if (((byte)*puVar16 & 1) == 0) {
                pbVar3 = (byte *)((long)puVar16 + 1);
                uVar15 = (ulong)(byte)((byte)*puVar16 >> 1);
              }
              sVar1 = uVar15;
              if (uVar13 <= uVar15) {
                sVar1 = uVar13;
              }
              iVar9 = memcmp(pvVar11,pbVar3,sVar1);
              bVar7 = uVar13 < uVar15;
              if (iVar9 != 0) {
                bVar7 = iVar9 < 0;
              }
              if (bVar7) break;
            }
            puVar16 = puVar16 + 0x10;
          } while (puVar16 < param_2);
        }
      }
      puVar14 = param_2;
      if (puVar16 < param_2) {
        puVar14 = puVar18;
        uVar13 = (ulong)local_100 >> 1 & 0x7f;
        pvVar11 = pvVar12;
        if (((ulong)local_100 & 1) != 0) {
          uVar13 = uStack_f8;
          pvVar11 = local_f0;
        }
        do {
          if (iVar10 <= iVar8) {
            if (iVar10 < iVar8) goto LAB_006dde4c;
            uVar15 = (ulong)(byte)((byte)puVar14[-2] >> 1);
            pbVar3 = (byte *)((long)puVar14 + -0xf);
            if (((byte)puVar14[-2] & 1) != 0) {
              uVar15 = puVar14[-1];
              pbVar3 = (byte *)*puVar14;
            }
            sVar1 = uVar15;
            if (uVar13 <= uVar15) {
              sVar1 = uVar13;
            }
            iVar10 = memcmp(pvVar11,pbVar3,sVar1);
            bVar7 = uVar13 < uVar15;
            if (iVar10 != 0) {
              bVar7 = iVar10 < 0;
            }
            if (!bVar7) goto LAB_006dde4c;
          }
          iVar10 = (int)puVar14[-0xf];
          puVar14 = puVar14 + -0x10;
        } while( true );
      }
      goto LAB_006dde54;
    }
    if (param_1 == param_2) goto LAB_006deeac;
    uVar23 = uVar13 - 2 >> 1;
    uVar15 = uVar23;
    goto LAB_006de364;
  }
  if ((param_4 & 1) != 0) {
    if ((param_1 == param_2) || (param_1 + 0x10 == param_2)) goto LAB_006deeac;
    puVar16 = param_1 + 0x10;
    puVar18 = param_1;
    goto LAB_006de084;
  }
  if ((param_1 == param_2) || (param_1 + 0x10 == param_2)) goto LAB_006deeac;
  puVar16 = param_1 + 0x10;
  goto LAB_006dec0c;
LAB_006dd8a4:
  puVar14 = (ulong *)((long)param_1 + lVar19);
  puVar16 = puVar14 + 0x10;
  puVar21 = puVar18;
  if (lVar19 == 0) {
    puVar6 = param_2;
    if ((param_2 <= puVar16) ||
       (iVar8 = (int)param_2[-0xd], puVar20 = puVar17, puVar6 = puVar17, iVar8 < iVar10))
    goto joined_r0x006ddb9c;
    do {
      puVar22 = puVar21 + -2;
      if (iVar10 < iVar8) {
        puVar6 = puVar22;
        if (puVar22 <= puVar16) goto joined_r0x006ddb9c;
      }
      else {
        pbVar3 = (byte *)((long)puVar21 + -0xf);
        uVar15 = (ulong)(byte)((byte)puVar21[-2] >> 1);
        if (((byte)puVar21[-2] & 1) != 0) {
          pbVar3 = (byte *)*puVar21;
          uVar15 = puVar21[-1];
        }
        sVar1 = uVar13;
        if (uVar15 <= uVar13) {
          sVar1 = uVar15;
        }
        iVar8 = memcmp(pbVar3,pvVar11,sVar1);
        bVar7 = uVar13 <= uVar15;
        if (iVar8 != 0) {
          bVar7 = -1 < iVar8;
        }
        puVar6 = puVar20;
        if (!bVar7 || puVar22 <= puVar16) goto joined_r0x006ddb9c;
      }
      iVar8 = (int)puVar21[-0xf];
      puVar21 = puVar21 + -0x10;
      puVar20 = puVar20 + -0x10;
    } while (iVar10 <= iVar8);
  }
  else {
    iVar8 = (int)param_2[-0xd];
    puVar6 = puVar17;
    if (iVar8 < iVar10) goto joined_r0x006ddb9c;
    do {
      if (iVar8 <= iVar10) {
        pbVar3 = (byte *)((long)puVar21 + -0xf);
        uVar15 = (ulong)(byte)((byte)puVar21[-2] >> 1);
        if (((byte)puVar21[-2] & 1) != 0) {
          pbVar3 = (byte *)*puVar21;
          uVar15 = puVar21[-1];
        }
        sVar1 = uVar13;
        if (uVar15 <= uVar13) {
          sVar1 = uVar15;
        }
        iVar8 = memcmp(pbVar3,pvVar11,sVar1);
        bVar7 = uVar15 < uVar13;
        if (iVar8 != 0) {
          bVar7 = iVar8 < 0;
        }
        if (bVar7) break;
      }
      iVar8 = (int)puVar21[-0xf];
      puVar21 = puVar21 + -0x10;
    } while (iVar10 <= iVar8);
  }
  puVar6 = puVar21 + -2;
joined_r0x006ddb9c:
  puVar21 = puVar16;
  puVar20 = puVar6;
  if (puVar16 < puVar6) {
LAB_006dd9fc:
    do {
      FUN_006deee8(puVar21,puVar20);
      do {
        do {
          puVar14 = puVar21;
          puVar21 = puVar14 + 0x10;
        } while ((int)puVar14[0x13] < iVar10);
        if (iVar10 < (int)puVar14[0x13]) break;
        pbVar3 = (byte *)((long)puVar14 + 0x81);
        uVar15 = (ulong)(byte)((byte)puVar14[0x10] >> 1);
        if (((byte)puVar14[0x10] & 1) != 0) {
          pbVar3 = (byte *)puVar14[0x12];
          uVar15 = puVar14[0x11];
        }
        sVar1 = uVar13;
        if (uVar15 <= uVar13) {
          sVar1 = uVar15;
        }
        iVar8 = memcmp(pbVar3,pvVar11,sVar1);
        bVar7 = uVar15 < uVar13;
        if (iVar8 != 0) {
          bVar7 = iVar8 < 0;
        }
      } while (bVar7);
      iVar8 = (int)puVar20[-0xd];
      if (iVar10 <= iVar8) {
        puVar22 = puVar20 + -0xe;
        do {
          if (iVar8 <= iVar10) {
            pbVar3 = (byte *)((long)puVar22 + -0xf);
            uVar15 = (ulong)(byte)((byte)puVar22[-2] >> 1);
            if (((byte)puVar22[-2] & 1) != 0) {
              pbVar3 = (byte *)*puVar22;
              uVar15 = puVar22[-1];
            }
            sVar1 = uVar13;
            if (uVar15 <= uVar13) {
              sVar1 = uVar15;
            }
            iVar8 = memcmp(pbVar3,pvVar11,sVar1);
            bVar7 = uVar15 < uVar13;
            if (iVar8 != 0) {
              bVar7 = iVar8 < 0;
            }
            if (bVar7) break;
          }
          iVar8 = (int)puVar22[-0xf];
          puVar22 = puVar22 + -0x10;
        } while (iVar10 <= iVar8);
        puVar21 = puVar14 + 0x10;
        puVar20 = puVar22 + -2;
        if (puVar22 + -2 <= puVar14 + 0x10) break;
        goto LAB_006dd9fc;
      }
      puVar20 = puVar20 + -0x10;
      puVar21 = puVar14 + 0x10;
    } while (puVar14 + 0x10 < puVar20);
  }
  if (puVar14 != param_1) {
    FUN_006df95c(param_1,puVar14);
  }
  FUN_006df95c(puVar14,&local_100);
  local_180 = &local_98;
  FUN_006dfef4(&local_180);
  if (local_b0 != (void *)0x0) {
    pvStack_a8 = local_b0;
    free(local_b0);
  }
  if (((ulong)local_100 & 1) != 0) {
    free(local_f0);
  }
  param_3 = local_198;
  if (puVar6 <= puVar16) {
    uVar13 = FUN_006df510(param_1,puVar14);
    uVar15 = FUN_006df510(puVar14 + 0x10,param_2);
    if ((uVar15 & 1) != 0) goto LAB_006ddfd0;
    puVar16 = puVar14 + 0x10;
    if ((uVar13 & 1) != 0) goto LAB_006dd5a8;
  }
  FUN_006dd524(param_1,puVar14,local_198,param_4 & 1);
  param_4 = 0;
  puVar16 = puVar14 + 0x10;
  goto LAB_006dd5a8;
LAB_006ddfd0:
  param_2 = puVar14;
  if ((uVar13 & 1) != 0) goto LAB_006deeac;
  goto LAB_006dd57c;
LAB_006dde4c:
  puVar14 = puVar14 + -2;
LAB_006dde54:
  if (puVar16 < puVar14) {
    uVar13 = (ulong)local_100 >> 1 & 0x7f;
    pvVar11 = pvVar12;
    if (((ulong)local_100 & 1) != 0) {
      uVar13 = uStack_f8;
      pvVar11 = local_f0;
    }
    do {
      FUN_006deee8(puVar16,puVar14);
      iVar10 = (int)puVar16[0x13];
      if (iVar8 < iVar10) {
        puVar16 = puVar16 + 0x10;
      }
      else {
        puVar16 = puVar16 + 0x12;
        do {
          if (iVar8 <= iVar10) {
            uVar15 = (ulong)(byte)((byte)puVar16[-2] >> 1);
            pbVar3 = (byte *)((long)puVar16 + -0xf);
            if (((byte)puVar16[-2] & 1) != 0) {
              uVar15 = puVar16[-1];
              pbVar3 = (byte *)*puVar16;
            }
            sVar1 = uVar15;
            if (uVar13 <= uVar15) {
              sVar1 = uVar13;
            }
            iVar10 = memcmp(pvVar11,pbVar3,sVar1);
            bVar7 = uVar13 < uVar15;
            if (iVar10 != 0) {
              bVar7 = iVar10 < 0;
            }
            if (bVar7) break;
          }
          iVar10 = (int)puVar16[0x11];
          puVar16 = puVar16 + 0x10;
        } while (iVar10 <= iVar8);
        puVar16 = puVar16 + -2;
      }
      do {
        do {
          puVar21 = puVar14;
          puVar14 = puVar21 + -0x10;
        } while (iVar8 < (int)puVar21[-0xd]);
        if ((int)puVar21[-0xd] < iVar8) break;
        uVar15 = puVar21[-0xf];
        pbVar3 = (byte *)puVar21[-0xe];
        if (((byte)*puVar14 & 1) == 0) {
          pbVar3 = (byte *)((long)puVar21 + -0x7f);
          uVar15 = (ulong)(byte)((byte)*puVar14 >> 1);
        }
        sVar1 = uVar15;
        if (uVar13 <= uVar15) {
          sVar1 = uVar13;
        }
        iVar10 = memcmp(pvVar11,pbVar3,sVar1);
        bVar7 = uVar13 < uVar15;
        if (iVar10 != 0) {
          bVar7 = iVar10 < 0;
        }
      } while (bVar7);
    } while (puVar16 < puVar14);
  }
  puVar14 = puVar16 + -0x10;
  if (puVar14 != param_1) {
    FUN_006df95c(param_1,puVar14);
  }
  FUN_006df95c(puVar14,&local_100);
  local_180 = &local_98;
  FUN_006dfef4(&local_180);
  if (local_b0 != (void *)0x0) {
    pvStack_a8 = local_b0;
    free(local_b0);
  }
  if (((ulong)local_100 & 1) != 0) {
    free(local_f0);
  }
  param_4 = 0;
  param_3 = local_198;
  goto LAB_006dd5a8;
LAB_006de364:
  do {
    if ((long)uVar15 <= (long)uVar23) {
      uVar26 = uVar15 << 1 | 1;
      uVar25 = uVar15 * 2 + 2;
      puVar16 = param_1 + uVar26 * 0x10;
      if ((long)uVar25 < (long)uVar13) {
        if ((int)puVar16[3] < (int)puVar16[0x13]) {
LAB_006de39c:
          puVar16 = puVar16 + 0x10;
          uVar26 = uVar25;
        }
        else if ((int)puVar16[3] <= (int)puVar16[0x13]) {
          bVar7 = ((byte)puVar16[0x10] & 1) != 0;
          pbVar3 = (byte *)((long)puVar16 + 0x81);
          if (bVar7) {
            pbVar3 = (byte *)puVar16[0x12];
          }
          uVar27 = (ulong)(byte)((byte)puVar16[0x10] >> 1);
          if (bVar7) {
            uVar27 = puVar16[0x11];
          }
          uVar28 = puVar16[1];
          pbVar2 = (byte *)puVar16[2];
          if (((byte)*puVar16 & 1) == 0) {
            pbVar2 = (byte *)((long)puVar16 + 1);
            uVar28 = (ulong)(byte)((byte)*puVar16 >> 1);
          }
          sVar1 = uVar27;
          if (uVar28 <= uVar27) {
            sVar1 = uVar28;
          }
          iVar10 = memcmp(pbVar2,pbVar3,sVar1);
          bVar7 = uVar28 < uVar27;
          if (iVar10 != 0) {
            bVar7 = iVar10 < 0;
          }
          if (bVar7) goto LAB_006de39c;
        }
      }
      puVar18 = param_1 + uVar15 * 0x10;
      iVar10 = (int)puVar18[3];
      if (iVar10 <= (int)puVar16[3]) {
        if ((int)puVar16[3] <= iVar10) {
          uVar25 = puVar18[1];
          pbVar3 = (byte *)puVar18[2];
          if (((byte)*puVar18 & 1) == 0) {
            pbVar3 = (byte *)((long)puVar18 + 1);
            uVar25 = (ulong)(byte)((byte)*puVar18 >> 1);
          }
          uVar27 = puVar16[1];
          pbVar2 = (byte *)puVar16[2];
          if (((byte)*puVar16 & 1) == 0) {
            pbVar2 = (byte *)((long)puVar16 + 1);
            uVar27 = (ulong)(byte)((byte)*puVar16 >> 1);
          }
          sVar1 = uVar25;
          if (uVar27 <= uVar25) {
            sVar1 = uVar27;
          }
          iVar10 = memcmp(pbVar2,pbVar3,sVar1);
          bVar7 = uVar27 < uVar25;
          if (iVar10 != 0) {
            bVar7 = iVar10 < 0;
          }
          if (bVar7) goto LAB_006de35c;
        }
        local_f0 = (void *)puVar18[2];
        uStack_f8 = puVar18[1];
        local_100 = (ulong *)*puVar18;
        uStack_d0 = puVar18[6];
        local_d8 = puVar18[5];
        uStack_c0 = puVar18[8];
        local_c8 = puVar18[7];
        local_b8 = (undefined4)puVar18[9];
        uStack_e0 = puVar18[4];
        local_e8 = puVar18[3];
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = 0;
        pvStack_a8 = (void *)puVar18[0xb];
        local_b0 = (void *)puVar18[10];
        local_a0 = puVar18[0xc];
        uStack_90 = puVar18[0xe];
        local_98 = puVar18[0xd];
        puVar18[10] = 0;
        puVar18[0xb] = 0;
        puVar18[0xc] = 0;
        local_88 = puVar18[0xf];
        puVar18[0xd] = 0;
        puVar18[0xe] = 0;
        puVar18[0xf] = 0;
        FUN_006df95c(puVar18,puVar16);
        if ((long)uVar26 <= (long)uVar23) {
          iVar10 = (int)local_e8;
          pvVar12 = (void *)((ulong)&local_100 | 1);
          uVar25 = (ulong)local_100 >> 1 & 0x7f;
          if (((ulong)local_100 & 1) != 0) {
            pvVar12 = local_f0;
            uVar25 = uStack_f8;
          }
          do {
            lVar19 = uVar26 * 2;
            uVar26 = uVar26 << 1 | 1;
            uVar27 = lVar19 + 2;
            puVar18 = param_1 + uVar26 * 0x10;
            if ((long)uVar27 < (long)uVar13) {
              if ((int)puVar18[3] < (int)puVar18[0x13]) {
LAB_006de5c8:
                puVar18 = puVar18 + 0x10;
                uVar26 = uVar27;
              }
              else if ((int)puVar18[3] <= (int)puVar18[0x13]) {
                bVar7 = ((byte)puVar18[0x10] & 1) != 0;
                pbVar3 = (byte *)((long)puVar18 + 0x81);
                if (bVar7) {
                  pbVar3 = (byte *)puVar18[0x12];
                }
                uVar28 = (ulong)(byte)((byte)puVar18[0x10] >> 1);
                if (bVar7) {
                  uVar28 = puVar18[0x11];
                }
                uVar29 = puVar18[1];
                pbVar2 = (byte *)puVar18[2];
                if (((byte)*puVar18 & 1) == 0) {
                  pbVar2 = (byte *)((long)puVar18 + 1);
                  uVar29 = (ulong)(byte)((byte)*puVar18 >> 1);
                }
                sVar1 = uVar28;
                if (uVar29 <= uVar28) {
                  sVar1 = uVar29;
                }
                iVar8 = memcmp(pbVar2,pbVar3,sVar1);
                bVar7 = uVar29 < uVar28;
                if (iVar8 != 0) {
                  bVar7 = iVar8 < 0;
                }
                if (bVar7) goto LAB_006de5c8;
              }
            }
            if ((int)puVar18[3] < iVar10) break;
            if ((int)puVar18[3] <= iVar10) {
              uVar27 = puVar18[1];
              pbVar3 = (byte *)puVar18[2];
              if (((byte)*puVar18 & 1) == 0) {
                pbVar3 = (byte *)((long)puVar18 + 1);
                uVar27 = (ulong)(byte)((byte)*puVar18 >> 1);
              }
              sVar1 = uVar25;
              if (uVar27 <= uVar25) {
                sVar1 = uVar27;
              }
              iVar8 = memcmp(pbVar3,pvVar12,sVar1);
              bVar7 = uVar27 < uVar25;
              if (iVar8 != 0) {
                bVar7 = iVar8 < 0;
              }
              if (bVar7) break;
            }
            FUN_006df95c(puVar16,puVar18);
            puVar16 = puVar18;
          } while ((long)uVar26 <= (long)uVar23);
        }
        FUN_006df95c(puVar16,&local_100);
        local_180 = &local_98;
        FUN_006dfef4(&local_180);
        if (local_b0 != (void *)0x0) {
          pvStack_a8 = local_b0;
          free(local_b0);
        }
        if (((ulong)local_100 & 1) != 0) {
          free(local_f0);
        }
      }
    }
LAB_006de35c:
    bVar7 = uVar15 != 0;
    uVar15 = uVar15 - 1;
  } while (bVar7);
  do {
    local_170 = (void *)param_1[2];
    uStack_178 = param_1[1];
    local_180 = (ulong *)*param_1;
    uStack_160 = param_1[4];
    local_168 = param_1[3];
    uStack_150 = param_1[6];
    local_158 = param_1[5];
    local_138 = (undefined4)param_1[9];
    uStack_140 = param_1[8];
    local_148 = param_1[7];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    local_120 = param_1[0xc];
    pvStack_128 = (void *)param_1[0xb];
    local_130 = (void *)param_1[10];
    local_108 = param_1[0xf];
    uStack_110 = param_1[0xe];
    local_118 = param_1[0xd];
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    puVar16 = param_1;
    uVar15 = 0;
    do {
      uVar25 = uVar15 << 1 | 1;
      uVar23 = uVar15 * 2 + 2;
      puVar18 = puVar16 + uVar15 * 0x10 + 0x10;
      if ((long)uVar23 < (long)uVar13) {
        if ((int)puVar16[uVar15 * 0x10 + 0x13] < (int)puVar16[uVar15 * 0x10 + 0x23]) {
LAB_006de7b8:
          puVar18 = puVar16 + uVar15 * 0x10 + 0x20;
          uVar25 = uVar23;
        }
        else if ((int)puVar16[uVar15 * 0x10 + 0x13] <= (int)puVar16[uVar15 * 0x10 + 0x23]) {
          bVar7 = ((byte)puVar16[uVar15 * 0x10 + 0x20] & 1) != 0;
          pbVar3 = (byte *)((long)puVar16 + uVar15 * 0x80 + 0x101);
          if (bVar7) {
            pbVar3 = (byte *)puVar16[uVar15 * 0x10 + 0x22];
          }
          uVar26 = (ulong)(byte)((byte)puVar16[uVar15 * 0x10 + 0x20] >> 1);
          if (bVar7) {
            uVar26 = puVar16[uVar15 * 0x10 + 0x21];
          }
          pbVar2 = (byte *)((long)puVar16 + uVar15 * 0x80 + 0x81);
          uVar27 = (ulong)(byte)((byte)puVar16[uVar15 * 0x10 + 0x10] >> 1);
          if (((byte)puVar16[uVar15 * 0x10 + 0x10] & 1) != 0) {
            pbVar2 = (byte *)puVar16[uVar15 * 0x10 + 0x12];
            uVar27 = puVar16[uVar15 * 0x10 + 0x11];
          }
          sVar1 = uVar26;
          if (uVar27 <= uVar26) {
            sVar1 = uVar27;
          }
          iVar10 = memcmp(pbVar2,pbVar3,sVar1);
          bVar7 = uVar27 < uVar26;
          if (iVar10 != 0) {
            bVar7 = iVar10 < 0;
          }
          if (bVar7) goto LAB_006de7b8;
        }
      }
      if ((*puVar16 & 1) != 0) {
        free((void *)puVar16[2]);
      }
      uVar23 = puVar18[1];
      uVar15 = *puVar18;
      puVar16[2] = puVar18[2];
      puVar16[1] = uVar23;
      *puVar16 = uVar15;
      *(undefined2 *)puVar18 = 0;
      uVar23 = puVar18[4];
      uVar15 = puVar18[3];
      uVar27 = puVar18[6];
      uVar26 = puVar18[5];
      uVar29 = puVar18[8];
      uVar28 = puVar18[7];
      pvVar12 = (void *)puVar16[10];
      *(int *)(puVar16 + 9) = (int)puVar18[9];
      puVar16[8] = uVar29;
      puVar16[7] = uVar28;
      puVar16[6] = uVar27;
      puVar16[5] = uVar26;
      puVar16[4] = uVar23;
      puVar16[3] = uVar15;
      if (pvVar12 != (void *)0x0) {
        puVar16[0xb] = (ulong)pvVar12;
        free(pvVar12);
        puVar16[10] = 0;
        puVar16[0xb] = 0;
        puVar16[0xc] = 0;
      }
      uVar15 = puVar18[10];
      puVar16[0xb] = puVar18[0xb];
      puVar16[10] = uVar15;
      puVar16[0xc] = puVar18[0xc];
      puVar18[10] = 0;
      puVar18[0xb] = 0;
      puVar18[0xc] = 0;
      puVar17 = puVar16 + 0xd;
      pvVar12 = (void *)*puVar17;
      if (pvVar12 != (void *)0x0) {
        pvVar24 = (void *)puVar16[0xe];
        pvVar11 = pvVar12;
        if (pvVar24 != pvVar12) {
          do {
            local_100 = (ulong *)((long)pvVar24 + -0x18);
            FUN_006dfef4(&local_100);
            pvVar11 = *(void **)((long)pvVar24 + -0x30);
            if (pvVar11 != (void *)0x0) {
              *(void **)((long)pvVar24 + -0x28) = pvVar11;
              free(pvVar11);
            }
            if ((*(byte *)((long)pvVar24 + -0x80) & 1) != 0) {
              free(*(void **)((long)pvVar24 + -0x70));
            }
            pvVar24 = (void *)((long)pvVar24 + -0x80);
          } while (pvVar24 != pvVar12);
          pvVar11 = (void *)*puVar17;
        }
        puVar16[0xe] = (ulong)pvVar12;
        free(pvVar11);
        *puVar17 = 0;
        puVar16[0xe] = 0;
        puVar16[0xf] = 0;
      }
      puVar17 = puVar18 + 0xd;
      uVar15 = *puVar17;
      puVar16[0xe] = puVar18[0xe];
      puVar16[0xd] = uVar15;
      puVar16[0xf] = puVar18[0xf];
      *puVar17 = 0;
      puVar18[0xe] = 0;
      puVar18[0xf] = 0;
      puVar16 = puVar18;
      uVar15 = uVar25;
    } while ((long)uVar25 <= (long)(uVar13 - 2 >> 1));
    param_2 = param_2 + -0x10;
    if (puVar18 == param_2) {
      FUN_006df95c(puVar18,&local_180);
    }
    else {
      FUN_006df95c(puVar18,param_2);
      FUN_006df95c(param_2,&local_180);
      lVar19 = (long)((long)puVar18 + (0x80 - (long)param_1)) >> 7;
      uVar15 = lVar19 - 2;
      if (1 < lVar19) {
        uVar23 = uVar15 >> 1;
        puVar16 = param_1 + uVar23 * 0x10;
        if ((int)puVar16[3] < (int)puVar18[3]) {
LAB_006de95c:
          local_f0 = (void *)puVar18[2];
          uStack_f8 = puVar18[1];
          local_100 = (ulong *)*puVar18;
          uStack_e0 = puVar18[4];
          local_e8 = puVar18[3];
          uStack_d0 = puVar18[6];
          local_d8 = puVar18[5];
          local_b8 = (undefined4)puVar18[9];
          uStack_c0 = puVar18[8];
          local_c8 = puVar18[7];
          puVar18[1] = 0;
          puVar18[2] = 0;
          *puVar18 = 0;
          local_a0 = puVar18[0xc];
          pvStack_a8 = (void *)puVar18[0xb];
          local_b0 = (void *)puVar18[10];
          local_88 = puVar18[0xf];
          uStack_90 = puVar18[0xe];
          local_98 = puVar18[0xd];
          puVar18[10] = 0;
          puVar18[0xb] = 0;
          puVar18[0xc] = 0;
          *puVar17 = 0;
          puVar18[0xe] = 0;
          puVar18[0xf] = 0;
          FUN_006df95c(puVar18,puVar16);
          if (1 < uVar15) {
            iVar10 = (int)local_e8;
            pvVar12 = (void *)((ulong)&local_100 | 1);
            uVar15 = (ulong)local_100 >> 1 & 0x7f;
            if (((ulong)local_100 & 1) != 0) {
              pvVar12 = local_f0;
              uVar15 = uStack_f8;
            }
            do {
              uVar25 = uVar23 - 1;
              uVar23 = uVar25 >> 1;
              puVar18 = param_1 + uVar23 * 0x10;
              if (iVar10 <= (int)puVar18[3]) {
                if (iVar10 < (int)puVar18[3]) break;
                uVar26 = puVar18[1];
                pbVar3 = (byte *)puVar18[2];
                if (((byte)*puVar18 & 1) == 0) {
                  pbVar3 = (byte *)((long)puVar18 + 1);
                  uVar26 = (ulong)(byte)((byte)*puVar18 >> 1);
                }
                sVar1 = uVar15;
                if (uVar26 <= uVar15) {
                  sVar1 = uVar26;
                }
                iVar8 = memcmp(pbVar3,pvVar12,sVar1);
                bVar7 = uVar26 < uVar15;
                if (iVar8 != 0) {
                  bVar7 = iVar8 < 0;
                }
                if (!bVar7) break;
              }
              FUN_006df95c(puVar16,puVar18);
              puVar16 = puVar18;
            } while (1 < uVar25);
          }
          FUN_006df95c(puVar16,&local_100);
          local_188 = &local_98;
          FUN_006dfef4(&local_188);
          if (local_b0 != (void *)0x0) {
            pvStack_a8 = local_b0;
            free(local_b0);
          }
          if (((ulong)local_100 & 1) != 0) {
            free(local_f0);
          }
        }
        else if ((int)puVar16[3] <= (int)puVar18[3]) {
          bVar7 = ((byte)*puVar18 & 1) != 0;
          pbVar3 = (byte *)((long)puVar18 + 1);
          if (bVar7) {
            pbVar3 = (byte *)puVar18[2];
          }
          uVar25 = (ulong)(byte)((byte)*puVar18 >> 1);
          if (bVar7) {
            uVar25 = puVar18[1];
          }
          uVar26 = puVar16[1];
          pbVar2 = (byte *)puVar16[2];
          if (((byte)*puVar16 & 1) == 0) {
            pbVar2 = (byte *)((long)puVar16 + 1);
            uVar26 = (ulong)(byte)((byte)*puVar16 >> 1);
          }
          sVar1 = uVar25;
          if (uVar26 <= uVar25) {
            sVar1 = uVar26;
          }
          iVar10 = memcmp(pbVar2,pbVar3,sVar1);
          bVar7 = uVar26 < uVar25;
          if (iVar10 != 0) {
            bVar7 = iVar10 < 0;
          }
          if (bVar7) goto LAB_006de95c;
        }
      }
    }
    local_100 = &local_118;
    FUN_006dfef4(&local_100);
    if (local_130 != (void *)0x0) {
      pvStack_128 = local_130;
      free(local_130);
    }
    if (((ulong)local_180 & 1) != 0) {
      free(local_170);
    }
    bVar7 = 2 < (long)uVar13;
    uVar13 = uVar13 - 1;
  } while (bVar7);
  goto LAB_006deeac;
LAB_006dec0c:
  do {
    puVar18 = puVar16;
    iVar10 = (int)param_1[0x13];
    if (iVar10 < (int)param_1[3]) {
LAB_006dec28:
      local_f0 = (void *)puVar18[2];
      uStack_f8 = puVar18[1];
      local_100 = (ulong *)*puVar18;
      puVar18[1] = 0;
      puVar18[2] = 0;
      *puVar18 = 0;
      uStack_e0 = param_1[0x14];
      local_e8 = param_1[0x13];
      uStack_d0 = param_1[0x16];
      local_d8 = param_1[0x15];
      local_b8 = (undefined4)param_1[0x19];
      local_a0 = param_1[0x1c];
      uStack_c0 = param_1[0x18];
      local_c8 = param_1[0x17];
      pvStack_a8 = (void *)param_1[0x1b];
      local_b0 = (void *)param_1[0x1a];
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      uStack_90 = param_1[0x1e];
      local_98 = param_1[0x1d];
      local_88 = param_1[0x1f];
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      puVar16 = puVar18;
      do {
        do {
          puVar17 = param_1;
          if ((*puVar16 & 1) != 0) {
            free((void *)puVar16[2]);
          }
          uVar15 = *puVar17;
          uVar13 = puVar17[2];
          puVar16[1] = puVar17[1];
          *puVar16 = uVar15;
          puVar16[2] = uVar13;
          uVar15 = puVar17[3];
          *(undefined2 *)puVar17 = 0;
          uVar26 = puVar17[6];
          uVar25 = puVar17[5];
          uVar13 = puVar17[9];
          pvVar12 = (void *)puVar16[10];
          puVar16[4] = puVar17[4];
          puVar16[3] = uVar15;
          uVar23 = puVar17[8];
          uVar15 = puVar17[7];
          puVar16[6] = uVar26;
          puVar16[5] = uVar25;
          *(int *)(puVar16 + 9) = (int)uVar13;
          puVar16[8] = uVar23;
          puVar16[7] = uVar15;
          if (pvVar12 != (void *)0x0) {
            puVar16[0xb] = (ulong)pvVar12;
            free(pvVar12);
            puVar16[0xb] = 0;
            puVar16[0xc] = 0;
          }
          uVar13 = puVar17[10];
          puVar16[0xb] = puVar17[0xb];
          puVar16[10] = uVar13;
          puVar16[0xc] = puVar17[0xc];
          puVar17[10] = 0;
          puVar17[0xb] = 0;
          puVar17[0xc] = 0;
          pvVar12 = (void *)puVar16[0xd];
          if (pvVar12 != (void *)0x0) {
            puVar14 = puVar16 + 0xe;
            pvVar24 = (void *)*puVar14;
            pvVar11 = pvVar12;
            if (pvVar24 != pvVar12) {
              do {
                local_180 = (ulong *)((long)pvVar24 + -0x18);
                FUN_006dfef4(&local_180);
                pvVar11 = *(void **)((long)pvVar24 + -0x30);
                if (pvVar11 != (void *)0x0) {
                  *(void **)((long)pvVar24 + -0x28) = pvVar11;
                  free(pvVar11);
                }
                if ((*(byte *)((long)pvVar24 + -0x80) & 1) != 0) {
                  free(*(void **)((long)pvVar24 + -0x70));
                }
                pvVar24 = (void *)((long)pvVar24 + -0x80);
              } while (pvVar24 != pvVar12);
              pvVar11 = (void *)puVar16[0xd];
            }
            *puVar14 = (ulong)pvVar12;
            free(pvVar11);
            *puVar14 = 0;
            puVar16[0xf] = 0;
          }
          uVar13 = puVar17[0xd];
          puVar16[0xe] = puVar17[0xe];
          puVar16[0xd] = uVar13;
          puVar16[0xf] = puVar17[0xf];
          puVar17[0xd] = 0;
          puVar17[0xe] = 0;
          puVar17[0xf] = 0;
          param_1 = puVar17 + -0x10;
          puVar16 = puVar17;
        } while ((int)local_e8 < (int)puVar17[-0xd]);
        if ((int)puVar17[-0xd] < (int)local_e8) break;
        bVar7 = ((byte)puVar17[-0x10] & 1) != 0;
        pbVar3 = (byte *)((long)puVar17 + -0x7f);
        if (bVar7) {
          pbVar3 = (byte *)puVar17[-0xe];
        }
        uVar13 = (ulong)(byte)((byte)puVar17[-0x10] >> 1);
        if (bVar7) {
          uVar13 = puVar17[-0xf];
        }
        pvVar12 = (void *)((ulong)&local_100 | 1);
        uVar15 = (ulong)local_100 >> 1 & 0x7f;
        if (((ulong)local_100 & 1) != 0) {
          pvVar12 = local_f0;
          uVar15 = uStack_f8;
        }
        sVar1 = uVar13;
        if (uVar15 <= uVar13) {
          sVar1 = uVar15;
        }
        iVar10 = memcmp(pvVar12,pbVar3,sVar1);
        bVar7 = uVar15 < uVar13;
        if (iVar10 != 0) {
          bVar7 = iVar10 < 0;
        }
      } while (bVar7);
      FUN_006df95c(puVar17,&local_100);
      local_180 = &local_98;
      FUN_006dfef4(&local_180);
      if (local_b0 != (void *)0x0) {
        pvStack_a8 = local_b0;
        free(local_b0);
      }
      if (((ulong)local_100 & 1) != 0) {
        free(local_f0);
      }
    }
    else if (iVar10 <= (int)param_1[3]) {
      uVar13 = param_1[1];
      pbVar3 = (byte *)param_1[2];
      if (((byte)*param_1 & 1) == 0) {
        pbVar3 = (byte *)((long)param_1 + 1);
        uVar13 = (ulong)(byte)((byte)*param_1 >> 1);
      }
      pbVar2 = (byte *)((long)param_1 + 0x81);
      uVar15 = (ulong)(byte)((byte)*puVar18 >> 1);
      if (((byte)*puVar18 & 1) != 0) {
        pbVar2 = (byte *)param_1[0x12];
        uVar15 = param_1[0x11];
      }
      sVar1 = uVar13;
      if (uVar15 <= uVar13) {
        sVar1 = uVar15;
      }
      iVar10 = memcmp(pbVar2,pbVar3,sVar1);
      bVar7 = uVar15 < uVar13;
      if (iVar10 != 0) {
        bVar7 = iVar10 < 0;
      }
                    /* catch() { ... } // from try @ 006def34 with catch @ 006deea0 */
      if (bVar7) goto LAB_006dec28;
    }
    puVar16 = puVar18 + 0x10;
    param_1 = puVar18;
  } while (puVar18 + 0x10 != param_2);
  goto LAB_006deeac;
LAB_006de084:
  do {
    puVar17 = puVar16;
    iVar10 = (int)puVar18[0x13];
    if (iVar10 < (int)puVar18[3]) {
LAB_006de0a0:
      local_f0 = (void *)puVar17[2];
      uStack_f8 = puVar17[1];
      local_100 = (ulong *)*puVar17;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
      uStack_e0 = puVar18[0x14];
      local_e8 = puVar18[0x13];
      uStack_d0 = puVar18[0x16];
      local_d8 = puVar18[0x15];
      local_b8 = (undefined4)puVar18[0x19];
      local_a0 = puVar18[0x1c];
      uStack_c0 = puVar18[0x18];
      local_c8 = puVar18[0x17];
      pvStack_a8 = (void *)puVar18[0x1b];
      local_b0 = (void *)puVar18[0x1a];
      puVar18[0x1a] = 0;
      puVar18[0x1b] = 0;
      uStack_90 = puVar18[0x1e];
      local_98 = puVar18[0x1d];
      local_88 = puVar18[0x1f];
      puVar18[0x1e] = 0;
      puVar18[0x1f] = 0;
      puVar18[0x1c] = 0;
      puVar18[0x1d] = 0;
      puVar16 = puVar17;
      do {
        do {
          puVar14 = puVar18;
          if ((*puVar16 & 1) != 0) {
            free((void *)puVar16[2]);
          }
          uVar15 = *puVar14;
          uVar13 = puVar14[2];
          puVar16[1] = puVar14[1];
          *puVar16 = uVar15;
          puVar16[2] = uVar13;
          uVar15 = puVar14[3];
          *(undefined2 *)puVar14 = 0;
          uVar26 = puVar14[6];
          uVar25 = puVar14[5];
          uVar13 = puVar14[9];
          pvVar12 = (void *)puVar16[10];
          puVar16[4] = puVar14[4];
          puVar16[3] = uVar15;
          uVar23 = puVar14[8];
          uVar15 = puVar14[7];
          puVar16[6] = uVar26;
          puVar16[5] = uVar25;
          *(int *)(puVar16 + 9) = (int)uVar13;
          puVar16[8] = uVar23;
          puVar16[7] = uVar15;
          if (pvVar12 != (void *)0x0) {
            puVar16[0xb] = (ulong)pvVar12;
            free(pvVar12);
            puVar16[0xb] = 0;
            puVar16[0xc] = 0;
          }
          uVar13 = puVar14[10];
          puVar16[0xb] = puVar14[0xb];
          puVar16[10] = uVar13;
          puVar16[0xc] = puVar14[0xc];
          puVar14[10] = 0;
          puVar14[0xb] = 0;
          puVar14[0xc] = 0;
          pvVar12 = (void *)puVar16[0xd];
          if (pvVar12 != (void *)0x0) {
            puVar18 = puVar16 + 0xe;
            pvVar24 = (void *)*puVar18;
            pvVar11 = pvVar12;
            if (pvVar24 != pvVar12) {
              do {
                local_180 = (ulong *)((long)pvVar24 + -0x18);
                FUN_006dfef4(&local_180);
                pvVar11 = *(void **)((long)pvVar24 + -0x30);
                if (pvVar11 != (void *)0x0) {
                  *(void **)((long)pvVar24 + -0x28) = pvVar11;
                  free(pvVar11);
                }
                if ((*(byte *)((long)pvVar24 + -0x80) & 1) != 0) {
                  free(*(void **)((long)pvVar24 + -0x70));
                }
                pvVar24 = (void *)((long)pvVar24 + -0x80);
              } while (pvVar24 != pvVar12);
              pvVar11 = (void *)puVar16[0xd];
            }
            *puVar18 = (ulong)pvVar12;
            free(pvVar11);
            *puVar18 = 0;
            puVar16[0xf] = 0;
          }
          uVar13 = puVar14[0xd];
          puVar16[0xe] = puVar14[0xe];
          puVar16[0xd] = uVar13;
          puVar16[0xf] = puVar14[0xf];
          puVar14[0xd] = 0;
          puVar14[0xe] = 0;
          puVar14[0xf] = 0;
          puVar16 = param_1;
          if (puVar14 == param_1) goto LAB_006de2f8;
          puVar18 = puVar14 + -0x10;
          puVar16 = puVar14;
        } while ((int)local_e8 < (int)puVar14[-0xd]);
        if ((int)puVar14[-0xd] < (int)local_e8) break;
        bVar7 = ((byte)puVar14[-0x10] & 1) != 0;
        pbVar3 = (byte *)((long)puVar14 + -0x7f);
        if (bVar7) {
          pbVar3 = (byte *)puVar14[-0xe];
        }
        uVar13 = (ulong)(byte)((byte)puVar14[-0x10] >> 1);
        if (bVar7) {
          uVar13 = puVar14[-0xf];
        }
        pvVar12 = (void *)((ulong)&local_100 | 1);
        uVar15 = (ulong)local_100 >> 1 & 0x7f;
        if (((ulong)local_100 & 1) != 0) {
          pvVar12 = local_f0;
          uVar15 = uStack_f8;
        }
        sVar1 = uVar13;
        if (uVar15 <= uVar13) {
          sVar1 = uVar15;
        }
        iVar10 = memcmp(pvVar12,pbVar3,sVar1);
        bVar7 = uVar15 < uVar13;
        if (iVar10 != 0) {
          bVar7 = iVar10 < 0;
        }
      } while (bVar7);
LAB_006de2f8:
      FUN_006df95c(puVar16,&local_100);
      local_180 = &local_98;
      FUN_006dfef4(&local_180);
      if (local_b0 != (void *)0x0) {
        pvStack_a8 = local_b0;
        free(local_b0);
      }
      if (((ulong)local_100 & 1) != 0) {
        free(local_f0);
      }
    }
    else if (iVar10 <= (int)puVar18[3]) {
      uVar13 = puVar18[1];
      pbVar3 = (byte *)puVar18[2];
      if (((byte)*puVar18 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar18 + 1);
        uVar13 = (ulong)(byte)((byte)*puVar18 >> 1);
      }
      pbVar2 = (byte *)((long)puVar18 + 0x81);
      uVar15 = (ulong)(byte)((byte)*puVar17 >> 1);
      if (((byte)*puVar17 & 1) != 0) {
        pbVar2 = (byte *)puVar18[0x12];
        uVar15 = puVar18[0x11];
      }
      sVar1 = uVar13;
      if (uVar15 <= uVar13) {
        sVar1 = uVar15;
      }
      iVar10 = memcmp(pbVar2,pbVar3,sVar1);
      bVar7 = uVar15 < uVar13;
      if (iVar10 != 0) {
        bVar7 = iVar10 < 0;
      }
      if (bVar7) goto LAB_006de0a0;
    }
    puVar16 = puVar17 + 0x10;
    puVar18 = puVar17;
  } while (puVar17 + 0x10 != param_2);
LAB_006deeac:
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005deee8 | FUN_006deee8 */

void FUN_006deee8(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  ulong *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong uStack_80;
  undefined4 local_78;
  void *local_70;
  void *pvStack_68;
  ulong local_60;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_b8 = param_1[1];
  local_c0 = *param_1;
  local_b0 = (void *)param_1[2];
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
                    /* try { // try from 006def24 to 007def33 has its CatchHandler @ 006def60 */
  uStack_a0 = param_1[4];
  local_a8 = param_1[3];
  local_78 = (undefined4)param_1[9];
                    /* try { // try from 006def34 to 007def8b has its CatchHandler @ 006deea0 */
  uStack_90 = param_1[6];
  local_98 = param_1[5];
  local_60 = param_1[0xc];
  uStack_80 = param_1[8];
  local_88 = param_1[7];
  local_48 = param_1[0xf];
  pvStack_68 = (void *)param_1[0xb];
  local_70 = (void *)param_1[10];
                    /* catch() { ... } // from try @ 006def24 with catch @ 006def60 */
  uStack_50 = param_1[0xe];
  local_58 = param_1[0xd];
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_006df95c();
  FUN_006df95c(param_2,&local_c0);
  local_c8 = &local_58;
  FUN_006dfef4(&local_c8);
  if (local_70 != (void *)0x0) {
    pvStack_68 = local_70;
    free(local_70);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005defe4 | FUN_006defe4 */

void FUN_006defe4(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  
  FUN_006dfac4();
  if (*(int *)(param_4 + 0x18) <= *(int *)(param_5 + 0x18)) {
    if (*(int *)(param_4 + 0x18) < *(int *)(param_5 + 0x18)) {
      return;
    }
    uVar2 = *(ulong *)(param_4 + 8);
    pbVar4 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar4 = param_4 + 1;
      uVar2 = (ulong)(*param_4 >> 1);
    }
    uVar3 = *(ulong *)(param_5 + 8);
    pbVar5 = *(byte **)(param_5 + 0x10);
    if ((*param_5 & 1) == 0) {
      pbVar5 = param_5 + 1;
      uVar3 = (ulong)(*param_5 >> 1);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar7 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      return;
    }
  }
  FUN_006deee8(param_4,param_5);
  if (*(int *)(param_3 + 0x18) <= *(int *)(param_4 + 0x18)) {
    if (*(int *)(param_3 + 0x18) < *(int *)(param_4 + 0x18)) {
      return;
    }
    uVar2 = *(ulong *)(param_3 + 8);
    pbVar4 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
      uVar2 = (ulong)(*param_3 >> 1);
    }
    uVar3 = *(ulong *)(param_4 + 8);
    pbVar5 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar5 = param_4 + 1;
      uVar3 = (ulong)(*param_4 >> 1);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar7 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      return;
    }
  }
  FUN_006deee8(param_3,param_4);
  if (*(int *)(param_2 + 0x18) <= *(int *)(param_3 + 0x18)) {
    if (*(int *)(param_2 + 0x18) < *(int *)(param_3 + 0x18)) {
      return;
    }
    uVar2 = *(ulong *)(param_2 + 8);
    pbVar4 = *(byte **)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 006df214 with catch @ 006df184 */
    if ((*param_2 & 1) == 0) {
      pbVar4 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    uVar3 = *(ulong *)(param_3 + 8);
    pbVar5 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
      uVar3 = (ulong)(*param_3 >> 1);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar7 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      return;
    }
  }
  FUN_006deee8(param_2,param_3);
  if (*(int *)(param_1 + 0x18) <= *(int *)(param_2 + 0x18)) {
    if (*(int *)(param_2 + 0x18) <= *(int *)(param_1 + 0x18)) {
      uVar2 = *(ulong *)(param_1 + 8);
      pbVar4 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar4 = param_1 + 1;
        uVar2 = (ulong)(*param_1 >> 1);
      }
      uVar3 = *(ulong *)(param_2 + 8);
      pbVar5 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar5 = param_2 + 1;
        uVar3 = (ulong)(*param_2 >> 1);
      }
                    /* try { // try from 006df204 to 007df213 has its CatchHandler @ 006df238 */
      sVar1 = uVar2;
      if (uVar3 <= uVar2) {
        sVar1 = uVar3;
      }
      iVar7 = memcmp(pbVar5,pbVar4,sVar1);
                    /* try { // try from 006df214 to 007df263 has its CatchHandler @ 006df184 */
      bVar6 = uVar3 < uVar2;
      if (iVar7 != 0) {
        bVar6 = iVar7 < 0;
      }
      if (bVar6) goto LAB_006df07c;
    }
                    /* catch() { ... } // from try @ 006df204 with catch @ 006df238 */
    return;
  }
LAB_006df07c:
  FUN_006deee8(param_1,param_2);
  return;
}


/* ELF VA 0x005df248 | FUN_006df248 */

void FUN_006df248(byte *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_2 + 0x18);
  if (iVar8 < *(int *)(param_1 + 0x18)) {
LAB_006df27c:
    if (iVar8 <= *(int *)(param_3 + 0x18)) {
      if (*(int *)(param_3 + 0x18) <= iVar8) {
        uVar2 = *(ulong *)(param_2 + 8);
        pbVar4 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar4 = param_2 + 1;
          uVar2 = (ulong)(*param_2 >> 1);
        }
        uVar3 = *(ulong *)(param_3 + 8);
        pbVar5 = *(byte **)(param_3 + 0x10);
        if ((*param_3 & 1) == 0) {
          pbVar5 = param_3 + 1;
          uVar3 = (ulong)(*param_3 >> 1);
        }
        sVar1 = uVar2;
        if (uVar3 <= uVar2) {
          sVar1 = uVar3;
        }
        iVar8 = memcmp(pbVar5,pbVar4,sVar1);
        bVar6 = uVar3 < uVar2;
        if (iVar8 != 0) {
          bVar6 = iVar8 < 0;
        }
        if (bVar6) goto LAB_006df3b4;
      }
      FUN_006deee8(param_1,param_2);
      param_1 = param_2;
      if (*(int *)(param_2 + 0x18) <= *(int *)(param_3 + 0x18)) {
        if (*(int *)(param_2 + 0x18) < *(int *)(param_3 + 0x18)) {
          return;
        }
        uVar2 = *(ulong *)(param_2 + 8);
        pbVar4 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          pbVar4 = param_2 + 1;
          uVar2 = (ulong)(*param_2 >> 1);
        }
        uVar3 = *(ulong *)(param_3 + 8);
        pbVar5 = *(byte **)(param_3 + 0x10);
        if ((*param_3 & 1) == 0) {
          pbVar5 = param_3 + 1;
          uVar3 = (ulong)(*param_3 >> 1);
        }
        sVar1 = uVar2;
        if (uVar3 <= uVar2) {
          sVar1 = uVar3;
        }
        iVar8 = memcmp(pbVar5,pbVar4,sVar1);
        bVar6 = uVar3 < uVar2;
        if (iVar8 != 0) {
          bVar6 = iVar8 < 0;
        }
        if (!bVar6) {
          return;
        }
      }
    }
LAB_006df3b4:
    FUN_006deee8(param_1,param_3);
    return;
  }
  if (iVar8 <= *(int *)(param_1 + 0x18)) {
    uVar2 = *(ulong *)(param_1 + 8);
    pbVar4 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar4 = param_1 + 1;
      uVar2 = (ulong)(*param_1 >> 1);
    }
    uVar3 = *(ulong *)(param_2 + 8);
    pbVar5 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar5 = param_2 + 1;
      uVar3 = (ulong)(*param_2 >> 1);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar7 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (bVar6) goto LAB_006df27c;
  }
  if (iVar8 <= *(int *)(param_3 + 0x18)) {
    if (iVar8 < *(int *)(param_3 + 0x18)) {
      return;
    }
    uVar2 = *(ulong *)(param_2 + 8);
    pbVar4 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar4 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    uVar3 = *(ulong *)(param_3 + 8);
    pbVar5 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
      uVar3 = (ulong)(*param_3 >> 1);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar8 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar8 != 0) {
      bVar6 = iVar8 < 0;
    }
    if (!bVar6) {
      return;
    }
  }
  FUN_006deee8(param_2,param_3);
  if (*(int *)(param_2 + 0x18) < *(int *)(param_1 + 0x18)) {
LAB_006df314:
    FUN_006deee8(param_1,param_2);
    return;
  }
  if (*(int *)(param_2 + 0x18) <= *(int *)(param_1 + 0x18)) {
    uVar2 = *(ulong *)(param_1 + 8);
    pbVar4 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar4 = param_1 + 1;
      uVar2 = (ulong)(*param_1 >> 1);
    }
    uVar3 = *(ulong *)(param_2 + 8);
    pbVar5 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar5 = param_2 + 1;
      uVar3 = (ulong)(*param_2 >> 1);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar8 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar8 != 0) {
      bVar6 = iVar8 < 0;
    }
    if (bVar6) goto LAB_006df314;
  }
  return;
}


/* ELF VA 0x005df510 | FUN_006df510 */

void FUN_006df510(ulong *param_1,ulong *param_2)

{
  void *__s1;
  size_t sVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  ulong *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong uStack_c0;
  ulong local_b8;
  ulong uStack_b0;
  undefined4 local_a8;
  void *local_a0;
  void *pvStack_98;
  ulong local_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  long local_70;
  
  lVar6 = tpidr_el0;
  uVar10 = (long)param_2 - (long)param_1 >> 7;
  local_70 = *(long *)(lVar6 + 0x28);
  if ((long)uVar10 < 3) {
    if (uVar10 < 2) goto LAB_006df55c;
    if (uVar10 != 2) goto LAB_006df620;
    if ((int)param_2[-0xd] < (int)param_1[3]) {
LAB_006df5d4:
      FUN_006deee8(param_1,param_2 + -0x10);
      bVar7 = true;
      if (*(long *)(lVar6 + 0x28) == local_70) {
        return;
      }
      goto LAB_006df958;
    }
    if ((int)param_2[-0xd] <= (int)param_1[3]) {
      pbVar4 = (byte *)param_1[2];
      bVar7 = ((byte)*param_1 & 1) == 0;
      if (bVar7) {
        pbVar4 = (byte *)((long)param_1 + 1);
      }
      uVar10 = (ulong)(byte)((byte)*param_1 >> 1);
      if (!bVar7) {
        uVar10 = param_1[1];
      }
      pbVar3 = (byte *)((long)param_2 + -0x7f);
      uVar2 = (ulong)(byte)((byte)param_2[-0x10] >> 1);
      if (((byte)param_2[-0x10] & 1) != 0) {
        pbVar3 = (byte *)param_2[-0xe];
        uVar2 = param_2[-0xf];
      }
      sVar1 = uVar10;
      if (uVar2 <= uVar10) {
        sVar1 = uVar2;
      }
      iVar9 = memcmp(pbVar3,pbVar4,sVar1);
      bVar7 = uVar2 < uVar10;
      if (iVar9 != 0) {
        bVar7 = iVar9 < 0;
      }
      if (bVar7) goto LAB_006df5d4;
    }
  }
  else {
    if (uVar10 == 3) {
      FUN_006df248(param_1,param_1 + 0x10,param_2 + -0x10);
      bVar7 = true;
      if (*(long *)(lVar6 + 0x28) == local_70) {
        return;
      }
      goto LAB_006df958;
    }
    if (uVar10 == 4) {
      FUN_006dfac4(param_1,param_1 + 0x10,param_1 + 0x20,param_2 + -0x10);
      bVar7 = true;
      if (*(long *)(lVar6 + 0x28) == local_70) {
        return;
      }
      goto LAB_006df958;
    }
    if (uVar10 == 5) {
      FUN_006defe4(param_1,param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,param_2 + -0x10);
      bVar7 = true;
      if (*(long *)(lVar6 + 0x28) == local_70) {
        return;
      }
      goto LAB_006df958;
    }
LAB_006df620:
    FUN_006df248(param_1,param_1 + 0x10,param_1 + 0x20);
    if (param_1 + 0x30 != param_2) {
      lVar15 = 0;
      iVar9 = 0;
      puVar13 = param_1 + 0x30;
      puVar12 = param_1 + 0x20;
      do {
        puVar11 = puVar13;
        iVar8 = (int)puVar11[3];
        if (iVar8 < (int)puVar12[3]) {
LAB_006df698:
          uStack_e8 = puVar11[1];
          local_f0 = *puVar11;
          local_e0 = (void *)puVar11[2];
          puVar11[1] = 0;
          puVar11[2] = 0;
          uStack_d0 = puVar11[4];
          local_d8 = puVar11[3];
          uStack_c0 = puVar11[6];
          local_c8 = puVar11[5];
          local_a8 = (undefined4)puVar11[9];
          *puVar11 = 0;
          uStack_b0 = puVar11[8];
          local_b8 = puVar11[7];
          local_90 = puVar11[0xc];
          pvStack_98 = (void *)puVar11[0xb];
          local_a0 = (void *)puVar11[10];
          local_78 = puVar11[0xf];
          uStack_80 = puVar11[0xe];
          local_88 = puVar11[0xd];
          puVar11[10] = 0;
          puVar11[0xb] = 0;
          puVar11[0xe] = 0;
          puVar11[0xf] = 0;
          puVar11[0xc] = 0;
          puVar11[0xd] = 0;
          FUN_006df95c(puVar11,puVar12);
          lVar14 = lVar15;
          do {
            iVar8 = *(int *)((long)param_1 + lVar14 + 0x98);
            if (iVar8 <= (int)local_d8) {
              if (iVar8 < (int)local_d8) {
                puVar13 = (ulong *)((long)param_1 + lVar14 + 0x100);
                break;
              }
              bVar5 = *(byte *)((long)param_1 + lVar14 + 0x80);
              uVar10 = (ulong)(bVar5 >> 1);
              pbVar4 = (byte *)((long)param_1 + lVar14 + 0x81);
              if ((bVar5 & 1) != 0) {
                uVar10 = *(ulong *)((long)param_1 + lVar14 + 0x88);
                pbVar4 = *(byte **)((long)param_1 + lVar14 + 0x90);
              }
              __s1 = (void *)((ulong)&local_f0 | 1);
              uVar2 = local_f0 >> 1 & 0x7f;
              if ((local_f0 & 1) != 0) {
                __s1 = local_e0;
                uVar2 = uStack_e8;
              }
              sVar1 = uVar10;
              if (uVar2 <= uVar10) {
                sVar1 = uVar2;
              }
              iVar8 = memcmp(__s1,pbVar4,sVar1);
              bVar7 = uVar2 < uVar10;
              if (iVar8 != 0) {
                bVar7 = iVar8 < 0;
              }
              puVar13 = puVar12;
              if (!bVar7) break;
            }
            puVar12 = puVar12 + -0x10;
            FUN_006df95c((byte *)((long)param_1 + lVar14 + 0x100),
                         (byte *)((long)param_1 + lVar14 + 0x80));
            lVar14 = lVar14 + -0x80;
            puVar13 = param_1;
          } while (lVar14 != -0x100);
          FUN_006df95c(puVar13,&local_f0);
          local_f8 = &local_88;
          FUN_006dfef4(&local_f8);
          if (local_a0 != (void *)0x0) {
            pvStack_98 = local_a0;
            free(local_a0);
          }
          if ((local_f0 & 1) != 0) {
            free(local_e0);
          }
          iVar9 = iVar9 + 1;
          if (iVar9 == 8) {
            bVar7 = puVar11 + 0x10 == param_2;
            if (*(long *)(lVar6 + 0x28) == local_70) {
              return;
            }
            goto LAB_006df958;
          }
        }
        else if (iVar8 <= (int)puVar12[3]) {
          uVar10 = puVar12[1];
          pbVar4 = (byte *)puVar12[2];
          if (((byte)*puVar12 & 1) == 0) {
            pbVar4 = (byte *)((long)puVar12 + 1);
            uVar10 = (ulong)(byte)((byte)*puVar12 >> 1);
          }
          uVar2 = puVar11[1];
          pbVar3 = (byte *)puVar11[2];
          if (((byte)*puVar11 & 1) == 0) {
            pbVar3 = (byte *)((long)puVar11 + 1);
            uVar2 = (ulong)(byte)((byte)*puVar11 >> 1);
          }
          sVar1 = uVar10;
          if (uVar2 <= uVar10) {
            sVar1 = uVar2;
          }
          iVar8 = memcmp(pbVar3,pbVar4,sVar1);
          bVar7 = uVar2 < uVar10;
          if (iVar8 != 0) {
            bVar7 = iVar8 < 0;
          }
          if (bVar7) goto LAB_006df698;
        }
        lVar15 = lVar15 + 0x80;
        puVar13 = puVar11 + 0x10;
        puVar12 = puVar11;
      } while (puVar11 + 0x10 != param_2);
      bVar7 = true;
      if (*(long *)(lVar6 + 0x28) == local_70) {
        return;
      }
      goto LAB_006df958;
    }
  }
LAB_006df55c:
  bVar7 = true;
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
LAB_006df958:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar7);
}


/* ELF VA 0x005df95c | FUN_006df95c */

byte * FUN_006df95c(byte *param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  void *pvVar3;
  byte *pbVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar7 = param_2[1];
  uVar6 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar7;
  *(undefined8 *)param_1 = uVar6;
  *(undefined2 *)param_2 = 0;
  uVar7 = param_2[4];
  uVar6 = param_2[3];
  uVar9 = param_2[6];
  uVar8 = param_2[5];
  uVar11 = param_2[8];
  uVar10 = param_2[7];
  pbVar4 = param_1 + 0x50;
  pvVar2 = *(void **)pbVar4;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 9);
  *(undefined8 *)(param_1 + 0x40) = uVar11;
  *(undefined8 *)(param_1 + 0x38) = uVar10;
  *(undefined8 *)(param_1 + 0x30) = uVar9;
  *(undefined8 *)(param_1 + 0x28) = uVar8;
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x58) = pvVar2;
    free(pvVar2);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x58] = 0;
    param_1[0x59] = 0;
    param_1[0x5a] = 0;
    param_1[0x5b] = 0;
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
  }
  uVar6 = param_2[10];
  *(undefined8 *)(param_1 + 0x58) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  *(undefined8 *)(param_1 + 0x60) = param_2[0xc];
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  pbVar4 = param_1 + 0x68;
  pvVar2 = *(void **)pbVar4;
  if (pvVar2 != (void *)0x0) {
    pvVar5 = *(void **)(param_1 + 0x70);
    pvVar3 = pvVar2;
    if (pvVar5 != pvVar2) {
      do {
        local_50 = (long)pvVar5 + -0x18;
        FUN_006dfef4(&local_50);
        pvVar3 = *(void **)((long)pvVar5 + -0x30);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar5 + -0x28) = pvVar3;
          free(pvVar3);
        }
        if ((*(byte *)((long)pvVar5 + -0x80) & 1) != 0) {
          free(*(void **)((long)pvVar5 + -0x70));
        }
        pvVar5 = (void *)((long)pvVar5 + -0x80);
      } while (pvVar5 != pvVar2);
      pvVar3 = *(void **)pbVar4;
    }
    *(void **)(param_1 + 0x70) = pvVar2;
    free(pvVar3);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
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
  uVar6 = param_2[0xd];
  *(undefined8 *)(param_1 + 0x70) = param_2[0xe];
  *(undefined8 *)(param_1 + 0x68) = uVar6;
  *(undefined8 *)(param_1 + 0x78) = param_2[0xf];
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  return param_1;
}


/* ELF VA 0x005dfac4 | FUN_006dfac4 */

void FUN_006dfac4(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  
  FUN_006df248();
  if (*(int *)(param_3 + 0x18) <= *(int *)(param_4 + 0x18)) {
    if (*(int *)(param_3 + 0x18) < *(int *)(param_4 + 0x18)) {
      return;
    }
    uVar2 = *(ulong *)(param_3 + 8);
    pbVar4 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
      uVar2 = (ulong)(*param_3 >> 1);
    }
    uVar3 = *(ulong *)(param_4 + 8);
    pbVar5 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar5 = param_4 + 1;
      uVar3 = (ulong)(*param_4 >> 1);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar7 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      return;
    }
  }
  FUN_006deee8(param_3,param_4);
  if (*(int *)(param_2 + 0x18) <= *(int *)(param_3 + 0x18)) {
    if (*(int *)(param_2 + 0x18) < *(int *)(param_3 + 0x18)) {
      return;
    }
    uVar2 = *(ulong *)(param_2 + 8);
    pbVar4 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar4 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    uVar3 = *(ulong *)(param_3 + 8);
    pbVar5 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
      uVar3 = (ulong)(*param_3 >> 1);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar7 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      return;
    }
  }
  FUN_006deee8(param_2,param_3);
  if (*(int *)(param_1 + 0x18) <= *(int *)(param_2 + 0x18)) {
    if (*(int *)(param_2 + 0x18) <= *(int *)(param_1 + 0x18)) {
      uVar2 = *(ulong *)(param_1 + 8);
      pbVar4 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar4 = param_1 + 1;
        uVar2 = (ulong)(*param_1 >> 1);
      }
      uVar3 = *(ulong *)(param_2 + 8);
      pbVar5 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar5 = param_2 + 1;
        uVar3 = (ulong)(*param_2 >> 1);
      }
      sVar1 = uVar2;
      if (uVar3 <= uVar2) {
        sVar1 = uVar3;
      }
      iVar7 = memcmp(pbVar5,pbVar4,sVar1);
      bVar6 = uVar3 < uVar2;
      if (iVar7 != 0) {
        bVar6 = iVar7 < 0;
      }
      if (bVar6) goto LAB_006dfb38;
    }
    return;
  }
LAB_006dfb38:
  FUN_006deee8(param_1,param_2);
  return;
}


/* ELF VA 0x005dfc98 | FUN_006dfc98 */

void FUN_006dfc98(void)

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
  uStack_48 = 0x441d9e73e13d1a11;
  local_50 = 0x4d1d9773ea3d1a11;
  uStack_38 = 0x9ca048d139cd1211;
  uStack_40 = 0x721c9473d83c1711;
  local_30 = 0xa7b2;
  if (((DAT_00986770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986770), iVar2 != 0)) {
    FUN_006dfd78(&DAT_00986a47,&local_50);
    __cxa_atexit(FUN_006dfe98,&DAT_00986a47,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dfd78 | FUN_006dfd78 */

void FUN_006dfd78(undefined1 *param_1,undefined1 *param_2)

{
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
  return;
}


/* ELF VA 0x005dfe98 | FUN_006dfe98 */

void FUN_006dfe98(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

