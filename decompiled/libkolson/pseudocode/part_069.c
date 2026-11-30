/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x005b43e8 | FUN_006b43e8 */

void FUN_006b43e8(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xe943fb13;
  }
  return;
}


/* ELF VA 0x005b4418 | FUN_006b4418 */

void FUN_006b4418(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b4424 | FUN_006b4424 */

void FUN_006b4424(void)

{
  int iVar1;
  
  if (((DAT_00985410 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985410), iVar1 != 0)) {
    DAT_0098533c = 0x15558af;
    __cxa_atexit(FUN_006b44a8,&DAT_0098533c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985410);
    return;
  }
  return;
}


/* ELF VA 0x005b44a8 | FUN_006b44a8 */

void FUN_006b44a8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b44b8 | FUN_006b44b8 */

void FUN_006b44b8(void)

{
  int iVar1;
  
  if (((DAT_00985428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985428), iVar1 != 0)) {
    DAT_00985700 = 0x1a5;
    DAT_009856f8 = 0x41e366e38e43699e;
    __cxa_atexit(FUN_002f6c7c,&DAT_009856f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985428);
    return;
  }
  return;
}


/* ELF VA 0x005b453c | FUN_006b453c */

long * FUN_006b453c(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_006b45c8;
LAB_006b459c:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006b45b4;
LAB_006b45e0:
        if (uVar10 < uVar2) goto LAB_006b4580;
LAB_006b45ec:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006b45f8;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_006b459c;
LAB_006b45c8:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006b45e0;
LAB_006b45b4:
      if (-1 < iVar5) goto LAB_006b45ec;
LAB_006b4580:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006b45f8:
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


/* ELF VA 0x005b4664 | FUN_006b4664 */

undefined8 * FUN_006b4664(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  puVar3 = param_2;
  puVar1 = (undefined8 *)param_2[1];
  if ((undefined8 *)param_2[1] == (undefined8 *)0x0) {
    do {
      puVar5 = (undefined8 *)puVar3[2];
      bVar2 = (undefined8 *)*puVar5 != puVar3;
      puVar3 = puVar5;
    } while (bVar2);
  }
  else {
    do {
                    /* try { // try from 006b4684 to 007b468f has its CatchHandler @ 006b557c */
      puVar5 = puVar1;
      puVar1 = (undefined8 *)*puVar5;
    } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
  }
                    /* try { // try from 006b46b4 to 007b46b7 has its CatchHandler @ 006b5564 */
  if ((void *)*param_1 == param_2) {
    *param_1 = puVar5;
  }
  param_1[2] = param_1[2] + -1;
  FUN_0036f124(param_1[1],param_2);
  pbVar6 = (byte *)param_2[7];
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = (byte *)param_2[8];
    pbVar7 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar7 = pbVar4 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar7;
      } while (pbVar7 != pbVar6);
      pbVar7 = (byte *)param_2[7];
    }
    param_2[8] = pbVar6;
    free(pbVar7);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free((void *)param_2[6]);
  }
  free(param_2);
  return puVar5;
}


/* ELF VA 0x005b4750 | FUN_006b4750 */

void FUN_006b4750(void)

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
  
                    /* try { // try from 006b475c to 007b4767 has its CatchHandler @ 006b554c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x572cc978c5709f14;
  local_50 = 0x4f24c170cd78971c;
  uStack_38 = 0xb407b80b8f04;
  uStack_40 = 0x5f34d160dd68870c;
  local_32 = 0x3257;
  uStack_30 = 0x876ab003e26b;
                    /* try { // try from 006b4790 to 007b479b has its CatchHandler @ 006b5534 */
                    /* try { // try from 006b47c4 to 007b47cf has its CatchHandler @ 006b551c */
  if (((DAT_00985440 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985440), iVar2 != 0)) {
    FUN_006b4830(&DAT_0098581e,&local_50);
    __cxa_atexit(FUN_006b4970,&DAT_0098581e,&PTR_LOOP_008764b0);
                    /* try { // try from 006b47f8 to 007b4803 has its CatchHandler @ 006b5504 */
    FUN_00850a04(&DAT_00985440);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006b482c to 007b4837 has its CatchHandler @ 006b54ec */
  __stack_chk_fail();
}


/* ELF VA 0x005b4830 | FUN_006b4830 */

void FUN_006b4830(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 006b4860 to 007b486b has its CatchHandler @ 006b54d4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 006b4894 to 007b489f has its CatchHandler @ 006b54bc */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 006b48c8 to 007b48d3 has its CatchHandler @ 006b54a4 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 006b4900 to 007b490b has its CatchHandler @ 006b548c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 006b4938 to 007b4943 has its CatchHandler @ 006b5474 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x005b4970 | FUN_006b4970 */

void FUN_006b4970(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005b4984 | FUN_006b4984 */

void FUN_006b4984(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* try { // try from 006b49a8 to 007b49b3 has its CatchHandler @ 006b5444 */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x35;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x87;
    param_1[1] = param_1[1] ^ 0x7638735893bd55d;
    *param_1 = *param_1 ^ 0x7638735893bd55d;
    param_1[3] = param_1[3] ^ 0x7638735893bd55d;
    param_1[2] = param_1[2] ^ 0x7638735893bd55d;
                    /* try { // try from 006b49e0 to 007b49eb has its CatchHandler @ 006b542c */
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x893bd55d;
  }
  return;
}


/* ELF VA 0x005b49e8 | FUN_006b49e8 */

void FUN_006b49e8(void)

{
  int iVar1;
  
                    /* try { // try from 006b4a18 to 007b4a23 has its CatchHandler @ 006b5414 */
  if (((DAT_00985458 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985458), iVar1 != 0)) {
                    /* try { // try from 006b4a50 to 007b4a5b has its CatchHandler @ 006b53fc */
    DAT_00985350 = 1;
    DAT_0098534c = 0xabe2a0cd;
    __cxa_atexit(FUN_006b4aa0,&DAT_0098534c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985458);
    return;
  }
  return;
}


/* ELF VA 0x005b4a70 | FUN_006b4a70 */

void FUN_006b4a70(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* try { // try from 006b4a84 to 007b4a87 has its CatchHandler @ 006b53e4 */
    *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 006b4a88 to 007b509f has its CatchHandler @ 006b4010 */
    *param_1 = *param_1 ^ 0xab95cfbf;
  }
  return;
}


/* ELF VA 0x005b4aa0 | FUN_006b4aa0 */

void FUN_006b4aa0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b4aac | FUN_006b4aac */

void FUN_006b4aac(void)

{
  int iVar1;
  
  if (((DAT_00985470 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985470), iVar1 != 0)) {
    DAT_009856f0 = 1;
    DAT_009856e8 = 0x9547389a1cf9abca;
    __cxa_atexit(FUN_0038a5e4,&DAT_009856e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985470);
    return;
  }
  return;
}


/* ELF VA 0x005b4b30 | FUN_006b4b30 */

void FUN_006b4b30(void)

{
  int iVar1;
  
  if (((DAT_00985488 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985488), iVar1 != 0)) {
    DAT_0098535a = 1;
    DAT_00985354 = 0x14956833;
    DAT_00985358 = 0x45c2;
    __cxa_atexit(FUN_006b4c10,&DAT_00985354,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985488);
    return;
  }
  return;
}


/* ELF VA 0x005b4bc0 | FUN_006b4bc0 */

void FUN_006b4bc0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x45;
    *param_1 = *param_1 ^ 0x73fb0941;
  }
  return;
}


/* ELF VA 0x005b4c10 | FUN_006b4c10 */

void FUN_006b4c10(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b4c20 | FUN_006b4c20 */

long * FUN_006b4c20(long *param_1,byte *param_2,byte *param_3,long *param_4)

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
  long lVar15;
  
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
          goto joined_r0x006b4de4;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_006b4d28;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_006b4d28:
  plVar9 = (long *)FUN_0086ab34(0x50);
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
  lVar15 = param_4[1];
  lVar14 = *param_4;
  lVar10 = param_4[2];
  param_4[1] = 0;
  param_4[2] = 0;
  *param_4 = 0;
  plVar9[8] = lVar15;
  plVar9[7] = lVar14;
  plVar9[9] = lVar10;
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
joined_r0x006b4de4:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x005b4e3c | FUN_006b4e3c */

void FUN_006b4e3c(undefined8 *param_1)

{
  byte *pbVar1;
  void *__ptr;
  byte *pbVar2;
  byte *pbVar3;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 2) != '\0') {
    pbVar2 = *(byte **)((long)__ptr + 0x38);
    if (pbVar2 != (byte *)0x0) {
      pbVar1 = *(byte **)((long)__ptr + 0x40);
      pbVar3 = pbVar2;
      if (pbVar1 != pbVar2) {
        do {
          pbVar3 = pbVar1 + -0x18;
          if ((*pbVar3 & 1) != 0) {
            free(*(void **)(pbVar1 + -8));
          }
          pbVar1 = pbVar3;
        } while (pbVar3 != pbVar2);
        pbVar3 = *(byte **)((long)__ptr + 0x38);
      }
      *(byte **)((long)__ptr + 0x40) = pbVar2;
      free(pbVar3);
    }
    if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
      free(*(void **)((long)__ptr + 0x30));
    }
  }
  free(__ptr);
  return;
}


/* ELF VA 0x005b4eec | FUN_006b4eec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006b4eec(void)

{
  int iVar1;
  
  if (((DAT_00985498 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985498), iVar1 != 0)) {
    FUN_006b5084();
    if (DAT_00985ad2 != '\0') {
      DAT_00985ad2 = '\0';
      _DAT_00985a90 = _DAT_00985a90 ^ 0xf14339ed95ff2fcf;
      uRam0000000000985a98 = uRam0000000000985a98 ^ 0xf14339ed95ff2fcf;
      _DAT_00985aa0 = _DAT_00985aa0 ^ 0xf14339ed95ff2fcf;
      uRam0000000000985aa8 = uRam0000000000985aa8 ^ 0xf14339ed95ff2fcf;
      DAT_00985ad0 = DAT_00985ad0 ^ 0xcf;
      DAT_00985ad1 = DAT_00985ad1 ^ 0x2f;
      _DAT_00985ab0 = _DAT_00985ab0 ^ 0xf14339ed95ff2fcf;
      uRam0000000000985ab8 = uRam0000000000985ab8 ^ 0xf14339ed95ff2fcf;
      _DAT_00985ac0 = _DAT_00985ac0 ^ 0xf14339ed95ff2fcf;
      uRam0000000000985ac8 = uRam0000000000985ac8 ^ 0xf14339ed95ff2fcf;
    }
    DAT_00985490 = &DAT_00985a90;
    FUN_00850a04(&DAT_00985498);
    return DAT_00985490;
  }
  return DAT_00985490;
}


/* ELF VA 0x005b4fe8 | FUN_006b4fe8 */

undefined * FUN_006b4fe8(void)

{
  int iVar1;
  
  if (((DAT_009854b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009854b0), iVar1 != 0)) {
    FUN_006b53a8();
    FUN_006b557c(&DAT_009857c5);
    DAT_009854a8 = &DAT_009857c5;
    FUN_00850a04(&DAT_009854b0);
    return DAT_009854a8;
  }
  return DAT_009854a8;
}


/* ELF VA 0x005b5084 | FUN_006b5084 */

void FUN_006b5084(void)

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
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 006b50a0 to 007b50ab has its CatchHandler @ 006b53cc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x21c7e8cd2c2f911f;
  local_70 = 0x7392b83c162e901f;
  uStack_58 = 0x21c3e8cd2d2f941f;
  uStack_60 = 0x499319564546ff7f;
  local_30 = 0x2f5e;
  uStack_48 = 0x4a93873d242f0f4f;
  local_50 = 0x20f6e9514548ff7f;
  uStack_38 = 0x21fbe97745df1dfe;
  uStack_40 = 0xc4638c3d1d2ea31e;
                    /* try { // try from 006b50d4 to 007b50d7 has its CatchHandler @ 006b53b4 */
  if (((DAT_009854a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009854a0), iVar2 != 0)) {
    FUN_006b5170(&DAT_00985a90,&local_70);
    __cxa_atexit(FUN_006b5390,&DAT_00985a90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009854a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b5170 | FUN_006b5170 */

void FUN_006b5170(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x42] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 006b5198 to 007b51a3 has its CatchHandler @ 006b539c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 006b51cc to 007b51cf has its CatchHandler @ 006b5384 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 006b5204 to 007b5207 has its CatchHandler @ 006b536c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 006b523c to 007b524b has its CatchHandler @ 006b5354 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 006b5274 to 007b5277 has its CatchHandler @ 006b533c */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 006b52ac to 007b52af has its CatchHandler @ 006b5324 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 006b52e4 to 007b52e7 has its CatchHandler @ 006b530c */
                    /* try { // try from 006b52e8 to 007b5593 has its CatchHandler @ 006b4010 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 006b52e4 with catch @ 006b530c */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 006b52ac with catch @ 006b5324 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 006b5274 with catch @ 006b533c */
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 006b523c with catch @ 006b5354 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* catch() { ... } // from try @ 006b5204 with catch @ 006b536c */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* catch() { ... } // from try @ 006b51cc with catch @ 006b5384 */
  param_1[0x41] = param_2[0x41];
  return;
}


/* ELF VA 0x005b5390 | FUN_006b5390 */

void FUN_006b5390(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 8) = 0;
                    /* catch() { ... } // from try @ 006b5198 with catch @ 006b539c */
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


/* ELF VA 0x005b53a8 | FUN_006b53a8 */

void FUN_006b53a8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* catch() { ... } // from try @ 006b50d4 with catch @ 006b53b4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x5ebd;
                    /* catch() { ... } // from try @ 006b50a0 with catch @ 006b53cc */
  local_50 = 0xa5d7725fc04958bd;
                    /* catch() { ... } // from try @ 006b4a84 with catch @ 006b53e4 */
  uStack_3e = 0xe5d6cbbe1d3fa51d;
  uStack_46 = 0xa2d7465ec849;
  uStack_40 = 0x344d;
                    /* catch() { ... } // from try @ 006b4a18 with catch @ 006b5414 */
  if (((DAT_009854b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009854b8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006b49e0 with catch @ 006b542c */
    FUN_006b5488(&DAT_009857c5,&local_50);
                    /* catch() { ... } // from try @ 006b49a8 with catch @ 006b5444 */
    __cxa_atexit(FUN_006b5568,&DAT_009857c5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009854b8);
  }
                    /* catch() { ... } // from try @ 006b4a50 with catch @ 006b53fc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b5488 | FUN_006b5488 */

void FUN_006b5488(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 006b4900 with catch @ 006b548c */
  param_1[0x1a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 006b48c8 with catch @ 006b54a4 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 006b4894 with catch @ 006b54bc */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 006b4860 with catch @ 006b54d4 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 006b482c with catch @ 006b54ec */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 006b47f8 with catch @ 006b5504 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 006b47c4 with catch @ 006b551c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 006b4790 with catch @ 006b5534 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 006b475c with catch @ 006b554c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 006b46b4 with catch @ 006b5564 */
  return;
}


/* ELF VA 0x005b5568 | FUN_006b5568 */

void FUN_006b5568(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005b557c | FUN_006b557c */

void FUN_006b557c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x6d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xe5;
    param_1[1] = param_1[1] ^ 0x1b07cd8f7599e56d;
    *param_1 = *param_1 ^ 0x1b07cd8f7599e56d;
    param_1[2] = param_1[2] ^ 0x1b07cd8f7599e56d;
  }
  return;
}


/* ELF VA 0x005b55d8 | FUN_006b55d8 */

void FUN_006b55d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x88b8473b56895b02;
  local_70 = 0xb2b9453b5e894603;
  uStack_58 = 0x85b8d7643ae90b51;
  uStack_60 = 0xd6e826533bde0af3;
  uStack_48 = 0x5d02;
  local_50 = 0xbfb94c3b5a896b03;
  uStack_3e = 0xdbb4610ad98e873a;
  uStack_46 = 0x750887cb5b89;
  uStack_40 = 0xb2a7;
  if (((DAT_009854d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009854d0), iVar2 != 0)) {
    FUN_006b56c0(&DAT_009859c8,&local_70);
    __cxa_atexit(FUN_006b58a0,&DAT_009859c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009854d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b56c0 | FUN_006b56c0 */

void FUN_006b56c0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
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
  return;
}


/* ELF VA 0x005b58a0 | FUN_006b58a0 */

void FUN_006b58a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x32) = 0;
  *(undefined8 *)((long)param_1 + 0x2a) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b58b8 | FUN_006b58b8 */

void FUN_006b58b8(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_006b58b8(param_1,*param_2);
  FUN_006b58b8(param_1,param_2[1]);
  pbVar2 = (byte *)param_2[7];
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_2[8];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar3 = (byte *)param_2[7];
    }
    param_2[8] = pbVar2;
    free(pbVar3);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free((void *)param_2[6]);
  }
  free(param_2);
  return;
}


/* ELF VA 0x005b5968 | FUN_006b5968 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b5968(void)

{
  int iVar1;
  
  if (((DAT_009854e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009854e8), iVar1 != 0)) {
    uRam0000000000985748 = 0x1dfdbebd89d749b;
    _DAT_00985740 = 0xeb398b8cb8976c5;
    __cxa_atexit(FUN_006b5a50,&DAT_00985740,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009854e8);
    return;
  }
  return;
}


/* ELF VA 0x005b59e4 | FUN_006b59e4 */

void FUN_006b59e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xfb;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xdf;
    *param_1 = *param_1 ^ 0x6bdffbd1bffb17b5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbffb17b5;
  }
                    /* catch() { ... } // from try @ 006b5a98 with catch @ 006b5a4c */
  return;
}


/* ELF VA 0x005b5a50 | FUN_006b5a50 */

void FUN_006b5a50(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b5a60 | FUN_006b5a60 */

void FUN_006b5a60(void)

{
  int iVar1;
  
                    /* try { // try from 006b5a94 to 007b5a97 has its CatchHandler @ 006b5ad0 */
                    /* try { // try from 006b5a98 to 007b5ae7 has its CatchHandler @ 006b5a4c */
  if (((DAT_00985500 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985500), iVar1 != 0)) {
    DAT_0098532a = 1;
    DAT_00985328 = 0xd3a1;
    __cxa_atexit(FUN_00501970,&DAT_00985328,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006b5a94 with catch @ 006b5ad0 */
    FUN_00850a04(&DAT_00985500);
    return;
  }
  return;
}


/* ELF VA 0x005b5ae4 | FUN_006b5ae4 */

void FUN_006b5ae4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006b5b84 with catch @ 006b5ae8 */
  if (((DAT_00985518 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985518), iVar1 != 0)) {
    DAT_0098532e = 1;
    DAT_0098532c = 0xfbd3;
    __cxa_atexit(FUN_006b5b68,&DAT_0098532c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985518);
    return;
  }
  return;
}


/* ELF VA 0x005b5b68 | FUN_006b5b68 */

void FUN_006b5b68(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b5b74 | FUN_006b5b74 */

void FUN_006b5b74(void)

{
  int iVar1;
  
                    /* try { // try from 006b5b84 to 007b5bd3 has its CatchHandler @ 006b5ae8 */
                    /* catch() { ... } // from try @ 006b5b74 with catch @ 006b5ba8 */
  if (((DAT_00985530 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985530), iVar1 != 0)) {
    DAT_00985332 = 1;
    DAT_00985330 = 0xfbd3;
    __cxa_atexit(FUN_006b5b68,&DAT_00985330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985530);
    return;
  }
  return;
}


/* ELF VA 0x005b5bf8 | FUN_006b5bf8 */

undefined * FUN_006b5bf8(void)

{
  int iVar1;
  
  if (((DAT_00985540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985540), iVar1 != 0)) {
    FUN_006b5c94();
    FUN_006b5e78(&DAT_009857e0);
    DAT_00985538 = &DAT_009857e0;
    FUN_00850a04(&DAT_00985540);
    return DAT_00985538;
  }
  return DAT_00985538;
}


/* ELF VA 0x005b5c94 | FUN_006b5c94 */

void FUN_006b5c94(void)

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
  uStack_48 = 0xb0bba590;
  local_50 = 0x18a9f3c1b8bb9891;
  uStack_3c = 0xdd5f5fa7df890a9;
  uStack_44 = 0x18a9ffc1;
  uStack_40 = 0xddecf461;
  if (((DAT_00985548 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985548), iVar2 != 0)) {
    FUN_006b5d74(&DAT_009857e0,&local_50);
    __cxa_atexit(FUN_006b5e64,&DAT_009857e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985548);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b5d74 | FUN_006b5d74 */

void FUN_006b5d74(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005b5e64 | FUN_006b5e64 */

void FUN_006b5e64(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005b5e78 | FUN_006b5e78 */

void FUN_006b5e78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xad7941110d6b2541;
    *param_1 = *param_1 ^ 0xad7941110d6b2541;
    param_1[2] = param_1[2] ^ 0xad7941110d6b2541;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd6b2541;
  }
  return;
}


/* ELF VA 0x005b5ed0 | FUN_006b5ed0 */

void FUN_006b5ed0(void)

{
  int iVar1;
  
  if (((DAT_00985560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985560), iVar1 != 0)) {
    DAT_00985336 = 1;
    DAT_00985334 = 0x6db5;
    __cxa_atexit(FUN_00501a00,&DAT_00985334,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985560);
    return;
  }
  return;
}


/* ELF VA 0x005b5f54 | FUN_006b5f54 */

void FUN_006b5f54(void)

{
  int iVar1;
  
  if (((DAT_00985578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985578), iVar1 != 0)) {
    DAT_00985712 = 1;
    DAT_00985708 = 0x393d1685240f3d10;
    DAT_00985710 = 0x4921;
    __cxa_atexit(FUN_00310768,&DAT_00985708,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985578);
    return;
  }
  return;
}


/* ELF VA 0x005b5fe0 | FUN_006b5fe0 */

void FUN_006b5fe0(void)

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
  uStack_68 = 0x2b2fd42eea0905c2;
  local_70 = 0x2a8d877e8e614895;
  uStack_58 = 0x988360c358d8a137;
  uStack_60 = 0x9add2511eb0205fb;
  local_30 = 0x3b3104f0;
  uStack_48 = 0x437db77f85616895;
  local_50 = 0x4a7dbb7f1b8bb223;
  uStack_38 = 0x2b2ad412eb3204f5;
  uStack_40 = 0x2b16d58f8e615794;
  if (((DAT_00985590 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985590), iVar2 != 0)) {
    FUN_006b60d0(&DAT_00985ae0,&local_70);
    __cxa_atexit(FUN_006b6300,&DAT_00985ae0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985590);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b60d0 | FUN_006b60d0 */

void FUN_006b60d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005b6300 | FUN_006b6300 */

void FUN_006b6300(undefined8 *param_1)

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


/* ELF VA 0x005b6318 | FUN_006b6318 */

void FUN_006b6318(void)

{
  int iVar1;
  
  if (((DAT_009855a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009855a8), iVar1 != 0)) {
    DAT_00985340 = 0x1e1462c;
    __cxa_atexit(FUN_006b6398,&DAT_00985340,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009855a8);
    return;
  }
  return;
}


/* ELF VA 0x005b6398 | FUN_006b6398 */

void FUN_006b6398(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b63a8 | FUN_006b63a8 */

undefined8 * FUN_006b63a8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *__ptr;
  undefined8 *puVar4;
  long lVar5;
  byte *pbVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar10 = param_1[1] - *param_1;
  lVar5 = lVar10 >> 3;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar8 = param_1[2] - *param_1 >> 3;
    uVar9 = lVar8 * 0x5555555555555556;
    if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
      uVar9 = uVar1;
    }
    if (0x555555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 < 0xaaaaaaaaaaaaaab) {
      lVar8 = FUN_0086ab34(uVar9 * 0x18);
      uVar15 = param_2[2];
      uVar14 = param_2[1];
      param_2[1] = 0;
      param_2[2] = 0;
      lVar5 = lVar8 + lVar5 * 8;
      uVar7 = *param_2;
      *param_2 = 0;
      puVar11 = (undefined8 *)(lVar8 + lVar10);
      puVar3 = (undefined8 *)*param_1;
      __ptr = (undefined8 *)param_1[1];
      *puVar11 = uVar7;
      puVar11[1] = 0;
      lVar8 = lVar8 + uVar9 * 0x18;
      puVar2 = puVar11 + 3;
      puVar11[2] = 0;
      *(undefined8 *)(lVar5 + 0x10) = uVar15;
      *(undefined8 *)(lVar5 + 8) = uVar14;
      if (__ptr == puVar3) {
        *param_1 = (long)puVar11;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar8;
      }
      else {
        lVar5 = 0;
        do {
          lVar10 = lVar5 + -0x18;
          uVar7 = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
          *(undefined8 *)((long)puVar11 + lVar5 + -0x10) =
               *(undefined8 *)((long)__ptr + lVar5 + -0x10);
          *(undefined8 *)((long)puVar11 + lVar5 + -0x18) = uVar7;
          *(undefined8 *)((long)puVar11 + lVar5 + -8) = *(undefined8 *)((long)__ptr + lVar5 + -8);
          *(undefined8 *)((long)__ptr + lVar5 + -0x18) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -0x10) = 0;
          *(undefined8 *)((long)__ptr + lVar5 + -8) = 0;
          lVar5 = lVar10;
        } while ((undefined8 *)((long)__ptr + lVar10) != puVar3);
        puVar3 = (undefined8 *)*param_1;
        __ptr = (undefined8 *)param_1[1];
        *param_1 = (long)puVar11 + lVar10;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar8;
        puVar11 = __ptr;
        while (puVar4 = puVar11, puVar4 != puVar3) {
          puVar11 = puVar4 + -3;
          pbVar12 = (byte *)*puVar11;
          __ptr = puVar3;
          if (pbVar12 != (byte *)0x0) {
            pbVar6 = (byte *)puVar4[-2];
            pbVar13 = pbVar12;
            if (pbVar6 != pbVar12) {
              do {
                pbVar13 = pbVar6 + -0x18;
                if ((*pbVar13 & 1) != 0) {
                  free(*(void **)(pbVar6 + -8));
                }
                pbVar6 = pbVar13;
              } while (pbVar13 != pbVar12);
              pbVar13 = (byte *)*puVar11;
            }
            puVar4[-2] = pbVar12;
            free(pbVar13);
          }
        }
      }
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      return puVar2;
    }
  }
  else {
    FUN_006b656c(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x005b656c | FUN_006b656c */

void FUN_006b656c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005b6584 | FUN_006b6584 */

void FUN_006b6584(void)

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
  uStack_68 = 0x7608ed73069f5b44;
  local_70 = 0x4c09ef730e9f4645;
  uStack_58 = 0x7b087d2c6aff0b17;
  uStack_60 = 0x28588c1b6bc80ab5;
  uStack_48 = 0xb9f5d44;
  local_50 = 0x4109e6730a9f6b45;
  uStack_3c = 0xbb3bbaf1d7bc31c0;
  uStack_44 = 0x95b63e83;
  uStack_40 = 0xc22ca9fa;
  if (((DAT_009855c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009855c0), iVar2 != 0)) {
    FUN_006b666c(&DAT_00985a08,&local_70);
    __cxa_atexit(FUN_006b685c,&DAT_00985a08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009855c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b666c | FUN_006b666c */

void FUN_006b666c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x005b685c | FUN_006b685c */

void FUN_006b685c(undefined8 *param_1)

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


/* ELF VA 0x005b6874 | FUN_006b6874 */

void FUN_006b6874(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 006b6908 with catch @ 006b6878 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc1edcbf2bbd922fb;
  local_40 = 0x82aedce1b09b28f4;
  local_30 = 0x97;
  if (((DAT_009855d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009855d8), iVar2 != 0)) {
                    /* try { // try from 006b68f8 to 007b6907 has its CatchHandler @ 006b692c */
    FUN_00501bb4(&DAT_00985750,&local_40);
                    /* try { // try from 006b6908 to 007b6957 has its CatchHandler @ 006b6878 */
    __cxa_atexit(FUN_00501c4c,&DAT_00985750,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009855d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b6954 | FUN_006b6954 */

void FUN_006b6954(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xe0aee9df3d4d2e37;
  local_60 = 0xf1aeefdf354d0437;
  uStack_48 = 0xc68d845a1f4a66;
  uStack_50 = 0xa0c78d885abd2637;
  uStack_39 = 0x7f296eefb3fe8b12;
  local_41 = 0x51;
  uStack_40 = 0x63e7de4f1f484;
  if (((DAT_009855f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009855f0), iVar2 != 0)) {
    FUN_006b6a34(&DAT_009858a0,&local_60);
    __cxa_atexit(FUN_006b6bbc,&DAT_009858a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009855f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b6a34 | FUN_006b6a34 */

void FUN_006b6a34(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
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
  return;
}


/* ELF VA 0x005b6bbc | FUN_006b6bbc */

void FUN_006b6bbc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005b6bd0 | FUN_006b6bd0 */

void FUN_006b6bd0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006b6c78 with catch @ 006b6be8 */
  if (((DAT_00985608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985608), iVar1 != 0)) {
    DAT_0098533a = 1;
    DAT_00985338 = 0x81cf;
    __cxa_atexit(FUN_00533628,&DAT_00985338,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985608);
    return;
  }
  return;
}


/* ELF VA 0x005b6c54 | FUN_006b6c54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b6c54(void)

{
  int iVar1;
  
                    /* try { // try from 006b6c68 to 007b6c77 has its CatchHandler @ 006b6c9c */
  if (((DAT_00985620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985620), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006b6c68 with catch @ 006b6c9c */
    DAT_00985c43 = 1;
    DAT_00985c20 = 0xe32dbb9b006e2cfb;
    DAT_00985c18 = 0x87434b3b5e0a47ac;
    DAT_00985c30._0_3_ = 0xa4790;
    DAT_00985c28 = 0xe321bb055f02479a;
    ram0x00985c3b = 0xbf1cfa8443db6b3e;
    DAT_00985c30._3_5_ = 0xe22bbb065f;
    DAT_00985c38._0_3_ = 0x6fb7a4;
    DAT_00985be0 = 0xe311ba3a5e0747ac;
    DAT_00985bd8 = 0xe2b3e96a3a6f0afb;
    DAT_00985bf0 = 0x56ff08c2eccdf847;
    DAT_00985be8 = 0x5cf04b055f0c4795;
    DAT_00985c00 = 0x8143d56b326f26fb;
    DAT_00985bf8 = 0x8d434b81fbdef305;
    DAT_00985c10 = 0xe22ebb385e0f4790;
    DAT_00985c08 = 0xe3b3de6b0d6e2ffb;
    __cxa_atexit(FUN_006b6cf4,&DAT_00985bd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985620);
    return;
  }
                    /* try { // try from 006b6c78 to 007b6cc7 has its CatchHandler @ 006b6be8 */
  return;
}


/* ELF VA 0x005b6cf4 | FUN_006b6cf4 */

void FUN_006b6cf4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 99) = 0;
  *(undefined8 *)((long)param_1 + 0x5b) = 0;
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


/* ELF VA 0x005b6d10 | FUN_006b6d10 */

void FUN_006b6d10(void)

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
  uStack_58 = 0xca09a107d7e3f11d;
  local_60 = 0xa563f1688512ea1d;
  uStack_48 = 0xa4635136d67b9b70;
  uStack_50 = 0xcb06a10fd7409a4d;
  uStack_38 = 0x63cc69b213c21c;
  local_40 = 0x9862ce69b913cb1c;
  uStack_31 = 0xc36bf7a5;
  if (((DAT_00985638 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985638), iVar2 != 0)) {
    FUN_006b6dfc(&DAT_009858d0,&local_60);
    __cxa_atexit(FUN_006b6fa4,&DAT_009858d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985638);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b6dfc | FUN_006b6dfc */

void FUN_006b6dfc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006b6fc8 with catch @ 006b6f34 */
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
  return;
}


/* ELF VA 0x005b6fa4 | FUN_006b6fa4 */

void FUN_006b6fa4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 006b6fb8 to 007b6fc7 has its CatchHandler @ 006b6fec */
  return;
}


/* ELF VA 0x005b6fbc | FUN_006b6fbc */

void FUN_006b6fbc(void)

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
  
                    /* try { // try from 006b6fc8 to 007b7017 has its CatchHandler @ 006b6f34 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 006b6fb8 with catch @ 006b6fec */
  uStack_68 = 0xac63fd68bc13f51d;
  local_70 = 0xa463f068bf136bf6;
  uStack_58 = 0xcb31a031d6e3c01c;
  uStack_60 = 0xa663c169b513f51d;
  uStack_48 = 0x69b8136b78;
  local_50 = 0xcb38a004d7419a7d;
  uStack_3b = 0xb98c12cb1c9962c4;
  uStack_43 = 0x9b62c1;
  uStack_40 = 0x69bb13fb1d;
  if (((DAT_00985650 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985650), iVar2 != 0)) {
    FUN_003935c4(&DAT_00985a48,&local_70);
    __cxa_atexit(FUN_003937bc,&DAT_00985a48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985650);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b70a4 | FUN_006b70a4 */

void FUN_006b70a4(void)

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
  uStack_48 = 0x2ea0d317259d366f;
  local_50 = 0x3fa0d5172d9d1c6f;
  uStack_38 = 0xbf1601a4bd28efdc;
  uStack_40 = 0xd60515a6e36d3e6f;
  if (((DAT_00985668 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985668), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006b71b4 with catch @ 006b7124 */
    FUN_006b717c(&DAT_009857fd,&local_50);
    __cxa_atexit(FUN_006b728c,&DAT_009857fd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985668);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b717c | FUN_006b717c */

void FUN_006b717c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 006b71a4 to 007b71b3 has its CatchHandler @ 006b71d8 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 006b71b4 to 007b7203 has its CatchHandler @ 006b7124 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 006b71a4 with catch @ 006b71d8 */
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


/* ELF VA 0x005b728c | FUN_006b728c */

void FUN_006b728c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005b729c | FUN_006b729c */

void FUN_006b729c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xbf7167c7934d83bf;
    *param_1 = *param_1 ^ 0xbf7167c7934d83bf;
    param_1[3] = param_1[3] ^ 0xbf7167c7934d83bf;
    param_1[2] = param_1[2] ^ 0xbf7167c7934d83bf;
  }
  return;
}


/* ELF VA 0x005b72c8 | FUN_006b72c8 */

void FUN_006b72c8(void)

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
  uStack_58 = 0x4769012c1813f76d;
  local_60 = 0x45693f2d1213f66d;
  uStack_48 = 0x2612ff6d;
  uStack_50 = 0x4469312d1f13fb6d;
  uStack_3c = 0xad7b93072107517d;
  local_44 = 0x2099342d;
  uStack_40 = 0x7c41923c;
  uStack_78 = 0x213850ddcaa52093;
  local_80 = 0x94d5e294d9b122cd;
  uStack_68 = 0x4c69a17f7c7b930b;
  uStack_70 = 0x213950487d779303;
  if (((DAT_00985680 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985680), iVar2 != 0)) {
    FUN_006b73b0(&DAT_00985b28,&local_80);
    __cxa_atexit(FUN_006b7620,&DAT_00985b28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985680);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b73b0 | FUN_006b73b0 */

void FUN_006b73b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4c] = 1;
                    /* catch() { ... } // from try @ 006b7450 with catch @ 006b73c0 */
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
                    /* try { // try from 006b7440 to 007b744f has its CatchHandler @ 006b7474 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006b7450 to 007b749f has its CatchHandler @ 006b73c0 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 006b7440 with catch @ 006b7474 */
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
  return;
}


/* ELF VA 0x005b7620 | FUN_006b7620 */

void FUN_006b7620(undefined8 *param_1)

{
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


/* ELF VA 0x005b7638 | FUN_006b7638 */

void FUN_006b7638(void)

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
  uStack_58 = 0x8a036f471dcf6c4f;
  local_60 = 0xd9f25e4619cf784f;
  uStack_48 = 0xd2f26a4781990827;
  uStack_50 = 0x8ba10e1670af0918;
  uStack_38 = 0x461fcf6a4f;
  local_40 = 0x7b960f2a713f484e;
  uStack_33 = 0xe5f35d;
  uStack_30 = 0x9711cf6b4f;
  if (((DAT_00985698 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985698), iVar2 != 0)) {
    FUN_006b7720(&DAT_00985910,&local_60);
    __cxa_atexit(FUN_006b78d8,&DAT_00985910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985698);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b7720 | FUN_006b7720 */

void FUN_006b7720(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006b7868 with catch @ 006b77d8 */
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
                    /* try { // try from 006b7858 to 007b7867 has its CatchHandler @ 006b788c */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 006b7868 to 007b78b7 has its CatchHandler @ 006b77d8 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 006b7858 with catch @ 006b788c */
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


/* ELF VA 0x005b78d8 | FUN_006b78d8 */

void FUN_006b78d8(undefined8 *param_1)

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


/* ELF VA 0x005b78f0 | FUN_006b78f0 */

undefined8 * FUN_006b78f0(void)

{
  int iVar1;
  
  if (((DAT_009856a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009856a8), iVar1 != 0)) {
    FUN_006b7be8();
    if (DAT_00985bd0 != '\0') {
      DAT_00985bd0 = '\0';
      DAT_00985b78 = DAT_00985b78 ^ 0x5feb8129454d8351;
      DAT_00985b80 = DAT_00985b80 ^ 0x5feb8129454d8351;
      DAT_00985b88 = DAT_00985b88 ^ 0x5feb8129454d8351;
      DAT_00985b90 = DAT_00985b90 ^ 0x5feb8129454d8351;
      DAT_00985ba0 = DAT_00985ba0 ^ 0x5feb8129454d8351;
      DAT_00985b98 = DAT_00985b98 ^ 0x5feb8129454d8351;
      DAT_00985bb0 = DAT_00985bb0 ^ 0x5feb8129454d8351;
      DAT_00985ba8 = DAT_00985ba8 ^ 0x5feb8129454d8351;
      DAT_00985bb8 = DAT_00985bb8 ^ 0x5feb8129454d8351;
      DAT_00985bc0 = DAT_00985bc0 ^ 0x5feb8129454d8351;
      DAT_00985bc8 = DAT_00985bc8 ^ 0x5feb8129454d8351;
    }
    DAT_009856a0 = &DAT_00985b78;
    FUN_00850a04(&DAT_009856a8);
    return DAT_009856a0;
  }
  return DAT_009856a0;
}


/* ELF VA 0x005b79fc | FUN_006b79fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006b79fc(void)

{
  int iVar1;
  
  if (((DAT_009856c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009856c0), iVar1 != 0)) {
    FUN_006b7fc4();
    if (DAT_00985985 != '\0') {
                    /* catch() { ... } // from try @ 006b7aec with catch @ 006b7a5c */
      DAT_00985985 = '\0';
      _DAT_00985950 = _DAT_00985950 ^ 0x11c707c3533949bf;
      uRam0000000000985958 = uRam0000000000985958 ^ 0x11c707c3533949bf;
      _DAT_00985960 = _DAT_00985960 ^ 0x11c707c3533949bf;
      uRam0000000000985968 = uRam0000000000985968 ^ 0x11c707c3533949bf;
      DAT_00985984 = DAT_00985984 ^ 0xc3;
      _DAT_00985970 = _DAT_00985970 ^ 0x11c707c3533949bf;
      uRam0000000000985978 = uRam0000000000985978 ^ 0x11c707c3533949bf;
      DAT_00985980 = DAT_00985980 ^ 0x533949bf;
    }
    DAT_009856b8 = &DAT_00985950;
    FUN_00850a04(&DAT_009856c0);
    return DAT_009856b8;
  }
  return DAT_009856b8;
}


/* ELF VA 0x005b7af0 | FUN_006b7af0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006b7af0(void)

{
  int iVar1;
  
  if (((DAT_009856d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009856d8), iVar1 != 0)) {
    FUN_006b827c();
    if (DAT_009859c5 != '\0') {
      DAT_009859c5 = '\0';
      _DAT_00985990 = _DAT_00985990 ^ 0x61a7ddf587214d1b;
      uRam0000000000985998 = uRam0000000000985998 ^ 0x61a7ddf587214d1b;
      _DAT_009859a0 = _DAT_009859a0 ^ 0x61a7ddf587214d1b;
      uRam00000000009859a8 = uRam00000000009859a8 ^ 0x61a7ddf587214d1b;
      DAT_009859c4 = DAT_009859c4 ^ 0xf5;
      _DAT_009859b0 = _DAT_009859b0 ^ 0x61a7ddf587214d1b;
      uRam00000000009859b8 = uRam00000000009859b8 ^ 0x61a7ddf587214d1b;
      DAT_009859c0 = DAT_009859c0 ^ 0x87214d1b;
    }
    DAT_009856d0 = &DAT_00985990;
    FUN_00850a04(&DAT_009856d8);
    return DAT_009856d0;
  }
                    /* catch() { ... } // from try @ 006b7adc with catch @ 006b7b10 */
  return DAT_009856d0;
}


/* ELF VA 0x005b7be8 | FUN_006b7be8 */

void FUN_006b7be8(void)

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
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 006b7cac with catch @ 006b7c1c */
  uStack_58 = 0xdc3a03f8c49c3d81;
  local_60 = 0xeb3b34f9f89da3e4;
  uStack_48 = 0xd23aa1a694f653e5;
  uStack_50 = 0x8fcb3ff9f89d3c81;
  uStack_38 = 0x8f53519295f75371;
  local_40 = 0xe13b32f9fb9d0180;
  local_30 = 0x5f5b51ab94f053e4;
  uStack_78 = 0x8fcb34f9f09d0480;
  local_80 = 0xd03a01f8fb9d1081;
  uStack_68 = 0x8f53519495f853e7;
  uStack_70 = 0x8f6850a994f753ef;
  if (((DAT_009856b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009856b0), iVar2 != 0)) {
    FUN_006b7cd8(&DAT_00985b78,&local_80);
                    /* try { // try from 006b7c9c to 007b7cab has its CatchHandler @ 006b7cd0 */
    __cxa_atexit(FUN_006b7fa8,&DAT_00985b78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009856b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b7cd8 | FUN_006b7cd8 */

void FUN_006b7cd8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x58] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 006b7d8c with catch @ 006b7cfc */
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
                    /* try { // try from 006b7d7c to 007b7d8b has its CatchHandler @ 006b7db0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 006b7d8c to 007b7ddb has its CatchHandler @ 006b7cfc */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 006b7d7c with catch @ 006b7db0 */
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
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  return;
}


/* ELF VA 0x005b7fa8 | FUN_006b7fa8 */

void FUN_006b7fa8(undefined8 *param_1)

{
  param_1[10] = 0;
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


/* ELF VA 0x005b7fc4 | FUN_006b7fc4 */

void FUN_006b7fc4(void)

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
  uStack_58 = 0xc0e7b713efe9fc6f;
  local_60 = 0x93168612ebe9e86f;
  uStack_48 = 0x9816b21373bf9807;
  uStack_50 = 0xc145d64282899938;
  uStack_38 = 0x12ede9fa6f;
  local_40 = 0x3172d77e8319d86e;
  uStack_33 = 0xaf1785;
  uStack_30 = 0xc3e3e9fb6f;
  if (((DAT_009856c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009856c8), iVar2 != 0)) {
    FUN_006b80ac(&DAT_00985950,&local_60);
    __cxa_atexit(FUN_006b8264,&DAT_00985950,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009856c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006b802c to 007b8163 has its CatchHandler @ 006b802c
                       catch() { ... } // from try @ 006b802c with catch @ 006b802c
                       catch() { ... } // from try @ 006b81a8 with catch @ 006b802c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b80ac | FUN_006b80ac */

void FUN_006b80ac(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006b8164 to 007b816f has its CatchHandler @ 006b81d8 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 006b819c to 007b81a7 has its CatchHandler @ 006b81c0 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 006b81a8 to 007b81ef has its CatchHandler @ 006b802c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 006b819c with catch @ 006b81c0 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 006b8164 with catch @ 006b81d8 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 006b8248 with catch @ 006b81f0 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 006b823c to 007b8247 has its CatchHandler @ 006b8274 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 006b8248 to 007b828b has its CatchHandler @ 006b81f0 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  return;
}


/* ELF VA 0x005b8264 | FUN_006b8264 */

void FUN_006b8264(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 006b823c with catch @ 006b8274 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005b827c | FUN_006b827c */

void FUN_006b827c(void)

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
  
                    /* catch() { ... } // from try @ 006b82e4 with catch @ 006b828c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xd177602532f1f0cb;
  local_60 = 0xd477612530f1d5cb;
  uStack_48 = 0x41170d7356999da0;
  uStack_50 = 0xb1160d4557a39c3b;
  uStack_38 = 0xd501f0f5cb;
  local_40 = 0xe3765c2437f1caca;
  uStack_33 = 0x33f29e;
  uStack_30 = 0xf5d36f0849;
  if (((DAT_009856e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009856e0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006b82d8 with catch @ 006b8310 */
    FUN_0059447c(&DAT_00985990,&local_60);
    __cxa_atexit(FUN_00594634,&DAT_00985990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009856e0);
  }
                    /* try { // try from 006b82d8 to 007b82e3 has its CatchHandler @ 006b8310 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006b82e4 to 007b8327 has its CatchHandler @ 006b828c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b8364 | FUN_006b8364 */

void FUN_006b8364(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878658;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005b8378 | FUN_006b8378 */

void FUN_006b8378(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878658;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005b83b0 | FUN_006b83b0 */

void FUN_006b83b0(long param_1)

{
  if ((*(byte *)(param_1 + 0xad70) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0xad80));
  return;
}


/* ELF VA 0x005b83cc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005b83d4 | FUN_006b83d4 */

void FUN_006b83d4(long *param_1,ulong param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  byte *__ptr;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  puVar10 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar10 >> 3) * -0x5555555555555555) < param_2) {
    lVar8 = (long)puVar10 - *param_1 >> 3;
                    /* try { // try from 006b8438 to 007b850f has its CatchHandler @ 006b8438
                       catch() { ... } // from try @ 006b8438 with catch @ 006b8438
                       catch() { ... } // from try @ 006b8554 with catch @ 006b8438 */
    uVar1 = lVar8 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
      if (*(long *)(lVar3 + 0x28) != lVar5) goto LAB_006b868c;
      FUN_002e6450(param_1);
LAB_006b8644:
      if (*(long *)(lVar3 + 0x28) == lVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_006b868c;
    }
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar9 = lVar6 * 0x5555555555555556;
    if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
      uVar9 = uVar1;
    }
    if (0x555555555555554 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 == 0) {
      lVar6 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar9) goto LAB_006b8644;
      lVar6 = FUN_0086ab34(uVar9 * 0x18);
    }
    puVar12 = (undefined8 *)(lVar6 + lVar8 * 8);
                    /* try { // try from 006b8510 to 007b851b has its CatchHandler @ 006b8584 */
    lVar8 = param_2 * 0x18;
    lVar6 = lVar6 + uVar9 * 0x18;
    puVar11 = puVar12 + param_2 * 3;
    puVar10 = puVar12;
    do {
                    /* try { // try from 006b8548 to 007b8553 has its CatchHandler @ 006b856c */
      if ((*param_3 & 1) == 0) {
        uVar14 = *(undefined8 *)(param_3 + 8);
        uVar13 = *(undefined8 *)param_3;
        puVar10[2] = *(undefined8 *)(param_3 + 0x10);
        puVar10[1] = uVar14;
        *puVar10 = uVar13;
      }
      else {
                    /* try { // try from 006b8554 to 007b859b has its CatchHandler @ 006b8438 */
        FUN_002f188c(puVar10,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
      }
      lVar8 = lVar8 + -0x18;
      puVar10 = puVar10 + 3;
    } while (lVar8 != 0);
    pbVar2 = (byte *)*param_1;
    __ptr = (byte *)param_1[1];
    if (__ptr == pbVar2) {
      *param_1 = (long)puVar12;
      param_1[1] = (long)puVar11;
      param_1[2] = lVar6;
    }
    else {
      do {
                    /* catch() { ... } // from try @ 006b8548 with catch @ 006b856c */
        uVar14 = *(undefined8 *)(__ptr + -0x10);
        uVar13 = *(undefined8 *)(__ptr + -0x18);
        puVar12[-1] = *(undefined8 *)(__ptr + -8);
        pbVar7 = __ptr + -0x18;
        puVar12[-2] = uVar14;
        puVar12[-3] = uVar13;
                    /* catch() { ... } // from try @ 006b8510 with catch @ 006b8584 */
        puVar12 = puVar12 + -3;
        __ptr[-0x10] = 0;
        __ptr[-0xf] = 0;
        __ptr[-0xe] = 0;
        __ptr[-0xd] = 0;
        __ptr[-0xc] = 0;
        __ptr[-0xb] = 0;
        __ptr[-10] = 0;
        __ptr[-9] = 0;
        __ptr[-8] = 0;
        __ptr[-7] = 0;
        __ptr[-6] = 0;
        __ptr[-5] = 0;
        __ptr[-4] = 0;
        __ptr[-3] = 0;
        __ptr[-2] = 0;
        __ptr[-1] = 0;
        __ptr[-0x18] = 0;
        __ptr[-0x17] = 0;
        __ptr[-0x16] = 0;
        __ptr[-0x15] = 0;
        __ptr[-0x14] = 0;
        __ptr[-0x13] = 0;
        __ptr[-0x12] = 0;
        __ptr[-0x11] = 0;
        __ptr = pbVar7;
      } while (pbVar7 != pbVar2);
      pbVar2 = (byte *)*param_1;
      __ptr = (byte *)param_1[1];
      *param_1 = (long)puVar12;
      param_1[1] = (long)puVar11;
      param_1[2] = lVar6;
      pbVar7 = __ptr;
                    /* try { // try from 006b859c to 007b86a7 has its CatchHandler @ 006b859c
                       catch() { ... } // from try @ 006b859c with catch @ 006b859c
                       catch() { ... } // from try @ 006b86b4 with catch @ 006b859c */
      while (pbVar4 = pbVar7, pbVar4 != pbVar2) {
        pbVar7 = pbVar4 + -0x18;
        __ptr = pbVar2;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
      }
    }
    if (__ptr != (byte *)0x0) {
      free(__ptr);
    }
  }
  else {
    puVar11 = puVar10;
    if (param_2 != 0) {
      puVar11 = puVar10 + param_2 * 3;
      lVar8 = param_2 * 0x18;
      do {
        if ((*param_3 & 1) == 0) {
          uVar14 = *(undefined8 *)(param_3 + 8);
          uVar13 = *(undefined8 *)param_3;
          puVar10[2] = *(undefined8 *)(param_3 + 0x10);
          puVar10[1] = uVar14;
          *puVar10 = uVar13;
        }
        else {
          FUN_002f188c(puVar10,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
        }
        lVar8 = lVar8 + -0x18;
        puVar10 = puVar10 + 3;
      } while (lVar8 != 0);
    }
    param_1[1] = (long)puVar11;
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return;
  }
LAB_006b868c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b8690 | FUN_006b8690 */

void FUN_006b8690(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008786a8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005b86a8 | FUN_006b86a8 */

void FUN_006b86a8(undefined8 *param_1)

{
                    /* try { // try from 006b86b4 to 007b86e3 has its CatchHandler @ 006b859c */
  *param_1 = &PTR_FUN_008786a8;
                    /* catch() { ... } // from try @ 006b86a8 with catch @ 006b86cc */
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005b86e4 | FUN_006b86e4 */

void FUN_006b86e4(long param_1)

{
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x005b86fc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005b8704 | _INIT_64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_64(void)

{
  FUN_00828ddc(&DAT_00985848);
  __cxa_atexit(FUN_00828ea4,&DAT_00985848,&PTR_LOOP_008764b0);
  _DAT_00985888 = 0;
  DAT_00985880 = 0;
  DAT_00985898 = 0;
  DAT_00985890 = 0;
  uRam0000000000985878 = 0;
  _DAT_00985870 = 0;
  __cxa_atexit(FUN_006ac84c,&DAT_00985870,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2be4,&DAT_00985720,&PTR_LOOP_008764b0);
                    /* try { // try from 006b8784 to 007b878b has its CatchHandler @ 006b88c0 */
                    /* try { // try from 006b8790 to 007b8867 has its CatchHandler @ 006b88d8 */
  __cxa_atexit(FUN_005e2be4,&DAT_00985730,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x005b87a4 | FUN_006b87a4 */

void FUN_006b87a4(long param_1)

{
  FUN_006bfb6c(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005b87b0 | FUN_006b87b0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006b87b0(undefined8 *param_1,byte *param_2,long *param_3)

{
  void *pvVar1;
  ulong uVar2;
  undefined *puVar3;
  byte *pbVar4;
  long lVar5;
  undefined **ppuVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  char *pcVar15;
  undefined **local_220;
  undefined8 *local_218;
  void *local_210;
  ulong local_208;
  undefined8 local_200;
  void *local_1f8;
  undefined **local_1f0;
  undefined *puStack_1e8;
  undefined *local_1e0;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  byte local_1b8 [16];
  void *local_1a8;
  undefined **local_1a0;
  undefined *puStack_198;
  undefined *local_190;
  uint auStack_180 [36];
  undefined **appuStack_f0 [19];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if ((param_3[1] == *param_3) || (0x2000000 < (ulong)(param_3[1] - *param_3))) {
    puVar13 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar14 = FUN_006b9094();
    FUN_008257ac(puVar13,uVar14);
    *puVar13 = &PTR_FUN_00878728;
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar13,&PTR_PTR_008786e8,FUN_00850f64);
    }
    goto LAB_006b9090;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  pbVar4 = *(byte **)(param_2 + 0x10);
  local_1a0 = (undefined **)0x0;
  puStack_198 = (undefined *)0x0;
  local_190 = (undefined *)0x0;
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  FUN_00414fb0(&local_1a0,pbVar4,pbVar4 + uVar2);
  if (((DAT_00985d60 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00985d60), iVar9 != 0)) {
    FUN_006bc6d0();
    FUN_006bc90c(&DAT_00985ec0);
    DAT_00985d58 = &DAT_00985ec0;
    FUN_00850a04(&DAT_00985d60);
  }
  uStack_1c8 = 0;
  local_1c0 = (void *)0x0;
  local_1d0 = 0;
  pcVar15 = DAT_00985d58 + -1;
  do {
    pcVar15 = pcVar15 + 1;
  } while (*pcVar15 != '\0');
  FUN_00414fb0(&local_1d0);
                    /* try { // try from 006b8868 to 007b88fb has its CatchHandler @ 006b86e4 */
  FUN_00633124(local_1b8,&local_1a0,&local_1d0);
  if ((local_1d0 & 1) != 0) {
    free(local_1c0);
  }
  if (((ulong)local_1a0 & 1) != 0) {
    free(local_190);
  }
  FUN_008506b4(&local_1a0,local_1b8,0);
  if ((char)local_1a0 == '\x03') {
    puVar13 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar14 = FUN_006b9218();
    FUN_008257ac(puVar13,uVar14);
    *puVar13 = &PTR_FUN_00878728;
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar13,&PTR_PTR_008786e8,FUN_00850f64);
    }
    goto LAB_006b9090;
  }
  FUN_0084fcc8(local_1b8,0);
  FUN_00823060();
                    /* catch() { ... } // from try @ 006b8784 with catch @ 006b88c0 */
  FUN_0082756c(&local_208);
  if (((DAT_00985d90 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00985d90), iVar9 != 0)) {
    FUN_006bccb8();
    if (DAT_00985d22 != '\0') {
      DAT_00985d22 = '\0';
      DAT_00985d20._0_1_ = (byte)DAT_00985d20 ^ 0x4f;
      DAT_00985d20._1_1_ = DAT_00985d20._1_1_ ^ 0x91;
    }
    DAT_00985d88 = &DAT_00985d20;
    FUN_00850a04(&DAT_00985d90);
  }
                    /* catch() { ... } // from try @ 006b8790 with catch @ 006b88d8 */
  puVar10 = (ulong *)FUN_00826470(&local_208,DAT_00985d88);
  local_1e0 = (undefined *)puVar10[2];
  puStack_1e8 = (undefined *)puVar10[1];
  local_1f0 = (undefined **)*puVar10;
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = 0;
  DAT_00985d38 = DAT_00985d38 + 1;
  FUN_0082756c(&local_220);
  puVar13 = (undefined8 *)((ulong)local_220 >> 1 & 0x7f);
  pvVar1 = (void *)((ulong)&local_220 | 1);
  if (((ulong)local_220 & 1) != 0) {
    puVar13 = local_218;
    pvVar1 = local_210;
  }
  puVar10 = (ulong *)FUN_0081b7f0(&local_1f0,pvVar1,puVar13);
  local_190 = (undefined *)puVar10[2];
  puStack_198 = (undefined *)puVar10[1];
  local_1a0 = (undefined **)*puVar10;
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = 0;
  if (((DAT_00985da8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00985da8), iVar9 != 0)) {
    FUN_006bcd48();
                    /* catch() { ... } // from try @ 006b8c84 with catch @ 006b8de8 */
    DAT_00985da0 = FUN_006bcdd0(&DAT_00985d24);
                    /* catch() { ... } // from try @ 006b8c50 with catch @ 006b8df8 */
    FUN_00850a04(&DAT_00985da8);
                    /* catch() { ... } // from try @ 006b8b64 with catch @ 006b8e08 */
  }
                    /* try { // try from 006b8970 to 007b8b63 has its CatchHandler @ 006b8970
                       catch() { ... } // from try @ 006b8970 with catch @ 006b8970
                       catch() { ... } // from try @ 006b8c88 with catch @ 006b8970 */
  puVar10 = (ulong *)FUN_00826470(&local_1a0,DAT_00985da0);
  local_1c0 = (void *)puVar10[2];
  uStack_1c8 = puVar10[1];
  local_1d0 = *puVar10;
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = 0;
  if (((ulong)local_1a0 & 1) == 0) {
    if (((ulong)local_220 & 1) != 0) {
LAB_006b8a54:
      free(local_210);
    }
  }
  else {
    free(local_190);
    if (((byte)local_220 & 1) != 0) goto LAB_006b8a54;
  }
  if (((ulong)local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  if (((byte)local_208 & 1) != 0) {
    free(local_1f8);
  }
  local_218 = (undefined8 *)FUN_0086ab34(0x40);
  *local_218 = &PTR_FUN_00878778;
  local_218[1] = 0;
  local_218[2] = 0;
  bVar7 = (local_1d0 & 1) != 0;
  local_218[7] = 0;
  local_220 = (undefined **)(local_218 + 3);
  local_218[4] = 0;
  *local_220 = (undefined *)0x0;
  local_218[6] = 0;
  local_218[5] = 0;
  pvVar1 = (void *)((ulong)&local_1d0 | 1);
  if (bVar7) {
    pvVar1 = local_1c0;
  }
  local_208 = 0;
  local_200 = 0;
  uVar2 = local_1d0 >> 1 & 0x7f;
  if (bVar7) {
    uVar2 = uStack_1c8;
  }
  local_1f8 = (void *)0x0;
  FUN_00414fb0(&local_208,pvVar1,(long)pvVar1 + uVar2);
  FUN_00633124(&local_1f0,local_1b8,&local_208);
  if (((ulong)local_1f0 & 1) == 0) {
    puStack_198 = puStack_1e8;
    local_1a0 = local_1f0;
    local_190 = local_1e0;
  }
  else {
    FUN_002f188c(&local_1a0,local_1e0,puStack_1e8);
  }
  ppuVar6 = local_220;
  if (((ulong)*local_220 & 1) != 0) {
    free(local_220[2]);
  }
  ppuVar6[2] = local_190;
  ppuVar6[1] = puStack_198;
  *ppuVar6 = (undefined *)local_1a0;
  local_1a0 = (undefined **)((ulong)local_1a0 & 0xffffffffffff0000);
  if (((ulong)local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  if ((local_208 & 1) != 0) {
    free(local_1f8);
  }
  ppuVar6[3] = (undefined *)(param_3[1] - *param_3);
  uVar8 = crc32(0);
  local_1f0 = (undefined **)0x0;
  puStack_1e8 = (undefined *)0x0;
  local_1e0 = (void *)0x0;
  puVar3 = ppuVar6[1];
  pbVar4 = ppuVar6[2];
  *(undefined4 *)(ppuVar6 + 4) = uVar8;
  if ((*(byte *)ppuVar6 & 1) == 0) {
    pbVar4 = (byte *)((long)ppuVar6 + 1);
    puVar3 = (undefined *)(ulong)(*(byte *)ppuVar6 >> 1);
  }
  FUN_00414fb0(&local_1f0,pbVar4,pbVar4 + (long)puVar3);
  puVar3 = (void *)((ulong)&local_1f0 | 1);
  if (((ulong)local_1f0 & 1) != 0) {
    puVar3 = local_1e0;
  }
  FUN_00364308(&local_1a0,puVar3,0x24);
  if (((ulong)local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  FUN_0082ab98(&local_1a0,*param_3,param_3[1] - *param_3);
  lVar11 = FUN_0082b500(&puStack_198);
  if (lVar11 == 0) {
                    /* try { // try from 006b8b64 to 007b8b6f has its CatchHandler @ 006b8e08 */
    FUN_0082972c((undefined *)((long)&local_1a0 + (long)local_1a0[-3]),
                 *(uint *)((long)auStack_180 + (long)local_1a0[-3]) | 4);
  }
  ppuVar6 = local_220;
  if ((*(byte *)((long)auStack_180 + (long)local_1a0[-3]) & 5) == 0) {
    local_1f0 = local_220;
    lVar11 = FUN_006bfc40(&DAT_00985ea8,local_220,&DAT_0017b004,&local_1f0,&local_208);
    puVar13 = local_218;
    if (local_218 != (undefined8 *)0x0) {
      FUN_0086d320(1,local_218 + 2);
    }
    lVar12 = *(long *)(lVar11 + 0x40);
    *(undefined ***)(lVar11 + 0x38) = ppuVar6;
    *(undefined8 **)(lVar11 + 0x40) = puVar13;
    if (lVar12 != 0) {
      FUN_00825464();
    }
    *param_1 = ppuVar6;
    param_1[1] = puVar13;
    local_1a0 = &PTR_FUN_00879cd8;
    appuStack_f0[0] = &PTR_FUN_00879d00;
    FUN_0082b42c(&puStack_198);
    FUN_0082a868(&local_1a0,&PTR_PTR_00879d18);
    thunk_FUN_00829674(appuStack_f0);
    if ((local_1d0 & 1) != 0) {
      free(local_1c0);
    }
    if ((local_1b8[0] & 1) == 0) {
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 006b8c84 to 007b8c87 has its CatchHandler @ 006b8de8 */
                    /* try { // try from 006b8c88 to 007b8e2f has its CatchHandler @ 006b8970 */
        return;
      }
    }
    else {
      free(local_1a8);
      if (*(long *)(lVar5 + 0x28) == local_58) {
        return;
      }
    }
  }
  else {
    local_208 = local_208 & 0xffffffff00000000;
    local_200 = FUN_00828108();
    FUN_006b91ac(&local_1f0,local_220);
                    /* catch() { ... } // from try @ 006b8e7c with catch @ 006b8e30 */
    FUN_008505ec(&local_1f0,&local_208);
    if (((ulong)local_1f0 & 1) != 0) {
      free(local_1e0);
    }
    puVar13 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar14 = FUN_006b9314();
    FUN_008257ac(puVar13,uVar14);
    *puVar13 = &PTR_FUN_00878728;
                    /* try { // try from 006b8e78 to 007b8e7b has its CatchHandler @ 006b8eb4 */
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 006b8e7c to 007b8ecb has its CatchHandler @ 006b8e30 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar13,&PTR_PTR_008786e8,FUN_00850f64);
    }
  }
LAB_006b9090:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b9094 | FUN_006b9094 */

undefined8 * FUN_006b9094(void)

{
  int iVar1;
  
  if (((DAT_00985d48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985d48), iVar1 != 0)) {
    FUN_006bc2c0();
    if (DAT_00986151 != '\0') {
      DAT_00986151 = '\0';
      DAT_009860f8 = DAT_009860f8 ^ 0x1cdc31f65f3d5f1;
      DAT_00986100 = DAT_00986100 ^ 0x1cdc31f65f3d5f1;
      DAT_00986150 = DAT_00986150 ^ 0xf1;
      DAT_00986108 = DAT_00986108 ^ 0x1cdc31f65f3d5f1;
      DAT_00986110 = DAT_00986110 ^ 0x1cdc31f65f3d5f1;
      DAT_00986120 = DAT_00986120 ^ 0x1cdc31f65f3d5f1;
      DAT_00986118 = DAT_00986118 ^ 0x1cdc31f65f3d5f1;
      DAT_00986130 = DAT_00986130 ^ 0x1cdc31f65f3d5f1;
      DAT_00986128 = DAT_00986128 ^ 0x1cdc31f65f3d5f1;
      DAT_00986138 = DAT_00986138 ^ 0x1cdc31f65f3d5f1;
                    /* try { // try from 006b9154 to 007b919f has its CatchHandler @ 006b9154
                       catch() { ... } // from try @ 006b9154 with catch @ 006b9154
                       catch() { ... } // from try @ 006b91a4 with catch @ 006b9154 */
      DAT_00986140 = DAT_00986140 ^ 0x1cdc31f65f3d5f1;
      DAT_00986148 = DAT_00986148 ^ 0x1cdc31f65f3d5f1;
    }
    DAT_00985d40 = &DAT_009860f8;
    FUN_00850a04(&DAT_00985d48);
    return DAT_00985d40;
  }
  return DAT_00985d40;
}


/* ELF VA 0x005b91ac | FUN_006b91ac */

void FUN_006b91ac(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  
  bVar3 = *param_2;
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
                    /* catch() { ... } // from try @ 006b91a0 with catch @ 006b91d0 */
  param_1[2] = 0;
  if ((bVar3 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(bVar3 >> 1);
  }
  FUN_00414fb0(param_1,pbVar2,pbVar2 + uVar1);
  return;
}


/* ELF VA 0x005b9218 | FUN_006b9218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006b9218(void)

{
  int iVar1;
  
                    /* try { // try from 006b9224 to 007b9363 has its CatchHandler @ 006b9224
                       catch() { ... } // from try @ 006b9224 with catch @ 006b9224
                       catch() { ... } // from try @ 006b9480 with catch @ 006b9224
                       catch() { ... } // from try @ 006b95d8 with catch @ 006b9224
                       catch() { ... } // from try @ 006b9950 with catch @ 006b9224
                       catch() { ... } // from try @ 006ba0a8 with catch @ 006b9224 */
  if (((DAT_00985d78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985d78), iVar1 != 0)) {
    FUN_006bc980();
    if (DAT_00985ff5 != '\0') {
      DAT_00985ff5 = '\0';
      _DAT_00985fb0 = _DAT_00985fb0 ^ 0xf165653785232bf3;
      uRam0000000000985fb8 = uRam0000000000985fb8 ^ 0xf165653785232bf3;
      _DAT_00985fc0 = _DAT_00985fc0 ^ 0xf165653785232bf3;
      uRam0000000000985fc8 = uRam0000000000985fc8 ^ 0xf165653785232bf3;
      DAT_00985ff4 = DAT_00985ff4 ^ 0x37;
      _DAT_00985fd0 = _DAT_00985fd0 ^ 0xf165653785232bf3;
      uRam0000000000985fd8 = uRam0000000000985fd8 ^ 0xf165653785232bf3;
      _DAT_00985fe0 = _DAT_00985fe0 ^ 0xf165653785232bf3;
      uRam0000000000985fe8 = uRam0000000000985fe8 ^ 0xf165653785232bf3;
      DAT_00985ff0 = DAT_00985ff0 ^ 0x85232bf3;
    }
    DAT_00985d70 = &DAT_00985fb0;
    FUN_00850a04(&DAT_00985d78);
    return DAT_00985d70;
  }
  return DAT_00985d70;
}


/* ELF VA 0x005b9314 | FUN_006b9314 */

undefined8 * FUN_006b9314(void)

{
  int iVar1;
  
  if (((DAT_00985dc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985dc0), iVar1 != 0)) {
    FUN_006bce20();
                    /* try { // try from 006b9364 to 007b9367 has its CatchHandler @ 006ba594 */
    if (DAT_00986095 != '\0') {
                    /* try { // try from 006b9390 to 007b939b has its CatchHandler @ 006ba57c */
      DAT_00986048 = DAT_00986048 ^ 0xa31121ed077965d7;
      DAT_00986050 = DAT_00986050 ^ 0xa31121ed077965d7;
      DAT_00986090 = DAT_00986090 ^ 0xd7;
      DAT_00986070 = DAT_00986070 ^ 0xa31121ed077965d7;
      DAT_00986058 = DAT_00986058 ^ 0xa31121ed077965d7;
      DAT_00986060 = DAT_00986060 ^ 0xa31121ed077965d7;
      DAT_00986068 = DAT_00986068 ^ 0xa31121ed077965d7;
      DAT_00986091 = DAT_00986091 ^ 0x65;
                    /* try { // try from 006b93c8 to 007b93cb has its CatchHandler @ 006ba4d4 */
      DAT_00986092 = DAT_00986092 ^ 0x79;
      DAT_00986078 = DAT_00986078 ^ 0xa31121ed077965d7;
      DAT_00986080 = DAT_00986080 ^ 0xa31121ed077965d7;
      DAT_00986088 = DAT_00986088 ^ 0xa31121ed077965d7;
      DAT_00986093 = DAT_00986093 ^ 7;
      DAT_00986094 = DAT_00986094 ^ 0xed;
      DAT_00986095 = '\0';
    }
                    /* try { // try from 006b9424 to 007b9427 has its CatchHandler @ 006ba444 */
    DAT_00985db8 = &DAT_00986048;
    FUN_00850a04(&DAT_00985dc0);
    return DAT_00985db8;
  }
  return DAT_00985db8;
}


/* ELF VA 0x005b945c | FUN_006b945c */

void FUN_006b945c(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
                    /* try { // try from 006b9474 to 007b947f has its CatchHandler @ 006ba0e4 */
                    /* try { // try from 006b9480 to 007b954f has its CatchHandler @ 006b9224 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005b94b8 | FUN_006b94b8 */

/* WARNING: Removing unreachable block (ram,0x006b9b30) */
/* WARNING: Removing unreachable block (ram,0x006b9b40) */

void FUN_006b94b8(byte *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  undefined8 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  ulong *puVar11;
  byte *pbVar12;
  size_t __n;
  void *pvVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  long local_100;
  long *local_f8;
  long local_f0;
  long *local_e8;
  ulong local_e0;
  ulong local_d8;
  byte *local_d0;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  byte *local_a0;
  undefined8 local_90;
  ulong uStack_88;
  byte *local_80;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  uVar22 = *(ulong *)(param_1 + 8);
  pbVar19 = *(byte **)(param_1 + 0x10);
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = (byte *)0x0;
  if ((*param_1 & 1) == 0) {
    pbVar19 = param_1 + 1;
    uVar22 = (ulong)(*param_1 >> 1);
  }
  FUN_00414fb0(&local_b0,pbVar19,pbVar19 + uVar22);
                    /* try { // try from 006b9c30 to 007b9c33 has its CatchHandler @ 006ba2f4 */
  if (((DAT_00985dd8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00985dd8), iVar9 != 0)) {
    FUN_006bd198();
                    /* try { // try from 006b9c4c to 007b9c57 has its CatchHandler @ 006ba2b8 */
    FUN_006bd3d4(&DAT_00985ee8);
    DAT_00985dd0 = &DAT_00985ee8;
    FUN_00850a04(&DAT_00985dd8);
  }
  local_d8 = 0;
  local_d0 = (byte *)0x0;
  local_e0 = 0;
  pcVar16 = DAT_00985dd0 + -1;
  do {
    pcVar16 = pcVar16 + 1;
  } while (*pcVar16 != '\0');
  FUN_00414fb0(&local_e0);
                    /* try { // try from 006b9550 to 007b9553 has its CatchHandler @ 006ba4bc */
  FUN_00633124(local_c8,&local_b0,&local_e0);
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  FUN_008506b4(&local_b0,local_c8,0);
  if ((byte)local_b0 == '\x03') {
    puVar14 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar15 = FUN_006b9e40();
                    /* try { // try from 006b9c84 to 007b9c8f has its CatchHandler @ 006ba294 */
    FUN_008257ac(puVar14,uVar15);
    *puVar14 = &PTR_FUN_00878728;
    if (*(long *)(lVar4 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar14,&PTR_PTR_008786e8,FUN_00850f64);
    }
    goto LAB_006b9e3c;
  }
  FUN_00850688(&local_b0,local_c8,0);
                    /* try { // try from 006b95a8 to 007b95ab has its CatchHandler @ 006ba60c */
  if ((byte)local_b0 == '\x02') {
    FUN_0084cb48(&local_f0,local_c8,0,0);
    local_f8 = local_e8;
                    /* try { // try from 006b95cc to 007b95cf has its CatchHandler @ 006ba5dc */
    if (local_e8 == (long *)0x0) {
      local_f8 = (long *)0x0;
LAB_006b9630:
      local_100 = local_f0;
    }
    else {
                    /* try { // try from 006b95d4 to 007b95d7 has its CatchHandler @ 006ba5c4 */
                    /* try { // try from 006b95d8 to 007b9683 has its CatchHandler @ 006b9224 */
      FUN_0086d320(1,local_e8 + 1);
      plVar6 = local_e8;
      local_100 = local_f0;
      if (local_e8 == (long *)0x0) goto LAB_006b9630;
      FUN_0086d320(1,local_e8 + 1);
      lVar10 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1);
      if (lVar10 == 0) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_00825464(plVar6);
      }
    }
    pbVar19 = (byte *)((ulong)&local_b0 | 1);
    pbVar20 = (byte *)((ulong)&local_e0 | 1);
    while (plVar6 = local_f8, local_100 != 0) {
      puVar11 = (ulong *)FUN_0084d234(&local_100);
      auVar23 = FUN_00823af4();
      uVar22 = auVar23._8_8_;
                    /* try { // try from 006b9684 to 007b968b has its CatchHandler @ 006ba564 */
      if (0xffffffffffffffef < uVar22) {
        if (*(long *)(lVar4 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_b0);
        }
        goto LAB_006b9e3c;
      }
      if (uVar22 < 0x17) {
        local_b0 = CONCAT71(local_b0._1_7_,(char)(auVar23._8_4_ << 1));
        pbVar12 = pbVar19;
        if (uVar22 != 0) goto LAB_006b96c8;
      }
      else {
        uVar1 = (uVar22 | 0xf) + 1;
        pbVar12 = (byte *)FUN_0086ab34(uVar1);
        local_b0 = uVar1 | 1;
        uStack_a8 = uVar22;
        local_a0 = pbVar12;
LAB_006b96c8:
        memmove(pbVar12,auVar23._0_8_,uVar22);
      }
      pbVar21 = local_a0;
      pbVar12[uVar22] = 0;
      uVar2 = *(undefined4 *)(pbVar19 + 3);
      local_90._0_7_ = CONCAT43(uVar2,(int3)*(undefined4 *)pbVar19);
      uVar22 = local_90;
      if ((local_b0 & 1) == 0) {
        local_e0 = CONCAT71(local_e0._1_7_,(byte)local_b0);
        *(undefined4 *)pbVar20 = (undefined4)local_90;
        *(undefined4 *)(pbVar20 + 3) = uVar2;
        bVar3 = *(byte *)((long)puVar11 + 0x49);
        local_d8 = uStack_a8;
        local_d0 = local_a0;
        local_90 = uVar22;
      }
      else {
                    /* try { // try from 006b9730 to 007b9733 has its CatchHandler @ 006ba504 */
        FUN_002f188c(&local_e0,local_a0);
        free(pbVar21);
        bVar3 = *(byte *)((long)puVar11 + 0x49);
      }
      uVar5 = 1 << (ulong)(bVar3 & 0x1f);
      if ((uVar5 & 0x1a) == 0) {
                    /* try { // try from 006b9758 to 007b9767 has its CatchHandler @ 006ba51c */
        if ((uVar5 & 0x24) == 0) {
                    /* try { // try from 006b9770 to 007b977b has its CatchHandler @ 006ba5f4 */
          FUN_008506b4(&local_b0,puVar11,0);
          bVar3 = (byte)local_b0;
        }
        else {
          bVar3 = (byte)puVar11[9];
        }
        if (bVar3 != 3) {
          if ((1 << (ulong)(*(byte *)((long)puVar11 + 0x49) & 0x1f) & 0x13U) == 0) {
            bVar3 = (byte)puVar11[9];
          }
          else {
            FUN_00850688(&local_b0,puVar11,0);
            bVar3 = (byte)local_b0;
          }
          if (bVar3 == 1) {
            auVar23 = FUN_00823ba0(puVar11);
            uVar22 = auVar23._8_8_;
            if (0xffffffffffffffef < uVar22) {
              if (*(long *)(lVar4 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006b9c28 to 007b9c2b has its CatchHandler @ 006ba2dc */
                FUN_002e4b14(&local_b0);
              }
              goto LAB_006b9e3c;
            }
            if (uVar22 < 0x17) {
              local_b0 = CONCAT71(local_b0._1_7_,(char)(auVar23._8_4_ << 1));
              pbVar12 = pbVar19;
              if (uVar22 != 0) goto LAB_006b981c;
            }
            else {
              uVar1 = (uVar22 | 0xf) + 1;
              pbVar12 = (byte *)FUN_0086ab34(uVar1);
              local_b0 = uVar1 | 1;
              uStack_a8 = uVar22;
              local_a0 = pbVar12;
LAB_006b981c:
              memmove(pbVar12,auVar23._0_8_,uVar22);
            }
            pbVar12[uVar22] = 0;
            uStack_88 = uStack_a8;
            local_90 = local_b0;
            local_80 = local_a0;
            if (((DAT_00985e08 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00985e08), iVar9 != 0)) {
              FUN_006bd780();
              DAT_00985e00 = FUN_00399908(&DAT_00985d2c);
                    /* try { // try from 006b9ae0 to 007b9ae7 has its CatchHandler @ 006ba3cc */
              FUN_00850a04(&DAT_00985e08);
            }
            uStack_a8 = 0;
            local_a0 = (byte *)0x0;
                    /* try { // try from 006b985c to 007b985f has its CatchHandler @ 006ba4ec */
            local_b0 = 0;
            pcVar16 = (char *)(DAT_00985e00 + -1);
            do {
              pcVar16 = pcVar16 + 1;
            } while (*pcVar16 != '\0');
            FUN_00414fb0(&local_b0);
                    /* try { // try from 006b987c to 007b987f has its CatchHandler @ 006ba42c */
            uVar22 = local_b0 >> 1 & 0x7f;
            pbVar12 = pbVar19;
            if ((local_b0 & 1) != 0) {
              uVar22 = uStack_a8;
              pbVar12 = local_a0;
            }
                    /* try { // try from 006b9888 to 007b988b has its CatchHandler @ 006ba45c */
            iVar9 = FUN_0082424c(&local_90,pbVar12,uVar22);
            if (iVar9 == 0) {
              uVar22 = local_e0 >> 1 & 0x7f;
              if ((local_e0 & 1) != 0) {
                uVar22 = local_d8;
              }
              if (uVar22 == 0) goto LAB_006b9898;
                    /* try { // try from 006b9af4 to 007b9af7 has its CatchHandler @ 006ba3fc */
              if (((DAT_00985e20 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00985e20), iVar9 != 0)) {
                FUN_006bd808();
                DAT_00985e18 = (char *)FUN_006bd898(&DAT_00985e98);
                    /* try { // try from 006b9b18 to 007b9b1b has its CatchHandler @ 006ba3e4 */
                FUN_00850a04(&DAT_00985e20);
              }
              pcVar16 = DAT_00985e18;
              uVar22 = local_e0 >> 1 & 0x7f;
              pbVar12 = pbVar20;
              if ((local_e0 & 1) != 0) {
                uVar22 = local_d8;
                pbVar12 = local_d0;
              }
              __n = strlen(DAT_00985e18);
              if (uVar22 == 0) {
LAB_006b9964:
                bVar8 = false;
              }
              else {
                pbVar21 = pbVar12;
                if (__n != 0) {
                  do {
                    /* try { // try from 006b994c to 007b994f has its CatchHandler @ 006ba5ac */
                    /* try { // try from 006b9950 to 007b99af has its CatchHandler @ 006b9224 */
                    pvVar13 = memchr(pcVar16,(uint)*pbVar21,__n);
                    if (pvVar13 == (void *)0x0) goto LAB_006b9a14;
                    uVar22 = uVar22 - 1;
                    pbVar21 = pbVar21 + 1;
                  } while (uVar22 != 0);
                  goto LAB_006b9964;
                }
LAB_006b9a14:
                bVar8 = (long)pbVar21 - (long)pbVar12 != -1;
              }
            }
            else {
LAB_006b9898:
              bVar8 = true;
            }
            if ((local_b0 & 1) != 0) {
              free(local_a0);
            }
            if ((local_90 & 1) != 0) {
              free(local_80);
            }
            if (!bVar8) {
              if ((*puVar11 & 1) == 0) {
                uStack_a8 = puVar11[1];
                local_b0 = *puVar11;
                local_a0 = (byte *)puVar11[2];
              }
              else {
                FUN_002f188c(&local_b0,puVar11[2],puVar11[1]);
              }
              puVar14 = (undefined8 *)FUN_006bfea0(&DAT_00985ea8,&local_b0);
              if ((local_b0 & 1) != 0) {
                free(local_a0);
              }
                    /* try { // try from 006b99b0 to 007b99cb has its CatchHandler @ 006ba54c */
              if (((puVar14 == &DAT_00985eb0) || (puVar14[8] == 0)) ||
                 (*(long *)(puVar14[8] + 8) == -1)) {
                local_b0 = local_b0 & 0xffffffff00000000;
                uStack_a8 = FUN_00828108();
                FUN_008505ec(puVar11,&local_b0);
                    /* try { // try from 006b99f4 to 007b9a07 has its CatchHandler @ 006ba534 */
                if (puVar14 != &DAT_00985eb0) {
                  puVar18 = puVar14;
                  puVar7 = (undefined8 *)puVar14[1];
                  if ((undefined8 *)puVar14[1] == (undefined8 *)0x0) {
                    do {
                      puVar17 = (undefined8 *)puVar18[2];
                      bVar8 = (undefined8 *)*puVar17 != puVar18;
                      puVar18 = puVar17;
                    /* try { // try from 006b9a40 to 007b9a5b has its CatchHandler @ 006ba4a4 */
                    } while (bVar8);
                  }
                  else {
                    do {
                      puVar17 = puVar7;
                      puVar7 = (undefined8 *)*puVar17;
                    } while ((undefined8 *)*puVar17 != (undefined8 *)0x0);
                  }
                  if (DAT_00985ea8 == puVar14) {
                    DAT_00985ea8 = puVar17;
                  }
                    /* try { // try from 006b9a68 to 007b9a6f has its CatchHandler @ 006ba48c */
                  DAT_00985eb8 = DAT_00985eb8 + -1;
                  FUN_0036f124(DAT_00985eb0,puVar14);
                    /* try { // try from 006b9a7c to 007b9a83 has its CatchHandler @ 006ba474 */
                  if (puVar14[8] != 0) {
                    FUN_00825464();
                  }
                  if ((*(byte *)(puVar14 + 4) & 1) != 0) {
                    free((void *)puVar14[6]);
                  }
                  free(puVar14);
                }
              }
            }
          }
        }
      }
                    /* try { // try from 006b9aa4 to 007b9abf has its CatchHandler @ 006ba414 */
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      FUN_0084ce24(&local_100,0);
    }
                    /* try { // try from 006b9b64 to 007b9b67 has its CatchHandler @ 006ba384 */
    if ((local_f8 != (long *)0x0) &&
       (lVar10 = FUN_0086d350(0xffffffffffffffff,local_f8 + 1), lVar10 == 0)) {
                    /* try { // try from 006b9b7c to 007b9b83 has its CatchHandler @ 006ba3b4 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_00825464(plVar6);
    }
                    /* try { // try from 006b9b8c to 007b9b8f has its CatchHandler @ 006ba354 */
    if ((local_e8 != (long *)0x0) &&
       (lVar10 = FUN_0086d350(0xffffffffffffffff,local_e8 + 1), lVar10 == 0)) {
                    /* try { // try from 006b9ba4 to 007b9ba7 has its CatchHandler @ 006ba33c */
      (**(code **)(*local_e8 + 0x10))(local_e8);
      FUN_00825464(local_e8);
    }
  }
                    /* try { // try from 006b9bb8 to 007b9bbf has its CatchHandler @ 006ba36c */
  if ((local_c8[0] & 1) != 0) {
    free(local_b8);
  }
                    /* try { // try from 006b9bc8 to 007b9bcb has its CatchHandler @ 006ba324 */
  if (*(long *)(lVar4 + 0x28) == local_78) {
                    /* try { // try from 006b9bd8 to 007b9beb has its CatchHandler @ 006ba414 */
                    /* try { // try from 006b9bf0 to 007b9bff has its CatchHandler @ 006ba30c */
    return;
  }
LAB_006b9e3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b9e40 | FUN_006b9e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006b9e40(void)

{
  int iVar1;
  
  if (((DAT_00985df0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985df0), iVar1 != 0)) {
    FUN_006bd448();
    if (DAT_00986045 != '\0') {
                    /* try { // try from 006b9ea0 to 007b9ea7 has its CatchHandler @ 006ba1e0 */
      DAT_00986045 = '\0';
      _DAT_00986000 = _DAT_00986000 ^ 0x95355dfd798dc5a3;
      uRam0000000000986008 = uRam0000000000986008 ^ 0x95355dfd798dc5a3;
      _DAT_00986010 = _DAT_00986010 ^ 0x95355dfd798dc5a3;
      uRam0000000000986018 = uRam0000000000986018 ^ 0x95355dfd798dc5a3;
      DAT_00986044 = DAT_00986044 ^ 0xfd;
                    /* try { // try from 006b9ee4 to 007b9eef has its CatchHandler @ 006ba1bc */
      _DAT_00986020 = _DAT_00986020 ^ 0x95355dfd798dc5a3;
      uRam0000000000986028 = uRam0000000000986028 ^ 0x95355dfd798dc5a3;
      _DAT_00986030 = _DAT_00986030 ^ 0x95355dfd798dc5a3;
      uRam0000000000986038 = uRam0000000000986038 ^ 0x95355dfd798dc5a3;
      DAT_00986040 = DAT_00986040 ^ 0x798dc5a3;
    }
    DAT_00985de8 = &DAT_00986000;
    FUN_00850a04(&DAT_00985df0);
                    /* try { // try from 006b9f1c to 007b9f27 has its CatchHandler @ 006ba198 */
    return DAT_00985de8;
  }
  return DAT_00985de8;
}


/* ELF VA 0x005b9f38 | FUN_006b9f38 */

void FUN_006b9f38(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
                    /* try { // try from 006b9f54 to 007b9f5f has its CatchHandler @ 006ba174 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* try { // try from 006b9f8c to 007b9f97 has its CatchHandler @ 006ba150 */
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005b9f94 | FUN_006b9f94 */

void FUN_006b9f94(undefined8 *param_1,long *param_2)

{
  void *pvVar1;
  byte *pbVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong extraout_x1;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined1 *__s;
  undefined1 *__s_00;
  undefined1 *__ptr;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong local_1e8 [2];
  void *local_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c8;
  undefined **local_1c0 [2];
  undefined1 auStack_1b0 [16];
  byte abStack_1a0 [152];
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 006b9fc0 to 007b9fc3 has its CatchHandler @ 006ba12c */
  local_70 = *(long *)(lVar3 + 0x28);
  if ((*param_2 == 0) ||
     (lVar17 = *(long *)(*param_2 + 0x18), lVar17 - 0x2000001U < 0xfffffffffe000000)) {
    puVar6 = (undefined8 *)FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 006b9b8c with catch @ 006ba354 */
    uVar7 = FUN_006ba4f0();
    FUN_008257ac(puVar6,uVar7);
                    /* catch() { ... } // from try @ 006b9bb8 with catch @ 006ba36c */
    *puVar6 = &PTR_FUN_00878728;
                    /* catch() { ... } // from try @ 006b9b64 with catch @ 006ba384 */
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 006b9b4c with catch @ 006ba39c */
      FUN_0086ad7c(puVar6,&PTR_PTR_008786e8,FUN_00850f64);
    }
    goto LAB_006ba4ec;
  }
  local_1c8 = (undefined8 *)FUN_0086ab34(0x40);
  local_1c8[1] = 0;
  local_1c8[2] = 0;
  *local_1c8 = &PTR_FUN_008787c8;
  local_1c8[4] = 0;
  local_1c8[5] = 0;
  *(undefined1 *)(local_1c8 + 4) = 1;
  local_1c8[6] = 0;
  local_1c8[7] = 0;
  local_1d0 = local_1c8 + 3;
  *local_1d0 = 0;
  FUN_006ba5ec(local_1d0,lVar17);
  pbVar8 = (byte *)*param_2;
  local_1e8[1] = 0;
  local_1d8 = (void *)0x0;
  local_1e8[0] = 0;
  uVar13 = *(ulong *)(pbVar8 + 8);
  pbVar2 = *(byte **)(pbVar8 + 0x10);
  if ((*pbVar8 & 1) == 0) {
    pbVar2 = pbVar8 + 1;
    uVar13 = (ulong)(*pbVar8 >> 1);
  }
  FUN_00414fb0(local_1e8,pbVar2,pbVar2 + uVar13);
                    /* try { // try from 006ba064 to 007ba06f has its CatchHandler @ 006ba108 */
  pvVar1 = (void *)((ulong)local_1e8 | 1);
  if ((local_1e8[0] & 1) != 0) {
    pvVar1 = local_1d8;
  }
  FUN_00362f74(local_1c0,pvVar1,6);
  if ((local_1e8[0] & 1) != 0) {
    free(local_1d8);
  }
                    /* try { // try from 006ba09c to 007ba0a7 has its CatchHandler @ 006ba0c0 */
                    /* try { // try from 006ba0a8 to 007ba623 has its CatchHandler @ 006b9224 */
                    /* catch() { ... } // from try @ 006ba09c with catch @ 006ba0c0 */
  if (((abStack_1a0[(long)local_1c0[0][-3]] & 5) != 0) ||
     (FUN_0082a54c(local_1c0), puVar6 = local_1d0, extraout_x1 != *(ulong *)(*param_2 + 0x18))) {
    puVar6 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar7 = FUN_006ba6d0();
                    /* catch() { ... } // from try @ 006b9b7c with catch @ 006ba3b4 */
    FUN_008257ac(puVar6,uVar7);
    *puVar6 = &PTR_FUN_00878728;
                    /* catch() { ... } // from try @ 006b9ae0 with catch @ 006ba3cc */
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 006b9b18 with catch @ 006ba3e4 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar6,&PTR_PTR_008786e8,FUN_00850f64);
    }
    goto LAB_006ba4ec;
  }
  __s = (undefined1 *)local_1d0[3];
  puVar18 = local_1d0 + 2;
  __ptr = (undefined1 *)*puVar18;
  uVar16 = (long)__s - (long)__ptr;
  uVar13 = extraout_x1 - uVar16;
  if (extraout_x1 < uVar16 || uVar13 == 0) {
                    /* catch() { ... } // from try @ 006b9f54 with catch @ 006ba174 */
    if (extraout_x1 < uVar16) {
      local_1d0[3] = __ptr + extraout_x1;
    }
  }
  else {
                    /* catch() { ... } // from try @ 006b9474 with catch @ 006ba0e4 */
    if ((ulong)(local_1d0[4] - (long)__s) < uVar13) {
      if ((long)extraout_x1 < 0) {
                    /* catch() { ... } // from try @ 006b9888 with catch @ 006ba45c */
        if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1774(puVar18);
        }
        goto LAB_006ba4ec;
      }
      uVar9 = local_1d0[4] - (long)__ptr;
      uVar11 = uVar9 * 2;
                    /* catch() { ... } // from try @ 006ba064 with catch @ 006ba108 */
      if (uVar11 < extraout_x1 || uVar11 - extraout_x1 == 0) {
        uVar11 = extraout_x1;
      }
      if (0x3ffffffffffffffe < uVar9) {
        uVar11 = 0x7fffffffffffffff;
      }
      lVar17 = FUN_0086ab34(uVar11);
      __s_00 = (undefined1 *)(lVar17 + uVar16);
                    /* catch() { ... } // from try @ 006b9fc0 with catch @ 006ba12c */
      memset(__s_00,0,uVar13);
      if (__s == __ptr) {
        puVar6[4] = lVar17 + uVar11;
        puVar6[2] = __s_00;
        puVar6[3] = lVar17 + extraout_x1;
        __ptr = __s;
      }
      else {
                    /* catch() { ... } // from try @ 006b9f8c with catch @ 006ba150 */
        if ((uVar16 < 8) || ((ulong)((long)__ptr - lVar17) < 0x20)) {
LAB_006ba23c:
          do {
            __s_00 = __s_00 + -1;
            __s = __s + -1;
            *__s_00 = *__s;
          } while (__s != __ptr);
        }
        else if (uVar16 < 0x20) {
          uVar9 = 0;
LAB_006ba1f4:
          uVar13 = uVar16 & 0xfffffffffffffff8;
          puVar14 = (undefined8 *)(__s + (-8 - uVar9));
          __s = __s + -uVar13;
                    /* catch() { ... } // from try @ 006b9df8 with catch @ 006ba204 */
          __s_00 = __s_00 + -uVar13;
          lVar15 = (long)puVar14 - (long)__ptr;
          lVar10 = uVar9 - uVar13;
          do {
            lVar10 = lVar10 + 8;
            *(undefined8 *)(lVar17 + lVar15) = *puVar14;
            lVar15 = lVar15 + -8;
            puVar14 = puVar14 + -1;
          } while (lVar10 != 0);
                    /* catch() { ... } // from try @ 006b9d3c with catch @ 006ba228 */
          if (uVar16 != uVar13) goto LAB_006ba23c;
        }
        else {
          puVar12 = (undefined8 *)(__s + -0x10);
                    /* catch() { ... } // from try @ 006b9ee4 with catch @ 006ba1bc */
          uVar9 = uVar16 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)((long)puVar12 + (lVar17 - (long)__ptr));
          uVar13 = uVar9;
          do {
            puVar4 = puVar12 + -1;
            uVar20 = puVar12[-2];
            uVar19 = puVar12[1];
            uVar7 = *puVar12;
            uVar13 = uVar13 - 0x20;
            puVar12 = puVar12 + -4;
            puVar14[-1] = *puVar4;
            puVar14[-2] = uVar20;
            puVar14[1] = uVar19;
            *puVar14 = uVar7;
            puVar14 = puVar14 + -4;
                    /* catch() { ... } // from try @ 006b9ea0 with catch @ 006ba1e0 */
          } while (uVar13 != 0);
          if (uVar16 != uVar9) {
            if ((uVar16 & 0x18) == 0) {
              __s_00 = __s_00 + -uVar9;
              __s = __s + -uVar9;
              goto LAB_006ba23c;
            }
            goto LAB_006ba1f4;
          }
        }
                    /* catch() { ... } // from try @ 006b9d08 with catch @ 006ba24c */
        puVar6[4] = lVar17 + uVar11;
        puVar6[2] = lVar17;
        puVar6[3] = lVar17 + extraout_x1;
      }
      if (__ptr != (undefined1 *)0x0) {
        free(__ptr);
      }
    }
    else {
      memset(__s,0,uVar13);
                    /* catch() { ... } // from try @ 006b9f1c with catch @ 006ba198 */
      puVar6[3] = __s + uVar13;
    }
  }
                    /* catch() { ... } // from try @ 006b9ccc with catch @ 006ba270 */
  FUN_0082a648(local_1c0,0,0);
  plVar5 = (long *)FUN_0082a454(local_1c0,*puVar18,*(undefined8 *)(*param_2 + 0x18));
                    /* catch() { ... } // from try @ 006b9c84 with catch @ 006ba294 */
                    /* catch() { ... } // from try @ 006b9c4c with catch @ 006ba2b8 */
  if (((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) == 0) &&
     (uVar13 = crc32(0,puVar6[2],*(int *)(puVar6 + 3) - (int)puVar6[2]),
     uVar13 == *(uint *)(*param_2 + 0x20))) {
                    /* catch() { ... } // from try @ 006b9c28 with catch @ 006ba2dc */
    local_1c0[0] = &PTR_FUN_00879c00;
    *param_1 = puVar6;
    param_1[1] = local_1c8;
                    /* catch() { ... } // from try @ 006b9c30 with catch @ 006ba2f4 */
    appuStack_108[0] = &PTR_FUN_00879c28;
    FUN_0082b42c(auStack_1b0);
    FUN_00829bcc(local_1c0,&PTR_DAT_00879c40);
                    /* catch() { ... } // from try @ 006b9bf0 with catch @ 006ba30c */
    thunk_FUN_00829674(appuStack_108);
                    /* catch() { ... } // from try @ 006b9bc8 with catch @ 006ba324 */
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 006b9ba4 with catch @ 006ba33c */
      return;
    }
  }
  else {
                    /* catch() { ... } // from try @ 006b9af4 with catch @ 006ba3fc */
    puVar6 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar7 = FUN_006ba81c();
    FUN_008257ac(puVar6,uVar7);
                    /* catch() { ... } // from try @ 006b9aa4 with catch @ 006ba414
                       catch() { ... } // from try @ 006b9bd8 with catch @ 006ba414 */
    *puVar6 = &PTR_FUN_00878728;
                    /* catch() { ... } // from try @ 006b987c with catch @ 006ba42c */
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 006b9424 with catch @ 006ba444 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar6,&PTR_PTR_008786e8,FUN_00850f64);
    }
  }
LAB_006ba4ec:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 006b985c with catch @ 006ba4ec */
  __stack_chk_fail();
}


/* ELF VA 0x005ba4f0 | FUN_006ba4f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006ba4f0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006b9730 with catch @ 006ba504 */
                    /* catch() { ... } // from try @ 006b99f4 with catch @ 006ba534 */
  if (((DAT_00985e38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985e38), iVar1 != 0)) {
    FUN_006bd8ec();
    if (DAT_00985f52 != '\0') {
                    /* catch() { ... } // from try @ 006b99b0 with catch @ 006ba54c */
                    /* catch() { ... } // from try @ 006b9684 with catch @ 006ba564
                       catch() { ... } // from try @ 006b98b8 with catch @ 006ba564 */
      DAT_00985f52 = '\0';
      _DAT_00985f10 = _DAT_00985f10 ^ 0x991135b13b4b4b1b;
      uRam0000000000985f18 = uRam0000000000985f18 ^ 0x991135b13b4b4b1b;
      _DAT_00985f20 = _DAT_00985f20 ^ 0x991135b13b4b4b1b;
      uRam0000000000985f28 = uRam0000000000985f28 ^ 0x991135b13b4b4b1b;
                    /* catch() { ... } // from try @ 006b9390 with catch @ 006ba57c */
      DAT_00985f50 = DAT_00985f50 ^ 0x1b;
      DAT_00985f51 = DAT_00985f51 ^ 0x4b;
      _DAT_00985f30 = _DAT_00985f30 ^ 0x991135b13b4b4b1b;
      uRam0000000000985f38 = uRam0000000000985f38 ^ 0x991135b13b4b4b1b;
                    /* catch() { ... } // from try @ 006b9364 with catch @ 006ba594 */
      _DAT_00985f40 = _DAT_00985f40 ^ 0x991135b13b4b4b1b;
      uRam0000000000985f48 = uRam0000000000985f48 ^ 0x991135b13b4b4b1b;
    }
                    /* catch() { ... } // from try @ 006b994c with catch @ 006ba5ac */
    DAT_00985e30 = &DAT_00985f10;
    FUN_00850a04(&DAT_00985e38);
                    /* catch() { ... } // from try @ 006b95d4 with catch @ 006ba5c4 */
    return DAT_00985e30;
  }
                    /* catch() { ... } // from try @ 006b9758 with catch @ 006ba51c */
  return DAT_00985e30;
}


/* ELF VA 0x005ba5ec | FUN_006ba5ec */

void FUN_006ba5ec(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 006b9770 with catch @ 006ba5f4 */
  uVar1 = *param_1;
                    /* catch() { ... } // from try @ 006b95a8 with catch @ 006ba60c */
  if (uVar1 < param_2) {
    FUN_006bdc10(&DAT_00985c48,param_2 - uVar1,0x8000000);
    if ((char)param_1[1] != '\0') {
      FUN_006bdc10(&DAT_00985c50,param_2 - uVar1,0x4000000);
    }
  }
  else {
    FUN_0086d350(param_2 - uVar1,&DAT_00985c48);
    if ((char)param_1[1] != '\0') {
      FUN_0086d350(param_2 - *param_1,&DAT_00985c50);
      *param_1 = param_2;
      return;
    }
  }
  *param_1 = param_2;
  return;
}


/* ELF VA 0x005ba6d0 | FUN_006ba6d0 */

undefined8 * FUN_006ba6d0(void)

{
  int iVar1;
  
  if (((DAT_00985e50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985e50), iVar1 != 0)) {
    FUN_006be85c();
    if (DAT_009861b4 != '\0') {
      DAT_00986158 = DAT_00986158 ^ 0x8373ad4dbdc90b71;
      DAT_00986160 = DAT_00986160 ^ 0x8373ad4dbdc90b71;
      DAT_009861b0 = DAT_009861b0 ^ 0x71;
      DAT_00986168 = DAT_00986168 ^ 0x8373ad4dbdc90b71;
      DAT_00986170 = DAT_00986170 ^ 0x8373ad4dbdc90b71;
      DAT_00986180 = DAT_00986180 ^ 0x8373ad4dbdc90b71;
      DAT_00986178 = DAT_00986178 ^ 0x8373ad4dbdc90b71;
                    /* try { // try from 006ba778 to 007ba7c7 has its CatchHandler @ 006ba778
                       catch() { ... } // from try @ 006ba778 with catch @ 006ba778
                       catch() { ... } // from try @ 006baba8 with catch @ 006ba778
                       catch() { ... } // from try @ 006bad80 with catch @ 006ba778
                       catch() { ... } // from try @ 006bb038 with catch @ 006ba778
                       catch() { ... } // from try @ 006bc410 with catch @ 006ba778 */
      DAT_009861b1 = DAT_009861b1 ^ 0xb;
      DAT_00986188 = DAT_00986188 ^ 0x8373ad4dbdc90b71;
      DAT_00986190 = DAT_00986190 ^ 0x8373ad4dbdc90b71;
      DAT_009861b2 = DAT_009861b2 ^ 0xc9;
      DAT_009861b4 = '\0';
      DAT_009861b3 = DAT_009861b3 ^ 0xbd;
      DAT_00986198 = DAT_00986198 ^ 0x8373ad4dbdc90b71;
                    /* try { // try from 006ba7c8 to 007ba7cf has its CatchHandler @ 006bc5b8 */
      DAT_009861a0 = DAT_009861a0 ^ 0x8373ad4dbdc90b71;
      DAT_009861a8 = DAT_009861a8 ^ 0x8373ad4dbdc90b71;
    }
                    /* try { // try from 006ba7e4 to 007ba7e7 has its CatchHandler @ 006bc5bc */
    DAT_00985e48 = &DAT_00986158;
    FUN_00850a04(&DAT_00985e50);
    return DAT_00985e48;
  }
  return DAT_00985e48;
}


/* ELF VA 0x005ba81c | FUN_006ba81c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006ba81c(void)

{
  int iVar1;
  
                    /* try { // try from 006ba834 to 007ba837 has its CatchHandler @ 006bc5a0 */
                    /* try { // try from 006ba85c to 007ba86b has its CatchHandler @ 006bc5a8 */
  if (((DAT_00985e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985e68), iVar1 != 0)) {
    FUN_006bec58();
    if (DAT_009860f0 != '\0') {
                    /* try { // try from 006ba888 to 007ba893 has its CatchHandler @ 006bc5bc */
      DAT_009860f0 = '\0';
      _DAT_009860a0 = _DAT_009860a0 ^ 0xb129a74f0b2f6bcb;
      uRam00000000009860a8 = uRam00000000009860a8 ^ 0xb129a74f0b2f6bcb;
      _DAT_009860b0 = _DAT_009860b0 ^ 0xb129a74f0b2f6bcb;
      uRam00000000009860b8 = uRam00000000009860b8 ^ 0xb129a74f0b2f6bcb;
      _DAT_009860c0 = _DAT_009860c0 ^ 0xb129a74f0b2f6bcb;
      uRam00000000009860c8 = uRam00000000009860c8 ^ 0xb129a74f0b2f6bcb;
      _DAT_009860d0 = _DAT_009860d0 ^ 0xb129a74f0b2f6bcb;
      uRam00000000009860d8 = uRam00000000009860d8 ^ 0xb129a74f0b2f6bcb;
      _DAT_009860e0 = _DAT_009860e0 ^ 0xb129a74f0b2f6bcb;
      uRam00000000009860e8 = uRam00000000009860e8 ^ 0xb129a74f0b2f6bcb;
    }
    DAT_00985e60 = &DAT_009860a0;
    FUN_00850a04(&DAT_00985e68);
    return DAT_00985e60;
  }
  return DAT_00985e60;
}


/* ELF VA 0x005ba8f8 | FUN_006ba8f8 */

void FUN_006ba8f8(long param_1)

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


/* ELF VA 0x005ba954 | FUN_006ba954 */

void FUN_006ba954(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined **ppuVar10;
  long *plVar11;
  undefined8 *puVar12;
  byte *pbVar13;
  long *plVar14;
  long *local_58;
  long *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (*param_2 == 0) {
    puVar12 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar9 = FUN_006bad88();
    FUN_008257ac(puVar12,uVar9);
    *puVar12 = &PTR_FUN_00878728;
                    /* try { // try from 006bac28 to 007bac33 has its CatchHandler @ 006bc538 */
                    /* try { // try from 006bac34 to 007bac3b has its CatchHandler @ 006bc534 */
    if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* try { // try from 006bac40 to 007bac47 has its CatchHandler @ 006bc57c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar12,&PTR_PTR_008786e8,FUN_00850f64);
    }
  }
  else {
                    /* try { // try from 006ba98c to 007ba98f has its CatchHandler @ 006bc59c */
                    /* try { // try from 006bac54 to 007bac5b has its CatchHandler @ 006bc578 */
    if (((DAT_00985e90 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00985e90), iVar6 != 0)) {
      FUN_006bf30c();
      __cxa_atexit(FUN_006bf450,&DAT_009861b8,&PTR_LOOP_008764b0);
      FUN_00850a04(&DAT_00985e90);
    }
    FUN_00828d90(&DAT_009861b8);
    if (DAT_00986220 != DAT_00986218) {
                    /* try { // try from 006ba9c4 to 007ba9d3 has its CatchHandler @ 006bc598 */
      plVar7 = (long *)(DAT_00986218 + (DAT_00986230 >> 8) * 8);
                    /* try { // try from 006ba9d8 to 007ba9e3 has its CatchHandler @ 006bc594 */
      puVar12 = (undefined8 *)(*plVar7 + (DAT_00986230 & 0xff) * 0x10);
      puVar1 = (undefined8 *)
               (*(long *)(DAT_00986218 + (DAT_00986238 + DAT_00986230 >> 5 & 0x7fffffffffffff8)) +
               (DAT_00986238 + DAT_00986230 & 0xff) * 0x10);
                    /* try { // try from 006ba9e8 to 007ba9eb has its CatchHandler @ 006bc598 */
      if (puVar12 != puVar1) {
        do {
          plVar14 = (long *)*puVar12;
          if (*plVar14 == *param_2) {
                    /* try { // try from 006bab30 to 007bab33 has its CatchHandler @ 006bc58c */
            plVar11 = (long *)puVar12[1];
            local_58 = plVar14;
            local_50 = plVar11;
            if (plVar11 != (long *)0x0) {
              FUN_0086d320(1,plVar11 + 1);
            }
            FUN_006bae84(&DAT_00986210,plVar7,puVar12);
            pbVar13 = (byte *)(plVar14 + 4);
                    /* try { // try from 006bab64 to 007bab67 has its CatchHandler @ 006bc588 */
            uVar2 = (ulong)(*pbVar13 >> 1);
            if ((*pbVar13 & 1) != 0) {
              uVar2 = plVar14[5];
            }
            if (uVar2 != 0) {
              cVar4 = *(char *)((long)plVar14 + 0x39);
              puVar12 = (undefined8 *)FUN_0086ac5c(0x10);
              if (cVar4 == '\0') {
                    /* try { // try from 006baca4 to 007bad6b has its CatchHandler @ 006bc5b0 */
                FUN_00825718(puVar12,pbVar13);
                ppuVar10 = &PTR_PTR_0087b328;
              }
              else {
                FUN_00825718(puVar12,pbVar13);
                *puVar12 = &PTR_FUN_00878750;
                ppuVar10 = &PTR_PTR_00878700;
              }
              if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(puVar12,ppuVar10,FUN_00850f64);
              }
              goto LAB_006bad84;
            }
            FUN_006bb7dc(&DAT_00986210,&local_58);
                    /* try { // try from 006bab88 to 007bab8b has its CatchHandler @ 006bc584 */
            lVar8 = plVar14[3];
            *param_1 = plVar14[2];
            param_1[1] = lVar8;
            if (lVar8 != 0) {
              FUN_0086d320(1,lVar8 + 8);
            }
            if (plVar11 == (long *)0x0) goto LAB_006babcc;
            goto LAB_006baba4;
          }
          puVar12 = puVar12 + 2;
          if ((long)puVar12 - *plVar7 == 0x1000) {
            plVar7 = plVar7 + 1;
            puVar12 = (undefined8 *)*plVar7;
          }
        } while (puVar12 != puVar1);
      }
    }
                    /* try { // try from 006baa4c to 007baa57 has its CatchHandler @ 006bc554 */
    if ((DAT_00986238 < 8) || (FUN_006bbf80(&DAT_009861b8,0), DAT_00986238 < 8)) {
      plVar7 = (long *)FUN_0086ab34(0x58);
      lVar8 = *param_2;
      lVar3 = param_2[1];
      *plVar7 = (long)&PTR_FUN_00878818;
      plVar7[1] = 0;
      plVar7[2] = 0;
      plVar7[6] = 0;
      plVar7[5] = 0;
      plVar7[8] = 0;
      plVar7[7] = 0;
      plVar7[10] = 0;
      plVar7[9] = 0;
      local_58 = plVar7 + 3;
      plVar7[4] = 0;
      *local_58 = 0;
      local_50 = plVar7;
      if (lVar3 == 0) {
        plVar7[3] = lVar8;
        plVar7[4] = 0;
      }
      else {
        FUN_0086d320(1,lVar3 + 8);
        plVar14 = (long *)plVar7[4];
        plVar7[3] = lVar8;
        plVar7[4] = lVar3;
        if ((plVar14 != (long *)0x0) &&
           (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar14 + 1), lVar8 == 0)) {
          (**(code **)(*plVar14 + 0x10))(plVar14);
          FUN_00825464(plVar14);
        }
      }
      *(undefined1 *)(local_58 + 7) = 1;
      FUN_006bb7dc(&DAT_00986210,&local_58);
      FUN_006bb7dc(&DAT_00986240,&local_58);
      FUN_00828680(&DAT_009861e0);
      *param_1 = 0;
      param_1[1] = 0;
      plVar11 = local_50;
      if (local_50 != (long *)0x0) {
LAB_006baba4:
                    /* try { // try from 006baba4 to 007baba7 has its CatchHandler @ 006bc590 */
                    /* try { // try from 006baba8 to 007bac27 has its CatchHandler @ 006ba778 */
        lVar8 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1);
        if (lVar8 == 0) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_00825464(plVar11);
        }
      }
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
    }
LAB_006babcc:
    if (*(long *)(lVar5 + 0x28) == local_48) {
      FUN_00828dbc(&DAT_009861b8);
      return;
    }
  }
LAB_006bad84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bad88 | FUN_006bad88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006bad88(void)

{
  int iVar1;
  
  if (((DAT_00985e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985e80), iVar1 != 0)) {
    FUN_006befe8();
    if (DAT_00985fa2 != '\0') {
      DAT_00985fa2 = '\0';
      _DAT_00985f60 = _DAT_00985f60 ^ 0x4dc13fb38feb1737;
      uRam0000000000985f68 = uRam0000000000985f68 ^ 0x4dc13fb38feb1737;
      _DAT_00985f70 = _DAT_00985f70 ^ 0x4dc13fb38feb1737;
      uRam0000000000985f78 = uRam0000000000985f78 ^ 0x4dc13fb38feb1737;
      DAT_00985fa0 = DAT_00985fa0 ^ 0x37;
      DAT_00985fa1 = DAT_00985fa1 ^ 0x17;
      _DAT_00985f80 = _DAT_00985f80 ^ 0x4dc13fb38feb1737;
      uRam0000000000985f88 = uRam0000000000985f88 ^ 0x4dc13fb38feb1737;
      _DAT_00985f90 = _DAT_00985f90 ^ 0x4dc13fb38feb1737;
      uRam0000000000985f98 = uRam0000000000985f98 ^ 0x4dc13fb38feb1737;
                    /* try { // try from 006bae3c to 007bae43 has its CatchHandler @ 006bc570 */
    }
    DAT_00985e78 = &DAT_00985f60;
    FUN_00850a04(&DAT_00985e80);
                    /* try { // try from 006bae58 to 007bae67 has its CatchHandler @ 006bc53c */
    return DAT_00985e78;
  }
                    /* try { // try from 006badb8 to 007bae37 has its CatchHandler @ 006bc5b4 */
  return DAT_00985e78;
}


/* ELF VA 0x005bae84 | FUN_006bae84 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006bae84(long param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 *local_90;
  
  uVar4 = *(ulong *)(param_1 + 0x20);
  lVar5 = *(long *)(param_1 + 8);
  plVar20 = (long *)(lVar5 + (uVar4 >> 8) * 8);
  plVar15 = plVar20;
  if (*(long *)(param_1 + 0x10) == lVar5) {
    puVar16 = (undefined8 *)0x0;
    if (param_3 == (undefined8 *)0x0) goto LAB_006baf2c;
  }
  else {
    puVar16 = (undefined8 *)(*plVar20 + (uVar4 & 0xff) * 0x10);
    if (param_3 == puVar16) {
LAB_006baf2c:
      puVar18 = (undefined8 *)*plVar20;
      lVar5 = (long)puVar16 - (long)puVar18;
      goto joined_r0x006bb1b8;
    }
  }
  puVar18 = (undefined8 *)*plVar20;
  uVar7 = ((long)param_3 - *param_2 >> 4) + ((long)param_2 - (long)plVar20) * 0x20;
  uVar10 = (long)puVar16 - (long)puVar18 >> 4;
  uVar8 = uVar7 - uVar10;
                    /* try { // try from 006baf00 to 007baff3 has its CatchHandler @ 006bc580 */
  if (uVar7 == uVar10) {
                    /* try { // try from 006bb198 to 007bb1a7 has its CatchHandler @ 006bc4dc */
    lVar5 = (long)puVar16 - (long)puVar18;
    param_3 = puVar16;
joined_r0x006bb1b8:
    lVar5 = lVar5 >> 4;
    if (lVar5 < 0) {
                    /* try { // try from 006bb1bc to 007bb237 has its CatchHandler @ 006bc5b4 */
      plVar17 = plVar15 + -(0xfeU - lVar5 >> 8);
      puVar2 = (undefined8 *)*plVar17;
      puVar14 = puVar2 + (ulong)(byte)~(byte)(0xfeU - lVar5) * 2;
    }
    else {
      plVar17 = plVar15 + (lVar5 + 1U >> 8);
      puVar2 = (undefined8 *)*plVar17;
      puVar14 = puVar2 + (lVar5 + 1U & 0xff) * 2;
    }
    if (plVar20 == plVar15) {
      if (param_3 != puVar16) {
        while( true ) {
          lVar9 = (long)puVar14 - (long)puVar2 >> 4;
          lVar5 = (long)param_3 - (long)puVar16 >> 4;
          if (lVar9 <= lVar5) {
            lVar5 = lVar9;
          }
          if (lVar5 != 0) {
            lVar9 = lVar5 * -0x10;
            puVar14 = puVar14 + -1;
            puVar18 = param_3;
            do {
              puVar2 = puVar18 + -2;
              uVar22 = puVar18[-1];
              uVar21 = *puVar2;
              *puVar2 = 0;
              puVar18[-1] = 0;
              plVar20 = (long *)*puVar14;
              *puVar14 = uVar22;
              puVar14[-1] = uVar21;
                    /* try { // try from 006bb238 to 007bb253 has its CatchHandler @ 006bc56c */
              if ((plVar20 != (long *)0x0) &&
                 (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar6 == 0)) {
                (**(code **)(*plVar20 + 0x10))(plVar20);
                FUN_00825464(plVar20);
              }
              lVar9 = lVar9 + 0x10;
              puVar14 = puVar14 + -2;
              puVar18 = puVar2;
            } while (lVar9 != 0);
          }
          param_3 = param_3 + lVar5 * -2;
          if (param_3 == puVar16) break;
          plVar17 = plVar17 + -1;
          puVar2 = (undefined8 *)*plVar17;
          puVar14 = puVar2 + 0x200;
        }
      }
    }
    else {
      if (puVar18 != param_3) {
        while( true ) {
          lVar9 = (long)puVar14 - (long)puVar2 >> 4;
          lVar5 = (long)param_3 - (long)puVar18 >> 4;
          if (lVar9 <= lVar5) {
            lVar5 = lVar9;
          }
          if (lVar5 != 0) {
            lVar9 = lVar5 * -0x10;
            puVar11 = puVar14;
            puVar2 = param_3;
            do {
              puVar13 = puVar2 + -2;
              uVar22 = puVar2[-1];
              uVar21 = *puVar13;
              *puVar13 = 0;
              puVar2[-1] = 0;
              plVar12 = (long *)puVar11[-1];
              puVar14 = puVar11 + -2;
              puVar11[-1] = uVar22;
              *puVar14 = uVar21;
              if ((plVar12 != (long *)0x0) &&
                 (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar6 == 0)) {
                (**(code **)(*plVar12 + 0x10))(plVar12);
                FUN_00825464(plVar12);
              }
              lVar9 = lVar9 + 0x10;
              puVar11 = puVar14;
              puVar2 = puVar13;
            } while (lVar9 != 0);
          }
          param_3 = param_3 + lVar5 * -2;
          if (param_3 == puVar18) break;
          plVar17 = plVar17 + -1;
                    /* try { // try from 006baffc to 007bafff has its CatchHandler @ 006bc4e0 */
          puVar2 = (undefined8 *)*plVar17;
          puVar14 = puVar2 + 0x200;
        }
        puVar2 = (undefined8 *)*plVar17;
        if (puVar2 + 0x200 == puVar14) {
          plVar17 = plVar17 + 1;
          puVar2 = (undefined8 *)*plVar17;
          puVar14 = puVar2;
        }
      }
      while (plVar15 = plVar15 + -1, plVar15 != plVar20) {
        puVar11 = (undefined8 *)*plVar15;
        puVar18 = puVar11 + 0x200;
        while( true ) {
          lVar9 = (long)puVar14 - (long)puVar2 >> 4;
          lVar5 = (long)puVar18 - (long)puVar11 >> 4;
          if (lVar9 <= lVar5) {
            lVar5 = lVar9;
          }
          if (lVar5 != 0) {
            lVar9 = lVar5 * -0x10;
            puVar13 = puVar14;
            puVar2 = puVar18;
            do {
              puVar19 = puVar2 + -2;
              uVar22 = puVar2[-1];
              uVar21 = *puVar19;
              *puVar19 = 0;
              puVar2[-1] = 0;
              plVar12 = (long *)puVar13[-1];
              puVar14 = puVar13 + -2;
              puVar13[-1] = uVar22;
              *puVar14 = uVar21;
              if ((plVar12 != (long *)0x0) &&
                 (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar6 == 0)) {
                (**(code **)(*plVar12 + 0x10))(plVar12);
                FUN_00825464(plVar12);
              }
              lVar9 = lVar9 + 0x10;
              puVar13 = puVar14;
              puVar2 = puVar19;
            } while (lVar9 != 0);
          }
          puVar18 = puVar18 + lVar5 * -2;
          if (puVar18 == puVar11) break;
          plVar17 = plVar17 + -1;
          puVar2 = (undefined8 *)*plVar17;
          puVar14 = puVar2 + 0x200;
        }
        puVar2 = (undefined8 *)*plVar17;
                    /* try { // try from 006bb030 to 007bb037 has its CatchHandler @ 006bc4f8 */
                    /* try { // try from 006bb038 to 007bb197 has its CatchHandler @ 006ba778 */
        if (puVar2 + 0x200 == puVar14) {
          plVar17 = plVar17 + 1;
          puVar2 = (undefined8 *)*plVar17;
          puVar14 = puVar2;
        }
      }
      puVar18 = (undefined8 *)(*plVar20 + 0x1000);
      if (puVar18 != puVar16) {
        while( true ) {
          lVar9 = (long)puVar14 - (long)puVar2 >> 4;
          lVar5 = (long)puVar18 - (long)puVar16 >> 4;
          if (lVar9 <= lVar5) {
            lVar5 = lVar9;
          }
          if (lVar5 != 0) {
            lVar9 = lVar5 * -0x10;
            puVar14 = puVar14 + -1;
            puVar2 = puVar18;
            do {
              puVar11 = puVar2 + -2;
              uVar22 = puVar2[-1];
              uVar21 = *puVar11;
              *puVar11 = 0;
              puVar2[-1] = 0;
              plVar20 = (long *)*puVar14;
              *puVar14 = uVar22;
              puVar14[-1] = uVar21;
              if ((plVar20 != (long *)0x0) &&
                 (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar6 == 0)) {
                (**(code **)(*plVar20 + 0x10))(plVar20);
                FUN_00825464(plVar20);
              }
              lVar9 = lVar9 + 0x10;
              puVar14 = puVar14 + -2;
              puVar2 = puVar11;
            } while (lVar9 != 0);
          }
          puVar18 = puVar18 + lVar5 * -2;
          if (puVar18 == puVar16) break;
          plVar17 = plVar17 + -1;
          puVar2 = (undefined8 *)*plVar17;
          puVar14 = puVar2 + 0x200;
        }
      }
    }
    plVar20 = (long *)puVar16[1];
    if ((plVar20 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar5 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      FUN_00825464(plVar20);
    }
    uVar4 = *(long *)(param_1 + 0x20) + 1;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
    *(ulong *)(param_1 + 0x20) = uVar4;
                    /* try { // try from 006bb2cc to 007bb2ef has its CatchHandler @ 006bc530 */
    if (0x1ff < uVar4) {
      free((void *)**(undefined8 **)(param_1 + 8));
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -0x100;
    }
                    /* try { // try from 006bb37c to 007bb387 has its CatchHandler @ 006bc590 */
    return;
  }
  if ((long)uVar7 < 1) {
    uVar10 = 0xff - uVar7;
    uVar7 = (ulong)~(uint)uVar10;
    lVar9 = (uVar10 >> 8) * -8;
  }
  else {
    lVar9 = (uVar7 >> 8) << 3;
  }
  plVar15 = (long *)((long)plVar20 + lVar9);
  puVar18 = (undefined8 *)*plVar15;
  param_3 = puVar18 + (uVar7 & 0xff) * 2;
  if (uVar8 <= *(long *)(param_1 + 0x28) - 1U >> 1) {
    lVar5 = (long)param_3 - (long)puVar18;
    goto joined_r0x006bb1b8;
  }
  lVar9 = (long)param_3 - (long)puVar18 >> 4;
  if (lVar9 < 0) {
    uVar10 = (ulong)~(uint)(0xfeU - lVar9);
    lVar9 = (0xfeU - lVar9 >> 8) * -8;
  }
  else {
    uVar10 = lVar9 + 1;
    lVar9 = (uVar10 >> 8) * 8;
  }
  plVar20 = (long *)((long)plVar15 + lVar9);
  uVar4 = *(long *)(param_1 + 0x28) + uVar4;
  puVar16 = (undefined8 *)(*plVar20 + (uVar10 & 0xff) * 0x10);
  plVar17 = (long *)(lVar5 + (uVar4 >> 8) * 8);
  if (*(long *)(param_1 + 0x10) == lVar5) {
    local_90 = (undefined8 *)0x0;
    if (plVar20 == plVar17) goto LAB_006bb6a0;
LAB_006bb434:
    puVar14 = (undefined8 *)(*plVar20 + 0x1000);
    if (puVar14 != puVar16) {
      while( true ) {
        lVar5 = (long)puVar14 - (long)puVar16 >> 4;
        lVar9 = (long)puVar18 + (0x1000 - (long)param_3) >> 4;
        if (lVar9 <= lVar5) {
          lVar5 = lVar9;
        }
        puVar18 = puVar16;
        if (lVar5 != 0) {
          puVar18 = puVar16 + lVar5 * 2;
          lVar5 = lVar5 << 4;
          do {
            uVar22 = puVar16[1];
            uVar21 = *puVar16;
            *puVar16 = 0;
            puVar16[1] = 0;
            plVar12 = (long *)param_3[1];
            param_3[1] = uVar22;
            *param_3 = uVar21;
            if ((plVar12 != (long *)0x0) &&
               (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar9 == 0)) {
              (**(code **)(*plVar12 + 0x10))(plVar12);
              FUN_00825464(plVar12);
            }
            lVar5 = lVar5 + -0x10;
            puVar16 = puVar16 + 2;
            param_3 = param_3 + 2;
          } while (lVar5 != 0);
        }
                    /* try { // try from 006bb4c8 to 007bb503 has its CatchHandler @ 006bc52c */
        if (puVar18 == puVar14) break;
        plVar15 = plVar15 + 1;
        param_3 = (undefined8 *)*plVar15;
        puVar16 = puVar18;
        puVar18 = param_3;
      }
      puVar18 = (undefined8 *)*plVar15;
      if ((undefined8 *)*plVar15 + 0x200 == param_3) {
        plVar15 = plVar15 + 1;
        param_3 = (undefined8 *)*plVar15;
        puVar18 = param_3;
      }
    }
    while (plVar20 = plVar20 + 1, plVar20 != plVar17) {
      while( true ) {
        lVar9 = *plVar20;
        lVar5 = 0;
        while( true ) {
          puVar16 = (undefined8 *)(lVar9 + lVar5);
          lVar6 = 0x1000 - lVar5 >> 4;
          lVar3 = (long)puVar18 + (0x1000 - (long)param_3) >> 4;
                    /* try { // try from 006bb54c to 007bb57f has its CatchHandler @ 006bc528 */
          if (lVar3 <= lVar6) {
            lVar6 = lVar3;
          }
          puVar18 = puVar16;
          if (lVar6 != 0) {
            lVar3 = lVar6 << 4;
            puVar14 = puVar16;
            do {
              uVar22 = puVar14[1];
              uVar21 = *puVar14;
              *puVar14 = 0;
              puVar14[1] = 0;
              plVar12 = (long *)param_3[1];
                    /* try { // try from 006bb584 to 007bb5bb has its CatchHandler @ 006bc524 */
              param_3[1] = uVar22;
              *param_3 = uVar21;
              if ((plVar12 != (long *)0x0) &&
                 (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar1 == 0)) {
                (**(code **)(*plVar12 + 0x10))(plVar12);
                FUN_00825464(plVar12);
              }
              lVar3 = lVar3 + -0x10;
              puVar14 = puVar14 + 2;
              param_3 = param_3 + 2;
              puVar18 = puVar16 + lVar6 * 2;
            } while (lVar3 != 0);
          }
                    /* try { // try from 006bb5c0 to 007bb5f3 has its CatchHandler @ 006bc520 */
          lVar5 = (long)puVar18 + (lVar5 - (long)puVar16);
          if (lVar5 == 0x1000) break;
          plVar15 = plVar15 + 1;
          param_3 = (undefined8 *)*plVar15;
          puVar18 = param_3;
        }
        puVar18 = (undefined8 *)*plVar15;
                    /* try { // try from 006bb510 to 007bb547 has its CatchHandler @ 006bc4f0 */
        if (puVar18 + 0x200 == param_3) break;
        plVar20 = plVar20 + 1;
        if (plVar20 == plVar17) goto LAB_006bb5f0;
      }
      plVar15 = plVar15 + 1;
      param_3 = (undefined8 *)*plVar15;
      puVar18 = param_3;
    }
LAB_006bb5f0:
                    /* try { // try from 006bb5f8 to 007bb62f has its CatchHandler @ 006bc51c */
    puVar16 = (undefined8 *)*plVar17;
    if ((undefined8 *)*plVar17 == local_90) goto LAB_006bb754;
    while( true ) {
      lVar5 = (long)local_90 - (long)puVar16 >> 4;
      lVar9 = (long)puVar18 + (0x1000 - (long)param_3) >> 4;
      if (lVar9 <= lVar5) {
        lVar5 = lVar9;
      }
      puVar18 = puVar16;
      if (lVar5 != 0) {
        puVar18 = puVar16 + lVar5 * 2;
        lVar5 = lVar5 << 4;
        do {
          uVar22 = puVar16[1];
          uVar21 = *puVar16;
          *puVar16 = 0;
          puVar16[1] = 0;
          plVar20 = (long *)param_3[1];
          param_3[1] = uVar22;
          *param_3 = uVar21;
          if ((plVar20 != (long *)0x0) &&
             (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar9 == 0)) {
            (**(code **)(*plVar20 + 0x10))(plVar20);
            FUN_00825464(plVar20);
          }
          lVar5 = lVar5 + -0x10;
          puVar16 = puVar16 + 2;
          param_3 = param_3 + 2;
        } while (lVar5 != 0);
      }
      if (puVar18 == local_90) break;
      plVar15 = plVar15 + 1;
      param_3 = (undefined8 *)*plVar15;
      puVar16 = puVar18;
      puVar18 = param_3;
    }
  }
  else {
    local_90 = (undefined8 *)(*plVar17 + (uVar4 & 0xff) * 0x10);
    if (plVar20 != plVar17) goto LAB_006bb434;
LAB_006bb6a0:
    if (puVar16 == local_90) goto LAB_006bb754;
    while( true ) {
      lVar5 = (long)local_90 - (long)puVar16 >> 4;
      lVar9 = (long)puVar18 + (0x1000 - (long)param_3) >> 4;
      if (lVar9 <= lVar5) {
        lVar5 = lVar9;
      }
      puVar18 = puVar16;
      if (lVar5 != 0) {
        puVar18 = puVar16 + lVar5 * 2;
        lVar5 = lVar5 << 4;
        do {
          uVar22 = puVar16[1];
          uVar21 = *puVar16;
          *puVar16 = 0;
          puVar16[1] = 0;
          plVar20 = (long *)param_3[1];
          param_3[1] = uVar22;
          *param_3 = uVar21;
                    /* try { // try from 006bb6f8 to 007bb733 has its CatchHandler @ 006bc568 */
          if ((plVar20 != (long *)0x0) &&
             (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar9 == 0)) {
            (**(code **)(*plVar20 + 0x10))(plVar20);
            FUN_00825464(plVar20);
          }
          lVar5 = lVar5 + -0x10;
          puVar16 = puVar16 + 2;
          param_3 = param_3 + 2;
        } while (lVar5 != 0);
      }
      if (puVar18 == local_90) break;
      plVar15 = plVar15 + 1;
      param_3 = (undefined8 *)*plVar15;
      puVar16 = puVar18;
      puVar18 = param_3;
    }
  }
                    /* try { // try from 006bb740 to 007bb773 has its CatchHandler @ 006bc518 */
  if ((undefined8 *)(*plVar15 + 0x1000) == param_3) {
    param_3 = (undefined8 *)plVar15[1];
  }
LAB_006bb754:
  plVar20 = (long *)param_3[1];
  if ((plVar20 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar5 == 0)
     ) {
                    /* try { // try from 006bb778 to 007bb7ab has its CatchHandler @ 006bc564 */
    (**(code **)(*plVar20 + 0x10))(plVar20);
    FUN_00825464(plVar20);
  }
  lVar9 = *(long *)(param_1 + 0x10);
  lVar6 = *(long *)(param_1 + 0x28);
  lVar5 = 0;
  if (lVar9 != *(long *)(param_1 + 8)) {
    lVar5 = (lVar9 - *(long *)(param_1 + 8)) * 0x20 + -1;
  }
                    /* try { // try from 006bb7b0 to 007bb7e7 has its CatchHandler @ 006bc560 */
  *(long *)(param_1 + 0x28) = lVar6 + -1;
  if (0xfffffffffffffdff < (lVar5 - (lVar6 + *(long *)(param_1 + 0x20))) - 0x1ffU) {
    return;
  }
  free(*(void **)(lVar9 + -8));
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
  return;
}


/* ELF VA 0x005bb7dc | FUN_006bb7dc */

void FUN_006bb7dc(long *param_1,undefined8 *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined8 *puVar3;
  void *__ptr;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
                    /* try { // try from 006bb7ec to 007bb823 has its CatchHandler @ 006bc55c */
  puVar16 = (undefined8 *)param_1[2];
  puVar15 = (undefined8 *)param_1[1];
  uVar6 = param_1[4];
  uVar8 = (long)puVar16 - (long)puVar15;
  lVar7 = 0;
  if (uVar8 != 0) {
    lVar7 = ((long)puVar16 - (long)puVar15) * 0x20 + -1;
  }
                    /* try { // try from 006bb828 to 007bb85f has its CatchHandler @ 006bc558 */
  if (lVar7 != param_1[5] + uVar6) goto LAB_006bbd74;
  if (uVar6 < 0x100) {
    puVar11 = (undefined8 *)*param_1;
    puVar10 = (undefined8 *)param_1[3];
    if ((ulong)((long)puVar10 - (long)puVar11) <= uVar8) {
      uVar6 = (long)puVar10 - (long)puVar11 >> 2;
      if (puVar10 == puVar11) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) goto LAB_006bbebc;
      puVar3 = (undefined8 *)FUN_0086ab34(uVar6 << 3);
                    /* try { // try from 006bb8fc to 007bb937 has its CatchHandler @ 006bc568 */
      uVar14 = FUN_0086ab34(0x1000);
      puVar11 = puVar3 + uVar6;
      puVar10 = (undefined8 *)((long)puVar3 + uVar8);
      if (puVar10 == puVar11) {
        if (0 < (long)uVar8) {
          puVar12 = (undefined8 *)((long)puVar10 - ((uVar8 >> 1) + 4 & 0xfffffffffffffff8));
          *puVar12 = uVar14;
          puVar11 = puVar10;
          puVar10 = puVar12;
          goto joined_r0x006bb9b4;
        }
        uVar8 = (long)uVar8 >> 2;
        if (puVar16 == puVar15) {
          uVar8 = 1;
        }
                    /* try { // try from 006bbb34 to 007bbb37 has its CatchHandler @ 006bc4c0 */
        if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
                    /* try { // try from 006bbb3c to 007bbb4f has its CatchHandler @ 006bc4f4 */
        puVar4 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
        puVar11 = puVar4 + uVar8;
        puVar10 = puVar4 + (uVar8 >> 2);
        free(puVar3);
        puVar15 = (undefined8 *)param_1[1];
        puVar16 = (undefined8 *)param_1[2];
        puVar12 = puVar10 + 1;
        *puVar10 = uVar14;
        puVar3 = puVar4;
        puVar17 = puVar12;
        if (puVar16 != puVar15) goto LAB_006bbbb4;
      }
      else {
        *puVar10 = uVar14;
joined_r0x006bb9b4:
        puVar12 = puVar10 + 1;
        puVar4 = puVar3;
        puVar17 = puVar12;
        if (puVar16 != puVar15) {
LAB_006bbbb4:
          do {
            puVar15 = puVar10;
            puVar12 = puVar17;
            if (puVar10 == puVar4) {
              if (puVar17 < puVar11) {
                lVar7 = (long)puVar11 - (long)puVar17 >> 3;
                    /* try { // try from 006bbbd0 to 007bbbef has its CatchHandler @ 006bc4b4 */
                uVar8 = lVar7 + 2;
                if (-2 < lVar7) {
                  uVar8 = lVar7 + 1;
                }
                puVar12 = puVar17 + (uVar8 >> 1);
                puVar15 = (undefined8 *)((long)puVar12 - ((long)puVar17 - (long)puVar10));
                puVar4 = puVar17;
                if ((long)puVar17 - (long)puVar10 != 0) {
                  memmove(puVar15,puVar10,(long)puVar17 - (long)puVar10);
                  puVar4 = puVar10;
                    /* try { // try from 006bbbfc to 007bbc0f has its CatchHandler @ 006bc4b8 */
                }
              }
              else {
                uVar8 = (long)puVar11 - (long)puVar10 >> 2;
                if ((long)puVar11 - (long)puVar10 == 0) {
                  uVar8 = 1;
                }
                if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                puVar4 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
                uVar6 = uVar8 + 3 >> 2;
                lVar7 = (long)puVar17 - (long)puVar10;
                puVar15 = puVar4 + uVar6;
                puVar12 = puVar15;
                if (lVar7 != 0) {
                  puVar12 = (undefined8 *)((long)puVar15 + lVar7);
                  puVar11 = puVar15;
                  puVar3 = puVar10;
                    /* try { // try from 006bbc58 to 007bbc7b has its CatchHandler @ 006bc4bc */
                  if ((0x37 < lVar7 - 8U) && (0x1f < (long)puVar4 + (uVar6 * 8 - (long)puVar10))) {
                    puVar11 = puVar10 + 2;
                    puVar3 = puVar4 + uVar6 + 2;
                    uVar6 = (lVar7 - 8U >> 3) + 1;
                    uVar9 = uVar6 & 0x3ffffffffffffffc;
                    uVar13 = uVar9;
                    do {
                      puVar17 = puVar11 + -1;
                      uVar14 = puVar11[-2];
                      uVar19 = puVar11[1];
                      uVar18 = *puVar11;
                      uVar13 = uVar13 - 4;
                      puVar11 = puVar11 + 4;
                      puVar3[-1] = *puVar17;
                      puVar3[-2] = uVar14;
                      puVar3[1] = uVar19;
                      *puVar3 = uVar18;
                      puVar3 = puVar3 + 4;
                    } while (uVar13 != 0);
                    puVar11 = puVar15 + uVar9;
                    puVar3 = puVar10 + uVar9;
                    if (uVar6 == uVar9) goto LAB_006bbcc8;
                  }
                  do {
                    puVar17 = puVar11 + 1;
                    *puVar11 = *puVar3;
                    puVar11 = puVar17;
                    puVar3 = puVar3 + 1;
                  } while (puVar17 != puVar12);
                }
LAB_006bbcc8:
                puVar11 = puVar4 + uVar8;
                free(puVar10);
              }
            }
            puVar16 = puVar16 + -1;
            puVar10 = puVar15 + -1;
            *puVar10 = *puVar16;
            puVar3 = puVar4;
            puVar17 = puVar12;
          } while (puVar16 != (undefined8 *)param_1[1]);
        }
      }
      __ptr = (void *)*param_1;
                    /* try { // try from 006bbb7c to 007bbb8f has its CatchHandler @ 006bc54c */
      *param_1 = (long)puVar3;
      param_1[1] = (long)puVar10;
      param_1[2] = (long)puVar12;
      param_1[3] = (long)puVar11;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_006bbd74;
    }
    uVar14 = FUN_0086ab34(0x1000);
    if (puVar10 == puVar16) {
                    /* try { // try from 006bb980 to 007bb9b3 has its CatchHandler @ 006bc564 */
      puVar3 = puVar15;
      if (puVar15 == puVar11) {
        uVar6 = (long)puVar10 - (long)puVar15 >> 2;
        if (puVar16 == puVar15) {
          uVar6 = 1;
        }
        if (uVar6 >> 0x3d != 0) goto LAB_006bbebc;
        uVar13 = uVar6 + 3 >> 2;
        lVar7 = FUN_0086ab34(uVar6 * 8);
        puVar3 = (undefined8 *)(lVar7 + uVar13 * 8);
                    /* try { // try from 006bb9f0 to 007bba27 has its CatchHandler @ 006bc55c */
        puVar10 = puVar3;
        if ((long)puVar16 - (long)puVar15 != 0) {
          uVar9 = ((long)puVar16 - (long)puVar15) - 8;
          puVar10 = (undefined8 *)((long)puVar3 + uVar8);
          puVar16 = puVar3;
          puVar11 = puVar15;
                    /* try { // try from 006bba2c to 007bba63 has its CatchHandler @ 006bc558 */
          if ((0x37 < uVar9) && (lVar5 = uVar13 * 8 + lVar7, 0x1f < (ulong)(lVar5 - (long)puVar15)))
          {
            puVar16 = puVar15 + 2;
            puVar11 = (undefined8 *)(lVar5 + 0x10);
            uVar8 = (uVar9 >> 3) + 1;
            uVar9 = uVar8 & 0x3ffffffffffffffc;
            uVar13 = uVar9;
            do {
              puVar12 = puVar16 + -1;
              uVar18 = puVar16[-2];
              uVar20 = puVar16[1];
              uVar19 = *puVar16;
              uVar13 = uVar13 - 4;
              puVar16 = puVar16 + 4;
              puVar11[-1] = *puVar12;
              puVar11[-2] = uVar18;
              puVar11[1] = uVar20;
              *puVar11 = uVar19;
              puVar11 = puVar11 + 4;
            } while (uVar13 != 0);
            puVar16 = puVar3 + uVar9;
            puVar11 = puVar15 + uVar9;
            if (uVar8 == uVar9) goto LAB_006bba90;
          }
          do {
            puVar12 = puVar16 + 1;
                    /* try { // try from 006bba84 to 007bba9f has its CatchHandler @ 006bc4d4 */
            *puVar16 = *puVar11;
            puVar16 = puVar12;
            puVar11 = puVar11 + 1;
          } while (puVar12 != puVar10);
        }
LAB_006bba90:
        *param_1 = lVar7;
        param_1[1] = (long)puVar3;
        param_1[2] = (long)puVar10;
        param_1[3] = lVar7 + uVar6 * 8;
        if (puVar15 != (undefined8 *)0x0) {
          free(puVar15);
                    /* try { // try from 006bbaa8 to 007bbaaf has its CatchHandler @ 006bc548 */
          puVar3 = (undefined8 *)param_1[1];
        }
      }
      puVar3[-1] = uVar14;
      puVar16 = (undefined8 *)param_1[1];
      puVar15 = (undefined8 *)param_1[2];
      param_1[1] = (long)(puVar16 + -1);
      uVar14 = puVar16[-1];
      param_1[1] = (long)puVar16;
                    /* try { // try from 006bbacc to 007bbaeb has its CatchHandler @ 006bc4c4 */
      if (puVar15 == (undefined8 *)param_1[3]) {
        puVar10 = (undefined8 *)*param_1;
        if (puVar16 < puVar10 || (long)puVar16 - (long)puVar10 == 0) {
          uVar8 = (long)puVar15 - (long)puVar10 >> 2;
          if ((long)puVar15 - (long)puVar10 == 0) {
            uVar8 = 1;
          }
          if (uVar8 >> 0x3d != 0) {
LAB_006bbebc:
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          lVar5 = FUN_0086ab34(uVar8 * 8);
          puVar11 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
          lVar7 = (long)puVar15 - (long)puVar16;
                    /* try { // try from 006bbe04 to 007bbe0f has its CatchHandler @ 006bc514 */
          puVar15 = puVar11;
          if (lVar7 != 0) {
            puVar15 = (undefined8 *)((long)puVar11 + lVar7);
            puVar3 = puVar11;
            if ((0x37 < lVar7 - 8U) &&
               (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (ulong)(lVar1 - (long)puVar16))) {
              puVar3 = puVar16 + 2;
              puVar12 = (undefined8 *)(lVar1 + 0x10);
              uVar6 = (lVar7 - 8U >> 3) + 1;
              uVar9 = uVar6 & 0x3ffffffffffffffc;
              puVar16 = puVar16 + uVar9;
              uVar13 = uVar9;
              do {
                puVar4 = puVar3 + -1;
                uVar18 = puVar3[-2];
                uVar20 = puVar3[1];
                uVar19 = *puVar3;
                uVar13 = uVar13 - 4;
                puVar3 = puVar3 + 4;
                puVar12[-1] = *puVar4;
                puVar12[-2] = uVar18;
                puVar12[1] = uVar20;
                *puVar12 = uVar19;
                puVar12 = puVar12 + 4;
              } while (uVar13 != 0);
              puVar3 = puVar11 + uVar9;
              if (uVar6 == uVar9) goto LAB_006bbe98;
            }
            do {
              puVar12 = puVar3 + 1;
              *puVar3 = *puVar16;
              puVar3 = puVar12;
              puVar16 = puVar16 + 1;
            } while (puVar12 != puVar15);
          }
LAB_006bbe98:
          *param_1 = lVar5;
          param_1[1] = (long)puVar11;
                    /* try { // try from 006bbe9c to 007bbea3 has its CatchHandler @ 006bc4ec */
          param_1[2] = (long)puVar15;
          param_1[3] = lVar5 + uVar8 * 8;
          if (puVar10 != (undefined8 *)0x0) {
            free(puVar10);
            puVar15 = (undefined8 *)param_1[2];
          }
        }
        else {
          lVar5 = (long)puVar16 - (long)puVar10 >> 3;
          lVar7 = lVar5 + 2;
          if (-2 < lVar5) {
            lVar7 = lVar5 + 1;
          }
          sVar2 = (long)puVar15 - (long)puVar16;
          puVar15 = puVar16 + -(lVar7 >> 1);
          if (sVar2 != 0) {
            memmove(puVar15,puVar16,sVar2);
            puVar16 = (undefined8 *)param_1[1];
          }
          puVar15 = (undefined8 *)((long)puVar15 + sVar2);
          param_1[1] = (long)(puVar16 + -(lVar7 >> 1));
          param_1[2] = (long)puVar15;
                    /* try { // try from 006bbb20 to 007bbb23 has its CatchHandler @ 006bc4d8 */
        }
      }
      *puVar15 = uVar14;
    }
    else {
      *puVar16 = uVar14;
    }
  }
  else {
    param_1[4] = uVar6 - 0x100;
    puVar10 = puVar15 + 1;
    uVar14 = *puVar15;
    param_1[1] = (long)puVar10;
    if (puVar16 == (undefined8 *)param_1[3]) {
      puVar11 = (undefined8 *)*param_1;
      if (puVar10 < puVar11 || (long)puVar10 - (long)puVar11 == 0) {
        uVar6 = (long)puVar16 - (long)puVar11 >> 2;
        if ((long)puVar16 - (long)puVar11 == 0) {
          uVar6 = 1;
        }
        if (uVar6 >> 0x3d != 0) goto LAB_006bbebc;
                    /* try { // try from 006bb944 to 007bb97b has its CatchHandler @ 006bc518 */
        lVar7 = FUN_0086ab34(uVar6 * 8);
        puVar3 = (undefined8 *)(lVar7 + (uVar6 >> 2) * 8);
        puVar12 = puVar3;
        if ((long)puVar16 - (long)puVar10 != 0) {
          puVar12 = (undefined8 *)((long)puVar3 + ((long)puVar16 - (long)puVar10));
          puVar16 = puVar3;
          if ((0x47 < uVar8 - 0x10) &&
             (lVar5 = (uVar6 >> 2) * 8 + lVar7, 0x1f < (lVar5 - (long)puVar15) - 8U)) {
            puVar16 = (undefined8 *)(lVar5 + 0x10);
            uVar8 = (uVar8 - 0x10 >> 3) + 1;
            uVar9 = uVar8 & 0x3ffffffffffffffc;
            puVar10 = puVar10 + uVar9;
            puVar15 = puVar15 + 3;
            uVar13 = uVar9;
            do {
              puVar4 = puVar15 + -1;
              uVar18 = puVar15[-2];
              uVar20 = puVar15[1];
              uVar19 = *puVar15;
              uVar13 = uVar13 - 4;
              puVar15 = puVar15 + 4;
              puVar16[-1] = *puVar4;
              puVar16[-2] = uVar18;
              puVar16[1] = uVar20;
              *puVar16 = uVar19;
              puVar16 = puVar16 + 4;
            } while (uVar13 != 0);
            puVar16 = puVar3 + uVar9;
            if (uVar8 == uVar9) goto LAB_006bbd50;
          }
          do {
            puVar15 = puVar16 + 1;
            *puVar16 = *puVar10;
            puVar16 = puVar15;
            puVar10 = puVar10 + 1;
          } while (puVar15 != puVar12);
        }
LAB_006bbd50:
        *param_1 = lVar7;
        param_1[1] = (long)puVar3;
        param_1[2] = (long)puVar12;
        param_1[3] = lVar7 + uVar6 * 8;
        free(puVar11);
        puVar16 = (undefined8 *)param_1[2];
      }
      else {
        lVar5 = (long)puVar10 - (long)puVar11 >> 3;
        lVar7 = lVar5 + 2;
        if (-2 < lVar5) {
          lVar7 = lVar5 + 1;
        }
        sVar2 = (long)puVar16 - (long)puVar10;
        if (sVar2 != 0) {
          memmove(puVar10 + -(lVar7 >> 1),puVar10,sVar2);
          puVar16 = (undefined8 *)param_1[1];
        }
        puVar15 = puVar16 + -(lVar7 >> 1);
        puVar16 = (undefined8 *)((long)(puVar10 + -(lVar7 >> 1)) + sVar2);
        param_1[1] = (long)puVar15;
        param_1[2] = (long)puVar16;
      }
    }
    *puVar16 = uVar14;
  }
  param_1[2] = param_1[2] + 8;
LAB_006bbd74:
  lVar7 = param_1[5];
  lVar5 = param_2[1];
  uVar14 = *param_2;
                    /* try { // try from 006bbd84 to 007bbd9b has its CatchHandler @ 006bc5a4 */
  puVar15 = (undefined8 *)
            (*(long *)(param_1[1] + ((ulong)(lVar7 + param_1[4]) >> 5 & 0x7fffffffffffff8)) +
            (lVar7 + param_1[4] & 0xffU) * 0x10);
  puVar15[1] = lVar5;
  *puVar15 = uVar14;
  if (lVar5 != 0) {
    FUN_0086d320(1,lVar5 + 8);
    lVar7 = param_1[5];
  }
  param_1[5] = lVar7 + 1;
  return;
}


/* ELF VA 0x005bbf24 | FUN_006bbf24 */

void FUN_006bbf24(long *param_1)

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


/* ELF VA 0x005bbf80 | FUN_006bbf80 */

void FUN_006bbf80(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  uVar7 = *(ulong *)(param_1 + 0x78);
  lVar5 = *(long *)(param_1 + 0x60);
  lVar6 = *(long *)(param_1 + 0x68);
  plVar3 = (long *)(lVar5 + (uVar7 >> 8) * 8);
  if (lVar6 == lVar5) {
    auVar12._8_8_ = 0;
    auVar12._0_8_ = plVar3;
  }
  else {
    uVar1 = *(long *)(param_1 + 0x80) + uVar7;
    plVar8 = (long *)(*plVar3 + (uVar7 & 0xff) * 0x10);
    plVar4 = (long *)(*(long *)(lVar5 + (uVar1 >> 5 & 0x7fffffffffffff8)) + (uVar1 & 0xff) * 0x10);
    plVar9 = plVar3;
    if (plVar8 != plVar4) {
      do {
        lVar10 = *(long *)(*plVar8 + 0x10);
        if (lVar10 != 0) {
          param_2 = (param_2 + *(long *)(lVar10 + 0x18)) - *(long *)(lVar10 + 0x10);
        }
        plVar8 = plVar8 + 2;
        if ((long)plVar8 - *plVar9 == 0x1000) {
          plVar9 = plVar9 + 1;
          plVar8 = (long *)*plVar9;
                    /* try { // try from 006bc014 to 007bc077 has its CatchHandler @ 006bc4cc */
        }
      } while (plVar8 != plVar4);
      if (lVar6 == lVar5) {
        auVar12._8_8_ = 0;
        auVar12._0_8_ = plVar3;
        goto LAB_006bc044;
      }
    }
    auVar12._8_8_ = *plVar3 + (uVar7 & 0xff) * 0x10;
    auVar12._0_8_ = plVar3;
  }
LAB_006bc044:
  plVar3 = auVar12._8_8_;
  uVar7 = *(long *)(param_1 + 0x78) + *(ulong *)(param_1 + 0x80);
  plVar8 = plVar3;
  auVar2 = auVar12;
  if (lVar6 != lVar5) goto LAB_006bc090;
LAB_006bc0b4:
  plVar8 = auVar2._8_8_;
  auVar12._8_8_ = plVar3;
  auVar12._0_8_ = auVar2._0_8_;
  if (plVar8 == (long *)0x0) {
                    /* try { // try from 006bc170 to 007bc17b has its CatchHandler @ 006bc4fc */
    return;
  }
  do {
    plVar4 = auVar12._0_8_;
    lVar10 = *plVar8;
    if (*(char *)(lVar10 + 0x38) == '\0') {
      lVar11 = *(long *)(lVar10 + 0x10);
      if (lVar11 == 0) {
        uVar1 = (ulong)(*(byte *)(lVar10 + 0x20) >> 1);
        if ((*(byte *)(lVar10 + 0x20) & 1) != 0) {
          uVar1 = *(ulong *)(lVar10 + 0x28);
        }
        if ((uVar1 == 0) ||
           ((*(long *)(lVar10 + 8) != 0 && (*(long *)(*(long *)(lVar10 + 8) + 8) == 0))))
        goto LAB_006bc138;
      }
      else if (((*(long *)(lVar10 + 0x18) != 0) && (*(long *)(*(long *)(lVar10 + 0x18) + 8) == 0))
              && ((0x2000000 < param_2 || 4 < *(ulong *)(param_1 + 0x80) ||
                  ((*(long *)(lVar10 + 8) != 0 && (*(long *)(*(long *)(lVar10 + 8) + 8) == 0)))))) {
        param_2 = (param_2 - *(long *)(lVar11 + 0x18)) + *(long *)(lVar11 + 0x10);
LAB_006bc138:
        auVar12 = FUN_006bae84(param_1 + 0x58,plVar4);
        lVar5 = *(long *)(param_1 + 0x60);
        lVar6 = *(long *)(param_1 + 0x68);
        goto LAB_006bc044;
      }
    }
    plVar3 = (long *)(auVar12._8_8_ + 0x10);
    plVar8 = plVar8 + 2;
    if ((long *)(*plVar4 + 0x1000) == plVar3) {
      plVar4 = plVar4 + 1;
      plVar3 = (long *)*plVar4;
      plVar8 = plVar3;
                    /* try { // try from 006bc0a8 to 007bc16f has its CatchHandler @ 006bc5ac */
    }
    auVar2._8_8_ = plVar8;
    auVar2._0_8_ = plVar4;
    auVar12._8_8_ = plVar3;
    auVar12._0_8_ = plVar4;
    if (lVar6 == lVar5) goto LAB_006bc0b4;
LAB_006bc090:
    if (plVar8 == (long *)(*(long *)(lVar5 + (uVar7 >> 8) * 8) + (uVar7 & 0xff) * 0x10)) {
      return;
    }
  } while( true );
}


/* ELF VA 0x005bc174 | FUN_006bc174 */

void FUN_006bc174(long *param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  
                    /* try { // try from 006bc194 to 007bc197 has its CatchHandler @ 006bc4c8 */
  if (((DAT_00985e90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985e90), iVar2 != 0)) {
    FUN_006bf30c();
    __cxa_atexit(FUN_006bf450,&DAT_009861b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985e90);
  }
  FUN_00828d90(&DAT_009861b8);
  if (DAT_00986220 != DAT_00986218) {
    plVar3 = (long *)(DAT_00986218 + (DAT_00986230 >> 8) * 8);
    plVar4 = (long *)(*plVar3 + (DAT_00986230 & 0xff) * 0x10);
    plVar1 = (long *)(*(long *)(DAT_00986218 +
                               (DAT_00986238 + DAT_00986230 >> 5 & 0x7fffffffffffff8)) +
                     (DAT_00986238 + DAT_00986230 & 0xff) * 0x10);
    if (plVar4 != plVar1) {
      do {
        if ((*(long *)*plVar4 == *param_1) && ((char)((long *)*plVar4)[7] == '\0')) {
          FUN_006bae84(&DAT_00986210);
          break;
        }
                    /* try { // try from 006bc214 to 007bc217 has its CatchHandler @ 006bc4e4 */
        plVar4 = plVar4 + 2;
        if ((long)plVar4 - *plVar3 == 0x1000) {
          plVar3 = plVar3 + 1;
          plVar4 = (long *)*plVar3;
        }
      } while (plVar4 != plVar1);
    }
  }
  FUN_00828dbc(&DAT_009861b8);
  return;
}


/* ELF VA 0x005bc2c0 | FUN_006bc2c0 */

void FUN_006bc2c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006bc2ec to 007bc2f7 has its CatchHandler @ 006bc48c */
  uStack_68 = 0xba1d71cfdb235720;
  local_70 = 0xbf1d70cfd1236b21;
  uStack_58 = 0xd14d123fdb236621;
  uStack_60 = 0xbf1d7ecfd8236021;
  uStack_48 = 0x70;
  local_50 = 0xd04d129cb4720444;
  uStack_3f = 0xf1b91d78cfd02361;
  uStack_47 = 0xbf1d7fcf454305;
  uStack_40 = 0x21;
  uStack_88 = 0xb81d48ced8235520;
  local_90 = 0xb41d71cfd0236821;
  uStack_78 = 0xbe1de39fb446054d;
  uStack_80 = 0xd17a13afb57304d1;
  if (((DAT_00985d50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985d50), iVar2 != 0)) {
                    /* try { // try from 006bc35c to 007bc367 has its CatchHandler @ 006bc464 */
    FUN_006bc3b0(&DAT_009860f8,&local_90);
    __cxa_atexit(FUN_006bc688,&DAT_009860f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985d50);
  }
                    /* try { // try from 006bc324 to 007bc32f has its CatchHandler @ 006bc478 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bc3b0 | FUN_006bc3b0 */

void FUN_006bc3b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x59] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 006bc3cc to 007bc3d7 has its CatchHandler @ 006bc43c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 006bc404 to 007bc40f has its CatchHandler @ 006bc428 */
  param_1[9] = param_2[9];
                    /* try { // try from 006bc410 to 007bc5e7 has its CatchHandler @ 006ba778 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 006bc404 with catch @ 006bc428 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 006bc3cc with catch @ 006bc43c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 006bc394 with catch @ 006bc450 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 006bc35c with catch @ 006bc464 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 006bc324 with catch @ 006bc478 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 006bc2ec with catch @ 006bc48c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 006bc2b4 with catch @ 006bc4a0 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 006bbbd0 with catch @ 006bc4b4 */
                    /* catch() { ... } // from try @ 006bbbfc with catch @ 006bc4b8 */
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 006bbc58 with catch @ 006bc4bc */
                    /* catch() { ... } // from try @ 006bbb34 with catch @ 006bc4c0 */
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 006bbacc with catch @ 006bc4c4 */
                    /* catch() { ... } // from try @ 006bc194 with catch @ 006bc4c8 */
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 006bc014 with catch @ 006bc4cc */
                    /* catch() { ... } // from try @ 006bbef4 with catch @ 006bc4d0 */
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 006bba84 with catch @ 006bc4d4 */
                    /* catch() { ... } // from try @ 006bbb20 with catch @ 006bc4d8 */
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 006bb198 with catch @ 006bc4dc */
                    /* catch() { ... } // from try @ 006baffc with catch @ 006bc4e0 */
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 006bc214 with catch @ 006bc4e4 */
                    /* catch() { ... } // from try @ 006bbed8 with catch @ 006bc4e8 */
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 006bbe9c with catch @ 006bc4ec */
                    /* catch() { ... } // from try @ 006bb510 with catch @ 006bc4f0 */
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 006bbb3c with catch @ 006bc4f4 */
                    /* catch() { ... } // from try @ 006bb030 with catch @ 006bc4f8 */
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 006bc170 with catch @ 006bc4fc */
                    /* catch() { ... } // from try @ 006bbee4 with catch @ 006bc500 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 006bbe04 with catch @ 006bc514 */
                    /* catch() { ... } // from try @ 006bb740 with catch @ 006bc518
                       catch() { ... } // from try @ 006bb944 with catch @ 006bc518 */
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 006bb5f8 with catch @ 006bc51c */
                    /* catch() { ... } // from try @ 006bb5c0 with catch @ 006bc520 */
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 006bb584 with catch @ 006bc524 */
                    /* catch() { ... } // from try @ 006bb54c with catch @ 006bc528 */
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 006bb4c8 with catch @ 006bc52c */
                    /* catch() { ... } // from try @ 006bb2cc with catch @ 006bc530 */
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 006bac34 with catch @ 006bc534 */
                    /* catch() { ... } // from try @ 006bac28 with catch @ 006bc538 */
  param_1[0x2f] = param_2[0x2f];
                    /* catch() { ... } // from try @ 006bae58 with catch @ 006bc53c */
                    /* catch() { ... } // from try @ 006bb354 with catch @ 006bc540 */
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 006bb338 with catch @ 006bc544 */
                    /* catch() { ... } // from try @ 006bbaa8 with catch @ 006bc548 */
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 006bbb7c with catch @ 006bc54c */
                    /* catch() { ... } // from try @ 006bb318 with catch @ 006bc550 */
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 006baa4c with catch @ 006bc554 */
                    /* catch() { ... } // from try @ 006bb828 with catch @ 006bc558
                       catch() { ... } // from try @ 006bba2c with catch @ 006bc558 */
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 006bb7ec with catch @ 006bc55c
                       catch() { ... } // from try @ 006bb9f0 with catch @ 006bc55c */
                    /* catch() { ... } // from try @ 006bb7b0 with catch @ 006bc560
                       catch() { ... } // from try @ 006bb9b8 with catch @ 006bc560 */
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 006bb778 with catch @ 006bc564
                       catch() { ... } // from try @ 006bb980 with catch @ 006bc564 */
                    /* catch() { ... } // from try @ 006bb6f8 with catch @ 006bc568
                       catch() { ... } // from try @ 006bb8fc with catch @ 006bc568 */
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 006bb238 with catch @ 006bc56c */
                    /* catch() { ... } // from try @ 006bae3c with catch @ 006bc570 */
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 006bad78 with catch @ 006bc574 */
                    /* catch() { ... } // from try @ 006bac54 with catch @ 006bc578 */
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 006bac40 with catch @ 006bc57c */
                    /* catch() { ... } // from try @ 006baf00 with catch @ 006bc580 */
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 006bab88 with catch @ 006bc584 */
                    /* catch() { ... } // from try @ 006bab64 with catch @ 006bc588 */
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 006bab30 with catch @ 006bc58c */
                    /* catch() { ... } // from try @ 006baba4 with catch @ 006bc590
                       catch() { ... } // from try @ 006bb37c with catch @ 006bc590 */
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 006ba9d8 with catch @ 006bc594 */
                    /* catch() { ... } // from try @ 006ba9c4 with catch @ 006bc598
                       catch() { ... } // from try @ 006ba9e8 with catch @ 006bc598 */
  param_1[0x3b] = param_2[0x3b];
                    /* catch() { ... } // from try @ 006ba98c with catch @ 006bc59c */
                    /* catch() { ... } // from try @ 006ba834 with catch @ 006bc5a0 */
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 006bbd84 with catch @ 006bc5a4 */
                    /* catch() { ... } // from try @ 006ba85c with catch @ 006bc5a8 */
  param_1[0x3d] = param_2[0x3d];
                    /* catch() { ... } // from try @ 006bc0a8 with catch @ 006bc5ac */
                    /* catch() { ... } // from try @ 006baca4 with catch @ 006bc5b0 */
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 006badb8 with catch @ 006bc5b4
                       catch() { ... } // from try @ 006bae70 with catch @ 006bc5b4
                       catch() { ... } // from try @ 006bb1bc with catch @ 006bc5b4 */
                    /* catch() { ... } // from try @ 006ba7c8 with catch @ 006bc5b8 */
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 006ba7e4 with catch @ 006bc5bc
                       catch() { ... } // from try @ 006ba888 with catch @ 006bc5bc */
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
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  return;
}


/* ELF VA 0x005bc688 | FUN_006bc688 */

void FUN_006bc688(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x51) = 0;
  *(undefined8 *)((long)param_1 + 0x49) = 0;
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


/* ELF VA 0x005bc6a4 | FUN_006bc6a4 */

void FUN_006bc6a4(void *param_1)

{
  FUN_00850f64();
  free(param_1);
  return;
}


/* ELF VA 0x005bc6d0 | FUN_006bc6d0 */

void FUN_006bc6d0(void)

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
  uStack_48 = 0xa2a1f68e3c7da8ed;
  local_50 = 0xb4fcbc943161a8ec;
  uStack_38 = 0xa3f691326ba8e2;
  uStack_40 = 0xe8a0be9e257aa8fc;
  local_31 = 0xa6;
  uStack_30 = 0xd3a8993660abf6;
  if (((DAT_00985d68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985d68), iVar2 != 0)) {
    FUN_006bc7b0(&DAT_00985ec0,&local_50);
    __cxa_atexit(FUN_006bc8f8,&DAT_00985ec0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985d68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bc7b0 | FUN_006bc7b0 */

void FUN_006bc7b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005bc8f8 | FUN_006bc8f8 */

void FUN_006bc8f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005bc90c | FUN_006bc90c */

void FUN_006bc90c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
                    /* try { // try from 006bc918 to 007bc91f has its CatchHandler @ 006bfa78 */
                    /* try { // try from 006bc920 to 007bc977 has its CatchHandler @ 006bc794 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xfd;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xdb;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0xc7d3dbfd570fc78f;
    *param_1 = *param_1 ^ 0xc7d3dbfd570fc78f;
    param_1[3] = param_1[3] ^ 0xc7d3dbfd570fc78f;
    param_1[2] = param_1[2] ^ 0xc7d3dbfd570fc78f;
                    /* try { // try from 006bc978 to 007bc97b has its CatchHandler @ 006bfa44 */
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x570fc78f;
  }
                    /* try { // try from 006bc97c to 007bca2f has its CatchHandler @ 006bc794 */
  return;
}


/* ELF VA 0x005bc980 | FUN_006bc980 */

void FUN_006bc980(void)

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
  uStack_48 = 0x21deb58755a1fa43;
  local_50 = 0x21dfb51737f30b43;
  uStack_38 = 0xe731f39523;
  uStack_40 = 0x4db545825590fb4d;
  local_33 = 0x4ab5d0;
  uStack_30 = 0x373cf39e23;
  uStack_68 = 0x4cb5e9e63ef39523;
  local_70 = 0x43b5d9e73df3aa22;
  uStack_58 = 0x21dfb58c55a8fa72;
  uStack_60 = 0x20e4b4170af29b23;
  if (((DAT_00985d80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985d80), iVar2 != 0)) {
    FUN_006bca68(&DAT_00985fb0,&local_70);
    __cxa_atexit(FUN_006bcca0,&DAT_00985fb0,&PTR_LOOP_008764b0);
                    /* try { // try from 006bca30 to 007bca3f has its CatchHandler @ 006bfa0c */
    FUN_00850a04(&DAT_00985d80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bca68 | FUN_006bca68 */

void FUN_006bca68(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 006bca70 to 007bca77 has its CatchHandler @ 006bfa00 */
  param_1[0x45] = 1;
  *param_1 = *param_2;
                    /* try { // try from 006bca80 to 007bca8f has its CatchHandler @ 006bf9fc */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 006bca94 to 007bcaaf has its CatchHandler @ 006bf9c0 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 006bcad0 to 007bcad7 has its CatchHandler @ 006bfa64 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 006bcad8 to 007bccbf has its CatchHandler @ 006bc794 */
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
  return;
}


/* ELF VA 0x005bcca0 | FUN_006bcca0 */

void FUN_006bcca0(undefined8 *param_1)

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


/* ELF VA 0x005bccb8 | FUN_006bccb8 */

void FUN_006bccb8(void)

{
  int iVar1;
  
                    /* try { // try from 006bccc0 to 007bccc7 has its CatchHandler @ 006bfde4 */
                    /* try { // try from 006bccc8 to 007bcd73 has its CatchHandler @ 006bc794 */
  if (((DAT_00985d98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985d98), iVar1 != 0)) {
    DAT_00985d22 = 1;
    DAT_00985d20 = 0x9162;
    __cxa_atexit(FUN_006bcd3c,&DAT_00985d20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985d98);
    return;
  }
  return;
}


/* ELF VA 0x005bcd3c | FUN_006bcd3c */

void FUN_006bcd3c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005bcd48 | FUN_006bcd48 */

void FUN_006bcd48(void)

{
  int iVar1;
  
  if (((DAT_00985db0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985db0), iVar1 != 0)) {
                    /* try { // try from 006bcdac to 007bcdb3 has its CatchHandler @ 006bfe0c */
    DAT_00985d24 = 0x4714f361;
    DAT_00985d28 = 0x117;
    __cxa_atexit(FUN_006bce10,&DAT_00985d24,&PTR_LOOP_008764b0);
                    /* try { // try from 006bcdc4 to 007bcdcb has its CatchHandler @ 006bfe10 */
                    /* try { // try from 006bcdcc to 007bcde7 has its CatchHandler @ 006bc794 */
    FUN_00850a04(&DAT_00985db0);
    return;
  }
                    /* try { // try from 006bcd74 to 007bcd83 has its CatchHandler @ 006bfdf0 */
  return;
}


/* ELF VA 0x005bcdd0 | FUN_006bcdd0 */

void FUN_006bcdd0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 006bcde8 to 007bce3b has its CatchHandler @ 006bfe80 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x17;
    *param_1 = *param_1 ^ 0x297d914f;
  }
  return;
}


/* ELF VA 0x005bce10 | FUN_006bce10 */

void FUN_006bce10(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005bce20 | FUN_006bce20 */

void FUN_006bce20(void)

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
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x28c09c3dbaa9d007;
  local_60 = 0x18c1933db9a9e706;
  uStack_48 = 0x6dd6fab456;
  uStack_50 = 0x72a4f16dd659dc07;
                    /* try { // try from 006bce60 to 007bce67 has its CatchHandler @ 006bfab4 */
  uStack_3b = 0xedbfa9de0716c195;
  local_43 = 0x8390f0;
  uStack_40 = 0x3db9a9d907;
  uStack_78 = 0x7390f055d7c6b567;
  local_80 = 0x73a6f1cdb2a9d807;
  uStack_68 = 0x1dc1923db3a9db07;
  uStack_70 = 0x1cc10161d6fbb467;
  if (((DAT_00985dc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985dc8), iVar2 != 0)) {
                    /* try { // try from 006bcea8 to 007bceaf has its CatchHandler @ 006bf9bc */
    FUN_006bcf08(&DAT_00986048,&local_80);
    __cxa_atexit(FUN_006bd180,&DAT_00986048,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985dc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bcf08 | FUN_006bcf08 */

void FUN_006bcf08(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 006bcf3c to 007bcf43 has its CatchHandler @ 006bfa4c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 006bcf80 to 007bcf8f has its CatchHandler @ 006bf9a0 */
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
                    /* try { // try from 006bd024 to 007bd02f has its CatchHandler @ 006bfea4 */
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 006bd030 to 007bd04b has its CatchHandler @ 006bfe64 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 006bd058 to 007bd11b has its CatchHandler @ 006bfea4 */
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
                    /* try { // try from 006bd128 to 007bd12f has its CatchHandler @ 006bfaac */
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 006bd130 to 007bd163 has its CatchHandler @ 006bc794 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
                    /* try { // try from 006bd164 to 007bd173 has its CatchHandler @ 006bf988 */
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  return;
}


/* ELF VA 0x005bd180 | FUN_006bd180 */

void FUN_006bd180(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x45) = 0;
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


/* ELF VA 0x005bd198 | FUN_006bd198 */

void FUN_006bd198(void)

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
  uStack_48 = 0xceadf6d61ceb4c5d;
  local_50 = 0xd8f0bccc11f74c5c;
  uStack_38 = 0xaff6c912fd4c52;
  uStack_40 = 0x84acbec605ec4c4c;
  local_31 = 0xca;
  uStack_30 = 0xdfa8c116f64f46;
  if (((DAT_00985de0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985de0), iVar2 != 0)) {
    FUN_006bd278(&DAT_00985ee8,&local_50);
                    /* try { // try from 006bd228 to 007bd233 has its CatchHandler @ 006bf964 */
    __cxa_atexit(FUN_006bd3c0,&DAT_00985ee8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985de0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bd278 | FUN_006bd278 */

void FUN_006bd278(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005bd3c0 | FUN_006bd3c0 */

void FUN_006bd3c0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005bd3d4 | FUN_006bd3d4 */

void FUN_006bd3d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xdb;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xa5;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xdf;
    param_1[1] = param_1[1] ^ 0xabdfdba57799233f;
    *param_1 = *param_1 ^ 0xabdfdba57799233f;
    param_1[3] = param_1[3] ^ 0xabdfdba57799233f;
    param_1[2] = param_1[2] ^ 0xabdfdba57799233f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x7799233f;
  }
  return;
}


/* ELF VA 0x005bd448 | FUN_006bd448 */

void FUN_006bd448(void)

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
  
                    /* try { // try from 006bd44c to 007bd457 has its CatchHandler @ 006bfa94 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x458e8d4da90f1413;
  local_50 = 0x458f8dddcb5de513;
  uStack_38 = 0x2dcd5d7b73;
  uStack_40 = 0x29e57d48a93e151d;
  local_33 = 0x2ee5e8;
  uStack_30 = 0xfdc05d7073;
  uStack_68 = 0x28e5d12cc25d7b73;
  local_70 = 0x27e5e12dc15d4472;
  uStack_58 = 0x458f8d46a9061422;
  uStack_60 = 0x44b48cddf65c7573;
                    /* try { // try from 006bd4c8 to 007bd4d3 has its CatchHandler @ 006bf95c */
  if (((DAT_00985df8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985df8), iVar2 != 0)) {
    FUN_006bd530(&DAT_00986000,&local_70);
    __cxa_atexit(FUN_006bd768,&DAT_00986000,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985df8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bd530 | FUN_006bd530 */

void FUN_006bd530(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x45] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 006bd568 to 007bd573 has its CatchHandler @ 006bf8e8 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 006bd5a0 to 007bd5ab has its CatchHandler @ 006bf8d4 */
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
                    /* try { // try from 006bd694 to 007bd69b has its CatchHandler @ 006bfb48 */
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
                    /* try { // try from 006bd72c to 007bd733 has its CatchHandler @ 006bfab0 */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  return;
}


/* ELF VA 0x005bd768 | FUN_006bd768 */

void FUN_006bd768(undefined8 *param_1)

{
                    /* try { // try from 006bd76c to 007bd77b has its CatchHandler @ 006bfb4c */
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


/* ELF VA 0x005bd780 | FUN_006bd780 */

void FUN_006bd780(void)

{
  int iVar1;
  
  if (((DAT_00985e10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985e10), iVar1 != 0)) {
                    /* try { // try from 006bd7d0 to 007bd7df has its CatchHandler @ 006bff34 */
                    /* try { // try from 006bd7e0 to 007bd7ff has its CatchHandler @ 006bff20 */
    DAT_00985d2c = 0x13d2973f;
    DAT_00985d30 = 0x101;
    __cxa_atexit(FUN_00399944,&DAT_00985d2c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985e10);
    return;
  }
  return;
}


/* ELF VA 0x005bd808 | FUN_006bd808 */

void FUN_006bd808(void)

{
  int iVar1;
  
                    /* try { // try from 006bd80c to 007bd81b has its CatchHandler @ 006bff34 */
  if (((DAT_00985e28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985e28), iVar1 != 0)) {
    DAT_00985ea4 = 1;
    DAT_00985e98 = 0xb631c0354e89c421;
    DAT_00985ea0 = 0x7d96cc29;
    __cxa_atexit(FUN_006bd8dc,&DAT_00985e98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985e28);
    return;
  }
  return;
}


/* ELF VA 0x005bd898 | FUN_006bd898 */

void FUN_006bd898(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x8107f5017dbbf511;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7dbbf511;
  }
  return;
}


/* ELF VA 0x005bd8dc | FUN_006bd8dc */

void FUN_006bd8dc(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005bd8ec | FUN_006bd8ec */

void FUN_006bd8ec(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x49a2e505ebf59ba4;
  local_70 = 0x4931b7608e9bf6cb;
  uStack_58 = 0x49ace50cebfe9ba0;
  uStack_60 = 0x49a3e50febc99aa5;
  local_30 = 0x4ba3;
  uStack_48 = 0x19c0b660ba9afecb;
  local_50 = 0x19c0150febf89ba5;
  uStack_38 = 0x49aae504ebff9ba5;
  uStack_40 = 0x49ade5918b9bcaca;
  if (((DAT_00985e40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985e40), iVar2 != 0)) {
    FUN_006bd9d8(&DAT_00985f10,&local_70);
    __cxa_atexit(FUN_006bdbf8,&DAT_00985f10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985e40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bd9d8 | FUN_006bd9d8 */

void FUN_006bd9d8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x42] = 1;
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
  return;
}


/* ELF VA 0x005bdbf8 | FUN_006bdbf8 */

void FUN_006bdbf8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 8) = 0;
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


/* ELF VA 0x005bdc10 | FUN_006bdc10 */

void FUN_006bdc10(ulong *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 uStack_151;
  undefined1 auStack_150 [31];
  undefined1 uStack_131;
  undefined1 auStack_130 [31];
  undefined1 uStack_111;
  undefined1 auStack_110 [31];
  undefined1 uStack_f1;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar7 = *param_1;
  if (param_3 < param_2) {
LAB_006bdc80:
    puVar4 = (undefined8 *)FUN_0086ac5c(0x10);
                    /* try { // try from 006bdc90 to 007bdc97 has its CatchHandler @ 006bfecc */
    uVar5 = FUN_006bdfd0(&uStack_f1);
    FUN_0082756c(auStack_110,uVar7 >> 10);
                    /* try { // try from 006bdcb0 to 007bdd27 has its CatchHandler @ 006bfed8 */
    puVar6 = (undefined8 *)FUN_00825c74(auStack_110,0,uVar5);
    local_e0 = puVar6[2];
    uStack_e8 = puVar6[1];
    local_f0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    uVar5 = FUN_006be094(&uStack_111);
    puVar6 = (undefined8 *)FUN_00826470(&local_f0,uVar5);
    local_c0 = puVar6[2];
    uStack_c8 = puVar6[1];
    local_d0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    FUN_0082756c(auStack_130,param_2 >> 10);
    FUN_002c3234(auStack_b8,&local_d0,auStack_130);
    uVar5 = FUN_006be15c(&uStack_131);
    puVar6 = (undefined8 *)FUN_00826470(auStack_b8,uVar5);
    local_90 = puVar6[2];
    uStack_98 = puVar6[1];
    local_a0 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    FUN_0082756c(auStack_150,param_3 >> 10);
    FUN_002c3234(auStack_88,&local_a0,auStack_150);
    uVar5 = FUN_006be220(&uStack_151);
    puVar6 = (undefined8 *)FUN_00826470(auStack_88,uVar5);
    local_60 = puVar6[2];
    uStack_68 = puVar6[1];
    local_70 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    FUN_00825718(puVar4,&local_70);
                    /* try { // try from 006bddb4 to 007bddf7 has its CatchHandler @ 006bff40 */
    *puVar4 = &PTR_FUN_00878750;
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar4,&PTR_PTR_00878700,FUN_00850f64);
    }
  }
  else {
    do {
      if (param_3 - param_2 < uVar7) goto LAB_006bdc80;
                    /* try { // try from 006bdc60 to 007bdc6b has its CatchHandler @ 006bfec0 */
      uVar3 = FUN_0086d1c0(uVar7,uVar7 + param_2,param_1);
      bVar2 = uVar3 != uVar7;
      uVar7 = uVar3;
    } while (bVar2);
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bdfd0 | FUN_006bdfd0 */

void FUN_006bdfd0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006bdff8 to 007be007 has its CatchHandler @ 006bf918 */
  if (((DAT_00985c60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985c60), iVar2 != 0)) {
    uVar3 = FUN_006be2e8(&uStack_39);
    FUN_006be548();
    DAT_00985c58 = uVar3;
    FUN_00850a04(&DAT_00985c60);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 006be030 to 007be033 has its CatchHandler @ 006bf930 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00985c58);
}


/* ELF VA 0x005be094 | FUN_006be094 */

void FUN_006be094(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 006be0ac to 007be19b has its CatchHandler @ 006bfaa8 */
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00985ca8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_00985ca8);
    if (iVar2 != 0) {
      FUN_006be5a4(&uStack_29);
      DAT_00985ca0 = FUN_006be638();
      FUN_00850a04(&DAT_00985ca8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00985ca0);
}


/* ELF VA 0x005be15c | FUN_006be15c */

void FUN_006be15c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00985cd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985cd0), iVar2 != 0)) {
    uVar3 = FUN_006be69c(&uStack_39);
                    /* try { // try from 006be1d8 to 007be1e3 has its CatchHandler @ 006bf998 */
    FUN_002d7210();
    DAT_00985cc8 = uVar3;
    FUN_00850a04(&DAT_00985cd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 006be1b4 to 007be1bb has its CatchHandler @ 006bf99c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00985cc8);
}


/* ELF VA 0x005be220 | FUN_006be220 */

void FUN_006be220(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00985d00 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_00985d00);
    if (iVar2 != 0) {
      FUN_006be788(&uStack_29);
      DAT_00985cf8 = FUN_006be818();
      FUN_00850a04(&DAT_00985d00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00985cf8);
}


/* ELF VA 0x005be2e8 | FUN_006be2e8 */

undefined * FUN_006be2e8(void)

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
  uStack_58 = 0x38d7fd1909190e3f;
  local_60 = 0x32d769f30f19293f;
  uStack_48 = 0x393e;
  uStack_50 = 0x5d652f20d19053f;
  uStack_3e = 0xb5c7a7b70da16046;
  local_46 = 0x57b70d9461e9;
  uStack_40 = 0x6452;
                    /* try { // try from 006be32c to 007be337 has its CatchHandler @ 006bfb44 */
                    /* try { // try from 006be368 to 007be3b7 has its CatchHandler @ 006bfe1c */
  if (((DAT_00985c98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985c98), iVar2 != 0)) {
    FUN_006be3d4(&DAT_00985c68,&local_60);
    __cxa_atexit(FUN_006be534,&DAT_00985c68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985c98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00985c68;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005be3d4 | FUN_006be3d4 */

void FUN_006be3d4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006be488 to 007be493 has its CatchHandler @ 006bfb18 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 006be4ac to 007be4b3 has its CatchHandler @ 006bfb24 */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 006be4b4 to 007be5c7 has its CatchHandler @ 006bc794 */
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


/* ELF VA 0x005be534 | FUN_006be534 */

void FUN_006be534(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005be548 | FUN_006be548 */

void FUN_006be548(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xef;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xb5;
    param_1[1] = param_1[1] ^ 0x8707dd23b1c9b5ef;
    *param_1 = *param_1 ^ 0x8707dd23b1c9b5ef;
    param_1[3] = param_1[3] ^ 0x8707dd23b1c9b5ef;
    param_1[2] = param_1[2] ^ 0x8707dd23b1c9b5ef;
    param_1[4] = param_1[4] ^ 0x8707dd23b1c9b5ef;
  }
  return;
}


/* ELF VA 0x005be5a4 | FUN_006be5a4 */

undefined8 * FUN_006be5a4(void)

{
  int iVar1;
  
  if (((DAT_00985cc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985cc0), iVar1 != 0)) {
                    /* try { // try from 006be600 to 007be607 has its CatchHandler @ 006be9a0 */
    DAT_00985cb0 = 0xa7960d9b615365cf;
    DAT_00985cb8 = 0x1c995c4;
    __cxa_atexit(FUN_006be68c,&DAT_00985cb0,&PTR_LOOP_008764b0);
                    /* try { // try from 006be618 to 007be61f has its CatchHandler @ 006be99c */
                    /* try { // try from 006be620 to 007be63f has its CatchHandler @ 006bc794 */
    FUN_00850a04(&DAT_00985cc0);
    return &DAT_00985cb0;
  }
                    /* try { // try from 006be5c8 to 007be5d7 has its CatchHandler @ 006be9ac */
  return &DAT_00985cb0;
}


/* ELF VA 0x005be638 | FUN_006be638 */

void FUN_006be638(ulong *param_1)

{
                    /* try { // try from 006be640 to 007be68b has its CatchHandler @ 006be9d4 */
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xef;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb5;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xc9;
    *param_1 = *param_1 ^ 0x8707dd23b1c9b5ef;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x005be68c | FUN_006be68c */

void FUN_006be68c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005be69c | FUN_006be69c */

undefined * FUN_006be69c(void)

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
  uStack_38 = 0xb20da3607665cf;
  local_40 = 0xab960d9b615365cf;
  uStack_31 = 0x57;
  uStack_30 = 0x7fd98617c655b;
  if (((DAT_00985cf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985cf0), iVar2 != 0)) {
    FUN_002d7138(&DAT_00985cd8,&local_40);
                    /* try { // try from 006be730 to 007be737 has its CatchHandler @ 006be9c8 */
    __cxa_atexit(FUN_002d7200,&DAT_00985cd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985cf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00985cd8;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006be784 to 007be787 has its CatchHandler @ 006bf8bc */
  __stack_chk_fail();
}


/* ELF VA 0x005be788 | FUN_006be788 */

undefined8 * FUN_006be788(void)

{
  int iVar1;
  
  if (((DAT_00985d18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985d18), iVar1 != 0)) {
    DAT_00985d08 = 0xae960d9b615365cf;
    DAT_00985d10 = 0x1ef;
    __cxa_atexit(FUN_006be84c,&DAT_00985d08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985d18);
                    /* try { // try from 006be804 to 007be80f has its CatchHandler @ 006bf8a4 */
    return &DAT_00985d08;
  }
  return &DAT_00985d08;
}


/* ELF VA 0x005be818 | FUN_006be818 */

void FUN_006be818(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 006be83c to 007be847 has its CatchHandler @ 006bf88c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xef;
    *param_1 = *param_1 ^ 0x8707dd23b1c9b5ef;
  }
  return;
}


/* ELF VA 0x005be84c | FUN_006be84c */

void FUN_006be84c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005be85c | FUN_006be85c */

void FUN_006be85c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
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
  
                    /* try { // try from 006be874 to 007be87b has its CatchHandler @ 006be9c8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 006be87c to 007be88b has its CatchHandler @ 006bc794 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006be88c to 007be89b has its CatchHandler @ 006be988 */
  uStack_68 = 0x37a3139d01192bf0;
  local_70 = 0x52f37cce6c48dac4;
  uStack_58 = 0x53c67dca6c48dac9;
  uStack_60 = 0x5353159d0619bea1;
  uStack_48 = 0x6d71db51;
  local_50 = 0x3ba3169d05192bc6;
  uStack_3c = 0xbd46daf052c87df5;
  uStack_44 = 0x53cf7dfa;
  uStack_40 = 0x6d74dbc4;
  uStack_88 = 0x31a3139d3f18b5a1;
  local_90 = 0x30a3199d0319b4a1;
  uStack_78 = 0x53f37c6d041980a0;
  uStack_80 = 0x3ea3109d0819b0a1;
                    /* try { // try from 006be8b0 to 007be8c7 has its CatchHandler @ 006be96c */
                    /* try { // try from 006be8d8 to 007be8e7 has its CatchHandler @ 006be984 */
  if (((DAT_00985e58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985e58), iVar2 != 0)) {
    FUN_006be94c(&DAT_00986158,&local_90);
                    /* try { // try from 006be8fc to 007be913 has its CatchHandler @ 006be968 */
    __cxa_atexit(FUN_006bec3c,&DAT_00986158,&PTR_LOOP_008764b0);
                    /* try { // try from 006be914 to 007be923 has its CatchHandler @ 006bc794 */
    FUN_00850a04(&DAT_00985e58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006be8c8 to 007be8d7 has its CatchHandler @ 006bc794 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006be948 to 007be95f has its CatchHandler @ 006be964 */
  __stack_chk_fail();
}


/* ELF VA 0x005be94c | FUN_006be94c */

void FUN_006be94c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 006be960 to 007bea13 has its CatchHandler @ 006bc794 */
                    /* catch() { ... } // from try @ 006be948 with catch @ 006be964 */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 006be8fc with catch @ 006be968 */
                    /* catch() { ... } // from try @ 006be8b0 with catch @ 006be96c */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 006be924 with catch @ 006be970 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 006be8d8 with catch @ 006be984 */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 006be88c with catch @ 006be988 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 006be618 with catch @ 006be99c */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 006be600 with catch @ 006be9a0 */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 006be5c8 with catch @ 006be9ac */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 006be730 with catch @ 006be9c8
                       catch() { ... } // from try @ 006be874 with catch @ 006be9c8 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 006be640 with catch @ 006be9d4 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 006bea14 to 007bea1b has its CatchHandler @ 006bf87c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 006bea24 to 007bea27 has its CatchHandler @ 006bf878 */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 006bea28 to 007bea53 has its CatchHandler @ 006bc794 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 006bea54 to 007bea5f has its CatchHandler @ 006bf878 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 006bea60 to 007bea63 has its CatchHandler @ 006bf874 */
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
                    /* try { // try from 006beaf8 to 007beb73 has its CatchHandler @ 006bfa90 */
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
                    /* try { // try from 006beba0 to 007beba3 has its CatchHandler @ 006bfabc */
                    /* try { // try from 006beba4 to 007bebfb has its CatchHandler @ 006bc794 */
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
                    /* try { // try from 006bebfc to 007bebff has its CatchHandler @ 006bf994 */
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  return;
}


/* ELF VA 0x005bec3c | FUN_006bec3c */

void FUN_006bec3c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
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


/* ELF VA 0x005bec58 | FUN_006bec58 */

void FUN_006bec58(void)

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
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 006bec68 to 007bec6b has its CatchHandler @ 006bf990 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x919077c4da92bb76;
  local_60 = 0x619c77f4db9dbb75;
  uStack_48 = 0x6195776f8afeeb1a;
  uStack_50 = 0x32f8269ebeffeb1a;
  uStack_38 = 0xb100e41d48074b73;
  local_40 = 0x619277fadb9bbb75;
  uStack_78 = 0x20f8139fbdffde1b;
  local_80 = 0x31f8159fb5ffd41b;
  uStack_68 = 0x61ab76f1db9cbb7f;
  uStack_70 = 0x619777f0db0fd61b;
  if (((DAT_00985e70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985e70), iVar2 != 0)) {
    FUN_006bed40(&DAT_009860a0,&local_80);
    __cxa_atexit(FUN_006befd0,&DAT_009860a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985e70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bed40 | FUN_006bed40 */

void FUN_006bed40(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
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
                    /* try { // try from 006bedf0 to 007bedff has its CatchHandler @ 006bff4c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 006bee14 to 007bee2b has its CatchHandler @ 006bff18 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 006bee2c to 007bee3b has its CatchHandler @ 006bc794 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 006bee3c to 007bee4b has its CatchHandler @ 006bff1c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 006bee60 to 007bee77 has its CatchHandler @ 006bfeb8 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 006bee90 to 007bee97 has its CatchHandler @ 006bfebc */
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 006bee98 to 007beea3 has its CatchHandler @ 006bc794 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 006beea4 to 007beeb3 has its CatchHandler @ 006bfe28 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 006beec8 to 007beedf has its CatchHandler @ 006bfab8 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 006beee0 to 007beeef has its CatchHandler @ 006bc794 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 006beef0 to 007beeff has its CatchHandler @ 006bfaec */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 006bef14 to 007bef2b has its CatchHandler @ 006bfaa4 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 006bef2c to 007bef3b has its CatchHandler @ 006bc794 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* try { // try from 006bef3c to 007bef4b has its CatchHandler @ 006bfad8 */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
                    /* try { // try from 006bef60 to 007bef77 has its CatchHandler @ 006bfaa0 */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* try { // try from 006bef90 to 007bef97 has its CatchHandler @ 006bfde0 */
  param_1[0x48] = param_2[0x48];
                    /* try { // try from 006bef98 to 007befa3 has its CatchHandler @ 006bc794 */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* try { // try from 006befa4 to 007befb3 has its CatchHandler @ 006bfad4 */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
                    /* try { // try from 006befc8 to 007befdf has its CatchHandler @ 006bfa9c */
  param_1[0x4f] = param_2[0x4f];
  return;
}


/* ELF VA 0x005befd0 | FUN_006befd0 */

void FUN_006befd0(undefined8 *param_1)

{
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


/* ELF VA 0x005befe8 | FUN_006befe8 */

void FUN_006befe8(void)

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
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 006beff8 to 007befff has its CatchHandler @ 006bfddc */
                    /* try { // try from 006bf000 to 007bf00b has its CatchHandler @ 006bc794 */
  lVar1 = tpidr_el0;
                    /* try { // try from 006bf00c to 007bf01b has its CatchHandler @ 006bfac0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x9d72ef075f55c788;
  local_70 = 0x9de1bd623a3baae7;
  uStack_58 = 0x9d7cef0e5f5ec78c;
  uStack_60 = 0x9d73ef0d5f69c689;
  local_30 = 0x178f;
  uStack_48 = 0xcd10bc620e3aa2e7;
  local_50 = 0xcd101f0d5f58c789;
                    /* try { // try from 006bf030 to 007bf047 has its CatchHandler @ 006bfa98 */
  uStack_38 = 0x9d7aef065f5fc789;
  uStack_40 = 0x9d7def933f3b96e6;
                    /* try { // try from 006bf060 to 007bf067 has its CatchHandler @ 006bfb40 */
                    /* try { // try from 006bf068 to 007bf073 has its CatchHandler @ 006bc794 */
  if (((DAT_00985e88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985e88), iVar2 != 0)) {
                    /* try { // try from 006bf074 to 007bf083 has its CatchHandler @ 006bfa8c */
    FUN_006bf0d4(&DAT_00985f60,&local_70);
                    /* try { // try from 006bf098 to 007bf0af has its CatchHandler @ 006bfa48 */
    __cxa_atexit(FUN_006bf2f4,&DAT_00985f60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985e88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bf0d4 | FUN_006bf0d4 */

void FUN_006bf0d4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x42] = 1;
                    /* try { // try from 006bf0e4 to 007bf0fb has its CatchHandler @ 006bf968 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 006bf114 to 007bf11f has its CatchHandler @ 006bf848 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 006bf120 to 007bf163 has its CatchHandler @ 006bc794 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 006bf164 to 007bf167 has its CatchHandler @ 006bf828 */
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
                    /* try { // try from 006bf1e0 to 007bf1e7 has its CatchHandler @ 006bfa78 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 006bf1f8 to 007bf1fb has its CatchHandler @ 006bf808 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 006bf234 to 007bf23b has its CatchHandler @ 006bfa64 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 006bf250 to 007bf25b has its CatchHandler @ 006bf7f0 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 006bf284 to 007bf28f has its CatchHandler @ 006bf7d8 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* try { // try from 006bf2b8 to 007bf2c3 has its CatchHandler @ 006bf7c0 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* try { // try from 006bf2e8 to 007bf2f7 has its CatchHandler @ 006bf85c */
  param_1[0x41] = param_2[0x41];
  return;
}


/* ELF VA 0x005bf2f4 | FUN_006bf2f4 */

void FUN_006bf2f4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 8) = 0;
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


/* ELF VA 0x005bf30c | FUN_006bf30c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006bf30c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *__arg;
  long lVar4;
  
                    /* try { // try from 006bf320 to 007bf32b has its CatchHandler @ 006bf7a8 */
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uRam00000000009861c0 = 0;
  _DAT_009861b8 = 0;
  uRam00000000009861d0 = 0;
  _DAT_009861c8 = 0;
  _DAT_009861e0 = 0;
  _DAT_009861d8 = 0;
  uRam00000000009861f0 = 0;
  _DAT_009861e8 = 0;
  uRam0000000000986200 = 0;
  _DAT_009861f8 = 0;
  _DAT_00986210 = 0;
  _DAT_00986208 = 0;
  DAT_00986220 = 0;
  DAT_00986218 = 0;
  DAT_00986230 = 0;
  _DAT_00986228 = 0;
  _DAT_00986240 = 0;
  DAT_00986238 = 0;
  uRam0000000000986250 = 0;
  _DAT_00986248 = 0;
  uRam0000000000986260 = 0;
  _DAT_00986258 = 0;
                    /* try { // try from 006bf354 to 007bf35f has its CatchHandler @ 006bf790 */
  uRam0000000000986269 = 0;
  _DAT_00986261 = 0;
  uRam0000000000986268 = 0;
  uVar3 = FUN_0086ab34(8);
  FUN_008292c4();
  __arg = (undefined8 *)FUN_0086ab34(0x10);
  *__arg = uVar3;
  __arg[1] = &DAT_009861b8;
                    /* try { // try from 006bf388 to 007bf393 has its CatchHandler @ 006bf778 */
  iVar2 = pthread_create((pthread_t *)&DAT_00986278,(pthread_attr_t *)0x0,FUN_006bf688,__arg);
  if (iVar2 == 0) {
    if (*(long *)(lVar1 + 0x28) == lVar4) {
                    /* try { // try from 006bf3bc to 007bf3c7 has its CatchHandler @ 006bf760 */
      return;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == lVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_008284f4(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005bf450 | FUN_006bf450 */

void FUN_006bf450(long param_1)

{
                    /* try { // try from 006bf45c to 007bf467 has its CatchHandler @ 006bf718 */
  FUN_00828d90();
  *(undefined1 *)(param_1 + 0xb8) = 1;
  FUN_00828dbc(param_1);
  FUN_00828680(param_1 + 0x28);
  FUN_0082901c(param_1 + 0xc0);
  FUN_00828ffc(param_1 + 0xc0);
                    /* try { // try from 006bf494 to 007bf49b has its CatchHandler @ 006bfa4c */
  FUN_006bf4c0(param_1 + 0x88);
                    /* try { // try from 006bf49c to 007bf4a7 has its CatchHandler @ 006bc794 */
  FUN_006bf4c0(param_1 + 0x58);
  FUN_00828660(param_1 + 0x28);
                    /* try { // try from 006bf4a8 to 007bf4b7 has its CatchHandler @ 006bf96c */
  FUN_00828d70(param_1);
  return;
}


/* ELF VA 0x005bf4c0 | FUN_006bf4c0 */

void FUN_006bf4c0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  
                    /* try { // try from 006bf4cc to 007bf4e3 has its CatchHandler @ 006bf960 */
  puVar8 = (undefined8 *)param_1[1];
  puVar10 = (undefined8 *)param_1[2];
  if (puVar10 == puVar8) {
    param_1[5] = 0;
    uVar5 = 0;
    puVar10 = puVar8;
  }
  else {
    uVar6 = param_1[4];
                    /* try { // try from 006bf4f8 to 007bf4fb has its CatchHandler @ 006bf6f8 */
    uVar5 = param_1[5] + uVar6;
    plVar11 = puVar8 + (uVar6 >> 8);
    lVar3 = *plVar11 + (uVar6 & 0xff) * 0x10;
    lVar1 = *(long *)((long)puVar8 + (uVar5 >> 5 & 0x7fffffffffffff8)) + (uVar5 & 0xff) * 0x10;
    if (lVar3 != lVar1) {
      do {
        plVar7 = *(long **)(lVar3 + 8);
                    /* try { // try from 006bf534 to 007bf53f has its CatchHandler @ 006bf6d8 */
        if ((plVar7 == (long *)0x0) ||
           (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar7 + 1), lVar2 != 0)) {
          lVar2 = (lVar3 + 0x10) - *plVar11;
        }
        else {
                    /* try { // try from 006bf56c to 007bf577 has its CatchHandler @ 006bf6b8 */
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_00825464(plVar7);
          lVar2 = (lVar3 + 0x10) - *plVar11;
        }
        lVar3 = lVar3 + 0x10;
        if (lVar2 == 0x1000) {
          plVar11 = plVar11 + 1;
          lVar3 = *plVar11;
        }
      } while (lVar3 != lVar1);
      puVar8 = (undefined8 *)param_1[1];
      puVar10 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar3 = (long)puVar10 - (long)puVar8;
                    /* try { // try from 006bf5a8 to 007bf5ab has its CatchHandler @ 006bf698 */
    while (uVar5 = lVar3 >> 3, 2 < uVar5) {
                    /* try { // try from 006bf5ac to 007bf65b has its CatchHandler @ 006bc794 */
      free((void *)*puVar8);
      puVar10 = (undefined8 *)param_1[2];
      puVar8 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar8;
      lVar3 = (long)puVar10 - (long)puVar8;
    }
  }
  if (uVar5 == 1) {
    uVar4 = 0x80;
  }
  else {
    if (uVar5 != 2) goto LAB_006bf610;
    uVar4 = 0x100;
  }
  param_1[4] = uVar4;
LAB_006bf610:
  if (puVar8 != puVar10) {
    do {
      puVar9 = puVar8 + 1;
      free((void *)*puVar8);
      puVar8 = puVar9;
    } while (puVar9 != puVar10);
    lVar3 = param_1[2];
    if (lVar3 != param_1[1]) {
      param_1[2] = lVar3 + ((param_1[1] - lVar3) + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
                    /* try { // try from 006bf65c to 007bf66b has its CatchHandler @ 006bf914 */
    free((void *)*param_1);
    return;
  }
                    /* try { // try from 006bf680 to 007bf697 has its CatchHandler @ 006bf910 */
  return;
}


/* ELF VA 0x005bf688 | FUN_006bf688 */

undefined8 FUN_006bf688(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  pthread_key_t *ppVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long local_90;
  long lStack_88;
  long local_80;
  long *plStack_78;
  ulong local_70;
  long lStack_68;
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 006bf5a8 with catch @ 006bf698 */
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 006bf56c with catch @ 006bf6b8 */
  ppVar6 = (pthread_key_t *)FUN_00829130();
  pvVar7 = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar6,pvVar7);
  uVar10 = param_1[1];
                    /* catch() { ... } // from try @ 006bf534 with catch @ 006bf6d8 */
  do {
    lStack_68 = CONCAT71(lStack_68._1_7_,1);
    local_70 = uVar10;
    FUN_00828d90(uVar10);
    cVar4 = *(char *)(uVar10 + 0xb8);
    while( true ) {
                    /* catch() { ... } // from try @ 006bf4f8 with catch @ 006bf6f8 */
      if (cVar4 != '\0') {
        if ((char)lStack_68 != '\0') {
                    /* catch() { ... } // from try @ 006bd164 with catch @ 006bf988 */
                    /* catch() { ... } // from try @ 006bed38 with catch @ 006bf98c */
          FUN_00828dbc(local_70);
        }
                    /* catch() { ... } // from try @ 006bec68 with catch @ 006bf990 */
                    /* catch() { ... } // from try @ 006bebfc with catch @ 006bf994 */
        if (param_1 != (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 006be1d8 with catch @ 006bf998 */
          pvVar7 = (void *)*param_1;
                    /* catch() { ... } // from try @ 006be1b4 with catch @ 006bf99c */
          *param_1 = 0;
                    /* catch() { ... } // from try @ 006bcf80 with catch @ 006bf9a0 */
          if (pvVar7 != (void *)0x0) {
            FUN_00829300(pvVar7);
            free(pvVar7);
          }
          free(param_1);
        }
                    /* catch() { ... } // from try @ 006bcea8 with catch @ 006bf9bc */
                    /* catch() { ... } // from try @ 006bca94 with catch @ 006bf9c0 */
        if (*(long *)(lVar5 + 0x28) == local_58) {
          return 0;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if (*(long *)(uVar10 + 0xb0) != 0) break;
      FUN_008286c0(uVar10 + 0x28,&local_70);
      cVar4 = *(char *)(uVar10 + 0xb8);
    }
    uVar9 = *(ulong *)(uVar10 + 0xa8);
    lVar8 = *(long *)(*(long *)(uVar10 + 0x90) + (uVar9 >> 5 & 0x7fffffffffffff8));
                    /* catch() { ... } // from try @ 006bf420 with catch @ 006bf730 */
    plVar1 = (long *)(lVar8 + (uVar9 & 0xff) * 0x10);
    plVar2 = (long *)*plVar1;
    plVar1 = (long *)plVar1[1];
    if (plVar1 != (long *)0x0) {
      FUN_0086d320(1,plVar1 + 1);
                    /* catch() { ... } // from try @ 006bf3ec with catch @ 006bf748 */
      uVar9 = *(ulong *)(uVar10 + 0xa8);
      lVar8 = *(long *)(*(long *)(uVar10 + 0x90) + (uVar9 >> 5 & 0x7fffffffffffff8));
    }
                    /* catch() { ... } // from try @ 006bf3bc with catch @ 006bf760 */
    plVar11 = *(long **)(lVar8 + (uVar9 & 0xff) * 0x10 + 8);
                    /* catch() { ... } // from try @ 006bf388 with catch @ 006bf778 */
    if ((plVar11 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar8 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
                    /* catch() { ... } // from try @ 006bf354 with catch @ 006bf790 */
      FUN_00825464(plVar11);
    }
    uVar9 = *(long *)(uVar10 + 0xa8) + 1;
    *(long *)(uVar10 + 0xb0) = *(long *)(uVar10 + 0xb0) + -1;
    *(ulong *)(uVar10 + 0xa8) = uVar9;
                    /* catch() { ... } // from try @ 006bf320 with catch @ 006bf7a8 */
    if (0x1ff < uVar9) {
      free((void *)**(undefined8 **)(uVar10 + 0x90));
                    /* catch() { ... } // from try @ 006bf2b8 with catch @ 006bf7c0 */
      *(long *)(uVar10 + 0x90) = *(long *)(uVar10 + 0x90) + 8;
      *(long *)(uVar10 + 0xa8) = *(long *)(uVar10 + 0xa8) + -0x100;
    }
                    /* catch() { ... } // from try @ 006bf284 with catch @ 006bf7d8 */
    FUN_006bbf80(uVar10,*(undefined8 *)(*plVar2 + 0x18));
    if ((char)lStack_68 != '\0') {
                    /* catch() { ... } // from try @ 006bf250 with catch @ 006bf7f0 */
      FUN_00828dbc(local_70);
    }
    local_80 = 0;
    plStack_78 = (long *)0x0;
    local_70 = 0;
    lStack_68 = 0;
    local_60 = (void *)0x0;
                    /* catch() { ... } // from try @ 006bf1f8 with catch @ 006bf808 */
    FUN_006b9f94(&local_90,plVar2);
    plStack_78 = (long *)lStack_88;
    local_80 = local_90;
    FUN_00828d90(uVar10);
    plVar11 = plStack_78;
    lVar8 = local_80;
    plVar12 = (long *)plVar2[3];
                    /* catch() { ... } // from try @ 006bf164 with catch @ 006bf828 */
    local_80 = 0;
    plStack_78 = (long *)0x0;
    plVar2[3] = (long)plVar11;
    plVar2[2] = lVar8;
    if ((plVar12 == (long *)0x0) ||
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar8 != 0)) {
                    /* catch() { ... } // from try @ 006bf114 with catch @ 006bf848 */
      bVar3 = *(byte *)(plVar2 + 4);
    }
    else {
      (**(code **)(*plVar12 + 0x10))(plVar12);
                    /* catch() { ... } // from try @ 006bd530 with catch @ 006bf8fc */
      FUN_00825464(plVar12);
      bVar3 = *(byte *)(plVar2 + 4);
    }
    if ((bVar3 & 1) != 0) {
      free((void *)plVar2[6]);
    }
    uVar9 = local_70;
                    /* catch() { ... } // from try @ 006bf2e8 with catch @ 006bf85c */
    local_70 = local_70 & 0xffffffffffff0000;
    plVar2[5] = lStack_68;
    plVar2[4] = uVar9;
    plVar2[6] = (long)local_60;
    *(undefined1 *)((long)plVar2 + 0x39) = 0;
                    /* catch() { ... } // from try @ 006bea60 with catch @ 006bf874 */
    *(undefined1 *)(plVar2 + 7) = 0;
                    /* catch() { ... } // from try @ 006bea24 with catch @ 006bf878
                       catch() { ... } // from try @ 006bea54 with catch @ 006bf878 */
    FUN_00828dbc(uVar10);
                    /* catch() { ... } // from try @ 006bea14 with catch @ 006bf87c */
    if ((local_70 & 1) != 0) {
                    /* try { // try from 006bf884 to 007bf887 has its CatchHandler @ 006bfdd8 */
                    /* try { // try from 006bf888 to 007bfbc7 has its CatchHandler @ 006bc794 */
      free(local_60);
    }
                    /* catch() { ... } // from try @ 006be83c with catch @ 006bf88c */
    plVar2 = plStack_78;
    if ((plStack_78 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plStack_78 + 1), lVar8 == 0)) {
                    /* catch() { ... } // from try @ 006be804 with catch @ 006bf8a4 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
                    /* catch() { ... } // from try @ 006be784 with catch @ 006bf8bc */
    if ((plVar1 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar8 == 0)
       ) {
                    /* catch() { ... } // from try @ 006bd5a0 with catch @ 006bf8d4 */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_00825464(plVar1);
                    /* catch() { ... } // from try @ 006bd568 with catch @ 006bf8e8 */
    }
  } while( true );
}


/* ELF VA 0x005bfa88 | FUN_006bfa88 */

void FUN_006bfa88(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
                    /* catch() { ... } // from try @ 006bf074 with catch @ 006bfa8c */
                    /* catch() { ... } // from try @ 006beaf8 with catch @ 006bfa90 */
                    /* catch() { ... } // from try @ 006bd44c with catch @ 006bfa94 */
                    /* catch() { ... } // from try @ 006bf030 with catch @ 006bfa98 */
  __ptr = (undefined8 *)*param_1;
                    /* catch() { ... } // from try @ 006befc8 with catch @ 006bfa9c */
  *param_1 = 0;
                    /* catch() { ... } // from try @ 006bef60 with catch @ 006bfaa0 */
  if (__ptr != (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 006bef14 with catch @ 006bfaa4 */
    __ptr_00 = (void *)*__ptr;
                    /* catch() { ... } // from try @ 006be0ac with catch @ 006bfaa8 */
    *__ptr = 0;
                    /* catch() { ... } // from try @ 006bd128 with catch @ 006bfaac */
    if (__ptr_00 != (void *)0x0) {
                    /* catch() { ... } // from try @ 006bd72c with catch @ 006bfab0 */
                    /* catch() { ... } // from try @ 006bce60 with catch @ 006bfab4 */
      FUN_00829300(__ptr_00);
                    /* catch() { ... } // from try @ 006beec8 with catch @ 006bfab8 */
                    /* catch() { ... } // from try @ 006beba0 with catch @ 006bfabc */
      free(__ptr_00);
    }
                    /* catch() { ... } // from try @ 006bf00c with catch @ 006bfac0 */
    free(__ptr);
    return;
  }
                    /* catch() { ... } // from try @ 006befa4 with catch @ 006bfad4 */
                    /* catch() { ... } // from try @ 006bef3c with catch @ 006bfad8 */
  return;
}


/* ELF VA 0x005bfae4 | FUN_006bfae4 */

void FUN_006bfae4(long param_1)

{
  long lVar1;
  long *plVar2;
  
                    /* catch() { ... } // from try @ 006beef0 with catch @ 006bfaec */
  plVar2 = *(long **)(param_1 + 8);
                    /* catch() { ... } // from try @ 006be3b8 with catch @ 006bfb00 */
                    /* catch() { ... } // from try @ 006be3cc with catch @ 006bfb04 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* catch() { ... } // from try @ 006be4ac with catch @ 006bfb24 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
                    /* catch() { ... } // from try @ 006be488 with catch @ 006bfb18 */
  return;
}


/* ELF VA 0x005bfb40 | FUN_006bfb40 */

void FUN_006bfb40(void *param_1)

{
                    /* catch() { ... } // from try @ 006be32c with catch @ 006bfb44 */
                    /* catch() { ... } // from try @ 006bd694 with catch @ 006bfb48 */
                    /* catch() { ... } // from try @ 006bd76c with catch @ 006bfb4c */
  FUN_00850f64();
  free(param_1);
  return;
}


/* ELF VA 0x005bfb6c | FUN_006bfb6c */

void FUN_006bfb6c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006bfb6c(param_1,*param_2);
    FUN_006bfb6c(param_1,param_2[1]);
    if (param_2[8] != 0) {
      FUN_00825464();
    }
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
                    /* try { // try from 006bfbc8 to 007bfc2b has its CatchHandler @ 006bfd9c */
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005bfbd4 | FUN_006bfbd4 */

void FUN_006bfbd4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878778;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005bfbe8 | FUN_006bfbe8 */

void FUN_006bfbe8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878778;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005bfc20 | FUN_006bfc20 */

void FUN_006bfc20(long param_1)

{
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x005bfc38 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005bfc40 | FUN_006bfc40 */

long * FUN_006bfc40(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  
                    /* try { // try from 006bfc50 to 007bfc53 has its CatchHandler @ 006bfda0 */
                    /* try { // try from 006bfc60 to 007bfc6b has its CatchHandler @ 006bfd98 */
  lVar11 = tpidr_el0;
                    /* try { // try from 006bfc6c to 007bfc7f has its CatchHandler @ 006bc794 */
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
                    /* try { // try from 006bfc80 to 007bfc87 has its CatchHandler @ 006bfd80 */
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
                    /* try { // try from 006bfcc4 to 007bfcd3 has its CatchHandler @ 006bfd58 */
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
        if ((*(byte *)(plVar12 + 4) & 1) != 0) {
          __s2 = (void *)plVar12[6];
          uVar3 = plVar12[5];
        }
                    /* try { // try from 006bfcd4 to 007bfcff has its CatchHandler @ 006bfd68 */
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(pbVar10,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
                    /* try { // try from 006bfd00 to 007bfd1b has its CatchHandler @ 006bfd64 */
        if (bVar2) break;
        uVar5 = memcmp(__s2,pbVar10,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
                    /* try { // try from 006bfd2c to 007bfd2f has its CatchHandler @ 006bfd5c */
        if (!bVar2) {
                    /* catch() { ... } // from try @ 006bf884 with catch @ 006bfdd8
                       catch() { ... } // from try @ 006bfda4 with catch @ 006bfdd8 */
          uVar7 = 0;
                    /* catch() { ... } // from try @ 006beff8 with catch @ 006bfddc */
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
                    /* catch() { ... } // from try @ 006bef90 with catch @ 006bfde0 */
                    /* catch() { ... } // from try @ 006bccc0 with catch @ 006bfde4 */
          goto joined_r0x006bfde8;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_006bfd40;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_006bfd40:
  plVar9 = (long *)FUN_0086ab34(0x48);
  pbVar10 = (byte *)*param_4;
                    /* catch() { ... } // from try @ 006bfcc4 with catch @ 006bfd58 */
                    /* catch() { ... } // from try @ 006bfd2c with catch @ 006bfd5c */
  if ((*pbVar10 & 1) == 0) {
                    /* catch() { ... } // from try @ 006bfd00 with catch @ 006bfd64 */
    lVar15 = *(long *)(pbVar10 + 8);
    lVar14 = *(long *)pbVar10;
                    /* catch() { ... } // from try @ 006bfcd4 with catch @ 006bfd68 */
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar15;
    plVar9[4] = lVar14;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
                    /* catch() { ... } // from try @ 006bfc80 with catch @ 006bfd80 */
  plVar9[7] = 0;
  plVar9[8] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  *plVar13 = (long)plVar9;
                    /* catch() { ... } // from try @ 006bfc60 with catch @ 006bfd98 */
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
                    /* catch() { ... } // from try @ 006bfbc8 with catch @ 006bfd9c */
    *param_1 = *(long *)*param_1;
                    /* catch() { ... } // from try @ 006bfc50 with catch @ 006bfda0 */
    plVar12 = (long *)*plVar13;
  }
                    /* try { // try from 006bfda4 to 007bfda7 has its CatchHandler @ 006bfdd8 */
                    /* try { // try from 006bfda8 to 007bff97 has its CatchHandler @ 006bc794 */
  uVar6 = FUN_003232f4(param_1[1],plVar12);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x006bfde8:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
                    /* catch() { ... } // from try @ 006bcd74 with catch @ 006bfdf0 */
                    /* catch() { ... } // from try @ 006bcdac with catch @ 006bfe0c */
                    /* catch() { ... } // from try @ 006bcdc4 with catch @ 006bfe10 */
  return plVar9;
}


/* ELF VA 0x005bfe3c | FUN_006bfe3c */

void FUN_006bfe3c(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
                    /* catch() { ... } // from try @ 006bd030 with catch @ 006bfe64 */
      if (*(long *)((long)__ptr + 0x40) != 0) {
        FUN_00825464();
      }
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x30));
      }
    }
                    /* catch() { ... } // from try @ 006bcde8 with catch @ 006bfe80 */
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005bfea0 | FUN_006bfea0 */

long * FUN_006bfea0(long param_1,byte *param_2)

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
  
                    /* catch() { ... } // from try @ 006bd024 with catch @ 006bfea4
                       catch() { ... } // from try @ 006bd058 with catch @ 006bfea4 */
                    /* catch() { ... } // from try @ 006bee60 with catch @ 006bfeb8 */
                    /* catch() { ... } // from try @ 006bee90 with catch @ 006bfebc */
  plVar6 = (long *)(param_1 + 8);
  plVar8 = (long *)*plVar6;
                    /* catch() { ... } // from try @ 006bdc60 with catch @ 006bfec0 */
  if (plVar8 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 006bdc90 with catch @ 006bfecc */
    plVar7 = plVar6;
                    /* catch() { ... } // from try @ 006bdcb0 with catch @ 006bfed8 */
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_006bff2c;
LAB_006bff00:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006bff18;
LAB_006bff44:
                    /* catch() { ... } // from try @ 006bedf0 with catch @ 006bff4c */
        if (uVar10 < uVar2) goto LAB_006bfee4;
LAB_006bff50:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006bff5c;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_006bff00;
LAB_006bff2c:
      sVar1 = uVar2;
                    /* catch() { ... } // from try @ 006bd7d0 with catch @ 006bff34
                       catch() { ... } // from try @ 006bd80c with catch @ 006bff34 */
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
                    /* catch() { ... } // from try @ 006bddb4 with catch @ 006bff40 */
      if (iVar5 == 0) goto LAB_006bff44;
LAB_006bff18:
                    /* catch() { ... } // from try @ 006bee14 with catch @ 006bff18 */
                    /* catch() { ... } // from try @ 006bee3c with catch @ 006bff1c */
      if (-1 < iVar5) goto LAB_006bff50;
LAB_006bfee4:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006bff5c:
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
                    /* catch() { ... } // from try @ 006bffe4 with catch @ 006bff98 */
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


/* ELF VA 0x005bffc8 | FUN_006bffc8 */

void FUN_006bffc8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008787c8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005bffdc | FUN_006bffdc */

void FUN_006bffdc(undefined8 *param_1)

{
                    /* try { // try from 006bffe0 to 007bffe3 has its CatchHandler @ 006c001c */
                    /* try { // try from 006bffe4 to 007c0033 has its CatchHandler @ 006bff98 */
  *param_1 = &PTR_FUN_008787c8;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005c0014 | FUN_006c0014 */

void FUN_006c0014(long param_1)

{
  void *__ptr;
  
                    /* catch() { ... } // from try @ 006bffe0 with catch @ 006c001c */
  __ptr = *(void **)(param_1 + 0x28);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x30) = __ptr;
                    /* catch() { ... } // from try @ 006c008c with catch @ 006c0034 */
    free(__ptr);
  }
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c48);
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c50);
  }
  return;
}


/* ELF VA 0x005c0078 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* try { // try from 006c007c to 007c008b has its CatchHandler @ 006c00b8 */
  free(__ptr);
  return;
}


/* ELF VA 0x005c0080 | FUN_006c0080 */

void FUN_006c0080(undefined8 *param_1)

{
                    /* try { // try from 006c008c to 007c00cf has its CatchHandler @ 006c0034 */
  *param_1 = &PTR_FUN_00878818;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005c0094 | FUN_006c0094 */

void FUN_006c0094(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878818;
  FUN_0082545c();
                    /* catch() { ... } // from try @ 006c007c with catch @ 006c00b8 */
  free(param_1);
  return;
}


/* ELF VA 0x005c00cc | FUN_006c00cc */

void FUN_006c00cc(long param_1)

{
  long lVar1;
  long *plVar2;
  
                    /* catch() { ... } // from try @ 006c011c with catch @ 006c00d0 */
  if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
    free(*(void **)(param_1 + 0x48));
  }
  plVar2 = *(long **)(param_1 + 0x30);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x20);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    plVar2 = *(long **)(param_1 + 0x20);
  }
                    /* try { // try from 006c0118 to 007c011b has its CatchHandler @ 006c0154 */
                    /* try { // try from 006c011c to 007c016b has its CatchHandler @ 006c00d0 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* catch() { ... } // from try @ 006c0118 with catch @ 006c0154 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* catch() { ... } // from try @ 006c01c4 with catch @ 006c016c */
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005c0178 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005c0180 | _INIT_65 */

void _INIT_65(void)

{
  DAT_00985eb0 = 0;
  DAT_00985eb8 = 0;
  DAT_00985ea8 = &DAT_00985eb0;
  __cxa_atexit(FUN_006b87a4,&DAT_00985ea8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x005c01b0 | FUN_006c01b0 */

void FUN_006c01b0(long param_1)

{
                    /* try { // try from 006c01b4 to 007c01c3 has its CatchHandler @ 006c01f0 */
  FUN_006c36d0(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c01bc | FUN_006c01bc */

void FUN_006c01bc(void)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *__ptr;
  undefined8 *puVar4;
  
                    /* try { // try from 006c01c4 to 007c0207 has its CatchHandler @ 006c016c */
  __ptr = DAT_009863a0;
  if (DAT_009863a0 != &DAT_009863a8) {
    do {
                    /* catch() { ... } // from try @ 006c0254 with catch @ 006c0208 */
      if ((__ptr[8] == 0) || (*(long *)(__ptr[8] + 8) == -1)) {
                    /* try { // try from 006c0250 to 007c0253 has its CatchHandler @ 006c028c */
                    /* try { // try from 006c0254 to 007c02a3 has its CatchHandler @ 006c0208 */
        puVar1 = (undefined8 *)__ptr[1];
        puVar3 = __ptr;
        if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
          do {
            puVar4 = (undefined8 *)puVar3[2];
            bVar2 = (undefined8 *)*puVar4 != puVar3;
            puVar3 = puVar4;
          } while (bVar2);
        }
        else {
          do {
            puVar4 = puVar1;
            puVar1 = (undefined8 *)*puVar4;
          } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
        }
        if (DAT_009863a0 == __ptr) {
          DAT_009863a0 = puVar4;
        }
                    /* catch() { ... } // from try @ 006c0250 with catch @ 006c028c */
        DAT_009863b0 = DAT_009863b0 + -1;
        FUN_0036f124(DAT_009863a8,__ptr);
                    /* catch() { ... } // from try @ 006c02f0 with catch @ 006c02a4 */
        if (__ptr[8] != 0) {
          FUN_00825464();
        }
        if ((*(byte *)(__ptr + 4) & 1) != 0) {
          free((void *)__ptr[6]);
        }
        free(__ptr);
      }
      else {
        puVar1 = (undefined8 *)__ptr[1];
        if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
          do {
            puVar4 = (undefined8 *)__ptr[2];
            bVar2 = (undefined8 *)*puVar4 != __ptr;
            __ptr = puVar4;
          } while (bVar2);
        }
        else {
          do {
            puVar4 = puVar1;
            puVar1 = (undefined8 *)*puVar4;
          } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
        }
      }
      __ptr = puVar4;
    } while (puVar4 != &DAT_009863a8);
  }
  return;
}


/* ELF VA 0x005c02d4 | FUN_006c02d4 */

/* WARNING: Removing unreachable block (ram,0x006c0580) */
/* WARNING: Type propagation algorithm not settling */

void FUN_006c02d4(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  char *__src;
  bool bVar5;
  int iVar6;
  ulong **ppuVar7;
  undefined8 uVar8;
  size_t __n;
  ulong *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  void *pvVar14;
  long lVar15;
  byte bVar16;
  long *plVar17;
  long *plVar18;
  undefined1 auVar19 [16];
  byte local_240 [8];
  ulong local_238;
  void *local_230;
  byte local_228 [8];
  ulong local_220;
  void *local_218;
  byte local_210 [8];
  ulong local_208;
  void *local_200;
  ulong local_1f8;
  ulong local_1f0;
  void *local_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  void *local_1d0;
  ulong local_1c0;
  ulong uStack_1b8;
  void *local_1b0;
  long *local_1a0;
  long *plStack_198;
  void *local_190;
  long *local_180;
  long *plStack_178;
  void *local_170;
  ulong local_160;
  ulong uStack_158;
  void *local_150;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  long *local_120;
  long *local_118;
  ulong *local_110;
  long *plStack_108;
  void *local_100;
  undefined2 local_f8;
  undefined6 uStack_f6;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *local_e8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  ulong *local_c0;
  long *plStack_b8;
  void *local_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  void *pvStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_70;
  
                    /* try { // try from 006c02ec to 007c02ef has its CatchHandler @ 006c0328 */
                    /* try { // try from 006c02f0 to 007c033f has its CatchHandler @ 006c02a4 */
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_118 = (long *)FUN_0086ab34(0x40);
  plVar17 = *(long **)(param_3 + 0xc0);
                    /* catch() { ... } // from try @ 006c02ec with catch @ 006c0328 */
  *local_118 = (long)&PTR_FUN_00878868;
                    /* catch() { ... } // from try @ 006c038c with catch @ 006c0340 */
  local_118[1] = 0;
  local_118[2] = 0;
  local_118[6] = 0;
  local_118[4] = 0;
  local_118[5] = (long)(local_118 + 6);
  *(undefined1 *)(local_118 + 4) = 1;
  local_118[7] = 0;
  local_120 = local_118 + 3;
  *local_120 = 0;
  if (plVar17 != (long *)(param_3 + 200)) {
                    /* try { // try from 006c0388 to 007c038b has its CatchHandler @ 006c03c4 */
                    /* try { // try from 006c038c to 007c03db has its CatchHandler @ 006c0340 */
    do {
      local_110 = (ulong *)0x0;
      plStack_108 = (long *)0x0;
      local_100 = (void *)0x0;
      uStack_7c = 0;
      uStack_80 = 0;
      plStack_b8 = (long *)0x0;
      local_c0 = (ulong *)0x0;
      local_a8 = 0;
      local_b0 = (void *)0x0;
      pvStack_98 = (void *)0x0;
      uStack_a0 = 0;
      uStack_88 = 0;
      local_84 = 0;
      uStack_90 = 0;
                    /* catch() { ... } // from try @ 006c0388 with catch @ 006c03c4 */
      ppuVar7 = (ulong **)FUN_00728844(param_4,plVar17 + 4,&local_110);
      if (((ulong)local_110 & 1) != 0) {
                    /* try { // try from 006c03dc to 007c045b has its CatchHandler @ 006c03dc
                       catch(type#1 @ 00000000) { ... } // from try @ 006c03dc with catch @ 006c03dc
                       catch(type#1 @ 00000000) { ... } // from try @ 006c0524 with catch @ 006c03dc
                       catch(type#1 @ 00000000) { ... } // from try @ 006c061c with catch @ 006c03dc
                        */
        free(local_100);
      }
      if (((param_5 & 1) == 0) || (iVar6 = FUN_00826168(plVar17 + 4,0,9,"neiz_mat_"), iVar6 == 0)) {
        if (ppuVar7 != (ulong **)0x0) goto LAB_006c04bc;
        iVar6 = FUN_00826168(plVar17 + 4,0,9,"neiz_mat_");
        if (iVar6 == 0) {
          puVar10 = (undefined8 *)FUN_0086ac5c(0x10);
          FUN_0081c2fc(&local_110,"Missing private model material: ",plVar17 + 4);
          FUN_00825718(puVar10,&local_110);
          *puVar10 = &PTR_FUN_00878728;
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar10,&PTR_PTR_008786e8,FUN_00850f64);
          }
          goto LAB_006c1674;
        }
      }
      else {
        FUN_0077a358(&local_140,param_2);
        if (local_130 == (void *)0x0) {
          puVar10 = (undefined8 *)FUN_0086ac5c(0x10);
          FUN_008257ac(puVar10,"No stock texture databases");
          *puVar10 = &PTR_FUN_00878728;
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar10,&PTR_PTR_008786e8,FUN_00850f64);
          }
          goto LAB_006c1674;
        }
        FUN_00777938(&local_110,param_2,local_140 + 0x20,plVar17 + 4);
        if (((ulong)local_c0 & 1) != 0) {
          free(local_b0);
        }
        local_c0 = local_110;
        local_110 = (ulong *)((ulong)local_110 & 0xffffffffffff0000);
        plStack_b8 = plStack_108;
        local_b0 = local_100;
                    /* try { // try from 006c045c to 007c0463 has its CatchHandler @ 006c05b4 */
        bVar16 = 0;
        if ((local_a8 & 1) != 0) {
                    /* try { // try from 006c0464 to 007c0473 has its CatchHandler @ 006c05a4 */
          free(pvStack_98);
          bVar16 = (byte)local_110;
        }
        uStack_a0 = CONCAT44(uStack_ec,uStack_f0);
        local_a8 = CONCAT62(uStack_f6,local_f8);
        local_f8 = 0;
        pvStack_98 = local_e8;
        uStack_88 = uStack_d8;
        uStack_90 = local_e0;
        uStack_7c = uStack_cc;
        local_84 = uStack_d4;
        uStack_80 = uStack_d0;
        if ((bVar16 & 1) != 0) {
          free(local_100);
        }
        FUN_003234a8(&local_140,uStack_138);
        ppuVar7 = &local_c0;
LAB_006c04bc:
        local_110 = (ulong *)0x0;
        plStack_108 = (long *)0x0;
        local_100 = (void *)0x0;
        puVar9 = ppuVar7[1];
        puVar3 = ppuVar7[2];
                    /* try { // try from 006c04d4 to 007c04db has its CatchHandler @ 006c05b8 */
        if ((*(byte *)ppuVar7 & 1) == 0) {
          puVar3 = (ulong *)((long)ppuVar7 + 1);
          puVar9 = (ulong *)(ulong)(*(byte *)ppuVar7 >> 1);
        }
        FUN_00414fb0(&local_110,puVar3,(byte *)((long)puVar3 + (long)puVar9));
        auVar19 = FUN_008503fc(&local_110,0);
                    /* try { // try from 006c04f8 to 007c0523 has its CatchHandler @ 006c05bc */
        uVar8 = FUN_0086c39c(auVar19._0_8_,auVar19._8_8_,1000,0);
        if (((ulong)local_110 & 1) != 0) {
          free(local_100);
        }
        if (((DAT_009862d0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009862d0), iVar6 != 0)) {
          FUN_006c287c();
          if (DAT_00986292 != '\0') {
            DAT_00986292 = '\0';
            DAT_00986290 = DAT_00986290 ^ 0x5d;
            DAT_00986291 = DAT_00986291 ^ 0xa5;
          }
          DAT_009862c8 = (char *)&DAT_00986290;
          FUN_00850a04(&DAT_009862d0);
        }
        __src = DAT_009862c8;
                    /* try { // try from 006c0524 to 007c060f has its CatchHandler @ 006c03dc */
        bVar16 = *(byte *)ppuVar7;
        puVar9 = (ulong *)(ulong)(bVar16 >> 1);
        if ((bVar16 & 1) != 0) {
          puVar9 = ppuVar7[1];
        }
        __n = strlen(DAT_009862c8);
        uVar2 = (long)puVar9 + __n;
        if (0xffffffffffffffef < uVar2) {
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_1f8);
          }
          goto LAB_006c1674;
        }
        if (uVar2 < 0x17) {
          local_1f0 = 0;
          local_1e8 = (void *)0x0;
          local_1f8 = (ulong)(byte)(((uint)uVar2 & 0xff) << 1);
          pvVar14 = (void *)((ulong)&local_1f8 | 1);
        }
        else {
          uVar1 = (uVar2 | 0xf) + 1;
          local_1e8 = (void *)FUN_0086ab34(uVar1);
          local_1f8 = uVar1 | 1;
          local_1f0 = uVar2;
          pvVar14 = local_1e8;
        }
        if (puVar9 != (ulong *)0x0) {
          puVar3 = (ulong *)((long)ppuVar7 + 1);
          if ((bVar16 & 1) != 0) {
            puVar3 = ppuVar7[2];
          }
          memmove(pvVar14,puVar3,(size_t)puVar9);
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006c0464 with catch @ 006c05a4
                        */
        if (__n != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006c045c with catch @ 006c05b4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006c04d4 with catch @ 006c05b8
                        */
          memmove((void *)((long)pvVar14 + (long)puVar9),__src,__n);
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006c04f8 with catch @ 006c05bc
                        */
        *(undefined1 *)((long)pvVar14 + (long)puVar9 + __n) = 0;
        puVar9 = (ulong *)(ulong)(*(byte *)(ppuVar7 + 3) >> 1);
        puVar3 = (ulong *)((long)ppuVar7 + 0x19);
        if ((*(byte *)(ppuVar7 + 3) & 1) != 0) {
          puVar9 = ppuVar7[4];
          puVar3 = ppuVar7[5];
        }
        puVar9 = (ulong *)FUN_0081b7f0(&local_1f8,puVar3,puVar9);
        local_1d0 = (void *)puVar9[2];
        uStack_1d8 = puVar9[1];
        local_1e0 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        if (((DAT_009862e8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009862e8), iVar6 != 0)) {
          FUN_006c290c();
          if (DAT_00986296 != '\0') {
            DAT_00986296 = '\0';
            DAT_00986294 = DAT_00986294 ^ 0x5d;
            DAT_00986295 = DAT_00986295 ^ 0xa5;
          }
          DAT_009862e0 = &DAT_00986294;
          FUN_00850a04(&DAT_009862e8);
        }
                    /* try { // try from 006c0610 to 007c0613 has its CatchHandler @ 006c0614 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006c0610 with catch @ 006c0614
                        */
                    /* try { // try from 006c0618 to 007c061b has its CatchHandler @ 006c0638 */
        puVar9 = (ulong *)FUN_00826470(&local_1e0,DAT_009862e0);
                    /* try { // try from 006c061c to 007c063b has its CatchHandler @ 006c03dc */
        local_1b0 = (void *)puVar9[2];
        uStack_1b8 = puVar9[1];
        local_1c0 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006c0618 with catch @ 006c0638
                        */
                    /* catch() { ... } // from try @ 006c0688 with catch @ 006c063c */
        FUN_008274b0(local_210,*(undefined4 *)(ppuVar7 + 9));
        uVar2 = (ulong)(local_210[0] >> 1);
        pvVar14 = (void *)((ulong)local_210 | 1);
        if ((local_210[0] & 1) != 0) {
          uVar2 = local_208;
          pvVar14 = local_200;
        }
        puVar10 = (undefined8 *)FUN_0081b7f0(&local_1c0,pvVar14,uVar2);
        local_190 = (void *)puVar10[2];
        plStack_198 = (long *)puVar10[1];
        local_1a0 = (long *)*puVar10;
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
                    /* try { // try from 006c0684 to 007c0687 has its CatchHandler @ 006c06c0 */
                    /* try { // try from 006c0688 to 007c06d7 has its CatchHandler @ 006c063c */
        if (((DAT_00986300 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00986300), iVar6 != 0)) {
          FUN_006c2990();
          if (DAT_0098629a != '\0') {
            DAT_0098629a = '\0';
            DAT_00986298 = DAT_00986298 ^ 0x5d;
            DAT_00986299 = DAT_00986299 ^ 0xa5;
          }
          DAT_009862f8 = &DAT_00986298;
          FUN_00850a04(&DAT_00986300);
        }
        puVar9 = (ulong *)FUN_00826470(&local_1a0,DAT_009862f8);
        local_170 = (void *)puVar9[2];
        plStack_178 = (long *)puVar9[1];
        local_180 = (long *)*puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        FUN_0082756c(local_228,ppuVar7[8]);
                    /* catch() { ... } // from try @ 006c0684 with catch @ 006c06c0 */
        uVar2 = (ulong)(local_228[0] >> 1);
        pvVar14 = (void *)((ulong)local_228 | 1);
        if ((local_228[0] & 1) != 0) {
          uVar2 = local_220;
          pvVar14 = local_218;
        }
                    /* catch() { ... } // from try @ 006c0724 with catch @ 006c06d8 */
        puVar9 = (ulong *)FUN_0081b7f0(&local_180,pvVar14,uVar2);
        local_150 = (void *)puVar9[2];
        uStack_158 = puVar9[1];
        local_160 = *puVar9;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        if (((DAT_00986318 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00986318), iVar6 != 0)) {
          FUN_006c2a14();
          if (DAT_0098629e != '\0') {
            DAT_0098629e = '\0';
            DAT_0098629c = DAT_0098629c ^ 0xe9;
            DAT_0098629d = DAT_0098629d ^ 0x43;
          }
          DAT_00986310 = &DAT_0098629c;
          FUN_00850a04(&DAT_00986318);
        }
        puVar10 = (undefined8 *)FUN_00826470(&local_160,DAT_00986310);
        local_100 = (void *)puVar10[2];
                    /* try { // try from 006c0720 to 007c0723 has its CatchHandler @ 006c075c */
        plStack_108 = (long *)puVar10[1];
        local_110 = (ulong *)*puVar10;
                    /* try { // try from 006c0724 to 007c0773 has its CatchHandler @ 006c06d8 */
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        FUN_0082728c(local_240,uVar8);
        uVar2 = (ulong)(local_240[0] >> 1);
        pvVar14 = (void *)((ulong)local_240 | 1);
        if ((local_240[0] & 1) != 0) {
          uVar2 = local_238;
          pvVar14 = local_230;
        }
                    /* catch() { ... } // from try @ 006c0720 with catch @ 006c075c */
        puVar9 = (ulong *)FUN_0081b7f0(&local_110,pvVar14,uVar2);
        local_130 = (void *)puVar9[2];
        uStack_138 = puVar9[1];
        local_140 = *puVar9;
                    /* catch() { ... } // from try @ 006c07c0 with catch @ 006c0774 */
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        if ((local_240[0] & 1) != 0) {
          free(local_230);
        }
        if (((ulong)local_110 & 1) != 0) {
          free(local_100);
        }
        if ((local_160 & 1) != 0) {
          free(local_150);
        }
        if ((local_228[0] & 1) != 0) {
          free(local_218);
        }
        if (((ulong)local_180 & 1) != 0) {
          free(local_170);
        }
        if (((ulong)local_1a0 & 1) != 0) {
          free(local_190);
        }
        if ((local_210[0] & 1) != 0) {
          free(local_200);
        }
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
                    /* try { // try from 006c07c0 to 007c080f has its CatchHandler @ 006c0774 */
        if ((local_1e0 & 1) != 0) {
          free(local_1d0);
        }
        if ((local_1f8 & 1) != 0) {
          free(local_1e8);
        }
        local_180 = (long *)0x0;
        plStack_178 = (long *)0x0;
        puVar10 = (undefined8 *)FUN_006c3884(&DAT_009863a0,&local_140);
        plVar13 = plStack_178;
        if (puVar10 != &DAT_009863a8) {
                    /* catch() { ... } // from try @ 006c07bc with catch @ 006c07f8 */
          if (puVar10[8] == 0) {
            plStack_178 = (long *)0x0;
            local_180 = (long *)0x0;
            plVar11 = plStack_178;
          }
          else {
            plVar11 = (long *)FUN_008254bc(puVar10[8]);
            plVar13 = plStack_178;
            if (plVar11 == (long *)0x0) {
              local_180 = (long *)0x0;
            }
            else {
                    /* try { // try from 006c0810 to 007c1253 has its CatchHandler @ 006c0810
                       catch() { ... } // from try @ 006c0810 with catch @ 006c0810
                       catch() { ... } // from try @ 006c1374 with catch @ 006c0810
                       catch() { ... } // from try @ 006c1408 with catch @ 006c0810
                       catch() { ... } // from try @ 006c18bc with catch @ 006c0810
                       catch() { ... } // from try @ 006c192c with catch @ 006c0810
                       catch() { ... } // from try @ 006c196c with catch @ 006c0810
                       catch() { ... } // from try @ 006c19f8 with catch @ 006c0810
                       catch() { ... } // from try @ 006c1b34 with catch @ 006c0810
                       catch() { ... } // from try @ 006c1c24 with catch @ 006c0810 */
              local_180 = (long *)puVar10[7];
            }
          }
          plStack_178 = plVar11;
          if ((plVar13 != (long *)0x0) &&
             (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), lVar12 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_00825464(plVar13);
          }
        }
        if (local_180 == (long *)0x0) {
          plVar13 = (long *)FUN_0086ab34(0x78);
          *plVar13 = (long)&PTR_FUN_008788b8;
          plVar13[1] = 0;
          plVar13[2] = 0;
          plVar13[9] = 0;
          local_1a0 = plVar13 + 3;
          plVar13[4] = 0;
          *local_1a0 = 0;
          plVar13[8] = 0;
          plVar13[7] = 0;
          plVar13[6] = 0;
          plVar13[5] = 0;
          *(undefined1 *)(plVar13 + 4) = 1;
          *(undefined4 *)(plVar13 + 9) = 0;
          plVar13[0xb] = 0;
          plVar13[10] = 0;
          plVar13[0xd] = 0;
          plVar13[0xc] = 0;
          plVar13[0xe] = 0;
          plStack_198 = plVar13;
          if ((long)ppuVar7[8] - 0x2000001U < 0xfffffffffe000000) {
            puVar10 = (undefined8 *)FUN_0086ac5c(0x10);
            uVar8 = FUN_006c17c4();
            FUN_0081c2fc(&local_110,uVar8,plVar17 + 4);
            FUN_00825718(puVar10,&local_110);
            *puVar10 = &PTR_FUN_00878728;
            if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar10,&PTR_PTR_008786e8,FUN_00850f64);
            }
            goto LAB_006c1674;
          }
          FUN_006ba5ec(local_1a0,ppuVar7[8] + 0x100);
          FUN_0072bc24(&local_110,ppuVar7);
          plVar11 = plVar13 + 5;
          pvVar14 = (void *)*plVar11;
          if (pvVar14 != (void *)0x0) {
            plVar13[6] = (long)pvVar14;
            free(pvVar14);
            *plVar11 = 0;
            plVar13[6] = 0;
            plVar13[7] = 0;
          }
          plVar13[6] = (long)plStack_108;
          plVar13[5] = (long)local_110;
          plVar13[7] = (long)local_100;
          plVar13[8] = CONCAT62(uStack_f6,local_f8);
          *(undefined4 *)(plVar13 + 9) = uStack_f0;
          FUN_006b87b0(&local_110,param_2,plVar11);
          plVar11 = plStack_108;
          puVar9 = local_110;
          plVar18 = (long *)plVar13[0xb];
          local_110 = (ulong *)0x0;
          plStack_108 = (long *)0x0;
          plVar13[0xb] = (long)plVar11;
          plVar13[10] = (long)puVar9;
          plVar13 = plStack_108;
          if ((plVar18 != (long *)0x0) &&
             (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar18 + 1), plVar13 = plStack_108,
             lVar12 == 0)) {
            (**(code **)(*plVar18 + 0x10))(plVar18);
            FUN_00825464(plVar18);
            plVar13 = plStack_108;
          }
          plStack_108 = plVar13;
          if ((plVar13 != (long *)0x0) &&
             (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), lVar12 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_00825464(plVar13);
          }
          plVar13 = local_1a0;
          pvVar14 = (void *)local_1a0[2];
          local_1a0[3] = 0;
          local_1a0[4] = 0;
          local_1a0[2] = 0;
          if (pvVar14 != (void *)0x0) {
            free(pvVar14);
          }
          FUN_006ba5ec(plVar13,0x800);
          FUN_006c193c(&local_110,plVar17 + 4);
          if ((*(byte *)(plVar13 + 9) & 1) != 0) {
            free((void *)plVar13[0xb]);
          }
          plVar11 = plStack_178;
          plStack_178 = plStack_198;
          plVar13[0xb] = (long)local_100;
          plVar13[10] = (long)plStack_108;
          plVar13[9] = (long)local_110;
          local_1a0 = (long *)0x0;
          plStack_198 = (long *)0x0;
          local_180 = plVar13;
          if ((plVar11 != (long *)0x0) &&
             (lVar12 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar12 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_00825464(plVar11);
          }
          local_110 = &local_140;
          lVar12 = FUN_006c3aa4(&DAT_009863a0,&local_140,&DAT_0017b004,&local_110,&local_160);
          plVar11 = plStack_178;
          plVar13 = local_180;
          if (plStack_178 != (long *)0x0) {
            FUN_0086d320(1,plStack_178 + 2);
          }
          lVar15 = *(long *)(lVar12 + 0x40);
          *(long **)(lVar12 + 0x38) = plVar13;
          *(long **)(lVar12 + 0x40) = plVar11;
          if (lVar15 != 0) {
            FUN_00825464();
          }
          plVar13 = plStack_198;
          if ((plStack_198 != (long *)0x0) &&
             (lVar12 = FUN_0086d350(0xffffffffffffffff,plStack_198 + 1), lVar12 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            FUN_00825464(plVar13);
          }
        }
        plVar13 = local_120;
        FUN_006ba5ec(local_120,local_120[4] * 0x100 + 0x128);
        FUN_006c193c(&local_110,plVar17 + 4);
        FUN_006c3d04(plVar13 + 2,&local_110,&local_110,&local_180);
        if (((ulong)local_110 & 1) != 0) {
          free(local_100);
        }
        plVar13 = plStack_178;
        if ((plStack_178 != (long *)0x0) &&
           (lVar12 = FUN_0086d350(0xffffffffffffffff,plStack_178 + 1), lVar12 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          FUN_00825464(plVar13);
        }
        if ((local_140 & 1) != 0) {
          free(local_130);
        }
      }
      if ((local_a8 & 1) == 0) {
        if (((ulong)local_c0 & 1) != 0) goto LAB_006c09d4;
LAB_006c09b8:
        plVar13 = (long *)plVar17[1];
        if ((long *)plVar17[1] != (long *)0x0) goto LAB_006c09e4;
LAB_006c09f4:
        do {
          plVar11 = (long *)plVar17[2];
          bVar5 = (long *)*plVar11 != plVar17;
          plVar17 = plVar11;
        } while (bVar5);
      }
      else {
        free(pvStack_98);
        if (((ulong)local_c0 & 1) == 0) goto LAB_006c09b8;
LAB_006c09d4:
        free(local_b0);
        plVar13 = (long *)plVar17[1];
        if ((long *)plVar17[1] == (long *)0x0) goto LAB_006c09f4;
LAB_006c09e4:
        do {
          plVar11 = plVar13;
          plVar13 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
      plVar17 = plVar11;
    } while (plVar11 != (long *)(param_3 + 200));
  }
  plVar17 = local_118;
  if (local_120[4] == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    if (local_118 == (long *)0x0) goto LAB_006c0ee0;
  }
  else {
    *param_1 = local_120;
    param_1[1] = local_118;
    if (local_118 == (long *)0x0) goto LAB_006c0ee0;
    FUN_0086d320(1,local_118 + 1);
  }
  lVar12 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1);
  if (lVar12 == 0) {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    FUN_00825464(plVar17);
  }
LAB_006c0ee0:
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
LAB_006c1674:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c1678 | FUN_006c1678 */

undefined8 FUN_006c1678(long param_1,byte *param_2)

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
      if (!bVar3) {
        iVar4 = memcmp(__s2,__s1,__n);
        bVar3 = uVar1 < uVar2;
        if (iVar4 != 0) {
          bVar3 = iVar4 < 0;
        }
        if (!bVar3) {
          return 1;
        }
        plVar5 = plVar5 + 1;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return 0;
}


/* ELF VA 0x005c1768 | FUN_006c1768 */

void FUN_006c1768(long param_1)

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


/* ELF VA 0x005c17c4 | FUN_006c17c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006c17c4(void)

{
  int iVar1;
  
  if (((DAT_00986330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986330), iVar1 != 0)) {
    FUN_006c2aa4();
    if (DAT_00986451 != '\0') {
      DAT_00986451 = '\0';
      _DAT_00986420 = _DAT_00986420 ^ 0x810979618f4359cd;
      uRam0000000000986428 = uRam0000000000986428 ^ 0x810979618f4359cd;
      _DAT_00986430 = _DAT_00986430 ^ 0x810979618f4359cd;
      uRam0000000000986438 = uRam0000000000986438 ^ 0x810979618f4359cd;
      _DAT_00986440 = _DAT_00986440 ^ 0x810979618f4359cd;
      uRam0000000000986448 = uRam0000000000986448 ^ 0x810979618f4359cd;
      DAT_00986450 = DAT_00986450 ^ 0xcd;
    }
    DAT_00986328 = &DAT_00986420;
    FUN_00850a04(&DAT_00986330);
    return DAT_00986328;
  }
  return DAT_00986328;
}


/* ELF VA 0x005c18a0 | FUN_006c18a0 */

undefined * FUN_006c18a0(void)

{
  int iVar1;
  
                    /* try { // try from 006c18ac to 007c18bb has its CatchHandler @ 006c1d70 */
                    /* try { // try from 006c18bc to 007c18f3 has its CatchHandler @ 006c0810 */
  if (((DAT_00986348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986348), iVar1 != 0)) {
    FUN_006c2d3c();
                    /* try { // try from 006c18f4 to 007c1903 has its CatchHandler @ 006c1d50 */
    FUN_00572164(&DAT_009863d0);
    DAT_00986340 = &DAT_009863d0;
    FUN_00850a04(&DAT_00986348);
                    /* try { // try from 006c1914 to 007c192b has its CatchHandler @ 006c1d40 */
    return DAT_00986340;
  }
  return DAT_00986340;
}


/* ELF VA 0x005c193c | FUN_006c193c */

void FUN_006c193c(byte *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 006c1940 to 007c194f has its CatchHandler @ 006c1d1c */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 006c1964 to 007c196b has its CatchHandler @ 006c1cec */
  if ((*param_2 & 1) == 0) {
                    /* try { // try from 006c196c to 007c19a3 has its CatchHandler @ 006c0810 */
    uStack_48 = param_2[1];
    local_50 = *param_2;
    local_40 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_50,param_2[2],param_2[1]);
  }
  FUN_007274b0(param_1,&local_50,0);
                    /* try { // try from 006c19a4 to 007c19b3 has its CatchHandler @ 006c1d18 */
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
                    /* try { // try from 006c19c4 to 007c19db has its CatchHandler @ 006c1d08 */
  if (3 < uVar1) {
    if (((DAT_00986360 & 1) == 0) && (uVar4 = FUN_008508d4(&DAT_00986360), (int)uVar4 != 0)) {
      FUN_006c2e14(uVar4,uVar1 - 4);
      DAT_00986358 = FUN_006c2e9c(&DAT_009862a0);
      FUN_00850a04(&DAT_00986360);
    }
    iVar3 = FUN_00826168(param_1,uVar1 - 4,4,DAT_00986358);
                    /* try { // try from 006c19f0 to 007c19f7 has its CatchHandler @ 006c1cd8 */
    if (iVar3 == 0) {
                    /* try { // try from 006c19f8 to 007c1adf has its CatchHandler @ 006c0810 */
      uVar1 = (ulong)(*param_1 >> 1);
      if ((*param_1 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
      }
      FUN_00826660(param_1,uVar1 - 4,0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c1ae0 | FUN_006c1ae0 */

void FUN_006c1ae0(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
                    /* try { // try from 006c1b00 to 007c1b17 has its CatchHandler @ 006c1d04 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* try { // try from 006c1b2c to 007c1b33 has its CatchHandler @ 006c1cc4 */
                    /* try { // try from 006c1b34 to 007c1bd3 has its CatchHandler @ 006c0810 */
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005c1b3c | FUN_006c1b3c */

void FUN_006c1b3c(long param_1)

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


/* ELF VA 0x005c1b98 | FUN_006c1b98 */

void FUN_006c1b98(long param_1)

{
  FUN_006c3e94(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005c1ba4 | FUN_006c1ba4 */

void FUN_006c1ba4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0086c640(&DAT_0093cb50);
  uVar2 = *param_2;
  *param_1 = *puVar1;
                    /* try { // try from 006c1bd4 to 007c1be3 has its CatchHandler @ 006c1d10 */
  *puVar1 = uVar2;
  return;
}


/* ELF VA 0x005c1be8 | FUN_006c1be8 */

void FUN_006c1be8(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
                    /* try { // try from 006c1bf4 to 007c1c0b has its CatchHandler @ 006c1d00 */
  uVar2 = *param_1;
  puVar1 = (undefined8 *)FUN_0086c640(&DAT_0093cb50);
  *puVar1 = uVar2;
  return;
}


/* ELF VA 0x005c1c1c | FUN_006c1c1c */

undefined8 FUN_006c1c1c(long *param_1)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  
  lVar3 = *param_1;
                    /* try { // try from 006c1c24 to 007c1d97 has its CatchHandler @ 006c0810 */
  if (lVar3 != 0) {
    plVar4 = *(long **)(lVar3 + 0x10);
    if (plVar4 != (long *)(lVar3 + 0x18)) {
      if (DAT_009863c0 == (long *)0x0) {
        return 0;
      }
LAB_006c1c48:
      plVar5 = DAT_009863c0;
      do {
        if ((ulong)plVar5[4] <= (ulong)plVar4[7]) {
          if ((ulong)plVar4[7] <= (ulong)plVar5[4]) goto LAB_006c1c74;
          plVar5 = plVar5 + 1;
        }
        plVar5 = (long *)*plVar5;
        if (plVar5 == (long *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 1;
LAB_006c1c74:
  plVar5 = plVar4;
  plVar1 = (long *)plVar4[1];
  if ((long *)plVar4[1] == (long *)0x0) {
    do {
      plVar4 = (long *)plVar5[2];
      bVar2 = (long *)*plVar4 != plVar5;
      plVar5 = plVar4;
    } while (bVar2);
  }
  else {
    do {
      plVar4 = plVar1;
      plVar1 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
  if (plVar4 == (long *)(lVar3 + 0x18)) {
    return 1;
  }
  goto LAB_006c1c48;
}


/* ELF VA 0x005c1cc0 | FUN_006c1cc0 */

void FUN_006c1cc0(void)

{
                    /* catch() { ... } // from try @ 006c1b2c with catch @ 006c1cc4 */
  DAT_009862b0 = 0;
  DAT_009862b8 = 0;
                    /* catch() { ... } // from try @ 006c19f0 with catch @ 006c1cd8 */
  DAT_009862a8 = DAT_009862a8 + 1;
  return;
}


/* ELF VA 0x005c1ce0 | FUN_006c1ce0 */

void FUN_006c1ce0(long *param_1)

{
  size_t __n;
  long lVar1;
  long lVar2;
  void *__src;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 uVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long local_a0;
  long *local_98;
  long local_90;
  undefined1 auStack_88 [28];
  char local_6c [4];
  long local_68;
  
                    /* catch() { ... } // from try @ 006c1964 with catch @ 006c1cec */
                    /* catch() { ... } // from try @ 006c1bf4 with catch @ 006c1d00 */
                    /* catch() { ... } // from try @ 006c1b00 with catch @ 006c1d04 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 006c19c4 with catch @ 006c1d08 */
  local_68 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 006c1404 with catch @ 006c1d0c */
                    /* catch() { ... } // from try @ 006c1bd4 with catch @ 006c1d10 */
  lVar11 = *param_1;
                    /* catch() { ... } // from try @ 006c1ae0 with catch @ 006c1d14 */
  if (lVar11 != 0) {
                    /* catch() { ... } // from try @ 006c19a4 with catch @ 006c1d18 */
    plVar16 = *(long **)(lVar11 + 0x10);
                    /* catch() { ... } // from try @ 006c1940 with catch @ 006c1d1c */
                    /* catch() { ... } // from try @ 006c13f4 with catch @ 006c1d20 */
                    /* catch() { ... } // from try @ 006c13a0 with catch @ 006c1d24 */
    if (plVar16 != (long *)(lVar11 + 0x18)) {
                    /* catch() { ... } // from try @ 006c136c with catch @ 006c1d28 */
                    /* catch() { ... } // from try @ 006c12bc with catch @ 006c1d2c */
                    /* catch() { ... } // from try @ 006c1260 with catch @ 006c1d30 */
                    /* catch() { ... } // from try @ 006c1254 with catch @ 006c1d34 */
      do {
                    /* catch() { ... } // from try @ 006c18f4 with catch @ 006c1d50 */
        uVar5 = plVar16[7];
        puVar10 = &DAT_009863c0;
        puVar13 = DAT_009863c0;
        if (DAT_009863c0 == (undefined8 *)0x0) {
LAB_006c1d8c:
          puVar12 = &DAT_009863c0;
        }
        else {
          do {
            puVar12 = puVar13;
            puVar6 = puVar13;
            if ((ulong)puVar13[4] < uVar5) {
              puVar12 = puVar10;
              puVar6 = puVar13 + 1;
            }
                    /* catch() { ... } // from try @ 006c18ac with catch @ 006c1d70 */
            puVar10 = puVar12;
            puVar13 = (undefined8 *)*puVar6;
          } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
          if (((undefined8 **)puVar12 == &DAT_009863c0) || (uVar5 < (ulong)puVar12[4]))
          goto LAB_006c1d8c;
        }
        if ((undefined8 **)puVar12 == &DAT_009863c0) {
          if ((DAT_009862b8 < 2) &&
             ((lVar18 = *(long *)(*(long *)(uVar5 + 0x38) + 0x18), DAT_009862b8 == 0 ||
              ((ulong)(DAT_009862b0 + lVar18) < 0x800001)))) {
            FUN_006ba954(&local_a0);
            lVar3 = local_a0;
                    /* try { // try from 006c1de0 to 007c1de3 has its CatchHandler @ 006c1e1c */
                    /* try { // try from 006c1de4 to 007c1e33 has its CatchHandler @ 006c1d98 */
            if (local_a0 != 0) {
              uVar5 = plVar16[7];
              puVar10 = DAT_009863c0;
              puVar13 = &DAT_009863c0;
              puVar12 = &DAT_009863c0;
              if (DAT_009863c0 != (undefined8 *)0x0) {
                do {
                  while (puVar12 = puVar10, uVar5 < (ulong)puVar12[4]) {
                    puVar10 = (undefined8 *)*puVar12;
                    puVar13 = puVar12;
                    if ((undefined8 *)*puVar12 == (undefined8 *)0x0) goto LAB_006c1e2c;
                  }
                    /* catch() { ... } // from try @ 006c1de0 with catch @ 006c1e1c */
                  if (uVar5 <= (ulong)puVar12[4]) goto LAB_006c1fe4;
                  puVar10 = (undefined8 *)puVar12[1];
                } while ((undefined8 *)puVar12[1] != (undefined8 *)0x0);
                puVar13 = puVar12 + 1;
              }
LAB_006c1e2c:
              puVar6 = (undefined8 *)FUN_0086ab34(0x58);
                    /* catch() { ... } // from try @ 006c1e8c with catch @ 006c1e34 */
              puVar6[4] = uVar5;
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = puVar12;
              puVar6[6] = 0;
              puVar6[5] = 0;
              puVar6[8] = 0;
              puVar6[7] = 0;
              puVar6[10] = 0;
              puVar6[9] = 0;
              *puVar13 = puVar6;
              puVar10 = puVar6;
              if ((long *)*DAT_009863b8 != (long *)0x0) {
                puVar10 = (undefined8 *)*puVar13;
                DAT_009863b8 = (long *)*DAT_009863b8;
              }
              FUN_003232f4(DAT_009863c0,puVar10);
                    /* try { // try from 006c1e7c to 007c1e8b has its CatchHandler @ 006c1eb8 */
              DAT_009863c8 = DAT_009863c8 + 1;
              lVar7 = plVar16[7];
              lVar1 = plVar16[8];
                    /* try { // try from 006c1e8c to 007c1ecf has its CatchHandler @ 006c1e34 */
              if (lVar1 != 0) {
                FUN_0086d320(1,lVar1 + 8);
              }
              plVar15 = (long *)puVar6[6];
              puVar6[5] = lVar7;
              puVar6[6] = lVar1;
              if ((plVar15 != (long *)0x0) &&
                 (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar7 == 0)) {
                    /* catch() { ... } // from try @ 006c1e7c with catch @ 006c1eb8 */
                (**(code **)(*plVar15 + 0x10))(plVar15);
                FUN_00825464(plVar15);
              }
                    /* catch() { ... } // from try @ 006c1f1c with catch @ 006c1ed0 */
              puVar6[10] = DAT_009862a8;
              lVar7 = (*(long *)(local_a0 + 0x18) - *(long *)(local_a0 + 0x10)) + 0x4000;
              FUN_006bdc10(&DAT_00986280,lVar7,0x4000000);
              FUN_006ba5ec(puVar6 + 8,lVar7);
              local_6c[0] = '\0';
                    /* try { // try from 006c1f18 to 007c1f1b has its CatchHandler @ 006c1f54 */
                    /* try { // try from 006c1f1c to 007c1f6b has its CatchHandler @ 006c1ed0 */
              lVar7 = FUN_005e2e90(plVar16[7] + 0x10,local_a0 + 0x10,local_6c);
              if (lVar7 == 0) {
                uVar9 = FUN_0086ac5c(0x10);
                uVar8 = FUN_006c2eec();
                FUN_0081c2fc(auStack_88,uVar8,plVar16[7] + 0x48);
                uVar8 = FUN_00825718(uVar9,auStack_88);
                if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_006c22e4;
              }
                    /* catch() { ... } // from try @ 006c1f18 with catch @ 006c1f54 */
              (*(code *)(DAT_0095fff0 + 0x159d964))(&local_90,lVar7);
              if (local_90 == 0) {
                uVar9 = FUN_0086ac5c(0x10);
                uVar8 = FUN_006c2f88();
                FUN_0081c2fc(auStack_88,uVar8,plVar16[7] + 0x48);
                    /* catch() { ... } // from try @ 006c2050 with catch @ 006c20ec */
                uVar8 = FUN_00825718(uVar9,auStack_88);
                if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_006c22e4;
              }
                    /* catch() { ... } // from try @ 006c1fc4 with catch @ 006c1f6c */
              uVar14 = 2;
              if (local_6c[0] != '\0') {
                uVar14 = 6;
              }
              *(undefined1 *)(local_90 + 0x60) = uVar14;
              *(uint *)(local_90 + 100) =
                   *(uint *)(plVar16[7] + 0x28) >> 2 & 4 | *(uint *)(local_90 + 100) & 0xfffffffa;
              lVar7 = plVar16[7];
                    /* try { // try from 006c1fb4 to 007c1fc3 has its CatchHandler @ 006c1ff0 */
              __n = (ulong)(*(byte *)(lVar7 + 0x48) >> 1);
              __src = (void *)(lVar7 + 0x49);
              if ((*(byte *)(lVar7 + 0x48) & 1) != 0) {
                __n = *(ulong *)(lVar7 + 0x50);
                __src = *(void **)(lVar7 + 0x58);
              }
                    /* try { // try from 006c1fc4 to 007c2007 has its CatchHandler @ 006c1f6c */
              if (0x1e < __n) {
                __n = 0x1f;
              }
              memcpy((void *)(local_90 + 0x20),__src,__n);
              puVar6[7] = local_90;
              uVar5 = plVar16[7];
LAB_006c1fe4:
              FUN_006bc174(uVar5 + 0x38);
                    /* catch() { ... } // from try @ 006c1fb4 with catch @ 006c1ff0 */
              DAT_009862b8 = DAT_009862b8 + 1;
              DAT_009862b0 = DAT_009862b0 + lVar18;
            }
            plVar15 = local_98;
                    /* catch() { ... } // from try @ 006c2054 with catch @ 006c2008 */
            if ((local_98 != (long *)0x0) &&
               (lVar18 = FUN_0086d350(0xffffffffffffffff,local_98 + 1), lVar18 == 0)) {
              (**(code **)(*plVar15 + 0x10))(plVar15);
              FUN_00825464(plVar15);
            }
            if (lVar3 != 0) goto LAB_006c203c;
          }
          uVar8 = 0;
          goto LAB_006c2088;
        }
                    /* catch() { ... } // from try @ 006c1de4 with catch @ 006c1d98 */
        puVar12[10] = DAT_009862a8;
LAB_006c203c:
        plVar15 = (long *)plVar16[1];
        plVar17 = plVar16;
        if ((long *)plVar16[1] == (long *)0x0) {
          do {
                    /* try { // try from 006c2054 to 007c2103 has its CatchHandler @ 006c2008 */
            plVar16 = (long *)plVar17[2];
            bVar4 = (long *)*plVar16 != plVar17;
            plVar17 = plVar16;
          } while (bVar4);
        }
        else {
          do {
            plVar16 = plVar15;
            plVar15 = (long *)*plVar16;
          } while ((long *)*plVar16 != (long *)0x0);
        }
                    /* catch() { ... } // from try @ 006c1914 with catch @ 006c1d40 */
                    /* catch() { ... } // from try @ 006c1320 with catch @ 006c1d44
                       catch() { ... } // from try @ 006c138c with catch @ 006c1d44 */
      } while (plVar16 != (long *)(lVar11 + 0x18));
      uVar8 = 1;
      goto LAB_006c2088;
    }
  }
  uVar8 = 1;
LAB_006c2088:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_006c22e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


/* ELF VA 0x005c22ec | FUN_006c22ec */

void FUN_006c22ec(void)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = DAT_009863b8;
  if (DAT_009863b8 != &DAT_009863c0) {
    do {
      if ((((puVar4[6] == 0) || (*(long *)(puVar4[6] + 8) != 0)) &&
          ((ulong)(DAT_009862a8 - puVar4[10]) < 0x79)) || (*(int *)(puVar4[7] + 0x78) != 1)) {
        puVar1 = (undefined8 *)puVar4[1];
        if ((undefined8 *)puVar4[1] == (undefined8 *)0x0) {
          do {
            puVar3 = (undefined8 *)puVar4[2];
            bVar2 = (undefined8 *)*puVar3 != puVar4;
            puVar4 = puVar3;
          } while (bVar2);
        }
        else {
          do {
            puVar3 = puVar1;
            puVar1 = (undefined8 *)*puVar3;
          } while ((undefined8 *)*puVar3 != (undefined8 *)0x0);
        }
      }
      else {
        (*(code *)(DAT_0095fff0 + 0x159d800))(puVar4[7]);
        puVar3 = (undefined8 *)FUN_006c23dc(puVar4);
      }
      puVar4 = puVar3;
    } while (puVar3 != &DAT_009863c0);
  }
                    /* catch() { ... } // from try @ 006c231c with catch @ 006c23d0 */
  return;
}


/* ELF VA 0x005c23dc | FUN_006c23dc */

undefined8 * FUN_006c23dc(undefined8 *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  
                    /* try { // try from 006c23e8 to 007c2433 has its CatchHandler @ 006c23e8
                       catch() { ... } // from try @ 006c23e8 with catch @ 006c23e8
                       catch() { ... } // from try @ 006c25e8 with catch @ 006c23e8 */
  puVar4 = param_1;
  puVar1 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[1] == (undefined8 *)0x0) {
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
  if (DAT_009863b8 == param_1) {
                    /* try { // try from 006c2434 to 007c243b has its CatchHandler @ 006c2604 */
    DAT_009863b8 = puVar5;
  }
  DAT_009863c8 = DAT_009863c8 + -1;
  FUN_0036f124(DAT_009863c0,param_1);
  FUN_0086d350(-param_1[8],&DAT_00986280);
  FUN_0086d350(-param_1[8],&DAT_00985c48);
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0086d350(-param_1[8],&DAT_00985c50);
  }
  plVar6 = (long *)param_1[6];
  if ((plVar6 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  free(param_1);
                    /* try { // try from 006c24d4 to 007c257f has its CatchHandler @ 006c261c */
  return puVar5;
}


/* ELF VA 0x005c24e8 | FUN_006c24e8 */

void FUN_006c24e8(void)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = DAT_009863b8;
  if (DAT_009863b8 != &DAT_009863c0) {
    do {
      (*(code *)(DAT_0095fff0 + 0x159d800))(puVar4[7]);
      puVar1 = (undefined8 *)puVar4[1];
      if ((undefined8 *)puVar4[1] == (undefined8 *)0x0) {
        do {
          puVar3 = (undefined8 *)puVar4[2];
          bVar2 = (undefined8 *)*puVar3 != puVar4;
          puVar4 = puVar3;
        } while (bVar2);
      }
      else {
        do {
          puVar3 = puVar1;
          puVar1 = (undefined8 *)*puVar3;
        } while ((undefined8 *)*puVar3 != (undefined8 *)0x0);
      }
      puVar4 = puVar3;
    } while (puVar3 != &DAT_009863c0);
  }
  FUN_006c3e94(DAT_009863c0);
  DAT_009863b8 = &DAT_009863c0;
  DAT_009863c8 = 0;
  DAT_009863c0 = 0;
  return;
}


/* ELF VA 0x005c25b0 | FUN_006c25b0 */

bool FUN_006c25b0(void)

{
                    /* try { // try from 006c25b8 to 007c25bb has its CatchHandler @ 006c2634 */
                    /* try { // try from 006c25d8 to 007c25e7 has its CatchHandler @ 006c2604 */
                    /* try { // try from 006c25e8 to 007c264b has its CatchHandler @ 006c23e8 */
  FUN_00484a10(DAT_0095fff0 + 0x159db00,FUN_006c260c,&DAT_009862c0);
                    /* catch() { ... } // from try @ 006c2434 with catch @ 006c2604
                       catch() { ... } // from try @ 006c25d8 with catch @ 006c2604 */
  return DAT_009862c0 != 0;
}


/* ELF VA 0x005c260c | FUN_006c260c */

void FUN_006c260c(long *param_1,char *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  size_t __n;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *__dest;
  long lVar8;
  ulong local_98;
  size_t local_90;
  void *local_88;
  byte local_80 [16];
  void *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 006c24d4 with catch @ 006c261c */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 006c25b8 with catch @ 006c2634 */
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 006c264c to 007c27d7 has its CatchHandler @ 006c264c
                       catch() { ... } // from try @ 006c264c with catch @ 006c264c
                       catch() { ... } // from try @ 006c2bf0 with catch @ 006c264c
                       catch() { ... } // from try @ 006c3bcc with catch @ 006c264c
                       catch() { ... } // from try @ 006c40d8 with catch @ 006c264c */
  plVar4 = (long *)FUN_0086c640(&DAT_0093cb50);
  if ((param_2 != (char *)0x0) && (lVar8 = *plVar4, lVar8 != 0)) {
    __n = strlen(param_2);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_98);
      }
      goto LAB_006c27f8;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_006c26b4;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_98 = (__n | 0xf) + 2;
      local_90 = __n;
      local_88 = __dest;
LAB_006c26b4:
      memcpy(__dest,param_2,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    FUN_006c193c(local_80,&local_98);
    lVar8 = FUN_006c35a8(lVar8 + 0x10,local_80);
    if ((local_80[0] & 1) == 0) {
      if ((local_98 & 1) == 0) goto LAB_006c26f4;
LAB_006c2718:
      free(local_88);
      lVar5 = *plVar4;
      uVar3 = DAT_009862a8;
    }
    else {
      free(local_70);
      if ((local_98 & 1) != 0) goto LAB_006c2718;
LAB_006c26f4:
      lVar5 = *plVar4;
      uVar3 = DAT_009862a8;
    }
    DAT_009862a8 = uVar3;
    if ((lVar5 + 0x18 != lVar8) && (DAT_009863c0 != (undefined8 *)0x0)) {
      puVar6 = &DAT_009863c0;
      puVar7 = DAT_009863c0;
      do {
        puVar1 = puVar7;
        if ((ulong)puVar7[4] < *(ulong *)(lVar8 + 0x38)) {
          puVar1 = puVar6;
          puVar7 = puVar7 + 1;
        }
        puVar7 = (undefined8 *)*puVar7;
        puVar6 = puVar1;
      } while (puVar7 != (undefined8 *)0x0);
      if (((undefined8 **)puVar1 != &DAT_009863c0) && ((ulong)puVar1[4] <= *(ulong *)(lVar8 + 0x38))
         ) {
        lVar8 = puVar1[7];
                    /* try { // try from 006c27d8 to 007c27e7 has its CatchHandler @ 006c425c */
        *param_1 = lVar8;
        puVar1[10] = uVar3;
        FUN_0086d290(1,lVar8 + 0x78);
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
        goto LAB_006c27f8;
      }
    }
  }
  (*DAT_009862c0)(param_1,param_2,param_3);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_006c27f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c287c | FUN_006c287c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c287c(void)

{
  int iVar1;
  
  if (((DAT_009862d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009862d8), iVar1 != 0)) {
    DAT_00986292 = 1;
    _DAT_00986290 = 0xa567;
                    /* try { // try from 006c28e8 to 007c28ef has its CatchHandler @ 006c4208 */
    __cxa_atexit(FUN_006c2900,&DAT_00986290,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009862d8);
    return;
  }
  return;
}


/* ELF VA 0x005c2900 | FUN_006c2900 */

void FUN_006c2900(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005c290c | FUN_006c290c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c290c(void)

{
  int iVar1;
  
  if (((DAT_009862f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009862f0), iVar1 != 0)) {
    DAT_00986296 = 1;
    _DAT_00986294 = 0xa567;
    __cxa_atexit(FUN_006c2900,&DAT_00986294,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009862f0);
    return;
  }
  return;
}


/* ELF VA 0x005c2990 | FUN_006c2990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c2990(void)

{
  int iVar1;
  
  if (((DAT_00986308 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986308), iVar1 != 0)) {
                    /* try { // try from 006c29d4 to 007c29e3 has its CatchHandler @ 006c4228 */
    DAT_0098629a = 1;
    _DAT_00986298 = 0xa567;
    __cxa_atexit(FUN_006c2900,&DAT_00986298,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986308);
    return;
  }
  return;
}


/* ELF VA 0x005c2a14 | FUN_006c2a14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c2a14(void)

{
  int iVar1;
  
  if (((DAT_00986320 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986320), iVar1 != 0)) {
    DAT_0098629e = 1;
    _DAT_0098629c = 0x43d3;
    __cxa_atexit(FUN_006c2a98,&DAT_0098629c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986320);
    return;
  }
  return;
}


/* ELF VA 0x005c2a98 | FUN_006c2a98 */

void FUN_006c2a98(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005c2aa4 | FUN_006c2aa4 */

void FUN_006c2aa4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 006c2ab0 to 007c2abf has its CatchHandler @ 006c43e8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 006c2ac0 to 007c2adf has its CatchHandler @ 006c43d8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x38d9f2b03293d91c;
  local_60 = 0x34d9cbb13a93e41d;
  uStack_48 = 0x3d859e15ef68971;
  uStack_50 = 0x51bea9d15fc388ed;
  uStack_38 = 0xa133f2b00f92da1c;
  local_40 = 0x3d8f8b03593ec1d;
  local_30 = 0xcd;
                    /* try { // try from 006c2aec to 007c2afb has its CatchHandler @ 006c43e8 */
  if (((DAT_00986338 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986338), iVar2 != 0)) {
                    /* try { // try from 006c2b30 to 007c2b3f has its CatchHandler @ 006c432c */
    FUN_006c2b8c(&DAT_00986420,&local_60);
                    /* try { // try from 006c2b44 to 007c2b53 has its CatchHandler @ 006c43e8 */
    __cxa_atexit(FUN_006c2d24,&DAT_00986420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986338);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c2b8c | FUN_006c2b8c */

void FUN_006c2b8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x31] = 1;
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
                    /* try { // try from 006c2be8 to 007c2bef has its CatchHandler @ 006c4274 */
  param_1[10] = param_2[10];
                    /* try { // try from 006c2bf0 to 007c2c1b has its CatchHandler @ 006c264c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 006c2c1c to 007c2c2b has its CatchHandler @ 006c4358 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 006c2c44 to 007c2c4f has its CatchHandler @ 006c4350 */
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
                    /* try { // try from 006c2cdc to 007c2ceb has its CatchHandler @ 006c4338 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x005c2d24 | FUN_006c2d24 */

void FUN_006c2d24(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005c2d3c | FUN_006c2d3c */

void FUN_006c2d3c(void)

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
  uStack_48 = 0x1da9c1c08ebaa790;
  local_50 = 0x2ca8fbc1b8bba790;
  uStack_38 = 0xad597ba9ddd0f5f4;
  uStack_40 = 0x7dcd91afddd7f561;
  if (((DAT_00986350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986350), iVar2 != 0)) {
    FUN_00572044(&DAT_009863d0,&local_50);
    __cxa_atexit(FUN_00572154,&DAT_009863d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986350);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c2e14 | FUN_006c2e14 */

void FUN_006c2e14(void)

{
  int iVar1;
  
  if (((DAT_00986368 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986368), iVar1 != 0)) {
    DAT_009862a0 = 0xb1fb31b7;
    DAT_009862a4 = 0x18b;
    __cxa_atexit(FUN_006c2edc,&DAT_009862a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986368);
    return;
  }
  return;
}


/* ELF VA 0x005c2e9c | FUN_006c2e9c */

void FUN_006c2e9c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8b;
    *param_1 = *param_1 ^ 0xc98f5399;
  }
  return;
}


/* ELF VA 0x005c2edc | FUN_006c2edc */

void FUN_006c2edc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005c2eec | FUN_006c2eec */

undefined * FUN_006c2eec(void)

{
  int iVar1;
  
  if (((DAT_00986378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986378), iVar1 != 0)) {
    FUN_006c3070();
    FUN_006c32b4(&DAT_009863f1);
    DAT_00986370 = &DAT_009863f1;
    FUN_00850a04(&DAT_00986378);
                    /* try { // try from 006c2f6c to 007c2f7b has its CatchHandler @ 006c4330 */
    return DAT_00986370;
  }
  return DAT_00986370;
}


/* ELF VA 0x005c2f88 | FUN_006c2f88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006c2f88(void)

{
  int iVar1;
  
                    /* try { // try from 006c2fa0 to 007c2fd3 has its CatchHandler @ 006c4340 */
  if (((DAT_00986390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986390), iVar1 != 0)) {
    FUN_006c32f4();
    if (DAT_00986494 != '\0') {
      DAT_00986494 = '\0';
      _DAT_00986460 = _DAT_00986460 ^ 0xebe1417985296fdf;
      uRam0000000000986468 = uRam0000000000986468 ^ 0xebe1417985296fdf;
      _DAT_00986470 = _DAT_00986470 ^ 0xebe1417985296fdf;
      uRam0000000000986478 = uRam0000000000986478 ^ 0xebe1417985296fdf;
                    /* try { // try from 006c3014 to 007c3043 has its CatchHandler @ 006c4380 */
      _DAT_00986480 = _DAT_00986480 ^ 0xebe1417985296fdf;
      uRam0000000000986488 = uRam0000000000986488 ^ 0xebe1417985296fdf;
      DAT_00986490 = DAT_00986490 ^ 0x85296fdf;
    }
    DAT_00986388 = &DAT_00986460;
    FUN_00850a04(&DAT_00986390);
    return DAT_00986388;
  }
  return DAT_00986388;
}


/* ELF VA 0x005c3070 | FUN_006c3070 */

void FUN_006c3070(void)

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
  uStack_48 = 0xbb6f2b656f4cc70b;
  local_50 = 0xbb5e2af10a2b8a65;
  uStack_38 = 0xbb6b2b6f6f47c795;
  uStack_40 = 0x19ba8fa2de893708;
  local_30 = 0x6bffc1696f40c700;
  if (((DAT_00986380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986380), iVar2 != 0)) {
    FUN_006c3150(&DAT_009863f1,&local_50);
    __cxa_atexit(FUN_006c32a0,&DAT_009863f1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c3150 | FUN_006c3150 */

void FUN_006c3150(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005c32a0 | FUN_006c32a0 */

void FUN_006c32a0(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005c32b4 | FUN_006c32b4 */

void FUN_006c32b4(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x6bdffbd1bffb17b5;
    *param_1 = *param_1 ^ 0x6bdffbd1bffb17b5;
    param_1[3] = param_1[3] ^ 0x6bdffbd1bffb17b5;
    param_1[2] = param_1[2] ^ 0x6bdffbd1bffb17b5;
    param_1[4] = param_1[4] ^ 0x6bdffbd1bffb17b5;
  }
  return;
}


/* ELF VA 0x005c32f4 | FUN_006c32f4 */

void FUN_006c32f4(void)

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
  uStack_58 = 0x3b5191cd559ebf61;
  local_60 = 0x3b60905930f9f20f;
  uStack_48 = 0x6830c3a804f8d50f;
  uStack_50 = 0x5e31c3a8a599bf62;
  uStack_38 = 0x3b5a91cc559dbf61;
  local_40 = 0x3b5d915935f9ef0e;
  local_30 = 0x85095567;
                    /* try { // try from 006c3378 to 007c3387 has its CatchHandler @ 006c423c */
  if (((DAT_00986398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986398), iVar2 != 0)) {
    FUN_006c33e0(&DAT_00986460,&local_60);
                    /* try { // try from 006c3394 to 007c33af has its CatchHandler @ 006c4278 */
    __cxa_atexit(FUN_006c3590,&DAT_00986460,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986398);
                    /* try { // try from 006c33b0 to 007c33e3 has its CatchHandler @ 006c4264 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005c33e0 | FUN_006c33e0 */

void FUN_006c33e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 006c3414 to 007c341f has its CatchHandler @ 006c4278 */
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
                    /* try { // try from 006c349c to 007c34a7 has its CatchHandler @ 006c4380 */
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


/* ELF VA 0x005c3590 | FUN_006c3590 */

void FUN_006c3590(undefined8 *param_1)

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


/* ELF VA 0x005c35a8 | FUN_006c35a8 */

long * FUN_006c35a8(long param_1,byte *param_2)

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
                    /* try { // try from 006c35dc to 007c35e7 has its CatchHandler @ 006c431c */
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_006c3634;
LAB_006c3608:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006c3620;
LAB_006c364c:
                    /* try { // try from 006c3650 to 007c3657 has its CatchHandler @ 006c4290 */
        if (uVar10 < uVar2) goto LAB_006c35ec;
LAB_006c3658:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006c3664;
      }
      uVar10 = plVar8[5];
                    /* try { // try from 006c3604 to 007c360b has its CatchHandler @ 006c42fc */
      if ((bVar3 & 1) != 0) goto LAB_006c3608;
LAB_006c3634:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006c364c;
LAB_006c3620:
      if (-1 < iVar5) goto LAB_006c3658;
LAB_006c35ec:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006c3664:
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


/* ELF VA 0x005c36d0 | FUN_006c36d0 */

void FUN_006c36d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006c36d0(param_1,*param_2);
    FUN_006c36d0(param_1,param_2[1]);
    if (param_2[8] != 0) {
      FUN_00825464();
    }
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005c3738 | FUN_006c3738 */

void FUN_006c3738(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878868;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005c374c | FUN_006c374c */

void FUN_006c374c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878868;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005c3784 | FUN_006c3784 */

void FUN_006c3784(long param_1)

{
  FUN_006c37ec(param_1 + 0x28,*(undefined8 *)(param_1 + 0x30));
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c48);
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00985c50);
  }
                    /* try { // try from 006c37dc to 007c380b has its CatchHandler @ 006c4278 */
  return;
}


/* ELF VA 0x005c37e4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005c37ec | FUN_006c37ec */

void FUN_006c37ec(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_006c37ec(param_1,*param_2);
    FUN_006c37ec(param_1,param_2[1]);
    plVar3 = (long *)param_2[8];
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
                    /* try { // try from 006c3838 to 007c383b has its CatchHandler @ 006c41e0 */
      bVar1 = *(byte *)(param_2 + 4);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
                    /* try { // try from 006c3878 to 007c387b has its CatchHandler @ 006c41cc */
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


/* ELF VA 0x005c3884 | FUN_006c3884 */

long * FUN_006c3884(long param_1,byte *param_2)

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
                    /* try { // try from 006c38b8 to 007c38bb has its CatchHandler @ 006c41b0 */
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
                    /* try { // try from 006c390c to 007c390f has its CatchHandler @ 006c4194 */
        if ((bVar3 & 1) == 0) goto LAB_006c3910;
LAB_006c38e4:
                    /* try { // try from 006c38e8 to 007c38eb has its CatchHandler @ 006c41a0 */
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
                    /* try { // try from 006c38f4 to 007c38f7 has its CatchHandler @ 006c419c */
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006c38fc;
LAB_006c3928:
        if (uVar10 < uVar2) goto LAB_006c38c8;
LAB_006c3934:
        plVar9 = (long *)*plVar8;
                    /* try { // try from 006c393c to 007c3947 has its CatchHandler @ 006c41f4 */
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006c3940;
      }
                    /* try { // try from 006c38dc to 007c38df has its CatchHandler @ 006c41a4 */
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_006c38e4;
LAB_006c3910:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006c3928;
LAB_006c38fc:
                    /* try { // try from 006c3900 to 007c3903 has its CatchHandler @ 006c4198 */
      if (-1 < iVar5) goto LAB_006c3934;
LAB_006c38c8:
      plVar8 = (long *)plVar8[1];
                    /* try { // try from 006c38d0 to 007c38d3 has its CatchHandler @ 006c41a8 */
    } while (plVar8 != (long *)0x0);
LAB_006c3940:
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
                    /* try { // try from 006c397c to 007c3987 has its CatchHandler @ 006c4174 */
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


/* ELF VA 0x005c39ac | FUN_006c39ac */

void FUN_006c39ac(undefined8 *param_1)

{
                    /* try { // try from 006c39b4 to 007c39bf has its CatchHandler @ 006c4158 */
  *param_1 = &PTR_FUN_008788b8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005c39c0 | FUN_006c39c0 */

void FUN_006c39c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008788b8;
  FUN_0082545c();
                    /* try { // try from 006c39ec to 007c39fb has its CatchHandler @ 006c4184 */
  free(param_1);
  return;
}

