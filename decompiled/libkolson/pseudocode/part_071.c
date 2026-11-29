/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x005dfeac | FUN_006dfeac */

void FUN_006dfeac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xc1;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xa7;
    param_1[1] = param_1[1] ^ 0xf9cd29a35feda7c1;
    *param_1 = *param_1 ^ 0xf9cd29a35feda7c1;
    param_1[3] = param_1[3] ^ 0xf9cd29a35feda7c1;
    param_1[2] = param_1[2] ^ 0xf9cd29a35feda7c1;
  }
  return;
}


/* ELF VA 0x005dfef4 | FUN_006dfef4 */

void FUN_006dfef4(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)*param_1;
  pvVar4 = (void *)*puVar3;
  if (pvVar4 == (void *)0x0) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
    pvVar5 = (void *)puVar3[1];
    pvVar2 = pvVar4;
    if (pvVar5 != pvVar4) {
      do {
        local_50 = (long)pvVar5 + -0x18;
        FUN_006dfef4(&local_50);
        pvVar2 = *(void **)((long)pvVar5 + -0x30);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar5 + -0x28) = pvVar2;
          free(pvVar2);
        }
        if ((*(byte *)((long)pvVar5 + -0x80) & 1) != 0) {
          free(*(void **)((long)pvVar5 + -0x70));
        }
        pvVar5 = (void *)((long)pvVar5 + -0x80);
      } while (pvVar5 != pvVar4);
      pvVar2 = *(void **)*param_1;
    }
    puVar3[1] = pvVar4;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      free(pvVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005dffe8 | FUN_006dffe8 */

void FUN_006dffe8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005e0000 | FUN_006e0000 */

void FUN_006e0000(long param_1)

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


/* ELF VA 0x005e00d8 | FUN_006e00d8 */

undefined8 * FUN_006e00d8(void)

{
  int iVar1;
  
  if (((DAT_00986780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986780), iVar1 != 0)) {
    FUN_006e0858();
    if (DAT_00986cb2 != '\0') {
      DAT_00986c78 = DAT_00986c78 ^ 0xcb3fdf91179b7d41;
      DAT_00986c80 = DAT_00986c80 ^ 0xcb3fdf91179b7d41;
      DAT_00986cb0 = DAT_00986cb0 ^ 0x41;
      DAT_00986c88 = DAT_00986c88 ^ 0xcb3fdf91179b7d41;
      DAT_00986c90 = DAT_00986c90 ^ 0xcb3fdf91179b7d41;
      DAT_00986c98 = DAT_00986c98 ^ 0xcb3fdf91179b7d41;
      DAT_00986ca0 = DAT_00986ca0 ^ 0xcb3fdf91179b7d41;
      DAT_00986cb1 = DAT_00986cb1 ^ 0x7d;
      DAT_00986ca8 = DAT_00986ca8 ^ 0xcb3fdf91179b7d41;
      DAT_00986cb2 = '\0';
    }
    DAT_00986778 = &DAT_00986c78;
    FUN_00850a04(&DAT_00986780);
    return DAT_00986778;
  }
  return DAT_00986778;
}


/* ELF VA 0x005e01e4 | FUN_006e01e4 */

undefined8 * FUN_006e01e4(void)

{
  int iVar1;
  
  if (((DAT_00986798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00986798), iVar1 != 0)) {
    FUN_006e0b38();
    if (DAT_00986ef3 != '\0') {
      DAT_00986ea8 = DAT_00986ea8 ^ 0x75d74d173d757b91;
      DAT_00986eb0 = DAT_00986eb0 ^ 0x75d74d173d757b91;
      DAT_00986ef0 = DAT_00986ef0 ^ 0x91;
      DAT_00986eb8 = DAT_00986eb8 ^ 0x75d74d173d757b91;
      DAT_00986ec0 = DAT_00986ec0 ^ 0x75d74d173d757b91;
      DAT_00986ef3 = '\0';
      DAT_00986ec8 = DAT_00986ec8 ^ 0x75d74d173d757b91;
      DAT_00986ed0 = DAT_00986ed0 ^ 0x75d74d173d757b91;
      DAT_00986ef1 = DAT_00986ef1 ^ 0x7b;
      DAT_00986ed8 = DAT_00986ed8 ^ 0x75d74d173d757b91;
      DAT_00986ee0 = DAT_00986ee0 ^ 0x75d74d173d757b91;
      DAT_00986ee8 = DAT_00986ee8 ^ 0x75d74d173d757b91;
      DAT_00986ef2 = DAT_00986ef2 ^ 0x75;
    }
    DAT_00986790 = &DAT_00986ea8;
    FUN_00850a04(&DAT_00986798);
    return DAT_00986790;
  }
  return DAT_00986790;
}


/* ELF VA 0x005e0310 | FUN_006e0310 */

long * FUN_006e0310(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_006e039c;
LAB_006e0370:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006e0388;
LAB_006e03b4:
        if (uVar10 < uVar2) goto LAB_006e0354;
LAB_006e03c0:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006e03cc;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_006e0370;
LAB_006e039c:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006e03b4;
LAB_006e0388:
      if (-1 < iVar5) goto LAB_006e03c0;
LAB_006e0354:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006e03cc:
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


/* ELF VA 0x005e0438 | FUN_006e0438 */

long * FUN_006e0438(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
          goto joined_r0x006e05ec;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_006e0538;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_006e0538:
  plVar9 = (long *)FUN_0086ab34(0x50);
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
  plVar9[9] = 0;
  plVar9[8] = 0;
  plVar9[7] = (long)(plVar9 + 8);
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
joined_r0x006e05ec:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x005e0640 | FUN_006e0640 */

void FUN_006e0640(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') &&
       (FUN_0069ec7c((long)__ptr + 0x38,*(undefined8 *)((long)__ptr + 0x40)),
       (*(byte *)((long)__ptr + 0x20) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x30));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005e06a4 | FUN_006e06a4 */

long * FUN_006e06a4(undefined8 *param_1,long *param_2,long *param_3,long *param_4,ulong *param_5)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  plVar3 = param_1 + 1;
  if (plVar3 != param_2) {
    uVar4 = *param_5;
    if ((ulong)param_2[4] <= uVar4) {
      if (uVar4 <= (ulong)param_2[4]) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar6 = (long *)param_2[1];
      plVar7 = param_2;
      plVar5 = plVar6;
      if (plVar6 == (long *)0x0) {
        do {
          plVar2 = (long *)plVar7[2];
          bVar1 = (long *)*plVar2 != plVar7;
          plVar7 = plVar2;
        } while (bVar1);
      }
      else {
        do {
          plVar2 = plVar5;
          plVar5 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      if ((plVar2 == plVar3) || (uVar4 < (ulong)plVar2[4])) {
        if (plVar6 == (long *)0x0) {
          *param_3 = (long)param_2;
          return param_2 + 1;
        }
        *param_3 = (long)plVar2;
        return plVar2;
      }
      plVar7 = (long *)*plVar3;
      if ((long *)*plVar3 == (long *)0x0) {
        *param_3 = (long)plVar3;
        return plVar3;
      }
      do {
        while (plVar5 = plVar7, uVar4 < (ulong)plVar5[4]) {
          plVar3 = plVar5;
          plVar7 = (long *)*plVar5;
          if ((long *)*plVar5 == (long *)0x0) goto LAB_006e0840;
        }
        if (uVar4 <= (ulong)plVar5[4]) break;
        plVar3 = plVar5 + 1;
        plVar7 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
LAB_006e0840:
      *param_3 = (long)plVar5;
      return plVar3;
    }
  }
  plVar5 = (long *)*param_2;
  plVar7 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar6 = param_2;
    plVar2 = plVar5;
    if (plVar5 == (long *)0x0) {
      do {
        plVar7 = (long *)plVar6[2];
        bVar1 = (long *)*plVar7 == plVar6;
        plVar6 = plVar7;
      } while (bVar1);
    }
    else {
      do {
        plVar7 = plVar2;
        plVar2 = (long *)plVar7[1];
      } while ((long *)plVar7[1] != (long *)0x0);
    }
    uVar4 = *param_5;
    if (uVar4 <= (ulong)plVar7[4]) {
      plVar7 = (long *)*plVar3;
      if ((long *)*plVar3 == (long *)0x0) {
        *param_3 = (long)plVar3;
        return plVar3;
      }
      do {
        while (plVar5 = plVar7, uVar4 < (ulong)plVar5[4]) {
          plVar3 = plVar5;
          plVar7 = (long *)*plVar5;
          if ((long *)*plVar5 == (long *)0x0) goto LAB_006e0798;
        }
        if (uVar4 <= (ulong)plVar5[4]) break;
        plVar3 = plVar5 + 1;
        plVar7 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
LAB_006e0798:
      *param_3 = (long)plVar5;
      return plVar3;
    }
  }
  if (plVar5 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar7;
  return plVar7 + 1;
}


/* ELF VA 0x005e0858 | FUN_006e0858 */

void FUN_006e0858(void)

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
  uStack_68 = 0x1a810f2ac72badf5;
  local_70 = 0x1bbc0eb1a24be091;
  uStack_58 = 0x75ef5e40a24bfd90;
  uStack_60 = 0x7eef60413717acc0;
  uStack_48 = 0xf190;
  local_50 = 0x49ee6f41a34bca91;
  uStack_3e = 0x7d61f1b30e2ac72e;
  uStack_46 = 0x1b810f2dc7bb;
  uStack_40 = 0xadf5;
  if (((DAT_00986788 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00986788), iVar2 != 0)) {
    FUN_006e0940(&DAT_00986c78,&local_70);
    __cxa_atexit(FUN_006e0b20,&DAT_00986c78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00986788);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005e0940 | FUN_006e0940 */

void FUN_006e0940(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006e0a80 with catch @ 006e09f4 */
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
                    /* try { // try from 006e0a70 to 007e0a7f has its CatchHandler @ 006e0aac */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 006e0a80 to 007e0ad7 has its CatchHandler @ 006e09f4 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 006e0a70 with catch @ 006e0aac */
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


/* ELF VA 0x005e0b20 | FUN_006e0b20 */

void FUN_006e0b20(undefined8 *param_1)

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


/* ELF VA 0x005e0b38 | FUN_006e0b38 */

void FUN_006e0b38(void)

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
  undefined3 uStack_48;
  undefined5 local_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xa5659d37b1a4f940;
  local_60 = 0xcd07ffc783a5c641;
  uStack_48 = 0xccab1a;
  uStack_50 = 0xa46b9dafedc1ab29;
  uStack_3d = 0x755babf706f7c788;
  local_45 = 0xc407f3c71d;
  uStack_40 = 0xa5f140;
  uStack_78 = 0xa4699dacedc5ab25;
  local_80 = 0xa5549c3788a5e641;
  uStack_68 = 0xc507cfc6bca4fa40;
  uStack_70 = 0xcb07ffc71df9aa10;
  if (((DAT_009867a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009867a0), iVar2 != 0)) {
    FUN_006e0c20(&DAT_00986ea8,&local_80);
    __cxa_atexit(FUN_006e0e88,&DAT_00986ea8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009867a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005e0c20 | FUN_006e0c20 */

void FUN_006e0c20(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4b] = 1;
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
  return;
}


/* ELF VA 0x005e0e88 | FUN_006e0e88 */

void FUN_006e0e88(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x43) = 0;
  *(undefined8 *)((long)param_1 + 0x3b) = 0;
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


/* ELF VA 0x005e0ea0 | FUN_006e0ea0 */

undefined8 FUN_006e0ea0(undefined8 *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  __ptr = (undefined8 *)FUN_006e0310();
  if (param_1 + 1 == __ptr) {
    return 0;
  }
  puVar4 = __ptr;
  puVar1 = (undefined8 *)__ptr[1];
  if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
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
  if ((void *)*param_1 == __ptr) {
    *param_1 = puVar3;
  }
  param_1[2] = param_1[2] + -1;
  FUN_0036f124(param_1[1],__ptr);
  FUN_0069ec7c(__ptr + 7,__ptr[8]);
  if ((*(byte *)(__ptr + 4) & 1) != 0) {
    free((void *)__ptr[6]);
  }
  free(__ptr);
  return 1;
}


/* ELF VA 0x005e0f68 | FUN_006e0f68 */

void FUN_006e0f68(void)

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
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xf49bfc13f444ef9;
  local_70 = 0x9316d6a96f222191;
  uStack_58 = 0x63b988c03e4473f8;
  uStack_60 = 0x64988c0024544f9;
  uStack_48 = 0x3348b2c10045d19c;
  local_50 = 0x6322d7906e2b2196;
  uStack_38 = 0x349bdc13e4472f8;
  uStack_40 = 0xc49b7c1084544f9;
  local_30 = 0x29;
  uStack_88 = 0xe49b2c1014571f8;
  local_90 = 0x314886c00d45d113;
  uStack_78 = 0x6322d7aa6f2b2193;
  uStack_80 = 0x63b988c00f454cf9;
  if (((DAT_009867b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009867b8), iVar2 != 0)) {
    FUN_006e105c(&DAT_00986f50,&local_90);
    __cxa_atexit(FUN_006e1374,&DAT_00986f50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009867b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005e105c | FUN_006e105c */

void FUN_006e105c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x61] = 1;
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
                    /* catch() { ... } // from try @ 006e1284 with catch @ 006e11f8 */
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
                    /* try { // try from 006e1274 to 007e1283 has its CatchHandler @ 006e12b0 */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 006e1284 to 007e12db has its CatchHandler @ 006e11f8 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* catch() { ... } // from try @ 006e1274 with catch @ 006e12b0 */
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
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  return;
}


/* ELF VA 0x005e1374 | FUN_006e1374 */

void FUN_006e1374(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x005e1390 | FUN_006e1390 */

void FUN_006e1390(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar6 = param_1 + 1;
  *plVar6 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar6;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    plVar2 = (long *)FUN_006e06a4(param_1,plVar6,&local_50,auStack_58,param_2);
    if (*plVar2 == 0) {
      puVar3 = (undefined8 *)FUN_0086ab34(0x28);
      uVar5 = *param_2;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = local_50;
      *plVar2 = (long)puVar3;
      plVar4 = (long *)*param_1;
      puVar3[4] = uVar5;
      if (*plVar4 != 0) {
        *param_1 = *plVar4;
        puVar3 = (undefined8 *)*plVar2;
      }
      FUN_003232f4(param_1[1],puVar3);
      param_1[2] = param_1[2] + 1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005e14b8 | FUN_006e14b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e14b8(void)

{
  int iVar1;
  
  if (((DAT_009867d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009867d0), iVar1 != 0)) {
    DAT_00987231 = 1;
    DAT_00987210 = 0x693ebbd5512ef9ca;
    DAT_00987208 = 0x9837bbd4512df9fc;
    DAT_00987220._0_1_ = 0x9b;
    DAT_00987218 = 0xfc57ebba3443969b;
    ram0x00987229 = 0x4bfc57d1bb3643aa;
    DAT_00987220._1_7_ = 0xc956d8bb31439e;
    DAT_00987228._0_1_ = 0x9a;
    DAT_009871d0 = 0xf057d5bb0342a69a;
    DAT_009871c8 = 0xf457dbbb364309c9;
    DAT_009871e0 = 0xf7574bd35128f9fe;
    DAT_009871d8 = 0x9933bbd5512ff96b;
    DAT_009871f0 = 0xc856e9ba3443999b;
    DAT_009871e8 = 0xce56d3bb3a43ab9a;
    DAT_00987200 = 0x9932bbda51b3919b;
    DAT_009871f8 = 0xc956d4bba1a8a69a;
    DAT_009871b0 = 0xca56e9ba3b43aa9a;
    DAT_009871a8 = 0xc956e9ba00420971;
    DAT_009871c0 = 0x9832bbd05126f9f1;
    DAT_009871b8 = 0x9906ba443143a99a;
    __cxa_atexit(FUN_006e1560,&DAT_009871a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009867d0);
    return;
  }
  return;
}


/* ELF VA 0x005e1560 | FUN_006e1560 */

void FUN_006e1560(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x81) = 0;
  *(undefined8 *)((long)param_1 + 0x79) = 0;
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
  return;
}


/* ELF VA 0x005e1580 | FUN_006e1580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e1580(void)

{
  int iVar1;
  
  if (((DAT_009867e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009867e8), iVar1 != 0)) {
    uRam0000000000986ff8 = 0xf5b735025ae5a90a;
    _DAT_00986ff0 = 0x9fdac5385beba937;
    uRam0000000000987008 = 0x62479a5c3385ce67;
    _DAT_00987000 = 0xf7b7ae5d3085c767;
    uRam0000000000987018 = 0xfab7aa5dabe0a90c;
    _DAT_00987010 = 0x9fe6c4335beaa997;
    uRam0000000000987028 = 0xb7945c0884c667;
    _DAT_00987020 = 0xffb7a25d3e85f966;
    uRam0000000000986fc8 = 0xcfb6975c3e85c567;
    _DAT_00986fc0 = 0xf1b7a05d3885598d;
    DAT_00987033 = 1;
    uRam0000000000986fd8 = 0x9fd5c5335be8a906;
    _DAT_00986fd0 = 0x9fd9c5ad0484c167;
    uRam0000000000986fe8 = 0x9ee5c40c5ae7a997;
    _DAT_00986fe0 = 0x74d7c5305be0a90c;
    DAT_0098702f = 0x55c967f5;
    __cxa_atexit(FUN_006e163c,&DAT_00986fc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009867e8);
    return;
  }
  return;
}


/* ELF VA 0x005e163c | FUN_006e163c */

void FUN_006e163c(undefined8 *param_1)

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


/* ELF VA 0x005e165c | FUN_006e165c */

long * FUN_006e165c(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_006e16e8;
LAB_006e16bc:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006e16d4;
LAB_006e1700:
        if (uVar10 < uVar2) goto LAB_006e16a0;
LAB_006e170c:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006e1718;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_006e16bc;
LAB_006e16e8:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006e1700;
LAB_006e16d4:
      if (-1 < iVar5) goto LAB_006e170c;
LAB_006e16a0:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006e1718:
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


/* ELF VA 0x005e1784 | _INIT_67 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_67(void)

{
  FUN_00828ddc(&DAT_00986a90);
  __cxa_atexit(FUN_00828ea4,&DAT_00986a90,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5e8c,&DAT_009867f0,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5e8c,&DAT_00986800,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5e8c,&DAT_00986810,&PTR_LOOP_008764b0);
  DAT_009870b8 = 0;
  DAT_009870c0 = 1;
  DAT_009870d0 = 0;
  DAT_009870c8 = 0;
  DAT_009870e0 = 0;
  DAT_009870d8 = 0;
  DAT_009870f0 = 0;
  DAT_009870e8 = 0;
  _DAT_00987100 = 0;
  DAT_009870f8 = 0;
  DAT_00987110 = 0;
  DAT_00987108 = 0;
  DAT_00987120 = 0;
  _DAT_00987118 = 0;
  DAT_00987128 = 0;
  __cxa_atexit(FUN_005e65b8,&DAT_009870b8,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_00986ab8,&PTR_LOOP_008764b0);
  DAT_00986b68 = 0;
  DAT_00986b60 = 0;
  DAT_00986b78 = 0;
  DAT_00986b70 = 0;
  DAT_00986b88 = 0;
  DAT_00986b80 = 0;
  __cxa_atexit(FUN_006c3fd4,&DAT_00986b60,&PTR_LOOP_008764b0);
  DAT_00987130 = 0;
  DAT_00987138 = 1;
  DAT_009871a0 = 0;
  uRam0000000000987148 = 0;
  _DAT_00987140 = 0;
  uRam0000000000987158 = 0;
  _DAT_00987150 = 0;
  uRam0000000000987168 = 0;
  _DAT_00987160 = 0;
  _DAT_00987178 = 0;
  DAT_00987170 = 0;
  DAT_00987188 = 0;
  DAT_00987180 = 0;
  DAT_00987198 = 0;
  _DAT_00987190 = 0;
  __cxa_atexit(FUN_005e65b8,&DAT_00987130,&PTR_LOOP_008764b0);
  DAT_00986870 = 0;
  DAT_00986868 = 0;
  DAT_00986860 = &DAT_00986868;
  __cxa_atexit(FUN_006c41e4,&DAT_00986860,&PTR_LOOP_008764b0);
  DAT_00986888 = 0;
  DAT_00986880 = 0;
  DAT_00986878 = &DAT_00986880;
  __cxa_atexit(FUN_0068b918,&DAT_00986878,&PTR_LOOP_008764b0);
  DAT_009868a0 = 0;
  DAT_00986898 = 0;
  DAT_00986890 = &DAT_00986898;
  __cxa_atexit(FUN_006c41f0,&DAT_00986890,&PTR_LOOP_008764b0);
  DAT_009868b8 = 0;
  DAT_009868b0 = 0;
  DAT_009868a8 = &DAT_009868b0;
  __cxa_atexit(FUN_006c41fc,&DAT_009868a8,&PTR_LOOP_008764b0);
  DAT_009868d0 = 0;
  DAT_009868c8 = 0;
  DAT_009868c0 = &DAT_009868c8;
  __cxa_atexit(FUN_006c41fc,&DAT_009868c0,&PTR_LOOP_008764b0);
  DAT_009868e8 = 0;
  DAT_009868e0 = 0;
  DAT_009868d8 = &DAT_009868e0;
  __cxa_atexit(FUN_006c41fc,&DAT_009868d8,&PTR_LOOP_008764b0);
  DAT_009868f8 = 0;
  DAT_00986900 = 0;
  DAT_009868f0 = &DAT_009868f8;
  __cxa_atexit(FUN_006c4208,&DAT_009868f0,&PTR_LOOP_008764b0);
  DAT_00986910 = 0;
  DAT_00986918 = 0;
  DAT_00986908 = 0;
  __cxa_atexit(FUN_006c4214,&DAT_00986908,&PTR_LOOP_008764b0);
  DAT_00986928 = 0;
  DAT_00986930 = 0;
  DAT_00986920 = &DAT_00986928;
  __cxa_atexit(FUN_006c42cc,&DAT_00986920,&PTR_LOOP_008764b0);
  DAT_00986940 = 0;
  DAT_00986948 = 0;
  DAT_00986938 = &DAT_00986940;
  __cxa_atexit(FUN_006c42d8,&DAT_00986938,&PTR_LOOP_008764b0);
  DAT_00986b00 = 0x3f800000;
  DAT_00986ae8 = 0;
  DAT_00986ae0 = 0;
  DAT_00986af8 = 0;
  DAT_00986af0 = 0;
  __cxa_atexit(FUN_006c43bc,&DAT_00986ae0,&PTR_LOOP_008764b0);
  DAT_00986b28 = 0x3f800000;
  DAT_00986b10 = 0;
  DAT_00986b08 = 0;
  DAT_00986b20 = 0;
  DAT_00986b18 = 0;
  __cxa_atexit(FUN_006c43bc,&DAT_00986b08,&PTR_LOOP_008764b0);
  DAT_00986820 = 0;
  DAT_00986828 = 0;
  __cxa_atexit(FUN_006c4430,&DAT_00986820,&PTR_LOOP_008764b0);
  DAT_00986958 = 0;
  DAT_00986960 = 0;
  DAT_00986950 = 0;
  __cxa_atexit(FUN_006c4484,&DAT_00986950,&PTR_LOOP_008764b0);
  DAT_00986970 = 0;
  DAT_00986978 = 0;
  DAT_00986968 = &DAT_00986970;
  __cxa_atexit(FUN_006c453c,&DAT_00986968,&PTR_LOOP_008764b0);
  DAT_00986988 = 0;
  DAT_00986990 = 0;
  DAT_00986980 = &DAT_00986988;
  __cxa_atexit(FUN_003225b8,&DAT_00986980,&PTR_LOOP_008764b0);
  DAT_009869a0 = 0;
  DAT_009869a8 = 0;
  DAT_00986998 = &DAT_009869a0;
  __cxa_atexit(FUN_003225b8,&DAT_00986998,&PTR_LOOP_008764b0);
  DAT_00986b98 = 0;
  _DAT_00986b90 = 0;
  uRam0000000000986ba8 = 0;
  DAT_00986ba0 = 0;
  DAT_00986bb8 = 0;
  DAT_00986bb0 = 0;
  __cxa_atexit(FUN_0044c61c,&DAT_00986b90,&PTR_LOOP_008764b0);
  DAT_009869b8 = 0;
  DAT_009869c0 = 0;
  DAT_009869b0 = &DAT_009869b8;
  __cxa_atexit(FUN_006c4548,&DAT_009869b0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x005e1b1c | FUN_006e1b1c */

void FUN_006e1b1c(long param_1)

{
  FUN_00707610(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005e1b28 | FUN_006e1b28 */

void FUN_006e1b28(long param_1)

{
  FUN_00707678(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005e1b34 | FUN_006e1b34 */
/* Ghidra could not produce C. Instructions recovered for this function:
  005e1b34  paciasp
  005e1b38  stp d9,d8,[sp, #-0x70]!
  005e1b3c  stp x29,x30,[sp, #0x10]
  005e1b40  stp x28,x27,[sp, #0x20]
  005e1b44  stp x26,x25,[sp, #0x30]
  005e1b48  stp x24,x23,[sp, #0x40]
  005e1b4c  stp x22,x21,[sp, #0x50]
  005e1b50  stp x20,x19,[sp, #0x60]
  005e1b54  add x29,sp,#0x10
  005e1b58  sub sp,sp,#0x1, LSL #12
  005e1b5c  sub sp,sp,#0x520
  005e1b60  stp x3,x8,[sp]
  005e1b64  mov x23,x1
  005e1b68  str x2,[sp, #0x70]
  005e1b6c  mrs x8,tpidr_el0
  005e1b70  str x8,[sp, #0x10]
  005e1b74  ldr x8,[x8, #0x28]
  005e1b78  stur x8,[x29, #-0x28]
  005e1b7c  ldrb w8,[x0]
  005e1b80  ldp x10,x9,[x0, #0x8]
  005e1b84  str xzr,[sp, #0x1058]
  005e1b88  lsr x11,x8,#0x1
  005e1b8c  tst w8,#0x1
  005e1b90  str xzr,[sp, #0x1050]
  005e1b94  csinc x1,x9,x0,ne
  005e1b98  str xzr,[sp, #0x1060]
  005e1b9c  str x0,[sp, #0x60]
  005e1ba0  csel x8,x11,x10,eq
  005e1ba4  add x0,sp,#0x1, LSL #12
  005e1ba8  add x2,x1,x8
  005e1bac  add x0,x0,#0x50
  005e1bb0  bl 0x00414fb0
  005e1bb4  adrp x8,0x987000
  005e1bb8  add x8,x8,#0x3f8
  005e1bbc  ldarb w8,[x8]
  005e1bc0  str x23,[sp, #0x108]
  005e1bc4  tbnz w8,#0x0,0x006e1bcc
  005e1bc8  b 0x006ed210
  005e1bcc  adrp x8,0x987000
  005e1bd0  str xzr,[sp, #0xc50]
  005e1bd4  ldr x1,[x8, #0x3f0]
  005e1bd8  ldr x8,[sp, #0x60]
  005e1bdc  str xzr,[sp, #0xc40]
  005e1be0  str xzr,[sp, #0xc48]
  005e1be4  add x8,x8,#0x1
  005e1be8  sub x2,x1,#0x1
  005e1bec  str x8,[sp, #0x30]
  005e1bf0  ldrb w8,[x2, #0x1]!
  005e1bf4  cbnz w8,0x006e1bf0
  005e1bf8  add x0,sp,#0xc40
  005e1bfc  bl 0x00414fb0
  005e1c00  add x0,sp,#0x1, LSL #12
  005e1c04  add x8,sp,#0x330
  005e1c08  add x1,sp,#0xc40
  005e1c0c  add x0,x0,#0x50
  005e1c10  bl 0x00633124
  005e1c14  ldrb w8,[sp, #0xc40]
  005e1c18  tbz w8,#0x0,0x006e1c24
  005e1c1c  ldr x0,[sp, #0xc50]
  005e1c20  bl 0x0086ac1c
  005e1c24  add x8,sp,#0x51
  005e1c28  ldrb w8,[x8, #0xfff]
  005e1c2c  tbz w8,#0x0,0x006e1c38
  005e1c30  ldr x0,[sp, #0x1060]
  005e1c34  bl 0x0086ac1c
  005e1c38  add x8,sp,#0x1, LSL #12
  005e1c3c  add x0,sp,#0x330
  005e1c40  mov x1,xzr
  005e1c44  add x8,x8,#0x50
  005e1c48  bl 0x008506b4
  005e1c4c  add x8,sp,#0x51
  005e1c50  ldrb w8,[x8, #0xfff]
  005e1c54  cmp w8,#0x3
  005e1c58  b.eq 0x006ed24c
  005e1c5c  add x8,sp,#0x1, LSL #12
  005e1c60  add x0,sp,#0x330
  005e1c64  mov x1,xzr
  005e1c68  add x8,x8,#0x50
  005e1c6c  bl 0x00850688
  005e1c70  add x8,sp,#0x51
  005e1c74  ldrb w8,[x8, #0xfff]
  005e1c78  cmp w8,#0x2
  005e1c7c  b.ne 0x006e24d8
  005e1c80  add x0,sp,#0x520
  005e1c84  add x1,sp,#0x330
  005e1c88  mov x2,xzr
  005e1c8c  mov w3,wzr
  005e1c90  bl 0x0084cb48
  005e1c94  ldr x19,[sp, #0x528]
  005e1c98  ldr x21,[sp, #0x520]
  005e1c9c  cbz x19,0x006e1cfc
  005e1ca0  add x1,x19,#0x8
  005e1ca4  mov w0,#0x1
  005e1ca8  bl 0x0086d320
  005e1cac  ldr x20,[sp, #0x528]
  005e1cb0  str x21,[sp, #0x390]
  005e1cb4  str x19,[sp, #0x398]
  005e1cb8  cbz x20,0x006e1d04
  005e1cbc  add x1,x20,#0x8
  005e1cc0  mov w0,#0x1
  005e1cc4  bl 0x0086d320
  005e1cc8  add x1,x20,#0x8
  005e1ccc  mov x0,#-0x1
  005e1cd0  str xzr,[sp, #0x7d8]
  005e1cd4  str xzr,[sp, #0x7d0]
  005e1cd8  bl 0x0086d350
  005e1cdc  cbnz x0,0x006e1d0c
  005e1ce0  ldr x8,[x20]
  005e1ce4  mov x0,x20
  005e1ce8  ldr x8,[x8, #0x10]
  005e1cec  blr x8
  005e1cf0  mov x0,x20
  005e1cf4  bl 0x00825464
  005e1cf8  b 0x006e1d0c
  005e1cfc  str x21,[sp, #0x390]
  005e1d00  str xzr,[sp, #0x398]
  005e1d04  str xzr,[sp, #0x7d8]
  005e1d08  str xzr,[sp, #0x7d0]
  005e1d0c  add x8,sp,#0x1, LSL #12
  005e1d10  add x9,sp,#0xc40
  005e1d14  add x10,sp,#0x830
  005e1d18  add x8,x8,#0x50
  005e1d1c  orr x19,x9,#0x1
  005e1d20  orr x25,x10,#0x1
  005e1d24  orr x24,x8,#0x1
  005e1d28  add x8,sp,#0x318
  005e1d2c  mov w20,#0x1
  005e1d30  orr x9,x8,#0x1
  005e1d34  sub x8,x29,#0xd0
  005e1d38  orr x8,x8,#0x1
  005e1d3c  stp x8,x9,[sp, #0xf8]
  005e1d40  b 0x006e1d50
  005e1d44  add x0,sp,#0x390
  005e1d48  mov x1,xzr
  005e1d4c  bl 0x0084ce24
  005e1d50  ldr x8,[sp, #0x390]
  005e1d54  ldr x9,[sp, #0x7d0]
  005e1d58  cmp x8,x9
  005e1d5c  b.eq 0x006e2478
  005e1d60  add x0,sp,#0x390
  005e1d64  bl 0x0084d234
  005e1d68  mov x26,x0
  005e1d6c  bl 0x00823998
  005e1d70  mov x27,x1
  005e1d74  cmn x1,#0x10
  005e1d78  b.cs 0x006ed048
  005e1d7c  mov x28,x0
  005e1d80  cmp x27,#0x17
  005e1d84  b.cs 0x006e1da0
  005e1d88  lsl w8,w27,#0x1
  005e1d8c  add x9,sp,#0x51
  005e1d90  mov x21,x24
  005e1d94  strb w8,[x9, #0xfff]
  005e1d98  cbnz x27,0x006e1dc4
  005e1d9c  b 0x006e1dd4
  005e1da0  orr x8,x27,#0xf
  005e1da4  add x23,x8,#0x1
  005e1da8  mov x0,x23
  005e1dac  bl 0x0086ab34
  005e1db0  orr x8,x23,#0x1
  005e1db4  mov x21,x0
  005e1db8  str x0,[sp, #0x1060]
  005e1dbc  str x8,[sp, #0x1050]
  005e1dc0  str x27,[sp, #0x1058]
  005e1dc4  mov x0,x21
  005e1dc8  mov x1,x28
  005e1dcc  mov x2,x27
  005e1dd0  bl 0x008714b0
  005e1dd4  strb wzr,[x21, x27]
  005e1dd8  add x8,sp,#0x51
  005e1ddc  add x11,sp,#0x7d0
  005e1de0  ldr w9,[x24]
  005e1de4  ldrb w8,[x8, #0xfff]
  005e1de8  ldur w10,[x24, #0x3]
  005e1dec  ldr x2,[sp, #0x1058]
  005e1df0  ldr x27,[sp, #0x1060]
  005e1df4  str w9,[sp, #0x830]
  005e1df8  stur w10,[x11, #0x63]
  005e1dfc  tbnz w8,#0x0,0x006e1e20
  005e1e00  ldr w9,[sp, #0x830]
  005e1e04  strb w8,[sp, #0xc40]
  005e1e08  ldur w8,[x11, #0x63]
  005e1e0c  str x2,[sp, #0xc48]
  005e1e10  str w9,[x19]
  005e1e14  stur w8,[x19, #0x3]
  005e1e18  str x27,[sp, #0xc50]
  005e1e1c  b 0x006e1e34
  005e1e20  add x0,sp,#0xc40
  005e1e24  mov x1,x27
  005e1e28  bl 0x002f188c
  005e1e2c  mov x0,x27
  005e1e30  bl 0x0086ac1c
  005e1e34  mov x0,x26
  005e1e38  bl 0x00823af4
  005e1e3c  mov x27,x1
  005e1e40  cmn x1,#0x10
  005e1e44  b.cs 0x006ed068
  005e1e48  mov x28,x0
  005e1e4c  cmp x27,#0x17
  005e1e50  b.cs 0x006e1e6c
  005e1e54  lsl w8,w27,#0x1
  005e1e58  add x9,sp,#0x51
  005e1e5c  mov x21,x24
  005e1e60  strb w8,[x9, #0xfff]
  005e1e64  cbnz x27,0x006e1e90
  005e1e68  b 0x006e1ea0
  005e1e6c  orr x8,x27,#0xf
  005e1e70  add x23,x8,#0x1
  005e1e74  mov x0,x23
  005e1e78  bl 0x0086ab34
  005e1e7c  orr x8,x23,#0x1
  005e1e80  mov x21,x0
  005e1e84  str x0,[sp, #0x1060]
  005e1e88  str x8,[sp, #0x1050]
  005e1e8c  str x27,[sp, #0x1058]
  005e1e90  mov x0,x21
  005e1e94  mov x1,x28
  005e1e98  mov x2,x27
  005e1e9c  bl 0x008714b0
  005e1ea0  strb wzr,[x21, x27]
  005e1ea4  add x8,sp,#0x51
  005e1ea8  sub x11,x29,#0xd0
  005e1eac  ldr w9,[x24]
  005e1eb0  ldrb w8,[x8, #0xfff]
  005e1eb4  ldur w10,[x24, #0x3]
  005e1eb8  ldr x2,[sp, #0x1058]
  005e1ebc  ldr x27,[sp, #0x1060]
  005e1ec0  stur w9,[x29, #-0xd0]
  005e1ec4  stur w10,[x11, #0x3]
  005e1ec8  tbnz w8,#0x0,0x006e1f24
  005e1ecc  ldur w9,[x29, #-0xd0]
  005e1ed0  strb w8,[sp, #0x830]
  005e1ed4  ldur w8,[x11, #0x3]
  005e1ed8  str x2,[sp, #0x838]
  005e1edc  str w9,[x25]
  005e1ee0  stur w8,[x25, #0x3]
  005e1ee4  str x27,[sp, #0x840]
  005e1ee8  ldrb w8,[x26, #0x49]
  005e1eec  mov w9,#0x13
  005e1ef0  lsl w8,w20,w8
  005e1ef4  tst w8,w9
  005e1ef8  b.eq 0x006e1f4c
  005e1efc  add x8,sp,#0x1, LSL #12
  005e1f00  mov x0,x26
  005e1f04  mov x1,xzr
  005e1f08  add x8,x8,#0x50
  005e1f0c  bl 0x00850688
  005e1f10  add x8,sp,#0x51
  005e1f14  ldrb w8,[x8, #0xfff]
  005e1f18  cmp w8,#0x1
  005e1f1c  b.eq 0x006e1f58
  005e1f20  b 0x006e2378
  005e1f24  add x0,sp,#0x830
  005e1f28  mov x1,x27
  005e1f2c  bl 0x002f188c
  005e1f30  mov x0,x27
  005e1f34  bl 0x0086ac1c
  005e1f38  ldrb w8,[x26, #0x49]
  005e1f3c  mov w9,#0x13
  005e1f40  lsl w8,w20,w8
  005e1f44  tst w8,w9
  005e1f48  b.ne 0x006e1efc
  005e1f4c  ldrb w8,[x26, #0x48]
  005e1f50  cmp w8,#0x1
  005e1f54  b.ne 0x006e2378
  005e1f58  ldrb w8,[x26, #0x49]
  005e1f5c  mov w9,#0x1a
  005e1f60  lsl w8,w20,w8
  005e1f64  tst w8,w9
  005e1f68  b.ne 0x006e2378
  005e1f6c  mov w9,#0x24
  005e1f70  tst w8,w9
  005e1f74  b.eq 0x006e1f88
  005e1f78  ldrb w8,[x26, #0x48]
  005e1f7c  cmp w8,#0x3
  005e1f80  b.ne 0x006e1fac
  005e1f84  b 0x006e2378
  005e1f88  add x8,sp,#0x1, LSL #12
  005e1f8c  mov x0,x26
  005e1f90  mov x1,xzr
  005e1f94  add x8,x8,#0x50
  005e1f98  bl 0x008506b4
  005e1f9c  add x8,sp,#0x51
  005e1fa0  ldrb w8,[x8, #0xfff]
  005e1fa4  cmp w8,#0x3
  005e1fa8  b.eq 0x006e2378
  005e1fac  ldrb w8,[sp, #0x830]
  005e1fb0  ldr x9,[sp, #0x838]
  005e1fb4  lsr x10,x8,#0x1
  005e1fb8  tst w8,#0x1
  005e1fbc  csel x8,x10,x9,eq
  005e1fc0  cbz x8,0x006e2378
  005e1fc4  adrp x8,0x987000
  005e1fc8  add x8,x8,#0x440
  005e1fcc  ldarb w8,[x8]
  005e1fd0  tbz w8,#0x0,0x006e23c4
  005e1fd4  ldrb w8,[sp, #0x830]
  005e1fd8  adrp x12,0x987000
  005e1fdc  ldr x9,[sp, #0x840]
  005e1fe0  ldr x27,[x12, #0x438]
  005e1fe4  ldr x10,[sp, #0x838]
  005e1fe8  lsr x11,x8,#0x1
  005e1fec  tst w8,#0x1
  005e1ff0  mov x0,x27
  005e1ff4  csel x21,x25,x9,eq
  005e1ff8  csel x22,x11,x10,eq
  005e1ffc  bl 0x008714a0
  005e2000  cbz x22,0x006e2040
  005e2004  mov x23,x21
  005e2008  mov x28,x0
  005e200c  cbz x0,0x006e2034
  005e2010  ldrb w1,[x23]
  005e2014  mov x0,x27
  005e2018  mov x2,x28
  005e201c  bl 0x008715a0
  005e2020  cbz x0,0x006e2034
  005e2024  subs x22,x22,#0x1
  005e2028  add x23,x23,#0x1
  005e202c  b.ne 0x006e2010
  005e2030  b 0x006e2040
  005e2034  sub x8,x23,x21
  005e2038  cmn x8,#0x1
  005e203c  b.ne 0x006e2378
  005e2040  adrp x8,0x987000
  005e2044  add x8,x8,#0x458
  005e2048  ldarb w8,[x8]
  005e204c  tbz w8,#0x0,0x006e2400
  005e2050  adrp x8,0x987000
  005e2054  ldr x28,[x8, #0x450]
  005e2058  mov x0,x28
  005e205c  bl 0x008714a0
  005e2060  cmn x0,#0x10
  005e2064  b.cs 0x006ed408
  005e2068  mov x27,x0
  005e206c  cmp x0,#0x17
  005e2070  b.cs 0x006e208c
  005e2074  lsl w8,w27,#0x1
  005e2078  add x9,sp,#0x51
  005e207c  mov x21,x24
  005e2080  strb w8,[x9, #0xfff]
  005e2084  cbnz x27,0x006e20b0
  005e2088  b 0x006e20c0
  005e208c  orr x8,x27,#0xf
  005e2090  add x23,x8,#0x1
  005e2094  mov x0,x23
  005e2098  bl 0x0086ab34
  005e209c  orr x8,x23,#0x1
  005e20a0  mov x21,x0
  005e20a4  str x0,[sp, #0x1060]
  005e20a8  str x8,[sp, #0x1050]
  005e20ac  str x27,[sp, #0x1058]
  005e20b0  mov x0,x21
  005e20b4  mov x1,x28
  005e20b8  mov x2,x27
  005e20bc  bl 0x008714b0
  005e20c0  strb wzr,[x21, x27]
  005e20c4  ldrb w8,[sp, #0xc40]
  005e20c8  add x9,sp,#0x51
  005e20cc  ldrb w9,[x9, #0xfff]
  005e20d0  ldr x10,[sp, #0xc48]
  005e20d4  ldr x12,[sp, #0x1058]
  005e20d8  lsr x11,x8,#0x1
  005e20dc  tst w8,#0x1
  005e20e0  lsr x13,x9,#0x1
  005e20e4  csel x10,x11,x10,eq
  005e20e8  tst w9,#0x1
  005e20ec  csel x2,x13,x12,eq
  005e20f0  subs x10,x10,x2
  005e20f4  b.cc 0x006e2124
  005e20f8  cmn x2,#0x1
  005e20fc  b.eq 0x006ed660
  005e2100  ldr x11,[sp, #0x1060]
  005e2104  tst w9,#0x1
  005e2108  ldr x9,[sp, #0xc50]
  005e210c  csel x1,x24,x11,eq
  005e2110  tst w8,#0x1
  005e2114  csel x8,x19,x9,eq
  005e2118  add x0,x8,x10
  005e211c  bl 0x00871500
  005e2120  cbz w0,0x006e2228
  005e2124  adrp x8,0x987000
  005e2128  add x8,x8,#0x470
  005e212c  ldarb w8,[x8]
  005e2130  tbz w8,#0x0,0x006e243c
  005e2134  adrp x8,0x987000
  005e2138  ldr x28,[x8, #0x468]
  005e213c  mov x0,x28
  005e2140  bl 0x008714a0
  005e2144  cmn x0,#0x10
  005e2148  b.cs 0x006ed428
  005e214c  mov x27,x0
  005e2150  cmp x0,#0x17
  005e2154  b.cs 0x006e216c
  005e2158  lsl w8,w27,#0x1
  005e215c  ldr x21,[sp, #0x100]
  005e2160  strb w8,[sp, #0x318]
  005e2164  cbnz x27,0x006e2190
  005e2168  b 0x006e21a0
  005e216c  orr x8,x27,#0xf
  005e2170  add x23,x8,#0x1
  005e2174  mov x0,x23
  005e2178  bl 0x0086ab34
  005e217c  orr x8,x23,#0x1
  005e2180  mov x21,x0
  005e2184  str x0,[sp, #0x328]
  005e2188  str x8,[sp, #0x318]
  005e218c  str x27,[sp, #0x320]
  005e2190  mov x0,x21
  005e2194  mov x1,x28
  005e2198  mov x2,x27
  005e219c  bl 0x008714b0
  005e21a0  strb wzr,[x21, x27]
  005e21a4  ldrb w8,[sp, #0xc40]
  005e21a8  ldr x10,[sp, #0xc48]
  005e21ac  ldrb w9,[sp, #0x318]
  005e21b0  ldr x12,[sp, #0x320]
  005e21b4  lsr x11,x8,#0x1
  005e21b8  tst w8,#0x1
  005e21bc  lsr x13,x9,#0x1
  005e21c0  csel x10,x11,x10,eq
  005e21c4  ands w21,w9,#0x1
  005e21c8  csel x2,x13,x12,eq
  005e21cc  subs x9,x10,x2
  005e21d0  b.cs 0x006e21e0
  005e21d4  mov w22,#0x1
  005e21d8  cbnz w21,0x006e221c
  005e21dc  b 0x006e2344
  005e21e0  cmn x2,#0x1
  005e21e4  b.eq 0x006ed69c
  005e21e8  ldr x10,[sp, #0x328]
  005e21ec  ldr x12,[sp, #0x100]
  005e21f0  cmp w21,#0x0
  005e21f4  ldr x11,[sp, #0xc50]
  005e21f8  csel x1,x12,x10,eq
  005e21fc  tst w8,#0x1
  005e2200  csel x8,x19,x11,eq
  005e2204  add x0,x8,x9
  005e2208  bl 0x00871500
  005e220c  mov w27,#0x1
  005e2210  mov w22,#0x1
  005e2214  cbz w0,0x006e222c
  005e2218  cbz w21,0x006e2344
  005e221c  ldr x0,[sp, #0x328]
  005e2220  bl 0x0086ac1c
  005e2224  b 0x006e2344
  005e2228  mov w27,wzr
  005e222c  ldrb w8,[x26]
  005e2230  tbnz w8,#0x0,0x006e2248
  005e2234  ldr q0,[x26]
  005e2238  stur q0,[x29, #-0xd0]
  005e223c  ldr x8,[x26, #0x10]
  005e2240  stur x8,[x29, #-0xc0]
  005e2244  b 0x006e2254
  005e2248  ldp x2,x1,[x26, #0x8]
  005e224c  sub x0,x29,#0xd0
  005e2250  bl 0x002f188c
  005e2254  adrp x8,0x988000
  005e2258  ldr x23,[x8, #0x280]
  005e225c  sub x8,x29,#0xd0
  005e2260  ldrb w8,[x8]
  005e2264  cbz x23,0x006e23a0
  005e2268  ldp x9,x10,[x29, #-0xc8]
  005e226c  mov x11,x8
  005e2270  lsr x8,x8,#0x1
  005e2274  tst w11,#0x1
  005e2278  str w27,[sp, #0xf0]
  005e227c  str x11,[sp, #0xe8]
  005e2280  csel x22,x8,x9,eq
  005e2284  ldr x8,[sp, #0xf8]
  005e2288  csel x27,x8,x10,eq
  005e228c  b 0x006e229c
  005e2290  ldr x23,[x23]
  005e2294  mov w20,#0x1
  005e2298  cbz x23,0x006e231c
  005e229c  ldrb w8,[x23, #0x20]
  005e22a0  ldp x9,x11,[x23, #0x28]
  005e22a4  mov x0,x27
  005e22a8  lsr x10,x8,#0x1
  005e22ac  tst w8,#0x1
  005e22b0  add x8,x23,#0x21
  005e22b4  csel x21,x8,x11,eq
  005e22b8  csel x20,x10,x9,eq
  005e22bc  mov x1,x21
  005e22c0  cmp x20,x22
  005e22c4  csel x28,x20,x22,cc
  005e22c8  mov x2,x28
  005e22cc  bl 0x00871500
  005e22d0  cmp x22,x20
  005e22d4  cset w8,cc
  005e22d8  cmp w0,#0x0
  005e22dc  cset w9,lt
  005e22e0  csel w8,w8,w9,eq
  005e22e4  tbnz w8,#0x0,0x006e2290
  005e22e8  mov x0,x21
  005e22ec  mov x1,x27
  005e22f0  mov x2,x28
  005e22f4  bl 0x00871500
  005e22f8  cmp x20,x22
  005e22fc  cset w8,cc
  005e2300  cmp w0,#0x0
  005e2304  cset w9,lt
  005e2308  csel w8,w8,w9,eq
  005e230c  cmp w8,#0x1
  005e2310  b.ne 0x006e23ac
  005e2314  add x23,x23,#0x8
  005e2318  b 0x006e2290
  005e231c  mov w22,wzr
  005e2320  ldr w27,[sp, #0xf0]
  005e2324  ldr x8,[sp, #0xe8]
  005e2328  tbz w8,#0x0,0x006e2334
  005e232c  ldur x0,[x29, #-0xc0]
  005e2330  bl 0x0086ac1c
  005e2334  cbz w27,0x006e2344
  005e2338  ldrb w8,[sp, #0x318]
  005e233c  and w21,w8,#0x1
  005e2340  cbnz w21,0x006e221c
  005e2344  add x8,sp,#0x51
  005e2348  ldrb w8,[x8, #0xfff]
  005e234c  tbz w8,#0x0,0x006e2358
  005e2350  ldr x0,[sp, #0x1060]
  005e2354  bl 0x0086ac1c
  005e2358  tbnz w22,#0x0,0x006e2378
  005e235c  str wzr,[sp, #0x1050]
  005e2360  bl 0x00828108
  005e2364  str x0,[sp, #0x1058]
  005e2368  add x1,sp,#0x1, LSL #12
  005e236c  mov x0,x26
  005e2370  add x1,x1,#0x50
  005e2374  bl 0x008505ec
  005e2378  ldrb w8,[sp, #0x830]
  005e237c  tbz w8,#0x0,0x006e2388
  005e2380  ldr x0,[sp, #0x840]
  005e2384  bl 0x0086ac1c
  005e2388  ldrb w8,[sp, #0xc40]
  005e238c  ldr x23,[sp, #0x108]
  005e2390  tbz w8,#0x0,0x006e1d44
  005e2394  ldr x0,[sp, #0xc50]
  005e2398  bl 0x0086ac1c
  005e239c  b 0x006e1d44
  005e23a0  mov w22,wzr
  005e23a4  tbnz w8,#0x0,0x006e232c
  005e23a8  b 0x006e2334
  005e23ac  mov w22,#0x1
  005e23b0  mov w20,#0x1
  005e23b4  ldr w27,[sp, #0xf0]
  005e23b8  ldr x8,[sp, #0xe8]
  005e23bc  tbz w8,#0x0,0x006e2334
  005e23c0  b 0x006e232c
  005e23c4  adrp x0,0x987000
  005e23c8  add x0,x0,#0x440
  005e23cc  bl 0x008508d4
  005e23d0  cbz w0,0x006e1fd4
  005e23d4  bl 0x006f97c8
  005e23d8  adrp x0,0x988000
  005e23dc  add x0,x0,#0x128
  005e23e0  bl 0x006f9850
  005e23e4  adrp x8,0x987000
  005e23e8  add x8,x8,#0x438
  005e23ec  str x0,[x8], #0x8
  005e23f0  mov x0,x8
  005e23f4  bl 0x00850a04
  005e23f8  mov w20,#0x1
  005e23fc  b 0x006e1fd4
  005e2400  adrp x0,0x987000
  005e2404  add x0,x0,#0x458
  005e2408  bl 0x008508d4
  005e240c  cbz w0,0x006e2050
  005e2410  bl 0x006f98b4
  005e2414  adrp x0,0x987000
  005e2418  add x0,x0,#0x314
  005e241c  bl 0x00577280
  005e2420  adrp x8,0x987000
  005e2424  add x8,x8,#0x450
  005e2428  str x0,[x8], #0x8
  005e242c  mov x0,x8
  005e2430  bl 0x00850a04
  005e2434  mov w20,#0x1
  005e2438  b 0x006e2050
  005e243c  adrp x0,0x987000
  005e2440  add x0,x0,#0x470
  005e2444  bl 0x008508d4
  005e2448  cbz w0,0x006e2134
  005e244c  bl 0x006f993c
  005e2450  adrp x0,0x987000
  005e2454  add x0,x0,#0x31c
  005e2458  bl 0x00577280
  005e245c  adrp x8,0x987000
  005e2460  add x8,x8,#0x468
  005e2464  str x0,[x8], #0x8
  005e2468  mov x0,x8
  005e246c  bl 0x00850a04
  005e2470  mov w20,#0x1
  005e2474  b 0x006e2134
  005e2478  ldr x20,[sp, #0x7d8]
  005e247c  cbz x20,0x006e24a8
  005e2480  add x1,x20,#0x8
  005e2484  mov x0,#-0x1
  005e2488  bl 0x0086d350
  005e248c  cbnz x0,0x006e24a8
  005e2490  ldr x8,[x20]
  005e2494  mov x0,x20
  005e2498  ldr x8,[x8, #0x10]
  005e249c  blr x8
  005e24a0  mov x0,x20
  005e24a4  bl 0x00825464
  005e24a8  ldr x20,[sp, #0x398]
  005e24ac  cbz x20,0x006e24c0
  005e24b0  add x1,x20,#0x8
  005e24b4  mov x0,#-0x1
  005e24b8  bl 0x0086d350
  005e24bc  cbz x0,0x006e2630
  005e24c0  ldr x20,[sp, #0x528]
  005e24c4  cbz x20,0x006e24d8
  005e24c8  add x1,x20,#0x8
  005e24cc  mov x0,#-0x1
  005e24d0  bl 0x0086d350
  005e24d4  cbz x0,0x006e2654
  005e24d8  adrp x8,0x988000
  005e24dc  add x8,x8,#0x278
  005e24e0  ldr x20,[x8], #0x8
  005e24e4  cmp x20,x8
  005e24e8  b.eq 0x006e2680
  005e24ec  adrp x19,0x988000
  005e24f0  adrp x21,0x988000
  005e24f4  add x21,x21,#0x280
  005e24f8  b 0x006e2510
  005e24fc  mov x0,x20
  005e2500  bl 0x0086ac1c
  005e2504  cmp x22,x21
  005e2508  mov x20,x22
  005e250c  b.eq 0x006e2680
  005e2510  ldr x8,[x20, #0x40]
  005e2514  cbz x8,0x006e2554
  005e2518  ldr x8,[x8, #0x8]
  005e251c  cmn x8,#0x1
  005e2520  b.eq 0x006e2554
  005e2524  ldr x8,[x20, #0x8]
  005e2528  cbz x8,0x006e253c
  005e252c  mov x22,x8
  005e2530  ldr x8,[x8]
  005e2534  cbnz x8,0x006e252c
  005e2538  b 0x006e2504
  005e253c  ldr x22,[x20, #0x10]
  005e2540  ldr x8,[x22]
  005e2544  cmp x8,x20
  005e2548  mov x20,x22
  005e254c  b.ne 0x006e253c
  005e2550  b 0x006e2504
  005e2554  str wzr,[sp, #0xc40]
  005e2558  bl 0x00828108
  005e255c  ldrb w8,[x20, #0x20]
  005e2560  ldp x10,x9,[x20, #0x28]
  005e2564  add x12,x20,#0x21
  005e2568  str x0,[sp, #0xc48]
  005e256c  lsr x11,x8,#0x1
  005e2570  tst w8,#0x1
  005e2574  str xzr,[sp, #0x1058]
  005e2578  csel x1,x12,x9,eq
  005e257c  str xzr,[sp, #0x1050]
  005e2580  str xzr,[sp, #0x1060]
  005e2584  csel x8,x11,x10,eq
  005e2588  add x0,sp,#0x1, LSL #12
  005e258c  add x2,x1,x8
  005e2590  add x0,x0,#0x50
  005e2594  bl 0x00414fb0
  005e2598  add x0,sp,#0x1, LSL #12
  005e259c  add x1,sp,#0xc40
  005e25a0  add x0,x0,#0x50
  005e25a4  bl 0x008505ec
  005e25a8  add x8,sp,#0x51
  005e25ac  ldrb w8,[x8, #0xfff]
  005e25b0  tbz w8,#0x0,0x006e25bc
  005e25b4  ldr x0,[sp, #0x1060]
  005e25b8  bl 0x0086ac1c
  005e25bc  ldr x8,[x20, #0x8]
  005e25c0  mov x9,x20
  005e25c4  cbz x8,0x006e25d8
  005e25c8  mov x22,x8
  005e25cc  ldr x8,[x8]
  005e25d0  cbnz x8,0x006e25c8
  005e25d4  b 0x006e25ec
  005e25d8  ldr x22,[x9, #0x10]
  005e25dc  ldr x8,[x22]
  005e25e0  cmp x8,x9
  005e25e4  mov x9,x22
  005e25e8  b.ne 0x006e25d8
  005e25ec  ldr x8,[x19, #0x278]
  005e25f0  cmp x8,x20
  005e25f4  b.ne 0x006e25fc
  005e25f8  str x22,[x19, #0x278]
  005e25fc  ldp x0,x8,[x21]
  005e2600  mov x1,x20
  005e2604  sub x8,x8,#0x1
  005e2608  str x8,[x21, #0x8]
  005e260c  bl 0x0036f124
  005e2610  ldr x0,[x20, #0x40]
  005e2614  cbz x0,0x006e261c
  005e2618  bl 0x00825464
  005e261c  ldrb w8,[x20, #0x20]
  005e2620  tbz w8,#0x0,0x006e24fc
  005e2624  ldr x0,[x20, #0x30]
  005e2628  bl 0x0086ac1c
  005e262c  b 0x006e24fc
  005e2630  ldr x8,[x20]
  005e2634  mov x0,x20
  005e2638  ldr x8,[x8, #0x10]
  005e263c  blr x8
  005e2640  mov x0,x20
  005e2644  bl 0x00825464
  005e2648  ldr x20,[sp, #0x528]
  005e264c  cbnz x20,0x006e24c8
  005e2650  b 0x006e24d8
  005e2654  ldr x8,[x20]
  005e2658  mov x0,x20
  005e265c  ldr x8,[x8, #0x10]
  005e2660  blr x8
  005e2664  mov x0,x20
  005e2668  bl 0x00825464
  005e266c  adrp x8,0x988000
  005e2670  add x8,x8,#0x278
  005e2674  ldr x20,[x8], #0x8
  005e2678  cmp x20,x8
  005e267c  b.ne 0x006e24ec
  005e2680  adrp x8,0x988000
  005e2684  add x8,x8,#0x260
  005e2688  ldr x20,[x8], #0x8
  005e268c  cmp x20,x8
  005e2690  b.eq 0x006e2770
  005e2694  adrp x19,0x988000
  005e2698  adrp x21,0x988000
  005e269c  add x21,x21,#0x268
  005e26a0  b 0x006e26b8
  005e26a4  mov x0,x20
  005e26a8  bl 0x0086ac1c
  005e26ac  cmp x22,x21
  005e26b0  mov x20,x22
  005e26b4  b.eq 0x006e2770
  005e26b8  ldr x8,[x20, #0x40]
  005e26bc  cbz x8,0x006e26fc
  005e26c0  ldr x8,[x8, #0x8]
  005e26c4  cmn x8,#0x1
  005e26c8  b.eq 0x006e26fc
  005e26cc  ldr x8,[x20, #0x8]
  005e26d0  cbz x8,0x006e26e4
  005e26d4  mov x22,x8
  005e26d8  ldr x8,[x8]
  005e26dc  cbnz x8,0x006e26d4
  005e26e0  b 0x006e26ac
  005e26e4  ldr x22,[x20, #0x10]
  005e26e8  ldr x8,[x22]
  005e26ec  cmp x8,x20
  005e26f0  mov x20,x22
  005e26f4  b.ne 0x006e26e4
  005e26f8  b 0x006e26ac
  005e26fc  ldr x8,[x20, #0x8]
  005e2700  mov x9,x20
  005e2704  cbz x8,0x006e2718
  005e2708  mov x22,x8
  005e270c  ldr x8,[x8]
  005e2710  cbnz x8,0x006e2708
  005e2714  b 0x006e272c
  005e2718  ldr x22,[x9, #0x10]
  005e271c  ldr x8,[x22]
  005e2720  cmp x8,x9
  005e2724  mov x9,x22
  005e2728  b.ne 0x006e2718
  005e272c  ldr x8,[x19, #0x260]
  005e2730  cmp x8,x20
  005e2734  b.ne 0x006e273c
  005e2738  str x22,[x19, #0x260]
  005e273c  ldp x0,x8,[x21]
  005e2740  mov x1,x20
  005e2744  sub x8,x8,#0x1
  005e2748  str x8,[x21, #0x8]
  005e274c  bl 0x0036f124
  005e2750  ldr x0,[x20, #0x40]
  005e2754  cbz x0,0x006e275c
  005e2758  bl 0x00825464
  005e275c  ldrb w8,[x20, #0x20]
  005e2760  tbz w8,#0x0,0x006e26a4
  005e2764  ldr x0,[x20, #0x30]
  005e2768  bl 0x0086ac1c
  005e276c  b 0x006e26a4
  005e2770  bl 0x006c01bc
  005e2774  ldr x0,[sp, #0x60]
  005e2778  bl 0x006b94b8
  005e277c  mov w0,#0x80
  005e2780  bl 0x0086ab34
  005e2784  movi v0.2D,#0x0
  005e2788  mov x9,x0
  005e278c  adrp x8,0x878000
  005e2790  add x8,x8,#0x908
  005e2794  stp xzr,xzr,[x0, #0x8]
  005e2798  str x8,[x0]
  005e279c  mov x8,x0
  005e27a0  str xzr,[x0, #0x58]
  005e27a4  str q0,[x9, #0x38]!
  005e27a8  stur q0,[x0, #0x28]
  005e27ac  str x9,[x0, #0x30]
  005e27b0  mov x9,x0
  005e27b4  str xzr,[x9, #0x50]!
  005e27b8  str x9,[x0, #0x48]
  005e27bc  ldr x9,[sp, #0x70]
  005e27c0  str q0,[x8, #0x18]!
  005e27c4  ldrb w9,[x9, #0xd0]
  005e27c8  stp q0,q0,[x0, #0x60]
  005e27cc  str x8,[sp, #0x300]
  005e27d0  str x0,[sp, #0x308]
  005e27d4  strb w9,[x8]
  005e27d8  ldr x0,[sp, #0x60]
  005e27dc  bl 0x00770c54
  005e27e0  ldr x8,[sp, #0x300]
  005e27e4  add x0,x8,#0x8
  005e27e8  mov w1,#0x68
  005e27ec  bl 0x006ba5ec
  005e27f0  add x9,sp,#0x2d0
  005e27f4  ldr x10,[sp, #0x60]
  005e27f8  str xzr,[sp, #0x2d8]
  005e27fc  add x8,x9,#0x8
  005e2800  add x24,x9,#0x20
  005e2804  str xzr,[sp, #0x2f8]
  005e2808  str x8,[sp, #0x2d0]
  005e280c  ldrb w8,[x10]
  005e2810  ldp x10,x9,[x10, #0x8]
  005e2814  str xzr,[sp, #0x2f0]
  005e2818  lsr x11,x8,#0x1
  005e281c  tst w8,#0x1
  005e2820  ldr x8,[sp, #0x30]
  005e2824  str xzr,[sp, #0x2e0]
  005e2828  csel x1,x8,x9,eq
  005e282c  str x24,[sp, #0x2e8]
  005e2830  csel x8,x11,x10,eq
  005e2834  str xzr,[sp, #0x1058]
  005e2838  str xzr,[sp, #0x1050]
  005e283c  str xzr,[sp, #0x1060]
  005e2840  add x0,sp,#0x1, LSL #12
  005e2844  add x2,x1,x8
  005e2848  add x0,x0,#0x50
  005e284c  bl 0x00414fb0
  005e2850  str xzr,[sp, #0xc48]
  005e2854  str xzr,[sp, #0xc40]
  005e2858  str xzr,[sp, #0xc50]
  005e285c  adrp x1,0x170000
  005e2860  add x1,x1,#0xe33
  005e2864  add x0,sp,#0xc40
  005e2868  add x2,x1,#0x5
  005e286c  bl 0x00414fb0
  005e2870  add x0,sp,#0x1, LSL #12
  005e2874  add x8,sp,#0x390
  005e2878  add x1,sp,#0xc40
  005e287c  add x0,x0,#0x50
  005e2880  bl 0x00633124
  005e2884  ldrb w8,[sp, #0xc40]
  005e2888  tbz w8,#0x0,0x006e2894
  005e288c  ldr x0,[sp, #0xc50]
  005e2890  bl 0x0086ac1c
  005e2894  add x8,sp,#0x51
  005e2898  ldrb w8,[x8, #0xfff]
  005e289c  tbz w8,#0x0,0x006e28a8
  005e28a0  ldr x0,[sp, #0x1060]
  005e28a4  bl 0x0086ac1c
  005e28a8  add x0,sp,#0x7d0
  005e28ac  add x1,sp,#0x390
  005e28b0  bl 0x006f1374
  005e28b4  ldr x19,[sp, #0x7d0]
  005e28b8  ldr x8,[sp, #0x7d8]
  005e28bc  cmp x19,x8
  005e28c0  b.eq 0x006e29dc
  005e28c4  mov x10,#0x656e
  005e28c8  mov x11,#0x6d64
  005e28cc  mov x12,#0x7a7a
  005e28d0  movk x10,#0x7a69, LSL #16
  005e28d4  movk x11,#0x656e, LSL #16
  005e28d8  movk x12,#0x7269, LSL #16
  005e28dc  movk x10,#0x697a, LSL #32
  005e28e0  movk x11,#0x7a69, LSL #32
  005e28e4  movk x12,#0x622e, LSL #32
  005e28e8  movk x10,#0x2f72, LSL #48
  005e28ec  movk x11,#0x697a, LSL #48
  005e28f0  movk x12,#0x6370, LSL #48
  005e28f4  mov x9,x19
  005e28f8  b 0x006e2908
  005e28fc  add x9,x9,#0x18
  005e2900  cmp x9,x8
  005e2904  b.eq 0x006e2974
  005e2908  ldrb w13,[x9]
  005e290c  ldr x14,[x9, #0x8]
  005e2910  lsr x15,x13,#0x1
  005e2914  tst w13,#0x1
  005e2918  csel x14,x15,x14,eq
  005e291c  cmp x14,#0x15
  005e2920  b.ne 0x006e28fc
  005e2924  ldr x14,[x9, #0x10]
  005e2928  tst w13,#0x1
  005e292c  csinc x13,x14,x9,ne
  005e2930  ldp x14,x15,[x13]
  005e2934  ldur x13,[x13, #0xd]
  005e2938  cmp x14,x10
  005e293c  ccmp x15,x11,#0x0,eq
  005e2940  ccmp x13,x12,#0x0,eq
  005e2944  b.ne 0x006e28fc
  005e2948  mov w25,#0xd40
  005e294c  cmp x9,x8
  005e2950  movk w25,#0x3, LSL #16
  005e2954  b.eq 0x006e2988
  005e2958  ldrb w8,[sp, #0x390]
  005e295c  tbnz w8,#0x0,0x006e29f4
  005e2960  ldr q0,[sp, #0x390]
  005e2964  ldr x8,[sp, #0x3a0]
  005e2968  str q0,[sp, #0x790]
  005e296c  str x8,[sp, #0x7a0]
  005e2970  b 0x006e2a04
  005e2974  mov x9,x8
  005e2978  mov w25,#0xd40
  005e297c  cmp x8,x8
  005e2980  movk w25,#0x3, LSL #16
  005e2984  b.ne 0x006e2958
  005e2988  cbz x19,0x006e3340
  005e298c  ldr x8,[sp, #0x7d8]
  005e2990  mov x0,x19
  005e2994  cmp x8,x19
  005e2998  b.eq 0x006e29c8
  005e299c  mov x20,x8
  005e29a0  b 0x006e29b0
  005e29a4  cmp x20,x19
  005e29a8  mov x8,x20
  005e29ac  b.eq 0x006e29c4
  005e29b0  ldrb w9,[x20, #-0x18]!
  005e29b4  tbz w9,#0x0,0x006e29a4
  005e29b8  ldur x0,[x8, #-0x8]
  005e29bc  bl 0x0086ac1c
  005e29c0  b 0x006e29a4
  005e29c4  ldr x0,[sp, #0x7d0]
  005e29c8  str x19,[sp, #0x7d8]
  005e29cc  bl 0x0086ac1c
  005e29d0  ldrb w8,[sp, #0x390]
  005e29d4  tbnz w8,#0x0,0x006e3348
  005e29d8  b 0x006e3350
  005e29dc  mov x9,x19
  005e29e0  mov w25,#0xd40
  005e29e4  cmp x19,x8
  005e29e8  movk w25,#0x3, LSL #16
  005e29ec  b.ne 0x006e2958
  005e29f0  b 0x006e2988
  005e29f4  ldr x1,[sp, #0x3a0]
  005e29f8  ldr x2,[sp, #0x398]
  005e29fc  add x0,sp,#0x790
  005e2a00  bl 0x002f188c
  005e2a04  mov w8,#0x2a
  005e2a08  adrp x9,0x170000
  005e2a0c  add x9,x9,#0x451
  005e2a10  add x10,sp,#0x51
  005e2a14  ldr q0,[x9]
  005e2a18  ldur x9,[x9, #0xd]
  005e2a1c  strb w8,[x10, #0xfff]
  005e2a20  add x8,sp,#0x1, LSL #12
  005e2a24  add x8,x8,#0x50
  005e2a28  stur q0,[x8, #0x1]
  005e2a2c  stur x9,[x8, #0xe]
  005e2a30  add x8,sp,#0x67
  005e2a34  strb wzr,[x8, #0xfff]
  005e2a38  add x2,sp,#0x1, LSL #12
  005e2a3c  add x0,sp,#0x498
  005e2a40  add x1,sp,#0x790
  005e2a44  add x2,x2,#0x50
  005e2a48  bl 0x006f05f8
  005e2a4c  add x8,sp,#0x51
  005e2a50  ldrb w8,[x8, #0xfff]
  005e2a54  tbnz w8,#0x0,0x006e2a80
  005e2a58  ldrb w8,[sp, #0x790]
  005e2a5c  tbnz w8,#0x0,0x006e2a90
  005e2a60  ldrb w19,[sp, #0x498]
  005e2a64  tbnz w19,#0x0,0x006e2aa0
  005e2a68  add x8,sp,#0x348
  005e2a6c  ldr q0,[x8, #0x150]
  005e2a70  ldr x8,[sp, #0x4a8]
  005e2a74  str q0,[sp, #0x1050]
  005e2a78  str x8,[sp, #0x1060]
  005e2a7c  b 0x006e2ab4
  005e2a80  ldr x0,[sp, #0x1060]
  005e2a84  bl 0x0086ac1c
  005e2a88  ldrb w8,[sp, #0x790]
  005e2a8c  tbz w8,#0x0,0x006e2a60
  005e2a90  ldr x0,[sp, #0x7a0]
  005e2a94  bl 0x0086ac1c
  005e2a98  ldrb w19,[sp, #0x498]
  005e2a9c  tbz w19,#0x0,0x006e2a68
  005e2aa0  ldr x1,[sp, #0x4a8]
  005e2aa4  ldr x2,[sp, #0x4a0]
  005e2aa8  add x0,sp,#0x1, LSL #12
  005e2aac  add x0,x0,#0x50
  005e2ab0  bl 0x002f188c
  005e2ab4  add x1,sp,#0x1, LSL #12
  005e2ab8  add x0,sp,#0x718
  005e2abc  add x1,x1,#0x50
  005e2ac0  bl 0x006f0f04
  005e2ac4  add x8,sp,#0x51
  005e2ac8  ldrb w8,[x8, #0xfff]
  005e2acc  tbz w8,#0x0,0x006e2ad8
  005e2ad0  ldr x0,[sp, #0x1060]
  005e2ad4  bl 0x0086ac1c
  005e2ad8  mov w22,#0xd40
  005e2adc  mov x0,xzr
  005e2ae0  mov x1,xzr
  005e2ae4  mov w2,wzr
  005e2ae8  movk w22,#0x3, LSL #16
  005e2aec  bl 0x00871b90
  005e2af0  ldr x21,[sp, #0x718]
  005e2af4  mov x20,x0
  005e2af8  mov x0,x21
  005e2afc  bl 0x0081ee7c
  005e2b00  add x8,sp,#0x520
  005e2b04  add x26,x22,#0x1
  005e2b08  orr x19,x8,#0x1
  005e2b0c  sub x8,x29,#0xd0
  005e2b10  orr x25,x8,#0x1
  005e2b14  b 0x006e2b24
  005e2b18  ldr x21,[sp, #0x718]
  005e2b1c  mov x0,x21
  005e2b20  bl 0x0081eee4
  005e2b24  cbnz w0,0x006e2e5c
  005e2b28  subs x26,x26,#0x1
  005e2b2c  b.eq 0x006ecf40
  005e2b30  movi v0.2D,#0x0
  005e2b34  add x0,sp,#0x1, LSL #12
  005e2b38  mov w1,wzr
  005e2b3c  add x0,x0,#0x50
  005e2b40  mov w2,#0x401
  005e2b44  str xzr,[sp, #0xcc0]
  005e2b48  str q0,[sp, #0xcb0]
  005e2b4c  str q0,[sp, #0xca0]
  005e2b50  str q0,[sp, #0xc90]
  005e2b54  str q0,[sp, #0xc80]
  005e2b58  str q0,[sp, #0xc70]
  005e2b5c  str q0,[sp, #0xc60]
  005e2b60  str q0,[sp, #0xc50]
  005e2b64  str q0,[sp, #0xc40]
  005e2b68  bl 0x008714d0
  005e2b6c  add x2,sp,#0x1, LSL #12
  005e2b70  add x1,sp,#0xc40
  005e2b74  mov x0,x21
  005e2b78  add x2,x2,#0x50
  005e2b7c  mov w3,#0x401
  005e2b80  mov x4,xzr
  005e2b84  mov x5,xzr
  005e2b88  mov x6,xzr
  005e2b8c  mov x7,xzr
  005e2b90  bl 0x0081e290
  005e2b94  cbnz w0,0x006ecf60
  005e2b98  ldr x8,[sp, #0xc80]
  005e2b9c  cmp x8,#0x401
  005e2ba0  b.cs 0x006ecf60
  005e2ba4  add x0,sp,#0x1, LSL #12
  005e2ba8  add x0,x0,#0x50
  005e2bac  bl 0x008714a0
  005e2bb0  cmn x0,#0x10
  005e2bb4  b.cs 0x006ecf24
  005e2bb8  mov x21,x0
  005e2bbc  cmp x0,#0x17
  005e2bc0  b.cs 0x006e2bf4
  005e2bc4  lsl w8,w21,#0x1
  005e2bc8  mov x22,x19
  005e2bcc  strb w8,[sp, #0x520]
  005e2bd0  cbnz x21,0x006e2c18
  005e2bd4  strb wzr,[x22, x21]
  005e2bd8  ldrb w22,[sp, #0x520]
  005e2bdc  tbnz w22,#0x0,0x006e2c38
  005e2be0  ldr q0,[sp, #0x520]
  005e2be4  ldr x8,[sp, #0x530]
  005e2be8  str q0,[sp, #0x830]
  005e2bec  str x8,[sp, #0x840]
  005e2bf0  b 0x006e2c4c
  005e2bf4  orr x8,x21,#0xf
  005e2bf8  add x23,x8,#0x1
  005e2bfc  mov x0,x23
  005e2c00  bl 0x0086ab34
  005e2c04  orr x8,x23,#0x1
  005e2c08  mov x22,x0
  005e2c0c  str x0,[sp, #0x530]
  005e2c10  str x8,[sp, #0x520]
  005e2c14  str x21,[sp, #0x528]
  005e2c18  add x1,sp,#0x1, LSL #12
  005e2c1c  mov x0,x22
  005e2c20  mov x2,x21
  005e2c24  add x1,x1,#0x50
  005e2c28  bl 0x008714f0
  005e2c2c  strb wzr,[x22, x21]
  005e2c30  ldrb w22,[sp, #0x520]
  005e2c34  tbz w22,#0x0,0x006e2be0
  005e2c38  ldr x21,[sp, #0x530]
  005e2c3c  ldr x2,[sp, #0x528]
  005e2c40  add x0,sp,#0x830
  005e2c44  mov x1,x21
  005e2c48  bl 0x002f188c
  005e2c4c  sub x8,x29,#0xd0
  005e2c50  add x0,sp,#0x830
  005e2c54  mov w1,wzr
  005e2c58  bl 0x007274b0
  005e2c5c  ldrb w8,[sp, #0x830]
  005e2c60  tbz w8,#0x0,0x006e2c6c
  005e2c64  ldr x0,[sp, #0x840]
  005e2c68  bl 0x0086ac1c
  005e2c6c  sub x8,x29,#0xd0
  005e2c70  ldur x9,[x29, #-0xc8]
  005e2c74  ldrb w8,[x8]
  005e2c78  lsr x10,x8,#0x1
  005e2c7c  tst w8,#0x1
  005e2c80  csel x21,x10,x9,eq
  005e2c84  tbnz w8,#0x0,0x006e2c94
  005e2c88  tbnz w22,#0x0,0x006e2ca0
  005e2c8c  cbnz x21,0x006e2cac
  005e2c90  b 0x006e2b18
  005e2c94  ldur x0,[x29, #-0xc0]
  005e2c98  bl 0x0086ac1c
  005e2c9c  tbz w22,#0x0,0x006e2c8c
  005e2ca0  ldr x0,[sp, #0x530]
  005e2ca4  bl 0x0086ac1c
  005e2ca8  cbz x21,0x006e2b18
  005e2cac  add x0,sp,#0x1, LSL #12
  005e2cb0  add x0,x0,#0x50
  005e2cb4  bl 0x008714a0
  005e2cb8  cmn x0,#0x11
  005e2cbc  b.hi 0x006ecf24
  005e2cc0  mov x21,x0
  005e2cc4  cmp x0,#0x17
  005e2cc8  b.cs 0x006e2cfc
  005e2ccc  lsl w8,w21,#0x1
  005e2cd0  mov x22,x19
  005e2cd4  strb w8,[sp, #0x520]
  005e2cd8  cbnz x21,0x006e2d20
  005e2cdc  strb wzr,[x22, x21]
  005e2ce0  ldrb w8,[sp, #0x520]
  005e2ce4  tbnz w8,#0x0,0x006e2d40
  005e2ce8  ldr q0,[sp, #0x520]
  005e2cec  ldr x8,[sp, #0x530]
  005e2cf0  str q0,[sp, #0x830]
  005e2cf4  str x8,[sp, #0x840]
  005e2cf8  b 0x006e2d50
  005e2cfc  orr x8,x21,#0xf
  005e2d00  add x23,x8,#0x1
  005e2d04  mov x0,x23
  005e2d08  bl 0x0086ab34
  005e2d0c  orr x8,x23,#0x1
  005e2d10  mov x22,x0
  005e2d14  str x0,[sp, #0x530]
  005e2d18  str x8,[sp, #0x520]
  005e2d1c  str x21,[sp, #0x528]
  005e2d20  add x1,sp,#0x1, LSL #12
  005e2d24  mov x0,x22
  005e2d28  mov x2,x21
  005e2d2c  add x1,x1,#0x50
  005e2d30  bl 0x008714f0
  005e2d34  strb wzr,[x22, x21]
  005e2d38  ldrb w8,[sp, #0x520]
  005e2d3c  tbz w8,#0x0,0x006e2ce8
  005e2d40  ldr x1,[sp, #0x530]
  005e2d44  ldr x2,[sp, #0x528]
  005e2d48  add x0,sp,#0x830
  005e2d4c  bl 0x002f188c
  005e2d50  sub x8,x29,#0xd0
  005e2d54  add x0,sp,#0x830
  005e2d58  mov w1,wzr
  005e2d5c  bl 0x007274b0
  005e2d60  ldrb w8,[sp, #0x830]
  005e2d64  tbz w8,#0x0,0x006e2d70
  005e2d68  ldr x0,[sp, #0x840]
  005e2d6c  bl 0x0086ac1c
  005e2d70  sub x8,x29,#0xd0
  005e2d74  ldur x9,[x29, #-0xc8]
  005e2d78  add x11,sp,#0x7d0
  005e2d7c  ldrb w8,[x8]
  005e2d80  lsr x10,x8,#0x1
  005e2d84  tst w8,#0x1
  005e2d88  csel x9,x10,x9,eq
  005e2d8c  mov w10,#0x6d2e
  005e2d90  cmp x9,#0x4
  005e2d94  movk w10,#0x646f, LSL #16
  005e2d98  stur w10,[x11, #0x61]
  005e2d9c  b.cs 0x006e2dac
  005e2da0  mov w21,wzr
  005e2da4  tbnz w8,#0x0,0x006e2dd0
  005e2da8  b 0x006e2dd8
  005e2dac  ldur x10,[x29, #-0xc0]
  005e2db0  tst w8,#0x1
  005e2db4  csel x10,x25,x10,eq
  005e2db8  add x9,x10,x9
  005e2dbc  ldur w10,[x11, #0x61]
  005e2dc0  ldur w9,[x9, #-0x4]
  005e2dc4  cmp w9,w10
  005e2dc8  cset w21,eq
  005e2dcc  tbz w8,#0x0,0x006e2dd8
  005e2dd0  ldur x0,[x29, #-0xc0]
  005e2dd4  bl 0x0086ac1c
  005e2dd8  cbz w21,0x006e2e48
  005e2ddc  add x0,sp,#0x830
  005e2de0  add x1,sp,#0x520
  005e2de4  bl 0x006efaf4
  005e2de8  add x0,sp,#0x2d0
  005e2dec  add x1,sp,#0x830
  005e2df0  add x2,sp,#0x830
  005e2df4  bl 0x003c8558
  005e2df8  ldrb w8,[sp, #0x830]
  005e2dfc  tbz w8,#0x0,0x006e2e08
  005e2e00  ldr x0,[sp, #0x840]
  005e2e04  bl 0x0086ac1c
  005e2e08  ldrb w8,[sp, #0x520]
  005e2e0c  ldr x9,[sp, #0x530]
  005e2e10  mov w0,w20
  005e2e14  ldr w10,[sp, #0x528]
  005e2e18  lsr x11,x8,#0x1
  005e2e1c  tst w8,#0x1
  005e2e20  csel x1,x19,x9,eq
  005e2e24  csel w2,w11,w10,eq
  005e2e28  bl 0x00871b90
  005e2e2c  ldr x8,[sp, #0xc68]
  005e2e30  str w8,[sp, #0x830]
  005e2e34  and x0,x0,#0xffffffff
  005e2e38  add x1,sp,#0x830
  005e2e3c  mov w2,#0x4
  005e2e40  bl 0x00871b90
  005e2e44  mov x20,x0
  005e2e48  ldrb w8,[sp, #0x520]
  005e2e4c  tbz w8,#0x0,0x006e2b18
  005e2e50  ldr x0,[sp, #0x530]
  005e2e54  bl 0x0086ac1c
  005e2e58  b 0x006e2b18
  005e2e5c  cmn w0,#0x64
  005e2e60  b.ne 0x006ecfb4
  005e2e64  ldrb w8,[sp, #0x390]
  005e2e68  mov w25,#0xd40
  005e2e6c  movk w25,#0x3, LSL #16
  005e2e70  tbnz w8,#0x0,0x006e2e8c
  005e2e74  ldr q0,[sp, #0x390]
  005e2e78  ldr x8,[sp, #0x3a0]
  005e2e7c  ldr x23,[sp, #0x108]
  005e2e80  str q0,[sp, #0xc40]
  005e2e84  str x8,[sp, #0xc50]
  005e2e88  b 0x006e2ea0
  005e2e8c  ldr x1,[sp, #0x3a0]
  005e2e90  ldr x2,[sp, #0x398]
  005e2e94  add x0,sp,#0xc40
  005e2e98  bl 0x002f188c
  005e2e9c  ldr x23,[sp, #0x108]
  005e2ea0  adrp x9,0x176000
  005e2ea4  add x9,x9,#0x566
  005e2ea8  mov w8,#0x14
  005e2eac  ldr x9,[x9]
  005e2eb0  mov w10,#0x6370
  005e2eb4  strb w8,[sp, #0x830]
  005e2eb8  add x8,sp,#0x7d0
  005e2ebc  strb wzr,[sp, #0x83b]
  005e2ec0  sturh w10,[x8, #0x69]
  005e2ec4  stur x9,[x8, #0x61]
  005e2ec8  add x0,sp,#0x1, LSL #12
  005e2ecc  add x1,sp,#0xc40
  005e2ed0  add x2,sp,#0x830
  005e2ed4  add x0,x0,#0x50
  005e2ed8  bl 0x006f05f8
  005e2edc  ldrb w8,[sp, #0x830]
  005e2ee0  tbz w8,#0x0,0x006e2eec
  005e2ee4  ldr x0,[sp, #0x840]
  005e2ee8  bl 0x0086ac1c
  005e2eec  ldrb w8,[sp, #0xc40]
  005e2ef0  tbz w8,#0x0,0x006e2efc
  005e2ef4  ldr x0,[sp, #0xc50]
  005e2ef8  bl 0x0086ac1c
  005e2efc  add x0,sp,#0x1, LSL #12
  005e2f00  add x8,sp,#0x830
  005e2f04  mov x1,xzr
  005e2f08  add x0,x0,#0x50
  005e2f0c  bl 0x00850688
  005e2f10  ldrb w8,[sp, #0x830]
  005e2f14  cmp w8,#0x1
  005e2f18  b.ne 0x006e2f88
  005e2f1c  add x8,sp,#0x51
  005e2f20  ldrb w8,[x8, #0xfff]
  005e2f24  tbnz w8,#0x0,0x006e2f3c
  005e2f28  ldr q0,[sp, #0x1050]
  005e2f2c  ldr x8,[sp, #0x1060]
  005e2f30  stur q0,[x29, #-0xd0]
  005e2f34  stur x8,[x29, #-0xc0]
  005e2f38  b 0x006e2f4c
  005e2f3c  ldr x1,[sp, #0x1060]
  005e2f40  ldr x2,[sp, #0x1058]
  005e2f44  sub x0,x29,#0xd0
  005e2f48  bl 0x002f188c
  005e2f4c  add x0,sp,#0x830
  005e2f50  sub x1,x29,#0xd0
  005e2f54  mov w2,#0xfffffffe
  005e2f58  bl 0x006f30a8
  005e2f5c  add x0,sp,#0x2d0
  005e2f60  add x1,sp,#0x830
  005e2f64  bl 0x006f99c4
  005e2f68  ldr x1,[sp, #0x838]
  005e2f6c  add x0,sp,#0x830
  005e2f70  bl 0x007076e0
  005e2f74  sub x8,x29,#0xd0
  005e2f78  ldrb w8,[x8]
  005e2f7c  tbz w8,#0x0,0x006e2f88
  005e2f80  ldur x0,[x29, #-0xc0]
  005e2f84  bl 0x0086ac1c
  005e2f88  ldrb w8,[sp, #0x390]
  005e2f8c  tbnz w8,#0x0,0x006e2fa4
  005e2f90  ldr q0,[sp, #0x390]
  005e2f94  ldr x8,[sp, #0x3a0]
  005e2f98  stur q0,[x29, #-0xd0]
  005e2f9c  stur x8,[x29, #-0xc0]
  005e2fa0  b 0x006e2fb4
  005e2fa4  ldr x1,[sp, #0x3a0]
  005e2fa8  ldr x2,[sp, #0x398]
  005e2fac  sub x0,x29,#0xd0
  005e2fb0  bl 0x002f188c
  005e2fb4  adrp x9,0x170000
  005e2fb8  add x9,x9,#0xe5a
  005e2fbc  mov w8,#0x1a
  005e2fc0  ldr x10,[x9]
  005e2fc4  ldur x9,[x9, #0x5]
  005e2fc8  strb w8,[sp, #0x520]
  005e2fcc  add x8,sp,#0x520
  005e2fd0  strb wzr,[sp, #0x52e]
  005e2fd4  stur x10,[x8, #0x1]
  005e2fd8  stur x9,[x8, #0x6]
  005e2fdc  add x0,sp,#0x830
  005e2fe0  sub x1,x29,#0xd0
  005e2fe4  add x2,sp,#0x520
  005e2fe8  bl 0x006f05f8
  005e2fec  ldrb w8,[sp, #0x520]
  005e2ff0  tbz w8,#0x0,0x006e2ffc
  005e2ff4  ldr x0,[sp, #0x530]
  005e2ff8  bl 0x0086ac1c
  005e2ffc  sub x8,x29,#0xd0
  005e3000  ldrb w8,[x8]
  005e3004  tbz w8,#0x0,0x006e3010
  005e3008  ldur x0,[x29, #-0xc0]
  005e300c  bl 0x0086ac1c
  005e3010  add x8,sp,#0x520
  005e3014  add x0,sp,#0x830
  005e3018  mov x1,xzr
  005e301c  bl 0x00850688
  005e3020  ldrb w8,[sp, #0x520]
  005e3024  cmp w8,#0x1
  005e3028  b.ne 0x006e3170
  005e302c  add x0,sp,#0x520
  005e3030  add x1,sp,#0x830
  005e3034  mov w2,#0x200000
  005e3038  bl 0x006f3808
  005e303c  ldr x23,[sp, #0x520]
  005e3040  ldr x19,[sp, #0x528]
  005e3044  add x8,sp,#0x760
  005e3048  add x8,x8,#0x8
  005e304c  str xzr,[sp, #0x770]
  005e3050  sub x22,x19,x23
  005e3054  str xzr,[sp, #0x768]
  005e3058  cmn x22,#0x10
  005e305c  str x8,[sp, #0x760]
  005e3060  b.cs 0x006ed7c8
  005e3064  cmp x22,#0x16
  005e3068  b.hi 0x006e30d8
  005e306c  lsl w8,w22,#0x1
  005e3070  add x9,sp,#0x730
  005e3074  orr x0,x9,#0x1
  005e3078  strb w8,[sp, #0x730]
  005e307c  cmp x23,x19
  005e3080  b.eq 0x006e3100
  005e3084  cmp x22,#0x20
  005e3088  b.cc 0x006e310c
  005e308c  sub x8,x0,x23
  005e3090  cmp x8,#0x20
  005e3094  b.cc 0x006e310c
  005e3098  and x10,x22,#-0x20
  005e309c  add x11,x23,#0x10
  005e30a0  add x12,x0,#0x10
  005e30a4  add x8,x0,x10
  005e30a8  add x9,x23,x10
  005e30ac  mov x13,x10
  005e30b0  ldp q0,q1,[x11, #-0x10]
  005e30b4  subs x13,x13,#0x20
  005e30b8  add x11,x11,#0x20
  005e30bc  stp q0,q1,[x12, #-0x10]
  005e30c0  add x12,x12,#0x20
  005e30c4  b.ne 0x006e30b0
  005e30c8  ldr x23,[sp, #0x108]
  005e30cc  cmp x22,x10
  005e30d0  b.ne 0x006e3118
  005e30d4  b 0x006e3128
  005e30d8  orr x8,x22,#0xf
  005e30dc  add x21,x8,#0x1
  005e30e0  mov x0,x21
  005e30e4  bl 0x0086ab34
  005e30e8  orr x8,x21,#0x1
  005e30ec  str x0,[sp, #0x740]
  005e30f0  str x8,[sp, #0x730]
  005e30f4  str x22,[sp, #0x738]
  005e30f8  cmp x23,x19
  005e30fc  b.ne 0x006e3084
  005e3100  ldr x23,[sp, #0x108]
  005e3104  mov x8,x0
  005e3108  b 0x006e3128
  005e310c  mov x9,x23
  005e3110  ldr x23,[sp, #0x108]
  005e3114  mov x8,x0
  005e3118  ldrb w10,[x9], #0x1
  005e311c  cmp x9,x19
  005e3120  strb w10,[x8], #0x1
  005e3124  b.ne 0x006e3118
  005e3128  strb wzr,[x8]
  005e312c  add x0,sp,#0x730
  005e3130  add x1,sp,#0x760
  005e3134  mov w2,#0xfffffffe
  005e3138  bl 0x006f9bac
  005e313c  ldrb w8,[sp, #0x730]
  005e3140  tbz w8,#0x0,0x006e314c
  005e3144  ldr x0,[sp, #0x740]
  005e3148  bl 0x0086ac1c
  005e314c  add x0,sp,#0x2d0
  005e3150  add x1,sp,#0x760
  005e3154  bl 0x006f99c4
  005e3158  ldr x1,[sp, #0x768]
  005e315c  add x0,sp,#0x760
  005e3160  bl 0x007076e0
  005e3164  ldr x0,[sp, #0x520]
  005e3168  cbz x0,0x006e3170
  005e316c  bl 0x0086ac1c
  005e3170  add x8,sp,#0x760
  005e3174  mov w0,w20
  005e3178  bl 0x008274b0
  005e317c  adrp x2,0x171000
  005e3180  add x2,x2,#0x482
  005e3184  add x0,sp,#0x760
  005e3188  mov x1,xzr
  005e318c  bl 0x00825c74
  005e3190  ldr x8,[x0, #0x10]
  005e3194  ldr q0,[x0]
  005e3198  add x9,sp,#0x520
  005e319c  str x8,[sp, #0x530]
  005e31a0  str q0,[sp, #0x520]
  005e31a4  stp xzr,xzr,[x0, #0x8]
  005e31a8  str xzr,[x0]
  005e31ac  ldrb w8,[sp, #0x520]
  005e31b0  ldr x10,[sp, #0x530]
  005e31b4  ldr x11,[sp, #0x528]
  005e31b8  lsr x12,x8,#0x1
  005e31bc  tst w8,#0x1
  005e31c0  orr x8,x9,#0x1
  005e31c4  csel x1,x8,x10,eq
  005e31c8  csel x2,x12,x11,eq
  005e31cc  ldr x8,[sp, #0x70]
  005e31d0  add x0,x8,#0x88
  005e31d4  bl 0x0081b7f0
  005e31d8  ldrb w8,[sp, #0x520]
  005e31dc  tbnz w8,#0x0,0x006e31f8
  005e31e0  ldrb w8,[sp, #0x760]
  005e31e4  tbnz w8,#0x0,0x006e3208
  005e31e8  ldr x21,[sp, #0x2e8]
  005e31ec  cmp x21,x24
  005e31f0  b.ne 0x006e321c
  005e31f4  b 0x006e32fc
  005e31f8  ldr x0,[sp, #0x530]
  005e31fc  bl 0x0086ac1c
  005e3200  ldrb w8,[sp, #0x760]
  005e3204  tbz w8,#0x0,0x006e31e8
  005e3208  ldr x0,[sp, #0x770]
  005e320c  bl 0x0086ac1c
  005e3210  ldr x21,[sp, #0x2e8]
  005e3214  cmp x21,x24
  005e3218  b.eq 0x006e32fc
  005e321c  add x8,sp,#0x520
  005e3220  adrp x20,0x172000
  005e3224  add x20,x20,#0x7fb
  005e3228  orr x19,x8,#0x1
  005e322c  b 0x006e323c
  005e3230  cmp x8,x24
  005e3234  mov x21,x8
  005e3238  b.eq 0x006e32fc
  005e323c  ldr w0,[x21, #0x1c]
  005e3240  add x8,sp,#0x760
  005e3244  bl 0x008274b0
  005e3248  add x0,sp,#0x760
  005e324c  mov x1,xzr
  005e3250  mov x2,x20
  005e3254  bl 0x00825c74
  005e3258  ldr x8,[x0, #0x10]
  005e325c  ldr q0,[x0]
  005e3260  str x8,[sp, #0x530]
  005e3264  str q0,[sp, #0x520]
  005e3268  stp xzr,xzr,[x0, #0x8]
  005e326c  str xzr,[x0]
  005e3270  ldrb w8,[sp, #0x520]
  005e3274  ldr x9,[sp, #0x530]
  005e3278  ldr x10,[sp, #0x528]
  005e327c  lsr x11,x8,#0x1
  005e3280  tst w8,#0x1
  005e3284  csel x1,x19,x9,eq
  005e3288  csel x2,x11,x10,eq
  005e328c  ldr x8,[sp, #0x70]
  005e3290  add x0,x8,#0x88
  005e3294  bl 0x0081b7f0
  005e3298  ldrb w8,[sp, #0x520]
  005e329c  tbnz w8,#0x0,0x006e32b4
  005e32a0  ldrb w8,[sp, #0x760]
  005e32a4  tbnz w8,#0x0,0x006e32c4
  005e32a8  ldr x9,[x21, #0x8]
  005e32ac  cbnz x9,0x006e32d4
  005e32b0  b 0x006e32e4
  005e32b4  ldr x0,[sp, #0x530]
  005e32b8  bl 0x0086ac1c
  005e32bc  ldrb w8,[sp, #0x760]
  005e32c0  tbz w8,#0x0,0x006e32a8
  005e32c4  ldr x0,[sp, #0x770]
  005e32c8  bl 0x0086ac1c
  005e32cc  ldr x9,[x21, #0x8]
  005e32d0  cbz x9,0x006e32e4
  005e32d4  mov x8,x9
  005e32d8  ldr x9,[x9]
  005e32dc  cbnz x9,0x006e32d4
  005e32e0  b 0x006e3230
  005e32e4  ldr x8,[x21, #0x10]
  005e32e8  ldr x9,[x8]
  005e32ec  cmp x9,x21
  005e32f0  mov x21,x8
  005e32f4  b.ne 0x006e32e4
  005e32f8  b 0x006e3230
  005e32fc  ldrb w8,[sp, #0x830]
  005e3300  tbz w8,#0x0,0x006e330c
  005e3304  ldr x0,[sp, #0x840]
  005e3308  bl 0x0086ac1c
  005e330c  add x8,sp,#0x51
  005e3310  ldrb w8,[x8, #0xfff]
  005e3314  tbz w8,#0x0,0x006e3320
  005e3318  ldr x0,[sp, #0x1060]
  005e331c  bl 0x0086ac1c
  005e3320  ldr x0,[sp, #0x718]
  005e3324  bl 0x0081e158
  005e3328  ldrb w8,[sp, #0x498]
  005e332c  tbz w8,#0x0,0x006e3338
  005e3330  ldr x0,[sp, #0x4a8]
  005e3334  bl 0x0086ac1c
  005e3338  ldr x19,[sp, #0x7d0]
  005e333c  cbnz x19,0x006e298c
  005e3340  ldrb w8,[sp, #0x390]
  005e3344  tbz w8,#0x0,0x006e3350
  005e3348  ldr x0,[sp, #0x3a0]
  005e334c  bl 0x0086ac1c
  005e3350  ldr x10,[sp, #0x60]
  005e3354  str xzr,[sp, #0x1058]
  005e3358  str xzr,[sp, #0x1050]
  005e335c  ldrb w8,[x10]
  005e3360  ldp x10,x9,[x10, #0x8]
  005e3364  str xzr,[sp, #0x1060]
  005e3368  lsr x11,x8,#0x1
  005e336c  tst w8,#0x1
  005e3370  ldr x8,[sp, #0x30]
  005e3374  csel x1,x8,x9,eq
  005e3378  csel x8,x11,x10,eq
  005e337c  add x0,sp,#0x1, LSL #12
  005e3380  add x2,x1,x8
  005e3384  add x0,x0,#0x50
  005e3388  bl 0x00414fb0
  005e338c  adrp x8,0x987000
  005e3390  add x8,x8,#0x4d0
  005e3394  ldarb w8,[x8]
  005e3398  tbnz w8,#0x0,0x006e33a0
  005e339c  b 0x006ed280
  005e33a0  adrp x8,0x987000
  005e33a4  str xzr,[sp, #0xc50]
  005e33a8  ldr x1,[x8, #0x4c8]
  005e33ac  str xzr,[sp, #0xc40]
  005e33b0  str xzr,[sp, #0xc48]
  005e33b4  sub x2,x1,#0x1
  005e33b8  ldrb w8,[x2, #0x1]!
  005e33bc  cbnz w8,0x006e33b8
  005e33c0  add x0,sp,#0xc40
  005e33c4  bl 0x00414fb0
  005e33c8  add x0,sp,#0x1, LSL #12
  005e33cc  add x8,sp,#0x2b8
  005e33d0  add x1,sp,#0xc40
  005e33d4  add x0,x0,#0x50
  005e33d8  bl 0x00633124
  005e33dc  ldrb w8,[sp, #0xc40]
  005e33e0  tbnz w8,#0x0,0x006e3404
  005e33e4  add x8,sp,#0x51
  005e33e8  ldrb w8,[x8, #0xfff]
  005e33ec  tbnz w8,#0x0,0x006e3418
  005e33f0  adrp x8,0x987000
  005e33f4  add x8,x8,#0x4e8
  005e33f8  ldarb w8,[x8]
  005e33fc  tbnz w8,#0x0,0x006e3434
  005e3400  b 0x006ed2c4
  005e3404  ldr x0,[sp, #0xc50]
  005e3408  bl 0x0086ac1c
  005e340c  add x8,sp,#0x51
  005e3410  ldrb w8,[x8, #0xfff]
  005e3414  tbz w8,#0x0,0x006e33f0
  005e3418  ldr x0,[sp, #0x1060]
  005e341c  bl 0x0086ac1c
  005e3420  adrp x8,0x987000
  005e3424  add x8,x8,#0x4e8
  005e3428  ldarb w8,[x8]
  005e342c  tbnz w8,#0x0,0x006e3434
  005e3430  b 0x006ed2c4
  005e3434  adrp x8,0x987000
  005e3438  str xzr,[sp, #0x1060]
  005e343c  ldr x1,[x8, #0x4e0]
  005e3440  str xzr,[sp, #0x1050]
  005e3444  str xzr,[sp, #0x1058]
  005e3448  sub x2,x1,#0x1
  005e344c  ldrb w8,[x2, #0x1]!
  005e3450  cbnz w8,0x006e344c
  005e3454  add x0,sp,#0x1, LSL #12
  005e3458  add x0,x0,#0x50
  005e345c  bl 0x00414fb0
  005e3460  add x1,sp,#0x1, LSL #12
  005e3464  add x8,sp,#0x2a0
  005e3468  add x0,sp,#0x2b8
  005e346c  add x1,x1,#0x50
  005e3470  bl 0x00633124
  005e3474  add x8,sp,#0x51
  005e3478  ldrb w8,[x8, #0xfff]
  005e347c  tbz w8,#0x0,0x006e3488
  005e3480  ldr x0,[sp, #0x1060]
  005e3484  bl 0x0086ac1c
  005e3488  add x8,sp,#0x288
  005e348c  str xzr,[sp, #0x298]
  005e3490  add x8,x8,#0x8
  005e3494  str xzr,[sp, #0x290]
  005e3498  str x8,[sp, #0x68]
  005e349c  str x8,[sp, #0x288]
  005e34a0  add x8,sp,#0x1, LSL #12
  005e34a4  add x0,sp,#0x2a0
  005e34a8  mov x1,xzr
  005e34ac  add x8,x8,#0x50
  005e34b0  bl 0x00850688
  005e34b4  add x8,sp,#0x51
  005e34b8  ldrb w8,[x8, #0xfff]
  005e34bc  cbz w8,0x006e3864
  005e34c0  cmp w8,#0xff
  005e34c4  b.eq 0x006e3864
  005e34c8  add x0,sp,#0x520
  005e34cc  add x1,sp,#0x2a0
  005e34d0  bl 0x006ef888
  005e34d4  adrp x8,0x987000
  005e34d8  add x8,x8,#0x500
  005e34dc  ldarb w8,[x8]
  005e34e0  tbnz w8,#0x0,0x006e34e8
  005e34e4  b 0x006ed6b8
  005e34e8  adrp x8,0x987000
  005e34ec  ldr x8,[x8, #0x4f8]
  005e34f0  str x8,[sp, #0xc40]
  005e34f4  add x0,sp,#0x520
  005e34f8  add x1,sp,#0xc40
  005e34fc  bl 0x00532604
  005e3500  adrp x8,0x15d000
  005e3504  add x20,sp,#0x1, LSL #12
  005e3508  mov w19,wzr
  005e350c  ldr q0,[x8, #0xb30]
  005e3510  add x20,x20,#0x50
  005e3514  mov w1,#0x5
  005e3518  str q0,[sp, #0x1050]
  005e351c  ldr d0,[x0, #0x8]
  005e3520  ldrb w9,[x0]
  005e3524  fcmp d0,d0
  005e3528  ccmp w9,#0x7,#0x0,vs
  005e352c  cset w8,eq
  005e3530  cmp w9,#0x9
  005e3534  b.eq 0x006e3554
  005e3538  tbnz w8,#0x0,0x006e3554
  005e353c  add x1,sp,#0x1, LSL #12
  005e3540  add x1,x1,#0x50
  005e3544  bl 0x003c31b4
  005e3548  add x8,sp,#0x51
  005e354c  eor w19,w0,#0x1
  005e3550  ldrb w1,[x8, #0xfff]
  005e3554  orr x0,x20,#0x8
  005e3558  bl 0x00366678
  005e355c  tbz w19,#0x0,0x006e3564
  005e3560  b 0x006ed3d4
  005e3564  adrp x8,0x987000
  005e3568  add x8,x8,#0x518
  005e356c  ldarb w8,[x8]
  005e3570  tbnz w8,#0x0,0x006e3578
  005e3574  b 0x006ed6fc
  005e3578  adrp x8,0x987000
  005e357c  ldr x8,[x8, #0x510]
  005e3580  str x8,[sp, #0x830]
  005e3584  add x0,sp,#0x520
  005e3588  add x1,sp,#0x830
  005e358c  bl 0x00532604
  005e3590  ldrb w8,[x0]
  005e3594  cmp w8,#0x2
  005e3598  b.ne 0x006ed3d4
  005e359c  adrp x8,0x987000
  005e35a0  add x8,x8,#0x530
  005e35a4  ldarb w8,[x8]
  005e35a8  tbnz w8,#0x0,0x006e35b0
  005e35ac  b 0x006ed740
  005e35b0  adrp x8,0x987000
  005e35b4  ldr x8,[x8, #0x528]
  005e35b8  stur x8,[x29, #-0xd0]
  005e35bc  add x0,sp,#0x520
  005e35c0  sub x1,x29,#0xd0
  005e35c4  bl 0x00532604
  005e35c8  ldrb w8,[x0]
  005e35cc  cmp w8,#0x1
  005e35d0  b.eq 0x006e35f0
  005e35d4  cmp w8,#0x2
  005e35d8  b.ne 0x006e3604
  005e35dc  ldr x8,[x0, #0x8]
  005e35e0  ldp x8,x9,[x8]
  005e35e4  sub x8,x9,x8
  005e35e8  asr x8,x8,#0x4
  005e35ec  b 0x006e35f8
  005e35f0  ldr x8,[x0, #0x8]
  005e35f4  ldr x8,[x8, #0x10]
  005e35f8  mov w9,#0x2710
  005e35fc  cmp x8,x9
  005e3600  b.hi 0x006ed3d4
  005e3604  adrp x8,0x987000
  005e3608  add x8,x8,#0x560
  005e360c  ldarb w8,[x8]
  005e3610  tbnz w8,#0x0,0x006e3618
  005e3614  b 0x006ed784
  005e3618  adrp x8,0x987000
  005e361c  ldr x8,[x8, #0x558]
  005e3620  str x8,[sp, #0x1050]
  005e3624  add x1,sp,#0x1, LSL #12
  005e3628  add x0,sp,#0x520
  005e362c  add x1,x1,#0x50
  005e3630  bl 0x00532604
  005e3634  mov x8,#-0x8000000000000000
  005e3638  str x0,[sp, #0x1050]
  005e363c  str xzr,[sp, #0x1058]
  005e3640  str xzr,[sp, #0x1060]
  005e3644  str x8,[sp, #0x1068]
  005e3648  ldrb w8,[x0]
  005e364c  cbz w8,0x006e3680
  005e3650  cmp w8,#0x2
  005e3654  b.eq 0x006e3670
  005e3658  cmp w8,#0x1
  005e365c  b.ne 0x006e368c
  005e3660  ldr x8,[x0, #0x8]
  005e3664  ldr x8,[x8]
  005e3668  str x8,[sp, #0x1058]
  005e366c  b 0x006e3690
  005e3670  ldr x8,[x0, #0x8]
  005e3674  ldr x8,[x8]
  005e3678  str x8,[sp, #0x1060]
  005e367c  b 0x006e3690
  005e3680  mov w8,#0x1
  005e3684  str x8,[sp, #0x1068]
  005e3688  b 0x006e3690
  005e368c  str xzr,[sp, #0x1068]
  005e3690  mov x8,#-0x8000000000000000
  005e3694  str x0,[sp, #0xc40]
  005e3698  str xzr,[sp, #0xc48]
  005e369c  str xzr,[sp, #0xc50]
  005e36a0  str x8,[sp, #0xc58]
  005e36a4  ldrb w8,[x0]
  005e36a8  cmp w8,#0x2
  005e36ac  b.eq 0x006e36c8
  005e36b0  cmp w8,#0x1
  005e36b4  b.ne 0x006e36d8
  005e36b8  ldr x8,[x0, #0x8]
  005e36bc  add x8,x8,#0x8
  005e36c0  str x8,[sp, #0xc48]
  005e36c4  b 0x006e36e0
  005e36c8  ldr x8,[x0, #0x8]
  005e36cc  ldr x8,[x8, #0x8]
  005e36d0  str x8,[sp, #0xc50]
  005e36d4  b 0x006e36e0
  005e36d8  mov w8,#0x1
  005e36dc  str x8,[sp, #0xc58]
  005e36e0  sub x8,x29,#0xd0
  005e36e4  add x9,sp,#0x830
  005e36e8  orr x19,x8,#0x1
  005e36ec  orr x21,x9,#0x1
  005e36f0  b 0x006e3700
  005e36f4  ldr x8,[sp, #0x1060]
  005e36f8  add x8,x8,#0x10
  005e36fc  str x8,[sp, #0x1060]
  005e3700  add x0,sp,#0x1, LSL #12
  005e3704  add x1,sp,#0xc40
  005e3708  add x0,x0,#0x50
  005e370c  bl 0x003725ac
  005e3710  tbnz w0,#0x0,0x006e3854
  005e3714  add x0,sp,#0x1, LSL #12
  005e3718  add x0,x0,#0x50
  005e371c  bl 0x003633bc
  005e3720  str xzr,[sp, #0x838]
  005e3724  str xzr,[sp, #0x830]
  005e3728  str xzr,[sp, #0x840]
  005e372c  add x1,sp,#0x830
  005e3730  bl 0x003657f0
  005e3734  sub x0,x29,#0xd0
  005e3738  add x1,sp,#0x830
  005e373c  bl 0x006efaf4
  005e3740  ldrb w9,[sp, #0x830]
  005e3744  sub x8,x29,#0xd0
  005e3748  ldr x2,[sp, #0x838]
  005e374c  ldrb w23,[x8]
  005e3750  ldur x10,[x29, #-0xc8]
  005e3754  lsr x8,x9,#0x1
  005e3758  tst w9,#0x1
  005e375c  lsr x11,x23,#0x1
  005e3760  csel x22,x8,x2,eq
  005e3764  tst w23,#0x1
  005e3768  csel x10,x11,x10,eq
  005e376c  cmp x22,x10
  005e3770  b.ne 0x006eced0
  005e3774  ldur x20,[x29, #-0xc0]
  005e3778  tst w23,#0x1
  005e377c  csel x1,x19,x20,eq
  005e3780  tbnz w9,#0x0,0x006e37b4
  005e3784  cmp w9,#0x2
  005e3788  b.cc 0x006e37c0
  005e378c  mov x9,x21
  005e3790  ldrb w10,[x9]
  005e3794  ldrb w11,[x1]
  005e3798  cmp w10,w11
  005e379c  b.ne 0x006eced0
  005e37a0  subs x8,x8,#0x1
  005e37a4  add x9,x9,#0x1
  005e37a8  add x1,x1,#0x1
  005e37ac  b.ne 0x006e3790
  005e37b0  b 0x006e37c0
  005e37b4  ldr x0,[sp, #0x840]
  005e37b8  bl 0x00871500
  005e37bc  cbnz w0,0x006eced0
  005e37c0  tbz w23,#0x0,0x006e37cc
  005e37c4  mov x0,x20
  005e37c8  bl 0x0086ac1c
  005e37cc  cbz x22,0x006ecedc
  005e37d0  add x0,sp,#0x288
  005e37d4  add x1,sp,#0x830
  005e37d8  add x2,sp,#0x830
  005e37dc  bl 0x003a9e80
  005e37e0  ldr x23,[sp, #0x108]
  005e37e4  ldrb w8,[sp, #0x830]
  005e37e8  tbz w8,#0x0,0x006e37f4
  005e37ec  ldr x0,[sp, #0x840]
  005e37f0  bl 0x0086ac1c
  005e37f4  ldr x8,[sp, #0x1050]
  005e37f8  ldrb w8,[x8]
  005e37fc  cmp w8,#0x2
  005e3800  b.eq 0x006e36f4
  005e3804  cmp w8,#0x1
  005e3808  b.ne 0x006e3844
  005e380c  ldr x8,[sp, #0x1058]
  005e3810  ldr x10,[x8, #0x8]
  005e3814  cbz x10,0x006e3828
  005e3818  mov x9,x10
  005e381c  ldr x10,[x10]
  005e3820  cbnz x10,0x006e3818
  005e3824  b 0x006e383c
  005e3828  ldr x9,[x8, #0x10]
  005e382c  ldr x10,[x9]
  005e3830  cmp x10,x8
  005e3834  mov x8,x9
  005e3838  b.ne 0x006e3828
  005e383c  str x9,[sp, #0x1058]
  005e3840  b 0x006e3700
  005e3844  ldr x8,[sp, #0x1068]
  005e3848  add x8,x8,#0x1
  005e384c  str x8,[sp, #0x1068]
  005e3850  b 0x006e3700
  005e3854  ldrb w1,[sp, #0x520]
  005e3858  add x8,sp,#0x520
  005e385c  add x0,x8,#0x8
  005e3860  bl 0x00366678
  005e3864  adrp x8,0x987000
  005e3868  add x8,x8,#0x5a8
  005e386c  ldarb w8,[x8]
  005e3870  tbnz w8,#0x0,0x006e3878
  005e3874  b 0x006ed308
  005e3878  adrp x8,0x987000
  005e387c  str xzr,[sp, #0x1060]
  005e3880  ldr x1,[x8, #0x5a0]
  005e3884  str xzr,[sp, #0x1050]
  005e3888  str xzr,[sp, #0x1058]
  005e388c  sub x2,x1,#0x1
  005e3890  ldrb w8,[x2, #0x1]!
  005e3894  cbnz w8,0x006e3890
  005e3898  add x0,sp,#0x1, LSL #12
  005e389c  add x0,x0,#0x50
  005e38a0  bl 0x00414fb0
  005e38a4  add x1,sp,#0x1, LSL #12
  005e38a8  add x8,sp,#0x270
  005e38ac  add x0,sp,#0x2b8
  005e38b0  add x1,x1,#0x50
  005e38b4  bl 0x00633124
  005e38b8  add x8,sp,#0x51
  005e38bc  ldrb w8,[x8, #0xfff]
  005e38c0  tbz w8,#0x0,0x006e38cc
  005e38c4  ldr x0,[sp, #0x1060]
  005e38c8  bl 0x0086ac1c
  005e38cc  add x8,sp,#0x1, LSL #12
  005e38d0  add x0,sp,#0x270
  005e38d4  mov x1,xzr
  005e38d8  add x8,x8,#0x50
  005e38dc  bl 0x00850688
  005e38e0  add x8,sp,#0x51
  005e38e4  ldrb w8,[x8, #0xfff]
  005e38e8  cmp w8,#0x1
  005e38ec  b.ne 0x006e39e0
  005e38f0  add x0,sp,#0x760
  005e38f4  add x1,sp,#0x270
  005e38f8  bl 0x006ef888
  005e38fc  adrp x8,0x987000
  005e3900  add x8,x8,#0x5c0
  005e3904  ldarb w8,[x8]
  005e3908  tbnz w8,#0x0,0x006e3910
  005e390c  b 0x006ed4d8
  005e3910  adrp x8,0x987000
  005e3914  str xzr,[sp, #0xc48]
  005e3918  ldr x8,[x8, #0x5b8]
  005e391c  str xzr,[sp, #0xc40]
  005e3920  str xzr,[sp, #0xc50]
  005e3924  str x8,[sp, #0x830]
  005e3928  add x8,sp,#0x1, LSL #12
  005e392c  add x0,sp,#0x760
  005e3930  add x1,sp,#0x830
  005e3934  add x8,x8,#0x50
  005e3938  add x2,sp,#0xc40
  005e393c  bl 0x006eff34
  005e3940  adrp x8,0x987000
  005e3944  add x8,x8,#0x5d8
  005e3948  ldarb w8,[x8]
  005e394c  tbnz w8,#0x0,0x006e3954
  005e3950  b 0x006ed51c
  005e3954  adrp x8,0x987000
  005e3958  ldr x20,[x8, #0x5d0]
  005e395c  mov x0,x20
  005e3960  bl 0x008714a0
  005e3964  add x8,sp,#0x51
  005e3968  ldrb w19,[x8, #0xfff]
  005e396c  ldr x8,[sp, #0x1058]
  005e3970  lsr x9,x19,#0x1
  005e3974  tst w19,#0x1
  005e3978  csel x8,x9,x8,eq
  005e397c  cmp x0,x8
  005e3980  b.ne 0x006e39b4
  005e3984  mov x2,x0
  005e3988  cmn x0,#0x1
  005e398c  b.eq 0x006ed820
  005e3990  add x9,sp,#0x1, LSL #12
  005e3994  ldr x8,[sp, #0x1060]
  005e3998  tst w19,#0x1
  005e399c  add x9,x9,#0x50
  005e39a0  mov x1,x20
  005e39a4  orr x9,x9,#0x1
  005e39a8  csel x0,x9,x8,eq
  005e39ac  bl 0x00871500
  005e39b0  cbz w0,0x006ebc24
  005e39b4  tbz w19,#0x0,0x006e39c0
  005e39b8  ldr x0,[sp, #0x1060]
  005e39bc  bl 0x0086ac1c
  005e39c0  ldrb w8,[sp, #0xc40]
  005e39c4  tbz w8,#0x0,0x006e39d0
  005e39c8  ldr x0,[sp, #0xc50]
  005e39cc  bl 0x0086ac1c
  005e39d0  ldrb w1,[sp, #0x760]
  005e39d4  add x8,sp,#0x760
  005e39d8  add x0,x8,#0x8
  005e39dc  bl 0x00366678
  005e39e0  add x8,sp,#0x240
  005e39e4  ldrb w9,[x23]
  005e39e8  str xzr,[sp, #0x250]
  005e39ec  add x8,x8,#0x8
  005e39f0  str xzr,[sp, #0x248]
  005e39f4  str x8,[sp, #0xb8]
  005e39f8  lsr x10,x9,#0x1
  005e39fc  tst w9,#0x1
  005e3a00  str x8,[sp, #0x240]
  005e3a04  add x8,sp,#0x228
  005e3a08  add x26,x8,#0x8
  005e3a0c  ldr x8,[x23, #0x8]
  005e3a10  str xzr,[sp, #0x238]
  005e3a14  str xzr,[sp, #0x230]
  005e3a18  csel x8,x10,x8,eq
  005e3a1c  str x26,[sp, #0x228]
  005e3a20  str xzr,[sp, #0x218]
  005e3a24  str xzr,[sp, #0x210]
  005e3a28  str xzr,[sp, #0x220]
  005e3a2c  cbz x8,0x006e3b78
  005e3a30  mov x0,x23
  005e3a34  bl 0x00727c80
  005e3a38  tbnz w0,#0x0,0x006e3a40
  005e3a3c  b 0x006ed460
  005e3a40  ldr x10,[sp, #0x60]
  005e3a44  str xzr,[sp, #0xc48]
  005e3a48  str xzr,[sp, #0xc40]
  005e3a4c  ldrb w8,[x10]
  005e3a50  ldp x10,x9,[x10, #0x8]
  005e3a54  str xzr,[sp, #0xc50]
  005e3a58  lsr x11,x8,#0x1
  005e3a5c  tst w8,#0x1
  005e3a60  ldr x8,[sp, #0x30]
  005e3a64  csel x1,x8,x9,eq
  005e3a68  csel x8,x11,x10,eq
  005e3a6c  add x0,sp,#0xc40
  005e3a70  add x2,x1,x8
  005e3a74  bl 0x00414fb0
  005e3a78  adrp x8,0x987000
  005e3a7c  add x8,x8,#0x6f8
  005e3a80  ldarb w8,[x8]
  005e3a84  tbnz w8,#0x0,0x006e3a8c
  005e3a88  b 0x006ed494
  005e3a8c  adrp x8,0x987000
  005e3a90  stp xzr,xzr,[x29, #-0xc8]
  005e3a94  ldr x1,[x8, #0x6f0]
  005e3a98  stur xzr,[x29, #-0xd0]
  005e3a9c  sub x2,x1,#0x1
  005e3aa0  ldrb w8,[x2, #0x1]!
  005e3aa4  cbnz w8,0x006e3aa0
  005e3aa8  sub x0,x29,#0xd0
  005e3aac  bl 0x00414fb0
  005e3ab0  add x8,sp,#0x1f8
  005e3ab4  add x0,sp,#0xc40
  005e3ab8  sub x1,x29,#0xd0
  005e3abc  bl 0x00633124
  005e3ac0  add x0,sp,#0x1, LSL #12
  005e3ac4  add x1,sp,#0x1f8
  005e3ac8  mov x2,x23
  005e3acc  add x0,x0,#0x50
  005e3ad0  bl 0x006f05f8
  005e3ad4  ldr x8,[sp, #0x218]
  005e3ad8  ldr x9,[sp, #0x220]
  005e3adc  cmp x8,x9
  005e3ae0  b.cs 0x006e3b34
  005e3ae4  ldr x9,[sp, #0x1060]
  005e3ae8  ldr q0,[sp, #0x1050]
  005e3aec  str x9,[x8, #0x10]
  005e3af0  str q0,[x8], #0x18
  005e3af4  str xzr,[sp, #0x1060]
  005e3af8  str xzr,[sp, #0x1058]
  005e3afc  str xzr,[sp, #0x1050]
  005e3b00  str x8,[sp, #0x218]
  005e3b04  ldrb w8,[sp, #0x1f8]
  005e3b08  tbz w8,#0x0,0x006e3b5c
  005e3b0c  ldr x0,[sp, #0x208]
  005e3b10  bl 0x0086ac1c
  005e3b14  sub x8,x29,#0xd0
  005e3b18  ldrb w8,[x8]
  005e3b1c  tbz w8,#0x0,0x006e3b68
  005e3b20  ldur x0,[x29, #-0xc0]
  005e3b24  bl 0x0086ac1c
  005e3b28  ldrb w8,[sp, #0xc40]
  005e3b2c  tbnz w8,#0x0,0x006e3b70
  005e3b30  b 0x006e3b78
  005e3b34  add x1,sp,#0x1, LSL #12
  005e3b38  add x0,sp,#0x210
  005e3b3c  add x1,x1,#0x50
  005e3b40  bl 0x00708150
  005e3b44  add x8,sp,#0x51
  005e3b48  str x0,[sp, #0x218]
  005e3b4c  ldrb w8,[x8, #0xfff]
  005e3b50  tbnz w8,#0x0,0x006e9094
  005e3b54  ldrb w8,[sp, #0x1f8]
  005e3b58  tbnz w8,#0x0,0x006e3b0c
  005e3b5c  sub x8,x29,#0xd0
  005e3b60  ldrb w8,[x8]
  005e3b64  tbnz w8,#0x0,0x006e3b20
  005e3b68  ldrb w8,[sp, #0xc40]
  005e3b6c  tbz w8,#0x0,0x006e3b78
  005e3b70  ldr x0,[sp, #0xc50]
  005e3b74  bl 0x0086ac1c
  005e3b78  ldr x8,[sp, #0x70]
  005e3b7c  ldrb w9,[x8, #0xb8]
  005e3b80  ldr x8,[x8, #0xc0]
  005e3b84  lsr x10,x9,#0x1
  005e3b88  tst w9,#0x1
  005e3b8c  csel x8,x10,x8,eq
  005e3b90  cbz x8,0x006e3c18
  005e3b94  ldr x11,[sp, #0x70]
  005e3b98  tst w9,#0x1
  005e3b9c  str xzr,[sp, #0x1058]
  005e3ba0  str xzr,[sp, #0x1050]
  005e3ba4  ldr x10,[x11, #0xc8]
  005e3ba8  add x11,x11,#0xb9
  005e3bac  str xzr,[sp, #0x1060]
  005e3bb0  csel x1,x11,x10,eq
  005e3bb4  add x0,sp,#0x1, LSL #12
  005e3bb8  add x2,x1,x8
  005e3bbc  add x0,x0,#0x50
  005e3bc0  bl 0x00414fb0
  005e3bc4  ldr x8,[sp, #0x218]
  005e3bc8  ldr x9,[sp, #0x220]
  005e3bcc  cmp x8,x9
  005e3bd0  b.cs 0x006e3bf0
  005e3bd4  ldr x9,[sp, #0x1060]
  005e3bd8  ldr q0,[sp, #0x1050]
  005e3bdc  str x9,[x8, #0x10]
  005e3be0  add x9,x8,#0x18
  005e3be4  str q0,[x8]
  005e3be8  str x9,[sp, #0x218]
  005e3bec  b 0x006e3c18
  005e3bf0  add x1,sp,#0x1, LSL #12
  005e3bf4  add x0,sp,#0x210
  005e3bf8  add x1,x1,#0x50
  005e3bfc  bl 0x00708150
  005e3c00  add x8,sp,#0x51
  005e3c04  str x0,[sp, #0x218]
  005e3c08  ldrb w8,[x8, #0xfff]
  005e3c0c  tbz w8,#0x0,0x006e3c18
  005e3c10  ldr x0,[sp, #0x1060]
  005e3c14  bl 0x0086ac1c
  005e3c18  ldr x9,[sp, #0x210]
  005e3c1c  ldr x8,[sp, #0x218]
  005e3c20  cmp x9,x8
  005e3c24  str x8,[sp, #0x40]
  005e3c28  b.eq 0x006e8054
  005e3c2c  ldr x8,[sp, #0x70]
  005e3c30  mov x27,xzr
  005e3c34  add x10,x8,#0xb9
  005e3c38  sub x8,x29,#0x40
  005e3c3c  orr x8,x8,#0x1
  005e3c40  str x8,[sp, #0x108]
  005e3c44  add x8,sp,#0x1e0
  005e3c48  orr x8,x8,#0x1
  005e3c4c  stp x8,x10,[sp, #0x20]
  005e3c50  add x8,sp,#0x700
  005e3c54  sub x10,x29,#0xd0
  005e3c58  orr x8,x8,#0x1
  005e3c5c  orr x11,x10,#0x1
  005e3c60  str x8,[sp, #0x18]
  005e3c64  add x8,sp,#0x7d0
  005e3c68  orr x8,x8,#0x1
  005e3c6c  str x11,[sp, #0x80]
  005e3c70  add x11,x10,#0x9
  005e3c74  str x8,[sp, #0x90]
  005e3c78  add x8,sp,#0x4f0
  005e3c7c  orr x8,x8,#0x1
  005e3c80  stp xzr,x8,[sp, #0xd8]
  005e3c84  add x8,sp,#0x4d8
  005e3c88  orr x8,x8,#0x1
  005e3c8c  str x8,[sp, #0xf0]
  005e3c90  add x8,sp,#0x5c8
  005e3c94  orr x8,x8,#0x1
  005e3c98  str x8,[sp, #0xa0]
  005e3c9c  add x8,sp,#0x690
  005e3ca0  orr x8,x8,#0x1
  005e3ca4  str x8,[sp, #0x48]
  005e3ca8  adrp x8,0x16a000
  005e3cac  ldr d8,[x8, #0x698]
  005e3cb0  mov x8,x9
  005e3cb4  add x9,sp,#0x1, LSL #12
  005e3cb8  add x9,x9,#0x50
  005e3cbc  orr x9,x9,#0x1
  005e3cc0  str x9,[sp, #0xf8]
  005e3cc4  add x9,sp,#0x790
  005e3cc8  add x9,x9,#0x8
  005e3ccc  str x9,[sp, #0x38]
  005e3cd0  add x9,sp,#0x6b0
  005e3cd4  orr x9,x9,#0x1
  005e3cd8  str x9,[sp, #0x78]
  005e3cdc  add x9,sp,#0x498
  005e3ce0  add x9,x9,#0x8
  005e3ce4  str x9,[sp, #0xe8]
  005e3ce8  orr x9,x10,#0x2
  005e3cec  stp x9,x11,[sp, #0x50]
  005e3cf0  b 0x006e3d20
  005e3cf4  ldr x0,[sp, #0x730]
  005e3cf8  str x19,[sp, #0x738]
  005e3cfc  bl 0x0086ac1c
  005e3d00  ldr x1,[sp, #0x798]
  005e3d04  add x0,sp,#0x790
  005e3d08  bl 0x003234a8
  005e3d0c  ldr x8,[sp, #0x98]
  005e3d10  ldr x9,[sp, #0x40]
  005e3d14  add x8,x8,#0x18
  005e3d18  cmp x8,x9
  005e3d1c  b.eq 0x006e8058
  005e3d20  mov x9,x8
  005e3d24  ldrb w8,[x8]
  005e3d28  str x9,[sp, #0x98]
  005e3d2c  tbnz w8,#0x0,0x006e3d44
  005e3d30  ldr x8,[x9, #0x10]
  005e3d34  ldr q0,[x9]
  005e3d38  str x8,[sp, #0x1060]
  005e3d3c  str q0,[sp, #0x1050]
  005e3d40  b 0x006e3d54
  005e3d44  ldp x2,x1,[x9, #0x8]
  005e3d48  add x0,sp,#0x1, LSL #12
  005e3d4c  add x0,x0,#0x50
  005e3d50  bl 0x002f188c
  005e3d54  add x8,sp,#0x51
  005e3d58  ldr x14,[sp, #0x70]
  005e3d5c  ldr x2,[sp, #0x1058]
  005e3d60  ldrb w8,[x8, #0xfff]
  005e3d64  ldrb w10,[x14, #0xb8]
  005e3d68  ldr x11,[x14, #0xc0]
  005e3d6c  lsr x9,x8,#0x1
  005e3d70  tst w8,#0x1
  005e3d74  lsr x12,x10,#0x1
  005e3d78  csel x13,x9,x2,eq
  005e3d7c  tst w10,#0x1
  005e3d80  csel x11,x12,x11,eq
  005e3d84  cmp x13,x11
  005e3d88  b.ne 0x006e3db0
  005e3d8c  ldr x11,[x14, #0xc8]
  005e3d90  tst w10,#0x1
  005e3d94  ldr x10,[sp, #0x28]
  005e3d98  csel x1,x10,x11,eq
  005e3d9c  tbnz w8,#0x0,0x006e3dc0
  005e3da0  cmp w8,#0x2
  005e3da4  b.cs 0x006e7fc0
  005e3da8  mov w20,#0x1
  005e3dac  b 0x006e3ddc
  005e3db0  mov w20,wzr
  005e3db4  tbz w8,#0x0,0x006e3ddc
  005e3db8  ldr x19,[sp, #0x1060]
  005e3dbc  b 0x006e3dd4
  005e3dc0  ldr x19,[sp, #0x1060]
  005e3dc4  mov x0,x19
  005e3dc8  bl 0x00871500
  005e3dcc  cmp w0,#0x0
  005e3dd0  cset w20,eq
  005e3dd4  mov x0,x19
  005e3dd8  bl 0x0086ac1c
  005e3ddc  ldr x8,[sp, #0x38]
  005e3de0  strb w20,[sp, #0x660]
  005e3de4  str xzr,[sp, #0x738]
  005e3de8  stp xzr,xzr,[x8]
  005e3dec  str x8,[sp, #0x790]
  005e3df0  add x8,sp,#0x660
  005e3df4  str x8,[sp, #0x760]
  005e3df8  add x8,sp,#0x790
  005e3dfc  str x8,[sp, #0x768]
  005e3e00  add x8,sp,#0x240
  005e3e04  str x8,[sp, #0x770]
  005e3e08  str xzr,[sp, #0x730]
  005e3e0c  str xzr,[sp, #0x740]
  005e3e10  str xzr,[sp, #0x720]
  005e3e14  str xzr,[sp, #0x718]
  005e3e18  str xzr,[sp, #0x728]
  005e3e1c  ldr x1,[sp, #0x98]
  005e3e20  sub x0,x29,#0xd0
  005e3e24  mov w2,wzr
  005e3e28  mov x3,xzr
  005e3e2c  bl 0x0084d244
  005e3e30  mov w23,#0xc351
  005e3e34  str xzr,[sp, #0x7d8]
  005e3e38  str xzr,[sp, #0x7d0]
  005e3e3c  strb wzr,[sp, #0x7e0]
  005e3e40  b 0x006e3e58
  005e3e44  sub x8,x29,#0xd0
  005e3e48  strb wzr,[x8, #0x10]
  005e3e4c  sub x0,x29,#0xd0
  005e3e50  mov x1,xzr
  005e3e54  bl 0x0084d988
  005e3e58  ldur x8,[x29, #-0xd0]
  005e3e5c  ldr x9,[sp, #0x7d0]
  005e3e60  cmp x8,x9
  005e3e64  b.eq 0x006e4a3c
  005e3e68  subs x23,x23,#0x1
  005e3e6c  b.eq 0x006ece48
  005e3e70  sub x0,x29,#0xd0
  005e3e74  bl 0x0084d924
  005e3e78  cmp w0,#0x11
  005e3e7c  b.ge 0x006ece48
  005e3e80  sub x0,x29,#0xd0
  005e3e84  bl 0x0084d938
  005e3e88  ldrb w8,[x0, #0x49]
  005e3e8c  mov w9,#0x1
  005e3e90  lsl w8,w9,w8
  005e3e94  mov w9,#0x1a
  005e3e98  tst w8,w9
  005e3e9c  b.ne 0x006e3e44
  005e3ea0  mov w9,#0x24
  005e3ea4  tst w8,w9
  005e3ea8  b.eq 0x006e3ebc
  005e3eac  ldrb w8,[x0, #0x48]
  005e3eb0  cmp w8,#0x3
  005e3eb4  b.eq 0x006e3e44
  005e3eb8  b 0x006e3edc
  005e3ebc  add x8,sp,#0x1, LSL #12
  005e3ec0  mov x1,xzr
  005e3ec4  add x8,x8,#0x50
  005e3ec8  bl 0x008506b4
  005e3ecc  add x8,sp,#0x51
  005e3ed0  ldrb w8,[x8, #0xfff]
  005e3ed4  cmp w8,#0x3
  005e3ed8  b.eq 0x006e3e44
  005e3edc  sub x0,x29,#0xd0
  005e3ee0  bl 0x0084d938
  005e3ee4  bl 0x00823998
  005e3ee8  mov x19,x1
  005e3eec  cmn x1,#0x10
  005e3ef0  b.cs 0x006eceb0
  005e3ef4  mov x20,x0
  005e3ef8  cmp x19,#0x17
  005e3efc  b.cs 0x006e3f18
  005e3f00  lsl w8,w19,#0x1
  005e3f04  ldr x21,[sp, #0xf8]
  005e3f08  add x9,sp,#0x51
  005e3f0c  strb w8,[x9, #0xfff]
  005e3f10  cbnz x19,0x006e3f3c
  005e3f14  b 0x006e3f4c
  005e3f18  orr x8,x19,#0xf
  005e3f1c  add x22,x8,#0x1
  005e3f20  mov x0,x22
  005e3f24  bl 0x0086ab34
  005e3f28  orr x8,x22,#0x1
  005e3f2c  mov x21,x0
  005e3f30  str x0,[sp, #0x1060]
  005e3f34  str x8,[sp, #0x1050]
  005e3f38  str x19,[sp, #0x1058]
  005e3f3c  mov x0,x21
  005e3f40  mov x1,x20
  005e3f44  mov x2,x19
  005e3f48  bl 0x008714b0
  005e3f4c  ldr x10,[sp, #0xf8]
  005e3f50  strb wzr,[x21, x19]
  005e3f54  add x8,sp,#0x51
  005e3f58  ldrb w8,[x8, #0xfff]
  005e3f5c  sub x11,x29,#0xd0
  005e3f60  ldr w9,[x10]
  005e3f64  ldur w10,[x10, #0x3]
  005e3f68  stur w9,[x29, #-0x40]
  005e3f6c  stur w10,[x11, #0x93]
  005e3f70  tbnz w8,#0x0,0x006e3f9c
  005e3f74  ldur w9,[x29, #-0x40]
  005e3f78  ldur w10,[x11, #0x93]
  005e3f7c  ldr x11,[sp, #0x78]
  005e3f80  strb w8,[sp, #0x6b0]
  005e3f84  str w9,[x11]
  005e3f88  stur w10,[x11, #0x3]
  005e3f8c  ldrb w9,[sp, #0x6b1]
  005e3f90  cmp w9,#0x2e
  005e3f94  b.eq 0x006e3e44
  005e3f98  b 0x006e3fe0
  005e3f9c  ldr x19,[sp, #0x1060]
  005e3fa0  ldr x2,[sp, #0x1058]
  005e3fa4  add x0,sp,#0x6b0
  005e3fa8  mov x1,x19
  005e3fac  bl 0x002f188c
  005e3fb0  ldrb w8,[sp, #0x6b0]
  005e3fb4  ldr x0,[sp, #0x6c0]
  005e3fb8  ldr x9,[sp, #0x78]
  005e3fbc  tst w8,#0x1
  005e3fc0  csel x9,x9,x0,eq
  005e3fc4  ldrb w20,[x9]
  005e3fc8  tbz w8,#0x0,0x006e3fd0
  005e3fcc  bl 0x0086ac1c
  005e3fd0  mov x0,x19
  005e3fd4  bl 0x0086ac1c
  005e3fd8  cmp w20,#0x2e
  005e3fdc  b.eq 0x006e3e44
  005e3fe0  sub x0,x29,#0xd0
  005e3fe4  bl 0x0084d938
  005e3fe8  ldrb w8,[x0, #0x49]
  005e3fec  mov w9,#0x1
  005e3ff0  lsl w8,w9,w8
  005e3ff4  mov w9,#0x13
  005e3ff8  tst w8,w9
  005e3ffc  b.eq 0x006e4024
  005e4000  add x8,sp,#0x1, LSL #12
  005e4004  mov x1,xzr
  005e4008  add x8,x8,#0x50
  005e400c  bl 0x00850688
  005e4010  add x8,sp,#0x51
  005e4014  ldrb w8,[x8, #0xfff]
  005e4018  cmp w8,#0x1
  005e401c  b.ne 0x006e3e4c
  005e4020  b 0x006e4030
  005e4024  ldrb w8,[x0, #0x48]
  005e4028  cmp w8,#0x1
  005e402c  b.ne 0x006e3e4c
  005e4030  sub x0,x29,#0xd0
  005e4034  bl 0x0084d938
  005e4038  ldr x1,[sp, #0x98]
  005e403c  add x8,sp,#0x6b0
  005e4040  bl 0x00823c84
  005e4044  ldrb w8,[sp, #0x6b0]
  005e4048  tbnz w8,#0x0,0x006e4060
  005e404c  ldr q0,[sp, #0x6b0]
  005e4050  ldr x8,[sp, #0x6c0]
  005e4054  str q0,[sp, #0x1050]
  005e4058  str x8,[sp, #0x1060]
  005e405c  b 0x006e4074
  005e4060  ldr x1,[sp, #0x6c0]
  005e4064  ldr x2,[sp, #0x6b8]
  005e4068  add x0,sp,#0x1, LSL #12
  005e406c  add x0,x0,#0x50
  005e4070  bl 0x002f188c
  005e4074  add x0,sp,#0x1, LSL #12
  005e4078  add x0,x0,#0x50
  005e407c  bl 0x006f018c
  005e4080  add x8,sp,#0x51
  005e4084  mov w19,w0
  005e4088  ldrb w8,[x8, #0xfff]
  005e408c  tbnz w8,#0x0,0x006e40a0
  005e4090  ldrb w8,[sp, #0x6b0]
  005e4094  tbnz w8,#0x0,0x006e40b0
  005e4098  tbnz w19,#0x0,0x006e3e4c
  005e409c  b 0x006e40bc
  005e40a0  ldr x0,[sp, #0x1060]
  005e40a4  bl 0x0086ac1c
  005e40a8  ldrb w8,[sp, #0x6b0]
  005e40ac  tbz w8,#0x0,0x006e4098
  005e40b0  ldr x0,[sp, #0x6c0]
  005e40b4  bl 0x0086ac1c
  005e40b8  tbnz w19,#0x0,0x006e3e4c
  005e40bc  sub x0,x29,#0xd0
  005e40c0  bl 0x0084d938
  005e40c4  bl 0x00823998
  005e40c8  mov x19,x1
  005e40cc  cmn x1,#0x10
  005e40d0  b.cs 0x006ed008
  005e40d4  mov x20,x0
  005e40d8  cmp x19,#0x17
  005e40dc  b.cs 0x006e40f8
  005e40e0  lsl w8,w19,#0x1
  005e40e4  ldr x21,[sp, #0xf8]
  005e40e8  add x9,sp,#0x51
  005e40ec  strb w8,[x9, #0xfff]
  005e40f0  cbnz x19,0x006e411c
  005e40f4  b 0x006e412c
  005e40f8  orr x8,x19,#0xf
  005e40fc  add x22,x8,#0x1
  005e4100  mov x0,x22
  005e4104  bl 0x0086ab34
  005e4108  orr x8,x22,#0x1
  005e410c  mov x21,x0
  005e4110  str x0,[sp, #0x1060]
  005e4114  str x8,[sp, #0x1050]
  005e4118  str x19,[sp, #0x1058]
  005e411c  mov x0,x21
  005e4120  mov x1,x20
  005e4124  mov x2,x19
  005e4128  bl 0x008714b0
  005e412c  ldr x9,[sp, #0xf8]
  005e4130  strb wzr,[x21, x19]
  005e4134  add x10,sp,#0x51
  005e4138  ldrb w19,[x10, #0xfff]
  005e413c  ldr x2,[sp, #0x1058]
  005e4140  add x10,sp,#0x648
  005e4144  ldr w8,[x9]
  005e4148  ldur w9,[x9, #0x3]
  005e414c  ldr x20,[sp, #0x1060]
  005e4150  str w8,[sp, #0x700]
  005e4154  stur w9,[x10, #0xbb]
  005e4158  tbnz w19,#0x0,0x006e4198
  005e415c  sub x9,x29,#0xd0
  005e4160  ldr w8,[sp, #0x700]
  005e4164  stp x2,x20,[x29, #-0x38]
  005e4168  strb w19,[x9, #0x90]
  005e416c  ldur w9,[x10, #0xbb]
  005e4170  ldr x10,[sp, #0x108]
  005e4174  str w8,[x10]
  005e4178  mov w8,w19
  005e417c  stur w9,[x10, #0x3]
  005e4180  tbnz w19,#0x0,0x006e41b0
  005e4184  ldur q0,[x29, #-0x40]
  005e4188  ldur x8,[x29, #-0x30]
  005e418c  str q0,[sp, #0x1050]
  005e4190  str x8,[sp, #0x1060]
  005e4194  b 0x006e41c0
  005e4198  sub x0,x29,#0x40
  005e419c  mov x1,x20
  005e41a0  bl 0x002f188c
  005e41a4  sub x8,x29,#0xd0
  005e41a8  ldrb w8,[x8, #0x90]
  005e41ac  tbz w8,#0x0,0x006e4184
  005e41b0  ldp x2,x1,[x29, #-0x38]
  005e41b4  add x0,sp,#0x1, LSL #12
  005e41b8  add x0,x0,#0x50
  005e41bc  bl 0x002f188c
  005e41c0  add x0,sp,#0x1, LSL #12
  005e41c4  add x8,sp,#0x6b0
  005e41c8  mov w1,wzr
  005e41cc  add x0,x0,#0x50
  005e41d0  bl 0x007274b0
  005e41d4  add x8,sp,#0x51
  005e41d8  ldrb w8,[x8, #0xfff]
  005e41dc  tbnz w8,#0x0,0x006e4204
  005e41e0  sub x8,x29,#0xd0
  005e41e4  ldrb w8,[x8, #0x90]
  005e41e8  tbnz w8,#0x0,0x006e4218
  005e41ec  tbnz w19,#0x0,0x006e4224
  005e41f0  adrp x8,0x987000
  005e41f4  add x8,x8,#0x730
  005e41f8  ldarb w8,[x8]
  005e41fc  tbnz w8,#0x0,0x006e423c
  005e4200  b 0x006e48bc
  005e4204  ldr x0,[sp, #0x1060]
  005e4208  bl 0x0086ac1c
  005e420c  sub x8,x29,#0xd0
  005e4210  ldrb w8,[x8, #0x90]
  005e4214  tbz w8,#0x0,0x006e41ec
  005e4218  ldur x0,[x29, #-0x30]
  005e421c  bl 0x0086ac1c
  005e4220  tbz w19,#0x0,0x006e41f0
  005e4224  mov x0,x20
  005e4228  bl 0x0086ac1c
  005e422c  adrp x8,0x987000
  005e4230  add x8,x8,#0x730
  005e4234  ldarb w8,[x8]
  005e4238  tbz w8,#0x0,0x006e48bc
  005e423c  adrp x8,0x987000
  005e4240  ldr x20,[x8, #0x728]
  005e4244  mov x0,x20
  005e4248  bl 0x008714a0
  005e424c  cmn x0,#0x10
  005e4250  b.cs 0x006ed028
  005e4254  mov x19,x0
  005e4258  cmp x0,#0x17
  005e425c  b.cs 0x006e4278
  005e4260  lsl w8,w19,#0x1
  005e4264  ldr x21,[sp, #0xf8]
  005e4268  add x9,sp,#0x51
  005e426c  strb w8,[x9, #0xfff]
  005e4270  cbnz x19,0x006e429c
  005e4274  b 0x006e42ac
  005e4278  orr x8,x19,#0xf
  005e427c  add x22,x8,#0x1
  005e4280  mov x0,x22
  005e4284  bl 0x0086ab34
  005e4288  orr x8,x22,#0x1
  005e428c  mov x21,x0
  005e4290  str x0,[sp, #0x1060]
  005e4294  str x8,[sp, #0x1050]
  005e4298  str x19,[sp, #0x1058]
  005e429c  mov x0,x21
  005e42a0  mov x1,x20
  005e42a4  mov x2,x19
  005e42a8  bl 0x008714b0
  005e42ac  strb wzr,[x21, x19]
  005e42b0  ldrb w8,[sp, #0x6b0]
  005e42b4  add x9,sp,#0x51
  005e42b8  ldrb w19,[x9, #0xfff]
  005e42bc  ldr x9,[sp, #0x6b8]
  005e42c0  mov w20,wzr
  005e42c4  lsr x10,x8,#0x1
  005e42c8  tst w8,#0x1
  005e42cc  ldr x11,[sp, #0x1058]
  005e42d0  lsr x12,x19,#0x1
  005e42d4  csel x9,x10,x9,eq
  005e42d8  tst w19,#0x1
  005e42dc  csel x2,x12,x11,eq
  005e42e0  subs x9,x9,x2
  005e42e4  b.cc 0x006e4320
  005e42e8  cmn x2,#0x1
  005e42ec  b.eq 0x006ed0a8
  005e42f0  ldr x10,[sp, #0x1060]
  005e42f4  ldr x12,[sp, #0xf8]
  005e42f8  tst w19,#0x1
  005e42fc  ldr x11,[sp, #0x6c0]
  005e4300  csel x1,x12,x10,eq
  005e4304  tst w8,#0x1
  005e4308  ldr x8,[sp, #0x78]
  005e430c  csel x8,x8,x11,eq
  005e4310  add x0,x8,x9
  005e4314  bl 0x00871500
  005e4318  cmp w0,#0x0
  005e431c  cset w20,eq
  005e4320  tbz w19,#0x0,0x006e432c
  005e4324  ldr x0,[sp, #0x1060]
  005e4328  bl 0x0086ac1c
  005e432c  cbz w20,0x006e4370
  005e4330  sub x0,x29,#0xd0
  005e4334  bl 0x0084d938
  005e4338  ldr x19,[sp, #0x738]
  005e433c  ldr x9,[sp, #0x740]
  005e4340  mov x8,x0
  005e4344  cmp x19,x9
  005e4348  b.cs 0x006e43bc
  005e434c  ldrb w9,[x8]
  005e4350  tbnz w9,#0x0,0x006e455c
  005e4354  ldr x9,[x8, #0x10]
  005e4358  ldr q0,[x8]
  005e435c  add x0,x19,#0x18
  005e4360  str x9,[x19, #0x10]
  005e4364  str q0,[x19]
  005e4368  str x0,[sp, #0x738]
  005e436c  b 0x006e488c
  005e4370  adrp x8,0x987000
  005e4374  add x8,x8,#0x748
  005e4378  ldarb w8,[x8]
  005e437c  tbz w8,#0x0,0x006e48fc
  005e4380  adrp x8,0x987000
  005e4384  ldr x20,[x8, #0x740]
  005e4388  mov x0,x20
  005e438c  bl 0x008714a0
  005e4390  cmn x0,#0x10
  005e4394  b.cs 0x006ed088
  005e4398  mov x19,x0
  005e439c  cmp x0,#0x17
  005e43a0  b.cs 0x006e43d0
  005e43a4  lsl w8,w19,#0x1
  005e43a8  ldr x21,[sp, #0xf8]
  005e43ac  add x9,sp,#0x51
  005e43b0  strb w8,[x9, #0xfff]
  005e43b4  cbnz x19,0x006e43f4
  005e43b8  b 0x006e4404
  005e43bc  add x0,sp,#0x730
  005e43c0  mov x1,x8
  005e43c4  bl 0x00708354
  005e43c8  str x0,[sp, #0x738]
  005e43cc  b 0x006e488c
  005e43d0  orr x8,x19,#0xf
  005e43d4  add x22,x8,#0x1
  005e43d8  mov x0,x22
  005e43dc  bl 0x0086ab34
  005e43e0  orr x8,x22,#0x1
  005e43e4  mov x21,x0
  005e43e8  str x0,[sp, #0x1060]
  005e43ec  str x8,[sp, #0x1050]
  005e43f0  str x19,[sp, #0x1058]
  005e43f4  mov x0,x21
  005e43f8  mov x1,x20
  005e43fc  mov x2,x19
  005e4400  bl 0x008714b0
  005e4404  strb wzr,[x21, x19]
  005e4408  ldrb w8,[sp, #0x6b0]
  005e440c  add x9,sp,#0x51
  005e4410  ldrb w9,[x9, #0xfff]
  005e4414  ldr x10,[sp, #0x6b8]
  005e4418  ldr x12,[sp, #0x1058]
  005e441c  lsr x11,x8,#0x1
  005e4420  tst w8,#0x1
  005e4424  lsr x13,x9,#0x1
  005e4428  csel x10,x11,x10,eq
  005e442c  tst w9,#0x1
  005e4430  csel x2,x13,x12,eq
  005e4434  subs x10,x10,x2
  005e4438  b.cc 0x006e4470
  005e443c  cmn x2,#0x1
  005e4440  b.eq 0x006ed118
  005e4444  ldr x11,[sp, #0x1060]
  005e4448  ldr x12,[sp, #0xf8]
  005e444c  tst w9,#0x1
  005e4450  ldr x9,[sp, #0x6c0]
  005e4454  csel x1,x12,x11,eq
  005e4458  tst w8,#0x1
  005e445c  ldr x8,[sp, #0x78]
  005e4460  csel x8,x8,x9,eq
  005e4464  add x0,x8,x10
  005e4468  bl 0x00871500
  005e446c  cbz w0,0x006e4574
  005e4470  adrp x8,0x987000
  005e4474  add x8,x8,#0x760
  005e4478  ldarb w8,[x8]
  005e447c  tbz w8,#0x0,0x006e493c
  005e4480  adrp x8,0x987000
  005e4484  ldr x20,[x8, #0x758]
  005e4488  mov x0,x20
  005e448c  bl 0x008714a0
  005e4490  cmn x0,#0x10
  005e4494  b.cs 0x006ed0e0
  005e4498  mov x19,x0
  005e449c  cmp x0,#0x17
  005e44a0  b.cs 0x006e44b8
  005e44a4  lsl w8,w19,#0x1
  005e44a8  ldr x21,[sp, #0x20]
  005e44ac  strb w8,[sp, #0x1e0]
  005e44b0  cbnz x19,0x006e44d8
  005e44b4  b 0x006e44e8
  005e44b8  orr x8,x19,#0xf
  005e44bc  add x22,x8,#0x1
  005e44c0  mov x0,x22
  005e44c4  bl 0x0086ab34
  005e44c8  orr x8,x22,#0x1
  005e44cc  mov x21,x0
  005e44d0  stp x19,x0,[sp, #0x1e8]
  005e44d4  str x8,[sp, #0x1e0]
  005e44d8  mov x0,x21
  005e44dc  mov x1,x20
  005e44e0  mov x2,x19
  005e44e4  bl 0x008714b0
  005e44e8  strb wzr,[x21, x19]
  005e44ec  ldrb w8,[sp, #0x6b0]
  005e44f0  ldr x10,[sp, #0x6b8]
  005e44f4  ldrb w9,[sp, #0x1e0]
  005e44f8  ldr x12,[sp, #0x1e8]
  005e44fc  lsr x11,x8,#0x1
  005e4500  tst w8,#0x1
  005e4504  lsr x13,x9,#0x1
  005e4508  csel x10,x11,x10,eq
  005e450c  ands w20,w9,#0x1
  005e4510  csel x2,x13,x12,eq
  005e4514  subs x9,x10,x2
  005e4518  b.cc 0x006e4550
  005e451c  cmn x2,#0x1
  005e4520  b.eq 0x006ed134
  005e4524  ldr x10,[sp, #0x1f0]
  005e4528  ldr x12,[sp, #0x20]
  005e452c  cmp w20,#0x0
  005e4530  ldr x11,[sp, #0x6c0]
  005e4534  csel x1,x12,x10,eq
  005e4538  tst w8,#0x1
  005e453c  ldr x8,[sp, #0x78]
  005e4540  csel x8,x8,x11,eq
  005e4544  add x0,x8,x9
  005e4548  bl 0x00871500
  005e454c  cbz w0,0x006e458c
  005e4550  mov w19,wzr
  005e4554  cbnz w20,0x006e480c
  005e4558  b 0x006e4814
  005e455c  ldp x2,x1,[x8, #0x8]
  005e4560  mov x0,x19
  005e4564  bl 0x002f188c
  005e4568  add x0,x19,#0x18
  005e456c  str x0,[sp, #0x738]
  005e4570  b 0x006e488c
  005e4574  mov w24,wzr
  005e4578  adrp x8,0x987000
  005e457c  add x8,x8,#0x778
  005e4580  ldarb w8,[x8]
  005e4584  tbnz w8,#0x0,0x006e45a0
  005e4588  b 0x006e497c
  005e458c  mov w24,#0x1
  005e4590  adrp x8,0x987000
  005e4594  add x8,x8,#0x778
  005e4598  ldarb w8,[x8]
  005e459c  tbz w8,#0x0,0x006e497c
  005e45a0  adrp x8,0x987000
  005e45a4  ldr x20,[x8, #0x770]
  005e45a8  mov x0,x20
  005e45ac  bl 0x008714a0
  005e45b0  cmn x0,#0x10
  005e45b4  b.cs 0x006ed150
  005e45b8  mov x19,x0
  005e45bc  cmp x0,#0x17
  005e45c0  b.cs 0x006e45dc
  005e45c4  lsl w8,w19,#0x1
  005e45c8  ldr x21,[sp, #0x108]
  005e45cc  sub x9,x29,#0xd0
  005e45d0  strb w8,[x9, #0x90]
  005e45d4  cbnz x19,0x006e45fc
  005e45d8  b 0x006e460c
  005e45dc  orr x8,x19,#0xf
  005e45e0  add x22,x8,#0x1
  005e45e4  mov x0,x22
  005e45e8  bl 0x0086ab34
  005e45ec  orr x8,x22,#0x1
  005e45f0  mov x21,x0
  005e45f4  stp x19,x0,[x29, #-0x38]
  005e45f8  stur x8,[x29, #-0x40]
  005e45fc  mov x0,x21
  005e4600  mov x1,x20
  005e4604  mov x2,x19
  005e4608  bl 0x008714b0
  005e460c  strb wzr,[x21, x19]
  005e4610  ldrb w8,[sp, #0x6b0]
  005e4614  sub x9,x29,#0xd0
  005e4618  ldrb w9,[x9, #0x90]
  005e461c  ldr x10,[sp, #0x6b8]
  005e4620  ldur x12,[x29, #-0x38]
  005e4624  lsr x11,x8,#0x1
  005e4628  tst w8,#0x1
  005e462c  lsr x13,x9,#0x1
  005e4630  csel x10,x11,x10,eq
  005e4634  ands w20,w9,#0x1
  005e4638  csel x2,x13,x12,eq
  005e463c  subs x9,x10,x2
  005e4640  b.cc 0x006e4678
  005e4644  cmn x2,#0x1
  005e4648  b.eq 0x006ed188
  005e464c  ldur x10,[x29, #-0x30]
  005e4650  ldr x12,[sp, #0x108]
  005e4654  cmp w20,#0x0
  005e4658  ldr x11,[sp, #0x6c0]
  005e465c  csel x1,x12,x10,eq
  005e4660  tst w8,#0x1
  005e4664  ldr x8,[sp, #0x78]
  005e4668  csel x8,x8,x11,eq
  005e466c  add x0,x8,x9
  005e4670  bl 0x00871500
  005e4674  cbz w0,0x006e48a0
  005e4678  adrp x8,0x987000
  005e467c  add x8,x8,#0x790
  005e4680  ldarb w8,[x8]
  005e4684  tbz w8,#0x0,0x006e49bc
  005e4688  adrp x8,0x987000
  005e468c  ldr x20,[x8, #0x788]
  005e4690  mov x0,x20
  005e4694  bl 0x008714a0
  005e4698  cmn x0,#0x10
  005e469c  b.cs 0x006ed16c
  005e46a0  mov x19,x0
  005e46a4  cmp x0,#0x17
  005e46a8  b.cs 0x006e46c0
  005e46ac  lsl w8,w19,#0x1
  005e46b0  ldr x21,[sp, #0x18]
  005e46b4  strb w8,[sp, #0x700]
  005e46b8  cbnz x19,0x006e46e4
  005e46bc  b 0x006e46f4
  005e46c0  orr x8,x19,#0xf
  005e46c4  add x22,x8,#0x1
  005e46c8  mov x0,x22
  005e46cc  bl 0x0086ab34
  005e46d0  orr x8,x22,#0x1
  005e46d4  mov x21,x0
  005e46d8  str x0,[sp, #0x710]
  005e46dc  str x8,[sp, #0x700]
  005e46e0  str x19,[sp, #0x708]
  005e46e4  mov x0,x21
  005e46e8  mov x1,x20
  005e46ec  mov x2,x19
  005e46f0  bl 0x008714b0
  005e46f4  strb wzr,[x21, x19]
  005e46f8  ldrb w8,[sp, #0x6b0]
  005e46fc  ldr x10,[sp, #0x6b8]
  005e4700  ldrb w9,[sp, #0x700]
  005e4704  ldr x12,[sp, #0x708]
  005e4708  lsr x11,x8,#0x1
  005e470c  tst w8,#0x1
  005e4710  lsr x13,x9,#0x1
  005e4714  csel x10,x11,x10,eq
  005e4718  tst w9,#0x1
  005e471c  csel x2,x13,x12,eq
  005e4720  subs x10,x10,x2
  005e4724  b.cc 0x006e475c
  005e4728  cmn x2,#0x1
  005e472c  b.eq 0x006ed1d8
  005e4730  ldr x11,[sp, #0x710]
  005e4734  ldr x12,[sp, #0x18]
  005e4738  tst w9,#0x1
  005e473c  ldr x9,[sp, #0x6c0]
  005e4740  csel x1,x12,x11,eq
  005e4744  tst w8,#0x1
  005e4748  ldr x8,[sp, #0x78]
  005e474c  csel x8,x8,x9,eq
  005e4750  add x0,x8,x10
  005e4754  bl 0x00871500
  005e4758  cbz w0,0x006e48ac
  005e475c  adrp x8,0x987000
  005e4760  add x8,x8,#0x7a8
  005e4764  ldarb w8,[x8]
  005e4768  tbz w8,#0x0,0x006e49fc
  005e476c  adrp x8,0x987000
  005e4770  ldr x19,[x8, #0x7a0]
  005e4774  mov x0,x19
  005e4778  bl 0x008714a0
  005e477c  ldrb w8,[sp, #0x6b0]
  005e4780  ldr x9,[sp, #0x6b8]
  005e4784  lsr x10,x8,#0x1
  005e4788  tst w8,#0x1
  005e478c  csel x9,x10,x9,eq
  005e4790  cmp x0,x9
  005e4794  b.ne 0x006e47d0
  005e4798  mov x2,x0
  005e479c  cmn x0,#0x1
  005e47a0  b.eq 0x006ed1f4
  005e47a4  ldr x9,[sp, #0x6c0]
  005e47a8  tst w8,#0x1
  005e47ac  ldr x8,[sp, #0x78]
  005e47b0  mov x1,x19
  005e47b4  csel x0,x8,x9,eq
  005e47b8  bl 0x00871500
  005e47bc  cmp w0,#0x0
  005e47c0  cset w19,ne
  005e47c4  ldrb w8,[sp, #0x700]
  005e47c8  tbnz w8,#0x0,0x006e47dc
  005e47cc  b 0x006e47e4
  005e47d0  mov w19,#0x1
  005e47d4  ldrb w8,[sp, #0x700]
  005e47d8  tbz w8,#0x0,0x006e47e4
  005e47dc  ldr x0,[sp, #0x710]
  005e47e0  bl 0x0086ac1c
  005e47e4  sub x8,x29,#0xd0
  005e47e8  ldrb w8,[x8, #0x90]
  005e47ec  and w20,w8,#0x1
  005e47f0  cbz w20,0x006e47fc
  005e47f4  ldur x0,[x29, #-0x30]
  005e47f8  bl 0x0086ac1c
  005e47fc  cbz w24,0x006e4814
  005e4800  ldrb w8,[sp, #0x1e0]
  005e4804  and w20,w8,#0x1
  005e4808  cbz w20,0x006e4814
  005e480c  ldr x0,[sp, #0x1f0]
  005e4810  bl 0x0086ac1c
  005e4814  add x8,sp,#0x51
  005e4818  ldrb w8,[x8, #0xfff]
  005e481c  tbz w8,#0x0,0x006e4828
  005e4820  ldr x0,[sp, #0x1060]
  005e4824  bl 0x0086ac1c
  005e4828  cbz w19,0x006e488c
  005e482c  sub x0,x29,#0xd0
  005e4830  bl 0x0084d938
  005e4834  ldr x19,[sp, #0x720]
  005e4838  ldr x9,[sp, #0x728]
  005e483c  mov x8,x0
  005e4840  cmp x19,x9
  005e4844  b.cs 0x006e4868
  005e4848  ldrb w9,[x8]
  005e484c  tbnz w9,#0x0,0x006e4878
  005e4850  ldr x9,[x8, #0x10]
  005e4854  ldr q0,[x8]
  005e4858  add x0,x19,#0x18
  005e485c  str x9,[x19, #0x10]
  005e4860  str q0,[x19]
  005e4864  b 0x006e4888
  005e4868  add x0,sp,#0x718
  005e486c  mov x1,x8
  005e4870  bl 0x00708354
  005e4874  b 0x006e4888
  005e4878  ldp x2,x1,[x8, #0x8]
  005e487c  mov x0,x19
  005e4880  bl 0x002f188c
  005e4884  add x0,x19,#0x18
  005e4888  str x0,[sp, #0x720]
  005e488c  ldrb w8,[sp, #0x6b0]
  005e4890  tbz w8,#0x0,0x006e3e4c
  005e4894  ldr x0,[sp, #0x6c0]
  005e4898  bl 0x0086ac1c
  005e489c  b 0x006e3e4c
  005e48a0  mov w19,wzr
  005e48a4  cbnz w20,0x006e47f4
  005e48a8  b 0x006e47fc
  005e48ac  mov w19,wzr
  005e48b0  ldrb w8,[sp, #0x700]
  005e48b4  tbnz w8,#0x0,0x006e47dc
  005e48b8  b 0x006e47e4
  005e48bc  adrp x0,0x987000
  005e48c0  add x0,x0,#0x730
  005e48c4  bl 0x008508d4
  005e48c8  cbz w0,0x006e423c
  005e48cc  bl 0x006fd308
  005e48d0  adrp x0,0x987000
  005e48d4  add x0,x0,#0x344
  005e48d8  bl 0x0035f9d8
  005e48dc  adrp x8,0x987000
  005e48e0  add x8,x8,#0x728
  005e48e4  str x0,[x8], #0x8
  005e48e8  mov x0,x8
  005e48ec  bl 0x00850a04
  005e48f0  mov w25,#0xd40
  005e48f4  movk w25,#0x3, LSL #16
  005e48f8  b 0x006e423c
  005e48fc  adrp x0,0x987000
  005e4900  add x0,x0,#0x748
  005e4904  bl 0x008508d4
  005e4908  cbz w0,0x006e4380
  005e490c  bl 0x006fd390
  005e4910  adrp x0,0x987000
  005e4914  add x0,x0,#0x34c
  005e4918  bl 0x0035f9d8
  005e491c  adrp x8,0x987000
  005e4920  add x8,x8,#0x740
  005e4924  str x0,[x8], #0x8
  005e4928  mov x0,x8
  005e492c  bl 0x00850a04
  005e4930  mov w25,#0xd40
  005e4934  movk w25,#0x3, LSL #16
  005e4938  b 0x006e4380
  005e493c  adrp x0,0x987000
  005e4940  add x0,x0,#0x760
  005e4944  bl 0x008508d4
  005e4948  cbz w0,0x006e4480
  005e494c  bl 0x006fd418
  005e4950  adrp x0,0x987000
  005e4954  add x0,x0,#0x354
  005e4958  bl 0x0035f9d8
  005e495c  adrp x8,0x987000
  005e4960  add x8,x8,#0x758
  005e4964  str x0,[x8], #0x8
  005e4968  mov x0,x8
  005e496c  bl 0x00850a04
  005e4970  mov w25,#0xd40
  005e4974  movk w25,#0x3, LSL #16
  005e4978  b 0x006e4480
  005e497c  adrp x0,0x987000
  005e4980  add x0,x0,#0x778
  005e4984  bl 0x008508d4
  005e4988  cbz w0,0x006e45a0
  005e498c  bl 0x006fd4a0
  005e4990  adrp x0,0x988000
  005e4994  add x0,x0,#0xf8
  005e4998  bl 0x006fd52c
  005e499c  adrp x8,0x987000
  005e49a0  add x8,x8,#0x770
  005e49a4  str x0,[x8], #0x8
  005e49a8  mov x0,x8
  005e49ac  bl 0x00850a04
  005e49b0  mov w25,#0xd40
  005e49b4  movk w25,#0x3, LSL #16
  005e49b8  b 0x006e45a0
  005e49bc  adrp x0,0x987000
  005e49c0  add x0,x0,#0x790
  005e49c4  bl 0x008508d4
  005e49c8  cbz w0,0x006e4688
  005e49cc  bl 0x006fd580
  005e49d0  adrp x0,0x988000
  005e49d4  add x0,x0,#0x108
  005e49d8  bl 0x006fd52c
  005e49dc  adrp x8,0x987000
  005e49e0  add x8,x8,#0x788
  005e49e4  str x0,[x8], #0x8
  005e49e8  mov x0,x8
  005e49ec  bl 0x00850a04
  005e49f0  mov w25,#0xd40
  005e49f4  movk w25,#0x3, LSL #16
  005e49f8  b 0x006e4688
  005e49fc  adrp x0,0x987000
  005e4a00  add x0,x0,#0x7a8
  005e4a04  bl 0x008508d4
  005e4a08  cbz w0,0x006e476c
  005e4a0c  bl 0x006fd60c
  005e4a10  adrp x0,0x988000
  005e4a14  add x0,x0,#0x148
  005e4a18  bl 0x006fd694
  005e4a1c  adrp x8,0x987000
  005e4a20  add x8,x8,#0x7a0
  005e4a24  str x0,[x8], #0x8
  005e4a28  mov x0,x8
  005e4a2c  bl 0x00850a04
  005e4a30  mov w25,#0xd40
  005e4a34  movk w25,#0x3, LSL #16
  005e4a38  b 0x006e476c
  005e4a3c  ldr x19,[sp, #0x7d8]
  005e4a40  cbz x19,0x006e4a54
  005e4a44  add x1,x19,#0x8
  005e4a48  mov x0,#-0x1
  005e4a4c  bl 0x0086d350
  005e4a50  cbz x0,0x006e4a88
  005e4a54  ldur x19,[x29, #-0xc8]
  005e4a58  cbz x19,0x006e4aa8
  005e4a5c  add x1,x19,#0x8
  005e4a60  mov x0,#-0x1
  005e4a64  bl 0x0086d350
  005e4a68  cbnz x0,0x006e4aa8
  005e4a6c  ldr x8,[x19]
  005e4a70  mov x0,x19
  005e4a74  ldr x8,[x8, #0x10]
  005e4a78  blr x8
  005e4a7c  mov x0,x19
  005e4a80  bl 0x00825464
  005e4a84  b 0x006e4aa8
  005e4a88  ldr x8,[x19]
  005e4a8c  mov x0,x19
  005e4a90  ldr x8,[x8, #0x10]
  005e4a94  blr x8
  005e4a98  mov x0,x19
  005e4a9c  bl 0x00825464
  005e4aa0  ldur x19,[x29, #-0xc8]
  005e4aa4  cbnz x19,0x006e4a5c
  005e4aa8  ldr x0,[sp, #0x730]
  005e4aac  ldr x1,[sp, #0x738]
  005e4ab0  orr x19,xzr,#-0x5555555555555556
  005e4ab4  movk x19,#0xaaab
  005e4ab8  mov w20,#0x7e
  005e4abc  subs x8,x1,x0
  005e4ac0  asr x8,x8,#0x3
  005e4ac4  cmp x1,x0
  005e4ac8  mul x8,x8,x19
  005e4acc  clz x8,x8
  005e4ad0  sub x8,x20,x8, LSL #0x1
  005e4ad4  csel x3,xzr,x8,eq
  005e4ad8  add x2,sp,#0x1, LSL #12
  005e4adc  mov w4,#0x1
  005e4ae0  add x2,x2,#0x50
  005e4ae4  bl 0x00708584
  005e4ae8  ldr x0,[sp, #0x718]
  005e4aec  ldr x1,[sp, #0x720]
  005e4af0  subs x8,x1,x0
  005e4af4  asr x8,x8,#0x3
  005e4af8  cmp x1,x0
  005e4afc  mul x8,x8,x19
  005e4b00  clz x8,x8
  005e4b04  sub x8,x20,x8, LSL #0x1
  005e4b08  csel x3,xzr,x8,eq
  005e4b0c  add x2,sp,#0x1, LSL #12
  005e4b10  mov w4,#0x1
  005e4b14  add x2,x2,#0x50
  005e4b18  bl 0x00708584
  005e4b1c  orr x21,xzr,#-0x5555555555555556
  005e4b20  str xzr,[sp, #0x6b8]
  005e4b24  movk x21,#0xaaab
  005e4b28  str xzr,[sp, #0x6b0]
  005e4b2c  str xzr,[sp, #0x6c0]
  005e4b30  add x0,sp,#0x1, LSL #12
  005e4b34  ldr x1,[sp, #0x98]
  005e4b38  add x0,x0,#0x50
  005e4b3c  bl 0x006f1374
  005e4b40  ldr x19,[sp, #0x6b0]
  005e4b44  cbz x19,0x006e4b8c
  005e4b48  ldr x8,[sp, #0x6b8]
  005e4b4c  mov x0,x19
  005e4b50  cmp x8,x19
  005e4b54  b.eq 0x006e4b84
  005e4b58  mov x20,x8
  005e4b5c  b 0x006e4b6c
  005e4b60  cmp x20,x19
  005e4b64  mov x8,x20
  005e4b68  b.eq 0x006e4b80
  005e4b6c  ldrb w9,[x20, #-0x18]!
  005e4b70  tbz w9,#0x0,0x006e4b60
  005e4b74  ldur x0,[x8, #-0x8]
  005e4b78  bl 0x0086ac1c
  005e4b7c  b 0x006e4b60
  005e4b80  ldr x0,[sp, #0x6b0]
  005e4b84  str x19,[sp, #0x6b8]
  005e4b88  bl 0x0086ac1c
  005e4b8c  ldr q0,[sp, #0x1050]
  005e4b90  ldr x8,[sp, #0x1060]
  005e4b94  str q0,[sp, #0x6b0]
  005e4b98  str x8,[sp, #0x6c0]
  005e4b9c  ldr x19,[sp, #0x718]
  005e4ba0  ldr x20,[sp, #0x720]
  005e4ba4  sub x8,x20,x19
  005e4ba8  asr x9,x8,#0x3
  005e4bac  cmp x8,#0x1
  005e4bb0  add x8,sp,#0x678
  005e4bb4  str x8,[sp, #0x1050]
  005e4bb8  mul x21,x9,x21
  005e4bbc  ldr x9,[sp, #0x98]
  005e4bc0  str x9,[sp, #0x678]
  005e4bc4  add x9,sp,#0x6b0
  005e4bc8  str x9,[sp, #0x680]
  005e4bcc  b.lt 0x006e4bfc
  005e4bd0  mov x22,x21
  005e4bd4  add x8,x22,x22, LSL #0x1
  005e4bd8  adrp x1,0x87e000
  005e4bdc  ldr x1,[x1, #0x768]
  005e4be0  lsl x0,x8,#0x3
  005e4be4  bl 0x0086aba4
  005e4be8  cbnz x0,0x006e4c08
  005e4bec  lsr x8,x22,#0x1
  005e4bf0  cmp x22,#0x1
  005e4bf4  mov x22,x8
  005e4bf8  b.hi 0x006e4bd4
  005e4bfc  mov x23,xzr
  005e4c00  mov x22,xzr
  005e4c04  b 0x006e4c0c
  005e4c08  mov x23,x0
  005e4c0c  add x2,sp,#0x1, LSL #12
  005e4c10  mov x0,x19
  005e4c14  mov x1,x20
  005e4c18  add x2,x2,#0x50
  005e4c1c  mov x3,x21
  005e4c20  mov x4,x23
  005e4c24  mov x5,x22
  005e4c28  bl 0x00709e84
  005e4c2c  cbz x23,0x006e4c38
  005e4c30  mov x0,x23
  005e4c34  bl 0x0086ac1c
  005e4c38  ldr x20,[sp, #0x730]
  005e4c3c  ldr x24,[sp, #0x738]
  005e4c40  cmp x20,x24
  005e4c44  b.ne 0x006e7840
  005e4c48  ldr x8,[sp, #0x718]
  005e4c4c  ldr x10,[sp, #0x720]
  005e4c50  cmp x8,x10
  005e4c54  str x10,[sp, #0x88]
  005e4c58  b.eq 0x006e7ee8
  005e4c5c  mov x9,x8
  005e4c60  str xzr,[sp, #0xc8]
  005e4c64  ldr x10,[sp, #0xc8]
  005e4c68  ldrb w8,[x9]
  005e4c6c  add x10,x10,#0x1
  005e4c70  stp x10,x9,[sp, #0xc8]
  005e4c74  tbnz w8,#0x0,0x006e4c8c
  005e4c78  ldr x8,[x9, #0x10]
  005e4c7c  ldr q0,[x9]
  005e4c80  stur x8,[x29, #-0xc0]
  005e4c84  stur q0,[x29, #-0xd0]
  005e4c88  b 0x006e4c98
  005e4c8c  ldp x2,x1,[x9, #0x8]
  005e4c90  sub x0,x29,#0xd0
  005e4c94  bl 0x002f188c
  005e4c98  movi v0.2D,#0x0
  005e4c9c  add x8,sp,#0x498
  005e4ca0  nop
  005e4ca4  adr x9,0x6fc834
  005e4ca8  stp q0,q0,[x8, #0x20]
  005e4cac  stur q0,[x8, #0x10]
  005e4cb0  nop
  005e4cb4  adr x8,0x6fc5ac
  005e4cb8  str x8,[sp, #0x498]
  005e4cbc  nop
  005e4cc0  adr x8,0x6fc790
  005e4cc4  str x8,[sp, #0x4a0]
  005e4cc8  sub x8,x29,#0xd0
  005e4ccc  ldrb w8,[x8]
  005e4cd0  str x9,[sp, #0x4b0]
  005e4cd4  nop
  005e4cd8  adr x9,0x6fc840
  005e4cdc  tst w8,#0x1
  005e4ce0  nop
  005e4ce4  adr x8,0x6fc92c
  005e4ce8  str x9,[sp, #0x4b8]
  005e4cec  ldur x9,[x29, #-0xc0]
  005e4cf0  str x8,[sp, #0x4c0]
  005e4cf4  ldr x8,[sp, #0x80]
  005e4cf8  csel x0,x8,x9,eq
  005e4cfc  nop
  005e4d00  adr x8,0x6fc99c
  005e4d04  str x8,[sp, #0x4c8]
  005e4d08  add x1,sp,#0x498
  005e4d0c  bl 0x0081e0c0
  005e4d10  cbz x0,0x006e6bf4
  005e4d14  sub x8,x29,#0xd0
  005e4d18  str x0,[sp, #0x100]
  005e4d1c  ldrb w8,[x8]
  005e4d20  tbz w8,#0x0,0x006e4d2c
  005e4d24  ldur x0,[x29, #-0xc0]
  005e4d28  bl 0x0086ac1c
  005e4d2c  ldr x8,[sp, #0xe8]
  005e4d30  stp xzr,xzr,[x8]
  005e4d34  str x8,[sp, #0x498]
  005e4d38  ldr x0,[sp, #0x100]
  005e4d3c  bl 0x0081ee7c
  005e4d40  mov x24,xzr
  005e4d44  str wzr,[sp, #0xc0]
  005e4d48  b 0x006e4d5c
  005e4d4c  mov x27,x20
  005e4d50  add x24,x24,#0x1
  005e4d54  ldr x0,[sp, #0x100]
  005e4d58  bl 0x0081eee4
  005e4d5c  cbnz w0,0x006e5ce4
  005e4d60  cmp x24,x25
  005e4d64  b.eq 0x006e6a50
  005e4d68  movi v0.2D,#0x0
  005e4d6c  add x0,sp,#0xc40
  005e4d70  mov w1,wzr
  005e4d74  mov w2,#0x401
  005e4d78  str xzr,[sp, #0x5a0]
  005e4d7c  str q0,[sp, #0x590]
  005e4d80  str q0,[sp, #0x580]
  005e4d84  str q0,[sp, #0x570]
  005e4d88  str q0,[sp, #0x560]
  005e4d8c  str q0,[sp, #0x550]
  005e4d90  str q0,[sp, #0x540]
  005e4d94  str q0,[sp, #0x530]
  005e4d98  str q0,[sp, #0x520]
  005e4d9c  bl 0x008714d0
  005e4da0  ldr x0,[sp, #0x100]
  005e4da4  add x1,sp,#0x520
  005e4da8  add x2,sp,#0xc40
  005e4dac  mov w3,#0x401
  005e4db0  mov x4,xzr
  005e4db4  mov x5,xzr
  005e4db8  mov x6,xzr
  005e4dbc  mov x7,xzr
  005e4dc0  bl 0x0081e290
  005e4dc4  cbnz w0,0x006e6a80
  005e4dc8  ldr x8,[sp, #0x560]
  005e4dcc  cmp x8,#0x401
  005e4dd0  b.cs 0x006e6a80
  005e4dd4  add x0,sp,#0xc40
  005e4dd8  bl 0x008714a0
  005e4ddc  cmn x0,#0x10
  005e4de0  b.cs 0x006e6a48
  005e4de4  mov x19,x0
  005e4de8  cmp x0,#0x17
  005e4dec  b.cs 0x006e4e20
  005e4df0  lsl w8,w19,#0x1
  005e4df4  ldr x21,[sp, #0xe0]
  005e4df8  strb w8,[sp, #0x4f0]
  005e4dfc  cbnz x19,0x006e4e44
  005e4e00  strb wzr,[x21, x19]
  005e4e04  ldrb w19,[sp, #0x4f0]
  005e4e08  tbnz w19,#0x0,0x006e4e60
  005e4e0c  ldr q0,[sp, #0x4f0]
  005e4e10  ldr x8,[sp, #0x500]
  005e4e14  str q0,[sp, #0x5b0]
  005e4e18  str x8,[sp, #0x5c0]
  005e4e1c  b 0x006e4e70
  005e4e20  orr x8,x19,#0xf
  005e4e24  add x22,x8,#0x1
  005e4e28  mov x0,x22
  005e4e2c  bl 0x0086ab34
  005e4e30  orr x8,x22,#0x1
  005e4e34  mov x21,x0
  005e4e38  str x0,[sp, #0x500]
  005e4e3c  str x8,[sp, #0x4f0]
  005e4e40  str x19,[sp, #0x4f8]
  005e4e44  add x1,sp,#0xc40
  005e4e48  mov x0,x21
  005e4e4c  mov x2,x19
  005e4e50  bl 0x008714f0
  005e4e54  strb wzr,[x21, x19]
  005e4e58  ldrb w19,[sp, #0x4f0]
  005e4e5c  tbz w19,#0x0,0x006e4e0c
  005e4e60  ldr x1,[sp, #0x500]
  005e4e64  ldr x2,[sp, #0x4f8]
  005e4e68  add x0,sp,#0x5b0
  005e4e6c  bl 0x002f188c
  005e4e70  add x8,sp,#0x508
  005e4e74  add x0,sp,#0x5b0
  005e4e78  mov w1,wzr
  005e4e7c  bl 0x007274b0
  005e4e80  ldrb w8,[sp, #0x5b0]
  005e4e84  sub x28,x29,#0xd0
  005e4e88  tbnz w8,#0x0,0x006e4eb0
  005e4e8c  ldrb w8,[sp, #0x508]
  005e4e90  ldr x9,[sp, #0x510]
  005e4e94  lsr x10,x8,#0x1
  005e4e98  tst w8,#0x1
  005e4e9c  csel x20,x10,x9,eq
  005e4ea0  tbnz w8,#0x0,0x006e4ed0
  005e4ea4  tbnz w19,#0x0,0x006e4edc
  005e4ea8  cbnz x20,0x006e4ee8
  005e4eac  b 0x006e4d50
  005e4eb0  ldr x0,[sp, #0x5c0]
  005e4eb4  bl 0x0086ac1c
  005e4eb8  ldrb w8,[sp, #0x508]
  005e4ebc  ldr x9,[sp, #0x510]
  005e4ec0  lsr x10,x8,#0x1
  005e4ec4  tst w8,#0x1
  005e4ec8  csel x20,x10,x9,eq
  005e4ecc  tbz w8,#0x0,0x006e4ea4
  005e4ed0  ldr x0,[sp, #0x518]
  005e4ed4  bl 0x0086ac1c
  005e4ed8  tbz w19,#0x0,0x006e4ea8
  005e4edc  ldr x0,[sp, #0x500]
  005e4ee0  bl 0x0086ac1c
  005e4ee4  cbz x20,0x006e4d50
  005e4ee8  add x0,sp,#0xc40
  005e4eec  bl 0x008714a0
  005e4ef0  cmn x0,#0x11
  005e4ef4  b.hi 0x006e6b58
  005e4ef8  mov x19,x0
  005e4efc  cmp x0,#0x17
  005e4f00  b.cs 0x006e4f38
  005e4f04  lsl w8,w19,#0x1
  005e4f08  ldr x21,[sp, #0xf0]
  005e4f0c  strb w8,[sp, #0x4d8]
  005e4f10  cbnz x19,0x006e4f5c
  005e4f14  strb wzr,[x21, x19]
  005e4f18  ldrb w20,[sp, #0x4d8]
  005e4f1c  tbnz w20,#0x0,0x006e4f78
  005e4f20  add x8,sp,#0x348
  005e4f24  ldr q0,[x8, #0x190]
  005e4f28  ldr x8,[sp, #0x4e8]
  005e4f2c  str q0,[sp, #0x5e0]
  005e4f30  str x8,[sp, #0x5f0]
  005e4f34  b 0x006e4f88
  005e4f38  orr x8,x19,#0xf
  005e4f3c  add x22,x8,#0x1
  005e4f40  mov x0,x22
  005e4f44  bl 0x0086ab34
  005e4f48  orr x8,x22,#0x1
  005e4f4c  mov x21,x0
  005e4f50  str x0,[sp, #0x4e8]
  005e4f54  str x8,[sp, #0x4d8]
  005e4f58  str x19,[sp, #0x4e0]
  005e4f5c  add x1,sp,#0xc40
  005e4f60  mov x0,x21
  005e4f64  mov x2,x19
  005e4f68  bl 0x008714f0
  005e4f6c  strb wzr,[x21, x19]
  005e4f70  ldrb w20,[sp, #0x4d8]
  005e4f74  tbz w20,#0x0,0x006e4f20
  005e4f78  ldr x1,[sp, #0x4e8]
  005e4f7c  ldr x2,[sp, #0x4e0]
  005e4f80  add x0,sp,#0x5e0
  005e4f84  bl 0x002f188c
  005e4f88  add x8,sp,#0x5c8
  005e4f8c  add x0,sp,#0x5e0
  005e4f90  mov w1,wzr
  005e4f94  and w23,w20,#0x1
  005e4f98  bl 0x007274b0
  005e4f9c  ldrb w8,[sp, #0x5e0]
  005e4fa0  tbz w8,#0x0,0x006e4fac
  005e4fa4  ldr x0,[sp, #0x5f0]
  005e4fa8  bl 0x0086ac1c
  005e4fac  ldrb w8,[sp, #0x5c8]
  005e4fb0  ldr x9,[sp, #0x5d0]
  005e4fb4  lsr x10,x8,#0x1
  005e4fb8  ands w8,w8,#0x1
  005e4fbc  csel x9,x10,x9,eq
  005e4fc0  cbz x9,0x006e4ff8
  005e4fc4  ldr x22,[sp, #0x4e8]
  005e4fc8  ldr x19,[sp, #0x4e0]
  005e4fcc  lsr x9,x20,#0x1
  005e4fd0  ldr x10,[sp, #0xf0]
  005e4fd4  cmp w23,#0x0
  005e4fd8  csel x9,x9,x19,eq
  005e4fdc  csel x10,x10,x22,eq
  005e4fe0  add x9,x10,x9
  005e4fe4  ldurb w9,[x9, #-0x1]
  005e4fe8  cmp w9,#0x2f
  005e4fec  b.eq 0x006e4ff8
  005e4ff0  cmp w9,#0x5c
  005e4ff4  b.ne 0x006e501c
  005e4ff8  mov x20,x27
  005e4ffc  cbz w8,0x006e5008
  005e5000  ldr x0,[sp, #0x5d8]
  005e5004  bl 0x0086ac1c
  005e5008  ldrb w8,[sp, #0x4d8]
  005e500c  tbz w8,#0x0,0x006e4d4c
  005e5010  ldr x0,[sp, #0x4e8]
  005e5014  bl 0x0086ac1c
  005e5018  b 0x006e4d4c
  005e501c  ldr x8,[sp, #0xd8]
  005e5020  mov w9,#0x4e21
  005e5024  add x8,x8,#0x1
  005e5028  cmp x8,x9
  005e502c  str x8,[sp, #0xd8]
  005e5030  b.cs 0x006e6b80
  005e5034  lsl x20,x8,#0xb
  005e5038  cmp x27,x20
  005e503c  b.cs 0x006e508c
  005e5040  sub x21,x20,x27
  005e5044  adrp x0,0x985000
  005e5048  add x0,x0,#0xc48
  005e504c  mov x1,x21
  005e5050  mov w2,#0x8000000
  005e5054  bl 0x006bdc10
  005e5058  adrp x0,0x985000
  005e505c  add x0,x0,#0xc50
  005e5060  mov x1,x21
  005e5064  mov w2,#0x4000000
  005e5068  bl 0x006bdc10
  005e506c  ldr x9,[sp, #0xd0]
  005e5070  ldrb w8,[x9]
  005e5074  tbnz w8,#0x0,0x006e50bc
  005e5078  ldr x8,[x9, #0x10]
  005e507c  ldr q0,[x9]
  005e5080  stur x8,[x29, #-0xc0]
  005e5084  stur q0,[x29, #-0xd0]
  005e5088  b 0x006e50c8
  005e508c  sub x21,x20,x27
  005e5090  adrp x1,0x985000
  005e5094  add x1,x1,#0xc48
  005e5098  mov x0,x21
  005e509c  bl 0x0086d350
  005e50a0  mov x0,x21
  005e50a4  adrp x1,0x985000
  005e50a8  add x1,x1,#0xc50
  005e50ac  bl 0x0086d350
  005e50b0  ldr x9,[sp, #0xd0]
  005e50b4  ldrb w8,[x9]
  005e50b8  tbz w8,#0x0,0x006e5078
  005e50bc  ldp x2,x1,[x9, #0x8]
  005e50c0  sub x0,x29,#0xd0
  005e50c4  bl 0x002f188c
  005e50c8  cbnz w23,0x006e50e8
  005e50cc  add x8,sp,#0x348
  005e50d0  sub x9,x29,#0xd0
  005e50d4  ldr q0,[x8, #0x190]
  005e50d8  ldr x8,[sp, #0x4e8]
  005e50dc  stur q0,[x9, #0x18]
  005e50e0  stur x8,[x9, #0x28]
  005e50e4  b 0x006e50f8
  005e50e8  add x0,x28,#0x18
  005e50ec  mov x1,x22
  005e50f0  mov x2,x19
  005e50f4  bl 0x002f188c
  005e50f8  ldr x8,[sp, #0x558]
  005e50fc  ldr x9,[sp, #0x548]
  005e5100  stur x8,[x29, #-0xa0]
  005e5104  adrp x8,0x987000
  005e5108  add x8,x8,#0xfb8
  005e510c  stur w9,[x29, #-0x98]
  005e5110  ldarb w8,[x8]
  005e5114  tbz w8,#0x0,0x006e5bec
  005e5118  adrp x8,0x987000
  005e511c  ldr x21,[x8, #0xfb0]
  005e5120  mov x0,x21
  005e5124  bl 0x008714a0
  005e5128  cmn x0,#0x10
  005e512c  b.cs 0x006e6bb0
  005e5130  mov x19,x0
  005e5134  cmp x0,#0x17
  005e5138  b.cs 0x006e5154
  005e513c  lsl w8,w19,#0x1
  005e5140  ldr x22,[sp, #0xf8]
  005e5144  add x9,sp,#0x51
  005e5148  strb w8,[x9, #0xfff]
  005e514c  cbnz x19,0x006e5178
  005e5150  b 0x006e5188
  005e5154  orr x8,x19,#0xf
  005e5158  add x23,x8,#0x1
  005e515c  mov x0,x23
  005e5160  bl 0x0086ab34
  005e5164  orr x8,x23,#0x1
  005e5168  mov x22,x0
  005e516c  str x0,[sp, #0x1060]
  005e5170  str x8,[sp, #0x1050]
  005e5174  str x19,[sp, #0x1058]
  005e5178  mov x0,x22
  005e517c  mov x1,x21
  005e5180  mov x2,x19
  005e5184  bl 0x008714b0
  005e5188  strb wzr,[x22, x19]
  005e518c  ldrb w8,[sp, #0x5c8]
  005e5190  add x9,sp,#0x51
  005e5194  ldrb w19,[x9, #0xfff]
  005e5198  ldr x9,[sp, #0x5d0]
  005e519c  mov w21,wzr
  005e51a0  lsr x10,x8,#0x1
  005e51a4  tst w8,#0x1
  005e51a8  ldr x11,[sp, #0x1058]
  005e51ac  lsr x12,x19,#0x1
  005e51b0  csel x9,x10,x9,eq
  005e51b4  tst w19,#0x1
  005e51b8  csel x2,x12,x11,eq
  005e51bc  subs x9,x9,x2
  005e51c0  b.cc 0x006e51fc
  005e51c4  cmn x2,#0x1
  005e51c8  b.eq 0x006e6bd4
  005e51cc  ldr x10,[sp, #0x1060]
  005e51d0  ldr x12,[sp, #0xf8]
  005e51d4  tst w19,#0x1
  005e51d8  ldr x11,[sp, #0x5d8]
  005e51dc  csel x1,x12,x10,eq
  005e51e0  tst w8,#0x1
  005e51e4  ldr x8,[sp, #0xa0]
  005e51e8  csel x8,x8,x11,eq
  005e51ec  add x0,x8,x9
  005e51f0  bl 0x00871500
  005e51f4  cmp w0,#0x0
  005e51f8  cset w21,eq
  005e51fc  tbz w19,#0x0,0x006e5208
  005e5200  ldr x0,[sp, #0x1060]
  005e5204  bl 0x0086ac1c
  005e5208  cbz w21,0x006e5468
  005e520c  add x0,sp,#0x1, LSL #12
  005e5210  add x1,sp,#0x5c8
  005e5214  add x0,x0,#0x50
  005e5218  bl 0x006efaf4
  005e521c  add x1,sp,#0x1, LSL #12
  005e5220  add x0,sp,#0x760
  005e5224  add x1,x1,#0x50
  005e5228  bl 0x006f23a4
  005e522c  add x8,sp,#0x51
  005e5230  ldrb w8,[x8, #0xfff]
  005e5234  tbz w8,#0x0,0x006e5240
  005e5238  ldr x0,[sp, #0x1060]
  005e523c  bl 0x0086ac1c
  005e5240  add x0,sp,#0x7d0
  005e5244  add x1,sp,#0x5c8
  005e5248  bl 0x006efaf4
  005e524c  ldr x23,[sp, #0xb8]
  005e5250  ldr x8,[sp, #0x248]
  005e5254  mov x21,x23
  005e5258  cbz x8,0x006e5318
  005e525c  ldrb w9,[sp, #0x7d0]
  005e5260  ldr x11,[sp, #0x7d8]
  005e5264  ldr x12,[sp, #0x7e0]
  005e5268  lsr x10,x9,#0x1
  005e526c  tst w9,#0x1
  005e5270  ldr x9,[sp, #0x90]
  005e5274  csel x27,x10,x11,eq
  005e5278  csel x19,x9,x12,eq
  005e527c  b 0x006e528c
  005e5280  ldr x8,[x23]
  005e5284  mov x21,x23
  005e5288  cbz x8,0x006e5318
  005e528c  mov x23,x8
  005e5290  ldrb w8,[x8, #0x20]
  005e5294  mov x0,x19
  005e5298  ldp x9,x11,[x23, #0x28]
  005e529c  lsr x10,x8,#0x1
  005e52a0  tst w8,#0x1
  005e52a4  add x8,x23,#0x21
  005e52a8  csel x25,x10,x9,eq
  005e52ac  csel x21,x8,x11,eq
  005e52b0  cmp x25,x27
  005e52b4  mov x1,x21
  005e52b8  csel x22,x25,x27,cc
  005e52bc  mov x2,x22
  005e52c0  bl 0x00871500
  005e52c4  cmp x27,x25
  005e52c8  cset w8,cc
  005e52cc  cmp w0,#0x0
  005e52d0  cset w9,lt
  005e52d4  csel w8,w8,w9,eq
  005e52d8  cmp w8,#0x1
  005e52dc  b.eq 0x006e5280
  005e52e0  mov x0,x21
  005e52e4  mov x1,x19
  005e52e8  mov x2,x22
  005e52ec  bl 0x00871500
  005e52f0  cmp x25,x27
  005e52f4  cset w8,cc
  005e52f8  cmp w0,#0x0
  005e52fc  cset w9,lt
  005e5300  csel w8,w8,w9,eq
  005e5304  cmp w8,#0x1
  005e5308  b.ne 0x006e5864
  005e530c  ldr x8,[x23, #0x8]
  005e5310  cbnz x8,0x006e528c
  005e5314  add x21,x23,#0x8
  005e5318  mov w0,#0x50
  005e531c  bl 0x0086ab34
  005e5320  ldr q0,[sp, #0x7d0]
  005e5324  ldr x8,[sp, #0x7e0]
  005e5328  mov x22,x0
  005e532c  str xzr,[sp, #0x7e0]
  005e5330  mov x10,x0
  005e5334  str q0,[x0, #0x20]
  005e5338  str xzr,[sp, #0x7d0]
  005e533c  str xzr,[sp, #0x7d8]
  005e5340  stp x8,xzr,[x0, #0x30]
  005e5344  stp xzr,xzr,[x0, #0x40]
  005e5348  stp xzr,xzr,[x0]
  005e534c  str x23,[x0, #0x10]
  005e5350  str x0,[x21]
  005e5354  ldr x8,[sp, #0x240]
  005e5358  ldr x8,[x8]
  005e535c  cbz x8,0x006e5368
  005e5360  str x8,[sp, #0x240]
  005e5364  ldr x10,[x21]
  005e5368  ldr x11,[sp, #0x248]
  005e536c  cmp x10,x11
  005e5370  cset w8,eq
  005e5374  strb w8,[x10, #0x18]
  005e5378  b.ne 0x006e53a0
  005e537c  b 0x006e59a8
  005e5380  cmp x8,x11
  005e5384  mov w10,#0x1
  005e5388  strb w10,[x9, #0x18]
  005e538c  cset w9,eq
  005e5390  strb w9,[x8, #0x18]
  005e5394  strb w10,[x12]
  005e5398  mov x10,x8
  005e539c  b.eq 0x006e59a8
  005e53a0  ldr x9,[x10, #0x10]
  005e53a4  ldrb w8,[x9, #0x18]
  005e53a8  cbnz w8,0x006e59a8
  005e53ac  ldr x8,[x9, #0x10]
  005e53b0  ldr x12,[x8]
  005e53b4  cmp x12,x9
  005e53b8  b.eq 0x006e53cc
  005e53bc  cbz x12,0x006e58f0
  005e53c0  ldrb w13,[x12, #0x18]!
  005e53c4  cbz w13,0x006e5380
  005e53c8  b 0x006e58f0
  005e53cc  ldr x12,[x8, #0x8]
  005e53d0  cbz x12,0x006e53dc
  005e53d4  ldrb w13,[x12, #0x18]!
  005e53d8  cbz w13,0x006e5380
  005e53dc  ldr x11,[x9]
  005e53e0  cmp x11,x10
  005e53e4  b.eq 0x006e5bac
  005e53e8  ldr x10,[x9, #0x8]
  005e53ec  mov x11,x9
  005e53f0  ldr x12,[x10]
  005e53f4  str x12,[x9, #0x8]
  005e53f8  cbz x12,0x006e5408
  005e53fc  str x9,[x12, #0x10]
  005e5400  ldr x8,[x9, #0x10]
  005e5404  ldr x11,[x8]
  005e5408  add x12,x8,#0x8
  005e540c  cmp x11,x9
  005e5410  str x8,[x10, #0x10]
  005e5414  csel x8,x8,x12,eq
  005e5418  str x10,[x8]
  005e541c  str x9,[x10]
  005e5420  str x10,[x9, #0x10]
  005e5424  ldr x8,[x10, #0x10]
  005e5428  ldr x9,[x8]
  005e542c  mov w11,#0x1
  005e5430  strb w11,[x10, #0x18]
  005e5434  strb wzr,[x8, #0x18]
  005e5438  ldr x10,[x9, #0x8]
  005e543c  str x10,[x8]
  005e5440  cbz x10,0x006e5448
  005e5444  str x8,[x10, #0x10]
  005e5448  ldr x10,[x8, #0x10]
  005e544c  str x10,[x9, #0x10]
  005e5450  ldr x11,[x10]
  005e5454  cmp x11,x8
  005e5458  cset w11,ne
  005e545c  str x9,[x10, w11, UXTW #0x3]
  005e5460  str x8,[x9, #0x8]
  005e5464  b 0x006e59a4
  005e5468  ldr x8,[sp, #0x558]
  005e546c  cbz x8,0x006e557c
  005e5470  ldr x23,[sp, #0xe8]
  005e5474  ldr x8,[sp, #0x4a0]
  005e5478  ldrb w27,[sp, #0x5c8]
  005e547c  mov x21,x23
  005e5480  cbz x8,0x006e553c
  005e5484  lsr x9,x27,#0x1
  005e5488  ldr x10,[sp, #0x5d0]
  005e548c  tst w27,#0x1
  005e5490  ldr x11,[sp, #0x5d8]
  005e5494  csel x28,x9,x10,eq
  005e5498  ldr x9,[sp, #0xa0]
  005e549c  csel x19,x9,x11,eq
  005e54a0  b 0x006e54b0
  005e54a4  ldr x8,[x23]
  005e54a8  mov x21,x23
  005e54ac  cbz x8,0x006e553c
  005e54b0  mov x23,x8
  005e54b4  ldrb w8,[x8, #0x20]
  005e54b8  mov x0,x19
  005e54bc  ldp x9,x11,[x23, #0x28]
  005e54c0  lsr x10,x8,#0x1
  005e54c4  tst w8,#0x1
  005e54c8  add x8,x23,#0x21
  005e54cc  csel x25,x10,x9,eq
  005e54d0  csel x21,x8,x11,eq
  005e54d4  cmp x25,x28
  005e54d8  mov x1,x21
  005e54dc  csel x22,x25,x28,cc
  005e54e0  mov x2,x22
  005e54e4  bl 0x00871500
  005e54e8  cmp x28,x25
  005e54ec  cset w8,cc
  005e54f0  cmp w0,#0x0
  005e54f4  cset w9,lt
  005e54f8  csel w8,w8,w9,eq
  005e54fc  cmp w8,#0x1
  005e5500  b.eq 0x006e54a4
  005e5504  mov x0,x21
  005e5508  mov x1,x19
  005e550c  mov x2,x22
  005e5510  bl 0x00871500
  005e5514  cmp x25,x28
  005e5518  cset w8,cc
  005e551c  cmp w0,#0x0
  005e5520  cset w9,lt
  005e5524  csel w8,w8,w9,eq
  005e5528  cmp w8,#0x1
  005e552c  b.ne 0x006e5904
  005e5530  ldr x8,[x23, #0x8]
  005e5534  cbnz x8,0x006e54b0
  005e5538  add x21,x23,#0x8
  005e553c  mov w0,#0x78
  005e5540  bl 0x0086ab34
  005e5544  ldr x8,[sp, #0xe8]
  005e5548  mov w25,#0xd40
  005e554c  mov x22,x0
  005e5550  movk w25,#0x3, LSL #16
  005e5554  str x0,[sp, #0x6d0]
  005e5558  str x8,[sp, #0x6d8]
  005e555c  strb wzr,[sp, #0x6e0]
  005e5560  tbnz w27,#0x0,0x006e56c4
  005e5564  add x8,sp,#0x520
  005e5568  ldur q0,[x8, #0xa8]
  005e556c  ldr x8,[sp, #0x5d8]
  005e5570  stur q0,[x22, #0x20]
  005e5574  stur x8,[x22, #0x30]
  005e5578  b 0x006e56d4
  005e557c  adrp x8,0x987000
  005e5580  add x8,x8,#0xfd0
  005e5584  ldr x22,[sp, #0x300]
  005e5588  ldarb w8,[x8]
  005e558c  tbz w8,#0x0,0x006e5c24
  005e5590  ldrb w28,[sp, #0x4d8]
  005e5594  adrp x10,0x987000
  005e5598  ldr x8,[sp, #0x4e0]
  005e559c  ldr x19,[x10, #0xfc8]
  005e55a0  lsr x9,x28,#0x1
  005e55a4  tst w28,#0x1
  005e55a8  mov x0,x19
  005e55ac  csel x23,x9,x8,eq
  005e55b0  bl 0x008714a0
  005e55b4  add x25,x23,x0
  005e55b8  cmn x25,#0x10
  005e55bc  b.cs 0x006e6ca0
  005e55c0  mov x21,x0
  005e55c4  cmp x25,#0x16
  005e55c8  b.hi 0x006e58b8
  005e55cc  and w8,w25,#0xff
  005e55d0  add x9,sp,#0x51
  005e55d4  mov x0,xzr
  005e55d8  lsl w8,w8,#0x1
  005e55dc  str xzr,[sp, #0x1050]
  005e55e0  str xzr,[sp, #0x1058]
  005e55e4  str xzr,[sp, #0x1060]
  005e55e8  strb w8,[x9, #0xfff]
  005e55ec  tst w8,#0x1
  005e55f0  ldr x8,[sp, #0xf8]
  005e55f4  csel x27,x8,x0,eq
  005e55f8  cbz x23,0x006e5618
  005e55fc  ldr x8,[sp, #0x4e8]
  005e5600  ldr x9,[sp, #0xf0]
  005e5604  tst w28,#0x1
  005e5608  mov x0,x27
  005e560c  mov x2,x23
  005e5610  csel x1,x9,x8,eq
  005e5614  bl 0x008714b0
  005e5618  add x23,x27,x23
  005e561c  cbz x21,0x006e5630
  005e5620  mov x0,x23
  005e5624  mov x1,x19
  005e5628  mov x2,x21
  005e562c  bl 0x008714b0
  005e5630  strb wzr,[x23, x21]
  005e5634  mov w25,#0xd40
  005e5638  ldrb w8,[x22, #0x50]!
  005e563c  ldr x9,[x22, #0x8]
  005e5640  ldur x11,[x22, #-0x8]
  005e5644  movk w25,#0x3, LSL #16
  005e5648  lsr x10,x8,#0x1
  005e564c  tst w8,#0x1
  005e5650  csel x8,x10,x9,eq
  005e5654  add x9,x11,#0x1
  005e5658  cmp x8,#0x63f
  005e565c  stur x9,[x22, #-0x8]
  005e5660  b.hi 0x006e56a0
  005e5664  cbz x8,0x006e5674
  005e5668  mov x0,x22
  005e566c  mov w1,#0xa
  005e5670  bl 0x0081bba8
  005e5674  add x8,sp,#0x51
  005e5678  ldr x9,[sp, #0x1060]
  005e567c  ldr x10,[sp, #0x1058]
  005e5680  ldrb w8,[x8, #0xfff]
  005e5684  lsr x11,x8,#0x1
  005e5688  tst w8,#0x1
  005e568c  ldr x8,[sp, #0xf8]
  005e5690  csel x1,x8,x9,eq
  005e5694  csel x2,x11,x10,eq
  005e5698  mov x0,x22
  005e569c  bl 0x0081b7f0
  005e56a0  add x8,sp,#0x51
  005e56a4  ldrb w8,[x8, #0xfff]
  005e56a8  tbz w8,#0x0,0x006e5aa4
  005e56ac  ldr x0,[sp, #0x1060]
  005e56b0  bl 0x0086ac1c
  005e56b4  sub x8,x29,#0xd0
  005e56b8  ldrb w8,[x8, #0x18]
  005e56bc  tbnz w8,#0x0,0x006e5ab0
  005e56c0  b 0x006e5ab8
  005e56c4  ldr x1,[sp, #0x5d8]
  005e56c8  ldr x2,[sp, #0x5d0]
  005e56cc  add x0,x22,#0x20
  005e56d0  bl 0x002f188c
  005e56d4  sub x8,x29,#0xd0
  005e56d8  ldrb w8,[x8]
  005e56dc  tbnz w8,#0x0,0x006e56f4
  005e56e0  ldur q0,[x29, #-0xd0]
  005e56e4  ldur x8,[x29, #-0xc0]
  005e56e8  stur q0,[x22, #0x38]
  005e56ec  stur x8,[x22, #0x48]
  005e56f0  b 0x006e5700
  005e56f4  ldp x2,x1,[x29, #-0xc8]
  005e56f8  add x0,x22,#0x38
  005e56fc  bl 0x002f188c
  005e5700  sub x8,x29,#0xd0
  005e5704  ldrb w8,[x8, #0x18]
  005e5708  tbnz w8,#0x0,0x006e5724
  005e570c  sub x19,x29,#0xd0
  005e5710  ldur q0,[x19, #0x18]
  005e5714  ldur x8,[x19, #0x28]
  005e5718  stur q0,[x22, #0x50]
  005e571c  stur x8,[x22, #0x60]
  005e5720  b 0x006e5734
  005e5724  ldp x2,x1,[x29, #-0xb0]
  005e5728  add x0,x22,#0x50
  005e572c  sub x19,x29,#0xd0
  005e5730  bl 0x002f188c
  005e5734  ldur x8,[x19, #0x30]
  005e5738  ldur w9,[x19, #0x38]
  005e573c  stp xzr,xzr,[x22]
  005e5740  str x23,[x22, #0x10]
  005e5744  str x8,[x22, #0x68]
  005e5748  str w9,[x22, #0x70]
  005e574c  str x22,[x21]
  005e5750  ldr x8,[sp, #0x498]
  005e5754  ldr x8,[x8]
  005e5758  cbz x8,0x006e5764
  005e575c  str x8,[sp, #0x498]
  005e5760  ldr x22,[x21]
  005e5764  ldr x10,[sp, #0x4a0]
  005e5768  cmp x22,x10
  005e576c  cset w8,eq
  005e5770  strb w8,[x22, #0x18]
  005e5774  b.ne 0x006e579c
  005e5778  b 0x006e5b90
  005e577c  cmp x8,x10
  005e5780  mov w12,#0x1
  005e5784  mov x22,x8
  005e5788  strb w12,[x9, #0x18]
  005e578c  cset w9,eq
  005e5790  strb w9,[x8, #0x18]
  005e5794  strb w12,[x11]
  005e5798  b.eq 0x006e5b90
  005e579c  ldr x9,[x22, #0x10]
  005e57a0  ldrb w8,[x9, #0x18]
  005e57a4  cbnz w8,0x006e5b90
  005e57a8  ldr x8,[x9, #0x10]
  005e57ac  ldr x11,[x8]
  005e57b0  cmp x11,x9
  005e57b4  b.eq 0x006e57c8
  005e57b8  cbz x11,0x006e591c
  005e57bc  ldrb w12,[x11, #0x18]!
  005e57c0  cbz w12,0x006e577c
  005e57c4  b 0x006e591c
  005e57c8  ldr x11,[x8, #0x8]
  005e57cc  cbz x11,0x006e57d8
  005e57d0  ldrb w12,[x11, #0x18]!
  005e57d4  cbz w12,0x006e577c
  005e57d8  ldr x10,[x9]
  005e57dc  cmp x10,x22
  005e57e0  b.eq 0x006e5bcc
  005e57e4  ldr x10,[x9, #0x8]
  005e57e8  mov x11,x9
  005e57ec  ldr x12,[x10]
  005e57f0  str x12,[x9, #0x8]
  005e57f4  cbz x12,0x006e5804
  005e57f8  str x9,[x12, #0x10]
  005e57fc  ldr x8,[x9, #0x10]
  005e5800  ldr x11,[x8]
  005e5804  add x12,x8,#0x8
  005e5808  cmp x11,x9
  005e580c  str x8,[x10, #0x10]
  005e5810  csel x8,x8,x12,eq
  005e5814  str x10,[x8]
  005e5818  str x9,[x10]
  005e581c  str x10,[x9, #0x10]
  005e5820  ldr x8,[x10, #0x10]
  005e5824  ldr x9,[x8]
  005e5828  mov w11,#0x1
  005e582c  strb w11,[x10, #0x18]
  005e5830  strb wzr,[x8, #0x18]
  005e5834  ldr x10,[x9, #0x8]
  005e5838  str x10,[x8]
  005e583c  cbz x10,0x006e5844
  005e5840  str x8,[x10, #0x10]
  005e5844  ldr x10,[x8, #0x10]
  005e5848  str x10,[x9, #0x10]
  005e584c  ldr x11,[x10]
  005e5850  cmp x11,x8
  005e5854  cset w11,ne
  005e5858  str x9,[x10, w11, UXTW #0x3]
  005e585c  str x8,[x9, #0x8]
  005e5860  b 0x006e5b8c
  005e5864  mov x22,x23
  005e5868  sub x8,x29,#0xd0
  005e586c  ldrb w8,[x8]
  005e5870  tbz w8,#0x0,0x006e59c0
  005e5874  ldp x2,x1,[x29, #-0xc8]
  005e5878  add x0,sp,#0x1, LSL #12
  005e587c  mov w25,#0xd40
  005e5880  add x0,x0,#0x50
  005e5884  movk w25,#0x3, LSL #16
  005e5888  bl 0x002f188c
  005e588c  sub x8,x29,#0xd0
  005e5890  ldrb w8,[x8, #0x18]
  005e5894  tbnz w8,#0x0,0x006e59e4
  005e5898  sub x21,x29,#0xd0
  005e589c  add x19,sp,#0x1, LSL #12
  005e58a0  ldur q0,[x21, #0x18]
  005e58a4  ldur x8,[x21, #0x28]
  005e58a8  add x19,x19,#0x50
  005e58ac  stur q0,[x19, #0x18]
  005e58b0  stur x8,[x19, #0x28]
  005e58b4  b 0x006e59fc
  005e58b8  orr x8,x25,#0xf
  005e58bc  add x27,x8,#0x1
  005e58c0  mov x0,x27
  005e58c4  bl 0x0086ab34
  005e58c8  orr x8,x27,#0x1
  005e58cc  str x0,[sp, #0x1060]
  005e58d0  str x8,[sp, #0x1050]
  005e58d4  and w8,w8,#0xff
  005e58d8  str x25,[sp, #0x1058]
  005e58dc  tst w8,#0x1
  005e58e0  ldr x8,[sp, #0xf8]
  005e58e4  csel x27,x8,x0,eq
  005e58e8  cbnz x23,0x006e55fc
  005e58ec  b 0x006e5618
  005e58f0  ldr x11,[x9]
  005e58f4  cmp x11,x10
  005e58f8  b.eq 0x006e5930
  005e58fc  mov x10,x9
  005e5900  b 0x006e5968
  005e5904  mov w25,#0xd40
  005e5908  movk w25,#0x3, LSL #16
  005e590c  sub x8,x29,#0xd0
  005e5910  ldrb w8,[x8, #0x18]
  005e5914  tbnz w8,#0x0,0x006e5ab0
  005e5918  b 0x006e5ab8
  005e591c  ldr x10,[x9]
  005e5920  cmp x10,x22
  005e5924  b.eq 0x006e5b18
  005e5928  mov x22,x9
  005e592c  b 0x006e5b50
  005e5930  ldr x11,[x10, #0x8]
  005e5934  str x11,[x9]
  005e5938  cbz x11,0x006e5944
  005e593c  str x9,[x11, #0x10]
  005e5940  ldr x8,[x9, #0x10]
  005e5944  str x8,[x10, #0x10]
  005e5948  mov x11,x8
  005e594c  ldr x12,[x11], #0x8
  005e5950  cmp x12,x9
  005e5954  csel x8,x8,x11,eq
  005e5958  str x10,[x8]
  005e595c  str x9,[x10, #0x8]
  005e5960  str x10,[x9, #0x10]
  005e5964  ldr x8,[x10, #0x10]
  005e5968  mov w9,#0x1
  005e596c  strb w9,[x10, #0x18]
  005e5970  ldr x9,[x8, #0x8]
  005e5974  strb wzr,[x8, #0x18]
  005e5978  ldr x10,[x9]
  005e597c  str x10,[x8, #0x8]
  005e5980  cbz x10,0x006e5988
  005e5984  str x8,[x10, #0x10]
  005e5988  ldr x10,[x8, #0x10]
  005e598c  str x10,[x9, #0x10]
  005e5990  ldr x11,[x10]
  005e5994  cmp x11,x8
  005e5998  cset w11,ne
  005e599c  str x9,[x10, w11, UXTW #0x3]
  005e59a0  str x8,[x9]
  005e59a4  str x9,[x8, #0x10]
  005e59a8  ldr x8,[sp, #0x250]
  005e59ac  add x8,x8,#0x1
  005e59b0  str x8,[sp, #0x250]
  005e59b4  sub x8,x29,#0xd0
  005e59b8  ldrb w8,[x8]
  005e59bc  tbnz w8,#0x0,0x006e5874
  005e59c0  ldur q0,[x29, #-0xd0]
  005e59c4  ldur x8,[x29, #-0xc0]
  005e59c8  mov w25,#0xd40
  005e59cc  movk w25,#0x3, LSL #16
  005e59d0  str q0,[sp, #0x1050]
  005e59d4  str x8,[sp, #0x1060]
  005e59d8  sub x8,x29,#0xd0
  005e59dc  ldrb w8,[x8, #0x18]
  005e59e0  tbz w8,#0x0,0x006e5898
  005e59e4  ldp x2,x1,[x29, #-0xb0]
  005e59e8  add x19,sp,#0x1, LSL #12
  005e59ec  sub x21,x29,#0xd0
  005e59f0  add x19,x19,#0x50
  005e59f4  add x0,x19,#0x18
  005e59f8  bl 0x002f188c
  005e59fc  ldur x8,[x21, #0x30]
  005e5a00  ldur w9,[x21, #0x38]
  005e5a04  ldrb w10,[sp, #0x5c8]
  005e5a08  stur x8,[x19, #0x30]
  005e5a0c  add x8,sp,#0x1, LSL #12
  005e5a10  add x8,x8,#0x50
  005e5a14  stur w9,[x19, #0x38]
  005e5a18  tbnz w10,#0x0,0x006e5a3c
  005e5a1c  add x8,sp,#0x520
  005e5a20  add x9,sp,#0x1, LSL #12
  005e5a24  ldur q0,[x8, #0xa8]
  005e5a28  ldr x8,[sp, #0x5d8]
  005e5a2c  add x9,x9,#0x50
  005e5a30  stur q0,[x9, #0x40]
  005e5a34  stur x8,[x9, #0x50]
  005e5a38  b 0x006e5a4c
  005e5a3c  ldr x1,[sp, #0x5d8]
  005e5a40  ldr x2,[sp, #0x5d0]
  005e5a44  add x0,x8,#0x40
  005e5a48  bl 0x002f188c
  005e5a4c  ldr x8,[sp, #0xc8]
  005e5a50  str x8,[sp, #0x10a8]
  005e5a54  add x1,sp,#0x1, LSL #12
  005e5a58  add x0,x22,#0x38
  005e5a5c  add x1,x1,#0x50
  005e5a60  bl 0x006f2608
  005e5a64  add x8,sp,#0x1, LSL #12
  005e5a68  add x8,x8,#0x50
  005e5a6c  ldrb w8,[x8, #0x40]
  005e5a70  tbnz w8,#0x0,0x006e5adc
  005e5a74  add x8,sp,#0x69
  005e5a78  ldrb w8,[x8, #0xfff]
  005e5a7c  tbnz w8,#0x0,0x006e5af0
  005e5a80  add x8,sp,#0x51
  005e5a84  ldrb w8,[x8, #0xfff]
  005e5a88  tbnz w8,#0x0,0x006e5b04
  005e5a8c  ldrb w8,[sp, #0x7d0]
  005e5a90  tbz w8,#0x0,0x006e5a9c
  005e5a94  ldr x0,[sp, #0x7e0]
  005e5a98  bl 0x0086ac1c
  005e5a9c  mov w8,#0x1
  005e5aa0  str w8,[sp, #0xc0]
  005e5aa4  sub x8,x29,#0xd0
  005e5aa8  ldrb w8,[x8, #0x18]
  005e5aac  tbz w8,#0x0,0x006e5ab8
  005e5ab0  ldur x0,[x29, #-0xa8]
  005e5ab4  bl 0x0086ac1c
  005e5ab8  sub x8,x29,#0xd0
  005e5abc  ldrb w8,[x8]
  005e5ac0  tbz w8,#0x0,0x006e5acc
  005e5ac4  ldur x0,[x29, #-0xc0]
  005e5ac8  bl 0x0086ac1c
  005e5acc  ldrb w8,[sp, #0x5c8]
  005e5ad0  and w8,w8,#0x1
  005e5ad4  cbnz w8,0x006e5000
  005e5ad8  b 0x006e5008
  005e5adc  ldr x0,[sp, #0x10a0]
  005e5ae0  bl 0x0086ac1c
  005e5ae4  add x8,sp,#0x69
  005e5ae8  ldrb w8,[x8, #0xfff]
  005e5aec  tbz w8,#0x0,0x006e5a80
  005e5af0  ldr x0,[sp, #0x1078]
  005e5af4  bl 0x0086ac1c
  005e5af8  add x8,sp,#0x51
  005e5afc  ldrb w8,[x8, #0xfff]
  005e5b00  tbz w8,#0x0,0x006e5a8c
  005e5b04  ldr x0,[sp, #0x1060]
  005e5b08  bl 0x0086ac1c
  005e5b0c  ldrb w8,[sp, #0x7d0]
  005e5b10  tbnz w8,#0x0,0x006e5a94
  005e5b14  b 0x006e5a9c
  005e5b18  ldr x10,[x22, #0x8]
  005e5b1c  str x10,[x9]
  005e5b20  cbz x10,0x006e5b2c
  005e5b24  str x9,[x10, #0x10]
  005e5b28  ldr x8,[x9, #0x10]
  005e5b2c  str x8,[x22, #0x10]
  005e5b30  mov x10,x8
  005e5b34  ldr x11,[x10], #0x8
  005e5b38  cmp x11,x9
  005e5b3c  csel x8,x8,x10,eq
  005e5b40  str x22,[x8]
  005e5b44  str x9,[x22, #0x8]
  005e5b48  str x22,[x9, #0x10]
  005e5b4c  ldr x8,[x22, #0x10]
  005e5b50  mov w9,#0x1
  005e5b54  strb w9,[x22, #0x18]
  005e5b58  ldr x9,[x8, #0x8]
  005e5b5c  strb wzr,[x8, #0x18]
  005e5b60  ldr x10,[x9]
  005e5b64  str x10,[x8, #0x8]
  005e5b68  cbz x10,0x006e5b70
  005e5b6c  str x8,[x10, #0x10]
  005e5b70  ldr x10,[x8, #0x10]
  005e5b74  str x10,[x9, #0x10]
  005e5b78  ldr x11,[x10]
  005e5b7c  cmp x11,x8
  005e5b80  cset w11,ne
  005e5b84  str x9,[x10, w11, UXTW #0x3]
  005e5b88  str x8,[x9]
  005e5b8c  str x9,[x8, #0x10]
  005e5b90  ldr x8,[sp, #0x4a8]
  005e5b94  add x8,x8,#0x1
  005e5b98  str x8,[sp, #0x4a8]
  005e5b9c  sub x8,x29,#0xd0
  005e5ba0  ldrb w8,[x8, #0x18]
  005e5ba4  tbnz w8,#0x0,0x006e5ab0
  005e5ba8  b 0x006e5ab8
  005e5bac  mov x10,x9
  005e5bb0  mov w11,#0x1
  005e5bb4  strb w11,[x9, #0x18]
  005e5bb8  strb wzr,[x8, #0x18]
  005e5bbc  ldr x10,[x9, #0x8]
  005e5bc0  str x10,[x8]
  005e5bc4  cbnz x10,0x006e5444
  005e5bc8  b 0x006e5448
  005e5bcc  mov x10,x9
  005e5bd0  mov w11,#0x1
  005e5bd4  strb w11,[x9, #0x18]
  005e5bd8  strb wzr,[x8, #0x18]
  005e5bdc  ldr x10,[x9, #0x8]
  005e5be0  str x10,[x8]
  005e5be4  cbnz x10,0x006e5840
  005e5be8  b 0x006e5844
  005e5bec  adrp x0,0x987000
  005e5bf0  add x0,x0,#0xfb8
  005e5bf4  bl 0x008508d4
  005e5bf8  cbz w0,0x006e5118
  005e5bfc  bl 0x0070b5a8
  005e5c00  adrp x0,0x987000
  005e5c04  add x0,x0,#0x39c
  005e5c08  bl 0x00305ef8
  005e5c0c  adrp x8,0x987000
  005e5c10  add x8,x8,#0xfb0
  005e5c14  str x0,[x8], #0x8
  005e5c18  mov x0,x8
  005e5c1c  bl 0x00850a04
  005e5c20  b 0x006e5118
  005e5c24  adrp x0,0x987000
  005e5c28  add x0,x0,#0xfd0
  005e5c2c  bl 0x008508d4
  005e5c30  cbz w0,0x006e5590
  005e5c34  bl 0x0070b6bc
  005e5c38  adrp x8,0x988000
  005e5c3c  ldrb w8,[x8, #0xa84]
  005e5c40  cbz w8,0x006e5cc8
  005e5c44  adrp x11,0x988000
  005e5c48  add x11,x11,#0xa48
  005e5c4c  mov w10,#0xa1
  005e5c50  ldp d0,d1,[x11]
  005e5c54  ldrb w8,[x11, #0x38]
  005e5c58  ldp d2,d3,[x11, #0x10]
  005e5c5c  ldrb w9,[x11, #0x39]
  005e5c60  ldp d4,d5,[x11, #0x20]
  005e5c64  eor w8,w8,w10
  005e5c68  eor v0.8B,v0.8B,v8.8B
  005e5c6c  eor v1.8B,v1.8B,v8.8B
  005e5c70  ldrb w10,[x11, #0x3a]
  005e5c74  eor v2.8B,v2.8B,v8.8B
  005e5c78  eor v3.8B,v3.8B,v8.8B
  005e5c7c  strb w8,[x11, #0x38]
  005e5c80  eor w8,w9,#0xffffffbf
  005e5c84  ldrb w9,[x11, #0x3b]
  005e5c88  strb wzr,[x11, #0x3c]
  005e5c8c  stp d0,d1,[x11]
  005e5c90  eor v0.8B,v4.8B,v8.8B
  005e5c94  eor v1.8B,v5.8B,v8.8B
  005e5c98  stp d2,d3,[x11, #0x10]
  005e5c9c  ldr d2,[x11, #0x30]
  005e5ca0  strb w8,[x11, #0x39]
  005e5ca4  mov w8,#0x4d
  005e5ca8  stp d0,d1,[x11, #0x20]
  005e5cac  eor v0.8B,v2.8B,v8.8B
  005e5cb0  eor w8,w10,w8
  005e5cb4  strb w8,[x11, #0x3a]
  005e5cb8  mov w8,#0x4b
  005e5cbc  eor w8,w9,w8
  005e5cc0  str d0,[x11, #0x30]
  005e5cc4  strb w8,[x11, #0x3b]
  005e5cc8  adrp x0,0x987000
  005e5ccc  add x0,x0,#0xfc8
  005e5cd0  adrp x8,0x988000
  005e5cd4  add x8,x8,#0xa48
  005e5cd8  str x8,[x0], #0x8
  005e5cdc  bl 0x00850a04
  005e5ce0  b 0x006e5590
  005e5ce4  cmn w0,#0x64
  005e5ce8  b.ne 0x006e6ae8
  005e5cec  add x8,sp,#0x1, LSL #12
  005e5cf0  ldr x0,[sp, #0xd0]
  005e5cf4  ldr x1,[sp, #0x98]
  005e5cf8  add x8,x8,#0x50
  005e5cfc  bl 0x00823c84
  005e5d00  add x8,sp,#0x51
  005e5d04  ldrb w8,[x8, #0xfff]
  005e5d08  tbnz w8,#0x0,0x006e5d20
  005e5d0c  ldr q0,[sp, #0x1050]
  005e5d10  ldr x8,[sp, #0x1060]
  005e5d14  stur q0,[x29, #-0xd0]
  005e5d18  stur x8,[x29, #-0xc0]
  005e5d1c  b 0x006e5d44
  005e5d20  ldr x1,[sp, #0x1060]
  005e5d24  ldr x2,[sp, #0x1058]
  005e5d28  sub x0,x29,#0xd0
  005e5d2c  bl 0x002f188c
  005e5d30  add x8,sp,#0x51
  005e5d34  ldrb w8,[x8, #0xfff]
  005e5d38  tbz w8,#0x0,0x006e5d44
  005e5d3c  ldr x0,[sp, #0x1060]
  005e5d40  bl 0x0086ac1c
  005e5d44  sub x8,x29,#0xd0
  005e5d48  ldrb w8,[x8]
  005e5d4c  tbnz w8,#0x0,0x006e5d64
  005e5d50  ldur q0,[x29, #-0xd0]
  005e5d54  ldur x8,[x29, #-0xc0]
  005e5d58  str q0,[sp, #0x610]
  005e5d5c  str x8,[sp, #0x620]
  005e5d60  b 0x006e5d70
  005e5d64  ldp x2,x1,[x29, #-0xc8]
  005e5d68  add x0,sp,#0x610
  005e5d6c  bl 0x002f188c
  005e5d70  add x8,sp,#0x1, LSL #12
  005e5d74  add x0,sp,#0x610
  005e5d78  mov w1,wzr
  005e5d7c  add x8,x8,#0x50
  005e5d80  bl 0x007274b0
  005e5d84  ldrb w8,[sp, #0x610]
  005e5d88  tbz w8,#0x0,0x006e5d94
  005e5d8c  ldr x0,[sp, #0x620]
  005e5d90  bl 0x0086ac1c
  005e5d94  adrp x8,0x987000
  005e5d98  add x8,x8,#0x8b8
  005e5d9c  ldarb w8,[x8]
  005e5da0  tbz w8,#0x0,0x006e6c68
  005e5da4  adrp x8,0x987000
  005e5da8  ldr x3,[x8, #0x8b0]
  005e5dac  add x0,sp,#0x1, LSL #12
  005e5db0  mov x1,xzr
  005e5db4  mov w2,#0x6
  005e5db8  add x0,x0,#0x50
  005e5dbc  bl 0x00826168
  005e5dc0  add x8,sp,#0x51
  005e5dc4  mov w19,w0
  005e5dc8  ldrb w8,[x8, #0xfff]
  005e5dcc  tbz w8,#0x0,0x006e5dd8
  005e5dd0  ldr x0,[sp, #0x1060]
  005e5dd4  bl 0x0086ac1c
  005e5dd8  cbnz w19,0x006e5dec
  005e5ddc  sub x0,x29,#0xd0
  005e5de0  mov x1,xzr
  005e5de4  mov w2,#0x6
  005e5de8  bl 0x00825f70
  005e5dec  sub x8,x29,#0xd0
  005e5df0  ldrb w8,[x8]
  005e5df4  tbnz w8,#0x0,0x006e5e0c
  005e5df8  ldur q0,[x29, #-0xd0]
  005e5dfc  ldur x8,[x29, #-0xc0]
  005e5e00  str q0,[sp, #0x630]
  005e5e04  str x8,[sp, #0x640]
  005e5e08  b 0x006e5e18
  005e5e0c  ldp x2,x1,[x29, #-0xc8]
  005e5e10  add x0,sp,#0x630
  005e5e14  bl 0x002f188c
  005e5e18  add x8,sp,#0x7d0
  005e5e1c  add x0,sp,#0x630
  005e5e20  mov w1,wzr
  005e5e24  bl 0x007274b0
  005e5e28  ldrb w8,[sp, #0x630]
  005e5e2c  tbz w8,#0x0,0x006e5e38
  005e5e30  ldr x0,[sp, #0x640]
  005e5e34  bl 0x0086ac1c
  005e5e38  ldr w8,[sp, #0xc0]
  005e5e3c  cbz w8,0x006e63c4
  005e5e40  ldr x20,[sp, #0x498]
  005e5e44  ldr x8,[sp, #0xe8]
  005e5e48  cmp x20,x8
  005e5e4c  b.ne 0x006e5e64
  005e5e50  b 0x006e6924
  005e5e54  ldr x9,[sp, #0xe8]
  005e5e58  mov x20,x8
  005e5e5c  cmp x8,x9
  005e5e60  b.eq 0x006e6924
  005e5e64  ldrb w8,[sp, #0x660]
  005e5e68  cbz w8,0x006e6144
  005e5e6c  ldr x22,[sp, #0x228]
  005e5e70  cmp x22,x26
  005e5e74  b.ne 0x006e5ec0
  005e5e78  ldr x8,[sp, #0x230]
  005e5e7c  ldurb w24,[x20, #0x20]
  005e5e80  mov x28,x27
  005e5e84  mov x21,x26
  005e5e88  mov x23,x26
  005e5e8c  cbz x8,0x006e6108
  005e5e90  ldp x10,x11,[x20, #0x28]
  005e5e94  lsr x9,x24,#0x1
  005e5e98  tst w24,#0x1
  005e5e9c  add x12,x20,#0x21
  005e5ea0  csel x27,x9,x10,eq
  005e5ea4  csel x19,x12,x11,eq
  005e5ea8  b 0x006e607c
  005e5eac  mov x0,x22
  005e5eb0  bl 0x0086ac1c
  005e5eb4  cmp x19,x26
  005e5eb8  mov x22,x19
  005e5ebc  b.eq 0x006e5e78
  005e5ec0  add x0,sp,#0x1, LSL #12
  005e5ec4  add x1,x22,#0x20
  005e5ec8  add x0,x0,#0x50
  005e5ecc  bl 0x006efaf4
  005e5ed0  sub x0,x29,#0x40
  005e5ed4  add x1,x20,#0x20
  005e5ed8  bl 0x006efaf4
  005e5edc  add x8,sp,#0x51
  005e5ee0  sub x9,x29,#0xd0
  005e5ee4  ldr x2,[sp, #0x1058]
  005e5ee8  ldrb w8,[x8, #0xfff]
  005e5eec  ldrb w21,[x9, #0x90]
  005e5ef0  ldur x10,[x29, #-0x38]
  005e5ef4  lsr x9,x8,#0x1
  005e5ef8  ands w19,w8,#0x1
  005e5efc  lsr x11,x21,#0x1
  005e5f00  csel x12,x9,x2,eq
  005e5f04  tst w21,#0x1
  005e5f08  csel x10,x11,x10,eq
  005e5f0c  cmp x12,x10
  005e5f10  b.ne 0x006e5f38
  005e5f14  ldur x10,[x29, #-0x30]
  005e5f18  ldr x11,[sp, #0x108]
  005e5f1c  tst w21,#0x1
  005e5f20  csel x1,x11,x10,eq
  005e5f24  cbnz w19,0x006e5f40
  005e5f28  cmp w8,#0x2
  005e5f2c  b.cs 0x006e6044
  005e5f30  mov w23,#0x1
  005e5f34  b 0x006e5f50
  005e5f38  mov w23,wzr
  005e5f3c  b 0x006e5f50
  005e5f40  ldr x0,[sp, #0x1060]
  005e5f44  bl 0x00871500
  005e5f48  cmp w0,#0x0
  005e5f4c  cset w23,eq
  005e5f50  tbz w21,#0x0,0x006e5f68
  005e5f54  ldur x0,[x29, #-0x30]
  005e5f58  bl 0x0086ac1c
  005e5f5c  add x8,sp,#0x51
  005e5f60  ldrb w8,[x8, #0xfff]
  005e5f64  and w19,w8,#0x1
  005e5f68  cbz w19,0x006e5f74
  005e5f6c  ldr x0,[sp, #0x1060]
  005e5f70  bl 0x0086ac1c
  005e5f74  ldr x8,[x22, #0x8]
  005e5f78  cbz w23,0x006e5fec
  005e5f7c  mov x9,x22
  005e5f80  cbz x8,0x006e5f94
  005e5f84  mov x19,x8
  005e5f88  ldr x8,[x8]
  005e5f8c  cbnz x8,0x006e5f84
  005e5f90  b 0x006e5fa8
  005e5f94  ldr x19,[x9, #0x10]
  005e5f98  ldr x8,[x19]
  005e5f9c  cmp x8,x9
  005e5fa0  mov x9,x19
  005e5fa4  b.ne 0x006e5f94
  005e5fa8  ldr x8,[sp, #0x228]
  005e5fac  cmp x8,x22
  005e5fb0  b.ne 0x006e5fb8
  005e5fb4  str x19,[sp, #0x228]
  005e5fb8  ldr x8,[sp, #0x238]
  005e5fbc  ldr x0,[sp, #0x230]
  005e5fc0  mov x1,x22
  005e5fc4  sub x8,x8,#0x1
  005e5fc8  str x8,[sp, #0x238]
  005e5fcc  bl 0x0036f124
  005e5fd0  ldrb w8,[x22, #0x50]
  005e5fd4  tbnz w8,#0x0,0x006e6018
  005e5fd8  ldrb w8,[x22, #0x38]
  005e5fdc  tbnz w8,#0x0,0x006e6028
  005e5fe0  ldurb w8,[x22, #0x20]
  005e5fe4  tbz w8,#0x0,0x006e5eac
  005e5fe8  b 0x006e6038
  005e5fec  cbz x8,0x006e6000
  005e5ff0  mov x19,x8
  005e5ff4  ldr x8,[x8]
  005e5ff8  cbnz x8,0x006e5ff0
  005e5ffc  b 0x006e5eb4
  005e6000  ldr x19,[x22, #0x10]
  005e6004  ldr x8,[x19]
  005e6008  cmp x8,x22
  005e600c  mov x22,x19
  005e6010  b.ne 0x006e6000
  005e6014  b 0x006e5eb4
  005e6018  ldr x0,[x22, #0x60]
  005e601c  bl 0x0086ac1c
  005e6020  ldrb w8,[x22, #0x38]
  005e6024  tbz w8,#0x0,0x006e5fe0
  005e6028  ldr x0,[x22, #0x48]
  005e602c  bl 0x0086ac1c
  005e6030  ldurb w8,[x22, #0x20]
  005e6034  tbz w8,#0x0,0x006e5eac
  005e6038  ldr x0,[x22, #0x30]
  005e603c  bl 0x0086ac1c
  005e6040  b 0x006e5eac
  005e6044  sub x8,x9,#0x1
  005e6048  ldr x9,[sp, #0xf8]
  005e604c  ldrb w11,[x9], #0x1
  005e6050  subs x8,x8,#0x1
  005e6054  ldrb w12,[x1], #0x1
  005e6058  cset w10,cs
  005e605c  cmp w11,w12
  005e6060  cset w23,eq
  005e6064  b.ne 0x006e5f50
  005e6068  tbnz w10,#0x0,0x006e604c
  005e606c  b 0x006e5f50
  005e6070  ldr x8,[x23]
  005e6074  mov x21,x23
  005e6078  cbz x8,0x006e6108
  005e607c  mov x23,x8
  005e6080  ldrb w8,[x8, #0x20]
  005e6084  mov x0,x19
  005e6088  ldp x9,x11,[x23, #0x28]
  005e608c  lsr x10,x8,#0x1
  005e6090  tst w8,#0x1
  005e6094  add x8,x23,#0x21
  005e6098  csel x25,x10,x9,eq
  005e609c  csel x21,x8,x11,eq
  005e60a0  cmp x25,x27
  005e60a4  mov x1,x21
  005e60a8  csel x22,x25,x27,cc
  005e60ac  mov x2,x22
  005e60b0  bl 0x00871500
  005e60b4  cmp x27,x25
  005e60b8  cset w8,cc
  005e60bc  cmp w0,#0x0
  005e60c0  cset w9,lt
  005e60c4  csel w8,w8,w9,eq
  005e60c8  cmp w8,#0x1
  005e60cc  b.eq 0x006e6070
  005e60d0  mov x0,x21
  005e60d4  mov x1,x19
  005e60d8  mov x2,x22
  005e60dc  bl 0x00871500
  005e60e0  cmp x25,x27
  005e60e4  cset w8,cc
  005e60e8  cmp w0,#0x0
  005e60ec  cset w9,lt
  005e60f0  csel w8,w8,w9,eq
  005e60f4  cmp w8,#0x1
  005e60f8  b.ne 0x006e62a0
  005e60fc  ldr x8,[x23, #0x8]
  005e6100  cbnz x8,0x006e607c
  005e6104  add x21,x23,#0x8
  005e6108  mov w0,#0x78
  005e610c  mov w25,#0xd40
  005e6110  mov x27,x28
  005e6114  movk w25,#0x3, LSL #16
  005e6118  bl 0x0086ab34
  005e611c  mov x22,x0
  005e6120  str x0,[sp, #0x6e8]
  005e6124  str x26,[sp, #0x6f0]
  005e6128  strb wzr,[sp, #0x6f8]
  005e612c  tbnz w24,#0x0,0x006e6160
  005e6130  ldur x8,[x20, #0x30]
  005e6134  ldur q0,[x20, #0x20]
  005e6138  stur x8,[x22, #0x30]
  005e613c  stur q0,[x22, #0x20]
  005e6140  b 0x006e616c
  005e6144  add x0,sp,#0x228
  005e6148  add x1,x20,#0x20
  005e614c  add x2,x20,#0x20
  005e6150  bl 0x0070ba94
  005e6154  ldr x9,[x20, #0x8]
  005e6158  cbnz x9,0x006e637c
  005e615c  b 0x006e638c
  005e6160  ldp x2,x1,[x20, #0x28]
  005e6164  add x0,x22,#0x20
  005e6168  bl 0x002f188c
  005e616c  movi v0.2D,#0x0
  005e6170  stp xzr,xzr,[x22]
  005e6174  str x23,[x22, #0x10]
  005e6178  stur q0,[x22, #0x68]
  005e617c  stur q0,[x22, #0x58]
  005e6180  stur q0,[x22, #0x48]
  005e6184  stur q0,[x22, #0x38]
  005e6188  str x22,[x21]
  005e618c  ldr x8,[sp, #0x228]
  005e6190  ldr x8,[x8]
  005e6194  cbz x8,0x006e61a0
  005e6198  str x8,[sp, #0x228]
  005e619c  ldr x22,[x21]
  005e61a0  ldr x10,[sp, #0x230]
  005e61a4  cmp x22,x10
  005e61a8  cset w8,eq
  005e61ac  strb w8,[x22, #0x18]
  005e61b0  b.ne 0x006e61d8
  005e61b4  b 0x006e633c
  005e61b8  cmp x8,x10
  005e61bc  mov w12,#0x1
  005e61c0  mov x22,x8
  005e61c4  strb w12,[x9, #0x18]
  005e61c8  cset w9,eq
  005e61cc  strb w9,[x8, #0x18]
  005e61d0  strb w12,[x11]
  005e61d4  b.eq 0x006e633c
  005e61d8  ldr x9,[x22, #0x10]
  005e61dc  ldrb w8,[x9, #0x18]
  005e61e0  cbnz w8,0x006e633c
  005e61e4  ldr x8,[x9, #0x10]
  005e61e8  ldr x11,[x8]
  005e61ec  cmp x11,x9
  005e61f0  b.eq 0x006e6204
  005e61f4  cbz x11,0x006e62b0
  005e61f8  ldrb w12,[x11, #0x18]!
  005e61fc  cbz w12,0x006e61b8
  005e6200  b 0x006e62b0
  005e6204  ldr x11,[x8, #0x8]
  005e6208  cbz x11,0x006e6214
  005e620c  ldrb w12,[x11, #0x18]!
  005e6210  cbz w12,0x006e61b8
  005e6214  ldr x10,[x9]
  005e6218  cmp x10,x22
  005e621c  b.eq 0x006e63a4
  005e6220  ldr x10,[x9, #0x8]
  005e6224  mov x11,x9
  005e6228  ldr x12,[x10]
  005e622c  str x12,[x9, #0x8]
  005e6230  cbz x12,0x006e6240
  005e6234  str x9,[x12, #0x10]
  005e6238  ldr x8,[x9, #0x10]
  005e623c  ldr x11,[x8]
  005e6240  add x12,x8,#0x8
  005e6244  cmp x11,x9
  005e6248  str x8,[x10, #0x10]
  005e624c  csel x8,x8,x12,eq
  005e6250  str x10,[x8]
  005e6254  str x9,[x10]
  005e6258  str x10,[x9, #0x10]
  005e625c  ldr x8,[x10, #0x10]
  005e6260  ldr x9,[x8]
  005e6264  mov w11,#0x1
  005e6268  strb w11,[x10, #0x18]
  005e626c  strb wzr,[x8, #0x18]
  005e6270  ldr x10,[x9, #0x8]
  005e6274  str x10,[x8]
  005e6278  cbz x10,0x006e6280
  005e627c  str x8,[x10, #0x10]
  005e6280  ldr x10,[x8, #0x10]
  005e6284  str x10,[x9, #0x10]
  005e6288  ldr x11,[x10]
  005e628c  cmp x11,x8
  005e6290  cset w11,ne
  005e6294  str x9,[x10, w11, UXTW #0x3]
  005e6298  str x8,[x9, #0x8]
  005e629c  b 0x006e6338
  005e62a0  mov w25,#0xd40
  005e62a4  mov x27,x28
  005e62a8  movk w25,#0x3, LSL #16
  005e62ac  b 0x006e634c
  005e62b0  ldr x10,[x9]
  005e62b4  cmp x10,x22
  005e62b8  b.eq 0x006e62c4
  005e62bc  mov x22,x9
  005e62c0  b 0x006e62fc
  005e62c4  ldr x10,[x22, #0x8]
  005e62c8  str x10,[x9]
  005e62cc  cbz x10,0x006e62d8
  005e62d0  str x9,[x10, #0x10]
  005e62d4  ldr x8,[x9, #0x10]
  005e62d8  str x8,[x22, #0x10]
  005e62dc  mov x10,x8
  005e62e0  ldr x11,[x10], #0x8
  005e62e4  cmp x11,x9
  005e62e8  csel x8,x8,x10,eq
  005e62ec  str x22,[x8]
  005e62f0  str x9,[x22, #0x8]
  005e62f4  str x22,[x9, #0x10]
  005e62f8  ldr x8,[x22, #0x10]
  005e62fc  mov w9,#0x1
  005e6300  strb w9,[x22, #0x18]
  005e6304  ldr x9,[x8, #0x8]
  005e6308  strb wzr,[x8, #0x18]
  005e630c  ldr x10,[x9]
  005e6310  str x10,[x8, #0x8]
  005e6314  cbz x10,0x006e631c
  005e6318  str x8,[x10, #0x10]
  005e631c  ldr x10,[x8, #0x10]
  005e6320  str x10,[x9, #0x10]
  005e6324  ldr x11,[x10]
  005e6328  cmp x11,x8
  005e632c  cset w11,ne
  005e6330  str x9,[x10, w11, UXTW #0x3]
  005e6334  str x8,[x9]
  005e6338  str x9,[x8, #0x10]
  005e633c  ldr x8,[sp, #0x238]
  005e6340  ldr x23,[sp, #0x6e8]
  005e6344  add x8,x8,#0x1
  005e6348  str x8,[sp, #0x238]
  005e634c  add x0,x23,#0x38
  005e6350  add x1,x20,#0x38
  005e6354  bl 0x00826250
  005e6358  add x0,x23,#0x50
  005e635c  add x1,x20,#0x50
  005e6360  bl 0x00826250
  005e6364  ldr w8,[x20, #0x70]
  005e6368  ldr x9,[x20, #0x68]
  005e636c  str w8,[x23, #0x70]
  005e6370  str x9,[x23, #0x68]
  005e6374  ldr x9,[x20, #0x8]
  005e6378  cbz x9,0x006e638c
  005e637c  mov x8,x9
  005e6380  ldr x9,[x9]
  005e6384  cbnz x9,0x006e637c
  005e6388  b 0x006e5e54
  005e638c  ldr x8,[x20, #0x10]
  005e6390  ldr x9,[x8]
  005e6394  cmp x9,x20
  005e6398  mov x20,x8
  005e639c  b.ne 0x006e638c
  005e63a0  b 0x006e5e54
  005e63a4  mov x10,x9
  005e63a8  mov w11,#0x1
  005e63ac  strb w11,[x9, #0x18]
  005e63b0  strb wzr,[x8, #0x18]
  005e63b4  ldr x10,[x9, #0x8]
  005e63b8  str x10,[x8]
  005e63bc  cbnz x10,0x006e627c
  005e63c0  b 0x006e6280
  005e63c4  adrp x8,0x987000
  005e63c8  add x8,x8,#0x8d8
  005e63cc  ldarb w8,[x8]
  005e63d0  tbz w8,#0x0,0x006e6cc4
  005e63d4  adrp x8,0x987000
  005e63d8  ldr x19,[x8, #0x8d0]
  005e63dc  mov x0,x19
  005e63e0  bl 0x008714a0
  005e63e4  ldrb w8,[sp, #0x7d0]
  005e63e8  ldr x9,[sp, #0x7d8]
  005e63ec  lsr x10,x8,#0x1
  005e63f0  tst w8,#0x1
  005e63f4  csel x9,x10,x9,eq
  005e63f8  cmp x0,x9
  005e63fc  b.ne 0x006e6428
  005e6400  mov x2,x0
  005e6404  cmn x0,#0x1
  005e6408  b.eq 0x006ecf08
  005e640c  ldr x9,[sp, #0x7e0]
  005e6410  tst w8,#0x1
  005e6414  ldr x8,[sp, #0x90]
  005e6418  mov x1,x19
  005e641c  csel x0,x8,x9,eq
  005e6420  bl 0x00871500
  005e6424  cbz w0,0x006e5e40
  005e6428  adrp x8,0x987000
  005e642c  add x8,x8,#0x8f0
  005e6430  ldarb w8,[x8]
  005e6434  tbz w8,#0x0,0x006e6cfc
  005e6438  adrp x8,0x987000
  005e643c  ldr x3,[x8, #0x8e8]
  005e6440  add x0,sp,#0x7d0
  005e6444  mov x1,xzr
  005e6448  mov w2,#0x8
  005e644c  bl 0x00826168
  005e6450  cbnz w0,0x006e6924
  005e6454  adrp x8,0x987000
  005e6458  add x8,x8,#0x908
  005e645c  ldarb w8,[x8]
  005e6460  tbz w8,#0x0,0x006e6d34
  005e6464  adrp x8,0x987000
  005e6468  ldr x21,[x8, #0x900]
  005e646c  mov x0,x21
  005e6470  bl 0x008714a0
  005e6474  cmn x0,#0x10
  005e6478  b.cs 0x006e6d74
  005e647c  mov x19,x0
  005e6480  cmp x0,#0x17
  005e6484  b.cs 0x006e64a0
  005e6488  lsl w8,w19,#0x1
  005e648c  ldr x22,[sp, #0xf8]
  005e6490  add x9,sp,#0x51
  005e6494  strb w8,[x9, #0xfff]
  005e6498  cbnz x19,0x006e64c4
  005e649c  b 0x006e64d4
  005e64a0  orr x8,x19,#0xf
  005e64a4  add x23,x8,#0x1
  005e64a8  mov x0,x23
  005e64ac  bl 0x0086ab34
  005e64b0  orr x8,x23,#0x1
  005e64b4  mov x22,x0
  005e64b8  str x0,[sp, #0x1060]
  005e64bc  str x8,[sp, #0x1050]
  005e64c0  str x19,[sp, #0x1058]
  005e64c4  mov x0,x22
  005e64c8  mov x1,x21
  005e64cc  mov x2,x19
  005e64d0  bl 0x008714b0
  005e64d4  strb wzr,[x22, x19]
  005e64d8  ldrb w8,[sp, #0x7d0]
  005e64dc  add x9,sp,#0x51
  005e64e0  ldrb w19,[x9, #0xfff]
  005e64e4  ldr x9,[sp, #0x7d8]
  005e64e8  mov w20,wzr
  005e64ec  lsr x10,x8,#0x1
  005e64f0  tst w8,#0x1
  005e64f4  ldr x11,[sp, #0x1058]
  005e64f8  lsr x12,x19,#0x1
  005e64fc  csel x9,x10,x9,eq
  005e6500  tst w19,#0x1
  005e6504  csel x2,x12,x11,eq
  005e6508  subs x9,x9,x2
  005e650c  b.cc 0x006e6548
  005e6510  cmn x2,#0x1
  005e6514  b.eq 0x006e6da0
  005e6518  ldr x10,[sp, #0x1060]
  005e651c  ldr x12,[sp, #0xf8]
  005e6520  tst w19,#0x1
  005e6524  ldr x11,[sp, #0x7e0]
  005e6528  csel x1,x12,x10,eq
  005e652c  tst w8,#0x1
  005e6530  ldr x8,[sp, #0x90]
  005e6534  csel x8,x8,x11,eq
  005e6538  add x0,x8,x9
  005e653c  bl 0x00871500
  005e6540  cmp w0,#0x0
  005e6544  cset w20,eq
  005e6548  tbz w19,#0x0,0x006e6554
  005e654c  ldr x0,[sp, #0x1060]
  005e6550  bl 0x0086ac1c
  005e6554  cbz w20,0x006e6924
  005e6558  ldr x0,[sp, #0xd0]
  005e655c  mov x1,xzr
  005e6560  bl 0x0085023c
  005e6564  mov x9,#-0x8000001
  005e6568  mov x28,x0
  005e656c  add x8,x0,x9
  005e6570  cmp x8,x9
  005e6574  b.ls 0x006e6dc0
  005e6578  adrp x8,0x987000
  005e657c  add x8,x8,#0x938
  005e6580  ldarb w8,[x8]
  005e6584  tbz w8,#0x0,0x006e6df8
  005e6588  sub x8,x29,#0xd0
  005e658c  ldur x9,[x29, #-0xc8]
  005e6590  ldrb w8,[x8]
  005e6594  lsr x10,x8,#0x1
  005e6598  tst w8,#0x1
  005e659c  csel x9,x10,x9,eq
  005e65a0  cmp x9,#0x7
  005e65a4  b.ls 0x006e6e38
  005e65a8  ldur x10,[x29, #-0xc0]
  005e65ac  tst w8,#0x1
  005e65b0  ldr x8,[sp, #0x58]
  005e65b4  sub x21,x9,#0x8
  005e65b8  add x10,x10,#0x8
  005e65bc  csel x23,x8,x10,eq
  005e65c0  cmn x21,#0x10
  005e65c4  b.cs 0x006e6e68
  005e65c8  adrp x8,0x987000
  005e65cc  mov x24,x27
  005e65d0  cmp x21,#0x17
  005e65d4  ldr x19,[x8, #0x930]
  005e65d8  b.cs 0x006e65f4
  005e65dc  lsl w8,w21,#0x1
  005e65e0  ldr x27,[sp, #0xf8]
  005e65e4  add x9,sp,#0x51
  005e65e8  strb w8,[x9, #0xfff]
  005e65ec  cbnz x21,0x006e6618
  005e65f0  b 0x006e6628
  005e65f4  orr x8,x21,#0xf
  005e65f8  add x22,x8,#0x1
  005e65fc  mov x0,x22
  005e6600  bl 0x0086ab34
  005e6604  orr x8,x22,#0x1
  005e6608  mov x27,x0
  005e660c  str x0,[sp, #0x1060]
  005e6610  str x8,[sp, #0x1050]
  005e6614  str x21,[sp, #0x1058]
  005e6618  mov x0,x27
  005e661c  mov x1,x23
  005e6620  mov x2,x21
  005e6624  bl 0x008714b0
  005e6628  strb wzr,[x27, x21]
  005e662c  add x0,sp,#0x1, LSL #12
  005e6630  mov x1,xzr
  005e6634  mov x2,x19
  005e6638  add x0,x0,#0x50
  005e663c  bl 0x00825c74
  005e6640  ldur x8,[x0, #0x2]
  005e6644  ldrb w19,[x0]
  005e6648  sub x9,x29,#0xd0
  005e664c  ldrb w21,[x0, #0x1]
  005e6650  mov x27,x24
  005e6654  stur x8,[x29, #-0x40]
  005e6658  ldp x8,x20,[x0, #0x8]
  005e665c  stur x8,[x9, #0x96]
  005e6660  stp xzr,xzr,[x0, #0x8]
  005e6664  str xzr,[x0]
  005e6668  ldrb w8,[x9]
  005e666c  tbz w8,#0x0,0x006e6678
  005e6670  ldur x0,[x29, #-0xc0]
  005e6674  bl 0x0086ac1c
  005e6678  sub x9,x29,#0xd0
  005e667c  add x10,sp,#0x51
  005e6680  ldur x8,[x29, #-0x40]
  005e6684  strb w19,[x9]
  005e6688  ldrb w10,[x10, #0xfff]
  005e668c  ldr x11,[sp, #0x50]
  005e6690  strb w21,[x9, #0x1]
  005e6694  ldur x9,[x9, #0x96]
  005e6698  str x8,[x11]
  005e669c  stur x9,[x11, #0x6]
  005e66a0  stur x20,[x29, #-0xc0]
  005e66a4  tbz w10,#0x0,0x006e66b8
  005e66a8  ldr x0,[sp, #0x1060]
  005e66ac  bl 0x0086ac1c
  005e66b0  sub x8,x29,#0xd0
  005e66b4  ldrb w19,[x8]
  005e66b8  tbnz w19,#0x0,0x006e66d0
  005e66bc  ldur q0,[x29, #-0xd0]
  005e66c0  ldur x8,[x29, #-0xc0]
  005e66c4  str q0,[sp, #0x1050]
  005e66c8  str x8,[sp, #0x1060]
  005e66cc  b 0x006e66e0
  005e66d0  ldp x2,x1,[x29, #-0xc8]
  005e66d4  add x0,sp,#0x1, LSL #12
  005e66d8  add x0,x0,#0x50
  005e66dc  bl 0x002f188c
  005e66e0  ldr x9,[sp, #0xd0]
  005e66e4  ldrb w8,[x9]
  005e66e8  tbnz w8,#0x0,0x006e6708
  005e66ec  ldr x8,[x9, #0x10]
  005e66f0  ldr q0,[x9]
  005e66f4  add x19,sp,#0x1, LSL #12
  005e66f8  add x19,x19,#0x50
  005e66fc  stur x8,[x19, #0x28]
  005e6700  stur q0,[x19, #0x18]
  005e6704  b 0x006e671c
  005e6708  ldp x2,x1,[x9, #0x8]
  005e670c  add x19,sp,#0x1, LSL #12
  005e6710  add x19,x19,#0x50
  005e6714  add x0,x19,#0x18
  005e6718  bl 0x002f188c
  005e671c  ldr x20,[sp, #0x70]
  005e6720  add x10,sp,#0x89
  005e6724  str x28,[sp, #0x1080]
  005e6728  strb wzr,[x10, #0xfff]
  005e672c  ldp x8,x9,[x20, #0x10]
  005e6730  stp xzr,xzr,[x19, #0x40]
  005e6734  cmp x8,x9
  005e6738  b.cs 0x006e67a4
  005e673c  ldr x9,[sp, #0x1060]
  005e6740  ldr q0,[sp, #0x1050]
  005e6744  str x9,[x8, #0x10]
  005e6748  str q0,[x8]
  005e674c  ldur q0,[x19, #0x18]
  005e6750  ldur x9,[x19, #0x28]
  005e6754  str xzr,[sp, #0x1060]
  005e6758  str xzr,[sp, #0x1058]
  005e675c  stur q0,[x8, #0x18]
  005e6760  str x9,[x8, #0x28]
  005e6764  ldurb w9,[x19, #0x38]
  005e6768  ldur x10,[x19, #0x30]
  005e676c  str xzr,[sp, #0x1050]
  005e6770  stp xzr,xzr,[x19, #0x20]
  005e6774  strb w9,[x8, #0x38]
  005e6778  str x10,[x8, #0x30]
  005e677c  ldr q0,[sp, #0x1090]
  005e6780  stur xzr,[x19, #0x18]
  005e6784  str q0,[x8, #0x40]
  005e6788  add x8,x8,#0x50
  005e678c  stp xzr,xzr,[x19, #0x40]
  005e6790  str x8,[x20, #0x10]
  005e6794  add x8,sp,#0x69
  005e6798  ldrb w8,[x8, #0xfff]
  005e679c  tbnz w8,#0x0,0x006e67dc
  005e67a0  b 0x006e67e4
  005e67a4  add x1,sp,#0x1, LSL #12
  005e67a8  add x0,x20,#0x8
  005e67ac  add x1,x1,#0x50
  005e67b0  bl 0x00518af4
  005e67b4  ldr x19,[sp, #0x1098]
  005e67b8  str x0,[x20, #0x10]
  005e67bc  cbz x19,0x006e67d0
  005e67c0  add x1,x19,#0x8
  005e67c4  mov x0,#-0x1
  005e67c8  bl 0x0086d350
  005e67cc  cbz x0,0x006e6a20
  005e67d0  add x8,sp,#0x69
  005e67d4  ldrb w8,[x8, #0xfff]
  005e67d8  tbz w8,#0x0,0x006e67e4
  005e67dc  ldr x0,[sp, #0x1078]
  005e67e0  bl 0x0086ac1c
  005e67e4  add x8,sp,#0x51
  005e67e8  ldrb w8,[x8, #0xfff]
  005e67ec  tbz w8,#0x0,0x006e67f8
  005e67f0  ldr x0,[sp, #0x1060]
  005e67f4  bl 0x0086ac1c
  005e67f8  mov x0,xzr
  005e67fc  mov x1,xzr
  005e6800  mov w2,wzr
  005e6804  bl 0x00871b90
  005e6808  ldr x19,[sp, #0x498]
  005e680c  ldr x8,[sp, #0xe8]
  005e6810  cmp x19,x8
  005e6814  b.ne 0x006e6980
  005e6818  adrp x8,0x987000
  005e681c  add x8,x8,#0x950
  005e6820  mov x22,x0
  005e6824  ldarb w8,[x8]
  005e6828  tbz w8,#0x0,0x006e6e98
  005e682c  adrp x8,0x987000
  005e6830  ldr x0,[x8, #0x948]
  005e6834  add x8,sp,#0x700
  005e6838  add x1,sp,#0x7d0
  005e683c  bl 0x0081c2fc
  005e6840  adrp x8,0x987000
  005e6844  add x8,x8,#0x968
  005e6848  ldarb w8,[x8]
  005e684c  tbz w8,#0x0,0x006e6edc
  005e6850  adrp x8,0x987000
  005e6854  ldr x1,[x8, #0x960]
  005e6858  add x0,sp,#0x700
  005e685c  bl 0x00826470
  005e6860  ldr x8,[x0, #0x10]
  005e6864  ldr q0,[x0]
  005e6868  stur x8,[x29, #-0x30]
  005e686c  stur q0,[x29, #-0x40]
  005e6870  stp xzr,xzr,[x0, #0x8]
  005e6874  str xzr,[x0]
  005e6878  add x8,sp,#0x690
  005e687c  mov w0,w22
  005e6880  bl 0x008274b0
  005e6884  ldrb w8,[sp, #0x690]
  005e6888  ldr x9,[sp, #0x6a0]
  005e688c  ldr x10,[sp, #0x698]
  005e6890  lsr x11,x8,#0x1
  005e6894  tst w8,#0x1
  005e6898  ldr x8,[sp, #0x48]
  005e689c  csel x1,x8,x9,eq
  005e68a0  csel x2,x11,x10,eq
  005e68a4  sub x0,x29,#0x40
  005e68a8  bl 0x0081b7f0
  005e68ac  ldr x8,[x0, #0x10]
  005e68b0  ldr q0,[x0]
  005e68b4  str x8,[sp, #0x1060]
  005e68b8  add x8,sp,#0x51
  005e68bc  str q0,[sp, #0x1050]
  005e68c0  stp xzr,xzr,[x0, #0x8]
  005e68c4  str xzr,[x0]
  005e68c8  ldrb w8,[x8, #0xfff]
  005e68cc  ldr x9,[sp, #0x1060]
  005e68d0  ldr x10,[sp, #0x1058]
  005e68d4  lsr x11,x8,#0x1
  005e68d8  tst w8,#0x1
  005e68dc  ldr x8,[sp, #0xf8]
  005e68e0  csel x1,x8,x9,eq
  005e68e4  csel x2,x11,x10,eq
  005e68e8  ldr x8,[sp, #0x70]
  005e68ec  add x0,x8,#0x88
  005e68f0  bl 0x0081b7f0
  005e68f4  add x8,sp,#0x51
  005e68f8  ldrb w8,[x8, #0xfff]
  005e68fc  tbnz w8,#0x0,0x006e69e8
  005e6900  ldrb w8,[sp, #0x690]
  005e6904  tbnz w8,#0x0,0x006e69f8
  005e6908  sub x8,x29,#0xd0
  005e690c  ldrb w8,[x8, #0x90]
  005e6910  tbnz w8,#0x0,0x006e6a0c
  005e6914  ldrb w8,[sp, #0x700]
  005e6918  tbz w8,#0x0,0x006e6924
  005e691c  ldr x0,[sp, #0x710]
  005e6920  bl 0x0086ac1c
  005e6924  ldrb w8,[sp, #0x7d0]
  005e6928  tbz w8,#0x0,0x006e6934
  005e692c  ldr x0,[sp, #0x7e0]
  005e6930  bl 0x0086ac1c
  005e6934  sub x8,x29,#0xd0
  005e6938  ldrb w8,[x8]
  005e693c  tbz w8,#0x0,0x006e6948
  005e6940  ldur x0,[x29, #-0xc0]
  005e6944  bl 0x0086ac1c
  005e6948  ldr x0,[sp, #0x4a0]
  005e694c  bl 0x007080b8
  005e6950  ldr x0,[sp, #0x100]
  005e6954  bl 0x0081e158
  005e6958  ldr x9,[sp, #0xd0]
  005e695c  ldr x8,[sp, #0x88]
  005e6960  add x9,x9,#0x18
  005e6964  cmp x9,x8
  005e6968  b.ne 0x006e4c64
  005e696c  b 0x006e7ee8
  005e6970  ldr x9,[sp, #0xe8]
  005e6974  mov x19,x8
  005e6978  cmp x8,x9
  005e697c  b.eq 0x006e6818
  005e6980  ldrb w8,[x19, #0x20]
  005e6984  ldr x9,[x19, #0x30]
  005e6988  add x12,x19,#0x21
  005e698c  ldr w10,[x19, #0x28]
  005e6990  lsr x11,x8,#0x1
  005e6994  tst w8,#0x1
  005e6998  csel x1,x12,x9,eq
  005e699c  csel w2,w11,w10,eq
  005e69a0  and x0,x0,#0xffffffff
  005e69a4  bl 0x00871b90
  005e69a8  and x0,x0,#0xffffffff
  005e69ac  add x1,x19,#0x70
  005e69b0  mov w2,#0x4
  005e69b4  bl 0x00871b90
  005e69b8  ldr x9,[x19, #0x8]
  005e69bc  cbz x9,0x006e69d0
  005e69c0  mov x8,x9
  005e69c4  ldr x9,[x9]
  005e69c8  cbnz x9,0x006e69c0
  005e69cc  b 0x006e6970
  005e69d0  ldr x8,[x19, #0x10]
  005e69d4  ldr x9,[x8]
  005e69d8  cmp x9,x19
  005e69dc  mov x19,x8
  005e69e0  b.ne 0x006e69d0
  005e69e4  b 0x006e6970
  005e69e8  ldr x0,[sp, #0x1060]
  005e69ec  bl 0x0086ac1c
  005e69f0  ldrb w8,[sp, #0x690]
  005e69f4  tbz w8,#0x0,0x006e6908
  005e69f8  ldr x0,[sp, #0x6a0]
  005e69fc  bl 0x0086ac1c
  005e6a00  sub x8,x29,#0xd0
  005e6a04  ldrb w8,[x8, #0x90]
  005e6a08  tbz w8,#0x0,0x006e6914
  005e6a0c  ldur x0,[x29, #-0x30]
  005e6a10  bl 0x0086ac1c
  005e6a14  ldrb w8,[sp, #0x700]
  005e6a18  tbnz w8,#0x0,0x006e691c
  005e6a1c  b 0x006e6924
  005e6a20  ldr x8,[x19]
  005e6a24  mov x0,x19
  005e6a28  ldr x8,[x8, #0x10]
  005e6a2c  blr x8
  005e6a30  mov x0,x19
  005e6a34  bl 0x00825464
  005e6a38  add x8,sp,#0x69
  005e6a3c  ldrb w8,[x8, #0xfff]
  005e6a40  tbnz w8,#0x0,0x006e67dc
  005e6a44  b 0x006e67e4
  005e6a48  add x0,sp,#0x4f0
  005e6a4c  b 0x006e6b5c
  005e6a50  mov w0,#0x10
  005e6a54  bl 0x0086ac5c
  005e6a58  adrp x8,0x987000
  005e6a5c  add x8,x8,#0xf88
  005e6a60  mov x22,x0
  005e6a64  ldarb w8,[x8]
  005e6a68  tbz w8,#0x0,0x006e6f4c
  005e6a6c  adrp x8,0x987000
  005e6a70  ldr x1,[x8, #0xf80]
  005e6a74  mov x0,x22
  005e6a78  bl 0x008257ac
  005e6a7c  b 0x006e6b14
  005e6a80  mov w0,#0x10
  005e6a84  bl 0x0086ac5c
  005e6a88  adrp x8,0x987000
  005e6a8c  add x8,x8,#0xfa0
  005e6a90  mov x19,x0
  005e6a94  ldarb w8,[x8]
  005e6a98  tbz w8,#0x0,0x006e6f8c
  005e6a9c  adrp x8,0x987000
  005e6aa0  ldr x1,[x8, #0xf98]
  005e6aa4  mov x0,x19
  005e6aa8  bl 0x008257ac
  005e6aac  adrp x8,0x878000
  005e6ab0  add x8,x8,#0x728
  005e6ab4  str x8,[x19]
  005e6ab8  ldr x8,[sp, #0x10]
  005e6abc  ldr x8,[x8, #0x28]
  005e6ac0  ldur x9,[x29, #-0x28]
  005e6ac4  cmp x8,x9
  005e6ac8  b.ne 0x006ef56c
  005e6acc  adrp x2,0x87e000
  005e6ad0  mov x0,x19
  005e6ad4  adrp x1,0x878000
  005e6ad8  add x1,x1,#0x6e8
  005e6adc  ldr x2,[x2, #0x778]
  005e6ae0  bl 0x0086ad7c
  005e6ae8  mov w0,#0x10
  005e6aec  bl 0x0086ac5c
  005e6af0  adrp x8,0x987000
  005e6af4  add x8,x8,#0xfe8
  005e6af8  mov x22,x0
  005e6afc  ldarb w8,[x8]
  005e6b00  tbz w8,#0x0,0x006e6fcc
  005e6b04  adrp x8,0x987000
  005e6b08  ldr x1,[x8, #0xfe0]
  005e6b0c  mov x0,x22
  005e6b10  bl 0x008257ac
  005e6b14  adrp x8,0x878000
  005e6b18  add x8,x8,#0x728
  005e6b1c  str x8,[x22]
  005e6b20  ldr x8,[sp, #0x10]
  005e6b24  ldr x8,[x8, #0x28]
  005e6b28  ldur x9,[x29, #-0x28]
  005e6b2c  cmp x8,x9
  005e6b30  b.ne 0x006ef56c
  005e6b34  adrp x2,0x87e000
  005e6b38  mov x0,x22
  005e6b3c  adrp x1,0x878000
  005e6b40  add x1,x1,#0x6e8
  005e6b44  ldr x2,[x2, #0x778]
  005e6b48  mov w25,#0xd40
  005e6b4c  movk w25,#0x3, LSL #16
  005e6b50  bl 0x0086ad7c
  005e6b58  add x0,sp,#0x4d8
  005e6b5c  ldr x8,[sp, #0x10]
  005e6b60  ldr x8,[x8, #0x28]
  005e6b64  ldur x9,[x29, #-0x28]
  005e6b68  cmp x8,x9
  005e6b6c  b.ne 0x006ef56c
  005e6b70  mov w25,#0xd40
  005e6b74  movk w25,#0x3, LSL #16
  005e6b78  bl 0x002e4b14
  005e6b80  bl 0x006fdf60
  005e6b84  mov x1,x0
  005e6b88  add x0,sp,#0x5f8
  005e6b8c  bl 0x002c318c
  005e6b90  ldr x8,[sp, #0x10]
  005e6b94  ldr x8,[x8, #0x28]
  005e6b98  ldur x9,[x29, #-0x28]
  005e6b9c  cmp x8,x9
  005e6ba0  b.ne 0x006ef56c
  005e6ba4  add x0,sp,#0x5f8
  005e6ba8  bl 0x006ef570
  005e6bac  b 0x006eda04
  005e6bb0  ldr x8,[sp, #0x10]
  005e6bb4  ldr x8,[x8, #0x28]
  005e6bb8  ldur x9,[x29, #-0x28]
  005e6bbc  cmp x8,x9
  005e6bc0  b.ne 0x006ef56c
  005e6bc4  add x0,sp,#0x1, LSL #12
  005e6bc8  add x0,x0,#0x50
  005e6bcc  bl 0x002e4b14
  005e6bd4  ldr x8,[sp, #0x10]
  005e6bd8  ldr x8,[x8, #0x28]
  005e6bdc  ldur x9,[x29, #-0x28]
  005e6be0  cmp x8,x9
  005e6be4  b.ne 0x006ef56c
  005e6be8  add x0,sp,#0x5c8
  005e6bec  bl 0x002e4a70
  005e6bf4  mov w0,#0x10
  005e6bf8  bl 0x0086ac5c
  005e6bfc  mov x22,x0
  005e6c00  bl 0x006fc9b8
  005e6c04  add x8,sp,#0x1, LSL #12
  005e6c08  sub x1,x29,#0xd0
  005e6c0c  add x8,x8,#0x50
  005e6c10  bl 0x0081c2fc
  005e6c14  mov w19,#0x1
  005e6c18  add x1,sp,#0x1, LSL #12
  005e6c1c  mov x0,x22
  005e6c20  add x1,x1,#0x50
  005e6c24  bl 0x00825718
  005e6c28  adrp x8,0x878000
  005e6c2c  add x8,x8,#0x728
  005e6c30  str x8,[x22]
  005e6c34  ldr x8,[sp, #0x10]
  005e6c38  ldr x8,[x8, #0x28]
  005e6c3c  ldur x9,[x29, #-0x28]
  005e6c40  cmp x8,x9
  005e6c44  b.ne 0x006ef56c
  005e6c48  adrp x2,0x87e000
  005e6c4c  mov x0,x22
  005e6c50  adrp x1,0x878000
  005e6c54  add x1,x1,#0x6e8
  005e6c58  ldr x2,[x2, #0x778]
  005e6c5c  mov w19,wzr
  005e6c60  bl 0x0086ad7c
  005e6c68  adrp x0,0x987000
  005e6c6c  add x0,x0,#0x8b8
  005e6c70  bl 0x008508d4
  005e6c74  cbz w0,0x006e5da4
  005e6c78  bl 0x006fe618
  005e6c7c  adrp x0,0x987000
  005e6c80  add x0,x0,#0x8c0
  005e6c84  bl 0x006fe698
  005e6c88  adrp x8,0x987000
  005e6c8c  add x8,x8,#0x8b0
  005e6c90  str x0,[x8], #0x8
  005e6c94  mov x0,x8
  005e6c98  bl 0x00850a04
  005e6c9c  b 0x006e5da4
  005e6ca0  ldr x8,[sp, #0x10]
  005e6ca4  ldr x8,[x8, #0x28]
  005e6ca8  ldur x9,[x29, #-0x28]
  005e6cac  cmp x8,x9
  005e6cb0  b.ne 0x006ef56c
  005e6cb4  add x0,sp,#0x1, LSL #12
  005e6cb8  add x0,x0,#0x50
  005e6cbc  bl 0x002e4b14
  005e6cc4  adrp x0,0x987000
  005e6cc8  add x0,x0,#0x8d8
  005e6ccc  bl 0x008508d4
  005e6cd0  cbz w0,0x006e63d4
  005e6cd4  bl 0x006fe700
  005e6cd8  adrp x20,0x987000
  005e6cdc  add x20,x20,#0x8d0
  005e6ce0  add x19,x20,#0x925
  005e6ce4  mov x0,x19
  005e6ce8  bl 0x006fe8a4
  005e6cec  mov x0,x20
  005e6cf0  str x19,[x0], #0x8
  005e6cf4  bl 0x00850a04
  005e6cf8  b 0x006e63d4
  005e6cfc  adrp x0,0x987000
  005e6d00  add x0,x0,#0x8f0
  005e6d04  bl 0x008508d4
  005e6d08  cbz w0,0x006e6438
  005e6d0c  bl 0x006fe8e8
  005e6d10  adrp x0,0x988000
  005e6d14  add x0,x0,#0xc8
  005e6d18  bl 0x006fe96c
  005e6d1c  adrp x8,0x987000
  005e6d20  add x8,x8,#0x8e8
  005e6d24  str x0,[x8], #0x8
  005e6d28  mov x0,x8
  005e6d2c  bl 0x00850a04
  005e6d30  b 0x006e6438
  005e6d34  adrp x0,0x987000
  005e6d38  add x0,x0,#0x908
  005e6d3c  bl 0x008508d4
  005e6d40  cbz w0,0x006e6464
  005e6d44  bl 0x006fe9b4
  005e6d48  adrp x0,0x987000
  005e6d4c  add x0,x0,#0x35c
  005e6d50  bl 0x006fea3c
  005e6d54  adrp x8,0x987000
  005e6d58  add x8,x8,#0x900
  005e6d5c  str x0,[x8], #0x8
  005e6d60  mov x0,x8
  005e6d64  bl 0x00850a04
  005e6d68  mov w25,#0xd40
  005e6d6c  movk w25,#0x3, LSL #16
  005e6d70  b 0x006e6464
  005e6d74  ldr x8,[sp, #0x10]
  005e6d78  ldr x8,[x8, #0x28]
  005e6d7c  ldur x9,[x29, #-0x28]
  005e6d80  cmp x8,x9
  005e6d84  b.ne 0x006ef56c
  005e6d88  add x0,sp,#0x1, LSL #12
  005e6d8c  mov w25,#0xd40
  005e6d90  add x0,x0,#0x50
  005e6d94  movk w25,#0x3, LSL #16
  005e6d98  bl 0x002e4b14
  005e6da0  ldr x8,[sp, #0x10]
  005e6da4  ldr x8,[x8, #0x28]
  005e6da8  ldur x9,[x29, #-0x28]
  005e6dac  cmp x8,x9
  005e6db0  b.ne 0x006ef56c
  005e6db4  add x0,sp,#0x7d0
  005e6db8  bl 0x002e4a70
  005e6dc0  bl 0x006f2958
  005e6dc4  mov x1,x0
  005e6dc8  add x0,sp,#0x1, LSL #12
  005e6dcc  add x0,x0,#0x50
  005e6dd0  bl 0x002c318c
  005e6dd4  ldr x8,[sp, #0x10]
  005e6dd8  ldr x8,[x8, #0x28]
  005e6ddc  ldur x9,[x29, #-0x28]
  005e6de0  cmp x8,x9
  005e6de4  b.ne 0x006ef56c
  005e6de8  add x0,sp,#0x1, LSL #12
  005e6dec  add x0,x0,#0x50
  005e6df0  bl 0x006ef570
  005e6df4  b 0x006eda04
  005e6df8  adrp x0,0x987000
  005e6dfc  add x0,x0,#0x938
  005e6e00  bl 0x008508d4
  005e6e04  cbz w0,0x006e6588
  005e6e08  bl 0x006fedf0
  005e6e0c  adrp x0,0x988000
  005e6e10  add x0,x0,#0xd8
  005e6e14  bl 0x00361b38
  005e6e18  adrp x8,0x987000
  005e6e1c  add x8,x8,#0x930
  005e6e20  str x0,[x8], #0x8
  005e6e24  mov x0,x8
  005e6e28  bl 0x00850a04
  005e6e2c  mov w25,#0xd40
  005e6e30  movk w25,#0x3, LSL #16
  005e6e34  b 0x006e6588
  005e6e38  ldr x8,[sp, #0x10]
  005e6e3c  ldr x8,[x8, #0x28]
  005e6e40  ldur x9,[x29, #-0x28]
  005e6e44  cmp x8,x9
  005e6e48  b.ne 0x006ef56c
  005e6e4c  add x0,sp,#0x1, LSL #12
  005e6e50  mov w25,#0xd40
  005e6e54  mov x24,x27
  005e6e58  add x0,x0,#0x50
  005e6e5c  movk w25,#0x3, LSL #16
  005e6e60  bl 0x002e4a70
  005e6e68  ldr x8,[sp, #0x10]
  005e6e6c  ldr x8,[x8, #0x28]
  005e6e70  ldur x9,[x29, #-0x28]
  005e6e74  cmp x8,x9
  005e6e78  b.ne 0x006ef56c
  005e6e7c  add x0,sp,#0x1, LSL #12
  005e6e80  mov w25,#0xd40
  005e6e84  mov x24,x27
  005e6e88  add x0,x0,#0x50
  005e6e8c  movk w25,#0x3, LSL #16
  005e6e90  bl 0x002e4b14
  005e6e98  adrp x0,0x987000
  005e6e9c  add x0,x0,#0x950
  005e6ea0  bl 0x008508d4
  005e6ea4  cbz w0,0x006e682c
  005e6ea8  bl 0x006fee74
  005e6eac  adrp x0,0x988000
  005e6eb0  add x0,x0,#0x118
  005e6eb4  bl 0x006fef00
  005e6eb8  adrp x8,0x987000
  005e6ebc  add x8,x8,#0x948
  005e6ec0  str x0,[x8], #0x8
  005e6ec4  mov x0,x8
  005e6ec8  bl 0x00850a04
  005e6ecc  mov w25,#0xd40
  005e6ed0  mov x27,x24
  005e6ed4  movk w25,#0x3, LSL #16
  005e6ed8  b 0x006e682c
  005e6edc  adrp x0,0x987000
  005e6ee0  add x0,x0,#0x968
  005e6ee4  bl 0x008508d4
  005e6ee8  cbz w0,0x006e6850
  005e6eec  bl 0x006fef58
  005e6ef0  adrp x8,0x987000
  005e6ef4  ldrb w8,[x8, #0x2f2]
  005e6ef8  cbz w8,0x006e6f28
  005e6efc  adrp x10,0x987000
  005e6f00  add x10,x10,#0x2f0
  005e6f04  mov w11,#0x47
  005e6f08  ldrb w8,[x10]
  005e6f0c  ldrb w9,[x10, #0x1]
  005e6f10  strb wzr,[x10, #0x2]
  005e6f14  eor w8,w8,w11
  005e6f18  mov w11,#0x91
  005e6f1c  eor w9,w9,w11
  005e6f20  strb w8,[x10]
  005e6f24  strb w9,[x10, #0x1]
  005e6f28  adrp x8,0x987000
  005e6f2c  add x8,x8,#0x2f0
  005e6f30  add x0,x8,#0x678
  005e6f34  str x8,[x8, #0x670]
  005e6f38  bl 0x00850a04
  005e6f3c  mov w25,#0xd40
  005e6f40  mov x27,x24
  005e6f44  movk w25,#0x3, LSL #16
  005e6f48  b 0x006e6850
  005e6f4c  adrp x0,0x987000
  005e6f50  add x0,x0,#0xf88
  005e6f54  bl 0x008508d4
  005e6f58  cbz w0,0x006e6a6c
  005e6f5c  bl 0x0070b3e0
  005e6f60  adrp x19,0x988000
  005e6f64  add x19,x19,#0x46e
  005e6f68  mov x0,x19
  005e6f6c  bl 0x006fa668
  005e6f70  adrp x0,0x987000
  005e6f74  add x0,x0,#0xf80
  005e6f78  str x19,[x0], #0x8
  005e6f7c  bl 0x00850a04
  005e6f80  mov w25,#0xd40
  005e6f84  movk w25,#0x3, LSL #16
  005e6f88  b 0x006e6a6c
  005e6f8c  adrp x0,0x987000
  005e6f90  add x0,x0,#0xfa0
  005e6f94  bl 0x008508d4
  005e6f98  cbz w0,0x006e6a9c
  005e6f9c  bl 0x0070b4c4
  005e6fa0  adrp x20,0x988000
  005e6fa4  add x20,x20,#0x602
  005e6fa8  mov x0,x20
  005e6fac  bl 0x006fa8e8
  005e6fb0  adrp x0,0x987000
  005e6fb4  add x0,x0,#0xf98
  005e6fb8  str x20,[x0], #0x8
  005e6fbc  bl 0x00850a04
  005e6fc0  mov w25,#0xd40
  005e6fc4  movk w25,#0x3, LSL #16
  005e6fc8  b 0x006e6a9c
  005e6fcc  adrp x0,0x987000
  005e6fd0  add x0,x0,#0xfe8
  005e6fd4  bl 0x008508d4
  005e6fd8  cbz w0,0x006e6b04
  005e6fdc  bl 0x0070b9b0
  005e6fe0  adrp x19,0x988000
  005e6fe4  add x19,x19,#0x491
  005e6fe8  mov x0,x19
  005e6fec  bl 0x006fa668
  005e6ff0  adrp x0,0x987000
  005e6ff4  add x0,x0,#0xfe0
  005e6ff8  str x19,[x0], #0x8
  005e6ffc  bl 0x00850a04
  005e7000  mov w25,#0xd40
  005e7004  movk w25,#0x3, LSL #16
  005e7008  b 0x006e6b04
  005e7830  add x20,x20,#0x18
  005e7834  mov x27,x23
  005e7838  cmp x20,x24
  005e783c  b.eq 0x006e4c48
  005e7840  ldr x21,[sp, #0xd8]
  005e7844  mov w8,#0x4e21
  005e7848  add x21,x21,#0x1
  005e784c  cmp x21,x8
  005e7850  b.cs 0x006ece7c
  005e7854  lsl x23,x21,#0xb
  005e7858  cmp x27,x23
  005e785c  b.cs 0x006e7890
  005e7860  sub x19,x23,x27
  005e7864  adrp x0,0x985000
  005e7868  add x0,x0,#0xc48
  005e786c  mov x1,x19
  005e7870  mov w2,#0x8000000
  005e7874  bl 0x006bdc10
  005e7878  adrp x0,0x985000
  005e787c  add x0,x0,#0xc50
  005e7880  mov x1,x19
  005e7884  mov w2,#0x4000000
  005e7888  bl 0x006bdc10
  005e788c  b 0x006e78b4
  005e7890  sub x19,x23,x27
  005e7894  adrp x1,0x985000
  005e7898  add x1,x1,#0xc48
  005e789c  mov x0,x19
  005e78a0  bl 0x0086d350
  005e78a4  mov x0,x19
  005e78a8  adrp x1,0x985000
  005e78ac  add x1,x1,#0xc50
  005e78b0  bl 0x0086d350
  005e78b4  ldr x1,[sp, #0x98]
  005e78b8  sub x8,x29,#0x40
  005e78bc  mov x0,x20
  005e78c0  bl 0x00823c84
  005e78c4  sub x8,x29,#0xd0
  005e78c8  ldrb w8,[x8, #0x90]
  005e78cc  tbnz w8,#0x0,0x006e78e4
  005e78d0  ldur q0,[x29, #-0x40]
  005e78d4  ldur x8,[x29, #-0x30]
  005e78d8  str q0,[sp, #0x7d0]
  005e78dc  str x8,[sp, #0x7e0]
  005e78e0  b 0x006e78f0
  005e78e4  ldp x2,x1,[x29, #-0x38]
  005e78e8  add x0,sp,#0x7d0
  005e78ec  bl 0x002f188c
  005e78f0  ldrb w8,[sp, #0x7d0]
  005e78f4  tbnz w8,#0x0,0x006e790c
  005e78f8  ldr q0,[sp, #0x7d0]
  005e78fc  ldr x8,[sp, #0x7e0]
  005e7900  str q0,[sp, #0x1050]
  005e7904  str x8,[sp, #0x1060]
  005e7908  b 0x006e7920
  005e790c  ldr x1,[sp, #0x7e0]
  005e7910  ldr x2,[sp, #0x7d8]
  005e7914  add x0,sp,#0x1, LSL #12
  005e7918  add x0,x0,#0x50
  005e791c  bl 0x002f188c
  005e7920  add x0,sp,#0x1, LSL #12
  005e7924  sub x8,x29,#0xd0
  005e7928  mov w1,wzr
  005e792c  add x0,x0,#0x50
  005e7930  bl 0x007274b0
  005e7934  add x8,sp,#0x51
  005e7938  ldrb w8,[x8, #0xfff]
  005e793c  tbnz w8,#0x0,0x006e7968
  005e7940  ldrb w8,[sp, #0x7d0]
  005e7944  tbnz w8,#0x0,0x006e7978
  005e7948  sub x8,x29,#0xd0
  005e794c  ldrb w8,[x8, #0x90]
  005e7950  tbnz w8,#0x0,0x006e798c
  005e7954  adrp x8,0x987000
  005e7958  add x8,x8,#0x880
  005e795c  ldarb w8,[x8]
  005e7960  tbnz w8,#0x0,0x006e79a4
  005e7964  b 0x006e7e78
  005e7968  ldr x0,[sp, #0x1060]
  005e796c  bl 0x0086ac1c
  005e7970  ldrb w8,[sp, #0x7d0]
  005e7974  tbz w8,#0x0,0x006e7948
  005e7978  ldr x0,[sp, #0x7e0]
  005e797c  bl 0x0086ac1c
  005e7980  sub x8,x29,#0xd0
  005e7984  ldrb w8,[x8, #0x90]
  005e7988  tbz w8,#0x0,0x006e7954
  005e798c  ldur x0,[x29, #-0x30]
  005e7990  bl 0x0086ac1c
  005e7994  adrp x8,0x987000
  005e7998  add x8,x8,#0x880
  005e799c  ldarb w8,[x8]
  005e79a0  tbz w8,#0x0,0x006e7e78
  005e79a4  adrp x8,0x987000
  005e79a8  ldr x3,[x8, #0x878]
  005e79ac  sub x0,x29,#0xd0
  005e79b0  mov x1,xzr
  005e79b4  mov w2,#0x6
  005e79b8  bl 0x00826168
  005e79bc  cbnz w0,0x006e79d0
  005e79c0  sub x0,x29,#0xd0
  005e79c4  mov x1,xzr
  005e79c8  mov w2,#0x6
  005e79cc  bl 0x00825f70
  005e79d0  adrp x8,0x987000
  005e79d4  add x8,x8,#0x8a0
  005e79d8  ldarb w8,[x8]
  005e79dc  tbz w8,#0x0,0x006e7eb0
  005e79e0  adrp x8,0x987000
  005e79e4  ldr x3,[x8, #0x898]
  005e79e8  sub x0,x29,#0xd0
  005e79ec  mov x1,xzr
  005e79f0  mov w2,#0x8
  005e79f4  bl 0x00826168
  005e79f8  cbnz w0,0x006e7a0c
  005e79fc  sub x0,x29,#0xd0
  005e7a00  mov x1,xzr
  005e7a04  mov w2,#0x8
  005e7a08  bl 0x00825f70
  005e7a0c  add x0,sp,#0x1, LSL #12
  005e7a10  sub x1,x29,#0xd0
  005e7a14  add x0,x0,#0x50
  005e7a18  bl 0x006efaf4
  005e7a1c  add x1,sp,#0x1, LSL #12
  005e7a20  add x0,sp,#0x760
  005e7a24  add x1,x1,#0x50
  005e7a28  bl 0x006f23a4
  005e7a2c  add x8,sp,#0x51
  005e7a30  ldrb w8,[x8, #0xfff]
  005e7a34  tbz w8,#0x0,0x006e7a40
  005e7a38  ldr x0,[sp, #0x1060]
  005e7a3c  bl 0x0086ac1c
  005e7a40  add x0,sp,#0x7d0
  005e7a44  sub x1,x29,#0xd0
  005e7a48  bl 0x006efaf4
  005e7a4c  ldr x25,[sp, #0xb8]
  005e7a50  ldr x8,[sp, #0x248]
  005e7a54  str x21,[sp, #0xd8]
  005e7a58  mov x21,x25
  005e7a5c  cbz x8,0x006e7b1c
  005e7a60  ldrb w9,[sp, #0x7d0]
  005e7a64  ldr x11,[sp, #0x7d8]
  005e7a68  ldr x12,[sp, #0x7e0]
  005e7a6c  lsr x10,x9,#0x1
  005e7a70  tst w9,#0x1
  005e7a74  ldr x9,[sp, #0x90]
  005e7a78  csel x27,x10,x11,eq
  005e7a7c  csel x19,x9,x12,eq
  005e7a80  b 0x006e7a90
  005e7a84  ldr x8,[x25]
  005e7a88  mov x21,x25
  005e7a8c  cbz x8,0x006e7b1c
  005e7a90  mov x25,x8
  005e7a94  ldrb w8,[x8, #0x20]
  005e7a98  mov x0,x19
  005e7a9c  ldp x9,x11,[x25, #0x28]
  005e7aa0  lsr x10,x8,#0x1
  005e7aa4  tst w8,#0x1
  005e7aa8  add x8,x25,#0x21
  005e7aac  csel x28,x10,x9,eq
  005e7ab0  csel x21,x8,x11,eq
  005e7ab4  cmp x28,x27
  005e7ab8  mov x1,x21
  005e7abc  csel x22,x28,x27,cc
  005e7ac0  mov x2,x22
  005e7ac4  bl 0x00871500
  005e7ac8  cmp x27,x28
  005e7acc  cset w8,cc
  005e7ad0  cmp w0,#0x0
  005e7ad4  cset w9,lt
  005e7ad8  csel w8,w8,w9,eq
  005e7adc  cmp w8,#0x1
  005e7ae0  b.eq 0x006e7a84
  005e7ae4  mov x0,x21
  005e7ae8  mov x1,x19
  005e7aec  mov x2,x22
  005e7af0  bl 0x00871500
  005e7af4  cmp x28,x27
  005e7af8  cset w8,cc
  005e7afc  cmp w0,#0x0
  005e7b00  cset w9,lt
  005e7b04  csel w8,w8,w9,eq
  005e7b08  cmp w8,#0x1
  005e7b0c  b.ne 0x006e7c74
  005e7b10  ldr x8,[x25, #0x8]
  005e7b14  cbnz x8,0x006e7a90
  005e7b18  add x21,x25,#0x8
  005e7b1c  mov w0,#0x50
  005e7b20  bl 0x0086ab34
  005e7b24  ldr q0,[sp, #0x7d0]
  005e7b28  ldr x8,[sp, #0x7e0]
  005e7b2c  mov x22,x0
  005e7b30  str xzr,[sp, #0x7e0]
  005e7b34  mov x10,x0
  005e7b38  str q0,[x0, #0x20]
  005e7b3c  str xzr,[sp, #0x7d0]
  005e7b40  str xzr,[sp, #0x7d8]
  005e7b44  stp x8,xzr,[x0, #0x30]
  005e7b48  stp xzr,xzr,[x0, #0x40]
  005e7b4c  stp xzr,xzr,[x0]
  005e7b50  str x25,[x0, #0x10]
  005e7b54  mov w25,#0xd40
  005e7b58  str x0,[x21]
  005e7b5c  movk w25,#0x3, LSL #16
  005e7b60  ldr x8,[sp, #0x240]
  005e7b64  ldr x8,[x8]
  005e7b68  cbz x8,0x006e7b74
  005e7b6c  str x8,[sp, #0x240]
  005e7b70  ldr x10,[x21]
  005e7b74  ldr x11,[sp, #0x248]
  005e7b78  cmp x10,x11
  005e7b7c  cset w8,eq
  005e7b80  strb w8,[x10, #0x18]
  005e7b84  b.ne 0x006e7bac
  005e7b88  b 0x006e7d28
  005e7b8c  cmp x8,x11
  005e7b90  mov w10,#0x1
  005e7b94  strb w10,[x9, #0x18]
  005e7b98  cset w9,eq
  005e7b9c  strb w9,[x8, #0x18]
  005e7ba0  strb w10,[x12]
  005e7ba4  mov x10,x8
  005e7ba8  b.eq 0x006e7d28
  005e7bac  ldr x9,[x10, #0x10]
  005e7bb0  ldrb w8,[x9, #0x18]
  005e7bb4  cbnz w8,0x006e7d28
  005e7bb8  ldr x8,[x9, #0x10]
  005e7bbc  ldr x12,[x8]
  005e7bc0  cmp x12,x9
  005e7bc4  b.eq 0x006e7bd8
  005e7bc8  cbz x12,0x006e7c9c
  005e7bcc  ldrb w13,[x12, #0x18]!
  005e7bd0  cbz w13,0x006e7b8c
  005e7bd4  b 0x006e7c9c
  005e7bd8  ldr x12,[x8, #0x8]
  005e7bdc  cbz x12,0x006e7be8
  005e7be0  ldrb w13,[x12, #0x18]!
  005e7be4  cbz w13,0x006e7b8c
  005e7be8  ldr x11,[x9]
  005e7bec  cmp x11,x10
  005e7bf0  b.eq 0x006e7e58
  005e7bf4  ldr x10,[x9, #0x8]
  005e7bf8  mov x11,x9
  005e7bfc  ldr x12,[x10]
  005e7c00  str x12,[x9, #0x8]
  005e7c04  cbz x12,0x006e7c14
  005e7c08  str x9,[x12, #0x10]
  005e7c0c  ldr x8,[x9, #0x10]
  005e7c10  ldr x11,[x8]
  005e7c14  add x12,x8,#0x8
  005e7c18  cmp x11,x9
  005e7c1c  str x8,[x10, #0x10]
  005e7c20  csel x8,x8,x12,eq
  005e7c24  str x10,[x8]
  005e7c28  str x9,[x10]
  005e7c2c  str x10,[x9, #0x10]
  005e7c30  ldr x8,[x10, #0x10]
  005e7c34  ldr x9,[x8]
  005e7c38  mov w11,#0x1
  005e7c3c  strb w11,[x10, #0x18]
  005e7c40  strb wzr,[x8, #0x18]
  005e7c44  ldr x10,[x9, #0x8]
  005e7c48  str x10,[x8]
  005e7c4c  cbz x10,0x006e7c54
  005e7c50  str x8,[x10, #0x10]
  005e7c54  ldr x10,[x8, #0x10]
  005e7c58  str x10,[x9, #0x10]
  005e7c5c  ldr x11,[x10]
  005e7c60  cmp x11,x8
  005e7c64  cset w11,ne
  005e7c68  str x9,[x10, w11, UXTW #0x3]
  005e7c6c  str x8,[x9, #0x8]
  005e7c70  b 0x006e7d24
  005e7c74  mov x22,x25
  005e7c78  mov w25,#0xd40
  005e7c7c  movk w25,#0x3, LSL #16
  005e7c80  ldrb w8,[x20]
  005e7c84  tbz w8,#0x0,0x006e7d3c
  005e7c88  ldp x2,x1,[x20, #0x8]
  005e7c8c  add x0,sp,#0x1, LSL #12
  005e7c90  add x0,x0,#0x50
  005e7c94  bl 0x002f188c
  005e7c98  b 0x006e7d4c
  005e7c9c  ldr x11,[x9]
  005e7ca0  cmp x11,x10
  005e7ca4  b.eq 0x006e7cb0
  005e7ca8  mov x10,x9
  005e7cac  b 0x006e7ce8
  005e7cb0  ldr x11,[x10, #0x8]
  005e7cb4  str x11,[x9]
  005e7cb8  cbz x11,0x006e7cc4
  005e7cbc  str x9,[x11, #0x10]
  005e7cc0  ldr x8,[x9, #0x10]
  005e7cc4  str x8,[x10, #0x10]
  005e7cc8  mov x11,x8
  005e7ccc  ldr x12,[x11], #0x8
  005e7cd0  cmp x12,x9
  005e7cd4  csel x8,x8,x11,eq
  005e7cd8  str x10,[x8]
  005e7cdc  str x9,[x10, #0x8]
  005e7ce0  str x10,[x9, #0x10]
  005e7ce4  ldr x8,[x10, #0x10]
  005e7ce8  mov w9,#0x1
  005e7cec  strb w9,[x10, #0x18]
  005e7cf0  ldr x9,[x8, #0x8]
  005e7cf4  strb wzr,[x8, #0x18]
  005e7cf8  ldr x10,[x9]
  005e7cfc  str x10,[x8, #0x8]
  005e7d00  cbz x10,0x006e7d08
  005e7d04  str x8,[x10, #0x10]
  005e7d08  ldr x10,[x8, #0x10]
  005e7d0c  str x10,[x9, #0x10]
  005e7d10  ldr x11,[x10]
  005e7d14  cmp x11,x8
  005e7d18  cset w11,ne
  005e7d1c  str x9,[x10, w11, UXTW #0x3]
  005e7d20  str x8,[x9]
  005e7d24  str x9,[x8, #0x10]
  005e7d28  ldr x8,[sp, #0x250]
  005e7d2c  add x8,x8,#0x1
  005e7d30  str x8,[sp, #0x250]
  005e7d34  ldrb w8,[x20]
  005e7d38  tbnz w8,#0x0,0x006e7c88
  005e7d3c  ldr x8,[x20, #0x10]
  005e7d40  ldr q0,[x20]
  005e7d44  str x8,[sp, #0x1060]
  005e7d48  str q0,[sp, #0x1050]
  005e7d4c  add x8,sp,#0x1, LSL #12
  005e7d50  add x19,sp,#0x1, LSL #12
  005e7d54  add x8,x8,#0x50
  005e7d58  add x19,x19,#0x50
  005e7d5c  stp xzr,xzr,[x8, #0x18]
  005e7d60  stur xzr,[x8, #0x28]
  005e7d64  mov x0,x20
  005e7d68  mov x1,xzr
  005e7d6c  bl 0x0085023c
  005e7d70  sub x8,x29,#0xd0
  005e7d74  str x0,[sp, #0x1080]
  005e7d78  ldrb w8,[x8]
  005e7d7c  str wzr,[sp, #0x1088]
  005e7d80  tbnz w8,#0x0,0x006e7da0
  005e7d84  ldur q0,[x29, #-0xd0]
  005e7d88  ldur x8,[x29, #-0xc0]
  005e7d8c  add x9,sp,#0x1, LSL #12
  005e7d90  add x9,x9,#0x50
  005e7d94  stur q0,[x9, #0x40]
  005e7d98  stur x8,[x9, #0x50]
  005e7d9c  b 0x006e7dac
  005e7da0  ldp x2,x1,[x29, #-0xc8]
  005e7da4  add x0,x19,#0x40
  005e7da8  bl 0x002f188c
  005e7dac  str xzr,[sp, #0x10a8]
  005e7db0  add x1,sp,#0x1, LSL #12
  005e7db4  add x0,x22,#0x38
  005e7db8  add x1,x1,#0x50
  005e7dbc  bl 0x006f2608
  005e7dc0  add x8,sp,#0x1, LSL #12
  005e7dc4  add x8,x8,#0x50
  005e7dc8  ldrb w8,[x8, #0x40]
  005e7dcc  tbnz w8,#0x0,0x006e7e00
  005e7dd0  add x8,sp,#0x69
  005e7dd4  ldrb w8,[x8, #0xfff]
  005e7dd8  tbnz w8,#0x0,0x006e7e14
  005e7ddc  add x8,sp,#0x51
  005e7de0  ldrb w8,[x8, #0xfff]
  005e7de4  tbnz w8,#0x0,0x006e7e28
  005e7de8  ldrb w8,[sp, #0x7d0]
  005e7dec  tbnz w8,#0x0,0x006e7e38
  005e7df0  sub x8,x29,#0xd0
  005e7df4  ldrb w8,[x8]
  005e7df8  tbz w8,#0x0,0x006e7830
  005e7dfc  b 0x006e7e4c
  005e7e00  ldr x0,[sp, #0x10a0]
  005e7e04  bl 0x0086ac1c
  005e7e08  add x8,sp,#0x69
  005e7e0c  ldrb w8,[x8, #0xfff]
  005e7e10  tbz w8,#0x0,0x006e7ddc
  005e7e14  ldr x0,[sp, #0x1078]
  005e7e18  bl 0x0086ac1c
  005e7e1c  add x8,sp,#0x51
  005e7e20  ldrb w8,[x8, #0xfff]
  005e7e24  tbz w8,#0x0,0x006e7de8
  005e7e28  ldr x0,[sp, #0x1060]
  005e7e2c  bl 0x0086ac1c
  005e7e30  ldrb w8,[sp, #0x7d0]
  005e7e34  tbz w8,#0x0,0x006e7df0
  005e7e38  ldr x0,[sp, #0x7e0]
  005e7e3c  bl 0x0086ac1c
  005e7e40  sub x8,x29,#0xd0
  005e7e44  ldrb w8,[x8]
  005e7e48  tbz w8,#0x0,0x006e7830
  005e7e4c  ldur x0,[x29, #-0xc0]
  005e7e50  bl 0x0086ac1c
  005e7e54  b 0x006e7830
  005e7e58  mov x10,x9
  005e7e5c  mov w11,#0x1
  005e7e60  strb w11,[x9, #0x18]
  005e7e64  strb wzr,[x8, #0x18]
  005e7e68  ldr x10,[x9, #0x8]
  005e7e6c  str x10,[x8]
  005e7e70  cbnz x10,0x006e7c50
  005e7e74  b 0x006e7c54
  005e7e78  adrp x0,0x987000
  005e7e7c  add x0,x0,#0x880
  005e7e80  bl 0x008508d4
  005e7e84  cbz w0,0x006e79a4
  005e7e88  bl 0x006fe34c
  005e7e8c  adrp x0,0x987000
  005e7e90  add x0,x0,#0x888
  005e7e94  bl 0x006fe3cc
  005e7e98  adrp x8,0x987000
  005e7e9c  add x8,x8,#0x878
  005e7ea0  str x0,[x8], #0x8
  005e7ea4  mov x0,x8
  005e7ea8  bl 0x00850a04
  005e7eac  b 0x006e79a4
  005e7eb0  adrp x0,0x987000
  005e7eb4  add x0,x0,#0x8a0
  005e7eb8  bl 0x008508d4
  005e7ebc  cbz w0,0x006e79e0
  005e7ec0  bl 0x006fe438
  005e7ec4  adrp x0,0x988000
  005e7ec8  add x0,x0,#0xb8
  005e7ecc  bl 0x006fe4bc
  005e7ed0  adrp x8,0x987000
  005e7ed4  add x8,x8,#0x898
  005e7ed8  str x0,[x8], #0x8
  005e7edc  mov x0,x8
  005e7ee0  bl 0x00850a04
  005e7ee4  b 0x006e79e0
  005e7ee8  ldr x19,[sp, #0x6b0]
  005e7eec  cbz x19,0x006e7f34
  005e7ef0  ldr x8,[sp, #0x6b8]
  005e7ef4  mov x0,x19
  005e7ef8  cmp x8,x19
  005e7efc  b.eq 0x006e7f2c
  005e7f00  mov x20,x8
  005e7f04  b 0x006e7f14
  005e7f08  cmp x20,x19
  005e7f0c  mov x8,x20
  005e7f10  b.eq 0x006e7f28
  005e7f14  ldrb w9,[x20, #-0x18]!
  005e7f18  tbz w9,#0x0,0x006e7f08
  005e7f1c  ldur x0,[x8, #-0x8]
  005e7f20  bl 0x0086ac1c
  005e7f24  b 0x006e7f08
  005e7f28  ldr x0,[sp, #0x6b0]
  005e7f2c  str x19,[sp, #0x6b8]
  005e7f30  bl 0x0086ac1c
  005e7f34  ldr x19,[sp, #0x718]
  005e7f38  cbz x19,0x006e7f80
  005e7f3c  ldr x8,[sp, #0x720]
  005e7f40  mov x0,x19
  005e7f44  cmp x8,x19
  005e7f48  b.eq 0x006e7f78
  005e7f4c  mov x20,x8
  005e7f50  b 0x006e7f60
  005e7f54  cmp x20,x19
  005e7f58  mov x8,x20
  005e7f5c  b.eq 0x006e7f74
  005e7f60  ldrb w9,[x20, #-0x18]!
  005e7f64  tbz w9,#0x0,0x006e7f54
  005e7f68  ldur x0,[x8, #-0x8]
  005e7f6c  bl 0x0086ac1c
  005e7f70  b 0x006e7f54
  005e7f74  ldr x0,[sp, #0x718]
  005e7f78  str x19,[sp, #0x720]
  005e7f7c  bl 0x0086ac1c
  005e7f80  ldr x19,[sp, #0x730]
  005e7f84  cbz x19,0x006e3d00
  005e7f88  ldr x8,[sp, #0x738]
  005e7f8c  mov x0,x19
  005e7f90  cmp x8,x19
  005e7f94  b.eq 0x006e3cf8
  005e7f98  mov x20,x8
  005e7f9c  b 0x006e7fac
  005e7fa0  cmp x20,x19
  005e7fa4  mov x8,x20
  005e7fa8  b.eq 0x006e3cf4
  005e7fac  ldrb w9,[x20, #-0x18]!
  005e7fb0  tbz w9,#0x0,0x006e7fa0
  005e7fb4  ldur x0,[x8, #-0x8]
  005e7fb8  bl 0x0086ac1c
  005e7fbc  b 0x006e7fa0
  005e7fc0  ldr x10,[sp, #0xf8]
  005e7fc4  sub x9,x9,#0x1
  005e7fc8  ldrb w12,[x10], #0x1
  005e7fcc  subs x9,x9,#0x1
  005e7fd0  ldrb w13,[x1], #0x1
  005e7fd4  cset w11,cs
  005e7fd8  cmp w12,w13
  005e7fdc  cset w20,eq
  005e7fe0  b.ne 0x006e3db4
  005e7fe4  tbnz w11,#0x0,0x006e7fc8
  005e7fe8  b 0x006e3db4
  005e8054  mov x27,xzr
  005e8058  ldr x8,[sp, #0x70]
  005e805c  str x27,[sp, #0x108]
  005e8060  ldrb w8,[x8, #0xd0]
  005e8064  cbz w8,0x006e8514
  005e8068  ldr x8,[sp, #0x70]
  005e806c  stp xzr,xzr,[x29, #-0xc8]
  005e8070  ldp x20,x21,[x8, #0xd8]
  005e8074  sub x8,x29,#0xd0
  005e8078  add x19,x8,#0x8
  005e807c  stur x19,[x29, #-0xd0]
  005e8080  cmp x20,x21
  005e8084  b.eq 0x006e81ac
  005e8088  add x8,sp,#0x7d0
  005e808c  mov w23,#0x8
  005e8090  orr x22,x8,#0x1
  005e8094  b 0x006e80a4
  005e8098  add x20,x20,#0x18
  005e809c  cmp x20,x21
  005e80a0  b.eq 0x006e81ac
  005e80a4  ldrb w8,[x20]
  005e80a8  tbnz w8,#0x0,0x006e80c0
  005e80ac  ldr x8,[x20, #0x10]
  005e80b0  ldr q0,[x20]
  005e80b4  str x8,[sp, #0x1060]
  005e80b8  str q0,[sp, #0x1050]
  005e80bc  b 0x006e80d0
  005e80c0  ldp x2,x1,[x20, #0x8]
  005e80c4  add x0,sp,#0x1, LSL #12
  005e80c8  add x0,x0,#0x50
  005e80cc  bl 0x002f188c
  005e80d0  add x0,sp,#0x1, LSL #12
  005e80d4  add x8,sp,#0x7d0
  005e80d8  mov w1,wzr
  005e80dc  add x0,x0,#0x50
  005e80e0  bl 0x007274b0
  005e80e4  add x8,sp,#0x51
  005e80e8  ldrb w8,[x8, #0xfff]
  005e80ec  tbz w8,#0x0,0x006e80f8
  005e80f0  ldr x0,[sp, #0x1060]
  005e80f4  bl 0x0086ac1c
  005e80f8  ldrb w8,[sp, #0x7d0]
  005e80fc  ldr x9,[sp, #0x7d8]
  005e8100  add x11,sp,#0x1, LSL #12
  005e8104  add x11,x11,#0x50
  005e8108  lsr x10,x8,#0x1
  005e810c  tst w8,#0x1
  005e8110  csel x9,x10,x9,eq
  005e8114  add x10,sp,#0x51
  005e8118  strb w23,[x10, #0xfff]
  005e811c  mov w10,#0x6d2e
  005e8120  cmp x9,#0x4
  005e8124  movk w10,#0x646f, LSL #16
  005e8128  stur w10,[x11, #0x1]
  005e812c  b.cs 0x006e813c
  005e8130  mov w24,wzr
  005e8134  tbnz w8,#0x0,0x006e8160
  005e8138  b 0x006e8168
  005e813c  ldr x10,[sp, #0x7e0]
  005e8140  tst w8,#0x1
  005e8144  csel x10,x22,x10,eq
  005e8148  add x9,x10,x9
  005e814c  ldur w10,[x11, #0x1]
  005e8150  ldur w9,[x9, #-0x4]
  005e8154  cmp w9,w10
  005e8158  cset w24,eq
  005e815c  tbz w8,#0x0,0x006e8168
  005e8160  ldr x0,[sp, #0x7e0]
  005e8164  bl 0x0086ac1c
  005e8168  cbz w24,0x006e8098
  005e816c  add x0,sp,#0x1, LSL #12
  005e8170  mov x1,x20
  005e8174  add x0,x0,#0x50
  005e8178  bl 0x006efaf4
  005e817c  add x1,sp,#0x1, LSL #12
  005e8180  add x2,sp,#0x1, LSL #12
  005e8184  sub x0,x29,#0xd0
  005e8188  add x1,x1,#0x50
  005e818c  add x2,x2,#0x50
  005e8190  bl 0x003c8558
  005e8194  add x8,sp,#0x51
  005e8198  ldrb w8,[x8, #0xfff]
  005e819c  tbz w8,#0x0,0x006e8098
  005e81a0  ldr x0,[sp, #0x1060]
  005e81a4  bl 0x0086ac1c
  005e81a8  b 0x006e8098
  005e81ac  ldr x20,[sp, #0x240]
  005e81b0  ldr x8,[sp, #0xb8]
  005e81b4  cmp x20,x8
  005e81b8  b.ne 0x006e8224
  005e81bc  ldur x1,[x29, #-0xd0]
  005e81c0  add x0,sp,#0x288
  005e81c4  mov x2,x19
  005e81c8  bl 0x005fca6c
  005e81cc  ldr x19,[sp, #0x228]
  005e81d0  cmp x19,x26
  005e81d4  b.eq 0x006e8508
  005e81d8  add x8,sp,#0x1, LSL #12
  005e81dc  add x8,x8,#0x50
  005e81e0  orr x21,x8,#0x1
  005e81e4  b 0x006e8360
  005e81e8  ldr x8,[sp, #0x250]
  005e81ec  ldr x0,[sp, #0x248]
  005e81f0  mov x1,x20
  005e81f4  sub x8,x8,#0x1
  005e81f8  str x8,[sp, #0x250]
  005e81fc  bl 0x0036f124
  005e8200  add x0,x20,#0x20
  005e8204  bl 0x006fe550
  005e8208  mov x0,x20
  005e820c  bl 0x0086ac1c
  005e8210  ldr x27,[sp, #0x108]
  005e8214  ldr x8,[sp, #0xb8]
  005e8218  mov x20,x21
  005e821c  cmp x21,x8
  005e8220  b.eq 0x006e81bc
  005e8224  ldur x24,[x29, #-0xc8]
  005e8228  cbz x24,0x006e82d4
  005e822c  ldrb w8,[x20, #0x20]
  005e8230  ldp x10,x11,[x20, #0x28]
  005e8234  lsr x9,x8,#0x1
  005e8238  tst w8,#0x1
  005e823c  add x8,x20,#0x21
  005e8240  csel x21,x8,x11,eq
  005e8244  csel x25,x9,x10,eq
  005e8248  b 0x006e8254
  005e824c  ldr x24,[x24]
  005e8250  cbz x24,0x006e82d4
  005e8254  ldrb w8,[x24, #0x20]
  005e8258  ldp x9,x11,[x24, #0x28]
  005e825c  mov x0,x21
  005e8260  lsr x10,x8,#0x1
  005e8264  tst w8,#0x1
  005e8268  add x8,x24,#0x21
  005e826c  csel x22,x8,x11,eq
  005e8270  csel x27,x10,x9,eq
  005e8274  mov x1,x22
  005e8278  cmp x27,x25
  005e827c  csel x23,x27,x25,cc
  005e8280  mov x2,x23
  005e8284  bl 0x00871500
  005e8288  cmp x25,x27
  005e828c  cset w8,cc
  005e8290  cmp w0,#0x0
  005e8294  cset w9,lt
  005e8298  csel w8,w8,w9,eq
  005e829c  tbnz w8,#0x0,0x006e824c
  005e82a0  mov x0,x22
  005e82a4  mov x1,x21
  005e82a8  mov x2,x23
  005e82ac  bl 0x00871500
  005e82b0  cmp x27,x25
  005e82b4  cset w8,cc
  005e82b8  cmp w0,#0x0
  005e82bc  cset w9,lt
  005e82c0  csel w8,w8,w9,eq
  005e82c4  cmp w8,#0x1
  005e82c8  b.ne 0x006e8318
  005e82cc  add x24,x24,#0x8
  005e82d0  b 0x006e824c
  005e82d4  ldr x8,[x20, #0x8]
  005e82d8  mov x9,x20
  005e82dc  cbz x8,0x006e82f0
  005e82e0  mov x21,x8
  005e82e4  ldr x8,[x8]
  005e82e8  cbnz x8,0x006e82e0
  005e82ec  b 0x006e8304
  005e82f0  ldr x21,[x9, #0x10]
  005e82f4  ldr x8,[x21]
  005e82f8  cmp x8,x9
  005e82fc  mov x9,x21
  005e8300  b.ne 0x006e82f0
  005e8304  ldr x8,[sp, #0x240]
  005e8308  cmp x8,x20
  005e830c  b.ne 0x006e81e8
  005e8310  str x21,[sp, #0x240]
  005e8314  b 0x006e81e8
  005e8318  ldr x8,[x20, #0x8]
  005e831c  ldr x27,[sp, #0x108]
  005e8320  cbz x8,0x006e8334
  005e8324  mov x21,x8
  005e8328  ldr x8,[x8]
  005e832c  cbnz x8,0x006e8324
  005e8330  b 0x006e8214
  005e8334  ldr x21,[x20, #0x10]
  005e8338  ldr x8,[x21]
  005e833c  cmp x8,x20
  005e8340  mov x20,x21
  005e8344  b.ne 0x006e8334
  005e8348  b 0x006e8214
  005e834c  mov x0,x19
  005e8350  bl 0x0086ac1c
  005e8354  cmp x20,x26
  005e8358  mov x19,x20
  005e835c  b.eq 0x006e8508
  005e8360  ldr x8,[sp, #0x70]
  005e8364  ldp x22,x24,[x8, #0xd8]
  005e8368  add x0,sp,#0x1, LSL #12
  005e836c  add x1,x19,#0x20
  005e8370  add x0,x0,#0x50
  005e8374  bl 0x006efaf4
  005e8378  add x8,sp,#0x51
  005e837c  cmp x22,x24
  005e8380  ldrb w23,[x8, #0xfff]
  005e8384  b.eq 0x006e840c
  005e8388  lsr x8,x23,#0x1
  005e838c  ldr x9,[sp, #0x1058]
  005e8390  ldr x10,[sp, #0x1060]
  005e8394  tst w23,#0x1
  005e8398  csel x25,x8,x9,eq
  005e839c  csel x20,x21,x10,eq
  005e83a0  b 0x006e83c0
  005e83a4  ldr x0,[x22, #0x10]
  005e83a8  mov x1,x20
  005e83ac  bl 0x00871500
  005e83b0  cbz w0,0x006e840c
  005e83b4  add x22,x22,#0x18
  005e83b8  cmp x22,x24
  005e83bc  b.eq 0x006e84f4
  005e83c0  ldrb w9,[x22]
  005e83c4  ldr x2,[x22, #0x8]
  005e83c8  lsr x8,x9,#0x1
  005e83cc  tst w9,#0x1
  005e83d0  csel x10,x8,x2,eq
  005e83d4  cmp x10,x25
  005e83d8  b.ne 0x006e83b4
  005e83dc  tbnz w9,#0x0,0x006e83a4
  005e83e0  cmp w9,#0x2
  005e83e4  b.cc 0x006e840c
  005e83e8  mov x9,xzr
  005e83ec  add x10,x22,x9
  005e83f0  ldrb w11,[x20, x9]
  005e83f4  ldrb w10,[x10, #0x1]
  005e83f8  cmp w10,w11
  005e83fc  b.ne 0x006e83b4
  005e8400  add x9,x9,#0x1
  005e8404  cmp x8,x9
  005e8408  b.ne 0x006e83ec
  005e840c  ldr x8,[sp, #0x70]
  005e8410  ldr x20,[x8, #0xe0]
  005e8414  tbz w23,#0x0,0x006e8420
  005e8418  ldr x0,[sp, #0x1060]
  005e841c  bl 0x0086ac1c
  005e8420  ldr x8,[x19, #0x8]
  005e8424  cmp x22,x20
  005e8428  b.eq 0x006e8458
  005e842c  cbz x8,0x006e8440
  005e8430  mov x20,x8
  005e8434  ldr x8,[x8]
  005e8438  cbnz x8,0x006e8430
  005e843c  b 0x006e8354
  005e8440  ldr x20,[x19, #0x10]
  005e8444  ldr x8,[x20]
  005e8448  cmp x8,x19
  005e844c  mov x19,x20
  005e8450  b.ne 0x006e8440
  005e8454  b 0x006e8354
  005e8458  mov x9,x19
  005e845c  cbz x8,0x006e8470
  005e8460  mov x20,x8
  005e8464  ldr x8,[x8]
  005e8468  cbnz x8,0x006e8460
  005e846c  b 0x006e8484
  005e8470  ldr x20,[x9, #0x10]
  005e8474  ldr x8,[x20]
  005e8478  cmp x8,x9
  005e847c  mov x9,x20
  005e8480  b.ne 0x006e8470
  005e8484  ldr x8,[sp, #0x228]
  005e8488  cmp x8,x19
  005e848c  b.ne 0x006e8494
  005e8490  str x20,[sp, #0x228]
  005e8494  ldr x8,[sp, #0x238]
  005e8498  ldr x0,[sp, #0x230]
  005e849c  mov x1,x19
  005e84a0  sub x8,x8,#0x1
  005e84a4  str x8,[sp, #0x238]
  005e84a8  bl 0x0036f124
  005e84ac  ldrb w8,[x19, #0x50]
  005e84b0  tbnz w8,#0x0,0x006e84c8
  005e84b4  ldrb w8,[x19, #0x38]
  005e84b8  tbnz w8,#0x0,0x006e84d8
  005e84bc  ldurb w8,[x19, #0x20]
  005e84c0  tbz w8,#0x0,0x006e834c
  005e84c4  b 0x006e84e8
  005e84c8  ldr x0,[x19, #0x60]
  005e84cc  bl 0x0086ac1c
  005e84d0  ldrb w8,[x19, #0x38]
  005e84d4  tbz w8,#0x0,0x006e84bc
  005e84d8  ldr x0,[x19, #0x48]
  005e84dc  bl 0x0086ac1c
  005e84e0  ldurb w8,[x19, #0x20]
  005e84e4  tbz w8,#0x0,0x006e834c
  005e84e8  ldr x0,[x19, #0x30]
  005e84ec  bl 0x0086ac1c
  005e84f0  b 0x006e834c
  005e84f4  mov x22,x24
  005e84f8  ldr x8,[sp, #0x70]
  005e84fc  ldr x20,[x8, #0xe0]
  005e8500  tbnz w23,#0x0,0x006e8418
  005e8504  b 0x006e8420
  005e8508  ldur x1,[x29, #-0xc8]
  005e850c  sub x0,x29,#0xd0
  005e8510  bl 0x003234a8
  005e8514  ldr x19,[sp, #0x240]
  005e8518  ldr x8,[sp, #0xb8]
  005e851c  cmp x19,x8
  005e8520  b.ne 0x006e87fc
  005e8524  ldr x19,[sp, #0x288]
  005e8528  ldr x8,[sp, #0x68]
  005e852c  cmp x19,x8
  005e8530  b.ne 0x006e8934
  005e8534  ldr x8,[sp, #0x70]
  005e8538  ldrb w8,[x8, #0xd0]
  005e853c  cbnz w8,0x006e8774
  005e8540  stp xzr,xzr,[x29, #-0xd0]
  005e8544  adrp x1,0x172000
  005e8548  add x1,x1,#0x41e
  005e854c  sub x0,x29,#0xd0
  005e8550  bl 0x00450ae8
  005e8554  mov w8,#0x5
  005e8558  sub x9,x29,#0xd0
  005e855c  stp xzr,xzr,[x29, #-0xc0]
  005e8560  strb w8,[x9, #0x18]
  005e8564  mov w8,#0x1
  005e8568  stp x8,xzr,[x29, #-0xb0]
  005e856c  add x0,sp,#0x1, LSL #12
  005e8570  sub x1,x29,#0xd0
  005e8574  mov w2,#0x2
  005e8578  add x0,x0,#0x50
  005e857c  mov w3,#0x1
  005e8580  mov w4,#0x2
  005e8584  add x19,sp,#0x1, LSL #12
  005e8588  add x19,x19,#0x50
  005e858c  bl 0x003733d0
  005e8590  add x19,x19,#0x18
  005e8594  str xzr,[sp, #0x1060]
  005e8598  str xzr,[sp, #0x7d8]
  005e859c  str xzr,[sp, #0x7d0]
  005e85a0  adrp x1,0x16d000
  005e85a4  add x1,x1,#0xa93
  005e85a8  add x0,sp,#0x7d0
  005e85ac  add x21,sp,#0x7d0
  005e85b0  bl 0x004511c8
  005e85b4  str xzr,[sp, #0x7e0]
  005e85b8  ldr x0,[sp, #0x60]
  005e85bc  add x8,sp,#0x760
  005e85c0  bl 0x00779164
  005e85c4  mov w8,#0x3
  005e85c8  stp xzr,xzr,[x21, #0x18]
  005e85cc  strb w8,[sp, #0x7e8]
  005e85d0  mov w0,#0x18
  005e85d4  bl 0x0086ab34
  005e85d8  ldr q0,[sp, #0x760]
  005e85dc  ldr x8,[sp, #0x770]
  005e85e0  str xzr,[sp, #0x770]
  005e85e4  str xzr,[sp, #0x760]
  005e85e8  str q0,[x0]
  005e85ec  str x8,[x0, #0x10]
  005e85f0  str xzr,[sp, #0x768]
  005e85f4  str x0,[sp, #0x7f0]
  005e85f8  str xzr,[sp, #0x7f8]
  005e85fc  add x1,sp,#0x7d0
  005e8600  mov x0,x19
  005e8604  mov w2,#0x2
  005e8608  mov w3,#0x1
  005e860c  mov w4,#0x2
  005e8610  bl 0x003733d0
  005e8614  add x8,sp,#0x1, LSL #12
  005e8618  str xzr,[sp, #0x1078]
  005e861c  add x8,x8,#0x50
  005e8620  str xzr,[sp, #0x798]
  005e8624  add x19,x8,#0x30
  005e8628  str xzr,[sp, #0x790]
  005e862c  adrp x1,0x176000
  005e8630  add x1,x1,#0x560
  005e8634  add x0,sp,#0x790
  005e8638  add x22,sp,#0x790
  005e863c  bl 0x00450bc4
  005e8640  ldr x21,[sp, #0x288]
  005e8644  mov w8,#0x2
  005e8648  str xzr,[sp, #0x7a8]
  005e864c  str xzr,[sp, #0x7a0]
  005e8650  str xzr,[sp, #0x7b0]
  005e8654  strb w8,[sp, #0x7a8]
  005e8658  mov w0,#0x18
  005e865c  bl 0x0086ab34
  005e8660  ldr x2,[sp, #0x68]
  005e8664  mov x1,x21
  005e8668  mov x20,x0
  005e866c  bl 0x0070bd3c
  005e8670  str x20,[sp, #0x7b0]
  005e8674  str xzr,[sp, #0x7b8]
  005e8678  add x1,sp,#0x790
  005e867c  mov x0,x19
  005e8680  mov w2,#0x2
  005e8684  mov w3,#0x1
  005e8688  mov w4,#0x2
  005e868c  bl 0x003733d0
  005e8690  str xzr,[sp, #0x1090]
  005e8694  add x1,sp,#0x1, LSL #12
  005e8698  add x0,sp,#0x730
  005e869c  mov w2,#0x3
  005e86a0  add x1,x1,#0x50
  005e86a4  mov w3,#0x1
  005e86a8  mov w4,#0x2
  005e86ac  bl 0x003733d0
  005e86b0  add x0,sp,#0x2a0
  005e86b4  add x1,sp,#0x730
  005e86b8  add x20,sp,#0x730
  005e86bc  bl 0x006f2ba0
  005e86c0  ldrb w1,[sp, #0x730]
  005e86c4  add x0,x20,#0x8
  005e86c8  bl 0x00366678
  005e86cc  add x8,sp,#0x81
  005e86d0  add x19,sp,#0x1, LSL #12
  005e86d4  ldrb w1,[x8, #0xfff]
  005e86d8  add x19,x19,#0x50
  005e86dc  add x0,x19,#0x38
  005e86e0  bl 0x00366678
  005e86e4  add x8,sp,#0x69
  005e86e8  ldrb w1,[x8, #0xfff]
  005e86ec  add x0,x19,#0x20
  005e86f0  bl 0x00366678
  005e86f4  add x8,sp,#0x51
  005e86f8  ldrb w1,[x8, #0xfff]
  005e86fc  add x8,sp,#0x1, LSL #12
  005e8700  add x8,x8,#0x50
  005e8704  add x0,x8,#0x8
  005e8708  bl 0x00366678
  005e870c  ldrb w1,[sp, #0x7a8]
  005e8710  add x19,sp,#0x790
  005e8714  add x0,x19,#0x20
  005e8718  bl 0x00366678
  005e871c  ldrb w1,[sp, #0x790]
  005e8720  add x0,x19,#0x8
  005e8724  bl 0x00366678
  005e8728  ldrb w1,[sp, #0x7e8]
  005e872c  add x19,sp,#0x7d0
  005e8730  add x0,x19,#0x20
  005e8734  bl 0x00366678
  005e8738  ldrb w1,[sp, #0x7d0]
  005e873c  add x0,x19,#0x8
  005e8740  bl 0x00366678
  005e8744  ldrb w8,[sp, #0x760]
  005e8748  tbz w8,#0x0,0x006e8754
  005e874c  ldr x0,[sp, #0x770]
  005e8750  bl 0x0086ac1c
  005e8754  sub x20,x29,#0xd0
  005e8758  sub x19,x29,#0xd0
  005e875c  ldrb w1,[x20, #0x18]
  005e8760  add x0,x19,#0x20
  005e8764  bl 0x00366678
  005e8768  ldrb w1,[x20]
  005e876c  add x0,x19,#0x8
  005e8770  bl 0x00366678
  005e8774  adrp x8,0x987000
  005e8778  add x8,x8,#0xa40
  005e877c  ldarb w8,[x8]
  005e8780  tbz w8,#0x0,0x006ed34c
  005e8784  adrp x8,0x987000
  005e8788  ldr x20,[x8, #0xa38]
  005e878c  mov x0,x20
  005e8790  bl 0x008714a0
  005e8794  cmn x0,#0x10
  005e8798  b.cs 0x006ed388
  005e879c  mov x19,x0
  005e87a0  cmp x0,#0x17
  005e87a4  b.cs 0x006e8a7c
  005e87a8  lsl w8,w19,#0x1
  005e87ac  sub x9,x29,#0xd0
  005e87b0  sub x10,x29,#0xd0
  005e87b4  orr x21,x9,#0x1
  005e87b8  strb w8,[x10]
  005e87bc  cbnz x19,0x006e8a9c
  005e87c0  b 0x006e8aac
  005e87c4  ldr x8,[sp, #0x250]
  005e87c8  ldr x0,[sp, #0x248]
  005e87cc  mov x1,x19
  005e87d0  sub x8,x8,#0x1
  005e87d4  str x8,[sp, #0x250]
  005e87d8  bl 0x0036f124
  005e87dc  add x0,x19,#0x20
  005e87e0  bl 0x006fe550
  005e87e4  mov x0,x19
  005e87e8  bl 0x0086ac1c
  005e87ec  ldr x8,[sp, #0xb8]
  005e87f0  mov x19,x20
  005e87f4  cmp x20,x8
  005e87f8  b.eq 0x006e8524
  005e87fc  ldr x23,[sp, #0x2d8]
  005e8800  cbz x23,0x006e88ec
  005e8804  ldrb w8,[x19, #0x20]
  005e8808  ldp x10,x11,[x19, #0x28]
  005e880c  lsr x9,x8,#0x1
  005e8810  tst w8,#0x1
  005e8814  add x8,x19,#0x21
  005e8818  csel x20,x8,x11,eq
  005e881c  csel x24,x9,x10,eq
  005e8820  b 0x006e8830
  005e8824  add x23,x23,#0x8
  005e8828  ldr x23,[x23]
  005e882c  cbz x23,0x006e88ec
  005e8830  ldrb w8,[x23, #0x20]
  005e8834  ldp x9,x11,[x23, #0x28]
  005e8838  mov x0,x20
  005e883c  lsr x10,x8,#0x1
  005e8840  tst w8,#0x1
  005e8844  add x8,x23,#0x21
  005e8848  csel x21,x8,x11,eq
  005e884c  csel x25,x10,x9,eq
  005e8850  mov x1,x21
  005e8854  cmp x25,x24
  005e8858  csel x22,x25,x24,cc
  005e885c  mov x2,x22
  005e8860  bl 0x00871500
  005e8864  cmp x24,x25
  005e8868  cset w8,cc
  005e886c  cmp w0,#0x0
  005e8870  cset w9,lt
  005e8874  csel w8,w8,w9,eq
  005e8878  tbnz w8,#0x0,0x006e8828
  005e887c  mov x0,x21
  005e8880  mov x1,x20
  005e8884  mov x2,x22
  005e8888  bl 0x00871500
  005e888c  cmp x25,x24
  005e8890  cset w8,cc
  005e8894  cmp w0,#0x0
  005e8898  cset w9,lt
  005e889c  csel w8,w8,w9,eq
  005e88a0  cmp w8,#0x1
  005e88a4  b.eq 0x006e8824
  005e88a8  ldr x8,[x19, #0x8]
  005e88ac  mov x9,x19
  005e88b0  cbz x8,0x006e88c4
  005e88b4  mov x20,x8
  005e88b8  ldr x8,[x8]
  005e88bc  cbnz x8,0x006e88b4
  005e88c0  b 0x006e88d8
  005e88c4  ldr x20,[x9, #0x10]
  005e88c8  ldr x8,[x20]
  005e88cc  cmp x8,x9
  005e88d0  mov x9,x20
  005e88d4  b.ne 0x006e88c4
  005e88d8  ldr x8,[sp, #0x240]
  005e88dc  cmp x8,x19
  005e88e0  b.ne 0x006e87c4
  005e88e4  str x20,[sp, #0x240]
  005e88e8  b 0x006e87c4
  005e88ec  ldr x8,[x19, #0x8]
  005e88f0  cbz x8,0x006e8904
  005e88f4  mov x20,x8
  005e88f8  ldr x8,[x8]
  005e88fc  cbnz x8,0x006e88f4
  005e8900  b 0x006e87ec
  005e8904  ldr x20,[x19, #0x10]
  005e8908  ldr x8,[x20]
  005e890c  cmp x8,x19
  005e8910  mov x19,x20
  005e8914  b.ne 0x006e8904
  005e8918  b 0x006e87ec
  005e891c  mov x0,x19
  005e8920  bl 0x0086ac1c
  005e8924  ldr x8,[sp, #0x68]
  005e8928  mov x19,x20
  005e892c  cmp x20,x8
  005e8930  b.eq 0x006e8534
  005e8934  ldr x23,[sp, #0x2d8]
  005e8938  cbz x23,0x006e8a4c
  005e893c  ldrb w8,[x19, #0x20]
  005e8940  ldp x10,x11,[x19, #0x28]
  005e8944  lsr x9,x8,#0x1
  005e8948  tst w8,#0x1
  005e894c  add x8,x19,#0x21
  005e8950  csel x20,x8,x11,eq
  005e8954  csel x24,x9,x10,eq
  005e8958  b 0x006e8968
  005e895c  add x23,x23,#0x8
  005e8960  ldr x23,[x23]
  005e8964  cbz x23,0x006e8a4c
  005e8968  ldrb w8,[x23, #0x20]
  005e896c  ldp x9,x11,[x23, #0x28]
  005e8970  mov x0,x20
  005e8974  lsr x10,x8,#0x1
  005e8978  tst w8,#0x1
  005e897c  add x8,x23,#0x21
  005e8980  csel x21,x8,x11,eq
  005e8984  csel x25,x10,x9,eq
  005e8988  mov x1,x21
  005e898c  cmp x25,x24
  005e8990  csel x22,x25,x24,cc
  005e8994  mov x2,x22
  005e8998  bl 0x00871500
  005e899c  cmp x24,x25
  005e89a0  cset w8,cc
  005e89a4  cmp w0,#0x0
  005e89a8  cset w9,lt
  005e89ac  csel w8,w8,w9,eq
  005e89b0  tbnz w8,#0x0,0x006e8960
  005e89b4  mov x0,x21
  005e89b8  mov x1,x20
  005e89bc  mov x2,x22
  005e89c0  bl 0x00871500
  005e89c4  cmp x25,x24
  005e89c8  cset w8,cc
  005e89cc  cmp w0,#0x0
  005e89d0  cset w9,lt
  005e89d4  csel w8,w8,w9,eq
  005e89d8  cmp w8,#0x1
  005e89dc  b.eq 0x006e895c
  005e89e0  ldr x8,[x19, #0x8]
  005e89e4  mov x9,x19
  005e89e8  cbz x8,0x006e89fc
  005e89ec  mov x20,x8
  005e89f0  ldr x8,[x8]
  005e89f4  cbnz x8,0x006e89ec
  005e89f8  b 0x006e8a10
  005e89fc  ldr x20,[x9, #0x10]
  005e8a00  ldr x8,[x20]
  005e8a04  cmp x8,x9
  005e8a08  mov x9,x20
  005e8a0c  b.ne 0x006e89fc
  005e8a10  ldr x8,[sp, #0x288]
  005e8a14  cmp x8,x19
  005e8a18  b.ne 0x006e8a20
  005e8a1c  str x20,[sp, #0x288]
  005e8a20  ldr x8,[sp, #0x298]
  005e8a24  ldr x0,[sp, #0x290]
  005e8a28  mov x1,x19
  005e8a2c  sub x8,x8,#0x1
  005e8a30  str x8,[sp, #0x298]
  005e8a34  bl 0x0036f124
  005e8a38  ldrb w8,[x19, #0x20]
  005e8a3c  tbz w8,#0x0,0x006e891c
  005e8a40  ldr x0,[x19, #0x30]
  005e8a44  bl 0x0086ac1c
  005e8a48  b 0x006e891c
  005e8a4c  ldr x8,[x19, #0x8]
  005e8a50  cbz x8,0x006e8a64
  005e8a54  mov x20,x8
  005e8a58  ldr x8,[x8]
  005e8a5c  cbnz x8,0x006e8a54
  005e8a60  b 0x006e8924
  005e8a64  ldr x20,[x19, #0x10]
  005e8a68  ldr x8,[x20]
  005e8a6c  cmp x8,x19
  005e8a70  mov x19,x20
  005e8a74  b.ne 0x006e8a64
  005e8a78  b 0x006e8924
  005e8a7c  orr x8,x19,#0xf
  005e8a80  add x22,x8,#0x1
  005e8a84  mov x0,x22
  005e8a88  bl 0x0086ab34
  005e8a8c  orr x8,x22,#0x1
  005e8a90  mov x21,x0
  005e8a94  stp x19,x0,[x29, #-0xc8]
  005e8a98  stur x8,[x29, #-0xd0]
  005e8a9c  mov x0,x21
  005e8aa0  mov x1,x20
  005e8aa4  mov x2,x19
  005e8aa8  bl 0x008714b0
  005e8aac  strb wzr,[x21, x19]
  005e8ab0  add x8,sp,#0x1, LSL #12
  005e8ab4  ldr x0,[sp, #0x60]
  005e8ab8  sub x1,x29,#0xd0
  005e8abc  add x8,x8,#0x50
  005e8ac0  bl 0x00779270
  005e8ac4  add x1,sp,#0x1, LSL #12
  005e8ac8  mov w2,#0x4240
  005e8acc  add x0,sp,#0x1c8
  005e8ad0  add x1,x1,#0x50
  005e8ad4  movk w2,#0xf, LSL #16
  005e8ad8  bl 0x006f30a8
  005e8adc  add x8,sp,#0x51
  005e8ae0  ldrb w8,[x8, #0xfff]
  005e8ae4  tbz w8,#0x0,0x006e8af0
  005e8ae8  ldr x0,[sp, #0x1060]
  005e8aec  bl 0x0086ac1c
  005e8af0  sub x8,x29,#0xd0
  005e8af4  ldrb w8,[x8]
  005e8af8  tbz w8,#0x0,0x006e8b04
  005e8afc  ldur x0,[x29, #-0xc0]
  005e8b00  bl 0x0086ac1c
  005e8b04  ldr x21,[sp, #0x228]
  005e8b08  add x8,sp,#0x1c8
  005e8b0c  add x9,sp,#0x2d0
  005e8b10  stp x8,x9,[sp, #0x1b0]
  005e8b14  add x8,sp,#0x300
  005e8b18  cmp x21,x26
  005e8b1c  str x8,[sp, #0x1c0]
  005e8b20  b.eq 0x006e8d8c
  005e8b24  sub x8,x29,#0xd0
  005e8b28  mov w23,#0x632e
  005e8b2c  mov w22,#0x8
  005e8b30  orr x20,x8,#0x1
  005e8b34  movk w23,#0x736c, LSL #16
  005e8b38  b 0x006e8b48
  005e8b3c  cmp x8,x26
  005e8b40  mov x21,x8
  005e8b44  b.eq 0x006e8d8c
  005e8b48  mov x8,x21
  005e8b4c  ldrb w9,[x8, #0x20]!
  005e8b50  tbnz w9,#0x0,0x006e8b68
  005e8b54  ldr q0,[x8]
  005e8b58  ldr x8,[x8, #0x10]
  005e8b5c  str q0,[sp, #0x1050]
  005e8b60  str x8,[sp, #0x1060]
  005e8b64  b 0x006e8b78
  005e8b68  ldp x2,x1,[x21, #0x28]
  005e8b6c  add x0,sp,#0x1, LSL #12
  005e8b70  add x0,x0,#0x50
  005e8b74  bl 0x002f188c
  005e8b78  add x0,sp,#0x1, LSL #12
  005e8b7c  sub x8,x29,#0xd0
  005e8b80  mov w1,wzr
  005e8b84  add x0,x0,#0x50
  005e8b88  bl 0x007274b0
  005e8b8c  add x8,sp,#0x51
  005e8b90  ldrb w8,[x8, #0xfff]
  005e8b94  tbz w8,#0x0,0x006e8ba0
  005e8b98  ldr x0,[sp, #0x1060]
  005e8b9c  bl 0x0086ac1c
  005e8ba0  sub x8,x29,#0xd0
  005e8ba4  ldur x9,[x29, #-0xc8]
  005e8ba8  add x11,sp,#0x1, LSL #12
  005e8bac  ldrb w8,[x8]
  005e8bb0  add x11,x11,#0x50
  005e8bb4  stur w23,[x11, #0x1]
  005e8bb8  lsr x10,x8,#0x1
  005e8bbc  tst w8,#0x1
  005e8bc0  csel x9,x10,x9,eq
  005e8bc4  add x10,sp,#0x51
  005e8bc8  cmp x9,#0x4
  005e8bcc  strb w22,[x10, #0xfff]
  005e8bd0  b.cs 0x006e8be0
  005e8bd4  mov w19,wzr
  005e8bd8  tbnz w8,#0x0,0x006e8c04
  005e8bdc  b 0x006e8c0c
  005e8be0  ldur x10,[x29, #-0xc0]
  005e8be4  tst w8,#0x1
  005e8be8  csel x10,x20,x10,eq
  005e8bec  add x9,x10,x9
  005e8bf0  ldur w10,[x11, #0x1]
  005e8bf4  ldur w9,[x9, #-0x4]
  005e8bf8  cmp w9,w10
  005e8bfc  cset w19,eq
  005e8c00  tbz w8,#0x0,0x006e8c0c
  005e8c04  ldur x0,[x29, #-0xc0]
  005e8c08  bl 0x0086ac1c
  005e8c0c  cbz w19,0x006e8d5c
  005e8c10  mov x19,x21
  005e8c14  ldrb w8,[x19, #0x50]!
  005e8c18  ldr x9,[x19, #0x8]
  005e8c1c  lsr x10,x8,#0x1
  005e8c20  tst w8,#0x1
  005e8c24  csel x8,x10,x9,eq
  005e8c28  cbz x8,0x006e8c5c
  005e8c2c  sub x1,x19,#0x18
  005e8c30  sub x0,x29,#0xd0
  005e8c34  bl 0x006f0f04
  005e8c38  add x0,sp,#0x1, LSL #12
  005e8c3c  sub x1,x29,#0xd0
  005e8c40  mov x2,x19
  005e8c44  add x0,x0,#0x50
  005e8c48  mov w3,#0x2000000
  005e8c4c  bl 0x006f3be0
  005e8c50  ldur x0,[x29, #-0xd0]
  005e8c54  bl 0x0081e158
  005e8c58  b 0x006e8cb4
  005e8c5c  ldrb w8,[x21, #0x38]
  005e8c60  ldp x10,x9,[x21, #0x40]
  005e8c64  add x12,x21,#0x39
  005e8c68  stp xzr,xzr,[x29, #-0xd0]
  005e8c6c  lsr x11,x8,#0x1
  005e8c70  tst w8,#0x1
  005e8c74  stur xzr,[x29, #-0xc0]
  005e8c78  csel x1,x12,x9,eq
  005e8c7c  csel x8,x11,x10,eq
  005e8c80  sub x0,x29,#0xd0
  005e8c84  add x2,x1,x8
  005e8c88  bl 0x00414fb0
  005e8c8c  add x0,sp,#0x1, LSL #12
  005e8c90  sub x1,x29,#0xd0
  005e8c94  mov w2,#0x2000000
  005e8c98  add x0,x0,#0x50
  005e8c9c  bl 0x006f3808
  005e8ca0  sub x8,x29,#0xd0
  005e8ca4  ldrb w8,[x8]
  005e8ca8  tbz w8,#0x0,0x006e8cb4
  005e8cac  ldur x0,[x29, #-0xc0]
  005e8cb0  bl 0x0086ac1c
  005e8cb4  ldr x8,[sp, #0x70]
  005e8cb8  ldrb w8,[x8, #0xd0]
  005e8cbc  cbz w8,0x006e8d4c
  005e8cc0  add x0,sp,#0x1, LSL #12
  005e8cc4  sub x8,x29,#0xd0
  005e8cc8  add x0,x0,#0x50
  005e8ccc  bl 0x006f40b4
  005e8cd0  ldp x19,x24,[x29, #-0xd0]
  005e8cd4  cmp x19,x24
  005e8cd8  b.eq 0x006e8cf8
  005e8cdc  add x0,sp,#0x1b0
  005e8ce0  mov x1,x19
  005e8ce4  bl 0x006f5998
  005e8ce8  add x19,x19,#0x38
  005e8cec  cmp x19,x24
  005e8cf0  b.ne 0x006e8cdc
  005e8cf4  ldur x19,[x29, #-0xd0]
  005e8cf8  cbz x19,0x006e8d4c
  005e8cfc  ldur x24,[x29, #-0xc8]
  005e8d00  mov x0,x19
  005e8d04  cmp x24,x19
  005e8d08  b.ne 0x006e8d1c
  005e8d0c  b 0x006e8d44
  005e8d10  sub x24,x24,#0x38
  005e8d14  cmp x24,x19
  005e8d18  b.eq 0x006e8d40
  005e8d1c  ldur x0,[x24, #-0x20]
  005e8d20  cbz x0,0x006e8d2c
  005e8d24  stur x0,[x24, #-0x18]
  005e8d28  bl 0x0086ac1c
  005e8d2c  ldurb w8,[x24, #-0x38]
  005e8d30  tbz w8,#0x0,0x006e8d10
  005e8d34  ldur x0,[x24, #-0x28]
  005e8d38  bl 0x0086ac1c
  005e8d3c  b 0x006e8d10
  005e8d40  ldur x0,[x29, #-0xd0]
  005e8d44  stur x19,[x29, #-0xc8]
  005e8d48  bl 0x0086ac1c
  005e8d4c  ldr x0,[sp, #0x1050]
  005e8d50  cbz x0,0x006e8d5c
  005e8d54  str x0,[sp, #0x1058]
  005e8d58  bl 0x0086ac1c
  005e8d5c  ldr x9,[x21, #0x8]
  005e8d60  cbz x9,0x006e8d74
  005e8d64  mov x8,x9
  005e8d68  ldr x9,[x9]
  005e8d6c  cbnz x9,0x006e8d64
  005e8d70  b 0x006e8b3c
  005e8d74  ldr x8,[x21, #0x10]
  005e8d78  ldr x9,[x8]
  005e8d7c  cmp x9,x21
  005e8d80  mov x21,x8
  005e8d84  b.ne 0x006e8d74
  005e8d88  b 0x006e8b3c
  005e8d8c  ldr x8,[sp, #0x250]
  005e8d90  ldr x9,[sp, #0x298]
  005e8d94  orr x8,x8,x9
  005e8d98  cbnz x8,0x006e8de8
  005e8d9c  ldr x0,[sp, #0x300]
  005e8da0  add x1,sp,#0x228
  005e8da4  bl 0x006f5d90
  005e8da8  ldr x19,[sp, #0x70]
  005e8dac  ldrb w8,[x19, #0xd0]
  005e8db0  cbnz w8,0x006e8dc8
  005e8db4  ldr x1,[sp, #0x300]
  005e8db8  ldr x0,[sp, #0x60]
  005e8dbc  add x3,sp,#0x228
  005e8dc0  mov x2,x19
  005e8dc4  bl 0x006f6820
  005e8dc8  mov x0,x19
  005e8dcc  bl 0x00704f28
  005e8dd0  ldr q0,[sp, #0x300]
  005e8dd4  ldr x8,[sp, #0x8]
  005e8dd8  str xzr,[sp, #0x308]
  005e8ddc  str xzr,[sp, #0x300]
  005e8de0  str q0,[x8]
  005e8de4  b 0x006eba90
  005e8de8  adrp x8,0x987000
  005e8dec  add x8,x8,#0xcb0
  005e8df0  ldarb w8,[x8]
  005e8df4  tbz w8,#0x0,0x006ed560
  005e8df8  adrp x8,0x987000
  005e8dfc  ldr x26,[sp, #0xb8]
  005e8e00  stp xzr,xzr,[x29, #-0xc8]
  005e8e04  ldr x1,[x8, #0xca8]
  005e8e08  stur xzr,[x29, #-0xd0]
  005e8e0c  sub x2,x1,#0x1
  005e8e10  ldrb w8,[x2, #0x1]!
  005e8e14  cbnz w8,0x006e8e10
  005e8e18  sub x0,x29,#0xd0
  005e8e1c  bl 0x00414fb0
  005e8e20  add x8,sp,#0x1, LSL #12
  005e8e24  add x0,sp,#0x2b8
  005e8e28  sub x1,x29,#0xd0
  005e8e2c  add x8,x8,#0x50
  005e8e30  bl 0x00633124
  005e8e34  add x1,sp,#0x1, LSL #12
  005e8e38  add x0,sp,#0x1a0
  005e8e3c  add x1,x1,#0x50
  005e8e40  bl 0x006ef888
  005e8e44  add x8,sp,#0x51
  005e8e48  ldrb w8,[x8, #0xfff]
  005e8e4c  tbnz w8,#0x0,0x006e8e70
  005e8e50  sub x8,x29,#0xd0
  005e8e54  ldrb w8,[x8]
  005e8e58  tbnz w8,#0x0,0x006e8e84
  005e8e5c  adrp x8,0x987000
  005e8e60  add x8,x8,#0xcc8
  005e8e64  ldarb w8,[x8]
  005e8e68  tbnz w8,#0x0,0x006e8e9c
  005e8e6c  b 0x006ed59c
  005e8e70  ldr x0,[sp, #0x1060]
  005e8e74  bl 0x0086ac1c
  005e8e78  sub x8,x29,#0xd0
  005e8e7c  ldrb w8,[x8]
  005e8e80  tbz w8,#0x0,0x006e8e5c
  005e8e84  ldur x0,[x29, #-0xc0]
  005e8e88  bl 0x0086ac1c
  005e8e8c  adrp x8,0x987000
  005e8e90  add x8,x8,#0xcc8
  005e8e94  ldarb w8,[x8]
  005e8e98  tbz w8,#0x0,0x006ed59c
  005e8e9c  ldrb w8,[sp, #0x1a0]
  005e8ea0  cmp w8,#0x1
  005e8ea4  b.ne 0x006ed1a4
  005e8ea8  ldr x20,[sp, #0x1a8]
  005e8eac  ldr x22,[x20, #0x8]!
  005e8eb0  cbz x22,0x006e8f00
  005e8eb4  adrp x8,0x987000
  005e8eb8  mov x21,x20
  005e8ebc  ldr x19,[x8, #0xcc0]
  005e8ec0  add x0,x22,#0x20
  005e8ec4  mov x1,x19
  005e8ec8  bl 0x008260e8
  005e8ecc  add x8,x22,#0x8
  005e8ed0  tst w0,#0x80000000
  005e8ed4  csel x8,x22,x8,eq
  005e8ed8  csel x21,x22,x21,eq
  005e8edc  ldr x22,[x8]
  005e8ee0  cbnz x22,0x006e8ec0
  005e8ee4  cmp x21,x20
  005e8ee8  b.eq 0x006e8f00
  005e8eec  add x0,x21,#0x20
  005e8ef0  mov x1,x19
  005e8ef4  bl 0x008260e8
  005e8ef8  cmp w0,#0x0
  005e8efc  csel x20,x20,x21,gt
  005e8f00  ldr x8,[sp, #0x1a8]
  005e8f04  add x8,x8,#0x8
  005e8f08  cmp x20,x8
  005e8f0c  b.eq 0x006ed1a4
  005e8f10  adrp x8,0x987000
  005e8f14  add x8,x8,#0xce8
  005e8f18  ldarb w8,[x8]
  005e8f1c  tbz w8,#0x0,0x006ed5dc
  005e8f20  adrp x8,0x987000
  005e8f24  ldr x8,[x8, #0xce0]
  005e8f28  str x8,[sp, #0x1050]
  005e8f2c  add x1,sp,#0x1, LSL #12
  005e8f30  add x0,sp,#0x1a0
  005e8f34  add x1,x1,#0x50
  005e8f38  bl 0x00532604
  005e8f3c  ldrb w8,[x0]
  005e8f40  cmp w8,#0x2
  005e8f44  b.ne 0x006ed1a4
  005e8f48  add x8,sp,#0x188
  005e8f4c  ldr x19,[sp, #0x288]
  005e8f50  stp xzr,xzr,[sp, #0x190]
  005e8f54  add x9,x8,#0x8
  005e8f58  ldr x8,[sp, #0x68]
  005e8f5c  str x9,[sp, #0xd0]
  005e8f60  cmp x19,x8
  005e8f64  str x9,[sp, #0x188]
  005e8f68  b.ne 0x006e9004
  005e8f6c  ldr x19,[sp, #0x240]
  005e8f70  cmp x19,x26
  005e8f74  b.ne 0x006e9054
  005e8f78  add x8,sp,#0x170
  005e8f7c  stp xzr,xzr,[sp, #0x178]
  005e8f80  add x22,x8,#0x8
  005e8f84  adrp x8,0x987000
  005e8f88  add x8,x8,#0xd20
  005e8f8c  str x22,[sp, #0x170]
  005e8f90  ldarb w8,[x8]
  005e8f94  str x22,[sp, #0xe0]
  005e8f98  tbz w8,#0x0,0x006ed61c
  005e8f9c  adrp x8,0x987000
  005e8fa0  ldr x8,[x8, #0xd18]
  005e8fa4  str x8,[sp, #0x1050]
  005e8fa8  add x1,sp,#0x1, LSL #12
  005e8fac  add x0,sp,#0x1a0
  005e8fb0  add x1,x1,#0x50
  005e8fb4  bl 0x00532604
  005e8fb8  mov x8,#-0x8000000000000000
  005e8fbc  str x0,[sp, #0x790]
  005e8fc0  str xzr,[sp, #0x798]
  005e8fc4  str xzr,[sp, #0x7a0]
  005e8fc8  str x8,[sp, #0x7a8]
  005e8fcc  ldrb w8,[x0]
  005e8fd0  cbz w8,0x006e90b8
  005e8fd4  cmp w8,#0x2
  005e8fd8  b.eq 0x006e90a8
  005e8fdc  cmp w8,#0x1
  005e8fe0  b.ne 0x006e90c4
  005e8fe4  ldr x8,[x0, #0x8]
  005e8fe8  ldr x8,[x8]
  005e8fec  str x8,[sp, #0x798]
  005e8ff0  b 0x006e90c8
  005e8ff4  ldr x9,[sp, #0x68]
  005e8ff8  mov x19,x8
  005e8ffc  cmp x8,x9
  005e9000  b.eq 0x006e8f6c
  005e9004  ldr x1,[sp, #0xd0]
  005e9008  add x0,sp,#0x188
  005e900c  add x2,x19,#0x20
  005e9010  add x3,x19,#0x20
  005e9014  bl 0x00322d64
  005e9018  ldr x9,[x19, #0x8]
  005e901c  cbz x9,0x006e9030
  005e9020  mov x8,x9
  005e9024  ldr x9,[x9]
  005e9028  cbnz x9,0x006e9020
  005e902c  b 0x006e8ff4
  005e9030  ldr x8,[x19, #0x10]
  005e9034  ldr x9,[x8]
  005e9038  cmp x9,x19
  005e903c  mov x19,x8
  005e9040  b.ne 0x006e9030
  005e9044  b 0x006e8ff4
  005e9048  cmp x8,x26
  005e904c  mov x19,x8
  005e9050  b.eq 0x006e8f78
  005e9054  add x0,sp,#0x188
  005e9058  add x1,x19,#0x20
  005e905c  add x2,x19,#0x20
  005e9060  bl 0x003a9e80
  005e9064  ldr x9,[x19, #0x8]
  005e9068  cbz x9,0x006e907c
  005e906c  mov x8,x9
  005e9070  ldr x9,[x9]
  005e9074  cbnz x9,0x006e906c
  005e9078  b 0x006e9048
  005e907c  ldr x8,[x19, #0x10]
  005e9080  ldr x9,[x8]
  005e9084  cmp x9,x19
  005e9088  mov x19,x8
  005e908c  b.ne 0x006e907c
  005e9090  b 0x006e9048
  005e9094  ldr x0,[sp, #0x1060]
  005e9098  bl 0x0086ac1c
  005e909c  ldrb w8,[sp, #0x1f8]
  005e90a0  tbz w8,#0x0,0x006e3b5c
  005e90a4  b 0x006e3b0c
  005e90a8  ldr x8,[x0, #0x8]
  005e90ac  ldr x8,[x8]
  005e90b0  str x8,[sp, #0x7a0]
  005e90b4  b 0x006e90c8
  005e90b8  mov w8,#0x1
  005e90bc  str x8,[sp, #0x7a8]
  005e90c0  b 0x006e90c8
  005e90c4  str xzr,[sp, #0x7a8]
  005e90c8  mov x8,#-0x8000000000000000
  005e90cc  str x0,[sp, #0x760]
  005e90d0  mov w28,#0xd40
  005e90d4  str xzr,[sp, #0x768]
  005e90d8  movk w28,#0x3, LSL #16
  005e90dc  str xzr,[sp, #0x770]
  005e90e0  str x8,[sp, #0x778]
  005e90e4  ldrb w8,[x0]
  005e90e8  cmp w8,#0x2
  005e90ec  b.eq 0x006e9108
  005e90f0  cmp w8,#0x1
  005e90f4  b.ne 0x006e9118
  005e90f8  ldr x8,[x0, #0x8]
  005e90fc  add x8,x8,#0x8
  005e9100  str x8,[sp, #0x768]
  005e9104  b 0x006e9120
  005e9108  ldr x8,[x0, #0x8]
  005e910c  ldr x8,[x8, #0x8]
  005e9110  str x8,[sp, #0x770]
  005e9114  b 0x006e9120
  005e9118  mov w8,#0x1
  005e911c  str x8,[sp, #0x778]
  005e9120  add x8,sp,#0x140
  005e9124  add x9,sp,#0x128
  005e9128  add x10,sp,#0x660
  005e912c  add x19,x8,#0x8
  005e9130  add x8,x9,#0x8
  005e9134  orr x9,x10,#0x1
  005e9138  str x8,[sp, #0xc8]
  005e913c  add x8,sp,#0x648
  005e9140  orr x8,x8,#0x1
  005e9144  stp x8,x9,[sp, #0xf0]
  005e9148  add x8,sp,#0x7d0
  005e914c  orr x8,x8,#0x1
  005e9150  str x8,[sp, #0x100]
  005e9154  sub x8,x29,#0x40
  005e9158  orr x8,x8,#0x1
  005e915c  str x8,[sp, #0xe8]
  005e9160  add x8,sp,#0x700
  005e9164  orr x8,x8,#0x1
  005e9168  str x8,[sp, #0xd8]
  005e916c  b 0x006e917c
  005e9170  ldr x8,[sp, #0x7a0]
  005e9174  add x8,x8,#0x10
  005e9178  str x8,[sp, #0x7a0]
  005e917c  add x0,sp,#0x790
  005e9180  add x1,sp,#0x760
  005e9184  bl 0x003725ac
  005e9188  tbnz w0,#0x0,0x006ea15c
  005e918c  add x0,sp,#0x790
  005e9190  bl 0x003633bc
  005e9194  ldr x10,[sp, #0x60]
  005e9198  mov x23,x0
  005e919c  str xzr,[sp, #0x7d8]
  005e91a0  str xzr,[sp, #0x7d0]
  005e91a4  ldrb w8,[x10]
  005e91a8  ldp x10,x9,[x10, #0x8]
  005e91ac  str xzr,[sp, #0x7e0]
  005e91b0  lsr x11,x8,#0x1
  005e91b4  tst w8,#0x1
  005e91b8  ldr x8,[sp, #0x30]
  005e91bc  csel x1,x8,x9,eq
  005e91c0  csel x8,x11,x10,eq
  005e91c4  add x0,sp,#0x7d0
  005e91c8  add x2,x1,x8
  005e91cc  bl 0x00414fb0
  005e91d0  adrp x8,0x987000
  005e91d4  add x8,x8,#0xd40
  005e91d8  ldarb w8,[x8]
  005e91dc  tbz w8,#0x0,0x006e9df4
  005e91e0  adrp x8,0x987000
  005e91e4  stp xzr,xzr,[sp, #0x148]
  005e91e8  ldr x1,[x8, #0xd38]
  005e91ec  str xzr,[sp, #0x140]
  005e91f0  sub x2,x1,#0x1
  005e91f4  ldrb w8,[x2, #0x1]!
  005e91f8  cbnz w8,0x006e91f4
  005e91fc  add x0,sp,#0x140
  005e9200  bl 0x00414fb0
  005e9204  add x8,sp,#0x158
  005e9208  add x0,sp,#0x7d0
  005e920c  add x1,sp,#0x140
  005e9210  bl 0x00633124
  005e9214  adrp x8,0x987000
  005e9218  add x8,x8,#0xd58
  005e921c  ldarb w8,[x8]
  005e9220  tbz w8,#0x0,0x006e9e38
  005e9224  adrp x8,0x987000
  005e9228  ldr x8,[x8, #0xd50]
  005e922c  str x8,[sp, #0x120]
  005e9230  add x1,sp,#0x120
  005e9234  mov x0,x23
  005e9238  bl 0x00363564
  005e923c  stp xzr,xzr,[sp, #0x128]
  005e9240  str xzr,[sp, #0x138]
  005e9244  add x1,sp,#0x128
  005e9248  bl 0x003657f0
  005e924c  add x0,sp,#0x730
  005e9250  add x1,sp,#0x158
  005e9254  add x2,sp,#0x128
  005e9258  bl 0x006f05f8
  005e925c  ldrb w8,[sp, #0x128]
  005e9260  tbnz w8,#0x0,0x006e930c
  005e9264  ldrb w8,[sp, #0x158]
  005e9268  tbnz w8,#0x0,0x006e931c
  005e926c  ldrb w8,[sp, #0x140]
  005e9270  tbnz w8,#0x0,0x006e932c
  005e9274  ldrb w8,[sp, #0x7d0]
  005e9278  tbz w8,#0x0,0x006e9284
  005e927c  ldr x0,[sp, #0x7e0]
  005e9280  bl 0x0086ac1c
  005e9284  add x8,sp,#0x7d0
  005e9288  add x0,sp,#0x730
  005e928c  mov x1,xzr
  005e9290  bl 0x00850688
  005e9294  ldrb w8,[sp, #0x7d0]
  005e9298  cmp w8,#0x1
  005e929c  b.ne 0x006e9b48
  005e92a0  add x0,sp,#0x730
  005e92a4  mov x1,xzr
  005e92a8  bl 0x0085023c
  005e92ac  adrp x8,0x987000
  005e92b0  add x8,x8,#0xd70
  005e92b4  mov x25,x0
  005e92b8  ldarb w8,[x8]
  005e92bc  tbz w8,#0x0,0x006e9e7c
  005e92c0  adrp x8,0x987000
  005e92c4  ldr x8,[x8, #0xd68]
  005e92c8  str x8,[sp, #0x140]
  005e92cc  add x1,sp,#0x140
  005e92d0  mov x0,x23
  005e92d4  bl 0x00363564
  005e92d8  str xzr,[sp, #0x7d0]
  005e92dc  add x1,sp,#0x7d0
  005e92e0  bl 0x0039f960
  005e92e4  ldr x8,[sp, #0x7d0]
  005e92e8  cmp x25,x8
  005e92ec  b.ne 0x006e9b48
  005e92f0  ldrb w8,[sp, #0x730]
  005e92f4  tbnz w8,#0x0,0x006e9340
  005e92f8  ldr q0,[sp, #0x730]
  005e92fc  ldr x8,[sp, #0x740]
  005e9300  str q0,[sp, #0x7d0]
  005e9304  str x8,[sp, #0x7e0]
  005e9308  b 0x006e9350
  005e930c  ldr x0,[sp, #0x138]
  005e9310  bl 0x0086ac1c
  005e9314  ldrb w8,[sp, #0x158]
  005e9318  tbz w8,#0x0,0x006e926c
  005e931c  ldr x0,[sp, #0x168]
  005e9320  bl 0x0086ac1c
  005e9324  ldrb w8,[sp, #0x140]
  005e9328  tbz w8,#0x0,0x006e9274
  005e932c  ldr x0,[sp, #0x150]
  005e9330  bl 0x0086ac1c
  005e9334  ldrb w8,[sp, #0x7d0]
  005e9338  tbnz w8,#0x0,0x006e927c
  005e933c  b 0x006e9284
  005e9340  ldr x1,[sp, #0x740]
  005e9344  ldr x2,[sp, #0x738]
  005e9348  add x0,sp,#0x7d0
  005e934c  bl 0x002f188c
  005e9350  add x0,sp,#0x120
  005e9354  add x1,sp,#0x7d0
  005e9358  bl 0x006f0f04
  005e935c  ldrb w8,[sp, #0x7d0]
  005e9360  tbz w8,#0x0,0x006e936c
  005e9364  ldr x0,[sp, #0x7e0]
  005e9368  bl 0x0086ac1c
  005e936c  ldr x8,[sp, #0xc8]
  005e9370  ldr x23,[sp, #0x120]
  005e9374  stp xzr,xzr,[x19]
  005e9378  str x19,[sp, #0x140]
  005e937c  stp xzr,xzr,[x8]
  005e9380  str x8,[sp, #0x128]
  005e9384  mov x0,x23
  005e9388  bl 0x0081ee7c
  005e938c  mov x22,xzr
  005e9390  b 0x006e93a4
  005e9394  ldr x23,[sp, #0x120]
  005e9398  add x22,x22,#0x1
  005e939c  mov x0,x23
  005e93a0  bl 0x0081eee4
  005e93a4  cbnz w0,0x006e9b0c
  005e93a8  cmp x22,x28
  005e93ac  b.eq 0x006e9cb4
  005e93b0  movi v0.2D,#0x0
  005e93b4  add x0,sp,#0x1, LSL #12
  005e93b8  mov w1,wzr
  005e93bc  add x0,x0,#0x50
  005e93c0  mov w2,#0x401
  005e93c4  stur xzr,[x29, #-0x50]
  005e93c8  stp q0,q0,[x29, #-0xd0]
  005e93cc  stp q0,q0,[x29, #-0xb0]
  005e93d0  stp q0,q0,[x29, #-0x90]
  005e93d4  stp q0,q0,[x29, #-0x70]
  005e93d8  bl 0x008714d0
  005e93dc  add x2,sp,#0x1, LSL #12
  005e93e0  sub x1,x29,#0xd0
  005e93e4  mov x0,x23
  005e93e8  add x2,x2,#0x50
  005e93ec  mov w3,#0x401
  005e93f0  mov x4,xzr
  005e93f4  mov x5,xzr
  005e93f8  mov x6,xzr
  005e93fc  mov x7,xzr
  005e9400  bl 0x0081e290
  005e9404  cbnz w0,0x006e9cd4
  005e9408  ldur x8,[x29, #-0x90]
  005e940c  cmp x8,#0x401
  005e9410  b.cs 0x006e9cd4
  005e9414  add x0,sp,#0x1, LSL #12
  005e9418  add x0,x0,#0x50
  005e941c  bl 0x008714a0
  005e9420  cmn x0,#0x10
  005e9424  b.cs 0x006e9d2c
  005e9428  mov x23,x0
  005e942c  cmp x0,#0x17
  005e9430  b.cs 0x006e9464
  005e9434  lsl w8,w23,#0x1
  005e9438  ldr x25,[sp, #0xf8]
  005e943c  strb w8,[sp, #0x660]
  005e9440  cbnz x23,0x006e9488
  005e9444  strb wzr,[x25, x23]
  005e9448  ldrb w23,[sp, #0x660]
  005e944c  tbnz w23,#0x0,0x006e94a8
  005e9450  ldr q0,[sp, #0x660]
  005e9454  ldr x8,[sp, #0x670]
  005e9458  str q0,[sp, #0x690]
  005e945c  str x8,[sp, #0x6a0]
  005e9460  b 0x006e94b8
  005e9464  orr x8,x23,#0xf
  005e9468  add x26,x8,#0x1
  005e946c  mov x0,x26
  005e9470  bl 0x0086ab34
  005e9474  orr x8,x26,#0x1
  005e9478  mov x25,x0
  005e947c  str x0,[sp, #0x670]
  005e9480  str x8,[sp, #0x660]
  005e9484  str x23,[sp, #0x668]
  005e9488  add x1,sp,#0x1, LSL #12
  005e948c  mov x0,x25
  005e9490  mov x2,x23
  005e9494  add x1,x1,#0x50
  005e9498  bl 0x008714f0
  005e949c  strb wzr,[x25, x23]
  005e94a0  ldrb w23,[sp, #0x660]
  005e94a4  tbz w23,#0x0,0x006e9450
  005e94a8  ldr x1,[sp, #0x670]
  005e94ac  ldr x2,[sp, #0x668]
  005e94b0  add x0,sp,#0x690
  005e94b4  bl 0x002f188c
  005e94b8  add x8,sp,#0x678
  005e94bc  add x0,sp,#0x690
  005e94c0  mov w1,wzr
  005e94c4  bl 0x007274b0
  005e94c8  ldrb w8,[sp, #0x690]
  005e94cc  tbnz w8,#0x0,0x006e94f4
  005e94d0  ldrb w8,[sp, #0x678]
  005e94d4  ldr x9,[sp, #0x680]
  005e94d8  lsr x10,x8,#0x1
  005e94dc  tst w8,#0x1
  005e94e0  csel x20,x10,x9,eq
  005e94e4  tbnz w8,#0x0,0x006e9514
  005e94e8  tbnz w23,#0x0,0x006e9520
  005e94ec  cbnz x20,0x006e952c
  005e94f0  b 0x006e9394
  005e94f4  ldr x0,[sp, #0x6a0]
  005e94f8  bl 0x0086ac1c
  005e94fc  ldrb w8,[sp, #0x678]
  005e9500  ldr x9,[sp, #0x680]
  005e9504  lsr x10,x8,#0x1
  005e9508  tst w8,#0x1
  005e950c  csel x20,x10,x9,eq
  005e9510  tbz w8,#0x0,0x006e94e8
  005e9514  ldr x0,[sp, #0x688]
  005e9518  bl 0x0086ac1c
  005e951c  tbz w23,#0x0,0x006e94ec
  005e9520  ldr x0,[sp, #0x670]
  005e9524  bl 0x0086ac1c
  005e9528  cbz x20,0x006e9394
  005e952c  add x0,sp,#0x1, LSL #12
  005e9530  add x0,x0,#0x50
  005e9534  bl 0x008714a0
  005e9538  cmn x0,#0x11
  005e953c  b.hi 0x006e9d90
  005e9540  mov x23,x0
  005e9544  cmp x0,#0x17
  005e9548  b.cs 0x006e9580
  005e954c  lsl w8,w23,#0x1
  005e9550  ldr x25,[sp, #0xf0]
  005e9554  strb w8,[sp, #0x648]
  005e9558  cbnz x23,0x006e95a4
  005e955c  strb wzr,[x25, x23]
  005e9560  ldrb w8,[sp, #0x648]
  005e9564  tbnz w8,#0x0,0x006e95c4
  005e9568  add x8,sp,#0x648
  005e956c  ldr q0,[x8]
  005e9570  ldr x8,[sp, #0x658]
  005e9574  str q0,[sp, #0x6b0]
  005e9578  str x8,[sp, #0x6c0]
  005e957c  b 0x006e95d4
  005e9580  orr x8,x23,#0xf
  005e9584  add x26,x8,#0x1
  005e9588  mov x0,x26
  005e958c  bl 0x0086ab34
  005e9590  orr x8,x26,#0x1
  005e9594  mov x25,x0
  005e9598  str x0,[sp, #0x658]
  005e959c  str x8,[sp, #0x648]
  005e95a0  str x23,[sp, #0x650]
  005e95a4  add x1,sp,#0x1, LSL #12
  005e95a8  mov x0,x25
  005e95ac  mov x2,x23
  005e95b0  add x1,x1,#0x50
  005e95b4  bl 0x008714f0
  005e95b8  strb wzr,[x25, x23]
  005e95bc  ldrb w8,[sp, #0x648]
  005e95c0  tbz w8,#0x0,0x006e9568
  005e95c4  ldr x1,[sp, #0x658]
  005e95c8  ldr x2,[sp, #0x650]
  005e95cc  add x0,sp,#0x6b0
  005e95d0  bl 0x002f188c
  005e95d4  sub x8,x29,#0x40
  005e95d8  add x0,sp,#0x6b0
  005e95dc  mov w1,wzr
  005e95e0  bl 0x007274b0
  005e95e4  ldrb w8,[sp, #0x6b0]
  005e95e8  tbz w8,#0x0,0x006e95f4
  005e95ec  ldr x0,[sp, #0x6c0]
  005e95f0  bl 0x0086ac1c
  005e95f4  adrp x8,0x988000
  005e95f8  add x8,x8,#0x30
  005e95fc  ldarb w8,[x8]
  005e9600  tbz w8,#0x0,0x006e9ad0
  005e9604  adrp x8,0x988000
  005e9608  ldr x25,[x8, #0x28]
  005e960c  mov x0,x25
  005e9610  bl 0x008714a0
  005e9614  cmn x0,#0x10
  005e9618  b.cs 0x006e9db4
  005e961c  mov x23,x0
  005e9620  cmp x0,#0x17
  005e9624  b.cs 0x006e963c
  005e9628  lsl w8,w23,#0x1
  005e962c  ldr x26,[sp, #0x100]
  005e9630  strb w8,[sp, #0x7d0]
  005e9634  cbnz x23,0x006e9664
  005e9638  b 0x006e9674
  005e963c  orr x8,x23,#0xf
  005e9640  add x27,x8,#0x1
  005e9644  mov x0,x27
  005e9648  bl 0x0086ab34
  005e964c  orr x8,x27,#0x1
  005e9650  ldr x27,[sp, #0x108]
  005e9654  mov x26,x0
  005e9658  str x0,[sp, #0x7e0]
  005e965c  str x8,[sp, #0x7d0]
  005e9660  str x23,[sp, #0x7d8]
  005e9664  mov x0,x26
  005e9668  mov x1,x25
  005e966c  mov x2,x23
  005e9670  bl 0x008714b0
  005e9674  sub x8,x29,#0xd0
  005e9678  strb wzr,[x26, x23]
  005e967c  ldur x9,[x29, #-0x38]
  005e9680  ldrb w8,[x8, #0x90]
  005e9684  ldrb w21,[sp, #0x7d0]
  005e9688  mov w24,wzr
  005e968c  lsr x10,x8,#0x1
  005e9690  ands w23,w8,#0x1
  005e9694  ldr x8,[sp, #0x7d8]
  005e9698  lsr x11,x21,#0x1
  005e969c  csel x9,x10,x9,eq
  005e96a0  tst w21,#0x1
  005e96a4  csel x2,x11,x8,eq
  005e96a8  subs x8,x9,x2
  005e96ac  b.cc 0x006e96e8
  005e96b0  cmn x2,#0x1
  005e96b4  b.eq 0x006e9dd4
  005e96b8  ldr x9,[sp, #0x7e0]
  005e96bc  ldr x11,[sp, #0x100]
  005e96c0  tst w21,#0x1
  005e96c4  ldur x10,[x29, #-0x30]
  005e96c8  csel x1,x11,x9,eq
  005e96cc  ldr x9,[sp, #0xe8]
  005e96d0  cmp w23,#0x0
  005e96d4  csel x9,x9,x10,eq
  005e96d8  add x0,x9,x8
  005e96dc  bl 0x00871500
  005e96e0  cmp w0,#0x0
  005e96e4  cset w24,eq
  005e96e8  tbz w21,#0x0,0x006e9700
  005e96ec  ldr x0,[sp, #0x7e0]
  005e96f0  bl 0x0086ac1c
  005e96f4  sub x8,x29,#0xd0
  005e96f8  ldrb w8,[x8, #0x90]
  005e96fc  and w23,w8,#0x1
  005e9700  cbz w23,0x006e970c
  005e9704  ldur x0,[x29, #-0x30]
  005e9708  bl 0x0086ac1c
  005e970c  tbz w24,#0x0,0x006e9aac
  005e9710  add x0,sp,#0x700
  005e9714  add x1,sp,#0x648
  005e9718  bl 0x006efaf4
  005e971c  ldr x24,[sp, #0x190]
  005e9720  cbz x24,0x006e9a98
  005e9724  ldrb w8,[sp, #0x700]
  005e9728  ldr x10,[sp, #0x708]
  005e972c  ldr x11,[sp, #0x710]
  005e9730  lsr x9,x8,#0x1
  005e9734  tst w8,#0x1
  005e9738  ldr x8,[sp, #0xd8]
  005e973c  csel x27,x9,x10,eq
  005e9740  csel x23,x8,x11,eq
  005e9744  b 0x006e9750
  005e9748  ldr x24,[x24]
  005e974c  cbz x24,0x006e9a98
  005e9750  ldrb w8,[x24, #0x20]
  005e9754  ldp x9,x11,[x24, #0x28]
  005e9758  mov x0,x23
  005e975c  lsr x10,x8,#0x1
  005e9760  tst w8,#0x1
  005e9764  add x8,x24,#0x21
  005e9768  csel x25,x8,x11,eq
  005e976c  csel x20,x10,x9,eq
  005e9770  mov x1,x25
  005e9774  cmp x20,x27
  005e9778  csel x26,x20,x27,cc
  005e977c  mov x2,x26
  005e9780  bl 0x00871500
  005e9784  cmp x27,x20
  005e9788  cset w8,cc
  005e978c  cmp w0,#0x0
  005e9790  cset w9,lt
  005e9794  csel w8,w8,w9,eq
  005e9798  tbnz w8,#0x0,0x006e9748
  005e979c  mov x0,x25
  005e97a0  mov x1,x23
  005e97a4  mov x2,x26
  005e97a8  bl 0x00871500
  005e97ac  cmp x20,x27
  005e97b0  cset w8,cc
  005e97b4  cmp w0,#0x0
  005e97b8  cset w9,lt
  005e97bc  csel w8,w8,w9,eq
  005e97c0  cmp w8,#0x1
  005e97c4  b.ne 0x006e97d0
  005e97c8  add x24,x24,#0x8
  005e97cc  b 0x006e9748
  005e97d0  ldr x24,[sp, #0x178]
  005e97d4  cbnz x24,0x006e9800
  005e97d8  ldrb w8,[sp, #0x730]
  005e97dc  tbnz w8,#0x0,0x006e987c
  005e97e0  ldr q0,[sp, #0x730]
  005e97e4  ldr x8,[sp, #0x740]
  005e97e8  str q0,[sp, #0x7d0]
  005e97ec  str x8,[sp, #0x7e0]
  005e97f0  b 0x006e988c
  005e97f4  add x24,x24,#0x8
  005e97f8  ldr x24,[x24]
  005e97fc  cbz x24,0x006e97d8
  005e9800  ldrb w8,[x24, #0x20]
  005e9804  ldp x9,x11,[x24, #0x28]
  005e9808  mov x0,x23
  005e980c  lsr x10,x8,#0x1
  005e9810  tst w8,#0x1
  005e9814  add x8,x24,#0x21
  005e9818  csel x25,x8,x11,eq
  005e981c  csel x20,x10,x9,eq
  005e9820  mov x1,x25
  005e9824  cmp x20,x27
  005e9828  csel x26,x20,x27,cc
  005e982c  mov x2,x26
  005e9830  bl 0x00871500
  005e9834  cmp x27,x20
  005e9838  cset w8,cc
  005e983c  cmp w0,#0x0
  005e9840  cset w9,lt
  005e9844  csel w8,w8,w9,eq
  005e9848  tbnz w8,#0x0,0x006e97f8
  005e984c  mov x0,x25
  005e9850  mov x1,x23
  005e9854  mov x2,x26
  005e9858  bl 0x00871500
  005e985c  cmp x20,x27
  005e9860  cset w8,cc
  005e9864  cmp w0,#0x0
  005e9868  cset w9,lt
  005e986c  csel w8,w8,w9,eq
  005e9870  cmp w8,#0x1
  005e9874  b.eq 0x006e97f4
  005e9878  b 0x006e9a98
  005e987c  ldr x1,[sp, #0x740]
  005e9880  ldr x2,[sp, #0x738]
  005e9884  add x0,sp,#0x7d0
  005e9888  bl 0x002f188c
  005e988c  ldrb w8,[sp, #0x648]
  005e9890  tbnz w8,#0x0,0x006e98b0
  005e9894  add x8,sp,#0x648
  005e9898  add x9,sp,#0x7d0
  005e989c  ldr q0,[x8]
  005e98a0  ldr x8,[sp, #0x658]
  005e98a4  stur q0,[x9, #0x18]
  005e98a8  stur x8,[x9, #0x28]
  005e98ac  b 0x006e98c4
  005e98b0  ldr x1,[sp, #0x658]
  005e98b4  ldr x2,[sp, #0x650]
  005e98b8  add x8,sp,#0x7d0
  005e98bc  add x0,x8,#0x18
  005e98c0  bl 0x002f188c
  005e98c4  ldur x9,[x29, #-0x98]
  005e98c8  ldur x10,[x29, #-0xa8]
  005e98cc  mov x25,x19
  005e98d0  ldr x8,[sp, #0x148]
  005e98d4  ldrb w24,[sp, #0x700]
  005e98d8  mov x27,x19
  005e98dc  str x9,[sp, #0x800]
  005e98e0  str w10,[sp, #0x808]
  005e98e4  cbz x8,0x006e99a0
  005e98e8  lsr x9,x24,#0x1
  005e98ec  ldr x10,[sp, #0x708]
  005e98f0  tst w24,#0x1
  005e98f4  ldr x11,[sp, #0x710]
  005e98f8  csel x21,x9,x10,eq
  005e98fc  ldr x9,[sp, #0xd8]
  005e9900  csel x23,x9,x11,eq
  005e9904  b 0x006e9914
  005e9908  ldr x8,[x27]
  005e990c  mov x25,x27
  005e9910  cbz x8,0x006e99a0
  005e9914  mov x27,x8
  005e9918  ldrb w8,[x8, #0x20]
  005e991c  mov x0,x23
  005e9920  ldp x9,x11,[x27, #0x28]
  005e9924  lsr x10,x8,#0x1
  005e9928  tst w8,#0x1
  005e992c  add x8,x27,#0x21
  005e9930  csel x20,x10,x9,eq
  005e9934  csel x25,x8,x11,eq
  005e9938  cmp x20,x21
  005e993c  mov x1,x25
  005e9940  csel x26,x20,x21,cc
  005e9944  mov x2,x26
  005e9948  bl 0x00871500
  005e994c  cmp x21,x20
  005e9950  cset w8,cc
  005e9954  cmp w0,#0x0
  005e9958  cset w9,lt
  005e995c  csel w8,w8,w9,eq
  005e9960  cmp w8,#0x1
  005e9964  b.eq 0x006e9908
  005e9968  mov x0,x25
  005e996c  mov x1,x23
  005e9970  mov x2,x26
  005e9974  bl 0x00871500
  005e9978  cmp x20,x21
  005e997c  cset w8,cc
  005e9980  cmp w0,#0x0
  005e9984  cset w9,lt
  005e9988  csel w8,w8,w9,eq
  005e998c  cmp w8,#0x1
  005e9990  b.ne 0x006e9ac0
  005e9994  ldr x8,[x27, #0x8]
  005e9998  cbnz x8,0x006e9914
  005e999c  add x25,x27,#0x8
  005e99a0  mov w0,#0x78
  005e99a4  bl 0x0086ab34
  005e99a8  mov x23,x0
  005e99ac  str x0,[sp, #0x718]
  005e99b0  str x19,[sp, #0x720]
  005e99b4  strb wzr,[sp, #0x728]
  005e99b8  tbnz w24,#0x0,0x006e99d0
  005e99bc  ldr q0,[sp, #0x700]
  005e99c0  ldr x8,[sp, #0x710]
  005e99c4  stur q0,[x23, #0x20]
  005e99c8  stur x8,[x23, #0x30]
  005e99cc  b 0x006e99e0
  005e99d0  ldr x1,[sp, #0x710]
  005e99d4  ldr x2,[sp, #0x708]
  005e99d8  add x0,x23,#0x20
  005e99dc  bl 0x002f188c
  005e99e0  ldr x8,[sp, #0x7e0]
  005e99e4  add x10,sp,#0x7d0
  005e99e8  ldr q0,[sp, #0x7d0]
  005e99ec  str xzr,[sp, #0x7e0]
  005e99f0  str x8,[x23, #0x48]
  005e99f4  ldur w8,[x10, #0x38]
  005e99f8  stur q0,[x23, #0x38]
  005e99fc  ldur q0,[x10, #0x18]
  005e9a00  str w8,[x23, #0x70]
  005e9a04  ldp x8,x9,[x10, #0x28]
  005e9a08  str xzr,[sp, #0x7d0]
  005e9a0c  str xzr,[sp, #0x7d8]
  005e9a10  str q0,[x23, #0x50]
  005e9a14  stp xzr,xzr,[x10, #0x18]
  005e9a18  stur xzr,[x10, #0x28]
  005e9a1c  stp x8,x9,[x23, #0x60]
  005e9a20  stp xzr,xzr,[x23]
  005e9a24  str x27,[x23, #0x10]
  005e9a28  str x23,[x25]
  005e9a2c  ldr x8,[sp, #0x140]
  005e9a30  ldr x8,[x8]
  005e9a34  cbz x8,0x006e9a40
  005e9a38  str x8,[sp, #0x140]
  005e9a3c  ldr x23,[x25]
  005e9a40  ldr x0,[sp, #0x148]
  005e9a44  mov x1,x23
  005e9a48  bl 0x003232f4
  005e9a4c  ldr x8,[sp, #0x150]
  005e9a50  mov w21,wzr
  005e9a54  add x8,x8,#0x1
  005e9a58  str x8,[sp, #0x150]
  005e9a5c  ldrb w8,[sp, #0x7e8]
  005e9a60  tbz w8,#0x0,0x006e9a6c
  005e9a64  ldr x0,[sp, #0x7f8]
  005e9a68  bl 0x0086ac1c
  005e9a6c  ldrb w8,[sp, #0x7d0]
  005e9a70  tbnz w8,#0x0,0x006e9a7c
  005e9a74  cbnz w21,0x006e9a88
  005e9a78  b 0x006e9a98
  005e9a7c  ldr x0,[sp, #0x7e0]
  005e9a80  bl 0x0086ac1c
  005e9a84  cbz w21,0x006e9a98
  005e9a88  add x0,sp,#0x128
  005e9a8c  add x1,sp,#0x700
  005e9a90  add x2,sp,#0x700
  005e9a94  bl 0x003a9e80
  005e9a98  ldrb w8,[sp, #0x700]
  005e9a9c  tbz w8,#0x0,0x006e9aa8
  005e9aa0  ldr x0,[sp, #0x710]
  005e9aa4  bl 0x0086ac1c
  005e9aa8  ldr x27,[sp, #0x108]
  005e9aac  ldrb w8,[sp, #0x648]
  005e9ab0  tbz w8,#0x0,0x006e9394
  005e9ab4  ldr x0,[sp, #0x658]
  005e9ab8  bl 0x0086ac1c
  005e9abc  b 0x006e9394
  005e9ac0  mov w21,#0x1
  005e9ac4  ldrb w8,[sp, #0x7e8]
  005e9ac8  tbnz w8,#0x0,0x006e9a64
  005e9acc  b 0x006e9a6c
  005e9ad0  adrp x0,0x988000
  005e9ad4  add x0,x0,#0x30
  005e9ad8  bl 0x008508d4
  005e9adc  cbz w0,0x006e9604
  005e9ae0  bl 0x0070c4b0
  005e9ae4  adrp x0,0x987000
  005e9ae8  add x0,x0,#0x3a4
  005e9aec  bl 0x0070c538
  005e9af0  adrp x8,0x988000
  005e9af4  add x8,x8,#0x28
  005e9af8  str x0,[x8], #0x8
  005e9afc  mov x0,x8
  005e9b00  bl 0x00850a04
  005e9b04  ldr x27,[sp, #0x108]
  005e9b08  b 0x006e9604
  005e9b0c  cmn w0,#0x64
  005e9b10  b.ne 0x006e9d34
  005e9b14  ldr x22,[sp, #0x140]
  005e9b18  cmp x22,x19
  005e9b1c  b.ne 0x006e9b98
  005e9b20  ldr x1,[sp, #0x130]
  005e9b24  add x0,sp,#0x128
  005e9b28  bl 0x003234a8
  005e9b2c  ldr x0,[sp, #0x148]
  005e9b30  bl 0x007080b8
  005e9b34  mov x0,x23
  005e9b38  bl 0x0081e158
  005e9b3c  ldr x27,[sp, #0x108]
  005e9b40  ldr x26,[sp, #0xb8]
  005e9b44  ldr x22,[sp, #0xe0]
  005e9b48  ldrb w8,[sp, #0x730]
  005e9b4c  tbz w8,#0x0,0x006e9b58
  005e9b50  ldr x0,[sp, #0x740]
  005e9b54  bl 0x0086ac1c
  005e9b58  ldr x8,[sp, #0x790]
  005e9b5c  ldrb w8,[x8]
  005e9b60  cmp w8,#0x2
  005e9b64  b.eq 0x006e9170
  005e9b68  cmp w8,#0x1
  005e9b6c  b.ne 0x006e9ca4
  005e9b70  ldr x8,[sp, #0x798]
  005e9b74  ldr x10,[x8, #0x8]
  005e9b78  cbz x10,0x006e9c88
  005e9b7c  mov x9,x10
  005e9b80  ldr x10,[x10]
  005e9b84  cbnz x10,0x006e9b7c
  005e9b88  b 0x006e9c9c
  005e9b8c  cmp x8,x19
  005e9b90  mov x22,x8
  005e9b94  b.eq 0x006e9b20
  005e9b98  ldr x24,[sp, #0x130]
  005e9b9c  cbz x24,0x006e9c48
  005e9ba0  ldrb w8,[x22, #0x20]
  005e9ba4  ldp x10,x11,[x22, #0x28]
  005e9ba8  lsr x9,x8,#0x1
  005e9bac  tst w8,#0x1
  005e9bb0  add x8,x22,#0x21
  005e9bb4  csel x25,x8,x11,eq
  005e9bb8  csel x21,x9,x10,eq
  005e9bbc  b 0x006e9bc8
  005e9bc0  ldr x24,[x24]
  005e9bc4  cbz x24,0x006e9c48
  005e9bc8  ldrb w8,[x24, #0x20]
  005e9bcc  ldp x9,x11,[x24, #0x28]
  005e9bd0  mov x0,x25
  005e9bd4  lsr x10,x8,#0x1
  005e9bd8  tst w8,#0x1
  005e9bdc  add x8,x24,#0x21
  005e9be0  csel x26,x8,x11,eq
  005e9be4  csel x20,x10,x9,eq
  005e9be8  mov x1,x26
  005e9bec  cmp x20,x21
  005e9bf0  csel x27,x20,x21,cc
  005e9bf4  mov x2,x27
  005e9bf8  bl 0x00871500
  005e9bfc  cmp x21,x20
  005e9c00  cset w8,cc
  005e9c04  cmp w0,#0x0
  005e9c08  cset w9,lt
  005e9c0c  csel w8,w8,w9,eq
  005e9c10  tbnz w8,#0x0,0x006e9bc0
  005e9c14  mov x0,x26
  005e9c18  mov x1,x25
  005e9c1c  mov x2,x27
  005e9c20  bl 0x00871500
  005e9c24  cmp x20,x21
  005e9c28  cset w8,cc
  005e9c2c  cmp w0,#0x0
  005e9c30  cset w9,lt
  005e9c34  csel w8,w8,w9,eq
  005e9c38  cmp w8,#0x1
  005e9c3c  b.ne 0x006e9c58
  005e9c40  add x24,x24,#0x8
  005e9c44  b 0x006e9bc0
  005e9c48  add x0,sp,#0x170
  005e9c4c  add x1,x22,#0x20
  005e9c50  add x2,x22,#0x20
  005e9c54  bl 0x0070ba94
  005e9c58  ldr x9,[x22, #0x8]
  005e9c5c  cbz x9,0x006e9c70
  005e9c60  mov x8,x9
  005e9c64  ldr x9,[x9]
  005e9c68  cbnz x9,0x006e9c60
  005e9c6c  b 0x006e9b8c
  005e9c70  ldr x8,[x22, #0x10]
  005e9c74  ldr x9,[x8]
  005e9c78  cmp x9,x22
  005e9c7c  mov x22,x8
  005e9c80  b.ne 0x006e9c70
  005e9c84  b 0x006e9b8c
  005e9c88  ldr x9,[x8, #0x10]
  005e9c8c  ldr x10,[x9]
  005e9c90  cmp x10,x8
  005e9c94  mov x8,x9
  005e9c98  b.ne 0x006e9c88
  005e9c9c  str x9,[sp, #0x798]
  005e9ca0  b 0x006e917c
  005e9ca4  ldr x8,[sp, #0x7a8]
  005e9ca8  add x8,x8,#0x1
  005e9cac  str x8,[sp, #0x7a8]
  005e9cb0  b 0x006e917c
  005e9cb4  mov w0,#0x10
  005e9cb8  bl 0x0086ac5c
  005e9cbc  mov x23,x0
  005e9cc0  bl 0x0070c114
  005e9cc4  mov x1,x0
  005e9cc8  mov x0,x23
  005e9ccc  bl 0x008257ac
  005e9cd0  b 0x006e9d50
  005e9cd4  mov w0,#0x10
  005e9cd8  bl 0x0086ac5c
  005e9cdc  mov x23,x0
  005e9ce0  bl 0x0070c1b0
  005e9ce4  mov x1,x0
  005e9ce8  mov x0,x23
  005e9cec  bl 0x008257ac
  005e9cf0  adrp x8,0x878000
  005e9cf4  add x8,x8,#0x728
  005e9cf8  str x8,[x23]
  005e9cfc  ldr x8,[sp, #0x10]
  005e9d00  ldr x8,[x8, #0x28]
  005e9d04  ldur x9,[x29, #-0x28]
  005e9d08  cmp x8,x9
  005e9d0c  b.ne 0x006ef56c
  005e9d10  adrp x2,0x87e000
  005e9d14  mov x0,x23
  005e9d18  adrp x1,0x878000
  005e9d1c  add x1,x1,#0x6e8
  005e9d20  ldr x2,[x2, #0x778]
  005e9d24  bl 0x0086ad7c
  005e9d2c  add x0,sp,#0x660
  005e9d30  b 0x006e9d94
  005e9d34  mov w0,#0x10
  005e9d38  bl 0x0086ac5c
  005e9d3c  mov x23,x0
  005e9d40  bl 0x0070c24c
  005e9d44  mov x1,x0
  005e9d48  mov x0,x23
  005e9d4c  bl 0x008257ac
  005e9d50  adrp x8,0x878000
  005e9d54  add x8,x8,#0x728
  005e9d58  str x8,[x23]
  005e9d5c  ldr x8,[sp, #0x10]
  005e9d60  ldr x8,[x8, #0x28]
  005e9d64  ldur x9,[x29, #-0x28]
  005e9d68  cmp x8,x9
  005e9d6c  b.ne 0x006ef56c
  005e9d70  adrp x2,0x87e000
  005e9d74  mov x0,x23
  005e9d78  adrp x1,0x878000
  005e9d7c  add x1,x1,#0x6e8
  005e9d80  ldr x2,[x2, #0x778]
  005e9d84  ldr x27,[sp, #0x108]
  005e9d88  bl 0x0086ad7c
  005e9d90  add x0,sp,#0x648
  005e9d94  ldr x8,[sp, #0x10]
  005e9d98  ldr x8,[x8, #0x28]
  005e9d9c  ldur x9,[x29, #-0x28]
  005e9da0  cmp x8,x9
  005e9da4  b.ne 0x006ef56c
  005e9da8  ldr x27,[sp, #0x108]
  005e9dac  bl 0x002e4b14
  005e9db4  ldr x8,[sp, #0x10]
  005e9db8  ldr x8,[x8, #0x28]
  005e9dbc  ldur x9,[x29, #-0x28]
  005e9dc0  cmp x8,x9
  005e9dc4  b.ne 0x006ef56c
  005e9dc8  add x0,sp,#0x7d0
  005e9dcc  bl 0x002e4b14
  005e9dd4  ldr x8,[sp, #0x10]
  005e9dd8  ldr x8,[x8, #0x28]
  005e9ddc  ldur x9,[x29, #-0x28]
  005e9de0  cmp x8,x9
  005e9de4  b.ne 0x006ef56c
  005e9de8  sub x0,x29,#0x40
  005e9dec  bl 0x002e4a70
  005e9df4  adrp x0,0x987000
  005e9df8  add x0,x0,#0xd40
  005e9dfc  bl 0x008508d4
  005e9e00  cbz w0,0x006e91e0
  005e9e04  bl 0x00705824
  005e9e08  adrp x0,0x987000
  005e9e0c  add x0,x0,#0x3dc
  005e9e10  bl 0x007058b4
  005e9e14  adrp x8,0x987000
  005e9e18  add x8,x8,#0xd38
  005e9e1c  str x0,[x8], #0x8
  005e9e20  mov x0,x8
  005e9e24  bl 0x00850a04
  005e9e28  ldr x27,[sp, #0x108]
  005e9e2c  ldr x26,[sp, #0xb8]
  005e9e30  ldr x22,[sp, #0xe0]
  005e9e34  b 0x006e91e0
  005e9e38  adrp x0,0x987000
  005e9e3c  add x0,x0,#0xd58
  005e9e40  bl 0x008508d4
  005e9e44  cbz w0,0x006e9224
  005e9e48  bl 0x00705910
  005e9e4c  adrp x0,0x988000
  005e9e50  add x0,x0,#0x78
  005e9e54  bl 0x00705994
  005e9e58  adrp x8,0x987000
  005e9e5c  add x8,x8,#0xd50
  005e9e60  str x0,[x8], #0x8
  005e9e64  mov x0,x8
  005e9e68  bl 0x00850a04
  005e9e6c  ldr x27,[sp, #0x108]
  005e9e70  ldr x26,[sp, #0xb8]
  005e9e74  ldr x22,[sp, #0xe0]
  005e9e78  b 0x006e9224
  005e9e7c  adrp x0,0x987000
  005e9e80  add x0,x0,#0xd70
  005e9e84  bl 0x008508d4
  005e9e88  cbz w0,0x006e92c0
  005e9e8c  bl 0x007059c8
  005e9e90  adrp x0,0x987000
  005e9e94  add x0,x0,#0x38c
  005e9e98  bl 0x00705a50
  005e9e9c  adrp x8,0x987000
  005e9ea0  add x8,x8,#0xd68
  005e9ea4  str x0,[x8], #0x8
  005e9ea8  mov x0,x8
  005e9eac  bl 0x00850a04
  005e9eb0  ldr x27,[sp, #0x108]
  005e9eb4  ldr x26,[sp, #0xb8]
  005e9eb8  ldr x22,[sp, #0xe0]
  005e9ebc  b 0x006e92c0
  005ea15c  ldr x21,[sp, #0x188]
  005ea160  ldr x8,[sp, #0xd0]
  005ea164  cmp x21,x8
  005ea168  b.eq 0x006eb7ac
  005ea16c  add x8,sp,#0x1c8
  005ea170  add x9,sp,#0x760
  005ea174  add x23,sp,#0x790
  005ea178  add x11,x8,#0x8
  005ea17c  orr x8,x9,#0x1
  005ea180  orr x9,x23,#0x1
  005ea184  str x8,[sp, #0xd8]
  005ea188  add x8,sp,#0x140
  005ea18c  add x10,sp,#0x7d0
  005ea190  stp x9,x11,[sp, #0xe8]
  005ea194  orr x9,x8,#0x1
  005ea198  add x8,sp,#0x128
  005ea19c  orr x8,x8,#0x1
  005ea1a0  stp x8,x9,[sp, #0xc0]
  005ea1a4  add x9,x10,#0x9
  005ea1a8  orr x8,x10,#0x1
  005ea1ac  stp x8,x9,[sp, #0xf8]
  005ea1b0  adrp x8,0x16a000
  005ea1b4  ldr d8,[x8, #0xdf0]
  005ea1b8  adrp x8,0x161000
  005ea1bc  ldr q0,[x8, #0x8b0]
  005ea1c0  adrp x8,0x16a000
  005ea1c4  ldr d9,[x8, #0x818]
  005ea1c8  str q0,[sp, #0xa0]
  005ea1cc  b 0x006ea1e0
  005ea1d0  ldr x9,[sp, #0xd0]
  005ea1d4  mov x21,x8
  005ea1d8  cmp x8,x9
  005ea1dc  b.eq 0x006eb7ac
  005ea1e0  ldr x9,[sp, #0x178]
  005ea1e4  cbz x9,0x006ea310
  005ea1e8  ldrb w8,[x21, #0x20]
  005ea1ec  ldp x11,x10,[x21, #0x28]
  005ea1f0  add x13,x21,#0x21
  005ea1f4  mov x27,x22
  005ea1f8  lsr x12,x8,#0x1
  005ea1fc  tst w8,#0x1
  005ea200  csel x24,x13,x10,eq
  005ea204  csel x22,x12,x11,eq
  005ea208  b 0x006ea21c
  005ea20c  add x9,x25,#0x8
  005ea210  mov x27,x19
  005ea214  ldr x9,[x9]
  005ea218  cbz x9,0x006ea2a0
  005ea21c  ldrb w8,[x9, #0x20]
  005ea220  mov x25,x9
  005ea224  mov x19,x27
  005ea228  tbz w8,#0x0,0x006ea264
  005ea22c  ldr x27,[x25, #0x28]
  005ea230  add x26,x25,#0x21
  005ea234  tbz w8,#0x0,0x006ea270
  005ea238  ldr x0,[x25, #0x30]
  005ea23c  cmp x22,x27
  005ea240  mov x1,x24
  005ea244  csel x2,x22,x27,cc
  005ea248  bl 0x00871500
  005ea24c  cbz w0,0x006ea288
  005ea250  lsr w8,w0,#0x1f
  005ea254  mov x9,x25
  005ea258  mov x27,x25
  005ea25c  cbz w8,0x006ea214
  005ea260  b 0x006ea20c
  005ea264  lsr x27,x8,#0x1
  005ea268  add x26,x25,#0x21
  005ea26c  tbnz w8,#0x0,0x006ea238
  005ea270  mov x0,x26
  005ea274  cmp x22,x27
  005ea278  mov x1,x24
  005ea27c  csel x2,x22,x27,cc
  005ea280  bl 0x00871500
  005ea284  cbnz w0,0x006ea250
  005ea288  cmp x27,x22
  005ea28c  cset w8,cc
  005ea290  mov x9,x25
  005ea294  mov x27,x25
  005ea298  cbz w8,0x006ea214
  005ea29c  b 0x006ea20c
  005ea2a0  ldr x20,[sp, #0xe0]
  005ea2a4  cmp x27,x20
  005ea2a8  b.eq 0x006ea304
  005ea2ac  cmp w8,#0x0
  005ea2b0  add x10,x19,#0x21
  005ea2b4  mov x0,x24
  005ea2b8  csel x8,x19,x25,ne
  005ea2bc  csel x10,x10,x26,ne
  005ea2c0  ldrb w9,[x8, #0x20]
  005ea2c4  ldp x11,x8,[x8, #0x28]
  005ea2c8  lsr x12,x9,#0x1
  005ea2cc  tst w9,#0x1
  005ea2d0  csel x1,x10,x8,eq
  005ea2d4  csel x19,x12,x11,eq
  005ea2d8  cmp x19,x22
  005ea2dc  csel x2,x19,x22,cc
  005ea2e0  bl 0x00871500
  005ea2e4  cmp x22,x19
  005ea2e8  cset w8,cc
  005ea2ec  cmp w0,#0x0
  005ea2f0  cset w9,lt
  005ea2f4  csel w8,w8,w9,eq
  005ea2f8  cmp w8,#0x0
  005ea2fc  csel x22,x20,x27,ne
  005ea300  b 0x006ea308
  005ea304  mov x22,x20
  005ea308  ldr x27,[sp, #0x108]
  005ea30c  ldr x26,[sp, #0xb8]
  005ea310  add x0,sp,#0x1c8
  005ea314  add x1,x21,#0x20
  005ea318  bl 0x0070bfec
  005ea31c  ldr x8,[sp, #0xe0]
  005ea320  cmp x8,x22
  005ea324  b.eq 0x006ea38c
  005ea328  ldr x8,[sp, #0xf0]
  005ea32c  mov x24,x0
  005ea330  cmp x8,x0
  005ea334  b.eq 0x006ea38c
  005ea338  ldr w2,[x24, #0x38]
  005ea33c  cmn w2,#0x1
  005ea340  b.eq 0x006ea38c
  005ea344  add x0,sp,#0x2d0
  005ea348  add x1,x21,#0x20
  005ea34c  bl 0x006f2a70
  005ea350  tbz w0,#0x0,0x006ea4f4
  005ea354  add x0,sp,#0x288
  005ea358  add x1,x21,#0x20
  005ea35c  bl 0x006e165c
  005ea360  ldr x8,[sp, #0x68]
  005ea364  ldr x22,[sp, #0xe0]
  005ea368  mov x24,x0
  005ea36c  cmp x8,x0
  005ea370  b.eq 0x006eb118
  005ea374  ldr x9,[x24, #0x8]
  005ea378  cbz x9,0x006ea710
  005ea37c  mov x8,x9
  005ea380  ldr x9,[x9]
  005ea384  cbnz x9,0x006ea37c
  005ea388  b 0x006ea728
  005ea38c  adrp x8,0x987000
  005ea390  add x8,x8,#0xd88
  005ea394  ldr x24,[sp, #0x300]
  005ea398  ldarb w8,[x8]
  005ea39c  tbz w8,#0x0,0x006eb198
  005ea3a0  ldrb w19,[x21, #0x20]
  005ea3a4  adrp x10,0x987000
  005ea3a8  ldr x8,[x21, #0x28]
  005ea3ac  ldr x25,[x10, #0xd80]
  005ea3b0  lsr x9,x19,#0x1
  005ea3b4  tst w19,#0x1
  005ea3b8  mov x0,x25
  005ea3bc  csel x27,x9,x8,eq
  005ea3c0  bl 0x008714a0
  005ea3c4  add x28,x27,x0
  005ea3c8  cmn x28,#0x10
  005ea3cc  b.cs 0x006ed0fc
  005ea3d0  mov x26,x0
  005ea3d4  cmp x28,#0x16
  005ea3d8  b.hi 0x006ea4bc
  005ea3dc  and w8,w28,#0xff
  005ea3e0  mov x0,xzr
  005ea3e4  str xzr,[sp, #0x7d0]
  005ea3e8  lsl w8,w8,#0x1
  005ea3ec  str xzr,[sp, #0x7d8]
  005ea3f0  str xzr,[sp, #0x7e0]
  005ea3f4  strb w8,[sp, #0x7d0]
  005ea3f8  tst w8,#0x1
  005ea3fc  ldr x8,[sp, #0xf8]
  005ea400  csel x22,x8,x0,eq
  005ea404  cbz x27,0x006ea424
  005ea408  ldr x8,[x21, #0x30]
  005ea40c  add x9,x21,#0x21
  005ea410  tst w19,#0x1
  005ea414  mov x0,x22
  005ea418  mov x2,x27
  005ea41c  csel x1,x9,x8,eq
  005ea420  bl 0x008714b0
  005ea424  add x27,x22,x27
  005ea428  cbz x26,0x006ea43c
  005ea42c  mov x0,x27
  005ea430  mov x1,x25
  005ea434  mov x2,x26
  005ea438  bl 0x008714b0
  005ea43c  strb wzr,[x27, x26]
  005ea440  ldr x22,[sp, #0xe0]
  005ea444  ldrb w8,[x24, #0x50]!
  005ea448  ldr x9,[x24, #0x8]
  005ea44c  ldur x11,[x24, #-0x8]
  005ea450  lsr x10,x8,#0x1
  005ea454  tst w8,#0x1
  005ea458  csel x8,x10,x9,eq
  005ea45c  add x9,x11,#0x1
  005ea460  cmp x8,#0x63f
  005ea464  stur x9,[x24, #-0x8]
  005ea468  b.hi 0x006ea4a4
  005ea46c  cbz x8,0x006ea47c
  005ea470  mov x0,x24
  005ea474  mov w1,#0xa
  005ea478  bl 0x0081bba8
  005ea47c  ldrb w8,[sp, #0x7d0]
  005ea480  ldr x9,[sp, #0x7e0]
  005ea484  ldr x10,[sp, #0x7d8]
  005ea488  lsr x11,x8,#0x1
  005ea48c  tst w8,#0x1
  005ea490  ldr x8,[sp, #0xf8]
  005ea494  csel x1,x8,x9,eq
  005ea498  csel x2,x11,x10,eq
  005ea49c  mov x0,x24
  005ea4a0  bl 0x0081b7f0
  005ea4a4  ldrb w8,[sp, #0x7d0]
  005ea4a8  ldr x27,[sp, #0x108]
  005ea4ac  ldr x26,[sp, #0xb8]
  005ea4b0  tbz w8,#0x0,0x006eb118
  005ea4b4  ldr x0,[sp, #0x7e0]
  005ea4b8  b 0x006eb114
  005ea4bc  orr x8,x28,#0xf
  005ea4c0  add x22,x8,#0x1
  005ea4c4  mov x0,x22
  005ea4c8  bl 0x0086ab34
  005ea4cc  orr x8,x22,#0x1
  005ea4d0  str x0,[sp, #0x7e0]
  005ea4d4  str x8,[sp, #0x7d0]
  005ea4d8  and w8,w8,#0xff
  005ea4dc  str x28,[sp, #0x7d8]
  005ea4e0  tst w8,#0x1
  005ea4e4  ldr x8,[sp, #0xf8]
  005ea4e8  csel x22,x8,x0,eq
  005ea4ec  cbnz x27,0x006ea408
  005ea4f0  b 0x006ea424
  005ea4f4  movi v0.2D,#0x0
  005ea4f8  add x8,sp,#0x7d0
  005ea4fc  str wzr,[sp, #0x7d0]
  005ea500  stp xzr,xzr,[x8, #0x48]
  005ea504  stur q0,[x8, #0x8]
  005ea508  stur q0,[x8, #0x18]
  005ea50c  stur q0,[x8, #0x28]
  005ea510  stur q0,[x8, #0x31]
  005ea514  add x0,x8,#0x8
  005ea518  add x1,x21,#0x20
  005ea51c  bl 0x00826250
  005ea520  ldr w8,[x24, #0x38]
  005ea524  str w8,[sp, #0x7d0]
  005ea528  ldr x1,[sp, #0x60]
  005ea52c  add x0,sp,#0x790
  005ea530  add x2,x22,#0x38
  005ea534  bl 0x006f8338
  005ea538  ldr q0,[sp, #0x790]
  005ea53c  ldr x24,[sp, #0x808]
  005ea540  str xzr,[sp, #0x798]
  005ea544  str xzr,[sp, #0x790]
  005ea548  str q0,[sp, #0x800]
  005ea54c  cbz x24,0x006ea578
  005ea550  add x1,x24,#0x8
  005ea554  mov x0,#-0x1
  005ea558  bl 0x0086d350
  005ea55c  cbnz x0,0x006ea578
  005ea560  ldr x8,[x24]
  005ea564  mov x0,x24
  005ea568  ldr x8,[x8, #0x10]
  005ea56c  blr x8
  005ea570  mov x0,x24
  005ea574  bl 0x00825464
  005ea578  ldr x24,[sp, #0x798]
  005ea57c  cbz x24,0x006ea5a8
  005ea580  add x1,x24,#0x8
  005ea584  mov x0,#-0x1
  005ea588  bl 0x0086d350
  005ea58c  cbnz x0,0x006ea5a8
  005ea590  ldr x8,[x24]
  005ea594  mov x0,x24
  005ea598  ldr x8,[x8, #0x10]
  005ea59c  blr x8
  005ea5a0  mov x0,x24
  005ea5a4  bl 0x00825464
  005ea5a8  ldr x19,[sp, #0x808]
  005ea5ac  ldr x20,[sp, #0x800]
  005ea5b0  cbz x19,0x006ea5c0
  005ea5b4  add x1,x19,#0x8
  005ea5b8  mov w0,#0x1
  005ea5bc  bl 0x0086d320
  005ea5c0  ldr x24,[sp, #0x7f8]
  005ea5c4  str x20,[sp, #0x7f0]
  005ea5c8  str x19,[sp, #0x7f8]
  005ea5cc  cbz x24,0x006ea5e0
  005ea5d0  add x1,x24,#0x8
  005ea5d4  mov x0,#-0x1
  005ea5d8  bl 0x0086d350
  005ea5dc  cbz x0,0x006ea768
  005ea5e0  ldr x9,[sp, #0x248]
  005ea5e4  cbz x9,0x006ea788
  005ea5e8  ldrb w8,[x21, #0x20]
  005ea5ec  ldp x11,x10,[x21, #0x28]
  005ea5f0  add x13,x21,#0x21
  005ea5f4  mov x28,x26
  005ea5f8  lsr x12,x8,#0x1
  005ea5fc  tst w8,#0x1
  005ea600  csel x24,x13,x10,eq
  005ea604  csel x25,x12,x11,eq
  005ea608  b 0x006ea61c
  005ea60c  add x9,x26,#0x8
  005ea610  mov x28,x19
  005ea614  ldr x9,[x9]
  005ea618  cbz x9,0x006ea6a0
  005ea61c  ldrb w8,[x9, #0x20]
  005ea620  mov x26,x9
  005ea624  mov x19,x28
  005ea628  tbz w8,#0x0,0x006ea664
  005ea62c  ldr x28,[x26, #0x28]
  005ea630  add x27,x26,#0x21
  005ea634  tbz w8,#0x0,0x006ea670
  005ea638  ldr x0,[x26, #0x30]
  005ea63c  cmp x25,x28
  005ea640  mov x1,x24
  005ea644  csel x2,x25,x28,cc
  005ea648  bl 0x00871500
  005ea64c  cbz w0,0x006ea688
  005ea650  lsr w8,w0,#0x1f
  005ea654  mov x9,x26
  005ea658  mov x28,x26
  005ea65c  cbz w8,0x006ea614
  005ea660  b 0x006ea60c
  005ea664  lsr x28,x8,#0x1
  005ea668  add x27,x26,#0x21
  005ea66c  tbnz w8,#0x0,0x006ea638
  005ea670  mov x0,x27
  005ea674  cmp x25,x28
  005ea678  mov x1,x24
  005ea67c  csel x2,x25,x28,cc
  005ea680  bl 0x00871500
  005ea684  cbnz w0,0x006ea650
  005ea688  cmp x28,x25
  005ea68c  cset w8,cc
  005ea690  mov x9,x26
  005ea694  mov x28,x26
  005ea698  cbz w8,0x006ea614
  005ea69c  b 0x006ea60c
  005ea6a0  ldr x20,[sp, #0xb8]
  005ea6a4  cmp x28,x20
  005ea6a8  b.eq 0x006ea798
  005ea6ac  cmp w8,#0x0
  005ea6b0  add x10,x19,#0x21
  005ea6b4  mov x0,x24
  005ea6b8  csel x8,x19,x26,ne
  005ea6bc  csel x10,x10,x27,ne
  005ea6c0  ldrb w9,[x8, #0x20]
  005ea6c4  ldp x11,x8,[x8, #0x28]
  005ea6c8  lsr x12,x9,#0x1
  005ea6cc  tst w9,#0x1
  005ea6d0  csel x1,x10,x8,eq
  005ea6d4  csel x19,x12,x11,eq
  005ea6d8  cmp x19,x25
  005ea6dc  csel x2,x19,x25,cc
  005ea6e0  bl 0x00871500
  005ea6e4  cmp x25,x19
  005ea6e8  cset w8,cc
  005ea6ec  cmp w0,#0x0
  005ea6f0  cset w9,lt
  005ea6f4  csel w8,w8,w9,eq
  005ea6f8  cmp w8,#0x0
  005ea6fc  csel x19,x20,x28,ne
  005ea700  mov x26,x20
  005ea704  cmp x20,x19
  005ea708  b.ne 0x006ea7a8
  005ea70c  b 0x006ead64
  005ea710  mov x9,x24
  005ea714  ldr x8,[x9, #0x10]
  005ea718  ldr x10,[x8]
  005ea71c  cmp x10,x9
  005ea720  mov x9,x8
  005ea724  b.ne 0x006ea714
  005ea728  ldr x9,[sp, #0x288]
  005ea72c  cmp x9,x24
  005ea730  b.ne 0x006ea738
  005ea734  str x8,[sp, #0x288]
  005ea738  ldr x8,[sp, #0x298]
  005ea73c  ldr x0,[sp, #0x290]
  005ea740  mov x1,x24
  005ea744  sub x8,x8,#0x1
  005ea748  str x8,[sp, #0x298]
  005ea74c  bl 0x0036f124
  005ea750  ldrb w8,[x24, #0x20]
  005ea754  tbz w8,#0x0,0x006ea760
  005ea758  ldr x0,[x24, #0x30]
  005ea75c  bl 0x0086ac1c
  005ea760  mov x0,x24
  005ea764  b 0x006eb114
  005ea768  ldr x8,[x24]
  005ea76c  mov x0,x24
  005ea770  ldr x8,[x8, #0x10]
  005ea774  blr x8
  005ea778  mov x0,x24
  005ea77c  bl 0x00825464
  005ea780  ldr x9,[sp, #0x248]
  005ea784  cbnz x9,0x006ea5e8
  005ea788  mov x19,x26
  005ea78c  cmp x26,x26
  005ea790  b.ne 0x006ea7a8
  005ea794  b 0x006ead64
  005ea798  mov x19,x20
  005ea79c  mov x26,x20
  005ea7a0  cmp x20,x20
  005ea7a4  b.eq 0x006ead64
  005ea7a8  mov x8,x22
  005ea7ac  ldrb w9,[x8, #0x50]!
  005ea7b0  tbnz w9,#0x0,0x006ea7c8
  005ea7b4  ldr q0,[x8]
  005ea7b8  ldr x8,[x8, #0x10]
  005ea7bc  str q0,[sp, #0x790]
  005ea7c0  str x8,[sp, #0x7a0]
  005ea7c4  b 0x006ea7d4
  005ea7c8  ldp x2,x1,[x22, #0x58]
  005ea7cc  add x0,sp,#0x790
  005ea7d0  bl 0x002f188c
  005ea7d4  add x8,sp,#0x760
  005ea7d8  add x0,sp,#0x790
  005ea7dc  mov w1,wzr
  005ea7e0  bl 0x007274b0
  005ea7e4  ldrb w8,[sp, #0x790]
  005ea7e8  tbz w8,#0x0,0x006ea7f4
  005ea7ec  ldr x0,[sp, #0x7a0]
  005ea7f0  bl 0x0086ac1c
  005ea7f4  ldp x22,x26,[x19, #0x38]
  005ea7f8  cmp x22,x26
  005ea7fc  b.eq 0x006eab30
  005ea800  ldrb w8,[sp, #0x760]
  005ea804  ldr x10,[sp, #0x768]
  005ea808  mov x27,xzr
  005ea80c  ldr x11,[sp, #0x770]
  005ea810  mov x19,xzr
  005ea814  mov x24,x22
  005ea818  lsr x9,x8,#0x1
  005ea81c  tst w8,#0x1
  005ea820  ldr x8,[sp, #0xd8]
  005ea824  csel x28,x9,x10,eq
  005ea828  csel x25,x8,x11,eq
  005ea82c  b 0x006ea844
  005ea830  mov x19,x24
  005ea834  mov w27,#0x1
  005ea838  add x24,x24,#0x60
  005ea83c  cmp x24,x26
  005ea840  b.eq 0x006ea8c0
  005ea844  ldrb w9,[x24, #0x40]
  005ea848  ldr x2,[x24, #0x48]
  005ea84c  lsr x8,x9,#0x1
  005ea850  tst w9,#0x1
  005ea854  csel x10,x8,x2,eq
  005ea858  cmp x10,x28
  005ea85c  b.ne 0x006ea838
  005ea860  tbnz w9,#0x0,0x006ea894
  005ea864  cmp w9,#0x2
  005ea868  b.cc 0x006ea8a4
  005ea86c  mov x9,xzr
  005ea870  add x10,x24,x9
  005ea874  ldrb w11,[x25, x9]
  005ea878  ldrb w10,[x10, #0x41]
  005ea87c  cmp w10,w11
  005ea880  b.ne 0x006ea838
  005ea884  add x9,x9,#0x1
  005ea888  cmp x8,x9
  005ea88c  b.ne 0x006ea870
  005ea890  b 0x006ea8a4
  005ea894  ldr x0,[x24, #0x50]
  005ea898  mov x1,x25
  005ea89c  bl 0x00871500
  005ea8a0  cbnz w0,0x006ea838
  005ea8a4  cbz x19,0x006ea830
  005ea8a8  ldr x8,[x24, #0x58]
  005ea8ac  ldr x9,[x19, #0x58]
  005ea8b0  cmp x8,x9
  005ea8b4  b.cc 0x006ea830
  005ea8b8  cinc x27,x27,eq
  005ea8bc  b 0x006ea838
  005ea8c0  cbnz x19,0x006ea914
  005ea8c4  cmp x22,x26
  005ea8c8  b.eq 0x006ea914
  005ea8cc  mov x19,xzr
  005ea8d0  b 0x006ea8e8
  005ea8d4  mov x19,x22
  005ea8d8  mov w27,#0x1
  005ea8dc  add x22,x22,#0x60
  005ea8e0  cmp x22,x26
  005ea8e4  b.eq 0x006ea914
  005ea8e8  cbz x19,0x006ea8d4
  005ea8ec  ldr x8,[x22, #0x58]
  005ea8f0  ldr x9,[x19, #0x58]
  005ea8f4  cmp x8,x9
  005ea8f8  mov w9,#0x1
  005ea8fc  cinc x8,x27,eq
  005ea900  csel x19,x22,x19,cc
  005ea904  csel x27,x9,x8,cc
  005ea908  add x22,x22,#0x60
  005ea90c  cmp x22,x26
  005ea910  b.ne 0x006ea8e8
  005ea914  cmp x27,#0x1
  005ea918  b.ne 0x006eab30
  005ea91c  ldr x1,[sp, #0x60]
  005ea920  add x0,sp,#0x790
  005ea924  mov x2,x19
  005ea928  bl 0x006f8338
  005ea92c  ldr q0,[sp, #0x790]
  005ea930  ldr x24,[sp, #0x7f8]
  005ea934  ldr x26,[sp, #0xb8]
  005ea938  str xzr,[sp, #0x798]
  005ea93c  str xzr,[sp, #0x790]
  005ea940  str q0,[sp, #0x7f0]
  005ea944  cbz x24,0x006ea958
  005ea948  add x1,x24,#0x8
  005ea94c  mov x0,#-0x1
  005ea950  bl 0x0086d350
  005ea954  cbz x0,0x006ead04
  005ea958  ldr x24,[sp, #0x798]
  005ea95c  cbz x24,0x006ea970
  005ea960  add x1,x24,#0x8
  005ea964  mov x0,#-0x1
  005ea968  bl 0x0086d350
  005ea96c  cbz x0,0x006ead28
  005ea970  ldr x8,[sp, #0x7f0]
  005ea974  mov w9,#0x1
  005ea978  strb w9,[sp, #0x810]
  005ea97c  ldr x8,[x8, #0xf8]
  005ea980  cbz x8,0x006ead54
  005ea984  adrp x8,0x987000
  005ea988  add x8,x8,#0xe48
  005ea98c  ldr x24,[sp, #0x300]
  005ea990  ldarb w8,[x8]
  005ea994  tbz w8,#0x0,0x006eb2b4
  005ea998  ldrb w19,[x21, #0x20]
  005ea99c  adrp x10,0x987000
  005ea9a0  ldr x8,[x21, #0x28]
  005ea9a4  ldr x26,[x10, #0xe40]
  005ea9a8  lsr x9,x19,#0x1
  005ea9ac  tst w19,#0x1
  005ea9b0  mov x0,x26
  005ea9b4  csel x27,x9,x8,eq
  005ea9b8  bl 0x008714a0
  005ea9bc  add x28,x27,x0
  005ea9c0  cmn x28,#0x10
  005ea9c4  b.cs 0x006eb398
  005ea9c8  mov x25,x0
  005ea9cc  cmp x28,#0x16
  005ea9d0  b.hi 0x006eac94
  005ea9d4  and w8,w28,#0xff
  005ea9d8  mov x0,xzr
  005ea9dc  stp xzr,xzr,[sp, #0x140]
  005ea9e0  lsl w8,w8,#0x1
  005ea9e4  str xzr,[sp, #0x150]
  005ea9e8  strb w8,[sp, #0x140]
  005ea9ec  tst w8,#0x1
  005ea9f0  ldr x8,[sp, #0xc8]
  005ea9f4  csel x22,x8,x0,eq
  005ea9f8  cbz x27,0x006eaa18
  005ea9fc  ldr x8,[x21, #0x30]
  005eaa00  add x9,x21,#0x21
  005eaa04  tst w19,#0x1
  005eaa08  mov x0,x22
  005eaa0c  mov x2,x27
  005eaa10  csel x1,x9,x8,eq
  005eaa14  bl 0x008714b0
  005eaa18  add x27,x22,x27
  005eaa1c  cbz x25,0x006eaa30
  005eaa20  mov x0,x27
  005eaa24  mov x1,x26
  005eaa28  mov x2,x25
  005eaa2c  bl 0x008714b0
  005eaa30  ldr x8,[sp, #0x7f0]
  005eaa34  strb wzr,[x27, x25]
  005eaa38  ldr x0,[x8, #0xf8]
  005eaa3c  add x8,sp,#0x128
  005eaa40  bl 0x0082756c
  005eaa44  ldrb w8,[sp, #0x128]
  005eaa48  ldp x10,x9,[sp, #0x130]
  005eaa4c  lsr x11,x8,#0x1
  005eaa50  tst w8,#0x1
  005eaa54  ldp x26,x8,[sp, #0xb8]
  005eaa58  csel x2,x11,x10,eq
  005eaa5c  csel x1,x8,x9,eq
  005eaa60  add x0,sp,#0x140
  005eaa64  bl 0x0081b7f0
  005eaa68  ldr x8,[x0, #0x10]
  005eaa6c  ldr q0,[x0]
  005eaa70  str x8,[sp, #0x740]
  005eaa74  adrp x8,0x987000
  005eaa78  add x8,x8,#0xe60
  005eaa7c  str q0,[sp, #0x730]
  005eaa80  stp xzr,xzr,[x0, #0x8]
  005eaa84  str xzr,[x0]
  005eaa88  ldarb w8,[x8]
  005eaa8c  tbz w8,#0x0,0x006eb3b8
  005eaa90  adrp x8,0x987000
  005eaa94  ldr x1,[x8, #0xe58]
  005eaa98  add x0,sp,#0x730
  005eaa9c  bl 0x00826470
  005eaaa0  ldr x8,[x0, #0x10]
  005eaaa4  ldr q0,[x0]
  005eaaa8  str x8,[sp, #0x7a0]
  005eaaac  str q0,[sp, #0x790]
  005eaab0  stp xzr,xzr,[x0, #0x8]
  005eaab4  str xzr,[x0]
  005eaab8  ldrb w8,[x24, #0x50]!
  005eaabc  ldr x9,[x24, #0x8]
  005eaac0  lsr x10,x8,#0x1
  005eaac4  tst w8,#0x1
  005eaac8  csel x8,x10,x9,eq
  005eaacc  cmp x8,#0x63f
  005eaad0  b.hi 0x006eab0c
  005eaad4  cbz x8,0x006eaae4
  005eaad8  mov x0,x24
  005eaadc  mov w1,#0xa
  005eaae0  bl 0x0081bba8
  005eaae4  ldrb w8,[sp, #0x790]
  005eaae8  ldr x9,[sp, #0x7a0]
  005eaaec  ldr x10,[sp, #0x798]
  005eaaf0  lsr x11,x8,#0x1
  005eaaf4  tst w8,#0x1
  005eaaf8  ldr x8,[sp, #0xe8]
  005eaafc  csel x1,x8,x9,eq
  005eab00  csel x2,x11,x10,eq
  005eab04  mov x0,x24
  005eab08  bl 0x0081b7f0
  005eab0c  ldrb w8,[sp, #0x790]
  005eab10  tbnz w8,#0x0,0x006eacc8
  005eab14  ldrb w8,[sp, #0x730]
  005eab18  tbnz w8,#0x0,0x006eacd8
  005eab1c  ldrb w8,[sp, #0x128]
  005eab20  tbnz w8,#0x0,0x006eace8
  005eab24  ldrb w8,[sp, #0x140]
  005eab28  tbnz w8,#0x0,0x006eacf8
  005eab2c  b 0x006ead54
  005eab30  adrp x8,0x987000
  005eab34  add x8,x8,#0xe30
  005eab38  ldr x24,[sp, #0x300]
  005eab3c  ldarb w8,[x8]
  005eab40  tbz w8,#0x0,0x006eb23c
  005eab44  ldrb w19,[x21, #0x20]
  005eab48  adrp x10,0x987000
  005eab4c  ldr x8,[x21, #0x28]
  005eab50  ldr x25,[x10, #0xe28]
  005eab54  lsr x9,x19,#0x1
  005eab58  tst w19,#0x1
  005eab5c  mov x0,x25
  005eab60  csel x27,x9,x8,eq
  005eab64  bl 0x008714a0
  005eab68  add x28,x27,x0
  005eab6c  cmn x28,#0x10
  005eab70  b.cs 0x006ed444
  005eab74  mov x26,x0
  005eab78  cmp x28,#0x16
  005eab7c  b.hi 0x006eac5c
  005eab80  and w8,w28,#0xff
  005eab84  mov x0,xzr
  005eab88  str xzr,[sp, #0x790]
  005eab8c  lsl w8,w8,#0x1
  005eab90  str xzr,[sp, #0x798]
  005eab94  str xzr,[sp, #0x7a0]
  005eab98  strb w8,[sp, #0x790]
  005eab9c  tst w8,#0x1
  005eaba0  ldr x8,[sp, #0xe8]
  005eaba4  csel x22,x8,x0,eq
  005eaba8  cbz x27,0x006eabc8
  005eabac  ldr x8,[x21, #0x30]
  005eabb0  add x9,x21,#0x21
  005eabb4  tst w19,#0x1
  005eabb8  mov x0,x22
  005eabbc  mov x2,x27
  005eabc0  csel x1,x9,x8,eq
  005eabc4  bl 0x008714b0
  005eabc8  add x27,x22,x27
  005eabcc  cbz x26,0x006eabe0
  005eabd0  mov x0,x27
  005eabd4  mov x1,x25
  005eabd8  mov x2,x26
  005eabdc  bl 0x008714b0
  005eabe0  strb wzr,[x27, x26]
  005eabe4  ldrb w8,[x24, #0x50]!
  005eabe8  ldr x9,[x24, #0x8]
  005eabec  ldur x11,[x24, #-0x8]
  005eabf0  lsr x10,x8,#0x1
  005eabf4  tst w8,#0x1
  005eabf8  csel x8,x10,x9,eq
  005eabfc  add x9,x11,#0x1
  005eac00  cmp x8,#0x63f
  005eac04  stur x9,[x24, #-0x8]
  005eac08  b.hi 0x006eac44
  005eac0c  cbz x8,0x006eac1c
  005eac10  mov x0,x24
  005eac14  mov w1,#0xa
  005eac18  bl 0x0081bba8
  005eac1c  ldrb w8,[sp, #0x790]
  005eac20  ldr x9,[sp, #0x7a0]
  005eac24  ldr x10,[sp, #0x798]
  005eac28  lsr x11,x8,#0x1
  005eac2c  tst w8,#0x1
  005eac30  ldr x8,[sp, #0xe8]
  005eac34  csel x1,x8,x9,eq
  005eac38  csel x2,x11,x10,eq
  005eac3c  mov x0,x24
  005eac40  bl 0x0081b7f0
  005eac44  ldrb w8,[sp, #0x790]
  005eac48  ldr x26,[sp, #0xb8]
  005eac4c  tbz w8,#0x0,0x006ead54
  005eac50  ldr x0,[sp, #0x7a0]
  005eac54  bl 0x0086ac1c
  005eac58  b 0x006ead54
  005eac5c  orr x8,x28,#0xf
  005eac60  add x22,x8,#0x1
  005eac64  mov x0,x22
  005eac68  bl 0x0086ab34
  005eac6c  orr x8,x22,#0x1
  005eac70  str x0,[sp, #0x7a0]
  005eac74  str x8,[sp, #0x790]
  005eac78  and w8,w8,#0xff
  005eac7c  str x28,[sp, #0x798]
  005eac80  tst w8,#0x1
  005eac84  ldr x8,[sp, #0xe8]
  005eac88  csel x22,x8,x0,eq
  005eac8c  cbnz x27,0x006eabac
  005eac90  b 0x006eabc8
  005eac94  orr x8,x28,#0xf
  005eac98  add x22,x8,#0x1
  005eac9c  mov x0,x22
  005eaca0  bl 0x0086ab34
  005eaca4  orr x8,x22,#0x1
  005eaca8  stp x28,x0,[sp, #0x148]
  005eacac  str x8,[sp, #0x140]
  005eacb0  and w8,w8,#0xff
  005eacb4  tst w8,#0x1
  005eacb8  ldr x8,[sp, #0xc8]
  005eacbc  csel x22,x8,x0,eq
  005eacc0  cbnz x27,0x006ea9fc
  005eacc4  b 0x006eaa18
  005eacc8  ldr x0,[sp, #0x7a0]
  005eaccc  bl 0x0086ac1c
  005eacd0  ldrb w8,[sp, #0x730]
  005eacd4  tbz w8,#0x0,0x006eab1c
  005eacd8  ldr x0,[sp, #0x740]
  005eacdc  bl 0x0086ac1c
  005eace0  ldrb w8,[sp, #0x128]
  005eace4  tbz w8,#0x0,0x006eab24
  005eace8  ldr x0,[sp, #0x138]
  005eacec  bl 0x0086ac1c
  005eacf0  ldrb w8,[sp, #0x140]
  005eacf4  tbz w8,#0x0,0x006ead54
  005eacf8  ldr x0,[sp, #0x150]
  005eacfc  bl 0x0086ac1c
  005ead00  b 0x006ead54
  005ead04  ldr x8,[x24]
  005ead08  mov x0,x24
  005ead0c  ldr x8,[x8, #0x10]
  005ead10  blr x8
  005ead14  mov x0,x24
  005ead18  bl 0x00825464
  005ead1c  ldr x24,[sp, #0x798]
  005ead20  cbnz x24,0x006ea960
  005ead24  b 0x006ea970
  005ead28  ldr x8,[x24]
  005ead2c  mov x0,x24
  005ead30  ldr x8,[x8, #0x10]
  005ead34  blr x8
  005ead38  mov x0,x24
  005ead3c  bl 0x00825464
  005ead40  ldr x8,[sp, #0x7f0]
  005ead44  mov w9,#0x1
  005ead48  strb w9,[sp, #0x810]
  005ead4c  ldr x8,[x8, #0xf8]
  005ead50  cbnz x8,0x006ea984
  005ead54  ldrb w8,[sp, #0x760]
  005ead58  tbz w8,#0x0,0x006ead64
  005ead5c  ldr x0,[sp, #0x770]
  005ead60  bl 0x0086ac1c
  005ead64  ldr x8,[sp, #0x70]
  005ead68  ldrb w8,[x8, #0xd0]
  005ead6c  cbz w8,0x006eaf08
  005ead70  ldr x8,[sp, #0x7f0]
  005ead74  ldrb w9,[x8, #0x101]
  005ead78  cbz w9,0x006ed3a4
  005ead7c  ldp x22,x27,[x8, #0x40]
  005ead80  b 0x006ead88
  005ead84  add x22,x22,#0x10
  005ead88  cmp x22,x27
  005ead8c  b.eq 0x006eaf08
  005ead90  ldr x8,[sp, #0x300]
  005ead94  ldr x19,[x8, #0x38]
  005ead98  cbz x19,0x006eae54
  005ead9c  ldrb w8,[sp, #0x7d8]
  005eada0  ldr x10,[sp, #0x7e0]
  005eada4  ldr x11,[sp, #0x7e8]
  005eada8  lsr x9,x8,#0x1
  005eadac  tst w8,#0x1
  005eadb0  ldr x8,[sp, #0x100]
  005eadb4  csel x28,x9,x10,eq
  005eadb8  csel x24,x8,x11,eq
  005eadbc  b 0x006eadcc
  005eadc0  ldr x26,[sp, #0xb8]
  005eadc4  ldr x19,[x19]
  005eadc8  cbz x19,0x006eae54
  005eadcc  ldrb w8,[x19, #0x20]
  005eadd0  ldp x9,x11,[x19, #0x28]
  005eadd4  mov x0,x24
  005eadd8  lsr x10,x8,#0x1
  005eaddc  tst w8,#0x1
  005eade0  add x8,x19,#0x21
  005eade4  csel x25,x8,x11,eq
  005eade8  csel x20,x10,x9,eq
  005eadec  mov x1,x25
  005eadf0  cmp x20,x28
  005eadf4  csel x26,x20,x28,cc
  005eadf8  mov x2,x26
  005eadfc  bl 0x00871500
  005eae00  cmp x28,x20
  005eae04  cset w8,cc
  005eae08  cmp w0,#0x0
  005eae0c  cset w9,lt
  005eae10  csel w8,w8,w9,eq
  005eae14  tbnz w8,#0x0,0x006eadc0
  005eae18  mov x0,x25
  005eae1c  mov x1,x24
  005eae20  mov x2,x26
  005eae24  bl 0x00871500
  005eae28  cmp x20,x28
  005eae2c  ldr x26,[sp, #0xb8]
  005eae30  cset w8,cc
  005eae34  cmp w0,#0x0
  005eae38  cset w9,lt
  005eae3c  csel w8,w8,w9,eq
  005eae40  cmp w8,#0x1
  005eae44  b.ne 0x006ead84
  005eae48  add x19,x19,#0x8
  005eae4c  ldr x19,[x19]
  005eae50  cbnz x19,0x006eadcc
  005eae54  ldr x19,[x22]
  005eae58  ldrb w8,[x19]
  005eae5c  tbnz w8,#0x0,0x006eae74
  005eae60  ldr x8,[x19, #0x10]
  005eae64  ldr q0,[x19]
  005eae68  str x8,[sp, #0x7a0]
  005eae6c  str q0,[sp, #0x790]
  005eae70  b 0x006eae80
  005eae74  ldp x2,x1,[x19, #0x8]
  005eae78  add x0,sp,#0x790
  005eae7c  bl 0x002f188c
  005eae80  stp xzr,xzr,[x23, #0x18]
  005eae84  stur xzr,[x23, #0x28]
  005eae88  ldp x24,x8,[x19, #0x18]
  005eae8c  subs x25,x8,x24
  005eae90  b.eq 0x006eaec0
  005eae94  tbnz x25,#0x3f,0x006ed0c4
  005eae98  mov x0,x25
  005eae9c  bl 0x0086ab34
  005eaea0  add x20,x0,x25
  005eaea4  mov x1,x24
  005eaea8  mov x2,x25
  005eaeac  str x0,[sp, #0x7a8]
  005eaeb0  str x0,[sp, #0x7b0]
  005eaeb4  str x20,[sp, #0x7b8]
  005eaeb8  bl 0x008714f0
  005eaebc  str x20,[sp, #0x7b0]
  005eaec0  ldr w8,[x19, #0x30]
  005eaec4  str w8,[sp, #0x7c0]
  005eaec8  add x8,sp,#0x7d0
  005eaecc  add x0,sp,#0x790
  005eaed0  add x1,x8,#0x8
  005eaed4  bl 0x00826250
  005eaed8  add x0,sp,#0x1b0
  005eaedc  add x1,sp,#0x790
  005eaee0  bl 0x006f5998
  005eaee4  ldr x0,[sp, #0x7a8]
  005eaee8  cbz x0,0x006eaef4
  005eaeec  str x0,[sp, #0x7b0]
  005eaef0  bl 0x0086ac1c
  005eaef4  ldrb w8,[sp, #0x790]
  005eaef8  tbz w8,#0x0,0x006ead84
  005eaefc  ldr x0,[sp, #0x7a0]
  005eaf00  bl 0x0086ac1c
  005eaf04  b 0x006ead84
  005eaf08  ldr x27,[sp, #0x108]
  005eaf0c  bl 0x006c4754
  005eaf10  ldr x22,[sp, #0xe0]
  005eaf14  tbz w0,#0x0,0x006eb054
  005eaf18  ldr x24,[sp, #0x7f0]
  005eaf1c  ldrb w8,[x24, #0x100]
  005eaf20  cbz w8,0x006eb054
  005eaf24  ldr x8,[sp, #0x70]
  005eaf28  ldp x19,x22,[x8, #0x108]
  005eaf2c  cmp x19,x22
  005eaf30  b.eq 0x006eafc0
  005eaf34  ldrb w8,[x21, #0x20]
  005eaf38  ldp x10,x11,[x21, #0x28]
  005eaf3c  lsr x9,x8,#0x1
  005eaf40  tst w8,#0x1
  005eaf44  add x8,x21,#0x21
  005eaf48  csel x25,x8,x11,eq
  005eaf4c  csel x26,x9,x10,eq
  005eaf50  b 0x006eaf70
  005eaf54  ldr x0,[x19, #0x10]
  005eaf58  mov x1,x25
  005eaf5c  bl 0x00871500
  005eaf60  cbz w0,0x006eafbc
  005eaf64  add x19,x19,#0x18
  005eaf68  cmp x19,x22
  005eaf6c  b.eq 0x006eb190
  005eaf70  ldrb w9,[x19]
  005eaf74  ldr x2,[x19, #0x8]
  005eaf78  lsr x8,x9,#0x1
  005eaf7c  tst w9,#0x1
  005eaf80  csel x10,x8,x2,eq
  005eaf84  cmp x10,x26
  005eaf88  b.ne 0x006eaf64
  005eaf8c  tbnz w9,#0x0,0x006eaf54
  005eaf90  cmp w9,#0x2
  005eaf94  b.cc 0x006eafbc
  005eaf98  mov x9,xzr
  005eaf9c  add x10,x19,x9
  005eafa0  ldrb w11,[x25, x9]
  005eafa4  ldrb w10,[x10, #0x1]
  005eafa8  cmp w10,w11
  005eafac  b.ne 0x006eaf64
  005eafb0  add x9,x9,#0x1
  005eafb4  cmp x8,x9
  005eafb8  b.ne 0x006eaf9c
  005eafbc  ldr x26,[sp, #0xb8]
  005eafc0  cmp x19,x22
  005eafc4  cset w3,ne
  005eafc8  ldr x0,[sp, #0x60]
  005eafcc  ldr x2,[sp]
  005eafd0  add x8,sp,#0x790
  005eafd4  mov x1,x24
  005eafd8  bl 0x006c02d4
  005eafdc  ldr q0,[sp, #0x790]
  005eafe0  ldr x24,[sp, #0x820]
  005eafe4  add x8,sp,#0x7d0
  005eafe8  ldr x22,[sp, #0xe0]
  005eafec  str xzr,[sp, #0x798]
  005eaff0  str xzr,[sp, #0x790]
  005eaff4  stur q0,[x8, #0x48]
  005eaff8  cbz x24,0x006eb024
  005eaffc  add x1,x24,#0x8
  005eb000  mov x0,#-0x1
  005eb004  bl 0x0086d350
  005eb008  cbnz x0,0x006eb024
  005eb00c  ldr x8,[x24]
  005eb010  mov x0,x24
  005eb014  ldr x8,[x8, #0x10]
  005eb018  blr x8
  005eb01c  mov x0,x24
  005eb020  bl 0x00825464
  005eb024  ldr x24,[sp, #0x798]
  005eb028  cbz x24,0x006eb054
  005eb02c  add x1,x24,#0x8
  005eb030  mov x0,#-0x1
  005eb034  bl 0x0086d350
  005eb038  cbnz x0,0x006eb054
  005eb03c  ldr x8,[x24]
  005eb040  mov x0,x24
  005eb044  ldr x8,[x8, #0x10]
  005eb048  blr x8
  005eb04c  mov x0,x24
  005eb050  bl 0x00825464
  005eb054  ldrb w8,[x21, #0x20]
  005eb058  ldr x9,[x21, #0x28]
  005eb05c  ldr x0,[sp, #0x300]
  005eb060  lsr x10,x8,#0x1
  005eb064  tst w8,#0x1
  005eb068  csel x8,x10,x9,eq
  005eb06c  ldr x9,[x0, #0x8]!
  005eb070  add x8,x8,x8, LSL #0x1
  005eb074  add x8,x9,x8
  005eb078  add x1,x8,#0xd8
  005eb07c  bl 0x006ba5ec
  005eb080  ldr x8,[sp, #0x300]
  005eb084  add x0,x8,#0x18
  005eb088  add x1,x21,#0x20
  005eb08c  add x2,x21,#0x20
  005eb090  add x3,sp,#0x7d0
  005eb094  bl 0x006cb9d0
  005eb098  add x0,sp,#0x288
  005eb09c  add x1,x21,#0x20
  005eb0a0  add x2,x21,#0x20
  005eb0a4  bl 0x003a9e80
  005eb0a8  ldr x24,[sp, #0x820]
  005eb0ac  cbz x24,0x006eb0d8
  005eb0b0  add x1,x24,#0x8
  005eb0b4  mov x0,#-0x1
  005eb0b8  bl 0x0086d350
  005eb0bc  cbnz x0,0x006eb0d8
  005eb0c0  ldr x8,[x24]
  005eb0c4  mov x0,x24
  005eb0c8  ldr x8,[x8, #0x10]
  005eb0cc  blr x8
  005eb0d0  mov x0,x24
  005eb0d4  bl 0x00825464
  005eb0d8  ldr x24,[sp, #0x808]
  005eb0dc  cbz x24,0x006eb0f0
  005eb0e0  add x1,x24,#0x8
  005eb0e4  mov x0,#-0x1
  005eb0e8  bl 0x0086d350
  005eb0ec  cbz x0,0x006eb148
  005eb0f0  ldr x24,[sp, #0x7f8]
  005eb0f4  cbz x24,0x006eb108
  005eb0f8  add x1,x24,#0x8
  005eb0fc  mov x0,#-0x1
  005eb100  bl 0x0086d350
  005eb104  cbz x0,0x006eb16c
  005eb108  ldrb w8,[sp, #0x7d8]
  005eb10c  tbz w8,#0x0,0x006eb118
  005eb110  ldr x0,[sp, #0x7e8]
  005eb114  bl 0x0086ac1c
  005eb118  ldr x9,[x21, #0x8]
  005eb11c  cbz x9,0x006eb130
  005eb120  mov x8,x9
  005eb124  ldr x9,[x9]
  005eb128  cbnz x9,0x006eb120
  005eb12c  b 0x006ea1d0
  005eb130  ldr x8,[x21, #0x10]
  005eb134  ldr x9,[x8]
  005eb138  cmp x9,x21
  005eb13c  mov x21,x8
  005eb140  b.ne 0x006eb130
  005eb144  b 0x006ea1d0
  005eb148  ldr x8,[x24]
  005eb14c  mov x0,x24
  005eb150  ldr x8,[x8, #0x10]
  005eb154  blr x8
  005eb158  mov x0,x24
  005eb15c  bl 0x00825464
  005eb160  ldr x24,[sp, #0x7f8]
  005eb164  cbnz x24,0x006eb0f8
  005eb168  b 0x006eb108
  005eb16c  ldr x8,[x24]
  005eb170  mov x0,x24
  005eb174  ldr x8,[x8, #0x10]
  005eb178  blr x8
  005eb17c  mov x0,x24
  005eb180  bl 0x00825464
  005eb184  ldrb w8,[sp, #0x7d8]
  005eb188  tbnz w8,#0x0,0x006eb110
  005eb18c  b 0x006eb118
  005eb190  mov x19,x22
  005eb194  b 0x006eafbc
  005eb198  adrp x0,0x987000
  005eb19c  add x0,x0,#0xd88
  005eb1a0  bl 0x008508d4
  005eb1a4  cbz w0,0x006ea3a0
  005eb1a8  bl 0x00705aa0
  005eb1ac  adrp x8,0x988000
  005eb1b0  ldrb w8,[x8, #0xc91]
  005eb1b4  cbz w8,0x006eb220
  005eb1b8  adrp x9,0x988000
  005eb1bc  add x9,x9,#0xc48
  005eb1c0  mov w10,#0x69
  005eb1c4  ldp d0,d1,[x9]
  005eb1c8  ldrb w8,[x9, #0x48]
  005eb1cc  ldp d2,d3,[x9, #0x10]
  005eb1d0  strb wzr,[x9, #0x49]
  005eb1d4  ldp d4,d5,[x9, #0x20]
  005eb1d8  eor w8,w8,w10
  005eb1dc  eor v0.8B,v0.8B,v8.8B
  005eb1e0  eor v1.8B,v1.8B,v8.8B
  005eb1e4  strb w8,[x9, #0x48]
  005eb1e8  eor v2.8B,v2.8B,v8.8B
  005eb1ec  eor v3.8B,v3.8B,v8.8B
  005eb1f0  eor v5.8B,v5.8B,v8.8B
  005eb1f4  stp d0,d1,[x9]
  005eb1f8  eor v0.8B,v4.8B,v8.8B
  005eb1fc  ldp d1,d4,[x9, #0x30]
  005eb200  stp d2,d3,[x9, #0x10]
  005eb204  ldr d2,[x9, #0x40]
  005eb208  stp d0,d5,[x9, #0x20]
  005eb20c  eor v1.8B,v1.8B,v8.8B
  005eb210  eor v3.8B,v4.8B,v8.8B
  005eb214  eor v0.8B,v2.8B,v8.8B
  005eb218  stp d1,d3,[x9, #0x30]
  005eb21c  str d0,[x9, #0x40]
  005eb220  adrp x0,0x987000
  005eb224  add x0,x0,#0xd80
  005eb228  adrp x8,0x988000
  005eb22c  add x8,x8,#0xc48
  005eb230  str x8,[x0], #0x8
  005eb234  bl 0x00850a04
  005eb238  b 0x006ea3a0
  005eb23c  adrp x0,0x987000
  005eb240  add x0,x0,#0xe30
  005eb244  bl 0x008508d4
  005eb248  cbz w0,0x006eab44
  005eb24c  bl 0x00706964
  005eb250  adrp x8,0x988000
  005eb254  ldrb w8,[x8, #0x841]
  005eb258  cbz w8,0x006eb298
  005eb25c  adrp x9,0x988000
  005eb260  add x9,x9,#0x810
  005eb264  ldr q3,[sp, #0xa0]
  005eb268  ldp q0,q1,[x9]
  005eb26c  ldr q2,[x9, #0x20]
  005eb270  ldrb w8,[x9, #0x30]
  005eb274  mov w10,#0xd9
  005eb278  strb wzr,[x9, #0x31]
  005eb27c  eor v2.16B,v2.16B,v3.16B
  005eb280  eor v0.16B,v0.16B,v3.16B
  005eb284  eor v1.16B,v1.16B,v3.16B
  005eb288  eor w8,w8,w10
  005eb28c  strb w8,[x9, #0x30]
  005eb290  str q2,[x9, #0x20]
  005eb294  stp q0,q1,[x9]
  005eb298  adrp x0,0x987000
  005eb29c  add x0,x0,#0xe28
  005eb2a0  adrp x8,0x988000
  005eb2a4  add x8,x8,#0x810
  005eb2a8  str x8,[x0], #0x8
  005eb2ac  bl 0x00850a04
  005eb2b0  b 0x006eab44
  005eb2b4  adrp x0,0x987000
  005eb2b8  add x0,x0,#0xe48
  005eb2bc  bl 0x008508d4
  005eb2c0  cbz w0,0x006ea998
  005eb2c4  bl 0x00706c00
  005eb2c8  adrp x8,0x988000
  005eb2cc  ldrb w8,[x8, #0x787]
  005eb2d0  cbz w8,0x006eb37c
  005eb2d4  adrp x11,0x988000
  005eb2d8  add x11,x11,#0x758
  005eb2dc  mov w12,#0x31
  005eb2e0  ldrb w8,[x11, #0x28]
  005eb2e4  ldp d0,d1,[x11]
  005eb2e8  ldrb w9,[x11, #0x29]
  005eb2ec  ldrb w10,[x11, #0x2a]
  005eb2f0  strb wzr,[x11, #0x2f]
  005eb2f4  eor w8,w8,w12
  005eb2f8  mov w12,#0x65
  005eb2fc  eor w9,w9,w12
  005eb300  strb w8,[x11, #0x28]
  005eb304  ldrb w8,[x11, #0x2b]
  005eb308  mov w12,#0x8d
  005eb30c  eor v0.8B,v0.8B,v9.8B
  005eb310  eor v1.8B,v1.8B,v9.8B
  005eb314  eor w10,w10,w12
  005eb318  mov w12,#0x8b
  005eb31c  strb w9,[x11, #0x29]
  005eb320  ldrb w9,[x11, #0x2c]
  005eb324  eor w8,w8,w12
  005eb328  strb w10,[x11, #0x2a]
  005eb32c  ldp d2,d3,[x11, #0x10]
  005eb330  strb w8,[x11, #0x2b]
  005eb334  mov w8,#0xd9
  005eb338  stp d0,d1,[x11]
  005eb33c  ldr d0,[x11, #0x20]
  005eb340  ldrb w10,[x11, #0x2d]
  005eb344  eor w8,w9,w8
  005eb348  ldrb w9,[x11, #0x2e]
  005eb34c  strb w8,[x11, #0x2c]
  005eb350  mov w8,#0xb3
  005eb354  eor v2.8B,v2.8B,v9.8B
  005eb358  eor v3.8B,v3.8B,v9.8B
  005eb35c  eor v0.8B,v0.8B,v9.8B
  005eb360  eor w8,w10,w8
  005eb364  strb w8,[x11, #0x2d]
  005eb368  mov w8,#0x1d
  005eb36c  eor w8,w9,w8
  005eb370  stp d2,d3,[x11, #0x10]
  005eb374  str d0,[x11, #0x20]
  005eb378  strb w8,[x11, #0x2e]
  005eb37c  adrp x0,0x987000
  005eb380  add x0,x0,#0xe40
  005eb384  adrp x8,0x988000
  005eb388  add x8,x8,#0x758
  005eb38c  str x8,[x0], #0x8
  005eb390  bl 0x00850a04
  005eb394  b 0x006ea998
  005eb398  ldr x8,[sp, #0x10]
  005eb39c  ldr x8,[x8, #0x28]
  005eb3a0  ldur x9,[x29, #-0x28]
  005eb3a4  cmp x8,x9
  005eb3a8  b.ne 0x006ef56c
  005eb3ac  add x0,sp,#0x140
  005eb3b0  bl 0x002e4b14
  005eb3b8  adrp x0,0x987000
  005eb3bc  add x0,x0,#0xe60
  005eb3c0  bl 0x008508d4
  005eb3c4  cbz w0,0x006eaa90
  005eb3c8  bl 0x00706e80
  005eb3cc  adrp x8,0x988000
  005eb3d0  ldrb w8,[x8, #0xb07]
  005eb3d4  cbz w8,0x006eb490
  005eb3d8  adrp x12,0x988000
  005eb3dc  add x12,x12,#0xac8
  005eb3e0  mov w10,#0x31
  005eb3e4  ldp d0,d1,[x12]
  005eb3e8  ldrb w8,[x12, #0x38]
  005eb3ec  ldp d4,d5,[x12, #0x20]
  005eb3f0  ldrb w9,[x12, #0x39]
  005eb3f4  eor w8,w8,w10
  005eb3f8  ldrb w10,[x12, #0x3a]
  005eb3fc  mov w11,#0x65
  005eb400  eor v0.8B,v0.8B,v9.8B
  005eb404  eor v1.8B,v1.8B,v9.8B
  005eb408  eor w9,w9,w11
  005eb40c  strb w8,[x12, #0x38]
  005eb410  ldrb w8,[x12, #0x3b]
  005eb414  mov w11,#0x8d
  005eb418  eor w10,w10,w11
  005eb41c  mov w11,#0x8b
  005eb420  strb w9,[x12, #0x39]
  005eb424  stp d0,d1,[x12]
  005eb428  eor v0.8B,v4.8B,v9.8B
  005eb42c  eor v1.8B,v5.8B,v9.8B
  005eb430  ldrb w9,[x12, #0x3c]
  005eb434  eor w8,w8,w11
  005eb438  strb w10,[x12, #0x3a]
  005eb43c  ldp d2,d3,[x12, #0x10]
  005eb440  strb w8,[x12, #0x3b]
  005eb444  mov w8,#0xd9
  005eb448  stp d0,d1,[x12, #0x20]
  005eb44c  ldr d0,[x12, #0x30]
  005eb450  ldrb w10,[x12, #0x3d]
  005eb454  eor w8,w9,w8
  005eb458  ldrb w9,[x12, #0x3e]
  005eb45c  strb w8,[x12, #0x3c]
  005eb460  mov w8,#0xb3
  005eb464  eor v2.8B,v2.8B,v9.8B
  005eb468  eor v3.8B,v3.8B,v9.8B
  005eb46c  eor v0.8B,v0.8B,v9.8B
  005eb470  eor w8,w10,w8
  005eb474  strb w8,[x12, #0x3d]
  005eb478  mov w8,#0x1d
  005eb47c  eor w8,w9,w8
  005eb480  strb wzr,[x12, #0x3f]
  005eb484  stp d2,d3,[x12, #0x10]
  005eb488  str d0,[x12, #0x30]
  005eb48c  strb w8,[x12, #0x3e]
  005eb490  adrp x0,0x987000
  005eb494  add x0,x0,#0xe58
  005eb498  adrp x8,0x988000
  005eb49c  add x8,x8,#0xac8
  005eb4a0  str x8,[x0], #0x8
  005eb4a4  bl 0x00850a04
  005eb4a8  ldr x26,[sp, #0xb8]
  005eb4ac  b 0x006eaa90
  005eb7ac  ldr x8,[sp, #0x70]
  005eb7b0  ldrb w8,[x8, #0xd0]
  005eb7b4  cbnz w8,0x006eba1c
  005eb7b8  adrp x8,0x987000
  005eb7bc  add x8,x8,#0xea8
  005eb7c0  ldarb w8,[x8]
  005eb7c4  tbz w8,#0x0,0x006ed840
  005eb7c8  adrp x8,0x987000
  005eb7cc  str xzr,[sp, #0x798]
  005eb7d0  ldr x8,[x8, #0xea0]
  005eb7d4  str xzr,[sp, #0x790]
  005eb7d8  str x8,[sp, #0x120]
  005eb7dc  add x0,sp,#0x790
  005eb7e0  add x1,sp,#0x120
  005eb7e4  bl 0x0039b178
  005eb7e8  mov w8,#0x5
  005eb7ec  str xzr,[sp, #0x7a8]
  005eb7f0  strb w8,[sp, #0x7a8]
  005eb7f4  mov w8,#0x1
  005eb7f8  str xzr,[sp, #0x7a0]
  005eb7fc  str x8,[sp, #0x7b0]
  005eb800  str xzr,[sp, #0x7b8]
  005eb804  add x0,sp,#0x7d0
  005eb808  add x1,sp,#0x790
  005eb80c  mov w2,#0x2
  005eb810  mov w3,#0x1
  005eb814  mov w4,#0x2
  005eb818  add x19,sp,#0x7d0
  005eb81c  bl 0x003733d0
  005eb820  str xzr,[sp, #0x7e0]
  005eb824  adrp x8,0x987000
  005eb828  add x8,x8,#0xec0
  005eb82c  ldarb w8,[x8]
  005eb830  add x19,x19,#0x18
  005eb834  tbz w8,#0x0,0x006ed87c
  005eb838  adrp x8,0x987000
  005eb83c  str xzr,[sp, #0x768]
  005eb840  ldr x8,[x8, #0xeb8]
  005eb844  str xzr,[sp, #0x760]
  005eb848  str x8,[sp, #0x118]
  005eb84c  add x0,sp,#0x760
  005eb850  add x1,sp,#0x118
  005eb854  add x21,sp,#0x760
  005eb858  bl 0x0039b178
  005eb85c  str xzr,[sp, #0x770]
  005eb860  ldr x0,[sp, #0x60]
  005eb864  add x8,sp,#0x140
  005eb868  bl 0x00779164
  005eb86c  mov w8,#0x3
  005eb870  stp xzr,xzr,[x21, #0x18]
  005eb874  strb w8,[sp, #0x778]
  005eb878  mov w0,#0x18
  005eb87c  bl 0x0086ab34
  005eb880  ldr q0,[sp, #0x140]
  005eb884  ldr x8,[sp, #0x150]
  005eb888  stp xzr,xzr,[sp, #0x148]
  005eb88c  str xzr,[sp, #0x140]
  005eb890  str q0,[x0]
  005eb894  str x8,[x0, #0x10]
  005eb898  str x0,[sp, #0x780]
  005eb89c  str xzr,[sp, #0x788]
  005eb8a0  add x1,sp,#0x760
  005eb8a4  mov x0,x19
  005eb8a8  mov w2,#0x2
  005eb8ac  mov w3,#0x1
  005eb8b0  mov w4,#0x2
  005eb8b4  bl 0x003733d0
  005eb8b8  str xzr,[sp, #0x7f8]
  005eb8bc  adrp x8,0x987000
  005eb8c0  add x8,x8,#0xed8
  005eb8c4  ldarb w8,[x8]
  005eb8c8  add x9,sp,#0x7d0
  005eb8cc  add x19,x9,#0x30
  005eb8d0  tbz w8,#0x0,0x006ed8b8
  005eb8d4  adrp x8,0x987000
  005eb8d8  str xzr,[sp, #0x738]
  005eb8dc  ldr x8,[x8, #0xed0]
  005eb8e0  str xzr,[sp, #0x730]
  005eb8e4  str x8,[sp, #0x110]
  005eb8e8  add x0,sp,#0x730
  005eb8ec  add x1,sp,#0x110
  005eb8f0  add x22,sp,#0x730
  005eb8f4  bl 0x0039b178
  005eb8f8  ldr x21,[sp, #0x288]
  005eb8fc  mov w8,#0x2
  005eb900  str xzr,[sp, #0x748]
  005eb904  str xzr,[sp, #0x740]
  005eb908  str xzr,[sp, #0x750]
  005eb90c  strb w8,[sp, #0x748]
  005eb910  mov w0,#0x18
  005eb914  bl 0x0086ab34
  005eb918  ldr x2,[sp, #0x68]
  005eb91c  mov x1,x21
  005eb920  mov x20,x0
  005eb924  bl 0x0070bd3c
  005eb928  str x20,[sp, #0x750]
  005eb92c  str xzr,[sp, #0x758]
  005eb930  add x1,sp,#0x730
  005eb934  mov x0,x19
  005eb938  mov w2,#0x2
  005eb93c  mov w3,#0x1
  005eb940  mov w4,#0x2
  005eb944  bl 0x003733d0
  005eb948  str xzr,[sp, #0x810]
  005eb94c  add x0,sp,#0x128
  005eb950  add x1,sp,#0x7d0
  005eb954  mov w2,#0x3
  005eb958  mov w3,#0x1
  005eb95c  mov w4,#0x2
  005eb960  bl 0x003733d0
  005eb964  add x0,sp,#0x2a0
  005eb968  add x1,sp,#0x128
  005eb96c  add x20,sp,#0x128
  005eb970  bl 0x006f2ba0
  005eb974  ldrb w1,[sp, #0x128]
  005eb978  add x0,x20,#0x8
  005eb97c  bl 0x00366678
  005eb980  ldrb w1,[sp, #0x800]
  005eb984  add x19,sp,#0x7d0
  005eb988  add x0,x19,#0x38
  005eb98c  bl 0x00366678
  005eb990  ldrb w1,[sp, #0x7e8]
  005eb994  add x0,x19,#0x20
  005eb998  bl 0x00366678
  005eb99c  ldrb w1,[sp, #0x7d0]
  005eb9a0  add x8,sp,#0x7d0
  005eb9a4  add x0,x8,#0x8
  005eb9a8  bl 0x00366678
  005eb9ac  ldrb w1,[sp, #0x748]
  005eb9b0  add x19,sp,#0x730
  005eb9b4  add x0,x19,#0x20
  005eb9b8  bl 0x00366678
  005eb9bc  ldrb w1,[sp, #0x730]
  005eb9c0  add x0,x19,#0x8
  005eb9c4  bl 0x00366678
  005eb9c8  ldrb w1,[sp, #0x778]
  005eb9cc  add x19,sp,#0x760
  005eb9d0  add x0,x19,#0x20
  005eb9d4  bl 0x00366678
  005eb9d8  ldrb w1,[sp, #0x760]
  005eb9dc  add x0,x19,#0x8
  005eb9e0  bl 0x00366678
  005eb9e4  ldrb w8,[sp, #0x140]
  005eb9e8  tbz w8,#0x0,0x006eb9f4
  005eb9ec  ldr x0,[sp, #0x150]
  005eb9f0  bl 0x0086ac1c
  005eb9f4  ldrb w1,[sp, #0x7a8]
  005eb9f8  add x19,sp,#0x790
  005eb9fc  add x0,x19,#0x20
  005eba00  bl 0x00366678
  005eba04  ldrb w1,[sp, #0x790]
  005eba08  add x0,x19,#0x8
  005eba0c  bl 0x00366678
  005eba10  ldr x8,[sp, #0x70]
  005eba14  ldrb w8,[x8, #0xd0]
  005eba18  cbz w8,0x006ebcb8
  005eba1c  ldr x0,[sp, #0x300]
  005eba20  ldr x8,[x0, #0x48]
  005eba24  cbnz x8,0x006ed67c
  005eba28  add x1,sp,#0x228
  005eba2c  bl 0x006f5d90
  005eba30  ldr x19,[sp, #0x70]
  005eba34  ldrb w8,[x19, #0xd0]
  005eba38  cbnz w8,0x006eba50
  005eba3c  ldr x1,[sp, #0x300]
  005eba40  ldr x0,[sp, #0x60]
  005eba44  add x3,sp,#0x228
  005eba48  mov x2,x19
  005eba4c  bl 0x006f6820
  005eba50  mov x0,x19
  005eba54  bl 0x00704f28
  005eba58  ldr q0,[sp, #0x300]
  005eba5c  ldr x8,[sp, #0x8]
  005eba60  ldr x0,[sp, #0x178]
  005eba64  str xzr,[sp, #0x308]
  005eba68  str q0,[x8]
  005eba6c  str xzr,[sp, #0x300]
  005eba70  bl 0x007080b8
  005eba74  ldr x1,[sp, #0x190]
  005eba78  add x0,sp,#0x188
  005eba7c  bl 0x003234a8
  005eba80  ldrb w1,[sp, #0x1a0]
  005eba84  add x8,sp,#0x1a0
  005eba88  add x0,x8,#0x8
  005eba8c  bl 0x00366678
  005eba90  ldr x1,[sp, #0x1d0]
  005eba94  add x0,sp,#0x1c8
  005eba98  bl 0x007076e0
  005eba9c  ldr x19,[sp, #0x210]
  005ebaa0  cbz x19,0x006ebae8
  005ebaa4  ldr x8,[sp, #0x218]
  005ebaa8  mov x0,x19
  005ebaac  cmp x8,x19
  005ebab0  b.eq 0x006ebae0
  005ebab4  mov x20,x8
  005ebab8  b 0x006ebac8
  005ebabc  cmp x20,x19
  005ebac0  mov x8,x20
  005ebac4  b.eq 0x006ebadc
  005ebac8  ldrb w9,[x20, #-0x18]!
  005ebacc  tbz w9,#0x0,0x006ebabc
  005ebad0  ldur x0,[x8, #-0x8]
  005ebad4  bl 0x0086ac1c
  005ebad8  b 0x006ebabc
  005ebadc  ldr x0,[sp, #0x210]
  005ebae0  str x19,[sp, #0x218]
  005ebae4  bl 0x0086ac1c
  005ebae8  neg x19,x27
  005ebaec  adrp x1,0x985000
  005ebaf0  add x1,x1,#0xc48
  005ebaf4  mov x0,x19
  005ebaf8  bl 0x0086d350
  005ebafc  adrp x1,0x985000
  005ebb00  add x1,x1,#0xc50
  005ebb04  mov x0,x19
  005ebb08  bl 0x0086d350
  005ebb0c  ldr x0,[sp, #0x230]
  005ebb10  bl 0x007080b8
  005ebb14  ldr x0,[sp, #0x248]
  005ebb18  bl 0x00708068
  005ebb1c  ldrb w8,[sp, #0x270]
  005ebb20  tbnz w8,#0x0,0x006ebbcc
  005ebb24  ldr x1,[sp, #0x290]
  005ebb28  add x0,sp,#0x288
  005ebb2c  bl 0x003234a8
  005ebb30  ldrb w8,[sp, #0x2a0]
  005ebb34  add x19,sp,#0x2d0
  005ebb38  tbnz w8,#0x0,0x006ebbec
  005ebb3c  ldrb w8,[sp, #0x2b8]
  005ebb40  tbz w8,#0x0,0x006ebb4c
  005ebb44  ldr x0,[sp, #0x2c8]
  005ebb48  bl 0x0086ac1c
  005ebb4c  ldr x1,[sp, #0x2f0]
  005ebb50  add x0,x19,#0x18
  005ebb54  bl 0x006c7610
  005ebb58  ldr x1,[sp, #0x2d8]
  005ebb5c  add x0,sp,#0x2d0
  005ebb60  bl 0x003234a8
  005ebb64  ldr x19,[sp, #0x308]
  005ebb68  cbz x19,0x006ebb7c
  005ebb6c  add x1,x19,#0x8
  005ebb70  mov x0,#-0x1
  005ebb74  bl 0x0086d350
  005ebb78  cbz x0,0x006ebc00
  005ebb7c  ldrb w8,[sp, #0x330]
  005ebb80  tbz w8,#0x0,0x006ebb8c
  005ebb84  ldr x0,[sp, #0x340]
  005ebb88  bl 0x0086ac1c
  005ebb8c  ldr x8,[sp, #0x10]
  005ebb90  ldr x8,[x8, #0x28]
  005ebb94  ldur x9,[x29, #-0x28]
  005ebb98  cmp x8,x9
  005ebb9c  b.ne 0x006ef56c
  005ebba0  add sp,sp,#0x1, LSL #12
  005ebba4  add sp,sp,#0x520
  005ebba8  ldp x20,x19,[sp, #0x60]
  005ebbac  ldp x22,x21,[sp, #0x50]
  005ebbb0  ldp x24,x23,[sp, #0x40]
  005ebbb4  ldp x26,x25,[sp, #0x30]
  005ebbb8  ldp x28,x27,[sp, #0x20]
  005ebbbc  ldp x29,x30,[sp, #0x10]
  005ebbc0  ldp d9,d8,[sp], #0x70
  005ebbc4  autiasp
  005ebbc8  ret
  005ebbcc  ldr x0,[sp, #0x280]
  005ebbd0  bl 0x0086ac1c
  005ebbd4  ldr x1,[sp, #0x290]
  005ebbd8  add x0,sp,#0x288
  005ebbdc  bl 0x003234a8
  005ebbe0  ldrb w8,[sp, #0x2a0]
  005ebbe4  add x19,sp,#0x2d0
  005ebbe8  tbz w8,#0x0,0x006ebb3c
  005ebbec  ldr x0,[sp, #0x2b0]
  005ebbf0  bl 0x0086ac1c
  005ebbf4  ldrb w8,[sp, #0x2b8]
  005ebbf8  tbnz w8,#0x0,0x006ebb44
  005ebbfc  b 0x006ebb4c
  005ebc00  ldr x8,[x19]
  005ebc04  mov x0,x19
  005ebc08  ldr x8,[x8, #0x10]
  005ebc0c  blr x8
  005ebc10  mov x0,x19
  005ebc14  bl 0x00825464
  005ebc18  ldrb w8,[sp, #0x330]
  005ebc1c  tbnz w8,#0x0,0x006ebb84
  005ebc20  b 0x006ebb8c
  005ebc24  adrp x8,0x987000
  005ebc28  add x8,x8,#0x5f0
  005ebc2c  ldarb w8,[x8]
  005ebc30  tbz w8,#0x0,0x006ed92c
  005ebc34  ldrb w8,[sp, #0x760]
  005ebc38  cmp w8,#0x1
  005ebc3c  b.ne 0x006ebcc0
  005ebc40  ldr x19,[sp, #0x768]
  005ebc44  ldr x22,[x19, #0x8]!
  005ebc48  cbz x22,0x006ebc98
  005ebc4c  adrp x8,0x987000
  005ebc50  mov x21,x19
  005ebc54  ldr x20,[x8, #0x5e8]
  005ebc58  add x0,x22,#0x20
  005ebc5c  mov x1,x20
  005ebc60  bl 0x008260e8
  005ebc64  add x8,x22,#0x8
  005ebc68  tst w0,#0x80000000
  005ebc6c  csel x8,x22,x8,eq
  005ebc70  csel x21,x22,x21,eq
  005ebc74  ldr x22,[x8]
  005ebc78  cbnz x22,0x006ebc58
  005ebc7c  cmp x21,x19
  005ebc80  b.eq 0x006ebc98
  005ebc84  add x0,x21,#0x20
  005ebc88  mov x1,x20
  005ebc8c  bl 0x008260e8
  005ebc90  cmp w0,#0x0
  005ebc94  csel x19,x19,x21,gt
  005ebc98  ldr x8,[sp, #0x768]
  005ebc9c  add x8,x8,#0x8
  005ebca0  cmp x19,x8
  005ebca4  cset w19,ne
  005ebca8  add x8,sp,#0x51
  005ebcac  ldrb w8,[x8, #0xfff]
  005ebcb0  tbnz w8,#0x0,0x006ebcd0
  005ebcb4  b 0x006ebcd8
  005ebcb8  ldr x0,[sp, #0x300]
  005ebcbc  b 0x006eba28
  005ebcc0  mov w19,wzr
  005ebcc4  add x8,sp,#0x51
  005ebcc8  ldrb w8,[x8, #0xfff]
  005ebccc  tbz w8,#0x0,0x006ebcd8
  005ebcd0  ldr x0,[sp, #0x1060]
  005ebcd4  bl 0x0086ac1c
  005ebcd8  ldrb w8,[sp, #0xc40]
  005ebcdc  tbnz w8,#0x0,0x006ebce8
  005ebce0  cbz w19,0x006e39d0
  005ebce4  b 0x006ebcf4
  005ebce8  ldr x0,[sp, #0xc50]
  005ebcec  bl 0x0086ac1c
  005ebcf0  cbz w19,0x006e39d0
  005ebcf4  adrp x8,0x987000
  005ebcf8  add x8,x8,#0x608
  005ebcfc  ldarb w8,[x8]
  005ebd00  tbz w8,#0x0,0x006ed98c
  005ebd04  adrp x8,0x987000
  005ebd08  ldr x8,[x8, #0x600]
  005ebd0c  str x8,[sp, #0x1050]
  005ebd10  add x1,sp,#0x1, LSL #12
  005ebd14  add x0,sp,#0x760
  005ebd18  add x1,x1,#0x50
  005ebd1c  bl 0x00363564
  005ebd20  ldrb w8,[x0]
  005ebd24  cbz w8,0x006ebd60
  005ebd28  cmp w8,#0x2
  005ebd2c  b.eq 0x006ebd4c
  005ebd30  cmp w8,#0x1
  005ebd34  b.ne 0x006ebd70
  005ebd38  ldr x9,[x0, #0x8]
  005ebd3c  mov x8,xzr
  005ebd40  mov x10,#-0x8000000000000000
  005ebd44  ldr x9,[x9]
  005ebd48  b 0x006ebd7c
  005ebd4c  ldr x8,[x0, #0x8]
  005ebd50  mov x9,xzr
  005ebd54  mov x10,#-0x8000000000000000
  005ebd58  ldr x8,[x8]
  005ebd5c  b 0x006ebd7c
  005ebd60  mov x8,xzr
  005ebd64  mov x9,xzr
  005ebd68  mov w10,#0x1
  005ebd6c  b 0x006ebd7c
  005ebd70  mov x8,xzr
  005ebd74  mov x10,xzr
  005ebd78  mov x9,xzr
  005ebd7c  str x8,[sp, #0x1060]
  005ebd80  mov w8,#0x3002
  005ebd84  add x11,sp,#0x1, LSL #12
  005ebd88  strh w8,[sp, #0x1080]
  005ebd8c  add x8,sp,#0x83
  005ebd90  add x11,x11,#0x50
  005ebd94  str x0,[sp, #0x1050]
  005ebd98  add x24,x11,#0x48
  005ebd9c  str x9,[sp, #0x1058]
  005ebda0  str x10,[sp, #0x1068]
  005ebda4  str xzr,[sp, #0x1078]
  005ebda8  str xzr,[sp, #0x1070]
  005ebdac  strb wzr,[x8, #0xfff]
  005ebdb0  str xzr,[sp, #0x10a8]
  005ebdb4  str xzr,[sp, #0x1098]
  005ebdb8  str xzr,[sp, #0x10a0]
  005ebdbc  ldrb w8,[x0]
  005ebdc0  cmp w8,#0x2
  005ebdc4  b.eq 0x006ebde0
  005ebdc8  cmp w8,#0x1
  005ebdcc  b.ne 0x006ebdf4
  005ebdd0  ldr x9,[x0, #0x8]
  005ebdd4  mov x8,xzr
  005ebdd8  add x10,x9,#0x8
  005ebddc  b 0x006ebdec
  005ebde0  ldr x8,[x0, #0x8]
  005ebde4  mov x10,xzr
  005ebde8  ldr x8,[x8, #0x8]
  005ebdec  mov x9,#-0x8000000000000000
  005ebdf0  b 0x006ebe00
  005ebdf4  mov x8,xzr
  005ebdf8  mov x10,xzr
  005ebdfc  mov w9,#0x1
  005ebe00  add x26,x11,#0x30
  005ebe04  sub x11,x29,#0xd0
  005ebe08  add x12,sp,#0x7d0
  005ebe0c  orr x22,x11,#0x1
  005ebe10  add x11,sp,#0x520
  005ebe14  str x8,[sp, #0xc50]
  005ebe18  orr x8,x11,#0x1
  005ebe1c  str x9,[sp, #0xc58]
  005ebe20  adrp x27,0x987000
  005ebe24  add x27,x27,#0x620
  005ebe28  str x8,[sp, #0xf0]
  005ebe2c  orr x8,x12,#0x1
  005ebe30  str x8,[sp, #0xe8]
  005ebe34  add x8,sp,#0x360
  005ebe38  adrp x20,0x987000
  005ebe3c  orr x23,x8,#0x1
  005ebe40  add x8,sp,#0x348
  005ebe44  str x10,[sp, #0xc48]
  005ebe48  orr x9,x8,#0x1
  005ebe4c  add x8,sp,#0x468
  005ebe50  mov w10,#0x3002
  005ebe54  orr x8,x8,#0x1
  005ebe58  str x0,[sp, #0xc40]
  005ebe5c  str xzr,[sp, #0xc68]
  005ebe60  str xzr,[sp, #0xc60]
  005ebe64  strh w10,[sp, #0xc70]
  005ebe68  strb wzr,[sp, #0xc72]
  005ebe6c  str xzr,[sp, #0xc98]
  005ebe70  str xzr,[sp, #0xc88]
  005ebe74  str xzr,[sp, #0xc90]
  005ebe78  stp x8,x9,[sp, #0xf8]
  005ebe7c  b 0x006ebe98
  005ebe80  ldr x8,[sp, #0x1060]
  005ebe84  add x8,x8,#0x10
  005ebe88  str x8,[sp, #0x1060]
  005ebe8c  ldr x8,[sp, #0x1070]
  005ebe90  add x8,x8,#0x1
  005ebe94  str x8,[sp, #0x1070]
  005ebe98  add x0,sp,#0x1, LSL #12
  005ebe9c  add x1,sp,#0xc40
  005ebea0  add x0,x0,#0x50
  005ebea4  bl 0x003939d4
  005ebea8  tbnz w0,#0x0,0x006ecdc8
  005ebeac  ldr x8,[sp, #0x1050]
  005ebeb0  ldrb w8,[x8]
  005ebeb4  cmp w8,#0x1
  005ebeb8  b.eq 0x006ebf1c
  005ebebc  cmp w8,#0x2
  005ebec0  mov x0,x24
  005ebec4  b.ne 0x006ebf28
  005ebec8  ldr x9,[sp, #0x1070]
  005ebecc  ldr x8,[sp, #0x1078]
  005ebed0  mov x0,x26
  005ebed4  cmp x9,x8
  005ebed8  b.eq 0x006ebf28
  005ebedc  sub x8,x29,#0xd0
  005ebee0  mov x0,x9
  005ebee4  bl 0x0082756c
  005ebee8  add x8,sp,#0x81
  005ebeec  ldrb w8,[x8, #0xfff]
  005ebef0  tbz w8,#0x0,0x006ebefc
  005ebef4  ldr x0,[sp, #0x1090]
  005ebef8  bl 0x0086ac1c
  005ebefc  ldur q0,[x29, #-0xd0]
  005ebf00  ldur x8,[x29, #-0xc0]
  005ebf04  mov x0,x26
  005ebf08  ldr x9,[sp, #0x1070]
  005ebf0c  str q0,[x26]
  005ebf10  str x8,[x26, #0x10]
  005ebf14  str x9,[sp, #0x1078]
  005ebf18  b 0x006ebf28
  005ebf1c  add x0,sp,#0x1, LSL #12
  005ebf20  add x0,x0,#0x50
  005ebf24  bl 0x0037923c
  005ebf28  ldrb w8,[x0]
  005ebf2c  tbnz w8,#0x0,0x006ebf44
  005ebf30  ldr x8,[x0, #0x10]
  005ebf34  ldr q0,[x0]
  005ebf38  stur x8,[x29, #-0xc0]
  005ebf3c  stur q0,[x29, #-0xd0]
  005ebf40  b 0x006ebf50
  005ebf44  ldp x2,x1,[x0, #0x8]
  005ebf48  sub x0,x29,#0xd0
  005ebf4c  bl 0x002f188c
  005ebf50  add x8,sp,#0x520
  005ebf54  sub x0,x29,#0xd0
  005ebf58  mov w1,wzr
  005ebf5c  bl 0x007274b0
  005ebf60  sub x8,x29,#0xd0
  005ebf64  ldrb w8,[x8]
  005ebf68  tbz w8,#0x0,0x006ebf74
  005ebf6c  ldur x0,[x29, #-0xc0]
  005ebf70  bl 0x0086ac1c
  005ebf74  add x0,sp,#0x520
  005ebf78  bl 0x006f018c
  005ebf7c  tbnz w0,#0x0,0x006ebfa0
  005ebf80  ldarb w8,[x27]
  005ebf84  tbz w8,#0x0,0x006eca3c
  005ebf88  ldr x3,[x20, #0x618]
  005ebf8c  add x0,sp,#0x520
  005ebf90  mov x1,xzr
  005ebf94  mov w2,#0x8
  005ebf98  bl 0x00826168
  005ebf9c  cbz w0,0x006ec010
  005ebfa0  ldrb w8,[sp, #0x520]
  005ebfa4  tbz w8,#0x0,0x006ebfb0
  005ebfa8  ldr x0,[sp, #0x530]
  005ebfac  bl 0x0086ac1c
  005ebfb0  ldr x8,[sp, #0x1050]
  005ebfb4  ldrb w8,[x8]
  005ebfb8  cmp w8,#0x2
  005ebfbc  b.eq 0x006ebe80
  005ebfc0  cmp w8,#0x1
  005ebfc4  b.ne 0x006ec000
  005ebfc8  ldr x8,[sp, #0x1058]
  005ebfcc  ldr x10,[x8, #0x8]
  005ebfd0  cbz x10,0x006ebfe4
  005ebfd4  mov x9,x10
  005ebfd8  ldr x10,[x10]
  005ebfdc  cbnz x10,0x006ebfd4
  005ebfe0  b 0x006ebff8
  005ebfe4  ldr x9,[x8, #0x10]
  005ebfe8  ldr x10,[x9]
  005ebfec  cmp x10,x8
  005ebff0  mov x8,x9
  005ebff4  b.ne 0x006ebfe4
  005ebff8  str x9,[sp, #0x1058]
  005ebffc  b 0x006ebe8c
  005ec000  ldr x8,[sp, #0x1068]
  005ec004  add x8,x8,#0x1
  005ec008  str x8,[sp, #0x1068]
  005ec00c  b 0x006ebe8c
  005ec010  adrp x8,0x987000
  005ec014  add x8,x8,#0x638
  005ec018  ldarb w8,[x8]
  005ec01c  tbz w8,#0x0,0x006ecb10
  005ec020  adrp x8,0x987000
  005ec024  ldr x25,[x8, #0x630]
  005ec028  mov x0,x25
  005ec02c  bl 0x008714a0
  005ec030  cmn x0,#0x10
  005ec034  b.cs 0x006ed804
  005ec038  mov x21,x0
  005ec03c  cmp x0,#0x17
  005ec040  b.cs 0x006ec05c
  005ec044  lsl w8,w21,#0x1
  005ec048  sub x9,x29,#0xd0
  005ec04c  mov x28,x22
  005ec050  strb w8,[x9]
  005ec054  cbnz x21,0x006ec084
  005ec058  b 0x006ec094
  005ec05c  orr x8,x21,#0xf
  005ec060  add x27,x8,#0x1
  005ec064  mov x0,x27
  005ec068  bl 0x0086ab34
  005ec06c  orr x8,x27,#0x1
  005ec070  mov x28,x0
  005ec074  stp x21,x0,[x29, #-0xc8]
  005ec078  stur x8,[x29, #-0xd0]
  005ec07c  adrp x27,0x987000
  005ec080  add x27,x27,#0x620
  005ec084  mov x0,x28
  005ec088  mov x1,x25
  005ec08c  mov x2,x21
  005ec090  bl 0x008714b0
  005ec094  strb wzr,[x28, x21]
  005ec098  ldrb w8,[sp, #0x520]
  005ec09c  sub x9,x29,#0xd0
  005ec0a0  ldrb w19,[x9]
  005ec0a4  ldr x9,[sp, #0x528]
  005ec0a8  mov w25,#0xd40
  005ec0ac  lsr x10,x8,#0x1
  005ec0b0  tst w8,#0x1
  005ec0b4  ldur x11,[x29, #-0xc8]
  005ec0b8  lsr x12,x19,#0x1
  005ec0bc  mov w21,wzr
  005ec0c0  movk w25,#0x3, LSL #16
  005ec0c4  csel x9,x10,x9,eq
  005ec0c8  tst w19,#0x1
  005ec0cc  csel x2,x12,x11,eq
  005ec0d0  subs x9,x9,x2
  005ec0d4  b.cc 0x006ec10c
  005ec0d8  cmn x2,#0x1
  005ec0dc  b.eq 0x006ed8f4
  005ec0e0  ldur x10,[x29, #-0xc0]
  005ec0e4  tst w19,#0x1
  005ec0e8  ldr x11,[sp, #0x530]
  005ec0ec  csel x1,x22,x10,eq
  005ec0f0  tst w8,#0x1
  005ec0f4  ldr x8,[sp, #0xf0]
  005ec0f8  csel x8,x8,x11,eq
  005ec0fc  add x0,x8,x9
  005ec100  bl 0x00871500
  005ec104  cmp w0,#0x0
  005ec108  cset w21,eq
  005ec10c  tbz w19,#0x0,0x006ec118
  005ec110  ldur x0,[x29, #-0xc0]
  005ec114  bl 0x0086ac1c
  005ec118  cbz w21,0x006ec14c
  005ec11c  sub x0,x29,#0xd0
  005ec120  add x1,sp,#0x520
  005ec124  bl 0x006efaf4
  005ec128  add x0,sp,#0x288
  005ec12c  sub x1,x29,#0xd0
  005ec130  sub x2,x29,#0xd0
  005ec134  bl 0x003c8558
  005ec138  sub x8,x29,#0xd0
  005ec13c  ldrb w8,[x8]
  005ec140  tbz w8,#0x0,0x006ebfa0
  005ec144  ldur x0,[x29, #-0xc0]
  005ec148  b 0x006ec884
  005ec14c  adrp x8,0x987000
  005ec150  add x8,x8,#0x650
  005ec154  ldarb w8,[x8]
  005ec158  tbz w8,#0x0,0x006ecb50
  005ec15c  adrp x8,0x987000
  005ec160  ldr x25,[x8, #0x648]
  005ec164  mov x0,x25
  005ec168  bl 0x008714a0
  005ec16c  cmn x0,#0x10
  005ec170  b.cs 0x006ed910
  005ec174  mov x21,x0
  005ec178  cmp x0,#0x17
  005ec17c  b.cs 0x006ec198
  005ec180  lsl w8,w21,#0x1
  005ec184  sub x9,x29,#0xd0
  005ec188  mov x28,x22
  005ec18c  strb w8,[x9]
  005ec190  cbnz x21,0x006ec1c0
  005ec194  b 0x006ec1d0
  005ec198  orr x8,x21,#0xf
  005ec19c  add x27,x8,#0x1
  005ec1a0  mov x0,x27
  005ec1a4  bl 0x0086ab34
  005ec1a8  orr x8,x27,#0x1
  005ec1ac  mov x28,x0
  005ec1b0  stp x21,x0,[x29, #-0xc8]
  005ec1b4  stur x8,[x29, #-0xd0]
  005ec1b8  adrp x27,0x987000
  005ec1bc  add x27,x27,#0x620
  005ec1c0  mov x0,x28
  005ec1c4  mov x1,x25
  005ec1c8  mov x2,x21
  005ec1cc  bl 0x008714b0
  005ec1d0  strb wzr,[x28, x21]
  005ec1d4  ldrb w8,[sp, #0x520]
  005ec1d8  sub x9,x29,#0xd0
  005ec1dc  ldrb w9,[x9]
  005ec1e0  ldr x10,[sp, #0x528]
  005ec1e4  ldur x12,[x29, #-0xc8]
  005ec1e8  lsr x11,x8,#0x1
  005ec1ec  tst w8,#0x1
  005ec1f0  lsr x13,x9,#0x1
  005ec1f4  csel x10,x11,x10,eq
  005ec1f8  ands w19,w9,#0x1
  005ec1fc  csel x2,x13,x12,eq
  005ec200  subs x9,x10,x2
  005ec204  b.cs 0x006ec310
  005ec208  mov w25,#0xd40
  005ec20c  mov w21,wzr
  005ec210  movk w25,#0x3, LSL #16
  005ec214  cbz w19,0x006ec220
  005ec218  ldur x0,[x29, #-0xc0]
  005ec21c  bl 0x0086ac1c
  005ec220  cbz w21,0x006ebfa0
  005ec224  ldr x10,[sp, #0x60]
  005ec228  str xzr,[sp, #0x4a0]
  005ec22c  str xzr,[sp, #0x498]
  005ec230  ldrb w8,[x10]
  005ec234  ldp x10,x9,[x10, #0x8]
  005ec238  str xzr,[sp, #0x4a8]
  005ec23c  lsr x11,x8,#0x1
  005ec240  tst w8,#0x1
  005ec244  ldr x8,[sp, #0x30]
  005ec248  csel x1,x8,x9,eq
  005ec24c  csel x8,x11,x10,eq
  005ec250  add x0,sp,#0x498
  005ec254  add x2,x1,x8
  005ec258  bl 0x00414fb0
  005ec25c  adrp x8,0x987000
  005ec260  add x8,x8,#0x6b0
  005ec264  ldarb w8,[x8]
  005ec268  tbz w8,#0x0,0x006ecb90
  005ec26c  adrp x8,0x987000
  005ec270  str xzr,[sp, #0x7a0]
  005ec274  ldr x1,[x8, #0x6a8]
  005ec278  str xzr,[sp, #0x790]
  005ec27c  str xzr,[sp, #0x798]
  005ec280  sub x2,x1,#0x1
  005ec284  ldrb w8,[x2, #0x1]!
  005ec288  cbnz w8,0x006ec284
  005ec28c  add x0,sp,#0x790
  005ec290  bl 0x00414fb0
  005ec294  add x8,sp,#0x258
  005ec298  add x0,sp,#0x498
  005ec29c  add x1,sp,#0x790
  005ec2a0  bl 0x00633124
  005ec2a4  ldr x8,[sp, #0x1050]
  005ec2a8  ldrb w8,[x8]
  005ec2ac  cmp w8,#0x1
  005ec2b0  b.eq 0x006ec39c
  005ec2b4  cmp w8,#0x2
  005ec2b8  mov x2,x24
  005ec2bc  b.ne 0x006ec3ac
  005ec2c0  ldr x0,[sp, #0x1070]
  005ec2c4  ldr x8,[sp, #0x1078]
  005ec2c8  mov x2,x26
  005ec2cc  cmp x0,x8
  005ec2d0  b.eq 0x006ec3ac
  005ec2d4  sub x8,x29,#0xd0
  005ec2d8  bl 0x0082756c
  005ec2dc  add x8,sp,#0x81
  005ec2e0  ldrb w8,[x8, #0xfff]
  005ec2e4  tbz w8,#0x0,0x006ec2f0
  005ec2e8  ldr x0,[sp, #0x1090]
  005ec2ec  bl 0x0086ac1c
  005ec2f0  ldur q0,[x29, #-0xd0]
  005ec2f4  ldur x8,[x29, #-0xc0]
  005ec2f8  mov x2,x26
  005ec2fc  ldr x9,[sp, #0x1070]
  005ec300  str q0,[x26]
  005ec304  str x8,[x26, #0x10]
  005ec308  str x9,[sp, #0x1078]
  005ec30c  b 0x006ec3ac
  005ec310  mov w25,#0xd40
  005ec314  cmn x2,#0x1
  005ec318  movk w25,#0x3, LSL #16
  005ec31c  b.eq 0x006ed970
  005ec320  ldur x10,[x29, #-0xc0]
  005ec324  cmp w19,#0x0
  005ec328  ldr x11,[sp, #0x530]
  005ec32c  csel x1,x22,x10,eq
  005ec330  tst w8,#0x1
  005ec334  ldr x8,[sp, #0xf0]
  005ec338  csel x8,x8,x11,eq
  005ec33c  add x0,x8,x9
  005ec340  bl 0x00871500
  005ec344  cbz w0,0x006ec354
  005ec348  mov w21,wzr
  005ec34c  cbnz w19,0x006ec218
  005ec350  b 0x006ec220
  005ec354  adrp x8,0x987000
  005ec358  add x8,x8,#0x668
  005ec35c  ldarb w8,[x8]
  005ec360  tbz w8,#0x0,0x006ecbd8
  005ec364  adrp x8,0x987000
  005ec368  ldr x25,[x8, #0x660]
  005ec36c  mov x0,x25
  005ec370  bl 0x008714a0
  005ec374  cmn x0,#0x10
  005ec378  b.cs 0x006ed9cc
  005ec37c  mov x21,x0
  005ec380  cmp x0,#0x17
  005ec384  b.cs 0x006ec88c
  005ec388  lsl w8,w21,#0x1
  005ec38c  ldr x28,[sp, #0xe8]
  005ec390  strb w8,[sp, #0x7d0]
  005ec394  cbnz x21,0x006ec8b8
  005ec398  b 0x006ec8c8
  005ec39c  add x0,sp,#0x1, LSL #12
  005ec3a0  add x0,x0,#0x50
  005ec3a4  bl 0x0037923c
  005ec3a8  mov x2,x0
  005ec3ac  add x0,sp,#0x7d0
  005ec3b0  add x1,sp,#0x258
  005ec3b4  bl 0x006f05f8
  005ec3b8  ldrb w8,[sp, #0x258]
  005ec3bc  tbnz w8,#0x0,0x006ec414
  005ec3c0  ldrb w8,[sp, #0x790]
  005ec3c4  tbnz w8,#0x0,0x006ec424
  005ec3c8  ldrb w8,[sp, #0x498]
  005ec3cc  tbz w8,#0x0,0x006ec3d8
  005ec3d0  ldr x0,[sp, #0x4a8]
  005ec3d4  bl 0x0086ac1c
  005ec3d8  sub x8,x29,#0xd0
  005ec3dc  add x0,sp,#0x7d0
  005ec3e0  mov x1,xzr
  005ec3e4  bl 0x00850688
  005ec3e8  sub x8,x29,#0xd0
  005ec3ec  ldrb w8,[x8]
  005ec3f0  cmp w8,#0x1
  005ec3f4  b.ne 0x006ec878
  005ec3f8  ldrb w8,[sp, #0x7d0]
  005ec3fc  tbnz w8,#0x0,0x006ec438
  005ec400  ldr q0,[sp, #0x7d0]
  005ec404  ldr x8,[sp, #0x7e0]
  005ec408  stur q0,[x29, #-0xd0]
  005ec40c  stur x8,[x29, #-0xc0]
  005ec410  b 0x006ec448
  005ec414  ldr x0,[sp, #0x268]
  005ec418  bl 0x0086ac1c
  005ec41c  ldrb w8,[sp, #0x790]
  005ec420  tbz w8,#0x0,0x006ec3c8
  005ec424  ldr x0,[sp, #0x7a0]
  005ec428  bl 0x0086ac1c
  005ec42c  ldrb w8,[sp, #0x498]
  005ec430  tbnz w8,#0x0,0x006ec3d0
  005ec434  b 0x006ec3d8
  005ec438  ldr x1,[sp, #0x7e0]
  005ec43c  ldr x2,[sp, #0x7d8]
  005ec440  sub x0,x29,#0xd0
  005ec444  bl 0x002f188c
  005ec448  add x0,sp,#0x498
  005ec44c  sub x1,x29,#0xd0
  005ec450  bl 0x006f0f04
  005ec454  sub x8,x29,#0xd0
  005ec458  ldrb w8,[x8]
  005ec45c  tbz w8,#0x0,0x006ec468
  005ec460  ldur x0,[x29, #-0xc0]
  005ec464  bl 0x0086ac1c
  005ec468  ldr x21,[sp, #0x498]
  005ec46c  mov x0,x21
  005ec470  bl 0x0081ee7c
  005ec474  add x19,x25,#0x1
  005ec478  b 0x006ec488
  005ec47c  ldr x21,[sp, #0x498]
  005ec480  mov x0,x21
  005ec484  bl 0x0081eee4
  005ec488  cbnz w0,0x006ec858
  005ec48c  subs x19,x19,#0x1
  005ec490  b.eq 0x006ec964
  005ec494  movi v0.2D,#0x0
  005ec498  add x0,sp,#0x830
  005ec49c  mov w1,wzr
  005ec4a0  mov w2,#0x401
  005ec4a4  str xzr,[sp, #0x410]
  005ec4a8  stp q0,q0,[sp, #0x390]
  005ec4ac  stp q0,q0,[sp, #0x3b0]
  005ec4b0  stp q0,q0,[sp, #0x3d0]
  005ec4b4  stp q0,q0,[sp, #0x3f0]
  005ec4b8  bl 0x008714d0
  005ec4bc  add x1,sp,#0x390
  005ec4c0  add x2,sp,#0x830
  005ec4c4  mov x0,x21
  005ec4c8  mov w3,#0x401
  005ec4cc  mov x4,xzr
  005ec4d0  mov x5,xzr
  005ec4d4  mov x6,xzr
  005ec4d8  mov x7,xzr
  005ec4dc  bl 0x0081e290
  005ec4e0  cbnz w0,0x006ec984
  005ec4e4  ldr x8,[sp, #0x3d0]
  005ec4e8  cmp x8,#0x401
  005ec4ec  b.cs 0x006ec984
  005ec4f0  add x0,sp,#0x830
  005ec4f4  bl 0x008714a0
  005ec4f8  cmn x0,#0x10
  005ec4fc  b.cs 0x006ec9dc
  005ec500  mov x21,x0
  005ec504  cmp x0,#0x17
  005ec508  b.cs 0x006ec53c
  005ec50c  lsl w8,w21,#0x1
  005ec510  mov x25,x23
  005ec514  strb w8,[sp, #0x360]
  005ec518  cbnz x21,0x006ec560
  005ec51c  strb wzr,[x25, x21]
  005ec520  ldrb w21,[sp, #0x360]
  005ec524  tbnz w21,#0x0,0x006ec57c
  005ec528  ldr q0,[sp, #0x360]
  005ec52c  ldr x8,[sp, #0x370]
  005ec530  str q0,[sp, #0x420]
  005ec534  str x8,[sp, #0x430]
  005ec538  b 0x006ec58c
  005ec53c  orr x8,x21,#0xf
  005ec540  add x27,x8,#0x1
  005ec544  mov x0,x27
  005ec548  bl 0x0086ab34
  005ec54c  orr x8,x27,#0x1
  005ec550  mov x25,x0
  005ec554  str x0,[sp, #0x370]
  005ec558  str x8,[sp, #0x360]
  005ec55c  str x21,[sp, #0x368]
  005ec560  add x1,sp,#0x830
  005ec564  mov x0,x25
  005ec568  mov x2,x21
  005ec56c  bl 0x008714f0
  005ec570  strb wzr,[x25, x21]
  005ec574  ldrb w21,[sp, #0x360]
  005ec578  tbz w21,#0x0,0x006ec528
  005ec57c  ldr x1,[sp, #0x370]
  005ec580  ldr x2,[sp, #0x368]
  005ec584  add x0,sp,#0x420
  005ec588  bl 0x002f188c
  005ec58c  add x8,sp,#0x378
  005ec590  add x0,sp,#0x420
  005ec594  mov w1,wzr
  005ec598  bl 0x007274b0
  005ec59c  ldrb w8,[sp, #0x420]
  005ec5a0  tbnz w8,#0x0,0x006ec5c8
  005ec5a4  ldrb w8,[sp, #0x378]
  005ec5a8  ldr x9,[sp, #0x380]
  005ec5ac  lsr x10,x8,#0x1
  005ec5b0  tst w8,#0x1
  005ec5b4  csel x25,x10,x9,eq
  005ec5b8  tbnz w8,#0x0,0x006ec5e8
  005ec5bc  tbnz w21,#0x0,0x006ec5f4
  005ec5c0  cbnz x25,0x006ec600
  005ec5c4  b 0x006ec47c
  005ec5c8  ldr x0,[sp, #0x430]
  005ec5cc  bl 0x0086ac1c
  005ec5d0  ldrb w8,[sp, #0x378]
  005ec5d4  ldr x9,[sp, #0x380]
  005ec5d8  lsr x10,x8,#0x1
  005ec5dc  tst w8,#0x1
  005ec5e0  csel x25,x10,x9,eq
  005ec5e4  tbz w8,#0x0,0x006ec5bc
  005ec5e8  ldr x0,[sp, #0x388]
  005ec5ec  bl 0x0086ac1c
  005ec5f0  tbz w21,#0x0,0x006ec5c0
  005ec5f4  ldr x0,[sp, #0x370]
  005ec5f8  bl 0x0086ac1c
  005ec5fc  cbz x25,0x006ec47c
  005ec600  add x0,sp,#0x830
  005ec604  bl 0x008714a0
  005ec608  cmn x0,#0x11
  005ec60c  b.hi 0x006eca80
  005ec610  mov x21,x0
  005ec614  cmp x0,#0x17
  005ec618  b.cs 0x006ec650
  005ec61c  lsl w8,w21,#0x1
  005ec620  ldr x25,[sp, #0x100]
  005ec624  strb w8,[sp, #0x348]
  005ec628  cbnz x21,0x006ec674
  005ec62c  strb wzr,[x25, x21]
  005ec630  ldrb w8,[sp, #0x348]
  005ec634  tbnz w8,#0x0,0x006ec690
  005ec638  add x8,sp,#0x348
  005ec63c  ldr q0,[x8]
  005ec640  ldr x8,[sp, #0x358]
  005ec644  str q0,[sp, #0x480]
  005ec648  str x8,[sp, #0x490]
  005ec64c  b 0x006ec6a0
  005ec650  orr x8,x21,#0xf
  005ec654  add x27,x8,#0x1
  005ec658  mov x0,x27
  005ec65c  bl 0x0086ab34
  005ec660  orr x8,x27,#0x1
  005ec664  mov x25,x0
  005ec668  str x0,[sp, #0x358]
  005ec66c  str x8,[sp, #0x348]
  005ec670  str x21,[sp, #0x350]
  005ec674  add x1,sp,#0x830
  005ec678  mov x0,x25
  005ec67c  mov x2,x21
  005ec680  bl 0x008714f0
  005ec684  strb wzr,[x25, x21]
  005ec688  ldrb w8,[sp, #0x348]
  005ec68c  tbz w8,#0x0,0x006ec638
  005ec690  ldr x1,[sp, #0x358]
  005ec694  ldr x2,[sp, #0x350]
  005ec698  add x0,sp,#0x480
  005ec69c  bl 0x002f188c
  005ec6a0  add x8,sp,#0x468
  005ec6a4  add x0,sp,#0x480
  005ec6a8  mov w1,wzr
  005ec6ac  bl 0x007274b0
  005ec6b0  ldrb w8,[sp, #0x480]
  005ec6b4  tbz w8,#0x0,0x006ec6c0
  005ec6b8  ldr x0,[sp, #0x490]
  005ec6bc  bl 0x0086ac1c
  005ec6c0  adrp x8,0x987000
  005ec6c4  add x8,x8,#0xf20
  005ec6c8  ldarb w8,[x8]
  005ec6cc  tbz w8,#0x0,0x006ec820
  005ec6d0  adrp x8,0x987000
  005ec6d4  ldr x25,[x8, #0xf18]
  005ec6d8  mov x0,x25
  005ec6dc  bl 0x008714a0
  005ec6e0  cmn x0,#0x10
  005ec6e4  b.cs 0x006ecaa0
  005ec6e8  mov x21,x0
  005ec6ec  cmp x0,#0x17
  005ec6f0  b.cs 0x006ec70c
  005ec6f4  lsl w8,w21,#0x1
  005ec6f8  sub x9,x29,#0xd0
  005ec6fc  mov x28,x22
  005ec700  strb w8,[x9]
  005ec704  cbnz x21,0x006ec72c
  005ec708  b 0x006ec73c
  005ec70c  orr x8,x21,#0xf
  005ec710  add x27,x8,#0x1
  005ec714  mov x0,x27
  005ec718  bl 0x0086ab34
  005ec71c  orr x8,x27,#0x1
  005ec720  mov x28,x0
  005ec724  stp x21,x0,[x29, #-0xc8]
  005ec728  stur x8,[x29, #-0xd0]
  005ec72c  mov x0,x28
  005ec730  mov x1,x25
  005ec734  mov x2,x21
  005ec738  bl 0x008714b0
  005ec73c  strb wzr,[x28, x21]
  005ec740  ldrb w8,[sp, #0x468]
  005ec744  sub x9,x29,#0xd0
  005ec748  ldrb w21,[x9]
  005ec74c  ldr x9,[sp, #0x470]
  005ec750  mov w27,wzr
  005ec754  lsr x10,x8,#0x1
  005ec758  ands w25,w8,#0x1
  005ec75c  ldur x8,[x29, #-0xc8]
  005ec760  lsr x11,x21,#0x1
  005ec764  csel x9,x10,x9,eq
  005ec768  tst w21,#0x1
  005ec76c  csel x2,x11,x8,eq
  005ec770  subs x8,x9,x2
  005ec774  b.cc 0x006ec7ac
  005ec778  cmn x2,#0x1
  005ec77c  b.eq 0x006ecaf0
  005ec780  ldur x9,[x29, #-0xc0]
  005ec784  tst w21,#0x1
  005ec788  ldr x10,[sp, #0x478]
  005ec78c  csel x1,x22,x9,eq
  005ec790  ldr x9,[sp, #0xf8]
  005ec794  cmp w25,#0x0
  005ec798  csel x9,x9,x10,eq
  005ec79c  add x0,x9,x8
  005ec7a0  bl 0x00871500
  005ec7a4  cmp w0,#0x0
  005ec7a8  cset w27,eq
  005ec7ac  tbz w21,#0x0,0x006ec7c0
  005ec7b0  ldur x0,[x29, #-0xc0]
  005ec7b4  bl 0x0086ac1c
  005ec7b8  ldrb w8,[sp, #0x468]
  005ec7bc  and w25,w8,#0x1
  005ec7c0  cbz w25,0x006ec7cc
  005ec7c4  ldr x0,[sp, #0x478]
  005ec7c8  bl 0x0086ac1c
  005ec7cc  cbz w27,0x006ec7fc
  005ec7d0  add x0,sp,#0x450
  005ec7d4  add x1,sp,#0x348
  005ec7d8  bl 0x006efaf4
  005ec7dc  add x0,sp,#0x288
  005ec7e0  add x1,sp,#0x450
  005ec7e4  add x2,sp,#0x450
  005ec7e8  bl 0x003c8558
  005ec7ec  ldrb w8,[sp, #0x450]
  005ec7f0  tbz w8,#0x0,0x006ec7fc
  005ec7f4  ldr x0,[sp, #0x460]
  005ec7f8  bl 0x0086ac1c
  005ec7fc  ldr x8,[sp, #0x298]
  005ec800  mov w9,#0x2711
  005ec804  cmp x8,x9
  005ec808  b.cs 0x006ecac0
  005ec80c  ldrb w8,[sp, #0x348]
  005ec810  tbz w8,#0x0,0x006ec47c
  005ec814  ldr x0,[sp, #0x358]
  005ec818  bl 0x0086ac1c
  005ec81c  b 0x006ec47c
  005ec820  adrp x0,0x987000
  005ec824  add x0,x0,#0xf20
  005ec828  bl 0x008508d4
  005ec82c  cbz w0,0x006ec6d0
  005ec830  bl 0x00707bc0
  005ec834  adrp x0,0x987000
  005ec838  add x0,x0,#0x394
  005ec83c  bl 0x0035e6f4
  005ec840  adrp x8,0x987000
  005ec844  add x8,x8,#0xf18
  005ec848  str x0,[x8], #0x8
  005ec84c  mov x0,x8
  005ec850  bl 0x00850a04
  005ec854  b 0x006ec6d0
  005ec858  cmn w0,#0x64
  005ec85c  adrp x27,0x987000
  005ec860  add x27,x27,#0x620
  005ec864  b.ne 0x006ec9e4
  005ec868  mov x0,x21
  005ec86c  bl 0x0081e158
  005ec870  mov w25,#0xd40
  005ec874  movk w25,#0x3, LSL #16
  005ec878  ldrb w8,[sp, #0x7d0]
  005ec87c  tbz w8,#0x0,0x006ebfa0
  005ec880  ldr x0,[sp, #0x7e0]
  005ec884  bl 0x0086ac1c
  005ec888  b 0x006ebfa0
  005ec88c  orr x8,x21,#0xf
  005ec890  add x27,x8,#0x1
  005ec894  mov x0,x27
  005ec898  bl 0x0086ab34
  005ec89c  orr x8,x27,#0x1
  005ec8a0  mov x28,x0
  005ec8a4  str x0,[sp, #0x7e0]
  005ec8a8  str x8,[sp, #0x7d0]
  005ec8ac  adrp x27,0x987000
  005ec8b0  add x27,x27,#0x620
  005ec8b4  str x21,[sp, #0x7d8]
  005ec8b8  mov x0,x28
  005ec8bc  mov x1,x25
  005ec8c0  mov x2,x21
  005ec8c4  bl 0x008714b0
  005ec8c8  strb wzr,[x28, x21]
  005ec8cc  ldrb w8,[sp, #0x520]
  005ec8d0  ldr x9,[sp, #0x528]
  005ec8d4  ldrb w19,[sp, #0x7d0]
  005ec8d8  mov w25,#0xd40
  005ec8dc  mov w21,wzr
  005ec8e0  lsr x10,x8,#0x1
  005ec8e4  tst w8,#0x1
  005ec8e8  ldr x11,[sp, #0x7d8]
  005ec8ec  lsr x12,x19,#0x1
  005ec8f0  movk w25,#0x3, LSL #16
  005ec8f4  csel x9,x10,x9,eq
  005ec8f8  tst w19,#0x1
  005ec8fc  csel x2,x12,x11,eq
  005ec900  subs x9,x9,x2
  005ec904  b.cc 0x006ec940
  005ec908  cmn x2,#0x1
  005ec90c  b.eq 0x006ed9e8
  005ec910  ldr x10,[sp, #0x7e0]
  005ec914  ldr x12,[sp, #0xe8]
  005ec918  tst w19,#0x1
  005ec91c  ldr x11,[sp, #0x530]
  005ec920  csel x1,x12,x10,eq
  005ec924  tst w8,#0x1
  005ec928  ldr x8,[sp, #0xf0]
  005ec92c  csel x8,x8,x11,eq
  005ec930  add x0,x8,x9
  005ec934  bl 0x00871500
  005ec938  cmp w0,#0x0
  005ec93c  cset w21,eq
  005ec940  tbz w19,#0x0,0x006ec94c
  005ec944  ldr x0,[sp, #0x7e0]
  005ec948  bl 0x0086ac1c
  005ec94c  sub x8,x29,#0xd0
  005ec950  eor w21,w21,#0x1
  005ec954  ldrb w8,[x8]
  005ec958  and w19,w8,#0x1
  005ec95c  cbnz w19,0x006ec218
  005ec960  b 0x006ec220
  005ec964  mov w0,#0x10
  005ec968  bl 0x0086ac5c
  005ec96c  mov x21,x0
  005ec970  bl 0x0070773c
  005ec974  mov x1,x0
  005ec978  mov x0,x21
  005ec97c  bl 0x008257ac
  005ec980  b 0x006eca00
  005ec984  mov w0,#0x10
  005ec988  bl 0x0086ac5c
  005ec98c  mov x21,x0
  005ec990  bl 0x007077d8
  005ec994  mov x1,x0
  005ec998  mov x0,x21
  005ec99c  bl 0x008257ac
  005ec9a0  adrp x8,0x878000
  005ec9a4  add x8,x8,#0x728
  005ec9a8  str x8,[x21]
  005ec9ac  ldr x8,[sp, #0x10]
  005ec9b0  ldr x8,[x8, #0x28]
  005ec9b4  ldur x9,[x29, #-0x28]
  005ec9b8  cmp x8,x9
  005ec9bc  b.ne 0x006ef56c
  005ec9c0  adrp x2,0x87e000
  005ec9c4  mov x0,x21
  005ec9c8  adrp x1,0x878000
  005ec9cc  add x1,x1,#0x6e8
  005ec9d0  ldr x2,[x2, #0x778]
  005ec9d4  bl 0x0086ad7c
  005ec9dc  add x0,sp,#0x360
  005ec9e0  b 0x006eca84
  005ec9e4  mov w0,#0x10
  005ec9e8  bl 0x0086ac5c
  005ec9ec  mov x21,x0
  005ec9f0  bl 0x00707874
  005ec9f4  mov x1,x0
  005ec9f8  mov x0,x21
  005ec9fc  bl 0x008257ac
  005eca00  adrp x8,0x878000
  005eca04  add x8,x8,#0x728
  005eca08  str x8,[x21]
  005eca0c  ldr x8,[sp, #0x10]
  005eca10  ldr x8,[x8, #0x28]
  005eca14  ldur x9,[x29, #-0x28]
  005eca18  cmp x8,x9
  005eca1c  b.ne 0x006ef56c
  005eca20  adrp x2,0x87e000
  005eca24  mov x0,x21
  005eca28  adrp x1,0x878000
  005eca2c  add x1,x1,#0x6e8
  005eca30  ldr x2,[x2, #0x778]
  005eca34  bl 0x0086ad7c
  005eca3c  mov x0,x27
  005eca40  bl 0x008508d4
  005eca44  cbz w0,0x006ebf88
  005eca48  bl 0x006fbc10
  005eca4c  adrp x0,0x988000
  005eca50  add x0,x0,#0xa8
  005eca54  bl 0x0042ca4c
  005eca58  adrp x8,0x987000
  005eca5c  add x8,x8,#0x618
  005eca60  str x0,[x8], #0x8
  005eca64  mov x0,x8
  005eca68  bl 0x00850a04
  005eca6c  mov w25,#0xd40
  005eca70  adrp x27,0x987000
  005eca74  add x27,x27,#0x620
  005eca78  movk w25,#0x3, LSL #16
  005eca7c  b 0x006ebf88
  005eca80  add x0,sp,#0x348
  005eca84  ldr x8,[sp, #0x10]
  005eca88  ldr x8,[x8, #0x28]
  005eca8c  ldur x9,[x29, #-0x28]
  005eca90  cmp x8,x9
  005eca94  b.ne 0x006ef56c
  005eca98  bl 0x002e4b14
  005ecaa0  ldr x8,[sp, #0x10]
  005ecaa4  ldr x8,[x8, #0x28]
  005ecaa8  ldur x9,[x29, #-0x28]
  005ecaac  cmp x8,x9
  005ecab0  b.ne 0x006ef56c
  005ecab4  sub x0,x29,#0xd0
  005ecab8  bl 0x002e4b14
  005ecac0  bl 0x00707ad8
  005ecac4  mov x1,x0
  005ecac8  add x0,sp,#0x438
  005ecacc  bl 0x002c318c
  005ecad0  ldr x8,[sp, #0x10]
  005ecad4  ldr x8,[x8, #0x28]
  005ecad8  ldur x9,[x29, #-0x28]
  005ecadc  cmp x8,x9
  005ecae0  b.ne 0x006ef56c
  005ecae4  add x0,sp,#0x438
  005ecae8  bl 0x006ef570
  005ecaec  b 0x006eda14
  005ecaf0  ldr x8,[sp, #0x10]
  005ecaf4  ldr x8,[x8, #0x28]
  005ecaf8  ldur x9,[x29, #-0x28]
  005ecafc  cmp x8,x9
  005ecb00  b.ne 0x006ef56c
  005ecb04  add x0,sp,#0x468
  005ecb08  bl 0x002e4a70
  005ecb10  adrp x0,0x987000
  005ecb14  add x0,x0,#0x638
  005ecb18  bl 0x008508d4
  005ecb1c  cbz w0,0x006ec020
  005ecb20  bl 0x006fbc94
  005ecb24  adrp x0,0x987000
  005ecb28  add x0,x0,#0x334
  005ecb2c  bl 0x0035e3b0
  005ecb30  adrp x8,0x987000
  005ecb34  add x8,x8,#0x630
  005ecb38  str x0,[x8], #0x8
  005ecb3c  mov x0,x8
  005ecb40  bl 0x00850a04
  005ecb44  adrp x27,0x987000
  005ecb48  add x27,x27,#0x620
  005ecb4c  b 0x006ec020
  005ecb50  adrp x0,0x987000
  005ecb54  add x0,x0,#0x650
  005ecb58  bl 0x008508d4
  005ecb5c  cbz w0,0x006ec15c
  005ecb60  bl 0x006fbd1c
  005ecb64  adrp x0,0x987000
  005ecb68  add x0,x0,#0x33c
  005ecb6c  bl 0x0035e538
  005ecb70  adrp x8,0x987000
  005ecb74  add x8,x8,#0x648
  005ecb78  str x0,[x8], #0x8
  005ecb7c  mov x0,x8
  005ecb80  bl 0x00850a04
  005ecb84  adrp x27,0x987000
  005ecb88  add x27,x27,#0x620
  005ecb8c  b 0x006ec15c
  005ecb90  adrp x0,0x987000
  005ecb94  add x0,x0,#0x6b0
  005ecb98  bl 0x008508d4
  005ecb9c  cbz w0,0x006ec26c
  005ecba0  bl 0x006fc4c0
  005ecba4  adrp x0,0x987000
  005ecba8  add x0,x0,#0x3d4
  005ecbac  bl 0x006fc550
  005ecbb0  adrp x8,0x987000
  005ecbb4  add x8,x8,#0x6a8
  005ecbb8  str x0,[x8], #0x8
  005ecbbc  mov x0,x8
  005ecbc0  bl 0x00850a04
  005ecbc4  mov w25,#0xd40
  005ecbc8  adrp x27,0x987000
  005ecbcc  add x27,x27,#0x620
  005ecbd0  movk w25,#0x3, LSL #16
  005ecbd4  b 0x006ec26c
  005ecbd8  adrp x0,0x987000
  005ecbdc  add x0,x0,#0x668
  005ecbe0  bl 0x008508d4
  005ecbe4  cbz w0,0x006ec364
  005ecbe8  bl 0x006fbda4
  005ecbec  adrp x0,0x988000
  005ecbf0  add x0,x0,#0xe8
  005ecbf4  bl 0x00407d64
  005ecbf8  adrp x8,0x987000
  005ecbfc  add x8,x8,#0x660
  005ecc00  str x0,[x8], #0x8
  005ecc04  mov x0,x8
  005ecc08  bl 0x00850a04
  005ecc0c  adrp x27,0x987000
  005ecc10  add x27,x27,#0x620
  005ecc14  b 0x006ec364
  005ecdc8  ldrb w8,[sp, #0xc88]
  005ecdcc  tbnz w8,#0x0,0x006ecdfc
  005ecdd0  ldrb w8,[sp, #0xc70]
  005ecdd4  ldr x23,[sp, #0x108]
  005ecdd8  tbnz w8,#0x0,0x006ece10
  005ecddc  add x8,sp,#0x1, LSL #12
  005ecde0  add x8,x8,#0x50
  005ecde4  ldrb w8,[x8, #0x48]
  005ecde8  tbnz w8,#0x0,0x006ece28
  005ecdec  add x8,sp,#0x81
  005ecdf0  ldrb w8,[x8, #0xfff]
  005ecdf4  tbnz w8,#0x0,0x006ece40
  005ecdf8  b 0x006e39d0
  005ecdfc  ldr x0,[sp, #0xc98]
  005ece00  bl 0x0086ac1c
  005ece04  ldrb w8,[sp, #0xc70]
  005ece08  ldr x23,[sp, #0x108]
  005ece0c  tbz w8,#0x0,0x006ecddc
  005ece10  ldr x0,[sp, #0xc80]
  005ece14  bl 0x0086ac1c
  005ece18  add x8,sp,#0x1, LSL #12
  005ece1c  add x8,x8,#0x50
  005ece20  ldrb w8,[x8, #0x48]
  005ece24  tbz w8,#0x0,0x006ecdec
  005ece28  ldr x0,[sp, #0x10a8]
  005ece2c  bl 0x0086ac1c
  005ece30  add x8,sp,#0x81
  005ece34  ldrb w8,[x8, #0xfff]
  005ece38  tbnz w8,#0x0,0x006ece40
  005ece3c  b 0x006e39d0
  005ece40  ldr x0,[sp, #0x1090]
  005ece44  b 0x006e39cc
  005ece48  bl 0x006f11f8
  005ece4c  mov x1,x0
  005ece50  add x0,sp,#0x1, LSL #12
  005ece54  add x0,x0,#0x50
  005ece58  bl 0x002c318c
  005ece5c  ldr x8,[sp, #0x10]
  005ece60  ldr x8,[x8, #0x28]
  005ece64  ldur x9,[x29, #-0x28]
  005ece68  cmp x8,x9
  005ece6c  b.ne 0x006ef56c
  005ece70  add x0,sp,#0x1, LSL #12
  005ece74  add x0,x0,#0x50
  005ece78  bl 0x006ef570
  005ece7c  bl 0x006fdf60
  005ece80  mov x1,x0
  005ece84  add x0,sp,#0x1, LSL #12
  005ece88  add x0,x0,#0x50
  005ece8c  bl 0x002c318c
  005ece90  ldr x8,[sp, #0x10]
  005ece94  ldr x8,[x8, #0x28]
  005ece98  ldur x9,[x29, #-0x28]
  005ece9c  cmp x8,x9
  005ecea0  b.ne 0x006ef56c
  005ecea4  add x0,sp,#0x1, LSL #12
  005ecea8  add x0,x0,#0x50
  005eceac  bl 0x006ef570
  005eceb0  ldr x8,[sp, #0x10]
  005eceb4  ldr x8,[x8, #0x28]
  005eceb8  ldur x9,[x29, #-0x28]
  005ecebc  cmp x8,x9
  005ecec0  b.ne 0x006ef56c
  005ecec4  add x0,sp,#0x1, LSL #12
  005ecec8  add x0,x0,#0x50
  005ececc  bl 0x002e4b14
  005eced0  tbz w23,#0x0,0x006ecedc
  005eced4  ldur x0,[x29, #-0xc0]
  005eced8  bl 0x0086ac1c
  005ecedc  bl 0x006efe98
  005ecee0  mov x1,x0
  005ecee4  sub x0,x29,#0xd0
  005ecee8  bl 0x002c318c
  005eceec  ldr x8,[sp, #0x10]
  005ecef0  ldr x8,[x8, #0x28]
  005ecef4  ldur x9,[x29, #-0x28]
  005ecef8  cmp x8,x9
  005ecefc  b.ne 0x006ef56c
  005ecf00  sub x0,x29,#0xd0
  005ecf04  bl 0x006ef570
  005ecf08  ldr x8,[sp, #0x10]
  005ecf0c  ldr x8,[x8, #0x28]
  005ecf10  ldur x9,[x29, #-0x28]
  005ecf14  cmp x8,x9
  005ecf18  b.ne 0x006ef56c
  005ecf1c  add x0,sp,#0x7d0
  005ecf20  bl 0x002e4a70
  005ecf24  ldr x8,[sp, #0x10]
  005ecf28  add x0,sp,#0x520
  005ecf2c  ldr x8,[x8, #0x28]
  005ecf30  ldur x9,[x29, #-0x28]
  005ecf34  cmp x8,x9
  005ecf38  b.ne 0x006ef56c
  005ecf3c  bl 0x002e4b14
  005ecf40  mov w0,#0x10
  005ecf44  bl 0x0086ac5c
  005ecf48  mov x19,x0
  005ecf4c  bl 0x006fa27c
  005ecf50  mov x1,x0
  005ecf54  mov x0,x19
  005ecf58  bl 0x008257ac
  005ecf5c  b 0x006ecfd0
  005ecf60  mov w0,#0x10
  005ecf64  bl 0x0086ac5c
  005ecf68  mov x19,x0
  005ecf6c  bl 0x006fa318
  005ecf70  mov x1,x0
  005ecf74  mov x0,x19
  005ecf78  bl 0x008257ac
  005ecf7c  adrp x8,0x878000
  005ecf80  add x8,x8,#0x728
  005ecf84  str x8,[x19]
  005ecf88  ldr x8,[sp, #0x10]
  005ecf8c  ldr x8,[x8, #0x28]
  005ecf90  ldur x9,[x29, #-0x28]
  005ecf94  cmp x8,x9
  005ecf98  b.ne 0x006ef56c
  005ecf9c  adrp x2,0x87e000
  005ecfa0  adrp x1,0x878000
  005ecfa4  add x1,x1,#0x6e8
  005ecfa8  ldr x2,[x2, #0x778]
  005ecfac  mov x0,x19
  005ecfb0  bl 0x0086ad7c
  005ecfb4  mov w0,#0x10
  005ecfb8  bl 0x0086ac5c
  005ecfbc  mov x19,x0
  005ecfc0  bl 0x006fa3b4
  005ecfc4  mov x1,x0
  005ecfc8  mov x0,x19
  005ecfcc  bl 0x008257ac
  005ecfd0  adrp x8,0x878000
  005ecfd4  add x8,x8,#0x728
  005ecfd8  str x8,[x19]
  005ecfdc  ldr x8,[sp, #0x10]
  005ecfe0  ldr x8,[x8, #0x28]
  005ecfe4  ldur x9,[x29, #-0x28]
  005ecfe8  cmp x8,x9
  005ecfec  b.ne 0x006ef56c
  005ecff0  adrp x2,0x87e000
  005ecff4  adrp x1,0x878000
  005ecff8  add x1,x1,#0x6e8
  005ecffc  ldr x2,[x2, #0x778]
  005ed000  mov x0,x19
  005ed004  bl 0x0086ad7c
  005ed008  ldr x8,[sp, #0x10]
  005ed00c  ldr x8,[x8, #0x28]
  005ed010  ldur x9,[x29, #-0x28]
  005ed014  cmp x8,x9
  005ed018  b.ne 0x006ef56c
  005ed01c  add x0,sp,#0x1, LSL #12
  005ed020  add x0,x0,#0x50
  005ed024  bl 0x002e4b14
  005ed028  ldr x8,[sp, #0x10]
  005ed02c  ldr x8,[x8, #0x28]
  005ed030  ldur x9,[x29, #-0x28]
  005ed034  cmp x8,x9
  005ed038  b.ne 0x006ef56c
  005ed03c  add x0,sp,#0x1, LSL #12
  005ed040  add x0,x0,#0x50
  005ed044  bl 0x002e4b14
  005ed048  ldr x8,[sp, #0x10]
  005ed04c  ldr x8,[x8, #0x28]
  005ed050  ldur x9,[x29, #-0x28]
  005ed054  cmp x8,x9
  005ed058  b.ne 0x006ef56c
  005ed05c  add x0,sp,#0x1, LSL #12
  005ed060  add x0,x0,#0x50
  005ed064  bl 0x002e4b14
  005ed068  ldr x8,[sp, #0x10]
  005ed06c  ldr x8,[x8, #0x28]
  005ed070  ldur x9,[x29, #-0x28]
  005ed074  cmp x8,x9
  005ed078  b.ne 0x006ef56c
  005ed07c  add x0,sp,#0x1, LSL #12
  005ed080  add x0,x0,#0x50
  005ed084  bl 0x002e4b14
  005ed088  ldr x8,[sp, #0x10]
  005ed08c  ldr x8,[x8, #0x28]
  005ed090  ldur x9,[x29, #-0x28]
  005ed094  cmp x8,x9
  005ed098  b.ne 0x006ef56c
  005ed09c  add x0,sp,#0x1, LSL #12
  005ed0a0  add x0,x0,#0x50
  005ed0a4  bl 0x002e4b14
  005ed0a8  ldr x8,[sp, #0x10]
  005ed0ac  ldr x8,[x8, #0x28]
  005ed0b0  ldur x9,[x29, #-0x28]
  005ed0b4  cmp x8,x9
  005ed0b8  b.ne 0x006ef56c
  005ed0bc  add x0,sp,#0x6b0
  005ed0c0  bl 0x002e4a70
  005ed0c4  ldr x8,[sp, #0x10]
  005ed0c8  ldr x8,[x8, #0x28]
  005ed0cc  ldur x9,[x29, #-0x28]
  005ed0d0  cmp x8,x9
  005ed0d4  b.ne 0x006ef56c
  005ed0d8  add x0,x23,#0x18
  005ed0dc  bl 0x002e1774
  005ed0e0  ldr x8,[sp, #0x10]
  005ed0e4  ldr x8,[x8, #0x28]
  005ed0e8  ldur x9,[x29, #-0x28]
  005ed0ec  cmp x8,x9
  005ed0f0  b.ne 0x006ef56c
  005ed0f4  add x0,sp,#0x1e0
  005ed0f8  bl 0x002e4b14
  005ed0fc  ldr x8,[sp, #0x10]
  005ed100  ldr x8,[x8, #0x28]
  005ed104  ldur x9,[x29, #-0x28]
  005ed108  cmp x8,x9
  005ed10c  b.ne 0x006ef56c
  005ed110  add x0,sp,#0x7d0
  005ed114  bl 0x002e4b14
  005ed118  ldr x8,[sp, #0x10]
  005ed11c  ldr x8,[x8, #0x28]
  005ed120  ldur x9,[x29, #-0x28]
  005ed124  cmp x8,x9
  005ed128  b.ne 0x006ef56c
  005ed12c  add x0,sp,#0x6b0
  005ed130  bl 0x002e4a70
  005ed134  ldr x8,[sp, #0x10]
  005ed138  ldr x8,[x8, #0x28]
  005ed13c  ldur x9,[x29, #-0x28]
  005ed140  cmp x8,x9
  005ed144  b.ne 0x006ef56c
  005ed148  add x0,sp,#0x6b0
  005ed14c  bl 0x002e4a70
  005ed150  ldr x8,[sp, #0x10]
  005ed154  ldr x8,[x8, #0x28]
  005ed158  ldur x9,[x29, #-0x28]
  005ed15c  cmp x8,x9
  005ed160  b.ne 0x006ef56c
  005ed164  sub x0,x29,#0x40
  005ed168  bl 0x002e4b14
  005ed16c  ldr x8,[sp, #0x10]
  005ed170  ldr x8,[x8, #0x28]
  005ed174  ldur x9,[x29, #-0x28]
  005ed178  cmp x8,x9
  005ed17c  b.ne 0x006ef56c
  005ed180  add x0,sp,#0x700
  005ed184  bl 0x002e4b14
  005ed188  ldr x8,[sp, #0x10]
  005ed18c  ldr x8,[x8, #0x28]
  005ed190  ldur x9,[x29, #-0x28]
  005ed194  cmp x8,x9
  005ed198  b.ne 0x006ef56c
  005ed19c  add x0,sp,#0x6b0
  005ed1a0  bl 0x002e4a70
  005ed1a4  bl 0x006f81dc
  005ed1a8  mov x1,x0
  005ed1ac  add x0,sp,#0x1, LSL #12
  005ed1b0  add x0,x0,#0x50
  005ed1b4  bl 0x002c318c
  005ed1b8  ldr x8,[sp, #0x10]
  005ed1bc  ldr x8,[x8, #0x28]
  005ed1c0  ldur x9,[x29, #-0x28]
  005ed1c4  cmp x8,x9
  005ed1c8  b.ne 0x006ef56c
  005ed1cc  add x0,sp,#0x1, LSL #12
  005ed1d0  add x0,x0,#0x50
  005ed1d4  bl 0x006ef570
  005ed1d8  ldr x8,[sp, #0x10]
  005ed1dc  ldr x8,[x8, #0x28]
  005ed1e0  ldur x9,[x29, #-0x28]
  005ed1e4  cmp x8,x9
  005ed1e8  b.ne 0x006ef56c
  005ed1ec  add x0,sp,#0x6b0
  005ed1f0  bl 0x002e4a70
  005ed1f4  ldr x8,[sp, #0x10]
  005ed1f8  ldr x8,[x8, #0x28]
  005ed1fc  ldur x9,[x29, #-0x28]
  005ed200  cmp x8,x9
  005ed204  b.ne 0x006ef56c
  005ed208  add x0,sp,#0x6b0
  005ed20c  bl 0x002e4a70
  005ed210  adrp x0,0x987000
  005ed214  add x0,x0,#0x3f8
  005ed218  bl 0x008508d4
  005ed21c  cbz w0,0x006e1bcc
  005ed220  bl 0x006f9224
  005ed224  adrp x20,0x988000
  005ed228  add x20,x20,#0x650
  005ed22c  mov x0,x20
  005ed230  bl 0x00666d48
  005ed234  adrp x0,0x987000
  005ed238  add x0,x0,#0x3f0
  005ed23c  str x20,[x0], #0x8
  005ed240  bl 0x00850a04
  005ed244  ldr x23,[sp, #0x108]
  005ed248  b 0x006e1bcc
  005ed24c  bl 0x006ef69c
  005ed250  mov x1,x0
  005ed254  add x0,sp,#0x1, LSL #12
  005ed258  add x0,x0,#0x50
  005ed25c  bl 0x002c318c
  005ed260  ldr x8,[sp, #0x10]
  005ed264  ldr x8,[x8, #0x28]
  005ed268  ldur x9,[x29, #-0x28]
  005ed26c  cmp x8,x9
  005ed270  b.ne 0x006ef56c
  005ed274  add x0,sp,#0x1, LSL #12
  005ed278  add x0,x0,#0x50
  005ed27c  bl 0x006ef570
  005ed280  adrp x0,0x987000
  005ed284  add x0,x0,#0x4d0
  005ed288  bl 0x008508d4
  005ed28c  cbz w0,0x006e33a0
  005ed290  bl 0x006fadac
  005ed294  adrp x20,0x987000
  005ed298  add x20,x20,#0x4c8
  005ed29c  add x21,x20,#0xdc8
  005ed2a0  mov x0,x21
  005ed2a4  bl 0x006faf6c
  005ed2a8  str x21,[x20], #0x8
  005ed2ac  mov x0,x20
  005ed2b0  bl 0x00850a04
  005ed2b4  mov w25,#0xd40
  005ed2b8  ldr x23,[sp, #0x108]
  005ed2bc  movk w25,#0x3, LSL #16
  005ed2c0  b 0x006e33a0
  005ed2c4  adrp x0,0x987000
  005ed2c8  add x0,x0,#0x4e8
  005ed2cc  bl 0x008508d4
  005ed2d0  cbz w0,0x006e3434
  005ed2d4  bl 0x006fafa8
  005ed2d8  adrp x0,0x988000
  005ed2dc  add x0,x0,#0x178
  005ed2e0  bl 0x006fb038
  005ed2e4  adrp x8,0x987000
  005ed2e8  add x8,x8,#0x4e0
  005ed2ec  str x0,[x8], #0x8
  005ed2f0  mov x0,x8
  005ed2f4  bl 0x00850a04
  005ed2f8  mov w25,#0xd40
  005ed2fc  ldr x23,[sp, #0x108]
  005ed300  movk w25,#0x3, LSL #16
  005ed304  b 0x006e3434
  005ed308  adrp x0,0x987000
  005ed30c  add x0,x0,#0x5a8
  005ed310  bl 0x008508d4
  005ed314  cbz w0,0x006e3878
  005ed318  bl 0x006fb8b4
  005ed31c  adrp x0,0x988000
  005ed320  add x0,x0,#0x138
  005ed324  bl 0x005784fc
  005ed328  adrp x8,0x987000
  005ed32c  add x8,x8,#0x5a0
  005ed330  str x0,[x8], #0x8
  005ed334  mov x0,x8
  005ed338  bl 0x00850a04
  005ed33c  mov w25,#0xd40
  005ed340  ldr x23,[sp, #0x108]
  005ed344  movk w25,#0x3, LSL #16
  005ed348  b 0x006e3878
  005ed34c  adrp x0,0x987000
  005ed350  add x0,x0,#0xa40
  005ed354  bl 0x008508d4
  005ed358  cbz w0,0x006e8784
  005ed35c  bl 0x007000a8
  005ed360  adrp x0,0x988000
  005ed364  add x0,x0,#0x168
  005ed368  bl 0x00700130
  005ed36c  adrp x8,0x987000
  005ed370  add x8,x8,#0xa38
  005ed374  str x0,[x8], #0x8
  005ed378  mov x0,x8
  005ed37c  bl 0x00850a04
  005ed380  ldr x27,[sp, #0x108]
  005ed384  b 0x006e8784
  005ed388  ldr x8,[sp, #0x10]
  005ed38c  ldr x8,[x8, #0x28]
  005ed390  ldur x9,[x29, #-0x28]
  005ed394  cmp x8,x9
  005ed398  b.ne 0x006ef56c
  005ed39c  sub x0,x29,#0xd0
  005ed3a0  bl 0x002e4b14
  005ed3a4  adrp x0,0x16f000
  005ed3a8  add x0,x0,#0x9c6
  005ed3ac  add x8,sp,#0x790
  005ed3b0  add x1,x21,#0x20
  005ed3b4  bl 0x0081c2fc
  005ed3b8  ldr x8,[sp, #0x10]
  005ed3bc  ldr x8,[x8, #0x28]
  005ed3c0  ldur x9,[x29, #-0x28]
  005ed3c4  cmp x8,x9
  005ed3c8  b.ne 0x006ef56c
  005ed3cc  add x0,sp,#0x790
  005ed3d0  bl 0x006ef570
  005ed3d4  bl 0x006ef9b0
  005ed3d8  mov x1,x0
  005ed3dc  add x0,sp,#0x1, LSL #12
  005ed3e0  add x0,x0,#0x50
  005ed3e4  bl 0x002c318c
  005ed3e8  ldr x8,[sp, #0x10]
  005ed3ec  ldr x8,[x8, #0x28]
  005ed3f0  ldur x9,[x29, #-0x28]
  005ed3f4  cmp x8,x9
  005ed3f8  b.ne 0x006ef56c
  005ed3fc  add x0,sp,#0x1, LSL #12
  005ed400  add x0,x0,#0x50
  005ed404  bl 0x006ef570
  005ed408  ldr x8,[sp, #0x10]
  005ed40c  ldr x8,[x8, #0x28]
  005ed410  ldur x9,[x29, #-0x28]
  005ed414  cmp x8,x9
  005ed418  b.ne 0x006ef56c
  005ed41c  add x0,sp,#0x1, LSL #12
  005ed420  add x0,x0,#0x50
  005ed424  bl 0x002e4b14
  005ed428  ldr x8,[sp, #0x10]
  005ed42c  ldr x8,[x8, #0x28]
  005ed430  ldur x9,[x29, #-0x28]
  005ed434  cmp x8,x9
  005ed438  b.ne 0x006ef56c
  005ed43c  add x0,sp,#0x318
  005ed440  bl 0x002e4b14
  005ed444  ldr x8,[sp, #0x10]
  005ed448  ldr x8,[x8, #0x28]
  005ed44c  ldur x9,[x29, #-0x28]
  005ed450  cmp x8,x9
  005ed454  b.ne 0x006ef56c
  005ed458  add x0,sp,#0x790
  005ed45c  bl 0x002e4b14
  005ed460  bl 0x006f1100
  005ed464  mov x1,x0
  005ed468  add x0,sp,#0x1, LSL #12
  005ed46c  add x0,x0,#0x50
  005ed470  bl 0x002c318c
  005ed474  ldr x8,[sp, #0x10]
  005ed478  ldr x8,[x8, #0x28]
  005ed47c  ldur x9,[x29, #-0x28]
  005ed480  cmp x8,x9
  005ed484  b.ne 0x006ef56c
  005ed488  add x0,sp,#0x1, LSL #12
  005ed48c  add x0,x0,#0x50
  005ed490  bl 0x006ef570
  005ed494  adrp x0,0x987000
  005ed498  add x0,x0,#0x6f8
  005ed49c  bl 0x008508d4
  005ed4a0  cbz w0,0x006e3a8c
  005ed4a4  bl 0x006fcfa8
  005ed4a8  adrp x0,0x987000
  005ed4ac  add x0,x0,#0x700
  005ed4b0  bl 0x006fd028
  005ed4b4  adrp x8,0x987000
  005ed4b8  add x8,x8,#0x6f0
  005ed4bc  str x0,[x8], #0x8
  005ed4c0  mov x0,x8
  005ed4c4  bl 0x00850a04
  005ed4c8  mov w25,#0xd40
  005ed4cc  ldr x23,[sp, #0x108]
  005ed4d0  movk w25,#0x3, LSL #16
  005ed4d4  b 0x006e3a8c
  005ed4d8  adrp x0,0x987000
  005ed4dc  add x0,x0,#0x5c0
  005ed4e0  bl 0x008508d4
  005ed4e4  cbz w0,0x006e3910
  005ed4e8  bl 0x006fb93c
  005ed4ec  adrp x0,0x987000
  005ed4f0  add x0,x0,#0x32c
  005ed4f4  bl 0x0035ddc4
  005ed4f8  adrp x8,0x987000
  005ed4fc  add x8,x8,#0x5b8
  005ed500  str x0,[x8], #0x8
  005ed504  mov x0,x8
  005ed508  bl 0x00850a04
  005ed50c  mov w25,#0xd40
  005ed510  ldr x23,[sp, #0x108]
  005ed514  movk w25,#0x3, LSL #16
  005ed518  b 0x006e3910
  005ed51c  adrp x0,0x987000
  005ed520  add x0,x0,#0x5d8
  005ed524  bl 0x008508d4
  005ed528  cbz w0,0x006e3954
  005ed52c  bl 0x006fb9c4
  005ed530  adrp x0,0x988000
  005ed534  add x0,x0,#0x98
  005ed538  bl 0x006fba48
  005ed53c  adrp x8,0x987000
  005ed540  add x8,x8,#0x5d0
  005ed544  str x0,[x8], #0x8
  005ed548  mov x0,x8
  005ed54c  bl 0x00850a04
  005ed550  mov w25,#0xd40
  005ed554  ldr x23,[sp, #0x108]
  005ed558  movk w25,#0x3, LSL #16
  005ed55c  b 0x006e3954
  005ed560  adrp x0,0x987000
  005ed564  add x0,x0,#0xcb0
  005ed568  bl 0x008508d4
  005ed56c  cbz w0,0x006e8df8
  005ed570  bl 0x00705328
  005ed574  adrp x19,0x987000
  005ed578  add x19,x19,#0xca8
  005ed57c  add x20,x19,#0x58c
  005ed580  mov x0,x20
  005ed584  bl 0x007054cc
  005ed588  str x20,[x19], #0x8
  005ed58c  mov x0,x19
  005ed590  bl 0x00850a04
  005ed594  ldr x27,[sp, #0x108]
  005ed598  b 0x006e8df8
  005ed59c  adrp x0,0x987000
  005ed5a0  add x0,x0,#0xcc8
  005ed5a4  bl 0x008508d4
  005ed5a8  cbz w0,0x006e8e9c
  005ed5ac  bl 0x00705510
  005ed5b0  adrp x0,0x987000
  005ed5b4  add x0,x0,#0xcd0
  005ed5b8  bl 0x00705590
  005ed5bc  adrp x8,0x987000
  005ed5c0  add x8,x8,#0xcc0
  005ed5c4  str x0,[x8], #0x8
  005ed5c8  mov x0,x8
  005ed5cc  bl 0x00850a04
  005ed5d0  ldr x27,[sp, #0x108]
  005ed5d4  ldr x26,[sp, #0xb8]
  005ed5d8  b 0x006e8e9c
  005ed5dc  adrp x0,0x987000
  005ed5e0  add x0,x0,#0xce8
  005ed5e4  bl 0x008508d4
  005ed5e8  cbz w0,0x006e8f20
  005ed5ec  bl 0x007055f8
  005ed5f0  adrp x0,0x987000
  005ed5f4  add x0,x0,#0xcf0
  005ed5f8  bl 0x00705590
  005ed5fc  adrp x8,0x987000
  005ed600  add x8,x8,#0xce0
  005ed604  str x0,[x8], #0x8
  005ed608  mov x0,x8
  005ed60c  bl 0x00850a04
  005ed610  ldr x27,[sp, #0x108]
  005ed614  ldr x26,[sp, #0xb8]
  005ed618  b 0x006e8f20
  005ed61c  adrp x0,0x987000
  005ed620  add x0,x0,#0xd20
  005ed624  bl 0x008508d4
  005ed628  cbz w0,0x006e8f9c
  005ed62c  bl 0x00705738
  005ed630  adrp x0,0x987000
  005ed634  add x0,x0,#0xd28
  005ed638  bl 0x007057b8
  005ed63c  adrp x8,0x987000
  005ed640  add x8,x8,#0xd18
  005ed644  str x0,[x8], #0x8
  005ed648  mov x0,x8
  005ed64c  bl 0x00850a04
  005ed650  ldr x27,[sp, #0x108]
  005ed654  ldr x26,[sp, #0xb8]
  005ed658  ldr x22,[sp, #0xe0]
  005ed65c  b 0x006e8f9c
  005ed660  ldr x8,[sp, #0x10]
  005ed664  ldr x8,[x8, #0x28]
  005ed668  ldur x9,[x29, #-0x28]
  005ed66c  cmp x8,x9
  005ed670  b.ne 0x006ef56c
  005ed674  add x0,sp,#0xc40
  005ed678  bl 0x002e4a70
  005ed67c  ldr x8,[sp, #0x10]
  005ed680  ldr x8,[x8, #0x28]
  005ed684  ldur x9,[x29, #-0x28]
  005ed688  cmp x8,x9
  005ed68c  b.ne 0x006ef56c
  005ed690  add x0,x0,#0x50
  005ed694  ldr x27,[sp, #0x108]
  005ed698  bl 0x006ef570
  005ed69c  ldr x8,[sp, #0x10]
  005ed6a0  ldr x8,[x8, #0x28]
  005ed6a4  ldur x9,[x29, #-0x28]
  005ed6a8  cmp x8,x9
  005ed6ac  b.ne 0x006ef56c
  005ed6b0  add x0,sp,#0xc40
  005ed6b4  bl 0x002e4a70
  005ed6b8  adrp x0,0x987000
  005ed6bc  add x0,x0,#0x500
  005ed6c0  bl 0x008508d4
  005ed6c4  cbz w0,0x006e34e8
  005ed6c8  bl 0x006fb08c
  005ed6cc  adrp x0,0x988000
  005ed6d0  add x0,x0,#0x58
  005ed6d4  bl 0x006fb110
  005ed6d8  adrp x8,0x987000
  005ed6dc  add x8,x8,#0x4f8
  005ed6e0  str x0,[x8], #0x8
  005ed6e4  mov x0,x8
  005ed6e8  bl 0x00850a04
  005ed6ec  mov w25,#0xd40
  005ed6f0  ldr x23,[sp, #0x108]
  005ed6f4  movk w25,#0x3, LSL #16
  005ed6f8  b 0x006e34e8
  005ed6fc  adrp x0,0x987000
  005ed700  add x0,x0,#0x518
  005ed704  bl 0x008508d4
  005ed708  cbz w0,0x006e3578
  005ed70c  bl 0x006fb144
  005ed710  adrp x0,0x987000
  005ed714  add x0,x0,#0x3ac
  005ed718  bl 0x0053c29c
  005ed71c  adrp x8,0x987000
  005ed720  add x8,x8,#0x510
  005ed724  str x0,[x8], #0x8
  005ed728  mov x0,x8
  005ed72c  bl 0x00850a04
  005ed730  mov w25,#0xd40
  005ed734  ldr x23,[sp, #0x108]
  005ed738  movk w25,#0x3, LSL #16
  005ed73c  b 0x006e3578
  005ed740  adrp x0,0x987000
  005ed744  add x0,x0,#0x530
  005ed748  bl 0x008508d4
  005ed74c  cbz w0,0x006e35b0
  005ed750  bl 0x006fb1d4
  005ed754  adrp x0,0x987000
  005ed758  add x0,x0,#0x3b4
  005ed75c  bl 0x0053c29c
  005ed760  adrp x8,0x987000
  005ed764  add x8,x8,#0x528
  005ed768  str x0,[x8], #0x8
  005ed76c  mov x0,x8
  005ed770  bl 0x00850a04
  005ed774  mov w25,#0xd40
  005ed778  ldr x23,[sp, #0x108]
  005ed77c  movk w25,#0x3, LSL #16
  005ed780  b 0x006e35b0
  005ed784  adrp x0,0x987000
  005ed788  add x0,x0,#0x560
  005ed78c  bl 0x008508d4
  005ed790  cbz w0,0x006e3618
  005ed794  bl 0x006fb4e4
  005ed798  adrp x0,0x987000
  005ed79c  add x0,x0,#0x3bc
  005ed7a0  bl 0x0053c29c
  005ed7a4  adrp x8,0x987000
  005ed7a8  add x8,x8,#0x558
  005ed7ac  str x0,[x8], #0x8
  005ed7b0  mov x0,x8
  005ed7b4  bl 0x00850a04
  005ed7b8  mov w25,#0xd40
  005ed7bc  ldr x23,[sp, #0x108]
  005ed7c0  movk w25,#0x3, LSL #16
  005ed7c4  b 0x006e3618
  005ed7c8  ldr x8,[sp, #0x10]
  005ed7cc  ldr x8,[x8, #0x28]
  005ed7d0  ldur x9,[x29, #-0x28]
  005ed7d4  cmp x8,x9
  005ed7d8  b.ne 0x006ef56c
  005ed7dc  add x0,sp,#0x730
  005ed7e0  bl 0x002e4b14
  005ed804  ldr x8,[sp, #0x10]
  005ed808  ldr x8,[x8, #0x28]
  005ed80c  ldur x9,[x29, #-0x28]
  005ed810  cmp x8,x9
  005ed814  b.ne 0x006ef56c
  005ed818  sub x0,x29,#0xd0
  005ed81c  bl 0x002e4b14
  005ed820  ldr x8,[sp, #0x10]
  005ed824  ldr x8,[x8, #0x28]
  005ed828  ldur x9,[x29, #-0x28]
  005ed82c  cmp x8,x9
  005ed830  b.ne 0x006ef56c
  005ed834  add x0,sp,#0x1, LSL #12
  005ed838  add x0,x0,#0x50
  005ed83c  bl 0x002e4a70
  005ed840  adrp x0,0x987000
  005ed844  add x0,x0,#0xea8
  005ed848  bl 0x008508d4
  005ed84c  cbz w0,0x006eb7c8
  005ed850  bl 0x007072ac
  005ed854  adrp x0,0x988000
  005ed858  add x0,x0,#0x88
  005ed85c  bl 0x00707330
  005ed860  adrp x8,0x987000
  005ed864  add x8,x8,#0xea0
  005ed868  str x0,[x8], #0x8
  005ed86c  mov x0,x8
  005ed870  bl 0x00850a04
  005ed874  ldr x27,[sp, #0x108]
  005ed878  b 0x006eb7c8
  005ed87c  adrp x0,0x987000
  005ed880  add x0,x0,#0xec0
  005ed884  bl 0x008508d4
  005ed888  cbz w0,0x006eb838
  005ed88c  bl 0x00707364
  005ed890  adrp x0,0x988000
  005ed894  add x0,x0,#0x1e3
  005ed898  bl 0x00707444
  005ed89c  adrp x8,0x987000
  005ed8a0  add x8,x8,#0xeb8
  005ed8a4  str x0,[x8], #0x8
  005ed8a8  mov x0,x8
  005ed8ac  bl 0x00850a04
  005ed8b0  ldr x27,[sp, #0x108]
  005ed8b4  b 0x006eb838
  005ed8b8  adrp x0,0x987000
  005ed8bc  add x0,x0,#0xed8
  005ed8c0  bl 0x008508d4
  005ed8c4  cbz w0,0x006eb8d4
  005ed8c8  bl 0x00707524
  005ed8cc  adrp x0,0x987000
  005ed8d0  add x0,x0,#0x3e4
  005ed8d4  bl 0x007075b4
  005ed8d8  adrp x8,0x987000
  005ed8dc  add x8,x8,#0xed0
  005ed8e0  str x0,[x8], #0x8
  005ed8e4  mov x0,x8
  005ed8e8  bl 0x00850a04
  005ed8ec  ldr x27,[sp, #0x108]
  005ed8f0  b 0x006eb8d4
  005ed8f4  ldr x8,[sp, #0x10]
  005ed8f8  ldr x8,[x8, #0x28]
  005ed8fc  ldur x9,[x29, #-0x28]
  005ed900  cmp x8,x9
  005ed904  b.ne 0x006ef56c
  005ed908  add x0,sp,#0x520
  005ed90c  bl 0x002e4a70
  005ed910  ldr x8,[sp, #0x10]
  005ed914  ldr x8,[x8, #0x28]
  005ed918  ldur x9,[x29, #-0x28]
  005ed91c  cmp x8,x9
  005ed920  b.ne 0x006ef56c
  005ed924  sub x0,x29,#0xd0
  005ed928  bl 0x002e4b14
  005ed92c  adrp x0,0x987000
  005ed930  add x0,x0,#0x5f0
  005ed934  bl 0x008508d4
  005ed938  cbz w0,0x006ebc34
  005ed93c  bl 0x006fba90
  005ed940  adrp x0,0x987000
  005ed944  add x0,x0,#0x3c4
  005ed948  bl 0x00539490
  005ed94c  adrp x8,0x987000
  005ed950  add x8,x8,#0x5e8
  005ed954  str x0,[x8], #0x8
  005ed958  mov x0,x8
  005ed95c  bl 0x00850a04
  005ed960  mov w25,#0xd40
  005ed964  ldr x23,[sp, #0x108]
  005ed968  movk w25,#0x3, LSL #16
  005ed96c  b 0x006ebc34
  005ed970  ldr x8,[sp, #0x10]
  005ed974  ldr x8,[x8, #0x28]
  005ed978  ldur x9,[x29, #-0x28]
  005ed97c  cmp x8,x9
  005ed980  b.ne 0x006ef56c
  005ed984  add x0,sp,#0x520
  005ed988  bl 0x002e4a70
  005ed98c  adrp x0,0x987000
  005ed990  add x0,x0,#0x608
  005ed994  bl 0x008508d4
  005ed998  cbz w0,0x006ebd04
  005ed99c  bl 0x006fbb20
  005ed9a0  adrp x0,0x987000
  005ed9a4  add x0,x0,#0x3cc
  005ed9a8  bl 0x006fbbb0
  005ed9ac  adrp x8,0x987000
  005ed9b0  add x8,x8,#0x600
  005ed9b4  str x0,[x8], #0x8
  005ed9b8  mov x0,x8
  005ed9bc  bl 0x00850a04
  005ed9c0  mov w25,#0xd40
  005ed9c4  movk w25,#0x3, LSL #16
  005ed9c8  b 0x006ebd04
  005ed9cc  ldr x8,[sp, #0x10]
  005ed9d0  ldr x8,[x8, #0x28]
  005ed9d4  ldur x9,[x29, #-0x28]
  005ed9d8  cmp x8,x9
  005ed9dc  b.ne 0x006ef56c
  005ed9e0  add x0,sp,#0x7d0
  005ed9e4  bl 0x002e4b14
  005ed9e8  ldr x8,[sp, #0x10]
  005ed9ec  ldr x8,[x8, #0x28]
  005ed9f0  ldur x9,[x29, #-0x28]
  005ed9f4  cmp x8,x9
  005ed9f8  b.ne 0x006ef56c
  005ed9fc  add x0,sp,#0x520
  005eda00  bl 0x002e4a70
  005eda04  mov x21,x20
  005eda08  b 0x006eef18
  005eda14  mov x25,x0
  005eda18  adrp x0,0x987000
  005eda1c  add x0,x0,#0x608
  005eda20  bl 0x00850aac
  005eda24  b 0x006eea34
  005eea34  add x0,sp,#0x760
  005eea38  bl 0x0036383c
  005eea3c  mov x21,x25
  005eea40  b 0x006ef498
  005eef18  ldrb w8,[sp, #0x730]
  005eef1c  tbz w8,#0x0,0x006eef28
  005eef20  ldr x0,[sp, #0x740]
  005eef24  bl 0x0086ac1c
  005eef28  ldr x27,[sp, #0x108]
  005eef2c  b 0x006eefb0
  005eefb0  ldr x0,[sp, #0x178]
  005eefb4  bl 0x007080b8
  005eefb8  ldr x1,[sp, #0x190]
  005eefbc  add x0,sp,#0x188
  005eefc0  bl 0x003234a8
  005eefc4  add x0,sp,#0x1a0
  005eefc8  bl 0x0036383c
  005eefcc  ldr x1,[sp, #0x1d0]
  005eefd0  add x0,sp,#0x1c8
  005eefd4  bl 0x007076e0
  005eefd8  b 0x006ef418
  005ef418  ldr x19,[sp, #0x210]
  005ef41c  cbz x19,0x006ef464
  005ef420  ldr x8,[sp, #0x218]
  005ef424  mov x0,x19
  005ef428  cmp x8,x19
  005ef42c  b.eq 0x006ef45c
  005ef430  mov x20,x8
  005ef434  b 0x006ef444
  005ef438  cmp x20,x19
  005ef43c  mov x8,x20
  005ef440  b.eq 0x006ef458
  005ef444  ldrb w9,[x20, #-0x18]!
  005ef448  tbz w9,#0x0,0x006ef438
  005ef44c  ldur x0,[x8, #-0x8]
  005ef450  bl 0x0086ac1c
  005ef454  b 0x006ef438
  005ef458  ldr x0,[sp, #0x210]
  005ef45c  str x19,[sp, #0x218]
  005ef460  bl 0x0086ac1c
  005ef464  neg x19,x27
  005ef468  adrp x1,0x985000
  005ef46c  add x1,x1,#0xc48
  005ef470  mov x0,x19
  005ef474  bl 0x0086d350
  005ef478  adrp x1,0x985000
  005ef47c  add x1,x1,#0xc50
  005ef480  mov x0,x19
  005ef484  bl 0x0086d350
  005ef488  ldr x0,[sp, #0x230]
  005ef48c  bl 0x007080b8
  005ef490  ldr x0,[sp, #0x248]
  005ef494  bl 0x00708068
  005ef498  ldrb w8,[sp, #0x270]
  005ef49c  add x19,sp,#0x2d0
  005ef4a0  tbnz w8,#0x0,0x006ef53c
  005ef4a4  ldr x1,[sp, #0x290]
  005ef4a8  add x0,sp,#0x288
  005ef4ac  bl 0x003234a8
  005ef4b0  ldrb w8,[sp, #0x2a0]
  005ef4b4  tbnz w8,#0x0,0x006ef558
  005ef4b8  ldrb w8,[sp, #0x2b8]
  005ef4bc  tbz w8,#0x0,0x006ef4c8
  005ef4c0  ldr x0,[sp, #0x2c8]
  005ef4c4  bl 0x0086ac1c
  005ef4c8  ldr x1,[sp, #0x2f0]
  005ef4cc  add x0,x19,#0x18
  005ef4d0  bl 0x006c7610
  005ef4d4  ldr x1,[sp, #0x2d8]
  005ef4d8  add x0,sp,#0x2d0
  005ef4dc  bl 0x003234a8
  005ef4e0  ldr x19,[sp, #0x308]
  005ef4e4  cbz x19,0x006ef510
  005ef4e8  add x1,x19,#0x8
  005ef4ec  mov x0,#-0x1
  005ef4f0  bl 0x0086d350
  005ef4f4  cbnz x0,0x006ef510
  005ef4f8  ldr x8,[x19]
  005ef4fc  mov x0,x19
  005ef500  ldr x8,[x8, #0x10]
  005ef504  blr x8
  005ef508  mov x0,x19
  005ef50c  bl 0x00825464
  005ef510  ldrb w8,[sp, #0x330]
  005ef514  tbz w8,#0x0,0x006ef520
  005ef518  ldr x0,[sp, #0x340]
  005ef51c  bl 0x0086ac1c
  005ef520  ldr x8,[sp, #0x10]
  005ef524  ldr x8,[x8, #0x28]
  005ef528  ldur x9,[x29, #-0x28]
  005ef52c  cmp x8,x9
  005ef530  b.ne 0x006ef56c
  005ef534  mov x0,x21
  005ef538  bl 0x0086d5ac
  005ef53c  ldr x0,[sp, #0x280]
  005ef540  bl 0x0086ac1c
  005ef544  ldr x1,[sp, #0x290]
  005ef548  add x0,sp,#0x288
  005ef54c  bl 0x003234a8
  005ef550  ldrb w8,[sp, #0x2a0]
  005ef554  tbz w8,#0x0,0x006ef4b8
  005ef558  ldr x0,[sp, #0x2b0]
  005ef55c  bl 0x0086ac1c
  005ef560  ldrb w8,[sp, #0x2b8]
  005ef564  tbnz w8,#0x0,0x006ef4c0
  005ef568  b 0x006ef4c8
  005ef56c  bl 0x008714c0
*/

/* ELF VA 0x005ef570 | FUN_006ef570 */

void FUN_006ef570(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [24];
  long local_38;
  
                    /* try { // try from 006ef578 to 007ef583 has its CatchHandler @ 006f1c6c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0086ac5c(0x10);
                    /* try { // try from 006ef5a0 to 007ef5ab has its CatchHandler @ 006f1c5c */
                    /* try { // try from 006ef608 to 007ef60f has its CatchHandler @ 006f1c00 */
                    /* try { // try from 006ef610 to 007ef673 has its CatchHandler @ 006ef390 */
  if (((DAT_00987410 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987410), iVar2 != 0)) {
    FUN_006f9308();
    DAT_00987408 = FUN_006f9384(&DAT_009881a0);
    FUN_00850a04(&DAT_00987410);
  }
  FUN_0081c2fc(auStack_50,DAT_00987408,param_1);
  FUN_00825718(uVar3,auStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ef69c | FUN_006ef69c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006ef69c(void)

{
  int iVar1;
  
                    /* try { // try from 006ef6ac to 007ef6b7 has its CatchHandler @ 006f1948 */
  if (((DAT_00987428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987428), iVar1 != 0)) {
    FUN_006f9400();
    if (DAT_00988d45 != '\0') {
                    /* try { // try from 006ef6fc to 007ef703 has its CatchHandler @ 006f1bc4 */
                    /* try { // try from 006ef704 to 007ef713 has its CatchHandler @ 006f1ba4 */
      DAT_00988d45 = '\0';
      DAT_00988d44 = DAT_00988d44 ^ 0x4d;
      _DAT_00988cf0 = _DAT_00988cf0 ^ 0xf3d5254d7787b167;
      uRam0000000000988cf8 = uRam0000000000988cf8 ^ 0xf3d5254d7787b167;
      _DAT_00988d00 = _DAT_00988d00 ^ 0xf3d5254d7787b167;
      uRam0000000000988d08 = uRam0000000000988d08 ^ 0xf3d5254d7787b167;
      _DAT_00988d10 = _DAT_00988d10 ^ 0xf3d5254d7787b167;
      uRam0000000000988d18 = uRam0000000000988d18 ^ 0xf3d5254d7787b167;
                    /* try { // try from 006ef744 to 007ef74b has its CatchHandler @ 006f1b94 */
      _DAT_00988d20 = _DAT_00988d20 ^ 0xf3d5254d7787b167;
      uRam0000000000988d28 = uRam0000000000988d28 ^ 0xf3d5254d7787b167;
      _DAT_00988d30 = _DAT_00988d30 ^ 0xf3d5254d7787b167;
      uRam0000000000988d38 = uRam0000000000988d38 ^ 0xf3d5254d7787b167;
      DAT_00988d40 = DAT_00988d40 ^ 0x7787b167;
    }
                    /* try { // try from 006ef768 to 007ef773 has its CatchHandler @ 006f1b64 */
    DAT_00987420 = &DAT_00988cf0;
    FUN_00850a04(&DAT_00987428);
    return DAT_00987420;
  }
  return DAT_00987420;
}


/* ELF VA 0x005ef7a0 | FUN_006ef7a0 */

void FUN_006ef7a0(long *param_1)

{
  long lVar1;
  ulong __n;
  void *__dest;
  undefined1 auVar2 [16];
  long local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2 = FUN_00823998();
  __n = auVar2._8_8_;
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 006ef87c to 007ef883 has its CatchHandler @ 006f1ce4 */
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_006ef884;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
                    /* try { // try from 006ef7f4 to 007ef7ff has its CatchHandler @ 006f1930 */
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar2._8_4_ << 1));
    if (__n != 0) goto LAB_006ef81c;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_60 = (__n | 0xf) + 2;
    uStack_58 = __n;
    local_50 = __dest;
LAB_006ef81c:
    memmove(__dest,auVar2._0_8_,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 006ef830 to 007ef83b has its CatchHandler @ 006f18ec */
  param_1[1] = uStack_58;
  *param_1 = local_60;
  param_1[2] = (long)local_50;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_006ef884:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006ef884 to 007ef887 has its CatchHandler @ 006f1cdc */
  __stack_chk_fail();
}


/* ELF VA 0x005ef888 | FUN_006ef888 */

void FUN_006ef888(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  void *local_78;
  void *local_70;
  long local_60 [4];
  long *local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_006f3808(&local_78,param_2,0x200000);
  local_40 = (long *)0x0;
                    /* try { // try from 006ef8d4 to 007ef8db has its CatchHandler @ 006f1ccc */
  FUN_006622f0(param_1,&local_78,local_60,1,0);
                    /* try { // try from 006ef8dc to 007ef943 has its CatchHandler @ 006ef390 */
  if (local_40 == local_60) {
    lVar3 = 4;
    plVar2 = local_60;
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_006ef904;
    lVar3 = 5;
    plVar2 = local_40;
  }
  (**(code **)(*plVar2 + lVar3 * 8))();
LAB_006ef904:
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ef9b0 | FUN_006ef9b0 */

undefined8 * FUN_006ef9b0(void)

{
  int iVar1;
  
  if (((DAT_00987548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987548), iVar1 != 0)) {
    FUN_006fb264();
                    /* try { // try from 006efa00 to 007efa0b has its CatchHandler @ 006f1c4c */
    if (DAT_00988757 != '\0') {
                    /* try { // try from 006efa28 to 007efa33 has its CatchHandler @ 006f1c44 */
      DAT_00988728 = DAT_00988728 ^ 0xdf03b5cb4d61d7db;
      DAT_00988730 = DAT_00988730 ^ 0xdf03b5cb4d61d7db;
      DAT_00988750 = DAT_00988750 ^ 0xdb;
      DAT_00988738 = DAT_00988738 ^ 0xdf03b5cb4d61d7db;
      DAT_00988757 = '\0';
                    /* try { // try from 006efa50 to 007efa5b has its CatchHandler @ 006f1c3c */
      DAT_00988740 = DAT_00988740 ^ 0xdf03b5cb4d61d7db;
      DAT_00988751 = DAT_00988751 ^ 0xd7;
      DAT_00988752 = DAT_00988752 ^ 0x61;
                    /* try { // try from 006efa78 to 007efa83 has its CatchHandler @ 006f1c34 */
      DAT_00988753 = DAT_00988753 ^ 0x4d;
      DAT_00988754 = DAT_00988754 ^ 0xcb;
      DAT_00988748 = DAT_00988748 ^ 0xdf03b5cb4d61d7db;
      DAT_00988755 = DAT_00988755 ^ 0xb5;
      DAT_00988756 = DAT_00988756 ^ 3;
    }
    DAT_00987540 = &DAT_00988728;
    FUN_00850a04(&DAT_00987548);
    return DAT_00987540;
  }
                    /* try { // try from 006ef9d8 to 007ef9e3 has its CatchHandler @ 006f1c54 */
  return DAT_00987540;
}


/* ELF VA 0x005efaf4 | FUN_006efaf4 */

void FUN_006efaf4(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  char *__src;
  bool bVar6;
  int iVar7;
  long lVar8;
  size_t __n;
  byte *pbVar9;
  void *pvVar10;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if ((*param_2 & 1) == 0) {
    uStack_68 = param_2[1];
    local_70 = *param_2;
    local_60 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_70,param_2[2],param_2[1]);
  }
  FUN_007274b0(param_1,&local_70,0);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
                    /* try { // try from 006efb70 to 007efb7b has its CatchHandler @ 006f1998 */
  lVar8 = FUN_00825de4(param_1,0x2f,0xffffffffffffffff);
  bVar3 = (byte)*param_1;
  uVar1 = lVar8 + 1;
  uVar2 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar2 = param_1[1];
  }
  uVar4 = uVar2 - uVar1;
  if (uVar2 < uVar1) {
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&local_70);
    }
    goto LAB_006efe94;
  }
  pbVar9 = (byte *)param_1[2];
  if ((bVar3 & 1) == 0) {
    pbVar9 = (byte *)((long)param_1 + 1);
  }
                    /* try { // try from 006efbac to 007efbb7 has its CatchHandler @ 006f1980 */
  if (0xffffffffffffffef < uVar4) {
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_006efe94;
  }
  if (uVar4 < 0x17) {
    pvVar10 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)uVar4 << 1));
    if (uVar2 != uVar1) goto LAB_006efc64;
    bVar3 = (byte)*param_1;
    *(undefined1 *)((long)pvVar10 + uVar4) = 0;
  }
  else {
    uVar2 = (uVar4 | 0xf) + 1;
    pvVar10 = (void *)FUN_0086ab34(uVar2);
    local_70 = uVar2 | 1;
                    /* try { // try from 006efc5c to 007efc67 has its CatchHandler @ 006f1ae4 */
    uStack_68 = uVar4;
    local_60 = pvVar10;
LAB_006efc64:
    memmove(pvVar10,pbVar9 + uVar1,uVar4);
    bVar3 = (byte)*param_1;
    *(undefined1 *)((long)pvVar10 + uVar4) = 0;
  }
  if ((bVar3 & 1) != 0) {
    free((void *)param_1[2]);
  }
                    /* try { // try from 006efbf0 to 007efbf7 has its CatchHandler @ 006f1b3c */
  param_1[1] = uStack_68;
  *param_1 = local_70;
  param_1[2] = (ulong)local_60;
                    /* try { // try from 006efbf8 to 007efc07 has its CatchHandler @ 006f1b24 */
  if (((DAT_00987578 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00987578), iVar7 != 0)) {
    FUN_006fb574();
    DAT_00987570 = (char *)FUN_00415784(&DAT_00987324);
    FUN_00850a04(&DAT_00987578);
  }
  __src = DAT_00987570;
  __n = strlen(DAT_00987570);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_006efe94;
  }
  if (__n < 0x17) {
    pvVar10 = (void *)((ulong)&local_70 | 1);
                    /* try { // try from 006efc38 to 007efc3f has its CatchHandler @ 006f1b14 */
    local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_006efca4;
  }
  else {
                    /* try { // try from 006efc84 to 007efc8b has its CatchHandler @ 006f1ac4 */
    uVar1 = (__n | 0xf) + 1;
    pvVar10 = (void *)FUN_0086ab34(uVar1);
    local_70 = uVar1 | 1;
    uStack_68 = __n;
    local_60 = pvVar10;
LAB_006efca4:
    memmove(pvVar10,__src,__n);
  }
  uVar2 = local_70;
  *(undefined1 *)((long)pvVar10 + __n) = 0;
  bVar3 = (byte)*param_1;
  bVar6 = false;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = param_1[1];
  }
  uVar4 = local_70 >> 1 & 0x7f;
  if ((local_70 & 1) != 0) {
    uVar4 = uStack_68;
  }
                    /* try { // try from 006efce8 to 007efcf3 has its CatchHandler @ 006f18d4 */
  if (uVar4 <= uVar1) {
    if (uVar4 == 0xffffffffffffffff) {
                    /* try { // try from 006efe14 to 007efe1b has its CatchHandler @ 006f1bf0 */
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 006efe1c to 007efe7f has its CatchHandler @ 006ef390 */
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(param_1);
      }
      goto LAB_006efe94;
    }
    pvVar10 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pvVar10 = local_60;
    }
    pbVar9 = (byte *)((long)param_1 + 1);
    if ((bVar3 & 1) != 0) {
      pbVar9 = (byte *)param_1[2];
    }
    iVar7 = memcmp(pbVar9 + (uVar1 - uVar4),pvVar10,uVar4);
    bVar6 = iVar7 == 0;
                    /* try { // try from 006efd24 to 007efd2f has its CatchHandler @ 006f1890 */
  }
  if ((uVar2 & 1) != 0) {
    free(local_60);
  }
  if (bVar6) {
    uVar1 = (ulong)(byte)((byte)*param_1 >> 1);
    if (((byte)*param_1 & 1) != 0) {
      uVar1 = param_1[1];
    }
    FUN_00826660(param_1,uVar1 - 4,0);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_006efe94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005efe98 | FUN_006efe98 */

undefined * FUN_006efe98(void)

{
  int iVar1;
  
  if (((DAT_00987590 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987590), iVar1 != 0)) {
    FUN_006fb5fc();
                    /* try { // try from 006efee4 to 007efeeb has its CatchHandler @ 006f1cd4 */
    FUN_006fb854(&DAT_009886c9);
    DAT_00987588 = &DAT_009886c9;
    FUN_00850a04(&DAT_00987590);
    return DAT_00987588;
  }
                    /* try { // try from 006efeb8 to 007efec3 has its CatchHandler @ 006f17f0 */
  return DAT_00987588;
}


/* ELF VA 0x005eff34 | FUN_006eff34 */

void FUN_006eff34(undefined8 *param_1,char *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
                    /* try { // try from 006eff44 to 007eff4f has its CatchHandler @ 006f1c2c */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 006eff6c to 007eff77 has its CatchHandler @ 006f1c28 */
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
                    /* try { // try from 006f00d0 to 007f00db has its CatchHandler @ 006f1a68 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* try { // try from 006f00f8 to 007f00ff has its CatchHandler @ 006f1a48 */
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_006f0188;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,*param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,*param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
                    /* try { // try from 006effe8 to 007effef has its CatchHandler @ 006f1a18 */
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
                    /* try { // try from 006f0020 to 007f002b has its CatchHandler @ 006f1a00 */
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x006f0038:
    if ((uVar4 & 1) == 0) goto LAB_006f0070;
LAB_006f003c:
    uVar10 = param_4[1];
    uVar9 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[2] = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
                    /* try { // try from 006f0064 to 007f006b has its CatchHandler @ 006f1ac0 */
      uVar4 = FUN_003939d4(&local_78,&local_98);
                    /* try { // try from 006f006c to 007f007b has its CatchHandler @ 006f1aa8 */
      goto joined_r0x006f0038;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_006f003c;
LAB_006f0070:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 006f00ac to 007f00b3 has its CatchHandler @ 006f1a98 */
    return;
  }
LAB_006f0188:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f018c | FUN_006f018c */

byte FUN_006f018c(ulong *param_1)

{
  void *__src;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  size_t __n;
  void *pvVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  char *__s;
  byte unaff_w23;
  long lVar11;
  void *pvVar12;
  ulong local_d0;
  ulong local_c8;
  long *local_c0;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* try { // try from 006f0198 to 007f01a3 has its CatchHandler @ 006f1810 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*param_1 & 1) == 0) {
    uStack_98 = param_1[1];
    local_a0 = *param_1;
    local_90 = (void *)param_1[2];
  }
  else {
    FUN_002f188c(&local_a0,param_1[2],param_1[1]);
  }
                    /* try { // try from 006f01f4 to 007f01fb has its CatchHandler @ 006f1c20 */
  FUN_007274b0(local_80,&local_a0,0);
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
                    /* try { // try from 006f0218 to 007f0223 has its CatchHandler @ 006f1c18 */
  iVar5 = FUN_00826168(local_80,0,6,"files/");
  if (iVar5 == 0) {
    FUN_00825f70(local_80,0,6);
  }
  lVar11 = 0;
  pvVar12 = (void *)((ulong)&local_b8 | 1);
  plVar8 = (long *)((ulong)&local_d0 | 1);
  do {
    __s = *(char **)(&DAT_00878a38 + lVar11);
    __n = strlen(__s);
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 006f0564 to 007f056b has its CatchHandler @ 006f1ca4 */
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006f056c to 007f05d3 has its CatchHandler @ 006ef390 */
        FUN_002e4b14(&local_b8);
      }
      goto LAB_006f05f4;
    }
    if (__n < 0x17) {
                    /* try { // try from 006f0288 to 007f028f has its CatchHandler @ 006f1bf8 */
      local_b8 = CONCAT71(local_b8._1_7_,(char)((int)__n << 1));
                    /* try { // try from 006f0290 to 007f0337 has its CatchHandler @ 006ef390 */
      pvVar6 = pvVar12;
      if (__n != 0) goto LAB_006f02b8;
    }
    else {
      uVar9 = (__n | 0xf) + 1;
      pvVar6 = (void *)FUN_0086ab34(uVar9);
      local_b8 = uVar9 | 1;
      local_b0 = __n;
      local_a8 = pvVar6;
LAB_006f02b8:
      memmove(pvVar6,__s,__n);
    }
    uVar3 = local_b8;
    *(undefined1 *)((long)pvVar6 + __n) = 0;
    uVar9 = (ulong)(local_80[0] >> 1);
    if ((local_80[0] & 1) != 0) {
      uVar9 = local_78;
    }
    uVar10 = local_b8 >> 1 & 0x7f;
    if ((local_b8 & 1) != 0) {
      uVar10 = local_b0;
    }
    uVar1 = uVar9 - uVar10;
    if (uVar9 < uVar10 || uVar1 == 0) {
LAB_006f0320:
      bVar4 = true;
    }
    else {
      pvVar6 = pvVar12;
      if ((local_b8 & 1) != 0) {
        pvVar6 = local_a8;
      }
      __src = (void *)((ulong)local_80 | 1);
      if ((local_80[0] & 1) != 0) {
        __src = local_70;
      }
      iVar5 = memcmp((void *)((long)__src + uVar1),pvVar6,uVar10);
      if (iVar5 != 0) goto LAB_006f0320;
      if (uVar1 <= uVar9) {
        uVar9 = uVar1;
      }
      if (0xffffffffffffffef < uVar9) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_d0);
        }
        goto LAB_006f05f4;
      }
      if (uVar9 < 0x17) {
        local_d0 = CONCAT71(local_d0._1_7_,(char)((int)uVar9 << 1));
        plVar7 = plVar8;
      }
      else {
                    /* try { // try from 006f0370 to 007f037b has its CatchHandler @ 006f186c */
        uVar10 = (uVar9 | 0xf) + 1;
        plVar7 = (long *)FUN_0086ab34(uVar10);
        local_d0 = uVar10 | 1;
        local_c8 = uVar9;
        local_c0 = plVar7;
      }
      memmove(plVar7,__src,uVar9);
      *(undefined1 *)((long)plVar7 + uVar9) = 0;
      unaff_w23 = false;
      uVar9 = local_d0 >> 1 & 0x7f;
      if ((local_d0 & 1) != 0) {
        uVar9 = local_c8;
      }
      if ((long)uVar9 < 0x11) {
        if (uVar9 == 0xc) {
          plVar7 = plVar8;
          if ((local_d0 & 1) != 0) {
            plVar7 = local_c0;
          }
          uVar9 = (ulong)*(uint *)(plVar7 + 1);
          bVar4 = *plVar7 == 0x2f72697a7a69656e;
LAB_006f04dc:
          uVar10 = 0x776f6e73;
        }
        else {
          if (uVar9 != 0xd) goto LAB_006f04ec;
          plVar7 = plVar8;
                    /* try { // try from 006f03e0 to 007f03e7 has its CatchHandler @ 006f19f8 */
          if ((local_d0 & 1) != 0) {
            plVar7 = local_c0;
          }
          uVar9 = *(ulong *)((long)plVar7 + 5);
          bVar4 = *plVar7 == 0x2f72697a7a69656e;
          uVar10 = 0x70757370662f7269;
        }
        unaff_w23 = false;
        if (bVar4) {
          unaff_w23 = uVar9 == uVar10;
        }
      }
      else {
        if (uVar9 == 0x14) {
          plVar7 = plVar8;
          if ((local_d0 & 1) != 0) {
            plVar7 = local_c0;
          }
                    /* try { // try from 006f04bc to 007f04c7 has its CatchHandler @ 006f19a0 */
          uVar9 = (ulong)*(uint *)(plVar7 + 2);
          bVar4 = false;
          if (*plVar7 == 0x2f72697a7a69656e) {
            bVar4 = plVar7[1] == 0x5f7261635f6c6564;
          }
          goto LAB_006f04dc;
        }
                    /* try { // try from 006f0418 to 007f0423 has its CatchHandler @ 006f19e4 */
        if (uVar9 == 0x11) {
          plVar7 = plVar8;
          if ((local_d0 & 1) != 0) {
            plVar7 = local_c0;
          }
                    /* try { // try from 006f0438 to 007f043f has its CatchHandler @ 006f1c10 */
                    /* try { // try from 006f0440 to 007f048b has its CatchHandler @ 006f1c7c */
          unaff_w23 = (*plVar7 == 0x2f72697a7a69656e && plVar7[1] == 0x697a7a69656e6d64) &&
                      (char)plVar7[2] == 'r';
        }
      }
LAB_006f04ec:
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      bVar4 = false;
    }
    if ((uVar3 & 1) != 0) {
      free(local_a8);
    }
    if (!bVar4) goto LAB_006f0508;
    lVar11 = lVar11 + 8;
                    /* try { // try from 006f0338 to 007f033f has its CatchHandler @ 006f1888 */
  } while (lVar11 != 0x28);
  unaff_w23 = 0;
LAB_006f0508:
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return unaff_w23 & 1;
  }
LAB_006f05f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f05f8 | FUN_006f05f8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006f05f8(undefined8 *param_1,undefined8 *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  byte bVar7;
  long *plVar8;
  undefined4 *__ptr;
  bool bVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 *__dest;
  ulong uVar13;
  char *__s2;
  ulong uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined8 *local_208;
  ulong local_1f0;
  ulong uStack_1e8;
  undefined4 *local_1e0;
  byte local_1d0 [8];
  ulong local_1c8;
  char *local_1c0;
  byte local_1b8;
  undefined7 uStack_1b7;
  ulong uStack_1b0;
  undefined4 *local_1a8;
  byte local_1a0 [8];
  size_t local_198;
  void *local_190;
  long local_188;
  long *local_180;
  long local_178;
  long *local_170;
  long local_168;
  long *local_160;
  byte local_158 [16];
  void *local_148;
  ulong local_140;
  ulong uStack_138;
  undefined4 *local_130;
  ulong local_128;
  undefined8 uStack_120;
  void *local_118;
  ulong local_110;
  ulong uStack_108;
  undefined4 *local_100;
  undefined4 local_f0;
  undefined3 uStack_ec;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  long local_d0;
  long local_c8;
  ulong local_b0;
  ulong uStack_a8;
  undefined4 *local_a0;
  long local_98;
  long local_90;
  long local_78;
  
                    /* try { // try from 006f060c to 007f0617 has its CatchHandler @ 006f19b8 */
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if ((*param_3 & 1) == 0) {
    uStack_a8 = param_3[1];
    local_b0 = *param_3;
    local_a0 = (undefined4 *)param_3[2];
  }
  else {
    FUN_002f188c(&local_b0,param_3[2],param_3[1]);
  }
  FUN_007274b0(local_e8,&local_b0,0);
  if ((local_b0 & 1) == 0) {
    uVar13 = (ulong)(local_e8[0] >> 1);
    if ((local_e8[0] & 1) != 0) {
      uVar13 = local_e0;
    }
  }
  else {
    free(local_a0);
                    /* try { // try from 006f0c2c to 007f0c2f has its CatchHandler @ 006f16f4 */
    uVar13 = (ulong)(local_e8[0] >> 1);
    if ((local_e8[0] & 1) != 0) {
      uVar13 = local_e0;
    }
  }
  if ((local_e8[0] & 1) != 0) {
    free(local_d8);
  }
  if (uVar13 != 0) {
    uVar13 = param_3[1];
    pbVar3 = (byte *)param_3[2];
    local_128 = 0;
    uStack_120 = 0;
    local_118 = (void *)0x0;
    if (((byte)*param_3 & 1) == 0) {
      pbVar3 = (byte *)((long)param_3 + 1);
      uVar13 = (ulong)(byte)((byte)*param_3 >> 1);
    }
    FUN_00414fb0(&local_128,pbVar3,pbVar3 + uVar13);
    FUN_008245a8(&local_b0,&local_128);
    FUN_00824708(local_e8,&local_128);
    puVar16 = (undefined4 *)((ulong)&local_110 | 1);
                    /* try { // try from 006f0700 to 007f0707 has its CatchHandler @ 006f17dc */
    do {
      if ((local_98 == local_d0) && (local_90 == local_c8)) {
        local_208 = param_1;
        if ((local_e8[0] & 1) != 0) goto LAB_006f0c70;
        goto joined_r0x006f0bb4;
      }
                    /* try { // try from 006f0734 to 007f0737 has its CatchHandler @ 006f17b8 */
      if ((local_b0 & 1) == 0) {
        uStack_138 = uStack_a8;
        local_140 = local_b0;
        local_130 = local_a0;
      }
      else {
        FUN_002f188c(&local_140,local_a0,uStack_a8);
      }
      FUN_00633124(local_158,param_2,&local_140);
      FUN_00850688(&local_110,local_158,0);
      if (((byte)local_110 == -1) || ((byte)local_110 == '\0')) {
        FUN_00850688(&local_110,param_2,0);
        if ((byte)local_110 == '\x02') {
          FUN_0084cb48(&local_168,param_2,0,0);
          plVar6 = local_160;
          lVar11 = local_168;
          if (local_160 == (long *)0x0) {
            local_170 = (long *)0x0;
LAB_006f0818:
            local_178 = lVar11;
            local_188 = 0;
            local_180 = (long *)0x0;
          }
          else {
                    /* try { // try from 006f07c8 to 007f07cb has its CatchHandler @ 006f17a4 */
            FUN_0086d320(1,local_160 + 1);
            plVar8 = local_160;
            local_178 = lVar11;
            local_170 = plVar6;
            if (local_160 == (long *)0x0) goto LAB_006f0818;
            FUN_0086d320(1,local_160 + 1);
            local_188 = 0;
            local_180 = (long *)0x0;
            lVar11 = FUN_0086d350(0xffffffffffffffff,plVar8 + 1);
            if (lVar11 == 0) {
              (**(code **)(*plVar8 + 0x10))(plVar8);
              FUN_00825464(plVar8);
            }
          }
          while (local_178 != local_188) {
            uVar12 = FUN_0084d234(&local_178);
            auVar19 = FUN_00823998();
            uVar13 = auVar19._8_8_;
            if (0xffffffffffffffef < uVar13) {
              if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_110);
              }
              goto LAB_006f0f00;
            }
            if (uVar13 < 0x17) {
              local_110 = CONCAT71(local_110._1_7_,(char)(auVar19._8_4_ << 1));
              __dest = puVar16;
              if (uVar13 != 0) goto LAB_006f0888;
            }
            else {
              uVar1 = (uVar13 | 0xf) + 1;
              __dest = (undefined4 *)FUN_0086ab34(uVar1);
              local_110 = uVar1 | 1;
                    /* try { // try from 006f0884 to 007f0887 has its CatchHandler @ 006f1790 */
              uStack_108 = uVar13;
              local_100 = __dest;
LAB_006f0888:
              memmove(__dest,auVar19._0_8_,uVar13);
            }
            __ptr = local_100;
            uVar1 = local_110;
            *(undefined1 *)((long)__dest + uVar13) = 0;
            uVar4 = *(undefined4 *)((long)puVar16 + 3);
            local_f0._0_3_ = (undefined3)*puVar16;
            local_f0._3_1_ = (undefined1)uVar4;
            uStack_ec = (undefined3)((uint)uVar4 >> 8);
            if ((local_110 & 1) == 0) {
                    /* try { // try from 006f08bc to 007f08bf has its CatchHandler @ 006f177c */
              local_1b8 = (byte)local_110;
              uStack_1b0 = uStack_108;
              local_1a8 = local_100;
              *(undefined4 *)((ulong)&local_1b8 | 1) = local_f0;
              *(undefined4 *)((long)((ulong)&local_1b8 | 1) + 3) = uVar4;
              if ((local_110 & 1) != 0) goto LAB_006f0900;
LAB_006f08d8:
              local_110 = CONCAT71(uStack_1b7,local_1b8);
              uStack_108 = uStack_1b0;
              local_100 = local_1a8;
            }
            else {
              FUN_002f188c(&local_1b8,local_100);
              if ((local_1b8 & 1) == 0) goto LAB_006f08d8;
LAB_006f0900:
              FUN_002f188c(local_1b8,&local_110,local_1a8,uStack_1b0);
            }
            FUN_007274b0(local_1a0,&local_110,0);
            if ((local_110 & 1) != 0) {
              free(local_100);
            }
            if ((local_140 & 1) == 0) {
              uStack_1e8 = uStack_138;
              local_1f0 = local_140;
              local_1e0 = local_130;
            }
            else {
                    /* try { // try from 006f094c to 007f094f has its CatchHandler @ 006f1760 */
              FUN_002f188c(&local_1f0,local_130,uStack_138);
            }
            if ((local_1f0 & 1) == 0) {
              uStack_108 = uStack_1e8;
              local_110 = local_1f0;
              local_100 = local_1e0;
            }
            else {
              FUN_002f188c(&local_110,local_1e0,uStack_1e8);
            }
                    /* try { // try from 006f0984 to 007f0987 has its CatchHandler @ 006f1744 */
            FUN_007274b0(local_1d0,&local_110,0);
            if ((local_110 & 1) != 0) {
              free(local_100);
            }
            bVar7 = local_1d0[0];
            uVar14 = (ulong)(local_1a0[0] >> 1);
            uVar13 = uVar14;
            if ((local_1a0[0] & 1) != 0) {
              uVar13 = local_198;
            }
            uVar2 = (ulong)(local_1d0[0] >> 1);
            if ((local_1d0[0] & 1) != 0) {
              uVar2 = local_1c8;
            }
            if (uVar13 == uVar2) {
              __s2 = (char *)((ulong)local_1d0 | 1);
              if ((local_1d0[0] & 1) != 0) {
                __s2 = local_1c0;
              }
              if ((local_1a0[0] & 1) == 0) {
                pcVar15 = (char *)((ulong)local_1a0 | 1);
                if (local_1a0[0] < 2) {
                  bVar9 = true;
                }
                else {
                  do {
                    uVar14 = uVar14 - 1;
                    bVar9 = *pcVar15 == *__s2;
                    if (!bVar9) break;
                    __s2 = __s2 + 1;
                    pcVar15 = pcVar15 + 1;
                    /* try { // try from 006f0aa8 to 007f0aab has its CatchHandler @ 006f171c */
                  } while (uVar14 != 0);
                }
              }
              else {
                iVar10 = memcmp(local_190,__s2,local_198);
                bVar9 = iVar10 == 0;
              }
            }
            else {
              bVar9 = false;
            }
            if ((bVar7 & 1) != 0) {
              free(local_1c0);
            }
            if ((local_1f0 & 1) != 0) {
              free(local_1e0);
            }
            if ((local_1a0[0] & 1) != 0) {
              free(local_190);
            }
                    /* try { // try from 006f0a58 to 007f0a5f has its CatchHandler @ 006f1ccc */
            if ((local_1b8 & 1) != 0) {
              free(local_1a8);
            }
            if ((uVar1 & 1) != 0) {
              free(__ptr);
            }
                    /* try { // try from 006f0a70 to 007f0a73 has its CatchHandler @ 006f1730 */
            if (bVar9) {
              FUN_00826250(local_158,uVar12);
              break;
            }
            FUN_0084ce24(&local_178,0);
          }
          plVar8 = local_180;
          plVar6 = local_170;
          if ((local_180 != (long *)0x0) &&
             (lVar11 = FUN_0086d350(0xffffffffffffffff,local_180 + 1), plVar6 = local_170,
             lVar11 == 0)) {
            (**(code **)(*plVar8 + 0x10))(plVar8);
            FUN_00825464(plVar8);
            plVar6 = local_170;
          }
          local_170 = plVar6;
          if ((plVar6 != (long *)0x0) &&
             (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar11 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_00825464(plVar6);
          }
          plVar6 = local_160;
          if ((local_160 != (long *)0x0) &&
             (lVar11 = FUN_0086d350(0xffffffffffffffff,local_160 + 1), lVar11 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_00825464(plVar6);
          }
        }
      }
      FUN_008506b4(&local_110,local_158,0);
      if ((byte)local_110 == '\x03') goto LAB_006f0cb4;
      FUN_00826250(param_2,local_158);
      if ((local_158[0] & 1) != 0) {
        free(local_148);
      }
      if ((local_140 & 1) != 0) {
                    /* try { // try from 006f0b98 to 007f0b9b has its CatchHandler @ 006f1708 */
        free(local_130);
      }
                    /* try { // try from 006f0708 to 007f070f has its CatchHandler @ 006f17cc */
      FUN_00824728(&local_b0);
    } while( true );
  }
  uVar12 = FUN_006fbe30();
  FUN_002c318c(&local_b0,uVar12);
  if (*(long *)(lVar5 + 0x28) == local_78) {
    FUN_006ef570(&local_b0);
LAB_006f0c70:
    free(local_d8);
joined_r0x006f0bb4:
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((local_128 & 1) != 0) {
      free(local_118);
    }
    uVar12 = param_2[2];
    uVar18 = param_2[1];
    uVar17 = *param_2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    local_208[2] = uVar12;
    local_208[1] = uVar18;
    *local_208 = uVar17;
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return;
    }
  }
LAB_006f0f00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006f0cb4:
  uVar12 = FUN_006fbecc();
  FUN_002c318c(&local_110,uVar12);
  if (*(long *)(lVar5 + 0x28) == local_78) {
    uVar12 = FUN_006ef570(&local_110);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((local_128 & 1) != 0) {
      free(local_118);
    }
    if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar12);
    }
  }
  goto LAB_006f0f00;
}


/* ELF VA 0x005f0f04 | FUN_006f0f04 */

void FUN_006f0f04(long *param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  byte *pbVar5;
  undefined1 auStack_90 [24];
  code *local_78;
  code *pcStack_70;
  undefined8 local_68;
  code *pcStack_60;
  code *local_58;
  code *pcStack_50;
  code *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006f0f38 to 007f0f3b has its CatchHandler @ 006f169c */
  *param_1 = 0;
  local_78 = FUN_006fc5ac;
  pcStack_70 = FUN_006fc790;
  local_68 = 0;
  pcStack_60 = FUN_006fc834;
  local_58 = FUN_006fc840;
                    /* try { // try from 006f0f70 to 007f0f73 has its CatchHandler @ 006f1688 */
  pbVar5 = *(byte **)(param_2 + 0x10);
  uStack_40 = 0;
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  pcStack_50 = FUN_006fc92c;
  local_48 = FUN_006fc99c;
  lVar2 = FUN_0081e0c0(pbVar5,&local_78);
  *param_1 = lVar2;
  if (lVar2 == 0) {
    puVar3 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar4 = FUN_006fc9b8();
    FUN_0081c2fc(auStack_90,uVar4,param_2);
    FUN_00825718(puVar3,auStack_90);
    *puVar3 = &PTR_FUN_00878728;
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar3,&PTR_PTR_008786e8,FUN_00850f64);
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f107c | FUN_006f107c */

void FUN_006f107c(long param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1 + 0x50);
  uVar1 = (ulong)(*pbVar3 >> 1);
  if ((*pbVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x58);
  }
  *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + 1;
  if (uVar1 < 0x640) {
    if (uVar1 != 0) {
      FUN_0081bba8(pbVar3,10);
    }
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
                    /* try { // try from 006f10f4 to 007f10fb has its CatchHandler @ 006f1ca4 */
    FUN_0081b7f0(pbVar3,pbVar2,uVar1);
    return;
  }
  return;
}


/* ELF VA 0x005f1100 | FUN_006f1100 */

undefined8 * FUN_006f1100(void)

{
  int iVar1;
  
  if (((DAT_009876e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009876e0), iVar1 != 0)) {
    FUN_006fcccc();
    if (DAT_00988981 != '\0') {
      DAT_00988948 = DAT_00988948 ^ 0x855bab1b599d19f5;
      DAT_00988950 = DAT_00988950 ^ 0x855bab1b599d19f5;
      DAT_00988958 = DAT_00988958 ^ 0x855bab1b599d19f5;
      DAT_00988960 = DAT_00988960 ^ 0x855bab1b599d19f5;
      DAT_00988981 = '\0';
      DAT_00988980 = DAT_00988980 ^ 0xf5;
      DAT_00988968 = DAT_00988968 ^ 0x855bab1b599d19f5;
      DAT_00988970 = DAT_00988970 ^ 0x855bab1b599d19f5;
      DAT_00988978 = DAT_00988978 ^ 0x855bab1b599d19f5;
    }
    DAT_009876d8 = &DAT_00988948;
    FUN_00850a04(&DAT_009876e0);
    return DAT_009876d8;
  }
  return DAT_009876d8;
}


/* ELF VA 0x005f11f8 | FUN_006f11f8 */

undefined8 * FUN_006f11f8(void)

{
  int iVar1;
  
                    /* try { // try from 006f1208 to 007f120b has its CatchHandler @ 006f166c */
  if (((DAT_00987718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987718), iVar1 != 0)) {
    FUN_006fd098();
                    /* try { // try from 006f1244 to 007f124f has its CatchHandler @ 006f1650 */
    if (DAT_00988725 != '\0') {
      DAT_00988725 = '\0';
                    /* try { // try from 006f1278 to 007f127b has its CatchHandler @ 006f163c */
      DAT_00988720 = DAT_00988720 ^ 0x49;
      DAT_00988721 = DAT_00988721 ^ 0xf1;
      DAT_009886f8 = DAT_009886f8 ^ 0x9d178d819b5ff149;
      DAT_00988722 = DAT_00988722 ^ 0x5f;
      DAT_00988700 = DAT_00988700 ^ 0x9d178d819b5ff149;
      DAT_00988708 = DAT_00988708 ^ 0x9d178d819b5ff149;
      DAT_00988710 = DAT_00988710 ^ 0x9d178d819b5ff149;
      DAT_00988718 = DAT_00988718 ^ 0x9d178d819b5ff149;
      DAT_00988723 = DAT_00988723 ^ 0x9b;
      DAT_00988724 = DAT_00988724 ^ 0x81;
    }
    DAT_00987710 = &DAT_009886f8;
    FUN_00850a04(&DAT_00987718);
    return DAT_00987710;
  }
  return DAT_00987710;
}


/* ELF VA 0x005f1318 | FUN_006f1318 */

void FUN_006f1318(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
                    /* try { // try from 006f1330 to 007f133b has its CatchHandler @ 006f1620 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* try { // try from 006f1368 to 007f1373 has its CatchHandler @ 006f1610 */
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005f1374 | FUN_006f1374 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006f1374(undefined8 *param_1,ulong *param_2)

{
  size_t sVar1;
  void *pvVar2;
  long lVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  long *plVar10;
  undefined8 uVar11;
  size_t sVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined **ppuVar22;
  undefined *puVar23;
  undefined *puVar24;
  undefined *puVar25;
  ulong local_660;
  size_t sStack_658;
  void *local_650;
  undefined8 local_648;
  ulong local_640;
  ulong uStack_638;
  void *local_630;
  undefined **local_628;
  undefined **ppuStack_620;
  undefined **local_618;
  ulong local_610;
  ulong uStack_608;
  void *local_600;
  byte local_5f8 [16];
  void *local_5e8;
  undefined **local_5e0;
  undefined **ppuStack_5d8;
  undefined **local_5d0;
  ulong local_5c8;
  size_t local_5c0;
  void *local_5b8;
  undefined **local_5b0;
  undefined **ppuStack_5a8;
  undefined **local_5a0;
  undefined **local_590;
  ulong uStack_588;
  undefined **local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  ulong local_550;
  undefined8 uStack_548;
  ulong local_540;
  undefined8 uStack_538;
  void *local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined **ppuStack_518;
  undefined8 local_510;
  undefined **local_480;
  undefined **ppuStack_478;
  undefined **local_470 [8];
  byte local_430;
  void *local_420;
  undefined **appuStack_408 [115];
  long local_70;
  undefined **ppuVar17;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 006f139c to 007f139f has its CatchHandler @ 006f15fc */
  local_70 = *(long *)(lVar3 + 0x28);
  if ((*param_2 & 1) == 0) {
    uStack_608 = param_2[1];
    local_610 = *param_2;
    local_600 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_610,param_2[2],param_2[1]);
  }
  if (((DAT_009877c0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009877c0), iVar7 != 0)) {
    FUN_006fd6f8();
    DAT_009877b8 = (char *)FUN_006fd7d0(&DAT_009881b0);
    FUN_00850a04(&DAT_009877c0);
  }
  pcVar4 = DAT_009877b8;
  ppuVar8 = (undefined **)strlen(DAT_009877b8);
  if ((undefined **)0xffffffffffffffef < ppuVar8) {
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_480);
    }
    goto LAB_006f23a0;
  }
  if (ppuVar8 < (undefined **)0x17) {
    ppuVar22 = (undefined **)((ulong)&local_480 | 1);
    local_480 = (undefined **)CONCAT71(local_480._1_7_,(char)((int)ppuVar8 << 1));
    if (ppuVar8 != (undefined **)0x0) goto LAB_006f144c;
  }
  else {
    uVar21 = ((ulong)ppuVar8 | 0xf) + 1;
    ppuVar22 = (undefined **)FUN_0086ab34(uVar21);
    local_480 = (undefined **)(uVar21 | 1);
    ppuStack_478 = ppuVar8;
    local_470[0] = ppuVar22;
LAB_006f144c:
    memmove(ppuVar22,pcVar4,(size_t)ppuVar8);
  }
  *(undefined1 *)((long)ppuVar22 + (long)ppuVar8) = 0;
  FUN_006f05f8(local_5f8,&local_610,&local_480);
  if (((ulong)local_480 & 1) != 0) {
                    /* try { // try from 006f1478 to 007f147f has its CatchHandler @ 006f1bf8 */
    free(local_470[0]);
  }
  if ((local_610 & 1) != 0) {
    free(local_600);
  }
                    /* try { // try from 006f1494 to 007f149f has its CatchHandler @ 006f15e0 */
  FUN_00850688(&local_480,local_5f8,0);
  if ((char)local_480 == '\x01') {
    FUN_006f3808(&local_480,local_5f8,0x200000);
    ppuVar8 = ppuStack_478;
    ppuVar22 = local_480;
  }
  else {
    if ((*param_2 & 1) == 0) {
      uStack_638 = param_2[1];
      local_640 = *param_2;
      local_630 = (void *)param_2[2];
    }
    else {
      FUN_002f188c(&local_640,param_2[2],param_2[1]);
    }
    if (((DAT_009877d8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009877d8), iVar7 != 0)) {
      FUN_006fd894();
      DAT_009877d0 = (char *)FUN_006fd91c(&DAT_00988158);
      FUN_00850a04(&DAT_009877d8);
    }
    pcVar4 = DAT_009877d0;
    ppuVar8 = (undefined **)strlen(DAT_009877d0);
    if ((undefined **)0xffffffffffffffef < ppuVar8) {
      if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_480);
      }
      goto LAB_006f23a0;
    }
    if (ppuVar8 < (undefined **)0x17) {
      ppuVar22 = (undefined **)((ulong)&local_480 | 1);
      local_480 = (undefined **)CONCAT71(local_480._1_7_,(char)((int)ppuVar8 << 1));
      if (ppuVar8 != (undefined **)0x0) goto LAB_006f1560;
    }
    else {
      uVar21 = ((ulong)ppuVar8 | 0xf) + 1;
      ppuVar22 = (undefined **)FUN_0086ab34(uVar21);
      local_480 = (undefined **)(uVar21 | 1);
      ppuStack_478 = ppuVar8;
      local_470[0] = ppuVar22;
LAB_006f1560:
      memmove(ppuVar22,pcVar4,(size_t)ppuVar8);
    }
    *(undefined1 *)((long)ppuVar22 + (long)ppuVar8) = 0;
    FUN_006f05f8(&local_628,&local_640,&local_480);
    if (((ulong)local_480 & 1) != 0) {
      free(local_470[0]);
    }
    if ((local_640 & 1) != 0) {
      free(local_630);
    }
    FUN_00850688(&local_480,&local_628,0);
                    /* try { // try from 006f15bc to 007f15c3 has its CatchHandler @ 006f1bf0 */
    if ((char)local_480 == '\x01') {
      if (((ulong)local_628 & 1) == 0) {
        ppuStack_478 = ppuStack_620;
        local_480 = local_628;
                    /* try { // try from 006f15d4 to 007f15df has its CatchHandler @ 006f197c */
        local_470[0] = local_618;
      }
      else {
        FUN_002f188c(&local_480,local_618,ppuStack_620);
      }
                    /* catch() { ... } // from try @ 006f139c with catch @ 006f15fc */
      FUN_006f0f04(&local_648,&local_480);
      if (((ulong)local_480 & 1) != 0) {
        free(local_470[0]);
      }
                    /* catch() { ... } // from try @ 006f1368 with catch @ 006f1610 */
      uVar11 = local_648;
      local_660 = 0;
      sStack_658 = 0;
      local_650 = (void *)0x0;
                    /* catch() { ... } // from try @ 006f1330 with catch @ 006f1620 */
      iVar7 = FUN_0081ee7c(local_648);
      ppuVar8 = (undefined **)((ulong)&local_5e0 | 1);
                    /* catch() { ... } // from try @ 006f1278 with catch @ 006f163c */
      lVar20 = 0x30d41;
                    /* catch() { ... } // from try @ 006f1244 with catch @ 006f1650 */
      while (iVar7 == 0) {
                    /* catch() { ... } // from try @ 006f1208 with catch @ 006f166c */
        lVar20 = lVar20 + -1;
        if (lVar20 == 0) {
          puVar14 = (undefined8 *)FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 006f1dc8 with catch @ 006f1edc */
                    /* catch() { ... } // from try @ 006f1d80 with catch @ 006f1ee0 */
          uVar11 = FUN_006fd984();
          FUN_008257ac(puVar14,uVar11);
          goto LAB_006f1f64;
        }
        local_510 = 0;
                    /* catch() { ... } // from try @ 006f0f70 with catch @ 006f1688 */
        uStack_588 = 0;
        local_590 = (undefined **)0x0;
        uStack_578 = 0;
        local_580 = (undefined **)0x0;
        uStack_568 = 0;
        local_570 = 0;
        uStack_558 = 0;
        uStack_560 = 0;
        uStack_548 = 0;
        local_550 = 0;
        uStack_538 = 0;
        local_540 = 0;
        uStack_528 = 0;
        local_530 = (void *)0x0;
        ppuStack_518 = (undefined **)0x0;
        uStack_520 = 0;
        memset(&local_480,0,0x401);
                    /* catch() { ... } // from try @ 006f0f38 with catch @ 006f169c */
                    /* catch() { ... } // from try @ 006f0e98 with catch @ 006f16ac */
                    /* catch() { ... } // from try @ 006f0e14 with catch @ 006f16bc */
        iVar7 = FUN_0081e290(uVar11,&local_590,&local_480,0x401,0,0,0,0);
                    /* catch() { ... } // from try @ 006f0ddc with catch @ 006f16cc */
        if ((iVar7 != 0) || (0x400 < local_550)) {
          puVar14 = (undefined8 *)FUN_0086ac5c(0x10);
          uVar11 = FUN_006fda20();
          FUN_008257ac(puVar14,uVar11);
          *puVar14 = &PTR_FUN_00878728;
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar14,&PTR_PTR_008786e8,FUN_00850f64);
          }
          goto LAB_006f23a0;
        }
        ppuVar22 = (undefined **)strlen((char *)&local_480);
        if ((undefined **)0xffffffffffffffef < ppuVar22) {
LAB_006f1eb8:
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_5e0);
          }
          goto LAB_006f23a0;
        }
                    /* catch() { ... } // from try @ 006f0d10 with catch @ 006f16e0 */
        if (ppuVar22 < (undefined **)0x17) {
                    /* catch() { ... } // from try @ 006f0c2c with catch @ 006f16f4 */
          local_5e0 = (undefined **)CONCAT71(local_5e0._1_7_,(char)((int)ppuVar22 << 1));
          ppuVar9 = ppuVar8;
          if (ppuVar22 != (undefined **)0x0) goto LAB_006f173c;
          *(undefined1 *)ppuVar8 = 0;
          uVar21 = 0;
LAB_006f1708:
                    /* catch() { ... } // from try @ 006f0b98 with catch @ 006f1708 */
          ppuStack_5a8 = ppuStack_5d8;
          local_5b0 = local_5e0;
          local_5a0 = local_5d0;
        }
        else {
                    /* catch() { ... } // from try @ 006f0aa8 with catch @ 006f171c */
          uVar21 = ((ulong)ppuVar22 | 0xf) + 1;
          ppuVar9 = (undefined **)FUN_0086ab34(uVar21);
          local_5e0 = (undefined **)(uVar21 | 1);
                    /* catch() { ... } // from try @ 006f0a70 with catch @ 006f1730 */
          ppuStack_5d8 = ppuVar22;
          local_5d0 = ppuVar9;
LAB_006f173c:
                    /* catch() { ... } // from try @ 006f0984 with catch @ 006f1744 */
          memcpy(ppuVar9,&local_480,(size_t)ppuVar22);
          *(undefined1 *)((long)ppuVar9 + (long)ppuVar22) = 0;
          uVar21 = (ulong)local_5e0 & 0xff;
          if (((ulong)local_5e0 & 1) == 0) goto LAB_006f1708;
                    /* catch() { ... } // from try @ 006f094c with catch @ 006f1760 */
          FUN_002f188c(&local_5b0,local_5d0,ppuStack_5d8);
        }
        FUN_007274b0(&local_5c8,&local_5b0,0);
                    /* catch() { ... } // from try @ 006f08bc with catch @ 006f177c */
        if (((ulong)local_5b0 & 1) == 0) {
          sVar1 = local_5c8 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 006f0884 with catch @ 006f1790 */
          if ((local_5c8 & 1) != 0) {
            sVar1 = local_5c0;
          }
        }
        else {
                    /* catch() { ... } // from try @ 006f07c8 with catch @ 006f17a4 */
          free(local_5a0);
                    /* catch() { ... } // from try @ 006f0734 with catch @ 006f17b8 */
          sVar1 = local_5c8 >> 1 & 0x7f;
          if ((local_5c8 & 1) != 0) {
            sVar1 = local_5c0;
          }
        }
        if ((local_5c8 & 1) != 0) {
          free(local_5b8);
                    /* catch() { ... } // from try @ 006f0708 with catch @ 006f17cc */
        }
        if ((uVar21 & 1) != 0) {
          free(local_5d0);
        }
        if (sVar1 != 0) {
                    /* catch() { ... } // from try @ 006f0700 with catch @ 006f17dc */
          ppuVar22 = (undefined **)strlen((char *)&local_480);
          if ((undefined **)0xffffffffffffffef < ppuVar22) goto LAB_006f1eb8;
                    /* catch() { ... } // from try @ 006efeb8 with catch @ 006f17f0 */
          if (ppuVar22 < (undefined **)0x17) {
            local_5e0 = (undefined **)CONCAT71(local_5e0._1_7_,(char)((int)ppuVar22 << 1));
            ppuVar9 = ppuVar8;
            if (ppuVar22 != (undefined **)0x0) goto LAB_006f1848;
            *(undefined1 *)ppuVar8 = 0;
                    /* catch() { ... } // from try @ 006efe80 with catch @ 006f180c */
                    /* catch() { ... } // from try @ 006f0198 with catch @ 006f1810 */
LAB_006f1814:
            ppuStack_5a8 = ppuStack_5d8;
            local_5b0 = local_5e0;
            local_5a0 = local_5d0;
          }
          else {
            uVar21 = ((ulong)ppuVar22 | 0xf) + 1;
            ppuVar9 = (undefined **)FUN_0086ab34(uVar21);
            local_5e0 = (undefined **)(uVar21 | 1);
            ppuStack_5d8 = ppuVar22;
            local_5d0 = ppuVar9;
LAB_006f1848:
                    /* catch() { ... } // from try @ 006f015c with catch @ 006f1854 */
            memcpy(ppuVar9,&local_480,(size_t)ppuVar22);
            *(undefined1 *)((long)ppuVar9 + (long)ppuVar22) = 0;
            if (((ulong)local_5e0 & 1) == 0) goto LAB_006f1814;
                    /* catch() { ... } // from try @ 006f0370 with catch @ 006f186c */
            FUN_002f188c(&local_5b0,local_5d0,ppuStack_5d8);
          }
          FUN_007274b0(&local_5c8,&local_5b0,0);
          if (((ulong)local_5b0 & 1) != 0) {
                    /* catch() { ... } // from try @ 006f0338 with catch @ 006f1888 */
            free(local_5a0);
          }
                    /* catch() { ... } // from try @ 006efd24 with catch @ 006f1890 */
          if (((DAT_00987820 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00987820), iVar7 != 0)) {
                    /* catch() { ... } // from try @ 006ef7f4 with catch @ 006f1930 */
            FUN_006fdd20();
            DAT_00987818 = (char *)FUN_006fd7d0(&DAT_009881c1);
                    /* catch() { ... } // from try @ 006ef6ac with catch @ 006f1948 */
            FUN_00850a04(&DAT_00987820);
          }
          pcVar4 = DAT_00987818;
          sVar12 = strlen(DAT_00987818);
          uVar21 = local_5c8;
          sVar1 = local_5c8 >> 1 & 0x7f;
          if ((local_5c8 & 1) != 0) {
            sVar1 = local_5c0;
          }
          if (sVar12 == sVar1) {
            if (sVar12 == 0xffffffffffffffff) {
              if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4a70(&local_5c8);
              }
              goto LAB_006f23a0;
            }
            pvVar2 = (void *)((ulong)&local_5c8 | 1);
                    /* catch() { ... } // from try @ 006efce8 with catch @ 006f18d4 */
            if ((local_5c8 & 1) != 0) {
              pvVar2 = local_5b8;
            }
            iVar7 = memcmp(pvVar2,pcVar4,sVar12);
            bVar5 = iVar7 == 0;
          }
          else {
            bVar5 = false;
          }
          if ((uVar21 & 1) != 0) {
            free(local_5b8);
          }
          if (bVar5) {
            FUN_00826250(&local_660,&local_5e0);
          }
          if (((ulong)local_5e0 & 1) != 0) {
            free(local_5d0);
          }
        }
        uVar11 = local_648;
        iVar7 = FUN_0081eee4(local_648);
      }
      if (iVar7 != -100) {
        puVar14 = (undefined8 *)FUN_0086ac5c(0x10);
        uVar11 = FUN_006fdabc();
        FUN_008257ac(puVar14,uVar11);
LAB_006f1f64:
        *puVar14 = &PTR_FUN_00878728;
        if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar14,&PTR_PTR_008786e8,FUN_00850f64);
        }
        goto LAB_006f23a0;
      }
                    /* catch() { ... } // from try @ 006ef674 with catch @ 006f1964 */
      sVar1 = local_660 >> 1 & 0x7f;
      if ((local_660 & 1) != 0) {
        sVar1 = sStack_658;
      }
      if (sVar1 == 0) {
        ppuVar8 = (undefined **)0x0;
        ppuVar22 = (undefined **)0x0;
      }
      else {
                    /* catch() { ... } // from try @ 006f15d4 with catch @ 006f197c */
                    /* catch() { ... } // from try @ 006efbac with catch @ 006f1980 */
        FUN_006f3be0(&local_480,&local_648,&local_660,0x200000);
                    /* catch() { ... } // from try @ 006efb70 with catch @ 006f1998 */
        ppuVar8 = ppuStack_478;
        ppuVar22 = local_480;
      }
      if ((local_660 & 1) != 0) {
                    /* catch() { ... } // from try @ 006f04bc with catch @ 006f19a0 */
        free(local_650);
      }
      FUN_0081e158(uVar11);
    }
    else {
      ppuVar8 = (undefined **)0x0;
                    /* catch() { ... } // from try @ 006f1494 with catch @ 006f15e0
                       try { // try from 006f15e0 to 007f1d3b has its CatchHandler @ 006ef390 */
      ppuVar22 = (undefined **)0x0;
    }
    if (((ulong)local_628 & 1) != 0) {
                    /* catch() { ... } // from try @ 006f060c with catch @ 006f19b8 */
      free(local_618);
    }
  }
  uVar21 = (long)ppuVar8 - (long)ppuVar22;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (0xffffffffffffffef < uVar21) {
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_590);
    }
    goto LAB_006f23a0;
  }
                    /* catch() { ... } // from try @ 006f05d4 with catch @ 006f19d4 */
  if (uVar21 < 0x17) {
    ppuVar9 = (undefined **)((ulong)&local_590 | 1);
                    /* catch() { ... } // from try @ 006f0418 with catch @ 006f19e4 */
    local_590 = (undefined **)CONCAT71(local_590._1_7_,(char)((int)uVar21 << 1));
  }
  else {
    uVar19 = (uVar21 | 0xf) + 1;
                    /* catch() { ... } // from try @ 006f00f8 with catch @ 006f1a48 */
    ppuVar9 = (undefined **)FUN_0086ab34(uVar19);
    local_590 = (undefined **)(uVar19 | 1);
    uStack_588 = uVar21;
    local_580 = ppuVar9;
  }
  if (ppuVar22 != ppuVar8) {
    ppuVar15 = ppuVar9;
    ppuVar17 = ppuVar22;
                    /* catch() { ... } // from try @ 006f03e0 with catch @ 006f19f8 */
                    /* catch() { ... } // from try @ 006f0020 with catch @ 006f1a00 */
    if ((0x1f < uVar21) && (0x1f < (ulong)((long)ppuVar9 - (long)ppuVar22))) {
      uVar18 = uVar21 & 0xffffffffffffffe0;
      ppuVar15 = ppuVar22 + 2;
      ppuVar17 = ppuVar9 + 2;
      ppuVar9 = (undefined **)((long)ppuVar9 + uVar18);
                    /* catch() { ... } // from try @ 006effe8 with catch @ 006f1a18 */
      uVar19 = uVar18;
      do {
        ppuVar16 = ppuVar15 + -1;
                    /* catch() { ... } // from try @ 006ef97c with catch @ 006f1a1c */
        puVar23 = ppuVar15[-2];
        puVar25 = ppuVar15[1];
        puVar24 = *ppuVar15;
        uVar19 = uVar19 - 0x20;
        ppuVar15 = ppuVar15 + 4;
        ppuVar17[-1] = *ppuVar16;
        ppuVar17[-2] = puVar23;
        ppuVar17[1] = puVar25;
        *ppuVar17 = puVar24;
        ppuVar17 = ppuVar17 + 4;
      } while (uVar19 != 0);
      ppuVar15 = ppuVar9;
      ppuVar17 = (undefined **)((long)ppuVar22 + uVar18);
                    /* catch() { ... } // from try @ 006ef944 with catch @ 006f1a38 */
      if (uVar21 == uVar18) goto LAB_006f1a84;
    }
    do {
      ppuVar16 = (undefined **)((long)ppuVar17 + 1);
      ppuVar9 = (undefined **)((long)ppuVar15 + 1);
      *(undefined1 *)ppuVar15 = *(undefined1 *)ppuVar17;
      ppuVar15 = ppuVar9;
      ppuVar17 = ppuVar16;
    } while (ppuVar16 != ppuVar8);
  }
LAB_006f1a84:
  *(undefined1 *)ppuVar9 = 0;
  FUN_00414664(&local_480,&local_590,8);
                    /* catch() { ... } // from try @ 006f00ac with catch @ 006f1a98 */
  if (((ulong)local_590 & 1) != 0) {
                    /* catch() { ... } // from try @ 006f006c with catch @ 006f1aa8 */
    free(local_580);
  }
  local_5c8 = 0;
  local_5c0 = 0;
                    /* catch() { ... } // from try @ 006f0064 with catch @ 006f1ac0 */
  local_5b8 = (void *)0x0;
                    /* catch() { ... } // from try @ 006efc84 with catch @ 006f1ac4 */
                    /* catch() { ... } // from try @ 006efc5c with catch @ 006f1ae4 */
  while( true ) {
                    /* catch() { ... } // from try @ 006efc38 with catch @ 006f1b14 */
    FUN_00829664(&local_590,(undefined *)((long)&local_480 + (long)local_480[-3]));
                    /* catch() { ... } // from try @ 006efbf8 with catch @ 006f1b24 */
    plVar10 = (long *)FUN_0084610c(&local_590,&DAT_00995108);
                    /* catch() { ... } // from try @ 006efbf0 with catch @ 006f1b3c */
    uVar6 = (**(code **)(*plVar10 + 0x38))(plVar10,10);
                    /* catch() { ... } // from try @ 006ef790 with catch @ 006f1b44 */
    FUN_00845f84(&local_590);
    plVar10 = (long *)FUN_003b5840(&local_480,&local_5c8,uVar6);
                    /* catch() { ... } // from try @ 006ef768 with catch @ 006f1b64 */
    if ((*(byte *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x20) & 5) != 0) break;
    FUN_00414664(&local_590,&local_5c8,8);
    local_5e0 = (undefined **)0x0;
    ppuStack_5d8 = (undefined **)0x0;
    local_5d0 = (undefined **)0x0;
    local_628 = (undefined **)0x0;
    ppuStack_620 = (undefined **)0x0;
    local_618 = (undefined **)0x0;
                    /* catch() { ... } // from try @ 006ef744 with catch @ 006f1b94 */
    uVar11 = FUN_005c03dc(&local_590,&local_5e0);
                    /* catch() { ... } // from try @ 006ef704 with catch @ 006f1ba4 */
    plVar10 = (long *)FUN_005c03dc(uVar11,&local_628);
    if ((*(byte *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x20) & 5) == 0) {
                    /* catch() { ... } // from try @ 006ef6fc with catch @ 006f1bc4 */
      if (((ulong)local_5e0 & 1) == 0) {
        ppuStack_5a8 = ppuStack_5d8;
        local_5b0 = local_5e0;
                    /* catch() { ... } // from try @ 006ef494 with catch @ 006f1bd4 */
        local_5a0 = local_5d0;
      }
      else {
        FUN_002f188c(&local_5b0,local_5d0,ppuStack_5d8);
      }
                    /* catch() { ... } // from try @ 006ef45c with catch @ 006f1bec */
                    /* catch() { ... } // from try @ 006efe14 with catch @ 006f1bf0
                       catch() { ... } // from try @ 006f15bc with catch @ 006f1bf0 */
      FUN_007274b0(&local_660,&local_5b0,0);
                    /* catch() { ... } // from try @ 006f0288 with catch @ 006f1bf8
                       catch() { ... } // from try @ 006f1478 with catch @ 006f1bf8 */
      if (((ulong)local_5b0 & 1) != 0) {
                    /* catch() { ... } // from try @ 006ef608 with catch @ 006f1c00
                       catch() { ... } // from try @ 006f11f0 with catch @ 006f1c00 */
        free(local_5a0);
      }
                    /* catch() { ... } // from try @ 006f0438 with catch @ 006f1c10 */
                    /* try { // try from 006f1dc8 to 007f1e33 has its CatchHandler @ 006f1edc */
      if (((DAT_00987850 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00987850), iVar7 != 0)) {
        FUN_006fdedc();
        DAT_00987848 = (char *)FUN_00358a3c(&DAT_00988068);
        FUN_00850a04(&DAT_00987850);
      }
                    /* catch() { ... } // from try @ 006f0218 with catch @ 006f1c18 */
      pcVar4 = DAT_00987848;
                    /* catch() { ... } // from try @ 006f01f4 with catch @ 006f1c20 */
                    /* catch() { ... } // from try @ 006eff94 with catch @ 006f1c24 */
      sVar12 = strlen(DAT_00987848);
      uVar21 = local_660;
                    /* catch() { ... } // from try @ 006eff6c with catch @ 006f1c28 */
                    /* catch() { ... } // from try @ 006eff44 with catch @ 006f1c2c */
                    /* catch() { ... } // from try @ 006eff1c with catch @ 006f1c30 */
                    /* catch() { ... } // from try @ 006efa78 with catch @ 006f1c34 */
      sVar1 = local_660 >> 1 & 0x7f;
      if ((local_660 & 1) != 0) {
        sVar1 = sStack_658;
      }
                    /* catch() { ... } // from try @ 006efa50 with catch @ 006f1c3c */
      if (sVar12 == sVar1) {
                    /* catch() { ... } // from try @ 006efa28 with catch @ 006f1c44 */
                    /* catch() { ... } // from try @ 006efa00 with catch @ 006f1c4c */
        if (sVar12 == 0xffffffffffffffff) {
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_660);
          }
          goto LAB_006f23a0;
        }
                    /* catch() { ... } // from try @ 006ef9d8 with catch @ 006f1c54 */
        pvVar2 = (void *)((ulong)&local_660 | 1);
                    /* catch() { ... } // from try @ 006ef5a0 with catch @ 006f1c5c */
        if ((local_660 & 1) != 0) {
          pvVar2 = local_650;
        }
        iVar7 = memcmp(pvVar2,pcVar4,sVar12);
        bVar5 = iVar7 == 0;
                    /* catch() { ... } // from try @ 006ef578 with catch @ 006f1c6c */
      }
      else {
        bVar5 = false;
      }
                    /* catch() { ... } // from try @ 006f0440 with catch @ 006f1c7c */
      if ((uVar21 & 1) != 0) {
        free(local_650);
      }
      if (bVar5) {
        if (((ulong)local_628 & 1) == 0) {
          ppuStack_5a8 = ppuStack_620;
          local_5b0 = local_628;
          local_5a0 = local_618;
                    /* catch() { ... } // from try @ 006f0564 with catch @ 006f1ca4
                       catch() { ... } // from try @ 006f10f4 with catch @ 006f1ca4 */
        }
        else {
          FUN_002f188c(&local_5b0,local_618,ppuStack_620);
        }
        FUN_007274b0(&local_660,&local_5b0,0);
        if (((ulong)local_5b0 & 1) != 0) {
                    /* catch() { ... } // from try @ 006ef8d4 with catch @ 006f1ccc
                       catch() { ... } // from try @ 006f0a58 with catch @ 006f1ccc */
          free(local_5a0);
        }
                    /* catch() { ... } // from try @ 006efee4 with catch @ 006f1cd4 */
                    /* catch() { ... } // from try @ 006ef884 with catch @ 006f1cdc */
        sVar1 = (ulong)((byte)local_660 >> 1);
                    /* catch() { ... } // from try @ 006ef87c with catch @ 006f1ce4 */
        if ((local_660 & 1) != 0) {
          sVar1 = sStack_658;
        }
        if (sVar1 != 0) {
          puVar13 = (ulong *)param_1[1];
                    /* catch() { ... } // from try @ 006ef53c with catch @ 006f1cf4 */
                    /* catch() { ... } // from try @ 006ef530 with catch @ 006f1cf8 */
          if (puVar13 < (ulong *)param_1[2]) {
                    /* catch() { ... } // from try @ 006ef504 with catch @ 006f1cfc */
            if ((local_660 & 1) == 0) {
                    /* catch() { ... } // from try @ 006ef4d0 with catch @ 006f1d00 */
                    /* catch() { ... } // from try @ 006ef40c with catch @ 006f1d04 */
              puVar13[2] = (ulong)local_650;
              puVar13[1] = sStack_658;
              *puVar13 = local_660;
            }
            else {
              FUN_002f188c(puVar13,local_650);
            }
            puVar13 = puVar13 + 3;
            param_1[1] = puVar13;
          }
          else {
                    /* catch() { ... } // from try @ 006ef3e8 with catch @ 006f1d14 */
            puVar13 = (ulong *)FUN_0031d63c(param_1,&local_660);
          }
                    /* try { // try from 006f1d3c to 007f1d7f has its CatchHandler @ 006f1d3c
                       catch() { ... } // from try @ 006f1d3c with catch @ 006f1d3c
                       catch() { ... } // from try @ 006f1e34 with catch @ 006f1d3c */
          param_1[1] = puVar13;
        }
        if (((byte)local_660 & 1) != 0) {
          free(local_650);
        }
      }
    }
    if (((ulong)local_628 & 1) != 0) {
                    /* try { // try from 006f1d80 to 007f1d8f has its CatchHandler @ 006f1ee0 */
      free(local_618);
    }
    if (((ulong)local_5e0 & 1) != 0) {
      free(local_5d0);
    }
    ppuStack_518 = &PTR_FUN_00879b50;
    local_590 = &PTR_FUN_00879b28;
    local_580 = &PTR_FUN_008798b8;
    if ((local_540 & 1) != 0) {
      ppuStack_518 = &PTR_FUN_00879b50;
      free(local_530);
    }
    FUN_008298e4(&local_580);
    FUN_00829bcc(&local_590,&PTR_PTR_00879b68);
    thunk_FUN_00829674(&ppuStack_518);
  }
  if ((local_5c8 & 1) != 0) {
    free(local_5b8);
  }
  appuStack_408[0] = &PTR_FUN_00879b50;
  local_470[0] = &PTR_FUN_008798b8;
  local_480 = &PTR_FUN_00879b28;
  if ((local_430 & 1) != 0) {
    free(local_420);
  }
                    /* try { // try from 006f1e34 to 007f1f07 has its CatchHandler @ 006f1d3c */
  FUN_008298e4(local_470);
  FUN_00829bcc(&local_480,&PTR_PTR_00879b68);
  thunk_FUN_00829674(appuStack_408);
  if ((local_5f8[0] & 1) != 0) {
    free(local_5e8);
  }
  if (ppuVar22 != (undefined **)0x0) {
    free(ppuVar22);
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
LAB_006f23a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f23a4 | FUN_006f23a4 */

void FUN_006f23a4(undefined8 *param_1,byte *param_2)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  ulong extraout_x1;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  if ((*(char *)*param_1 != '\0') &&
     (FUN_003a9e80(param_1[1],param_2,param_2), (extraout_x1 & 1) != 0)) {
    plVar13 = (long *)param_1[2];
    bVar2 = *param_2;
    plVar10 = plVar13 + 1;
    plVar8 = (long *)*plVar10;
    plVar12 = plVar10;
    if (plVar8 != (long *)0x0) {
      uVar1 = *(ulong *)(param_2 + 8);
      __s1 = *(byte **)(param_2 + 0x10);
      if ((bVar2 & 1) == 0) {
        __s1 = param_2 + 1;
        uVar1 = (ulong)(bVar2 >> 1);
      }
      do {
        while( true ) {
          plVar10 = plVar8;
          __s2 = (void *)((long)plVar10 + 0x21);
          uVar5 = (ulong)(*(byte *)(plVar10 + 4) >> 1);
          if ((*(byte *)(plVar10 + 4) & 1) != 0) {
            __s2 = (void *)plVar10[6];
            uVar5 = plVar10[5];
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
          iVar6 = memcmp(__s2,__s1,__n);
          bVar4 = uVar5 < uVar1;
          if (iVar6 != 0) {
            bVar4 = iVar6 < 0;
          }
          plVar8 = plVar10;
          if (!bVar4) goto LAB_006f254c;
          plVar8 = (long *)plVar10[1];
          if ((long *)plVar10[1] == (long *)0x0) {
            plVar12 = plVar10 + 1;
            goto LAB_006f24cc;
          }
        }
        plVar8 = (long *)*plVar10;
        plVar12 = plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
LAB_006f24cc:
    plVar8 = (long *)FUN_0086ab34(0x50);
    if ((bVar2 & 1) == 0) {
      lVar11 = *(long *)param_2;
      lVar9 = *(long *)(param_2 + 0x10);
      plVar8[5] = *(long *)(param_2 + 8);
      plVar8[4] = lVar11;
      plVar8[6] = lVar9;
    }
    else {
      FUN_002f188c(plVar8 + 4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    plVar8[7] = 0;
    plVar8[8] = 0;
    plVar8[9] = 0;
    *plVar8 = 0;
    plVar8[1] = 0;
    plVar8[2] = (long)plVar10;
    *plVar12 = (long)plVar8;
    plVar10 = plVar8;
    if (*(long *)*plVar13 != 0) {
      *plVar13 = *(long *)*plVar13;
      plVar10 = (long *)*plVar12;
    }
    FUN_003232f4(plVar13[1],plVar10);
    plVar13[2] = plVar13[2] + 1;
LAB_006f254c:
    lVar9 = plVar8[7];
    for (lVar11 = plVar8[8]; lVar11 != lVar9; lVar11 = lVar11 + -0x60) {
      if ((*(byte *)(lVar11 + -0x20) & 1) == 0) {
        if ((*(byte *)(lVar11 + -0x48) & 1) != 0) goto LAB_006f258c;
LAB_006f2570:
        bVar2 = *(byte *)(lVar11 + -0x60);
      }
      else {
        free(*(void **)(lVar11 + -0x10));
        if ((*(byte *)(lVar11 + -0x48) & 1) == 0) goto LAB_006f2570;
LAB_006f258c:
        free(*(void **)(lVar11 + -0x38));
        bVar2 = *(byte *)(lVar11 + -0x60);
      }
      if ((bVar2 & 1) != 0) {
        free(*(void **)(lVar11 + -0x50));
      }
    }
    plVar8[8] = lVar9;
  }
  if (*(long *)(lVar3 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x005f2608 | FUN_006f2608 */

void FUN_006f2608(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  void *__ptr;
  undefined8 *puVar10;
  void *pvVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    uVar14 = param_2[1];
    uVar8 = *param_2;
    puVar10 = puVar2 + 0xc;
    puVar2[2] = param_2[2];
    puVar2[1] = uVar14;
    *puVar2 = uVar8;
    uVar14 = param_2[4];
    uVar8 = param_2[3];
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    puVar2[5] = param_2[5];
    puVar2[4] = uVar14;
    puVar2[3] = uVar8;
    uVar8 = param_2[6];
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[3] = 0;
    *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(param_2 + 7);
    puVar2[6] = uVar8;
    uVar14 = param_2[9];
    uVar8 = param_2[8];
    puVar2[10] = param_2[10];
    puVar2[9] = uVar14;
    puVar2[8] = uVar8;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    puVar2[0xb] = param_2[0xb];
LAB_006f2874:
    param_1[1] = (long)puVar10;
    return;
  }
  lVar12 = (long)puVar2 - *param_1;
  lVar6 = lVar12 >> 5;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (uVar1 < 0x2aaaaaaaaaaaaab) {
    lVar7 = param_1[2] - *param_1 >> 5;
    uVar9 = lVar7 * 0x5555555555555556;
    if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
      uVar9 = uVar1;
    }
    if (0x155555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
      uVar9 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar9 < 0x2aaaaaaaaaaaaab) {
      lVar7 = FUN_0086ab34(uVar9 * 0x60);
      puVar2 = (undefined8 *)(lVar7 + lVar12);
      uVar15 = param_2[1];
      uVar14 = *param_2;
      uVar8 = param_2[5];
      uVar3 = param_2[6];
      *param_2 = 0;
      param_2[1] = 0;
      puVar2[2] = param_2[2];
      uVar4 = *(undefined4 *)(param_2 + 7);
      puVar2[1] = uVar15;
      *puVar2 = uVar14;
      uVar15 = param_2[4];
      uVar14 = param_2[3];
      *(undefined4 *)(puVar2 + 7) = uVar4;
      lVar6 = lVar7 + lVar6 * 0x20;
      puVar2[4] = uVar15;
      puVar2[3] = uVar14;
      uVar16 = param_2[9];
      uVar13 = param_2[8];
      param_2[2] = 0;
      param_2[3] = 0;
      uVar14 = param_2[10];
      uVar15 = param_2[0xb];
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      puVar2[5] = uVar8;
      puVar2[6] = uVar3;
      pvVar11 = (void *)*param_1;
      __ptr = (void *)param_1[1];
      *(undefined8 *)(lVar6 + 0x50) = uVar14;
      *(undefined8 *)(lVar6 + 0x58) = uVar15;
      lVar7 = lVar7 + uVar9 * 0x60;
      puVar10 = puVar2 + 0xc;
      *(undefined8 *)(lVar6 + 0x48) = uVar16;
      *(undefined8 *)(lVar6 + 0x40) = uVar13;
      if (__ptr == pvVar11) {
        *param_1 = (long)puVar2;
        param_1[1] = (long)puVar10;
        param_1[2] = lVar7;
      }
      else {
        lVar6 = 0;
        do {
          lVar12 = lVar6 + -0x60;
          uVar14 = *(undefined8 *)((long)__ptr + lVar6 + -0x58);
          uVar8 = *(undefined8 *)((long)__ptr + lVar6 + -0x60);
          *(undefined8 *)((long)puVar2 + lVar6 + -0x50) =
               *(undefined8 *)((long)__ptr + lVar6 + -0x50);
          *(undefined8 *)((long)puVar2 + lVar6 + -0x58) = uVar14;
          *(undefined8 *)((long)puVar2 + lVar6 + -0x60) = uVar8;
          uVar14 = *(undefined8 *)((long)__ptr + lVar6 + -0x40);
          uVar8 = *(undefined8 *)((long)__ptr + lVar6 + -0x48);
          *(undefined8 *)((long)__ptr + lVar6 + -0x58) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x50) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x60) = 0;
          *(undefined8 *)((long)puVar2 + lVar6 + -0x38) =
               *(undefined8 *)((long)__ptr + lVar6 + -0x38);
          *(undefined8 *)((long)puVar2 + lVar6 + -0x40) = uVar14;
          *(undefined8 *)((long)puVar2 + lVar6 + -0x48) = uVar8;
          uVar8 = *(undefined8 *)((long)__ptr + lVar6 + -0x30);
          *(undefined8 *)((long)__ptr + lVar6 + -0x40) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x38) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x48) = 0;
          *(undefined4 *)((long)puVar2 + lVar6 + -0x28) =
               *(undefined4 *)((long)__ptr + lVar6 + -0x28);
          *(undefined8 *)((long)puVar2 + lVar6 + -0x30) = uVar8;
          uVar14 = *(undefined8 *)((long)__ptr + lVar6 + -0x18);
          uVar8 = *(undefined8 *)((long)__ptr + lVar6 + -0x20);
          *(undefined8 *)((long)puVar2 + lVar6 + -0x10) =
               *(undefined8 *)((long)__ptr + lVar6 + -0x10);
          *(undefined8 *)((long)puVar2 + lVar6 + -0x18) = uVar14;
          *(undefined8 *)((long)puVar2 + lVar6 + -0x20) = uVar8;
          *(undefined8 *)((long)__ptr + lVar6 + -0x20) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x18) = 0;
          *(undefined8 *)((long)__ptr + lVar6 + -0x10) = 0;
          *(undefined8 *)((long)puVar2 + lVar6 + -8) = *(undefined8 *)((long)__ptr + lVar6 + -8);
          lVar6 = lVar12;
        } while ((void *)((long)__ptr + lVar12) != pvVar11);
        __ptr = (void *)*param_1;
        pvVar11 = (void *)param_1[1];
        *param_1 = (long)puVar2 + lVar12;
        param_1[1] = (long)puVar10;
        param_1[2] = lVar7;
        for (; pvVar11 != __ptr; pvVar11 = (void *)((long)pvVar11 + -0x60)) {
          if ((*(byte *)((long)pvVar11 + -0x20) & 1) == 0) {
            if ((*(byte *)((long)pvVar11 + -0x48) & 1) == 0) goto LAB_006f2828;
LAB_006f2844:
            free(*(void **)((long)pvVar11 + -0x38));
            bVar5 = *(byte *)((long)pvVar11 + -0x60);
          }
          else {
            free(*(void **)((long)pvVar11 + -0x10));
            if ((*(byte *)((long)pvVar11 + -0x48) & 1) != 0) goto LAB_006f2844;
LAB_006f2828:
            bVar5 = *(byte *)((long)pvVar11 + -0x60);
          }
          if ((bVar5 & 1) != 0) {
            free(*(void **)((long)pvVar11 + -0x50));
          }
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      goto LAB_006f2874;
    }
  }
  else {
    FUN_0070b3c8();
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x005f2898 | FUN_006f2898 */

void FUN_006f2898(byte *param_1)

{
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x005f28e8 | FUN_006f28e8 */

void FUN_006f28e8(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x40] & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x005f2958 | FUN_006f2958 */

undefined8 * FUN_006f2958(void)

{
  int iVar1;
  
  if (((DAT_00987920 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987920), iVar1 != 0)) {
    FUN_006fea8c();
    if (DAT_00988ce2 != '\0') {
      DAT_00988c98 = DAT_00988c98 ^ 0xbbbb8915cfcd5737;
      DAT_00988ca0 = DAT_00988ca0 ^ 0xbbbb8915cfcd5737;
      DAT_00988ca8 = DAT_00988ca8 ^ 0xbbbb8915cfcd5737;
      DAT_00988cb0 = DAT_00988cb0 ^ 0xbbbb8915cfcd5737;
      DAT_00988ce2 = '\0';
      DAT_00988cc0 = DAT_00988cc0 ^ 0xbbbb8915cfcd5737;
      DAT_00988ce0 = DAT_00988ce0 ^ 0x37;
      DAT_00988cb8 = DAT_00988cb8 ^ 0xbbbb8915cfcd5737;
      DAT_00988ce1 = DAT_00988ce1 ^ 0x57;
      DAT_00988cc8 = DAT_00988cc8 ^ 0xbbbb8915cfcd5737;
      DAT_00988cd0 = DAT_00988cd0 ^ 0xbbbb8915cfcd5737;
      DAT_00988cd8 = DAT_00988cd8 ^ 0xbbbb8915cfcd5737;
    }
    DAT_00987918 = &DAT_00988c98;
    FUN_00850a04(&DAT_00987920);
    return DAT_00987918;
  }
  return DAT_00987918;
}


/* ELF VA 0x005f2a70 | FUN_006f2a70 */

undefined8 FUN_006f2a70(long param_1,byte *param_2,uint param_3)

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
  if (param_3 != 0xffffffff) {
    for (plVar5 = *(long **)(param_1 + 0x20); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if (*(uint *)((long)plVar5 + 0x1c) <= param_3) {
        if (param_3 <= *(uint *)((long)plVar5 + 0x1c)) {
          return 1;
        }
        plVar5 = plVar5 + 1;
      }
    }
  }
  return 0;
}


/* ELF VA 0x005f2ba0 | FUN_006f2ba0 */

void FUN_006f2ba0(ulong *param_1,undefined8 param_2)

{
  ulong uVar1;
  size_t sVar2;
  char *__old;
  char *__new;
  long lVar3;
  void *__ptr;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  FILE *__s;
  size_t sVar9;
  undefined8 uVar10;
  ulong uVar11;
  char *pcVar12;
  undefined1 auVar13 [16];
  ulong local_b0;
  ulong uStack_a8;
  char *local_a0;
  byte local_98 [8];
  ulong local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00364420(local_98,param_2,0xffffffff,0x20,0,0);
  if (((local_98[0] & 1) == 0) || (local_90 < 0x200001)) {
    auVar13 = FUN_0082383c(param_1);
    uVar11 = auVar13._8_8_;
    if (uVar11 < 0xfffffffffffffff0) {
      if (uVar11 < 0x17) {
        pcVar12 = (char *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)(auVar13._8_4_ << 1));
        if (uVar11 != 0) goto LAB_006f2c5c;
      }
      else {
        uVar1 = (uVar11 | 0xf) + 1;
        pcVar12 = (char *)FUN_0086ab34(uVar1);
        local_80 = uVar1 | 1;
        uStack_78 = uVar11;
        local_70 = pcVar12;
LAB_006f2c5c:
        memmove(pcVar12,auVar13._0_8_,uVar11);
      }
      pcVar12[uVar11] = '\0';
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      local_a0 = local_70;
      FUN_0084fcc8(&local_b0,0);
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if ((*param_1 & 1) == 0) {
        uStack_a8 = param_1[1];
        local_b0 = *param_1;
        local_a0 = (char *)param_1[2];
      }
      else {
        FUN_002f188c(&local_b0,param_1[2],param_1[1]);
      }
                    /* catch() { ... } // from try @ 006f2ee0 with catch @ 006f2f14 */
      if (((DAT_00987998 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00987998), iVar5 != 0)) {
        FUN_006ff580();
        DAT_00987990 = FUN_006ff608(&DAT_00987364);
        FUN_00850a04(&DAT_00987998);
      }
      puVar8 = (ulong *)FUN_00826470(&local_b0,DAT_00987990);
      uStack_78 = puVar8[1];
      local_80 = *puVar8;
      local_70 = (char *)puVar8[2];
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      pcVar12 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        pcVar12 = local_70;
      }
      if (((DAT_009879b0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009879b0), iVar5 != 0)) {
        FUN_006ff658();
        if (DAT_0098730b != '\0') {
          DAT_0098730b = '\0';
          DAT_00987308 = DAT_00987308 ^ 0x71;
          DAT_00987309 = DAT_00987309 ^ 0xb;
          DAT_0098730a = DAT_0098730a ^ 0xc9;
        }
        DAT_009879a8 = (char *)&DAT_00987308;
        FUN_00850a04(&DAT_009879b0);
      }
      __s = fopen(pcVar12,DAT_009879a8);
      if (__s == (FILE *)0x0) {
        uVar10 = FUN_006ff0f0();
        FUN_002c318c(&local_b0,uVar10);
        if (*(long *)(lVar3 + 0x28) == local_68) {
          uVar10 = FUN_006ef570(&local_b0);
          FUN_00850aac(&DAT_00987998);
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
          if ((local_98[0] & 1) != 0) {
            free(local_88);
          }
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0086d5ac(uVar10);
          }
        }
        goto LAB_006f30a4;
      }
      sVar2 = (ulong)(local_98[0] >> 1);
      __ptr = (void *)((ulong)local_98 | 1);
      if ((local_98[0] & 1) != 0) {
        sVar2 = local_90;
        __ptr = local_88;
      }
      sVar9 = fwrite(__ptr,1,sVar2,__s);
      bVar4 = local_98[0];
      iVar5 = fflush(__s);
      iVar6 = fileno(__s);
      iVar6 = fsync(iVar6);
      sVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar2 = local_90;
      }
      iVar7 = fclose(__s);
      pcVar12 = local_70;
      uVar11 = local_80;
      if (((iVar7 == 0) && (sVar9 == sVar2)) && (iVar6 == 0 && iVar5 == 0)) {
        __old = (char *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          __old = local_70;
        }
        if ((*param_1 & 1) == 0) {
          uStack_a8 = param_1[1];
          local_b0 = *param_1;
          local_a0 = (char *)param_1[2];
        }
        else {
          FUN_002f188c(&local_b0,param_1[2],param_1[1]);
        }
        __new = (char *)((ulong)&local_b0 | 1);
        if ((local_b0 & 1) != 0) {
          __new = local_a0;
        }
        iVar5 = rename(__old,__new);
        if ((local_b0 & 1) != 0) {
          free(local_a0);
        }
        if (iVar5 == 0) {
          if ((uVar11 & 1) != 0) {
            free(pcVar12);
          }
          if ((local_98[0] & 1) == 0) {
            if (*(long *)(lVar3 + 0x28) == local_68) {
              return;
            }
          }
          else {
            free(local_88);
            if (*(long *)(lVar3 + 0x28) == local_68) {
              return;
            }
          }
          goto LAB_006f30a4;
        }
      }
      uVar10 = FUN_006ff1b8();
      FUN_002c318c(&local_b0,uVar10);
      if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_006f30a4;
      FUN_006ef570(&local_b0);
      goto LAB_006f2ec8;
    }
  }
  else {
LAB_006f2ec8:
    uVar10 = FUN_006fefe8();
    FUN_002c318c(&local_80,uVar10);
                    /* try { // try from 006f2ee0 to 007f2ee7 has its CatchHandler @ 006f2f14 */
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_006f30a4;
                    /* try { // try from 006f2ee8 to 007f2eef has its CatchHandler @ 006f2f04 */
    FUN_006ef570(&local_80);
  }
                    /* try { // try from 006f2ef0 to 007f2f43 has its CatchHandler @ 006f2284 */
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 006f2ee8 with catch @ 006f2f04 */
    FUN_002e4b14(&local_80);
  }
LAB_006f30a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f30a8 | FUN_006f30a8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006f30a8(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  undefined1 *puVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong *local_578;
  ulong *local_570;
  ulong *local_568;
  undefined8 local_560;
  ulong local_558;
  size_t sStack_550;
  undefined1 *local_548;
  ulong local_540;
  ulong uStack_538;
  undefined1 *local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  ulong local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  byte local_4b8 [8];
  ulong local_4b0;
  void *local_4a8;
  undefined8 local_4a0;
  size_t sStack_498;
  undefined1 *local_490;
  undefined1 *local_480;
  undefined1 *local_478;
  long local_78;
  
                    /* try { // try from 006f30c4 to 007f31b3 has its CatchHandler @ 006f30c4
                       catch() { ... } // from try @ 006f30c4 with catch @ 006f30c4
                       catch() { ... } // from try @ 006f31bc with catch @ 006f30c4
                       catch() { ... } // from try @ 006f3354 with catch @ 006f30c4
                       catch() { ... } // from try @ 006f3464 with catch @ 006f30c4 */
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  FUN_006f0f04(&local_560);
  uVar10 = local_560;
  local_578 = (ulong *)0x0;
  local_570 = (ulong *)0x0;
  local_568 = (ulong *)0x0;
  iVar6 = FUN_0081ee7c(local_560);
  puVar20 = (undefined1 *)((ulong)&local_558 | 1);
  lVar21 = 0x30d41;
  while (puVar4 = local_570, iVar6 == 0) {
    lVar21 = lVar21 + -1;
    if (lVar21 == 0) {
      puVar9 = (undefined8 *)FUN_0086ac5c(0x10);
      uVar10 = FUN_006ffc28();
      puVar11 = (ulong *)FUN_008257ac(puVar9,uVar10);
      goto LAB_006f36a0;
    }
    local_4c0 = 0;
    uStack_4d8 = 0;
    local_4e0 = 0;
    uStack_4c8 = 0;
    uStack_4d0 = 0;
    uStack_4e8 = 0;
    local_4f0 = 0;
    uStack_528 = 0;
    local_530 = (undefined1 *)0x0;
    uStack_518 = 0;
    uStack_520 = 0;
    uStack_508 = 0;
    local_510 = 0;
    uStack_4f8 = 0;
    local_500 = 0;
    uStack_538 = 0;
    local_540 = 0;
    memset(&local_480,0,0x401);
    iVar6 = FUN_0081e290(uVar10,&local_540,&local_480,0x401,0,0,0,0);
    if ((iVar6 != 0) || (0x400 < local_500)) {
      puVar9 = (undefined8 *)FUN_0086ac5c(0x10);
      uVar10 = FUN_006ffcc4();
      puVar11 = (ulong *)FUN_008257ac(puVar9,uVar10);
      *puVar9 = &PTR_FUN_00878728;
      if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(puVar9,&PTR_PTR_008786e8,FUN_00850f64);
      }
      goto LAB_006f3800;
    }
    sVar7 = strlen((char *)&local_480);
    if (0xffffffffffffffef < sVar7) {
LAB_006f35f4:
      puVar11 = &local_558;
      if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14();
      }
      goto LAB_006f3800;
    }
                    /* try { // try from 006f31b4 to 007f31bb has its CatchHandler @ 006f3508 */
    if (sVar7 < 0x17) {
                    /* try { // try from 006f31bc to 007f3347 has its CatchHandler @ 006f30c4 */
      local_558 = CONCAT71(local_558._1_7_,(char)((int)sVar7 << 1));
      puVar8 = puVar20;
      if (sVar7 != 0) goto LAB_006f320c;
      *puVar20 = 0;
      uVar19 = 0;
LAB_006f31d8:
      sStack_498 = sStack_550;
      local_4a0 = local_558;
      local_490 = local_548;
    }
    else {
      uVar19 = (sVar7 | 0xf) + 1;
      puVar8 = (undefined1 *)FUN_0086ab34(uVar19);
      local_558 = uVar19 | 1;
      sStack_550 = sVar7;
      local_548 = puVar8;
LAB_006f320c:
      memcpy(puVar8,&local_480,sVar7);
      puVar8[sVar7] = 0;
      uVar19 = local_558 & 0xff;
      if ((local_558 & 1) == 0) goto LAB_006f31d8;
      FUN_002f188c(&local_4a0,local_548,sStack_550);
    }
    FUN_007274b0(local_4b8,&local_4a0,0);
    if ((local_4a0 & 1) == 0) {
      uVar17 = (ulong)(local_4b8[0] >> 1);
      if ((local_4b8[0] & 1) != 0) {
        uVar17 = local_4b0;
      }
    }
    else {
      free(local_490);
      uVar17 = (ulong)(local_4b8[0] >> 1);
      if ((local_4b8[0] & 1) != 0) {
        uVar17 = local_4b0;
      }
    }
    if ((local_4b8[0] & 1) != 0) {
      free(local_4a8);
    }
    if ((uVar19 & 1) != 0) {
      free(local_548);
    }
    if (uVar17 != 0) {
      sVar7 = strlen((char *)&local_480);
      if (0xffffffffffffffef < sVar7) goto LAB_006f35f4;
      if (sVar7 < 0x17) {
        local_558 = CONCAT71(local_558._1_7_,(char)((int)sVar7 << 1));
        puVar8 = puVar20;
        if (sVar7 != 0) goto LAB_006f3318;
        *puVar20 = 0;
LAB_006f32e4:
        sStack_498 = sStack_550;
        local_4a0 = local_558;
        local_490 = local_548;
      }
      else {
        uVar19 = (sVar7 | 0xf) + 1;
        puVar8 = (undefined1 *)FUN_0086ab34(uVar19);
        local_558 = uVar19 | 1;
        sStack_550 = sVar7;
        local_548 = puVar8;
LAB_006f3318:
        memcpy(puVar8,&local_480,sVar7);
        puVar8[sVar7] = 0;
        if ((local_558 & 1) == 0) goto LAB_006f32e4;
        FUN_002f188c(&local_4a0,local_548,sStack_550);
      }
                    /* try { // try from 006f3348 to 007f3353 has its CatchHandler @ 006f350c */
      FUN_007274b0(local_4b8,&local_4a0,0);
                    /* try { // try from 006f3354 to 007f344b has its CatchHandler @ 006f30c4 */
      if ((local_4a0 & 1) != 0) {
        free(local_490);
      }
      local_4a0._0_5_ = CONCAT41(0x6564692e,(undefined1)local_4a0);
      uVar19 = (ulong)(local_4b8[0] >> 1);
      if ((local_4b8[0] & 1) != 0) {
        uVar19 = local_4b0;
      }
      if (uVar19 < 4) {
        bVar5 = false;
      }
      else {
        pvVar1 = (void *)((ulong)local_4b8 | 1);
        if ((local_4b8[0] & 1) != 0) {
          pvVar1 = local_4a8;
        }
        bVar5 = *(int *)((long)pvVar1 + (uVar19 - 4)) == 0x6564692e;
      }
      if ((local_4b8[0] & 1) != 0) {
        free(local_4a8);
      }
      puVar4 = local_570;
      if (bVar5) {
        if (local_570 < local_568) {
          if ((local_558 & 1) == 0) {
            local_570[2] = (ulong)local_548;
            local_570[1] = sStack_550;
            *local_570 = local_558;
            local_570 = local_570 + 3;
          }
          else {
            FUN_002f188c(local_570,local_548,sStack_550);
            local_570 = puVar4 + 3;
          }
        }
        else {
          local_570 = (ulong *)FUN_0031d63c(&local_578,&local_558);
        }
      }
      if ((local_558 & 1) != 0) {
        free(local_548);
      }
    }
    uVar10 = local_560;
    iVar6 = FUN_0081eee4(local_560);
  }
  if (iVar6 == -100) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = param_1 + 1;
    if (local_578 != local_570) {
      puVar18 = local_578;
                    /* try { // try from 006f344c to 007f344f has its CatchHandler @ 006f350c */
      do {
                    /* try { // try from 006f345c to 007f3463 has its CatchHandler @ 006f34f8 */
                    /* try { // try from 006f3464 to 007f3533 has its CatchHandler @ 006f30c4 */
        puVar11 = (ulong *)FUN_006f3be0(&local_480,&local_560,puVar18,0x200000);
        puVar8 = local_478;
        puVar20 = local_480;
        uVar19 = (long)local_478 - (long)local_480;
        if (0xffffffffffffffef < uVar19) {
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_540);
          }
          goto LAB_006f3800;
        }
        if (uVar19 < 0x17) {
          local_540 = CONCAT71(local_540._1_7_,(char)((int)uVar19 << 1));
          puVar13 = (undefined1 *)((ulong)&local_540 | 1);
        }
        else {
          uVar17 = (uVar19 | 0xf) + 1;
                    /* catch() { ... } // from try @ 006f345c with catch @ 006f34f8 */
          local_530 = (undefined1 *)FUN_0086ab34(uVar17);
          local_540 = uVar17 | 1;
          uStack_538 = uVar19;
          puVar13 = local_530;
                    /* catch() { ... } // from try @ 006f31b4 with catch @ 006f3508 */
        }
                    /* catch() { ... } // from try @ 006f3348 with catch @ 006f350c
                       catch() { ... } // from try @ 006f344c with catch @ 006f350c */
        if (puVar20 != puVar8) {
          puVar12 = puVar13;
          if ((0x1f < uVar19) && (0x1f < (ulong)((long)puVar13 - (long)puVar20))) {
            uVar15 = uVar19 & 0xffffffffffffffe0;
            puVar9 = (undefined8 *)(puVar20 + 0x10);
            puVar16 = (undefined8 *)(puVar13 + 0x10);
            puVar13 = puVar13 + uVar15;
            uVar17 = uVar15;
            do {
              puVar3 = puVar9 + -1;
              uVar10 = puVar9[-2];
              uVar23 = puVar9[1];
              uVar22 = *puVar9;
              uVar17 = uVar17 - 0x20;
              puVar9 = puVar9 + 4;
              puVar16[-1] = *puVar3;
              puVar16[-2] = uVar10;
              puVar16[1] = uVar23;
              *puVar16 = uVar22;
              puVar16 = puVar16 + 4;
            } while (uVar17 != 0);
            puVar12 = puVar13;
            puVar20 = puVar20 + uVar15;
            if (uVar19 == uVar15) goto LAB_006f3530;
          }
          do {
            puVar14 = puVar20 + 1;
            puVar13 = puVar12 + 1;
            *puVar12 = *puVar20;
            puVar12 = puVar13;
            puVar20 = puVar14;
          } while (puVar14 != puVar8);
        }
LAB_006f3530:
        *puVar13 = 0;
                    /* try { // try from 006f3534 to 007f35b3 has its CatchHandler @ 006f3534
                       catch() { ... } // from try @ 006f3534 with catch @ 006f3534
                       catch() { ... } // from try @ 006f35c4 with catch @ 006f3534
                       catch() { ... } // from try @ 006f3734 with catch @ 006f3534
                       catch() { ... } // from try @ 006f3800 with catch @ 006f3534
                       catch() { ... } // from try @ 006f38dc with catch @ 006f3534
                       catch() { ... } // from try @ 006f3a20 with catch @ 006f3534
                       catch() { ... } // from try @ 006f3b18 with catch @ 006f3534
                       catch() { ... } // from try @ 006f3be8 with catch @ 006f3534
                       catch() { ... } // from try @ 006f3c64 with catch @ 006f3534
                       catch() { ... } // from try @ 006f3e54 with catch @ 006f3534
                       catch() { ... } // from try @ 006f3f0c with catch @ 006f3534
                       catch() { ... } // from try @ 006f4110 with catch @ 006f3534
                       catch() { ... } // from try @ 006f4344 with catch @ 006f3534
                       catch() { ... } // from try @ 006f4538 with catch @ 006f3534 */
        FUN_006f9bac(&local_540,param_1,param_3);
        if ((local_540 & 1) != 0) {
          free(local_530);
        }
        if (local_480 != (undefined1 *)0x0) {
          local_478 = local_480;
          free(local_480);
        }
        puVar18 = puVar18 + 3;
      } while (puVar18 != puVar4);
    }
    puVar4 = local_578;
    puVar11 = local_570;
    if (local_578 != (ulong *)0x0) {
      while (puVar18 = puVar11, puVar18 != puVar4) {
        puVar11 = puVar18 + -3;
        if ((*puVar11 & 1) != 0) {
          free((void *)puVar18[-1]);
        }
      }
      local_570 = puVar4;
      free(local_578);
    }
                    /* try { // try from 006f35b4 to 007f35c3 has its CatchHandler @ 006f4724 */
    puVar11 = (ulong *)FUN_0081e158(local_560);
                    /* try { // try from 006f35c4 to 007f3723 has its CatchHandler @ 006f3534 */
    if (*(long *)(lVar2 + 0x28) == local_78) {
      return;
    }
  }
  else {
    puVar9 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar10 = FUN_006ffd60();
    puVar11 = (ulong *)FUN_008257ac(puVar9,uVar10);
LAB_006f36a0:
    *puVar9 = &PTR_FUN_00878728;
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar9,&PTR_PTR_008786e8,FUN_00850f64);
    }
  }
LAB_006f3800:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006f3800 to 007f38d3 has its CatchHandler @ 006f3534 */
  __stack_chk_fail(puVar11);
}


/* ELF VA 0x005f3808 | FUN_006f3808 */

void FUN_006f3808(undefined8 *param_1,byte *param_2,long param_3)

{
  long lVar1;
  void *__s;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  size_t __n;
  byte *pbVar5;
  byte local_1e8 [8];
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined1 local_1d0 [8];
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  undefined **local_198 [2];
  undefined1 auStack_188 [16];
  byte abStack_178 [152];
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pbVar5 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  FUN_00362f74(local_198,pbVar5,6);
  if ((((abStack_178[(long)local_198[0][-3]] & 5) == 0) && (FUN_0082a54c(local_198), 0 < (long)__n))
     && ((long)__n <= param_3)) {
    local_1b0 = 0;
    lStack_1a8 = CONCAT71(lStack_1a8._1_7_,1);
    FUN_006ba5ec(&local_1b0,__n);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    __s = (void *)FUN_0086ab34(__n);
    *param_1 = __s;
    param_1[2] = (long)__s + __n;
                    /* try { // try from 006f38d4 to 007f38db has its CatchHandler @ 006f4720 */
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
                    /* try { // try from 006f38dc to 007f392b has its CatchHandler @ 006f3534 */
    FUN_0082a648(local_198,0,0);
    plVar2 = (long *)FUN_0082a454(local_198,__s,__n);
    if ((*(byte *)((long)plVar2 + *(long *)(*plVar2 + -0x18) + 0x20) & 5) == 0) {
      FUN_0086d350(-local_1b0,&DAT_00985c48);
                    /* try { // try from 006f392c to 007f3933 has its CatchHandler @ 006f46e4 */
      if ((char)lStack_1a8 != '\0') {
        FUN_0086d350(-local_1b0,&DAT_00985c50);
      }
      local_198[0] = &PTR_FUN_00879c00;
                    /* try { // try from 006f3964 to 007f396b has its CatchHandler @ 006f46ac */
      appuStack_e0[0] = &PTR_FUN_00879c28;
      FUN_0082b42c(auStack_188);
      FUN_00829bcc(local_198,&PTR_DAT_00879c40);
      thunk_FUN_00829674(appuStack_e0);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
    }
    else {
      puVar3 = (undefined8 *)FUN_0086ac5c(0x10);
      uVar4 = FUN_00700298();
                    /* try { // try from 006f3a04 to 007f3a1f has its CatchHandler @ 006f4734 */
      FUN_008257ac(puVar3,uVar4);
      *puVar3 = &PTR_FUN_00878728;
                    /* try { // try from 006f3a20 to 007f3a87 has its CatchHandler @ 006f3534 */
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(puVar3,&PTR_PTR_008786e8,FUN_00850f64);
      }
    }
  }
  else {
    puVar3 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar4 = FUN_00700194();
    FUN_006ef7a0(local_1e8,param_2);
    if ((local_1e8[0] & 1) == 0) {
      uStack_1c8 = uStack_1e0;
                    /* try { // try from 006f39e4 to 007f39ff has its CatchHandler @ 006f4724 */
      local_1c0 = local_1d8;
    }
    else {
      FUN_002f188c(local_1d0,local_1d8,uStack_1e0);
    }
    plVar2 = (long *)FUN_00825c74(local_1d0,0,uVar4);
    local_1a0 = plVar2[2];
    lStack_1a8 = plVar2[1];
    local_1b0 = *plVar2;
    plVar2[1] = 0;
    plVar2[2] = 0;
    *plVar2 = 0;
    FUN_00825718(puVar3,&local_1b0);
                    /* try { // try from 006f3a88 to 007f3a8b has its CatchHandler @ 006f4734 */
    *puVar3 = &PTR_FUN_00878728;
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar3,&PTR_PTR_008786e8,FUN_00850f64);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f3be0 | FUN_006f3be0 */

void FUN_006f3be0(undefined8 *param_1,undefined8 *param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *__s;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  undefined1 uStack_119;
  undefined1 auStack_118 [24];
  undefined8 local_100;
  undefined8 uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  char local_70;
  long local_68;
  
                    /* try { // try from 006f3be8 to 007f3c33 has its CatchHandler @ 006f3534 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pbVar9 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar9 = param_3 + 1;
  }
                    /* try { // try from 006f3c34 to 007f3c3b has its CatchHandler @ 006f45e0 */
  iVar3 = FUN_0081ef94(*param_2,pbVar9,1);
  if (iVar3 == 0) {
                    /* try { // try from 006f3c4c to 007f3c63 has its CatchHandler @ 006f4660 */
                    /* try { // try from 006f3c64 to 007f3e1b has its CatchHandler @ 006f3534 */
    local_80 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    lStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    iVar3 = FUN_0081e290(*param_2,&local_100,0,0,0,0,0,0);
    if (((((iVar3 == 0) && (uStack_c8 != 0)) && (uStack_c8 <= param_4)) &&
        ((lStack_a8 == 0 && ((local_f0 & 1) == 0)))) && ((uStack_e8 & 0xfffffffffffffff7) == 0)) {
      local_78 = 0;
      local_70 = '\x01';
      FUN_006ba5ec(&local_78);
      uVar1 = uStack_c8;
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      if (uStack_c8 == 0) {
        __s = (void *)0x0;
        lVar10 = 0;
      }
      else {
        if ((long)uStack_c8 < 0) {
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1774(param_1);
          }
          goto LAB_006f40b0;
        }
        __s = (void *)FUN_0086ab34(uStack_c8);
        lVar10 = (long)__s + uVar1;
        *param_1 = __s;
        param_1[2] = lVar10;
        memset(__s,0,uVar1);
        param_1[1] = lVar10;
      }
      iVar3 = FUN_0081f998(*param_2);
      if (iVar3 == 0) {
        uVar11 = lVar10 - (long)__s;
        uVar1 = 0;
        do {
          uVar8 = uVar1;
          uVar1 = uVar11 - uVar8;
          if (uVar11 < uVar8 || uVar1 == 0) break;
          if (0xffff < uVar1) {
            uVar1 = 0x10000;
          }
          uVar4 = FUN_0081f9ac(*param_2,(long)__s + uVar8,uVar1);
          uVar1 = uVar8 + uVar4;
        } while (0 < (int)uVar4);
        iVar3 = FUN_0081f9ac(*param_2,&uStack_119,1);
        iVar5 = FUN_0081e1d4(*param_2);
        if (((uVar11 == uVar8) && (iVar3 == 0)) && (iVar5 == 0)) {
          FUN_0086d350(-local_78,&DAT_00985c48);
          if (local_70 != '\0') {
            FUN_0086d350(-local_78,&DAT_00985c50);
          }
          if (*(long *)(lVar2 + 0x28) == local_68) {
            return;
          }
        }
        else {
          puVar6 = (undefined8 *)FUN_0086ac5c(0x10);
          uVar7 = FUN_00700a38();
          FUN_0081c2fc(auStack_118,uVar7,param_3);
          FUN_00825718(puVar6,auStack_118);
          *puVar6 = &PTR_FUN_00878728;
                    /* try { // try from 006f3f5c to 007f3f63 has its CatchHandler @ 006f45f4 */
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar6,&PTR_PTR_008786e8,FUN_00850f64);
          }
        }
      }
      else {
        puVar6 = (undefined8 *)FUN_0086ac5c(0x10);
        uVar7 = FUN_0070099c();
        FUN_0081c2fc(auStack_118,uVar7,param_3);
        FUN_00825718(puVar6,auStack_118);
        *puVar6 = &PTR_FUN_00878728;
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 006f3f04 to 007f3f0b has its CatchHandler @ 006f4700 */
                    /* try { // try from 006f3f0c to 007f3f5b has its CatchHandler @ 006f3534 */
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar6,&PTR_PTR_008786e8,FUN_00850f64);
        }
      }
    }
    else {
      puVar6 = (undefined8 *)FUN_0086ac5c(0x10);
      uVar7 = FUN_00700900();
      FUN_0081c2fc(auStack_118,uVar7,param_3);
      FUN_00825718(puVar6,auStack_118);
      *puVar6 = &PTR_FUN_00878728;
                    /* try { // try from 006f3e1c to 007f3e23 has its CatchHandler @ 006f4648 */
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 006f3e3c to 007f3e53 has its CatchHandler @ 006f4630 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(puVar6,&PTR_PTR_008786e8,FUN_00850f64);
      }
    }
  }
  else {
    puVar6 = (undefined8 *)FUN_0086ac5c(0x10);
                    /* try { // try from 006f3e54 to 007f3f03 has its CatchHandler @ 006f3534 */
    uVar7 = FUN_00700864();
    FUN_0081c2fc(&local_100,uVar7,param_3);
    FUN_00825718(puVar6,&local_100);
    *puVar6 = &PTR_FUN_00878728;
    if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar6,&PTR_PTR_008786e8,FUN_00850f64);
    }
  }
LAB_006f40b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f40b4 | FUN_006f40b4 */

void FUN_006f40b4(long *param_1,long ****param_2)

{
  ulong ***pppuVar1;
  ushort *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long ***ppplVar15;
  ulong *puVar16;
  long lVar17;
  ulong ***pppuVar18;
  byte *pbVar19;
  ulong uVar20;
  uint uVar21;
  byte *pbVar22;
  ulong uVar23;
  ulong uVar24;
  ulong ***pppuVar25;
  long ***ppplVar26;
  int iVar27;
  size_t sVar28;
  ulong ***pppuVar29;
  float fVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  long ***local_130;
  long ****local_128;
  ulong ***local_120;
  undefined1 *local_118;
  ulong ***local_110;
  ulong ***local_108;
  undefined1 *local_100;
  ulong ***local_f8;
  byte local_f0;
  undefined7 uStack_ef;
  ulong uStack_e8;
  undefined7 local_e0;
  undefined1 uStack_d9;
  long ***local_d8;
  long ***local_d0;
  ulong ***local_c8;
  undefined1 *puStack_c0;
  undefined1 uStack_b1;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  void *local_98;
  void *pvStack_90;
  void *local_88;
  undefined4 local_80;
  long local_78;
  
                    /* try { // try from 006f40cc to 007f40d3 has its CatchHandler @ 006f45c4 */
                    /* try { // try from 006f40d4 to 007f40db has its CatchHandler @ 006f45b4 */
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  puStack_c0 = &uStack_b1;
  ppplVar15 = *param_2;
  ppplVar26 = param_2[1];
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
                    /* try { // try from 006f4100 to 007f4107 has its CatchHandler @ 006f45b0 */
  pppuVar18 = (ulong ***)((long)ppplVar26 - (long)ppplVar15);
  local_c8 = (ulong ***)param_2;
                    /* try { // try from 006f4108 to 007f410f has its CatchHandler @ 006f45ac */
                    /* try { // try from 006f4110 to 007f4207 has its CatchHandler @ 006f3534 */
  if ((pppuVar18 == (ulong ***)0x0) || ((ulong ***)0x2000000 < pppuVar18)) {
    uVar13 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
    if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
  else {
    if (pppuVar18 != (ulong ***)0x0) {
      pppuVar29 = (ulong ***)0x0;
      pbVar22 = (byte *)((ulong)&local_f0 | 1);
LAB_006f415c:
      if ((ulong)((long)pppuVar18 - (long)pppuVar29) < 0x20) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
      ppplVar26 = (long ***)*local_c8;
      pppuVar25 = (ulong ***)((long)local_c8[1] - (long)ppplVar26);
      if (pppuVar25 < pppuVar29 || (ulong)((long)pppuVar25 - (long)pppuVar29) < 4) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f55cc:
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
      iVar6 = *(int *)((long)ppplVar26 + (long)pppuVar29);
      if (iVar6 < 0x4c4c4f43) {
        if (iVar6 != 0x334c4f43) {
          iVar27 = 0x46534c43;
LAB_006f41c0:
          if (iVar6 != iVar27) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
            goto LAB_006f55cc;
          }
        }
      }
      else if (iVar6 != 0x4c4c4f43) {
        iVar27 = 0x54534c43;
        goto LAB_006f41c0;
      }
      pppuVar1 = (ulong ***)((long)pppuVar29 + 4);
      if ((pppuVar25 < pppuVar1) || ((ulong)((long)pppuVar25 - (long)pppuVar1) < 4)) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f5344:
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006f536c to 007f5373 has its CatchHandler @ 006f579c */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
      uVar21 = *(uint *)((long)ppplVar26 + (long)pppuVar1);
      if ((uVar21 < 0x54) || (((long)pppuVar18 - (long)pppuVar29) - 8U < (ulong)uVar21)) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        goto LAB_006f5344;
      }
      local_d8 = (long ***)(pppuVar29 + 4);
      local_f0 = 0x2c;
                    /* try { // try from 006f4208 to 007f420f has its CatchHandler @ 006f45a8 */
      local_d0 = (long ***)((long)pppuVar29 + (ulong)uVar21 + 8);
                    /* try { // try from 006f4210 to 007f4217 has its CatchHandler @ 006f45a4 */
      uVar5 = *(undefined4 *)((long)pppuVar29 + (long)(ppplVar15 + 3));
      uVar31 = *(undefined8 *)((long)pppuVar29 + (long)(ppplVar15 + 2));
      uVar13 = *(undefined8 *)((long)pppuVar29 + (long)(ppplVar15 + 1));
      *(undefined2 *)(pbVar22 + 0x14) = *(undefined2 *)((long)pppuVar29 + (long)ppplVar15 + 0x1c);
      *(undefined4 *)(pbVar22 + 0x10) = uVar5;
      *(undefined8 *)(pbVar22 + 8) = uVar31;
      *(undefined8 *)pbVar22 = uVar13;
                    /* try { // try from 006f423c to 007f4243 has its CatchHandler @ 006f4590 */
      uStack_d9 = 0;
      lVar12 = FUN_00825c04(&local_f0,0,0);
                    /* try { // try from 006f4244 to 007f424b has its CatchHandler @ 006f4580 */
      if (lVar12 == -1) {
        uVar13 = 0x16;
      }
      else {
        uVar13 = FUN_00825c04(&local_f0,0,0);
      }
                    /* try { // try from 006f426c to 007f4273 has its CatchHandler @ 006f4720 */
      FUN_00826660(&local_f0,uVar13,0);
      uVar23 = (ulong)(local_f0 >> 1);
      if ((local_f0 & 1) != 0) {
        uVar23 = uStack_e8;
      }
      if (uVar23 == 0) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
      pbVar19 = pbVar22;
      if ((local_f0 & 1) != 0) {
        pbVar19 = (byte *)CONCAT17(uStack_d9,local_e0);
      }
      do {
        bVar7 = *pbVar19;
        uVar21 = (uint)bVar7;
        if (bVar7 - 0x41 < 0x1a) {
          uVar21 = bVar7 | 0x20;
          *pbVar19 = (byte)uVar21;
        }
                    /* try { // try from 006f42e4 to 007f42eb has its CatchHandler @ 006f4708 */
        if ((((0x19 < uVar21 - 0x61) && (9 < uVar21 - 0x30)) && (1 < uVar21 - 0x2d)) &&
           (uVar21 != 0x5f)) {
          uVar13 = FUN_0086ac5c(0x10);
                    /* try { // try from 006f51dc to 007f51e3 has its CatchHandler @ 006f57c8 */
                    /* try { // try from 006f51e4 to 007f536b has its CatchHandler @ 006f5190 */
          FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
          if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006f5994;
        }
        uVar23 = uVar23 - 1;
        pbVar19 = pbVar19 + 1;
      } while (uVar23 != 0);
      local_108 = (ulong ***)&local_d0;
                    /* try { // try from 006f42fc to 007f42ff has its CatchHandler @ 006f456c */
      local_100 = &uStack_b1;
      local_f8 = (ulong ***)param_2;
      FUN_00701468(&local_108,local_d8,10);
      ppplVar15 = *param_2;
      lVar12 = 0xc;
      if (iVar6 != 0x54534c43) {
        lVar12 = 0x24;
      }
                    /* try { // try from 006f4334 to 007f433b has its CatchHandler @ 006f4568 */
                    /* try { // try from 006f433c to 007f4343 has its CatchHandler @ 006f4564 */
                    /* try { // try from 006f4344 to 007f43d7 has its CatchHandler @ 006f3534 */
      lVar17 = 0;
      if (iVar6 != 0x4c4c4f43) {
        lVar17 = lVar12;
      }
      if (*(float *)((long)local_d8 + lVar17 + (long)ppplVar15) < 0.0) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f548c:
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
      if ((iVar6 == 0x46534c43) || (iVar6 == 0x4c4c4f43)) {
        local_130 = local_d8 + 5;
        local_128 = &local_130;
        local_120 = (ulong ***)&local_d0;
        local_118 = &uStack_b1;
        local_110 = (ulong ***)param_2;
        auVar32 = FUN_00701690(&local_128,0x14,0x7fff);
        if (auVar32._8_8_ != 0) {
          uVar23 = (long)*local_108 - auVar32._0_8_;
          do {
            ppplVar15 = auVar32._0_8_;
            if ((*local_108 < ppplVar15) || (uVar23 < 0x10)) {
              uVar13 = FUN_0086ac5c(0x10);
              FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f4fec:
              if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 006f4f44 with catch @ 006f5010 */
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006f5994;
            }
            ppplVar26 = (long ***)*local_f8;
                    /* try { // try from 006f43d8 to 007f43df has its CatchHandler @ 006f4560 */
                    /* try { // try from 006f43e0 to 007f43e7 has its CatchHandler @ 006f4554 */
                    /* try { // try from 006f4408 to 007f440b has its CatchHandler @ 006f4540 */
            if ((((ABS(*(float *)((long)ppplVar26 + (long)ppplVar15)) == INFINITY) ||
                 (1e+06 < ABS(*(float *)((long)ppplVar26 + (long)ppplVar15)))) ||
                (fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 4)), fVar30 == INFINITY
                )) || (((1e+06 < fVar30 ||
                        (fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 8)),
                        fVar30 == INFINITY)) ||
                       ((1e+06 < fVar30 ||
                        ((fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 0xc)),
                         fVar30 == INFINITY || (1e+06 < fVar30)))))))) {
              uVar13 = FUN_0086ac5c(0x10);
              FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
              goto LAB_006f4fec;
            }
            lVar12 = auVar32._8_8_ + -1;
            uVar23 = uVar23 - 0x14;
            auVar32._8_8_ = lVar12;
            auVar32._0_8_ = (long)ppplVar15 + 0x14;
          } while (lVar12 != 0);
        }
        FUN_00701690(&local_128,0x18,0x7f);
        auVar33 = FUN_00701690(&local_128,0x1c,0x7fff);
        if (auVar33._8_8_ != 0) {
          uVar23 = (long)*local_108 - auVar33._0_8_;
          do {
            ppplVar15 = auVar33._0_8_;
            if ((*local_108 < ppplVar15) || (uVar23 < 0x18)) {
              uVar13 = FUN_0086ac5c(0x10);
              FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f4fa8:
              if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006f5994;
            }
            ppplVar26 = (long ***)*local_f8;
                    /* try { // try from 006f44e8 to 007f44ef has its CatchHandler @ 006f4704 */
                    /* try { // try from 006f4500 to 007f4507 has its CatchHandler @ 006f453c */
                    /* try { // try from 006f4508 to 007f450f has its CatchHandler @ 006f4538 */
                    /* try { // try from 006f4530 to 007f4537 has its CatchHandler @ 006f4700 */
                    /* catch() { ... } // from try @ 006f4508 with catch @ 006f4538
                       try { // try from 006f4538 to 007f475b has its CatchHandler @ 006f3534 */
                    /* catch() { ... } // from try @ 006f4500 with catch @ 006f453c */
                    /* catch() { ... } // from try @ 006f4408 with catch @ 006f4540 */
                    /* catch() { ... } // from try @ 006f43e0 with catch @ 006f4554 */
                    /* catch() { ... } // from try @ 006f43d8 with catch @ 006f4560 */
                    /* catch() { ... } // from try @ 006f433c with catch @ 006f4564 */
                    /* catch() { ... } // from try @ 006f4334 with catch @ 006f4568 */
                    /* catch() { ... } // from try @ 006f42fc with catch @ 006f456c */
                    /* catch() { ... } // from try @ 006f4244 with catch @ 006f4580 */
                    /* catch() { ... } // from try @ 006f423c with catch @ 006f4590 */
                    /* catch() { ... } // from try @ 006f4210 with catch @ 006f45a4 */
            if (((((ABS(*(float *)((long)ppplVar26 + (long)ppplVar15)) == INFINITY) ||
                  (1e+06 < ABS(*(float *)((long)ppplVar26 + (long)ppplVar15)))) ||
                 (fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 4)),
                 fVar30 == INFINITY)) ||
                (((1e+06 < fVar30 ||
                  (fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 8)),
                  fVar30 == INFINITY)) ||
                 ((1e+06 < fVar30 ||
                  ((fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 0xc)),
                   fVar30 == INFINITY || (1e+06 < fVar30)))))))) ||
               ((fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 0x10)),
                fVar30 == INFINITY ||
                (((1e+06 < fVar30 ||
                  (fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 0x14)),
                  fVar30 == INFINITY)) || (1e+06 < fVar30)))))) {
              uVar13 = FUN_0086ac5c(0x10);
              FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
              goto LAB_006f4fa8;
            }
                    /* catch() { ... } // from try @ 006f4208 with catch @ 006f45a8 */
            lVar12 = auVar33._8_8_ + -1;
                    /* catch() { ... } // from try @ 006f4108 with catch @ 006f45ac */
            uVar23 = uVar23 - 0x1c;
                    /* catch() { ... } // from try @ 006f4100 with catch @ 006f45b0 */
            auVar33._8_8_ = lVar12;
            auVar33._0_8_ = (long)ppplVar15 + 0x1c;
                    /* catch() { ... } // from try @ 006f40d4 with catch @ 006f45b4 */
          } while (lVar12 != 0);
        }
                    /* catch() { ... } // from try @ 006f40cc with catch @ 006f45c4 */
        auVar32 = FUN_00701690(&local_128,0xc,0x7fff);
        uVar23 = auVar32._8_8_;
                    /* catch() { ... } // from try @ 006f3fd8 with catch @ 006f45d8 */
        FUN_00701468(&local_108,auVar32._0_8_,uVar23 * 3);
                    /* catch() { ... } // from try @ 006f3c34 with catch @ 006f45e0 */
        auVar34 = FUN_00701690(&local_128,0x10,0x7fff);
                    /* catch() { ... } // from try @ 006f3fc4 with catch @ 006f45f0 */
        if (auVar34._8_8_ != 0) {
                    /* catch() { ... } // from try @ 006f3f5c with catch @ 006f45f4 */
          ppplVar15 = (long ***)*local_c8;
          uVar20 = (long)local_c8[1] - (long)ppplVar15;
          uVar24 = (long)local_c8[1] + (-(long)ppplVar15 - auVar34._0_8_);
          do {
            uVar14 = auVar34._0_8_;
                    /* catch() { ... } // from try @ 006f3fec with catch @ 006f4608 */
            if ((uVar20 < uVar14) || (uVar24 < 4)) {
LAB_006f5078:
              uVar13 = FUN_0086ac5c(0x10);
              FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f5090:
              if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006f5994;
            }
            if (uVar23 <= *(uint *)((long)ppplVar15 + uVar14)) {
LAB_006f505c:
              uVar13 = FUN_0086ac5c(0x10);
              FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
              goto LAB_006f5090;
            }
                    /* catch() { ... } // from try @ 006f3e3c with catch @ 006f4630 */
            if ((uVar20 < uVar14 + 4) || (uVar24 - 4 < 4)) goto LAB_006f5078;
            if (uVar23 <= *(uint *)((long)ppplVar15 + uVar14 + 4)) goto LAB_006f505c;
                    /* catch() { ... } // from try @ 006f3e1c with catch @ 006f4648 */
            if ((uVar20 < uVar14 + 8) || (uVar24 - 8 < 4)) goto LAB_006f5078;
                    /* catch() { ... } // from try @ 006f3c4c with catch @ 006f4660 */
            if (uVar23 <= *(uint *)((long)ppplVar15 + uVar14 + 8)) goto LAB_006f505c;
            lVar12 = auVar34._8_8_ + -1;
            auVar34._8_8_ = lVar12;
            auVar34._0_8_ = uVar14 + 0x10;
            uVar24 = uVar24 - 0x10;
          } while (lVar12 != 0);
        }
        if (local_130 == local_d0) {
          if ((local_f0 & 1) == 0) {
            local_b0 = CONCAT71(uStack_ef,local_f0);
            local_a0 = (void *)CONCAT17(uStack_d9,local_e0);
            uStack_a8 = uStack_e8;
            ppplVar15 = *param_2;
                    /* catch() { ... } // from try @ 006f3964 with catch @ 006f46ac */
            pppuVar18 = (ulong ***)local_130;
            if ((ulong ***)local_130 != pppuVar29) goto LAB_006f4d84;
LAB_006f46bc:
            local_88 = (void *)0x0;
            pvStack_90 = (void *)0x0;
            local_98 = (void *)0x0;
            puVar16 = (ulong *)param_1[1];
                    /* catch() { ... } // from try @ 006f3b90 with catch @ 006f46c4 */
            if ((ulong *)param_1[2] <= puVar16) goto LAB_006f4dc8;
LAB_006f46cc:
            local_80 = 0;
            puVar16[4] = 0;
            puVar16[5] = 0;
            puVar16[1] = uStack_a8;
            *puVar16 = local_b0;
            puVar16[2] = (ulong)local_a0;
            puVar16[3] = 0;
                    /* catch() { ... } // from try @ 006f392c with catch @ 006f46e4 */
            uStack_a8 = 0;
            local_a0 = (void *)0x0;
            local_b0 = 0;
            puVar16[4] = (ulong)pvStack_90;
            puVar16[3] = (ulong)local_98;
            local_98 = (void *)0x0;
            pvStack_90 = (void *)0x0;
                    /* catch() { ... } // from try @ 006f3724 with catch @ 006f46fc */
            puVar16[5] = (ulong)local_88;
                    /* catch() { ... } // from try @ 006f3f04 with catch @ 006f4700
                       catch() { ... } // from try @ 006f4530 with catch @ 006f4700 */
                    /* catch() { ... } // from try @ 006f3be0 with catch @ 006f4704
                       catch() { ... } // from try @ 006f44e8 with catch @ 006f4704 */
            local_88 = (void *)0x0;
                    /* catch() { ... } // from try @ 006f3b10 with catch @ 006f4708
                       catch() { ... } // from try @ 006f42e4 with catch @ 006f4708 */
            *(undefined4 *)(puVar16 + 6) = 0;
            param_1[1] = (long)(puVar16 + 7);
          }
          else {
            FUN_002f188c(&local_b0,CONCAT17(uStack_d9,local_e0),uStack_e8);
                    /* try { // try from 006f4d70 to 007f4d73 has its CatchHandler @ 006f4e4c */
            ppplVar15 = *param_2;
                    /* try { // try from 006f4d74 to 007f4efb has its CatchHandler @ 006f475c */
            pppuVar18 = (ulong ***)local_d0;
            if ((ulong ***)local_d0 == pppuVar29) goto LAB_006f46bc;
LAB_006f4d84:
            local_88 = (void *)0x0;
            pvStack_90 = (void *)0x0;
            local_98 = (void *)0x0;
            sVar28 = (long)pppuVar18 + ((long)ppplVar15 - ((long)ppplVar15 + (long)pppuVar29));
            if ((long)sVar28 < 0) {
              if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1774(&local_98);
              }
              goto LAB_006f5994;
            }
            local_98 = (void *)FUN_0086ab34(sVar28);
            pvVar3 = (void *)((long)local_98 + sVar28);
            pvStack_90 = local_98;
            local_88 = pvVar3;
            memmove(local_98,(void *)((long)ppplVar15 + (long)pppuVar29),sVar28);
            puVar16 = (ulong *)param_1[1];
            pvStack_90 = pvVar3;
            if (puVar16 < (ulong *)param_1[2]) goto LAB_006f46cc;
LAB_006f4dc8:
            local_80 = 0;
            lVar12 = FUN_00701780(param_1,&local_b0);
            param_1[1] = lVar12;
            if (local_98 != (void *)0x0) {
              pvStack_90 = local_98;
              free(local_98);
            }
          }
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
          if ((ulong)((param_1[1] - *param_1 >> 3) * 0x6db6db6db6db6db7) < 0x2711)
          goto LAB_006f4f40;
          uVar13 = FUN_0086ac5c(0x10);
          FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        }
        else {
          uVar13 = FUN_0086ac5c(0x10);
          FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        }
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
                    /* catch() { ... } // from try @ 006f38d4 with catch @ 006f4720
                       catch() { ... } // from try @ 006f426c with catch @ 006f4720 */
                    /* catch() { ... } // from try @ 006f35b4 with catch @ 006f4724
                       catch() { ... } // from try @ 006f39e4 with catch @ 006f4724 */
      if ((ulong)((long)local_d0 - (long)local_d8) < 0x58) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        goto LAB_006f548c;
      }
      pppuVar18 = (ulong ***)(local_d8 + 5);
                    /* catch() { ... } // from try @ 006f3798 with catch @ 006f4734
                       catch() { ... } // from try @ 006f3a04 with catch @ 006f4734
                       catch() { ... } // from try @ 006f3a88 with catch @ 006f4734 */
      if ((local_d0 < pppuVar18) || ((ulong)((long)local_d0 - (long)pppuVar18) < 2)) {
        uVar13 = FUN_0086ac5c(0x10);
                    /* try { // try from 006f5444 to 007f579b has its CatchHandler @ 006f57a0 */
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
      pppuVar25 = (ulong ***)((long)local_d8 + 0x2a);
      if ((local_d0 < pppuVar25) || ((ulong)((long)local_d0 - (long)pppuVar25) < 2)) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
      pppuVar1 = (ulong ***)((long)local_d8 + 0x2c);
                    /* try { // try from 006f475c to 007f47b7 has its CatchHandler @ 006f475c
                       catch() { ... } // from try @ 006f475c with catch @ 006f475c
                       catch() { ... } // from try @ 006f47d0 with catch @ 006f475c
                       catch() { ... } // from try @ 006f4844 with catch @ 006f475c
                       catch() { ... } // from try @ 006f48f4 with catch @ 006f475c
                       catch() { ... } // from try @ 006f4d74 with catch @ 006f475c */
      if ((local_d0 < pppuVar1) || ((ulong)((long)local_d0 - (long)pppuVar1) < 2)) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f5530:
        if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006f5994;
      }
      uVar8 = *(ushort *)((long)ppplVar15 + (long)pppuVar18);
      uVar23 = (ulong)uVar8;
      uVar9 = *(ushort *)((long)ppplVar15 + (long)pppuVar25);
      uVar10 = *(ushort *)((long)ppplVar15 + (long)pppuVar1);
      if ((short)(uVar9 | uVar8 | uVar10) < 0) {
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
        goto LAB_006f5530;
      }
      local_128 = (long ****)&local_c8;
      local_120 = (ulong ***)&local_d8;
      local_118 = &uStack_b1;
      local_110 = (ulong ***)&local_d0;
      ppplVar15 = (long ***)FUN_00701560(&local_128,0x34,uVar23,0x14);
                    /* try { // try from 006f47b8 to 007f47c3 has its CatchHandler @ 006f4ea8 */
      lVar12 = FUN_00701560(&local_128,0x38,(ulong)uVar9,0x1c);
                    /* try { // try from 006f47c8 to 007f47cf has its CatchHandler @ 006f4ea4 */
                    /* try { // try from 006f47d0 to 007f483b has its CatchHandler @ 006f475c */
      uVar20 = FUN_00701560(&local_128,0x44,(ulong)uVar10,8);
      if (uVar8 != 0) {
        uVar24 = (long)*local_108 - (long)ppplVar15;
        do {
          if ((*local_108 < ppplVar15) || (uVar24 < 0x10)) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f50d4:
            if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_006f5994;
          }
          ppplVar26 = (long ***)*local_f8;
                    /* try { // try from 006f483c to 007f4843 has its CatchHandler @ 006f4ea0 */
                    /* try { // try from 006f4844 to 007f48b3 has its CatchHandler @ 006f475c */
          if ((((((ABS(*(float *)((long)ppplVar26 + (long)ppplVar15)) == INFINITY) ||
                 (1e+06 < ABS(*(float *)((long)ppplVar26 + (long)ppplVar15)))) ||
                (fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 4)), fVar30 == INFINITY
                )) || ((1e+06 < fVar30 ||
                       (fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 8)),
                       fVar30 == INFINITY)))) || (1e+06 < fVar30)) ||
             ((fVar30 = ABS(*(float *)((long)ppplVar26 + (long)ppplVar15 + 0xc)), fVar30 == INFINITY
              || (1e+06 < fVar30)))) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
            goto LAB_006f50d4;
          }
          uVar23 = uVar23 - 1;
          uVar24 = uVar24 - 0x14;
          ppplVar15 = (long ***)((long)ppplVar15 + 0x14);
                    /* try { // try from 006f48b4 to 007f48bb has its CatchHandler @ 006f4e9c */
        } while (uVar23 != 0);
      }
      if (uVar9 != 0) {
        lVar17 = 0;
        uVar23 = (long)*local_108 - lVar12;
        do {
                    /* try { // try from 006f48e4 to 007f48f3 has its CatchHandler @ 006f4ec0 */
                    /* try { // try from 006f48f4 to 007f4be7 has its CatchHandler @ 006f475c */
          if ((*local_108 < (long ***)(lVar12 + lVar17)) || (uVar23 < 0x18)) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f5030:
            if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_006f5994;
          }
          ppplVar15 = (long ***)*local_f8;
          fVar30 = ABS(*(float *)((long)ppplVar15 + lVar17 + lVar12));
          if ((((((fVar30 == INFINITY) || (1e+06 < fVar30)) ||
                (fVar30 = ABS(*(float *)((long)ppplVar15 + lVar17 + lVar12 + 4)), fVar30 == INFINITY
                )) || (((1e+06 < fVar30 ||
                        (fVar30 = ABS(*(float *)((long)ppplVar15 + lVar17 + lVar12 + 8)),
                        fVar30 == INFINITY)) ||
                       ((1e+06 < fVar30 ||
                        ((fVar30 = ABS(*(float *)((long)ppplVar15 + lVar17 + lVar12 + 0xc)),
                         fVar30 == INFINITY || (1e+06 < fVar30)))))))) ||
              (fVar30 = ABS(*(float *)((long)ppplVar15 + lVar17 + lVar12 + 0x10)),
              fVar30 == INFINITY)) ||
             (((1e+06 < fVar30 ||
               (fVar30 = ABS(*(float *)((long)ppplVar15 + lVar17 + lVar12 + 0x14)),
               fVar30 == INFINITY)) || (1e+06 < fVar30)))) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
            goto LAB_006f5030;
          }
          lVar17 = lVar17 + 0x1c;
          uVar23 = uVar23 - 0x1c;
        } while ((ulong)uVar9 * 0x1c != lVar17);
      }
      if (uVar10 == 0) {
LAB_006f4ad4:
        ppplVar15 = (long ***)*local_c8;
        pppuVar18 = (ulong ***)(local_d8 + 6);
        pppuVar25 = (ulong ***)((long)local_c8[1] - (long)ppplVar15);
        if ((pppuVar25 < pppuVar18) || ((ulong)((long)pppuVar25 - (long)pppuVar18) < 4)) {
          uVar13 = FUN_0086ac5c(0x10);
          FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
          goto LAB_006f56c8;
        }
        if ((*(byte *)((long)ppplVar15 + (long)pppuVar18) >> 3 & 1) == 0) {
LAB_006f4d44:
                    /* try { // try from 006f4d44 to 007f4d4b has its CatchHandler @ 006f4e84 */
          if ((local_f0 & 1) == 0) {
                    /* try { // try from 006f4d4c to 007f4d53 has its CatchHandler @ 006f4e74 */
            local_b0 = CONCAT71(uStack_ef,local_f0);
            local_a0 = (void *)CONCAT17(uStack_d9,local_e0);
            uStack_a8 = uStack_e8;
          }
          else {
            FUN_002f188c(&local_b0,CONCAT17(uStack_d9,local_e0),uStack_e8);
          }
          pvStack_90 = (void *)0x0;
          local_88 = (void *)0x0;
          local_98 = (void *)0x0;
                    /* catch() { ... } // from try @ 006f4d70 with catch @ 006f4e4c */
          if ((ulong ***)local_d0 != pppuVar29) {
            pvVar3 = (void *)((long)*param_2 + (long)pppuVar29);
            sVar28 = (long)local_d0 + ((long)*param_2 - (long)pvVar3);
            if ((long)sVar28 < 0) {
              if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1774(&local_98);
              }
              goto LAB_006f5994;
            }
                    /* catch() { ... } // from try @ 006f4cc4 with catch @ 006f4e60 */
            local_98 = (void *)FUN_0086ab34(sVar28);
            pvVar4 = (void *)((long)local_98 + sVar28);
            pvStack_90 = local_98;
            local_88 = pvVar4;
                    /* catch() { ... } // from try @ 006f4d4c with catch @ 006f4e74 */
            memmove(local_98,pvVar3,sVar28);
            pvStack_90 = pvVar4;
          }
                    /* catch() { ... } // from try @ 006f4d44 with catch @ 006f4e84 */
          puVar16 = (ulong *)param_1[1];
          local_80 = 0;
          if (puVar16 < (ulong *)param_1[2]) {
                    /* catch() { ... } // from try @ 006f4c60 with catch @ 006f4e98 */
                    /* catch() { ... } // from try @ 006f48b4 with catch @ 006f4e9c */
            puVar16[4] = 0;
            puVar16[5] = 0;
                    /* catch() { ... } // from try @ 006f483c with catch @ 006f4ea0 */
            puVar16[1] = uStack_a8;
            *puVar16 = local_b0;
                    /* catch() { ... } // from try @ 006f47c8 with catch @ 006f4ea4 */
            puVar16[2] = (ulong)local_a0;
            puVar16[3] = 0;
                    /* catch() { ... } // from try @ 006f47b8 with catch @ 006f4ea8 */
            uStack_a8 = 0;
            local_a0 = (void *)0x0;
            local_b0 = 0;
            puVar16[4] = (ulong)pvStack_90;
            puVar16[3] = (ulong)local_98;
                    /* catch() { ... } // from try @ 006f48e4 with catch @ 006f4ec0 */
            local_98 = (void *)0x0;
            pvStack_90 = (void *)0x0;
            puVar16[5] = (ulong)local_88;
            local_88 = (void *)0x0;
                    /* catch() { ... } // from try @ 006f4cf8 with catch @ 006f4ed0 */
            *(undefined4 *)(puVar16 + 6) = 0;
                    /* catch() { ... } // from try @ 006f4be8 with catch @ 006f4ed4 */
            param_1[1] = (long)(puVar16 + 7);
          }
          else {
            lVar12 = FUN_00701780(param_1,&local_b0);
            param_1[1] = lVar12;
            if (local_98 != (void *)0x0) {
                    /* catch() { ... } // from try @ 006f4f48 with catch @ 006f4efc */
              pvStack_90 = local_98;
              free(local_98);
            }
          }
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
          if (10000 < (ulong)((param_1[1] - *param_1 >> 3) * 0x6db6db6db6db6db7)) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
            goto LAB_006f56c8;
          }
LAB_006f4f40:
          pppuVar29 = (ulong ***)local_d0;
                    /* try { // try from 006f4f44 to 007f4f47 has its CatchHandler @ 006f5010 */
                    /* try { // try from 006f4f48 to 007f5027 has its CatchHandler @ 006f4efc */
          if ((local_f0 & 1) != 0) {
            free((void *)CONCAT17(uStack_d9,local_e0));
          }
          ppplVar15 = *param_2;
          pppuVar18 = (ulong ***)((long)param_2[1] - (long)ppplVar15);
          if (pppuVar18 <= pppuVar29) goto LAB_006f4f58;
          goto LAB_006f415c;
        }
        pppuVar18 = (ulong ***)((long)local_d8 + 0x44);
        if ((pppuVar18 <= pppuVar25) && (3 < (ulong)((long)pppuVar25 - (long)pppuVar18))) {
          if (*(int *)((long)ppplVar15 + (long)pppuVar18) == 0) goto LAB_006f4d44;
          if (uVar20 < (long)local_d8 + 0x5cU) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
            goto LAB_006f56c8;
          }
          pppuVar18 = (ulong ***)(uVar20 - 4);
          if ((pppuVar25 < pppuVar18) || ((ulong)((long)pppuVar25 - (long)pppuVar18) < 4)) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
          }
          else {
            uVar21 = *(uint *)((long)ppplVar15 + (long)pppuVar18);
            if ((uVar21 >> 0xf == 0) && ((ulong)uVar21 <= ((uVar20 - (long)local_d8) - 0x5c) / 0x1c)
               ) {
              if (uVar21 != 0) {
                lVar12 = 0;
                uVar24 = (ulong)(uVar21 * 0x1c);
                lVar17 = uVar20 - uVar24;
                uVar23 = (long)*local_108 + (uVar24 - uVar20) + 4;
                uVar20 = (long)local_d0 + (uVar24 - uVar20) + -0x16;
                do {
                  if ((*local_108 < (long ***)(lVar17 + lVar12 + -4)) || (uVar23 < 0x18)) {
                    uVar13 = FUN_0086ac5c(0x10);
                    FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
LAB_006f5288:
                    if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
                    }
                    goto LAB_006f5994;
                  }
                  ppplVar15 = (long ***)*local_f8;
                    /* try { // try from 006f4be8 to 007f4bf3 has its CatchHandler @ 006f4ed4 */
                  fVar30 = ABS(*(float *)((long)ppplVar15 + lVar17 + lVar12 + -4));
                    /* try { // try from 006f4c60 to 007f4c67 has its CatchHandler @ 006f4e98 */
                    /* try { // try from 006f4cc4 to 007f4cc7 has its CatchHandler @ 006f4e60 */
                  if ((((((fVar30 == INFINITY) || (1e+06 < fVar30)) ||
                        (fVar30 = ABS(*(float *)((long)ppplVar15 + lVar12 + lVar17)),
                        fVar30 == INFINITY)) ||
                       ((1e+06 < fVar30 ||
                        (fVar30 = ABS(*(float *)((long)ppplVar15 + lVar12 + lVar17 + 4)),
                        fVar30 == INFINITY)))) ||
                      ((1e+06 < fVar30 ||
                       ((fVar30 = ABS(*(float *)((long)ppplVar15 + lVar12 + lVar17 + 8)),
                        fVar30 == INFINITY || (1e+06 < fVar30)))))) ||
                     ((fVar30 = ABS(*(float *)((long)ppplVar15 + lVar12 + lVar17 + 0xc)),
                      fVar30 == INFINITY ||
                      (((1e+06 < fVar30 ||
                        (fVar30 = ABS(*(float *)((long)ppplVar15 + lVar12 + lVar17 + 0x10)),
                        fVar30 == INFINITY)) || (1e+06 < fVar30)))))) {
                    uVar13 = FUN_0086ac5c(0x10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006f51e4 with catch @ 006f5190
                       catch(type#1 @ 00000000) { ... } // from try @ 006f579c with catch @ 006f5190
                        */
                    FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
                    goto LAB_006f5288;
                  }
                    /* try { // try from 006f4cf8 to 007f4cff has its CatchHandler @ 006f4ed0 */
                  if ((local_d0 < (ulong ***)(lVar17 + lVar12 + 0x14U)) ||
                     (0xfffffffffffffffd < uVar20)) {
                    uVar13 = FUN_0086ac5c(0x10);
                    FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
                    goto LAB_006f5288;
                  }
                  if ((local_d0 < (ulong ***)(lVar17 + lVar12 + 0x16U)) || (uVar20 < 2)) {
                    uVar13 = FUN_0086ac5c(0x10);
                    FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
                    goto LAB_006f5288;
                  }
                  puVar2 = (ushort *)((long)*param_2 + lVar12 + lVar17 + 0x14);
                  uVar8 = puVar2[1];
                  if ((uVar8 < *puVar2) || (uVar10 <= uVar8)) {
                    uVar13 = FUN_0086ac5c(0x10);
                    FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
                    goto LAB_006f5288;
                  }
                  lVar12 = lVar12 + 0x1c;
                  uVar23 = uVar23 - 0x1c;
                  uVar20 = uVar20 - 0x1c;
                } while ((ulong)uVar21 * 0x1c != lVar12);
              }
              goto LAB_006f4d44;
            }
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
          }
          if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006f5994;
        }
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
      }
      else {
        lVar12 = 0;
        uVar21 = 0;
        uVar23 = (long)local_d0 - uVar20;
        do {
          if (((local_d0 < (ulong ***)(uVar20 + lVar12)) || (uVar23 < 2)) ||
             (((local_d0 < (ulong ***)(uVar20 + lVar12 + 2) ||
               ((uVar23 - 2 < 2 || (local_d0 < (ulong ***)(uVar20 + lVar12 + 4))))) ||
              (uVar23 - 4 < 2)))) {
            uVar13 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
            if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_006f5994;
          }
          puVar2 = (ushort *)((long)*param_2 + lVar12 + uVar20);
          lVar12 = lVar12 + 8;
          uVar23 = uVar23 - 8;
          if (uVar21 <= *puVar2) {
            uVar21 = (uint)*puVar2;
          }
          if (uVar21 <= puVar2[1]) {
            uVar21 = (uint)puVar2[1];
          }
          if (uVar21 <= puVar2[2]) {
            uVar21 = (uint)puVar2[2];
          }
        } while ((ulong)uVar10 * 8 - lVar12 != 0);
        if (uVar10 == 0) goto LAB_006f4ad4;
        if (uVar21 != 0) {
          FUN_00701560(&local_128,0x40,uVar21 + 1,6);
          goto LAB_006f4ad4;
        }
        uVar13 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar13,"Invalid or unsupported COLL collision");
      }
LAB_006f56c8:
      if (*(long *)(lVar11 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_006f5994;
    }
LAB_006f4f58:
    if (*(long *)(lVar11 + 0x28) == local_78) {
      return;
    }
  }
LAB_006f5994:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f5998 | FUN_006f5998 */

void FUN_006f5998(long *param_1,byte *param_2)

{
  undefined8 *puVar1;
  size_t sVar2;
  size_t sVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  byte *pbVar13;
  long *plVar14;
  byte *pbVar15;
  byte *unaff_x22;
  long *plVar16;
  long *plVar17;
  undefined8 *local_80;
  long *local_78;
  undefined1 uStack_61;
  byte *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
                    /* try { // try from 006f59d0 to 007f59db has its CatchHandler @ 006f5dac */
  lVar9 = FUN_0070bfec(*param_1);
                    /* try { // try from 006f59dc to 007f5c5b has its CatchHandler @ 006f57cc */
  if ((*param_1 + 8 == lVar9) || (*(int *)(lVar9 + 0x38) == -1)) {
LAB_006f5c34:
    FUN_0081c2fc(&local_80,"No stock model ID for collision: ",param_2);
    if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_006f5ce4;
                    /* try { // try from 006f5c5c to 007f5c6b has its CatchHandler @ 006f5d94 */
    FUN_006ef570(&local_80);
  }
  else {
    uVar10 = FUN_006f2a70(param_1[1],param_2);
    if ((uVar10 & 1) == 0) {
      plVar16 = *(long **)(*(long *)param_1[2] + 0x30);
      plVar14 = (long *)(*(long *)param_1[2] + 0x38);
      if (plVar16 != plVar14) {
        sVar3 = *(size_t *)(param_2 + 8);
        unaff_x22 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          unaff_x22 = param_2 + 1;
          sVar3 = (ulong)(*param_2 >> 1);
        }
        do {
          bVar4 = *(byte *)(plVar16 + 4);
          uVar10 = (ulong)(bVar4 >> 1);
          sVar2 = uVar10;
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar16[5];
          }
          if (sVar2 == sVar3) {
            if ((bVar4 & 1) == 0) {
              if (1 < bVar4) {
                pbVar13 = (byte *)((long)plVar16 + 0x21);
                pbVar15 = unaff_x22;
                do {
                  if (*pbVar13 != *pbVar15) goto LAB_006f5aa8;
                  uVar10 = uVar10 - 1;
                  pbVar13 = pbVar13 + 1;
                  pbVar15 = pbVar15 + 1;
                } while (uVar10 != 0);
              }
            }
            else {
              iVar8 = memcmp((void *)plVar16[6],unaff_x22,plVar16[5]);
              if (iVar8 != 0) goto LAB_006f5aa8;
            }
          }
          else {
LAB_006f5aa8:
            if (*(int *)(plVar16[7] + 0x30) == *(int *)(lVar9 + 0x38)) {
              FUN_0081c2fc(&local_80,"Ambiguous model ID for collision: ",param_2);
              if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_006f5ce4;
              FUN_006ef570(&local_80);
              goto LAB_006f5c34;
            }
          }
          plVar6 = (long *)plVar16[1];
          plVar17 = plVar16;
          if ((long *)plVar16[1] == (long *)0x0) {
            do {
              plVar16 = (long *)plVar17[2];
              bVar7 = (long *)*plVar16 != plVar17;
              plVar17 = plVar16;
            } while (bVar7);
          }
          else {
            do {
              plVar16 = plVar6;
              plVar6 = (long *)*plVar16;
            } while ((long *)*plVar16 != (long *)0x0);
          }
        } while (plVar16 != plVar14);
      }
      puVar11 = (undefined8 *)FUN_0086ab34(0x50);
      puVar1 = puVar11 + 3;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = &PTR_FUN_00878a70;
      FUN_00701a80(&local_60,puVar1,param_2);
      plVar14 = (long *)param_1[2];
      *(undefined4 *)(puVar11 + 9) = *(undefined4 *)(lVar9 + 0x38);
      local_80 = puVar1;
      local_78 = puVar11;
      FUN_006ba5ec((long *)(*plVar14 + 8),
                   ((*(long *)(*plVar14 + 8) + puVar11[7]) - puVar11[6]) + 0x38);
      local_60 = param_2;
      lVar9 = FUN_006cb6ac(*(long *)param_1[2] + 0x30,param_2,&DAT_0017b004,&local_60,&uStack_61);
      plVar14 = *(long **)(lVar9 + 0x40);
      local_80 = (undefined8 *)0x0;
      local_78 = (long *)0x0;
      *(undefined8 **)(lVar9 + 0x38) = puVar1;
      *(undefined8 **)(lVar9 + 0x40) = puVar11;
      if ((plVar14 != (long *)0x0) &&
         (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar14 + 1), lVar9 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_00825464(plVar14);
      }
      plVar14 = local_78;
      if ((local_78 != (long *)0x0) &&
         (lVar9 = FUN_0086d350(0xffffffffffffffff,local_78 + 1), lVar9 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_00825464(plVar14);
      }
      if (*(long *)(lVar5 + 0x28) == local_58) {
        return;
      }
      goto LAB_006f5ce4;
    }
  }
                    /* try { // try from 006f5c6c to 007f5cc3 has its CatchHandler @ 006f57cc */
  FUN_0081c2fc(&local_80,"Server model collision cannot be overridden: ",param_2);
  if (*(long *)(lVar5 + 0x28) == local_58) {
    uVar12 = FUN_006ef570(&local_80);
    FUN_0082545c(unaff_x22);
    free(unaff_x22);
                    /* try { // try from 006f5ccc to 007f5cd3 has its CatchHandler @ 006f5d60 */
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar12);
    }
  }
LAB_006f5ce4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f5ce8 | FUN_006f5ce8 */

void FUN_006f5ce8(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  void *pvVar1;
  
                    /* try { // try from 006f5cf4 to 007f5cfb has its CatchHandler @ 006f5d5c */
                    /* try { // try from 006f5cfc to 007f5d03 has its CatchHandler @ 006f5d4c */
  __ptr_00 = (void *)*param_1;
  if (__ptr_00 == (void *)0x0) {
                    /* catch() { ... } // from try @ 006f5870 with catch @ 006f5d84 */
    return;
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 == __ptr_00) {
    param_1[1] = __ptr_00;
                    /* try { // try from 006f5d24 to 007f5d2b has its CatchHandler @ 006f5d48 */
                    /* try { // try from 006f5d2c to 007f5d33 has its CatchHandler @ 006f5d44 */
    free(__ptr_00);
    return;
  }
  do {
    __ptr = *(void **)((long)pvVar1 + -0x20);
    if (__ptr != (void *)0x0) {
                    /* catch() { ... } // from try @ 006f5d2c with catch @ 006f5d44 */
      *(void **)((long)pvVar1 + -0x18) = __ptr;
                    /* catch() { ... } // from try @ 006f5d24 with catch @ 006f5d48 */
      free(__ptr);
    }
                    /* catch() { ... } // from try @ 006f5cfc with catch @ 006f5d4c */
    if ((*(byte *)((long)pvVar1 + -0x38) & 1) != 0) {
      free(*(void **)((long)pvVar1 + -0x28));
                    /* catch() { ... } // from try @ 006f5cf4 with catch @ 006f5d5c */
    }
    pvVar1 = (void *)((long)pvVar1 + -0x38);
                    /* try { // try from 006f5d34 to 007f5dcb has its CatchHandler @ 006f57cc */
  } while (pvVar1 != __ptr_00);
                    /* catch() { ... } // from try @ 006f5ccc with catch @ 006f5d60 */
  param_1[1] = __ptr_00;
                    /* catch() { ... } // from try @ 006f5cc4 with catch @ 006f5d70 */
  free((void *)*param_1);
  return;
}


/* ELF VA 0x005f5d90 | FUN_006f5d90 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006f5d90(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 ******ppppppuVar3;
  undefined8 ******ppppppuVar4;
  size_t __n;
  void *__src;
  undefined8 ******ppppppuVar5;
  byte *pbVar6;
  byte bVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  void *__dest;
  undefined8 *puVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 *******pppppppuVar14;
  long *plVar15;
  undefined8 *******pppppppuVar16;
  undefined8 *******pppppppuVar17;
  undefined8 ******ppppppuVar18;
  long *plVar19;
  long lVar20;
  byte *pbVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  undefined8 *******pppppppuVar25;
  undefined8 *******pppppppuVar26;
  undefined8 ******ppppppuVar27;
  undefined8 ******local_c8;
  ulong local_c0;
  void *local_b8;
  undefined8 *******local_b0;
  undefined8 *******local_a8;
  undefined8 local_a0;
  ulong local_98;
  undefined8 ******local_90;
  long *plStack_88;
  void *local_80;
  long *plStack_78;
  long local_68;
  
                    /* catch() { ... } // from try @ 006f5c5c with catch @ 006f5d94 */
                    /* catch() { ... } // from try @ 006f59d0 with catch @ 006f5dac */
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  plVar19 = *(long **)(param_1 + 0x18);
                    /* try { // try from 006f5dcc to 007f5dfb has its CatchHandler @ 006f5e00 */
  local_a8 = (undefined8 *******)0x0;
  local_a0 = 0;
  local_98 = 0;
  local_b0 = &local_a8;
  while (plVar19 != (long *)(param_1 + 0x20)) {
                    /* catch() { ... } // from try @ 006f594c with catch @ 006f5e0c */
    plStack_88 = (long *)plVar19[0xc];
    local_90 = (undefined8 ******)plVar19[0xb];
    if (plStack_88 != (long *)0x0) {
      FUN_0086d320(1,plStack_88 + 1);
    }
    plVar23 = (long *)plVar19[0xe];
                    /* try { // try from 006f5e2c to 007f5e4b has its CatchHandler @ 006f5e4c */
    local_80 = (void *)plVar19[0xd];
    plStack_78 = plVar23;
    if (plVar23 != (long *)0x0) {
      FUN_0086d320(1,plVar23 + 1);
    }
    lVar22 = 0;
    do {
      lVar20 = *(long *)((long)&local_90 + lVar22);
      if (lVar20 != 0) {
        pbVar21 = *(byte **)(lVar20 + 0x58);
        if (pbVar21 != (byte *)0x0) {
          ppppppuVar18 = *(undefined8 *******)(pbVar21 + 0x18);
          local_c8 = ppppppuVar18;
          if (local_a8 == (undefined8 *******)0x0) {
LAB_006f5fac:
            if ((ppppppuVar18 < (undefined8 ******)0x20000001) &&
               (local_98 <= 0x20000000U - (long)ppppppuVar18)) {
              FUN_00701ce0(&local_b0,pbVar21,pbVar21,&local_c8);
              lVar20 = *(long *)((long)&local_90 + lVar22);
              local_98 = local_98 + (long)local_c8;
                    /* try { // try from 006f5fe8 to 007f5feb has its CatchHandler @ 006f6090 */
                    /* try { // try from 006f5fec to 007f60a7 has its CatchHandler @ 006f5fa0 */
              goto LAB_006f6018;
            }
            uVar12 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar12,&DAT_00170e68);
          }
          else {
            ppppppuVar5 = *(undefined8 *******)(pbVar21 + 8);
            pbVar6 = *(byte **)(pbVar21 + 0x10);
            pppppppuVar14 = local_a8;
            pppppppuVar25 = &local_a8;
            if ((*pbVar21 & 1) == 0) {
              pbVar6 = pbVar21 + 1;
              ppppppuVar5 = (undefined8 ******)(ulong)(*pbVar21 >> 1);
            }
            do {
              pppppppuVar26 = pppppppuVar25;
              pppppppuVar17 = pppppppuVar14;
              bVar7 = *(byte *)(pppppppuVar17 + 4);
              if ((bVar7 & 1) == 0) {
                ppppppuVar27 = (undefined8 ******)(ulong)(bVar7 >> 1);
                if ((bVar7 & 1) != 0) goto LAB_006f5ecc;
LAB_006f5f04:
                ppppppuVar3 = ppppppuVar5;
                if (ppppppuVar27 <= ppppppuVar5) {
                  ppppppuVar3 = ppppppuVar27;
                }
                iVar10 = memcmp((void *)((long)pppppppuVar17 + 0x21),pbVar6,(size_t)ppppppuVar3);
                if (iVar10 != 0) goto LAB_006f5ee4;
LAB_006f5f1c:
                uVar13 = (uint)(ppppppuVar27 < ppppppuVar5);
              }
              else {
                ppppppuVar27 = pppppppuVar17[5];
                if ((bVar7 & 1) == 0) goto LAB_006f5f04;
LAB_006f5ecc:
                ppppppuVar3 = ppppppuVar5;
                if (ppppppuVar27 <= ppppppuVar5) {
                  ppppppuVar3 = ppppppuVar27;
                }
                iVar10 = memcmp(pppppppuVar17[6],pbVar6,(size_t)ppppppuVar3);
                if (iVar10 == 0) goto LAB_006f5f1c;
LAB_006f5ee4:
                uVar13 = -(iVar10 >> 0x1f);
              }
              pppppppuVar16 = pppppppuVar17;
              pppppppuVar25 = pppppppuVar17;
              if (uVar13 != 0) {
                pppppppuVar16 = pppppppuVar17 + 1;
                pppppppuVar25 = pppppppuVar26;
              }
              pppppppuVar14 = (undefined8 *******)*pppppppuVar16;
            } while ((undefined8 *******)*pppppppuVar16 != (undefined8 *******)0x0);
            pppppppuVar14 = &local_a8;
            if ((undefined8 ********)pppppppuVar25 != &local_a8) {
              if (uVar13 == 0) {
                pppppppuVar26 = pppppppuVar17;
              }
              ppppppuVar27 = (undefined8 ******)(ulong)(*(byte *)(pppppppuVar26 + 4) >> 1);
              ppppppuVar3 = (undefined8 ******)((long)pppppppuVar26 + 0x21);
              if ((*(byte *)(pppppppuVar26 + 4) & 1) != 0) {
                ppppppuVar27 = pppppppuVar26[5];
                ppppppuVar3 = pppppppuVar26[6];
              }
              ppppppuVar4 = ppppppuVar27;
              if (ppppppuVar5 <= ppppppuVar27) {
                ppppppuVar4 = ppppppuVar5;
              }
              iVar10 = memcmp(pbVar6,ppppppuVar3,(size_t)ppppppuVar4);
              bVar9 = ppppppuVar5 < ppppppuVar27;
              if (iVar10 != 0) {
                bVar9 = iVar10 < 0;
              }
              if (!bVar9) {
                pppppppuVar14 = pppppppuVar25;
              }
            }
            if (&local_a8 == (undefined8 ********)pppppppuVar14) goto LAB_006f5fac;
            if (pppppppuVar14[7] == ppppppuVar18) goto LAB_006f6018;
            uVar12 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar12,"Model input size changed");
          }
LAB_006f6664:
          if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006f681c;
        }
LAB_006f6018:
        pbVar21 = *(byte **)(lVar20 + 0x68);
        if (pbVar21 != (byte *)0x0) {
          ppppppuVar18 = *(undefined8 *******)(pbVar21 + 0x18);
          local_c8 = ppppppuVar18;
          if (local_a8 != (undefined8 *******)0x0) {
            ppppppuVar5 = *(undefined8 *******)(pbVar21 + 8);
            pbVar6 = *(byte **)(pbVar21 + 0x10);
            pppppppuVar14 = local_a8;
            pppppppuVar25 = &local_a8;
            if ((*pbVar21 & 1) == 0) {
              pbVar6 = pbVar21 + 1;
              ppppppuVar5 = (undefined8 ******)(ulong)(*pbVar21 >> 1);
            }
            do {
              pppppppuVar26 = pppppppuVar25;
              pppppppuVar17 = pppppppuVar14;
              bVar7 = *(byte *)(pppppppuVar17 + 4);
              if ((bVar7 & 1) == 0) {
                ppppppuVar27 = (undefined8 ******)(ulong)(bVar7 >> 1);
                if ((bVar7 & 1) != 0) goto LAB_006f6074;
LAB_006f60ac:
                ppppppuVar3 = ppppppuVar5;
                if (ppppppuVar27 <= ppppppuVar5) {
                  ppppppuVar3 = ppppppuVar27;
                }
                iVar10 = memcmp((void *)((long)pppppppuVar17 + 0x21),pbVar6,(size_t)ppppppuVar3);
                if (iVar10 != 0) goto LAB_006f608c;
LAB_006f60c4:
                uVar13 = (uint)(ppppppuVar27 < ppppppuVar5);
              }
              else {
                ppppppuVar27 = pppppppuVar17[5];
                if ((bVar7 & 1) == 0) goto LAB_006f60ac;
LAB_006f6074:
                ppppppuVar3 = ppppppuVar5;
                if (ppppppuVar27 <= ppppppuVar5) {
                  ppppppuVar3 = ppppppuVar27;
                }
                iVar10 = memcmp(pppppppuVar17[6],pbVar6,(size_t)ppppppuVar3);
                if (iVar10 == 0) goto LAB_006f60c4;
LAB_006f608c:
                uVar13 = -(iVar10 >> 0x1f);
                    /* catch() { ... } // from try @ 006f5fe8 with catch @ 006f6090 */
              }
              pppppppuVar16 = pppppppuVar17;
              pppppppuVar25 = pppppppuVar17;
              if (uVar13 != 0) {
                pppppppuVar16 = pppppppuVar17 + 1;
                pppppppuVar25 = pppppppuVar26;
              }
              pppppppuVar14 = (undefined8 *******)*pppppppuVar16;
            } while ((undefined8 *******)*pppppppuVar16 != (undefined8 *******)0x0);
            pppppppuVar14 = &local_a8;
            if ((undefined8 ********)pppppppuVar25 != &local_a8) {
              if (uVar13 == 0) {
                pppppppuVar26 = pppppppuVar17;
              }
              ppppppuVar27 = (undefined8 ******)(ulong)(*(byte *)(pppppppuVar26 + 4) >> 1);
              ppppppuVar3 = (undefined8 ******)((long)pppppppuVar26 + 0x21);
              if ((*(byte *)(pppppppuVar26 + 4) & 1) != 0) {
                ppppppuVar27 = pppppppuVar26[5];
                ppppppuVar3 = pppppppuVar26[6];
              }
              ppppppuVar4 = ppppppuVar27;
              if (ppppppuVar5 <= ppppppuVar27) {
                ppppppuVar4 = ppppppuVar5;
              }
              iVar10 = memcmp(pbVar6,ppppppuVar3,(size_t)ppppppuVar4);
              bVar9 = ppppppuVar5 < ppppppuVar27;
              if (iVar10 != 0) {
                bVar9 = iVar10 < 0;
              }
              if (!bVar9) {
                pppppppuVar14 = pppppppuVar25;
              }
            }
            if (&local_a8 != (undefined8 ********)pppppppuVar14) {
                    /* catch() { ... } // from try @ 006f5e2c with catch @ 006f5e4c */
                    /* try { // try from 006f5e50 to 007f5e53 has its CatchHandler @ 006f5e58 */
                    /* try { // try from 006f5e54 to 007f5e8b has its CatchHandler @ 006f57cc */
              if (pppppppuVar14[7] != ppppppuVar18) {
                uVar12 = FUN_0086ac5c(0x10);
                    /* try { // try from 006f6640 to 007f6643 has its CatchHandler @ 006f6d14 */
                FUN_008257ac(uVar12,"Model input size changed");
                goto LAB_006f6664;
              }
              goto LAB_006f5e58;
            }
          }
          if (((undefined8 ******)0x20000000 < ppppppuVar18) ||
             (0x20000000U - (long)ppppppuVar18 < local_98)) {
            uVar12 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar12,&DAT_00170e68);
            goto LAB_006f6664;
          }
          FUN_00701ce0(&local_b0,pbVar21,pbVar21,&local_c8);
          local_98 = local_98 + (long)local_c8;
        }
      }
LAB_006f5e58:
                    /* catch() { ... } // from try @ 006f5e04 with catch @ 006f5e58
                       catch() { ... } // from try @ 006f5e50 with catch @ 006f5e58 */
      lVar22 = lVar22 + 0x10;
                    /* catch() { ... } // from try @ 006f58c8 with catch @ 006f5e5c */
    } while (lVar22 != 0x20);
    plVar15 = plStack_88;
    if ((plVar23 != (long *)0x0) &&
       (lVar22 = FUN_0086d350(0xffffffffffffffff,plVar23 + 1), plVar15 = plStack_88, lVar22 == 0)) {
                    /* try { // try from 006f61f8 to 007f648f has its CatchHandler @ 006f61f8
                       catch() { ... } // from try @ 006f61f8 with catch @ 006f61f8
                       catch() { ... } // from try @ 006f65e0 with catch @ 006f61f8
                       catch() { ... } // from try @ 006f675c with catch @ 006f61f8
                       catch() { ... } // from try @ 006f67c8 with catch @ 006f61f8
                       catch() { ... } // from try @ 006f68dc with catch @ 006f61f8
                       catch() { ... } // from try @ 006f6a80 with catch @ 006f61f8
                       catch() { ... } // from try @ 006f6b98 with catch @ 006f61f8
                       catch() { ... } // from try @ 006f6ce4 with catch @ 006f61f8 */
      (**(code **)(*plVar23 + 0x10))(plVar23);
      FUN_00825464(plVar23);
      plVar15 = plStack_88;
    }
    plStack_88 = plVar15;
    if ((plVar15 != (long *)0x0) &&
       (lVar22 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar22 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      FUN_00825464(plVar15);
    }
    lVar22 = plVar19[0x10];
    if (lVar22 != 0) {
      plVar23 = *(long **)(lVar22 + 0x10);
      while (plVar23 != (long *)(lVar22 + 0x18)) {
        pbVar21 = *(byte **)(plVar23[7] + 0x38);
        if (pbVar21 != (byte *)0x0) {
          ppppppuVar18 = *(undefined8 *******)(pbVar21 + 0x18);
          local_90 = ppppppuVar18;
          if (local_a8 == (undefined8 *******)0x0) {
LAB_006f6388:
            if ((ppppppuVar18 < (undefined8 ******)0x20000001) &&
               (local_98 <= 0x20000000U - (long)ppppppuVar18)) {
              FUN_00701ce0(&local_b0,pbVar21,pbVar21,&local_90);
              local_98 = local_98 + (long)local_90;
              goto LAB_006f63ec;
            }
            uVar12 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar12,&DAT_00170e68);
          }
          else {
            ppppppuVar5 = *(undefined8 *******)(pbVar21 + 8);
            pbVar6 = *(byte **)(pbVar21 + 0x10);
            pppppppuVar14 = local_a8;
            pppppppuVar25 = &local_a8;
            if ((*pbVar21 & 1) == 0) {
              pbVar6 = pbVar21 + 1;
              ppppppuVar5 = (undefined8 ******)(ulong)(*pbVar21 >> 1);
            }
            do {
              pppppppuVar26 = pppppppuVar25;
              pppppppuVar17 = pppppppuVar14;
              bVar7 = *(byte *)(pppppppuVar17 + 4);
              if ((bVar7 & 1) == 0) {
                ppppppuVar27 = (undefined8 ******)(ulong)(bVar7 >> 1);
                if ((bVar7 & 1) != 0) goto LAB_006f62a8;
LAB_006f62e0:
                ppppppuVar3 = ppppppuVar5;
                if (ppppppuVar27 <= ppppppuVar5) {
                  ppppppuVar3 = ppppppuVar27;
                }
                iVar10 = memcmp((void *)((long)pppppppuVar17 + 0x21),pbVar6,(size_t)ppppppuVar3);
                if (iVar10 != 0) goto LAB_006f62c0;
LAB_006f62f8:
                uVar13 = (uint)(ppppppuVar27 < ppppppuVar5);
              }
              else {
                ppppppuVar27 = pppppppuVar17[5];
                if ((bVar7 & 1) == 0) goto LAB_006f62e0;
LAB_006f62a8:
                ppppppuVar3 = ppppppuVar5;
                if (ppppppuVar27 <= ppppppuVar5) {
                  ppppppuVar3 = ppppppuVar27;
                }
                iVar10 = memcmp(pppppppuVar17[6],pbVar6,(size_t)ppppppuVar3);
                if (iVar10 == 0) goto LAB_006f62f8;
LAB_006f62c0:
                uVar13 = -(iVar10 >> 0x1f);
              }
              pppppppuVar16 = pppppppuVar17;
              pppppppuVar25 = pppppppuVar17;
              if (uVar13 != 0) {
                pppppppuVar16 = pppppppuVar17 + 1;
                pppppppuVar25 = pppppppuVar26;
              }
              pppppppuVar14 = (undefined8 *******)*pppppppuVar16;
            } while ((undefined8 *******)*pppppppuVar16 != (undefined8 *******)0x0);
            pppppppuVar14 = &local_a8;
            if ((undefined8 ********)pppppppuVar25 != &local_a8) {
              if (uVar13 == 0) {
                pppppppuVar26 = pppppppuVar17;
              }
              ppppppuVar27 = (undefined8 ******)(ulong)(*(byte *)(pppppppuVar26 + 4) >> 1);
              ppppppuVar3 = (undefined8 ******)((long)pppppppuVar26 + 0x21);
              if ((*(byte *)(pppppppuVar26 + 4) & 1) != 0) {
                ppppppuVar27 = pppppppuVar26[5];
                ppppppuVar3 = pppppppuVar26[6];
              }
              ppppppuVar4 = ppppppuVar27;
              if (ppppppuVar5 <= ppppppuVar27) {
                ppppppuVar4 = ppppppuVar5;
              }
              iVar10 = memcmp(pbVar6,ppppppuVar3,(size_t)ppppppuVar4);
              bVar9 = ppppppuVar5 < ppppppuVar27;
              if (iVar10 != 0) {
                bVar9 = iVar10 < 0;
              }
              if (!bVar9) {
                pppppppuVar14 = pppppppuVar25;
              }
            }
            if (&local_a8 == (undefined8 ********)pppppppuVar14) goto LAB_006f6388;
            if (pppppppuVar14[7] == ppppppuVar18) goto LAB_006f63ec;
            uVar12 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar12,"Model input size changed");
          }
          if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006f681c;
        }
LAB_006f63ec:
        plVar15 = (long *)plVar23[1];
        plVar24 = plVar23;
        if ((long *)plVar23[1] == (long *)0x0) {
          do {
            plVar23 = (long *)plVar24[2];
            bVar9 = (long *)*plVar23 != plVar24;
            plVar24 = plVar23;
          } while (bVar9);
        }
        else {
          do {
            plVar23 = plVar15;
            plVar15 = (long *)*plVar23;
          } while ((long *)*plVar23 != (long *)0x0);
        }
      }
    }
    plVar23 = (long *)plVar19[1];
    plVar15 = plVar19;
    if ((long *)plVar19[1] == (long *)0x0) {
      do {
        plVar19 = (long *)plVar15[2];
        bVar9 = (long *)*plVar19 != plVar15;
        plVar15 = plVar19;
      } while (bVar9);
    }
    else {
      do {
        plVar19 = plVar23;
        plVar23 = (long *)*plVar19;
      } while ((long *)*plVar19 != (long *)0x0);
    }
  }
  if ((long *)*param_2 != param_2 + 1) {
    plVar19 = (long *)*param_2;
    do {
      bVar7 = *(byte *)(plVar19 + 7);
      __n = (ulong)(bVar7 >> 1);
                    /* try { // try from 006f6490 to 007f6493 has its CatchHandler @ 006f6d4c */
      if ((bVar7 & 1) != 0) {
        __n = plVar19[8];
      }
      uVar1 = __n + 1;
      if (0xffffffffffffffef < uVar1) {
        if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_c8);
        }
        goto LAB_006f681c;
      }
      if (uVar1 < 0x17) {
        local_c0 = 0;
        local_b8 = (void *)0x0;
        local_c8 = (undefined8 ******)(ulong)(byte)((int)uVar1 << 1);
        __dest = (void *)((ulong)&local_c8 | 1);
        if (__n != 0) goto LAB_006f64e4;
      }
      else {
        uVar2 = (uVar1 | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(uVar2);
        local_c8 = (undefined8 ******)(uVar2 | 1);
        local_c0 = uVar1;
        local_b8 = __dest;
LAB_006f64e4:
        __src = (void *)((long)plVar19 + 0x39);
        if ((bVar7 & 1) != 0) {
          __src = (void *)plVar19[9];
        }
        memmove(__dest,__src,__n);
      }
      *(undefined2 *)((long)__dest + __n) = 10;
      uVar1 = (ulong)(*(byte *)(plVar19 + 10) >> 1);
      lVar22 = (long)plVar19 + 0x51;
      if ((*(byte *)(plVar19 + 10) & 1) != 0) {
        uVar1 = plVar19[0xb];
        lVar22 = plVar19[0xc];
      }
      puVar11 = (undefined8 *)FUN_0081b7f0(&local_c8,lVar22,uVar1);
      local_80 = (void *)puVar11[2];
      plStack_88 = (long *)puVar11[1];
      local_90 = (undefined8 ******)*puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
      FUN_00701b88(&local_b0,&local_90,plVar19[0xd]);
      if (((ulong)local_90 & 1) == 0) {
        if (((ulong)local_c8 & 1) != 0) goto LAB_006f657c;
LAB_006f6560:
        plVar23 = (long *)plVar19[1];
        if ((long *)plVar19[1] != (long *)0x0) goto LAB_006f658c;
LAB_006f659c:
        do {
          plVar15 = (long *)plVar19[2];
          bVar9 = (long *)*plVar15 != plVar19;
          plVar19 = plVar15;
        } while (bVar9);
      }
      else {
        free(local_80);
        if (((ulong)local_c8 & 1) == 0) goto LAB_006f6560;
LAB_006f657c:
        free(local_b8);
        plVar23 = (long *)plVar19[1];
        if ((long *)plVar19[1] == (long *)0x0) goto LAB_006f659c;
LAB_006f658c:
        do {
          plVar15 = plVar23;
          plVar23 = (long *)*plVar15;
        } while ((long *)*plVar15 != (long *)0x0);
      }
      plVar19 = plVar15;
    } while (plVar15 != param_2 + 1);
  }
  FUN_00656acc(&local_b0,local_a8);
  if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* try { // try from 006f65dc to 007f65df has its CatchHandler @ 006f6d38 */
                    /* try { // try from 006f65e0 to 007f663f has its CatchHandler @ 006f61f8 */
    return;
  }
LAB_006f681c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f6820 | FUN_006f6820 */

/* WARNING: Removing unreachable block (ram,0x006f6b78) */
/* WARNING: Removing unreachable block (ram,0x006f6a90) */
/* WARNING: Removing unreachable block (ram,0x006f6e28) */
/* WARNING: Type propagation algorithm not settling */

void FUN_006f6820(byte *param_1,long param_2,long param_3,undefined8 *param_4)

{
  size_t sVar1;
  void *pvVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  byte *pbVar6;
  byte bVar7;
  char *__dest;
  undefined8 *******pppppppuVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  size_t sVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  ulong *puVar20;
  char *pcVar21;
  undefined8 *puVar22;
  char *pcVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  ulong uVar27;
  long *plVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  long *plVar32;
  long *plVar33;
  undefined8 uVar34;
  long lStack_101f0;
  byte abStack_101b0 [8];
  ulong uStack_101a8;
  void *pvStack_101a0;
  byte bStack_10198;
  undefined7 uStack_10197;
  void *pvStack_10188;
  byte bStack_10180;
  undefined7 uStack_1017f;
  long *plStack_10178;
  char *pcStack_10170;
  byte bStack_10168;
  undefined7 uStack_10167;
  long *plStack_10160;
  char *pcStack_10158;
  byte abStack_10150 [8];
  size_t sStack_10148;
  void *pvStack_10140;
  byte abStack_10138 [16];
  void *pvStack_10128;
  ulong uStack_10120;
  ulong uStack_10118;
  void *pvStack_10110;
  undefined8 *******pppppppuStack_10100;
  long *plStack_100f8;
  char *pcStack_100f0;
  ulong uStack_100e8;
  undefined8 uStack_100e0;
  ulong uStack_100d8;
  undefined8 uStack_100d0;
  long lStack_100c8;
  undefined8 uStack_100c0;
  undefined8 uStack_100b8;
  undefined8 uStack_100b0;
  long lStack_100a8;
  undefined8 uStack_100a0;
  undefined8 uStack_10098;
  undefined8 uStack_10090;
  undefined8 uStack_10088;
  undefined8 uStack_10080;
  undefined8 *******pppppppuStack_10070;
  long *plStack_10068;
  char *pcStack_10060;
  ulong uStack_10058;
  long *plStack_10050;
  char *pcStack_10048;
  ulong uStack_10040;
  undefined1 uStack_10038;
  undefined8 uStack_10030;
  long *plStack_10028;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
                    /* try { // try from 006f686c to 007f6873 has its CatchHandler @ 006f6d80 */
  puVar22 = (undefined8 *)(param_3 + 8);
  pbVar3 = *(byte **)(param_3 + 0x10);
  pbVar29 = (byte *)*puVar22;
  pbVar30 = pbVar29;
  for (; pbVar29 != pbVar3; pbVar29 = pbVar29 + 0x50) {
    uVar14 = FUN_00702284(pbVar29);
    if ((uVar14 & 1) != 0) {
      pbVar30 = pbVar29;
      pbVar31 = pbVar29;
      if (pbVar29 != pbVar3) {
        while (pbVar6 = pbVar31, pbVar31 = pbVar6 + 0x50, pbVar30 = pbVar29, pbVar31 != pbVar3) {
          uVar14 = FUN_00702284(pbVar31);
          if ((uVar14 & 1) == 0) {
                    /* try { // try from 006f68cc to 007f68db has its CatchHandler @ 006f6db4 */
            if ((*pbVar29 & 1) != 0) {
              free(*(void **)(pbVar29 + 0x10));
            }
                    /* try { // try from 006f68dc to 007f6a6b has its CatchHandler @ 006f61f8 */
            uVar34 = *(undefined8 *)(pbVar6 + 0x58);
            uVar19 = *(undefined8 *)pbVar31;
            *(undefined8 *)(pbVar29 + 0x10) = *(undefined8 *)(pbVar6 + 0x60);
            *(undefined8 *)(pbVar29 + 8) = uVar34;
            *(undefined8 *)pbVar29 = uVar19;
            pbVar31[0] = 0;
            pbVar31[1] = 0;
            if ((pbVar29[0x18] & 1) != 0) {
              free(*(void **)(pbVar29 + 0x28));
            }
            uVar34 = *(undefined8 *)(pbVar6 + 0x70);
            uVar19 = *(undefined8 *)(pbVar6 + 0x68);
            *(undefined8 *)(pbVar29 + 0x28) = *(undefined8 *)(pbVar6 + 0x78);
            *(undefined8 *)(pbVar29 + 0x20) = uVar34;
            *(undefined8 *)(pbVar29 + 0x18) = uVar19;
            uVar19 = *(undefined8 *)(pbVar6 + 0x80);
            pbVar6[0x68] = 0;
            pbVar6[0x69] = 0;
            pbVar29[0x38] = pbVar6[0x88];
            *(undefined8 *)(pbVar29 + 0x30) = uVar19;
            uVar34 = *(undefined8 *)(pbVar6 + 0x98);
            uVar19 = *(undefined8 *)(pbVar6 + 0x90);
            pbVar6[0x90] = 0;
            pbVar6[0x91] = 0;
            pbVar6[0x92] = 0;
            pbVar6[0x93] = 0;
            pbVar6[0x94] = 0;
            pbVar6[0x95] = 0;
            pbVar6[0x96] = 0;
            pbVar6[0x97] = 0;
            pbVar6[0x98] = 0;
            pbVar6[0x99] = 0;
            pbVar6[0x9a] = 0;
            pbVar6[0x9b] = 0;
            pbVar6[0x9c] = 0;
            pbVar6[0x9d] = 0;
            pbVar6[0x9e] = 0;
            pbVar6[0x9f] = 0;
            plVar32 = *(long **)(pbVar29 + 0x48);
            *(undefined8 *)(pbVar29 + 0x48) = uVar34;
            *(undefined8 *)(pbVar29 + 0x40) = uVar19;
            if ((plVar32 != (long *)0x0) &&
               (lVar26 = FUN_0086d350(0xffffffffffffffff,plVar32 + 1), lVar26 == 0)) {
              (**(code **)(*plVar32 + 0x10))(plVar32);
              FUN_00825464(plVar32);
            }
            pbVar29 = pbVar29 + 0x50;
          }
        }
      }
      break;
    }
    pbVar30 = pbVar3;
  }
  FUN_00662210(puVar22,pbVar30,*(undefined8 *)(param_3 + 0x10));
  uVar14 = *(ulong *)(param_1 + 8);
  pbVar29 = *(byte **)(param_1 + 0x10);
  pppppppuStack_10070 = (undefined8 *******)0x0;
  plStack_10068 = (long *)0x0;
  pcStack_10060 = (char *)0x0;
  if ((*param_1 & 1) == 0) {
    pbVar29 = param_1 + 1;
    uVar14 = (ulong)(*param_1 >> 1);
  }
  FUN_00414fb0(&pppppppuStack_10070,pbVar29,pbVar29 + uVar14);
  if (((DAT_00987b18 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00987b18), iVar13 != 0)) {
    FUN_00702884();
    FUN_00702ac4(&DAT_00988678);
                    /* try { // try from 006f7b40 to 007f7b47 has its CatchHandler @ 006f9474 */
    DAT_00987b10 = &DAT_00988678;
    FUN_00850a04(&DAT_00987b18);
  }
  plStack_100f8 = (long *)0x0;
  pcStack_100f0 = (char *)0x0;
  pppppppuStack_10100 = (undefined8 *******)0x0;
  pcVar21 = DAT_00987b10 + -1;
  do {
    pcVar21 = pcVar21 + 1;
  } while (*pcVar21 != '\0');
  FUN_00414fb0(&pppppppuStack_10100);
  FUN_00633124(abStack_10138,&pppppppuStack_10070,&pppppppuStack_10100);
  if (((ulong)pppppppuStack_10100 & 1) != 0) {
    free(pcStack_100f0);
  }
  if (((ulong)pppppppuStack_10070 & 1) != 0) {
    free(pcStack_10060);
  }
  FUN_0084fcc8(abStack_10138,0);
  FUN_00823060();
  FUN_0082756c(abStack_10150);
  if (((DAT_00987b30 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00987b30), iVar13 != 0)) {
    FUN_00702b34();
    DAT_00987b28 = (char *)FUN_00702bbc(&DAT_00987374);
    FUN_00850a04(&DAT_00987b30);
  }
  bVar7 = abStack_10150[0];
  pcVar21 = DAT_00987b28;
  sVar1 = (ulong)(abStack_10150[0] >> 1);
  if ((abStack_10150[0] & 1) != 0) {
    sVar1 = sStack_10148;
  }
  sVar15 = strlen(DAT_00987b28);
  plVar32 = (long *)(sVar1 + sVar15);
  if ((long *)0xffffffffffffffef < plVar32) {
    if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&pppppppuStack_10100);
    }
    goto LAB_006f81d0;
  }
  if (plVar32 < (long *)0x17) {
                    /* try { // try from 006f6a6c to 007f6a7f has its CatchHandler @ 006f6d94 */
    plStack_100f8 = (long *)0x0;
    pcStack_100f0 = (char *)0x0;
                    /* try { // try from 006f6a80 to 007f6aef has its CatchHandler @ 006f61f8 */
    pppppppuStack_10100 = (undefined8 *******)(ulong)(byte)(((uint)plVar32 & 0xff) << 1);
    pcVar23 = (char *)((ulong)&pppppppuStack_10100 | 1);
  }
  else {
    uVar14 = ((ulong)plVar32 | 0xf) + 1;
    pcVar23 = (char *)FUN_0086ab34(uVar14);
    pppppppuStack_10100 = (undefined8 *******)(uVar14 | 1);
    plStack_100f8 = plVar32;
    pcStack_100f0 = pcVar23;
  }
  if (sVar1 != 0) {
    pvVar2 = (void *)((ulong)abStack_10150 | 1);
    if ((bVar7 & 1) != 0) {
      pvVar2 = pvStack_10140;
    }
    memmove(pcVar23,pvVar2,sVar1);
  }
  if (sVar15 != 0) {
    memmove(pcVar23 + sVar1,pcVar21,sVar15);
  }
  (pcVar23 + sVar1)[sVar15] = '\0';
  plStack_10068 = plStack_100f8;
  pppppppuStack_10070 = pppppppuStack_10100;
  pcStack_10060 = pcStack_100f0;
                    /* try { // try from 006f6af0 to 007f6af3 has its CatchHandler @ 006f6dbc */
  FUN_00633124(&bStack_10168,abStack_10138,&pppppppuStack_10070);
  if (((ulong)pppppppuStack_10070 & 1) != 0) {
    free(pcStack_10060);
  }
  if (((DAT_00987b48 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00987b48), iVar13 != 0)) {
    FUN_00702c0c();
                    /* try { // try from 006f7bc0 to 007f7bd3 has its CatchHandler @ 006f9580 */
    DAT_00987b40 = (char *)FUN_00702bbc(&DAT_0098737c);
                    /* try { // try from 006f7bd4 to 007f7d83 has its CatchHandler @ 006f743c */
    FUN_00850a04(&DAT_00987b48);
  }
  bVar7 = abStack_10150[0];
  pcVar21 = DAT_00987b40;
  sVar1 = (ulong)(abStack_10150[0] >> 1);
  if ((abStack_10150[0] & 1) != 0) {
    sVar1 = sStack_10148;
  }
  sVar15 = strlen(DAT_00987b40);
  plVar32 = (long *)(sVar1 + sVar15);
  if ((long *)0xffffffffffffffef < plVar32) {
    if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&pppppppuStack_10100);
    }
    goto LAB_006f81d0;
  }
  if (plVar32 < (long *)0x17) {
    plStack_100f8 = (long *)0x0;
    pcStack_100f0 = (char *)0x0;
    pppppppuStack_10100 = (undefined8 *******)(ulong)(byte)(((uint)plVar32 & 0xff) << 1);
    pcVar23 = (char *)((ulong)&pppppppuStack_10100 | 1);
  }
  else {
    uVar14 = ((ulong)plVar32 | 0xf) + 1;
    pcVar23 = (char *)FUN_0086ab34(uVar14);
    pppppppuStack_10100 = (undefined8 *******)(uVar14 | 1);
    plStack_100f8 = plVar32;
    pcStack_100f0 = pcVar23;
  }
  if (sVar1 != 0) {
    pvVar2 = (void *)((ulong)abStack_10150 | 1);
                    /* try { // try from 006f6b90 to 007f6b97 has its CatchHandler @ 006f6db8 */
                    /* try { // try from 006f6b98 to 007f6bdf has its CatchHandler @ 006f61f8 */
    if ((bVar7 & 1) != 0) {
      pvVar2 = pvStack_10140;
    }
    memmove(pcVar23,pvVar2,sVar1);
  }
  if (sVar15 != 0) {
    memmove(pcVar23 + sVar1,pcVar21,sVar15);
  }
  (pcVar23 + sVar1)[sVar15] = '\0';
  plStack_10068 = plStack_100f8;
  pppppppuStack_10070 = pppppppuStack_10100;
  pcStack_10060 = pcStack_100f0;
  FUN_00633124(&bStack_10180,abStack_10138,&pppppppuStack_10070);
                    /* try { // try from 006f6be0 to 007f6be7 has its CatchHandler @ 006f6d6c */
  if (((ulong)pppppppuStack_10070 & 1) != 0) {
                    /* try { // try from 006f6be8 to 007f6bef has its CatchHandler @ 006f6d5c */
    free(pcStack_10060);
  }
  plVar32 = (long *)(param_2 + 0x20);
  if (*(long **)(param_2 + 0x18) == plVar32) {
    lVar26 = 0;
  }
  else {
    lVar26 = 0;
    plVar28 = *(long **)(param_2 + 0x18);
    do {
      plVar33 = (long *)plVar28[1];
      plVar25 = plVar28;
      if ((long *)plVar28[1] == (long *)0x0) {
        do {
          plVar24 = (long *)plVar25[2];
                    /* try { // try from 006f6c3c to 007f6c3f has its CatchHandler @ 006f6d24 */
          bVar9 = (long *)*plVar24 != plVar25;
          plVar25 = plVar24;
        } while (bVar9);
      }
      else {
        do {
          plVar24 = plVar33;
                    /* try { // try from 006f6c2c to 007f6c33 has its CatchHandler @ 006f6db8 */
          plVar33 = (long *)*plVar24;
        } while ((long *)*plVar24 != (long *)0x0);
      }
      lVar26 = lVar26 + (ulong)*(byte *)(plVar28 + 0xf);
      plVar28 = plVar24;
                    /* try { // try from 006f6c14 to 007f6c1b has its CatchHandler @ 006f6e08 */
    } while (plVar24 != plVar32);
  }
  if (lVar26 == 0 && param_4[2] == 0) {
                    /* try { // try from 006f6ce0 to 007f6ce3 has its CatchHandler @ 006f6d04 */
    if (((DAT_00987b60 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00987b60), iVar13 != 0)) {
      FUN_00702c94();
      DAT_00987b58 = FUN_00702d6c(&DAT_009881d2);
      FUN_00850a04(&DAT_00987b60);
    }
                    /* try { // try from 006f6ce4 to 007f6e3b has its CatchHandler @ 006f61f8 */
    FUN_00826470(param_3 + 0x88,DAT_00987b58);
  }
  else {
    if ((bStack_10180 & 1) == 0) {
      pppppppuStack_10070 = (undefined8 *******)CONCAT71(uStack_1017f,bStack_10180);
                    /* catch() { ... } // from try @ 006f6ce0 with catch @ 006f6d04 */
      plStack_10068 = plStack_10178;
      pcStack_10060 = pcStack_10170;
    }
    else {
                    /* catch() { ... } // from try @ 006f6640 with catch @ 006f6d14 */
      FUN_002f188c(&pppppppuStack_10070,pcStack_10170,plStack_10178);
    }
                    /* catch() { ... } // from try @ 006f6c3c with catch @ 006f6d24 */
    pcVar21 = (char *)((ulong)&pppppppuStack_10070 | 1);
    if (((ulong)pppppppuStack_10070 & 1) != 0) {
      pcVar21 = pcStack_10060;
    }
                    /* catch() { ... } // from try @ 006f65dc with catch @ 006f6d38 */
    lVar16 = FUN_0082143c(pcVar21,0);
    if (((ulong)pppppppuStack_10070 & 1) != 0) {
                    /* catch() { ... } // from try @ 006f6490 with catch @ 006f6d4c */
      free(pcStack_10060);
    }
    if (lVar16 == 0) {
      uVar19 = FUN_00701ee4();
      FUN_002c318c(&pppppppuStack_10070,uVar19);
      if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_006f81d0;
      FUN_006ef570(&pppppppuStack_10070);
LAB_006f7c60:
      pppppppuStack_10100 = (undefined8 *******)((ulong)pppppppuStack_10100 & 0xffffffff00000000);
      plStack_100f8 = (long *)FUN_00828108();
      FUN_008505ec(&bStack_10180,&pppppppuStack_10100);
      uVar19 = FUN_007020ec();
      FUN_002c318c(&pppppppuStack_10070,uVar19);
      if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_006f81d0;
      FUN_006ef570(&pppppppuStack_10070);
LAB_006f7ca4:
      iVar13 = FUN_008508d4(&DAT_00987c68);
      if (iVar13 != 0) {
        FUN_00704bcc();
        FUN_00704d70(&DAT_0098821f);
        DAT_00987c60 = &DAT_0098821f;
        FUN_00850a04(&DAT_00987c68);
      }
    }
    else {
                    /* catch() { ... } // from try @ 006f6be8 with catch @ 006f6d5c */
      uVar14 = crc32(0,0,0);
      plVar28 = *(long **)(param_2 + 0x18);
                    /* catch() { ... } // from try @ 006f6be0 with catch @ 006f6d6c */
      uVar14 = uVar14 & 0xffffffff;
      if (plVar28 == plVar32) {
        bVar7 = 1;
      }
      else {
                    /* catch() { ... } // from try @ 006f686c with catch @ 006f6d80 */
                    /* catch() { ... } // from try @ 006f6798 with catch @ 006f6d84 */
        pcVar21 = (char *)((ulong)&pppppppuStack_10070 | 1);
        bVar7 = 1;
        do {
          if ((char)plVar28[0xf] != '\0') {
                    /* catch() { ... } // from try @ 006f68cc with catch @ 006f6db4 */
            FUN_006b9f94(&pppppppuStack_10100,plVar28[0xb] + 0x58);
            pppppppuVar8 = pppppppuStack_10100;
                    /* catch() { ... } // from try @ 006f6b90 with catch @ 006f6db8
                       catch() { ... } // from try @ 006f6c2c with catch @ 006f6db8 */
                    /* catch() { ... } // from try @ 006f6af0 with catch @ 006f6dbc */
                    /* catch() { ... } // from try @ 006f67b0 with catch @ 006f6dcc */
            if (((DAT_00987b90 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00987b90), iVar13 != 0)) {
              FUN_00703124();
              DAT_00987b88 = (char *)FUN_003b75b8(&DAT_00987384);
              FUN_00850a04(&DAT_00987b90);
            }
            pcVar23 = DAT_00987b88;
            bVar4 = *(byte *)(plVar28 + 8);
            sVar1 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar1 = plVar28[9];
            }
            sVar15 = strlen(DAT_00987b88);
            plVar33 = (long *)(sVar1 + sVar15);
            if ((long *)0xffffffffffffffef < plVar33) {
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&pppppppuStack_10070);
              }
              goto LAB_006f81d0;
            }
                    /* catch() { ... } // from try @ 006f6754 with catch @ 006f6e08
                       catch() { ... } // from try @ 006f6c14 with catch @ 006f6e08 */
            if (plVar33 < (long *)0x17) {
              plStack_10068 = (long *)0x0;
              pcStack_10060 = (char *)0x0;
              pppppppuStack_10070 = (undefined8 *******)(ulong)(byte)(((uint)plVar33 & 0xff) << 1);
              __dest = pcVar21;
            }
            else {
              uVar27 = ((ulong)plVar33 | 0xf) + 1;
              pcStack_10060 = (char *)FUN_0086ab34(uVar27);
              pppppppuStack_10070 = (undefined8 *******)(uVar27 | 1);
              plStack_10068 = plVar33;
              __dest = pcStack_10060;
            }
            if (sVar1 != 0) {
              pvVar2 = (void *)((long)plVar28 + 0x41);
                    /* try { // try from 006f6e3c to 007f6f1b has its CatchHandler @ 006f6e3c
                       catch() { ... } // from try @ 006f6e3c with catch @ 006f6e3c
                       catch() { ... } // from try @ 006f72bc with catch @ 006f6e3c
                       catch() { ... } // from try @ 006f72dc with catch @ 006f6e3c */
              if ((bVar4 & 1) != 0) {
                pvVar2 = (void *)plVar28[10];
              }
              memmove(__dest,pvVar2,sVar1);
            }
            if (sVar15 != 0) {
              memmove(__dest + sVar1,pcVar23,sVar15);
            }
            (__dest + sVar1)[sVar15] = '\0';
            bVar9 = ((ulong)pppppppuStack_10070 & 1) != 0;
            pcVar23 = pcVar21;
            if (bVar9) {
              pcVar23 = pcStack_10060;
            }
            uVar11 = (uint)((byte)pppppppuStack_10070 >> 1);
            if (bVar9) {
              uVar11 = (uint)plStack_10068;
            }
            uVar10 = crc32(uVar14 & 0xffffffff,pcVar23,uVar11);
            uVar14 = crc32(uVar10,pppppppuVar8[2],*(int *)(pppppppuVar8 + 3) - (int)pppppppuVar8[2])
            ;
            pcVar23 = pcVar21;
            if (((ulong)pppppppuStack_10070 & 1) != 0) {
              pcVar23 = pcStack_10060;
            }
            iVar13 = FUN_00821fac(lVar16,pcVar23,0,0,0,0,0,0,0,0,0);
            if (iVar13 == 0) {
              iVar13 = FUN_00822000(lVar16,pppppppuVar8[2],
                                    *(int *)(pppppppuVar8 + 3) - (int)pppppppuVar8[2]);
              iVar12 = FUN_00821fa0(lVar16);
              bVar9 = iVar13 == 0 && iVar12 == 0;
              bVar7 = bVar9 & bVar7;
            }
            else {
              bVar7 = 0;
              bVar9 = false;
            }
            if (((ulong)pppppppuStack_10070 & 1) != 0) {
              free(pcStack_10060);
            }
            plVar33 = plStack_100f8;
            if ((plStack_100f8 != (long *)0x0) &&
               (lVar17 = FUN_0086d350(0xffffffffffffffff,plStack_100f8 + 1), lVar17 == 0)) {
                    /* try { // try from 006f6f1c to 007f6f1f has its CatchHandler @ 006f7320 */
              (**(code **)(*plVar33 + 0x10))(plVar33);
              FUN_00825464(plVar33);
            }
            if (!bVar9) break;
          }
          plVar33 = (long *)plVar28[1];
          plVar25 = plVar28;
          if ((long *)plVar28[1] == (long *)0x0) {
            do {
              plVar28 = (long *)plVar25[2];
              bVar9 = (long *)*plVar28 != plVar25;
              plVar25 = plVar28;
            } while (bVar9);
          }
          else {
            do {
              plVar28 = plVar33;
              plVar33 = (long *)*plVar28;
            } while ((long *)*plVar28 != (long *)0x0);
          }
                    /* catch() { ... } // from try @ 006f6a6c with catch @ 006f6d94 */
        } while (plVar28 != plVar32);
      }
      plVar32 = (long *)*param_4;
      if (plVar32 == param_4 + 1) {
        sVar15 = uVar14 & 0xffffffff;
      }
      else {
        uVar27 = 0;
        sVar15 = uVar14 & 0xffffffff;
        do {
          uVar27 = plVar32[0xd] + uVar27;
          if (0x20000000 < uVar27) {
            uVar19 = FUN_00702008();
            FUN_002c318c(&pppppppuStack_10070,uVar19);
            if (*(long *)(lVar5 + 0x28) == local_70) {
              FUN_006ef570(&pppppppuStack_10070);
LAB_006f7a34:
                    /* try { // try from 006f7a38 to 007f7a8b has its CatchHandler @ 006f9580 */
              FUN_0081e1d4(CONCAT71(uStack_10197,bStack_10198));
              puVar22 = (undefined8 *)FUN_0086ac5c(0x10);
              uVar19 = FUN_00703508();
              FUN_008257ac(puVar22,uVar19);
              *puVar22 = &PTR_FUN_00878728;
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(puVar22,&PTR_PTR_008786e8,FUN_00850f64);
              }
            }
            goto LAB_006f81d0;
          }
          FUN_006f0f04(&bStack_10198,plVar32 + 7);
          if (plVar32[0xd] - 0x8000001U < 0xfffffffff8000000) {
LAB_006f7930:
            puVar22 = (undefined8 *)FUN_0086ac5c(0x10);
            uVar19 = FUN_00703260();
            FUN_0081c2fc(&pppppppuStack_10070,uVar19,plVar32 + 4);
            FUN_00825718(puVar22,&pppppppuStack_10070);
            *puVar22 = &PTR_FUN_00878728;
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar22,&PTR_PTR_008786e8,FUN_00850f64);
            }
            goto LAB_006f81d0;
          }
          lVar17 = (long)plVar32 + 0x51;
          if ((*(byte *)(plVar32 + 10) & 1) != 0) {
            lVar17 = plVar32[0xc];
          }
          iVar13 = FUN_0081ef94(CONCAT71(uStack_10197,bStack_10198),lVar17,1);
          if (iVar13 != 0) goto LAB_006f7930;
          uVar19 = CONCAT71(uStack_10197,bStack_10198);
          uStack_10080 = 0;
          plStack_100f8 = (long *)0x0;
          pppppppuStack_10100 = (undefined8 *******)0x0;
          uStack_100e8 = 0;
          pcStack_100f0 = (char *)0x0;
          uStack_100d8 = 0;
          uStack_100e0 = 0;
          lStack_100c8 = 0;
          uStack_100d0 = 0;
          uStack_100b8 = 0;
          uStack_100c0 = 0;
          lStack_100a8 = 0;
          uStack_100b0 = 0;
          uStack_10098 = 0;
          uStack_100a0 = 0;
          uStack_10088 = 0;
          uStack_10090 = 0;
                    /* try { // try from 006f70d0 to 007f70e3 has its CatchHandler @ 006f7330 */
          iVar13 = FUN_0081e290(uVar19,&pppppppuStack_10100,0,0,0,0,0,0);
          if (((((iVar13 != 0) || (lStack_100c8 != plVar32[0xd])) ||
               (uStack_100d8 != *(uint *)(plVar32 + 0xe))) ||
              ((lStack_100a8 != 0 || (((ulong)pcStack_100f0 & 1) != 0)))) ||
             ((uStack_100e8 & 0xfffffffffffffff7) != 0)) {
                    /* try { // try from 006f78c8 to 007f78eb has its CatchHandler @ 006f743c */
            puVar22 = (undefined8 *)FUN_0086ac5c(0x10);
            uVar19 = FUN_00703394();
            FUN_0081c2fc(&pppppppuStack_10070,uVar19,plVar32 + 4);
                    /* try { // try from 006f78ec to 007f78fb has its CatchHandler @ 006f959c */
            FUN_00825718(puVar22,&pppppppuStack_10070);
            *puVar22 = &PTR_FUN_00878728;
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar22,&PTR_PTR_008786e8,FUN_00850f64);
            }
            goto LAB_006f81d0;
          }
          iVar13 = FUN_0081f998(uVar19);
          if (iVar13 != 0) {
            puVar22 = (undefined8 *)FUN_0086ac5c(0x10);
            uVar19 = FUN_0070346c();
            FUN_0081c2fc(&pppppppuStack_10070,uVar19,plVar32 + 4);
            FUN_00825718(puVar22,&pppppppuStack_10070);
            *puVar22 = &PTR_FUN_00878728;
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 006f7ae8 to 007f7aef has its CatchHandler @ 006f9468 */
                    /* try { // try from 006f7af0 to 007f7b3f has its CatchHandler @ 006f743c */
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar22,&PTR_PTR_008786e8,FUN_00850f64);
            }
            goto LAB_006f81d0;
          }
          lVar17 = (long)plVar32 + 0x21;
          if ((*(byte *)(plVar32 + 4) & 1) != 0) {
            lVar17 = plVar32[6];
          }
          iVar13 = FUN_00821fac(lVar16,lVar17,0,0,0,0,0,0,0,0,0);
          if (iVar13 != 0) goto LAB_006f7a34;
          memset(&pppppppuStack_10070,0,0x10000);
          uVar19 = CONCAT71(uStack_10197,bStack_10198);
          uVar14 = 0;
          do {
            uVar11 = FUN_0081f9ac(uVar19,&pppppppuStack_10070,0x10000);
            if (((int)uVar11 < 1) || (uVar14 = uVar14 + uVar11, (ulong)plVar32[0xd] < uVar14))
            break;
            iVar13 = FUN_00822000(lVar16,&pppppppuStack_10070,(ulong)uVar11);
          } while (iVar13 == 0);
          iVar13 = FUN_0081e1d4(uVar19);
          iVar12 = FUN_00821fa0(lVar16);
          if ((((uVar11 != 0) || (uVar14 != plVar32[0xd])) || (iVar13 != 0)) || (iVar12 != 0)) {
            puVar22 = (undefined8 *)FUN_0086ac5c(0x10);
            uVar19 = FUN_007035a4();
            FUN_0081c2fc(&uStack_10120,uVar19,plVar32 + 4);
            FUN_00825718(puVar22,&uStack_10120);
            *puVar22 = &PTR_FUN_00878728;
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 006f79ec to 007f7a2b has its CatchHandler @ 006f9548 */
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar22,&PTR_PTR_008786e8,FUN_00850f64);
            }
            goto LAB_006f81d0;
          }
          FUN_0081e158(uVar19);
                    /* try { // try from 006f720c to 007f720f has its CatchHandler @ 006f7308 */
          bVar9 = (*(byte *)(plVar32 + 4) & 1) != 0;
          lVar17 = (long)plVar32 + 0x21;
          if (bVar9) {
            lVar17 = plVar32[6];
          }
          uVar11 = (uint)(*(byte *)(plVar32 + 4) >> 1);
          if (bVar9) {
            uVar11 = *(uint *)(plVar32 + 5);
          }
          uVar10 = crc32(sVar15 & 0xffffffff,lVar17,uVar11);
          sVar15 = crc32(uVar10,plVar32 + 0xe,4);
          plVar28 = (long *)plVar32[1];
          plVar33 = plVar32;
          if ((long *)plVar32[1] == (long *)0x0) {
            do {
              plVar32 = (long *)plVar33[2];
              bVar9 = (long *)*plVar32 != plVar33;
              plVar33 = plVar32;
                    /* try { // try from 006f7268 to 007f726f has its CatchHandler @ 006f732c */
            } while (bVar9);
          }
          else {
            do {
              plVar32 = plVar28;
              plVar28 = (long *)*plVar32;
            } while ((long *)*plVar32 != (long *)0x0);
          }
                    /* try { // try from 006f7040 to 007f7043 has its CatchHandler @ 006f7324 */
        } while (plVar32 != param_4 + 1);
      }
      iVar13 = FUN_00822c1c(lVar16,0);
                    /* try { // try from 006f7284 to 007f728b has its CatchHandler @ 006f7328 */
      lStack_101f0 = lVar26;
      if ((bool)(iVar13 == 0 & bVar7)) {
                    /* try { // try from 006f72a0 to 007f72a3 has its CatchHandler @ 006f732c */
        uVar14 = FUN_0085023c(&bStack_10180,0);
        if (0x8000000 < uVar14) goto LAB_006f7c60;
                    /* try { // try from 006f72b8 to 007f72bb has its CatchHandler @ 006f7328 */
                    /* try { // try from 006f72bc to 007f72cb has its CatchHandler @ 006f6e3c */
        if ((bStack_10180 & 1) == 0) {
          pppppppuStack_10070 = (undefined8 *******)CONCAT71(uStack_1017f,bStack_10180);
          plStack_10068 = plStack_10178;
                    /* try { // try from 006f72cc to 007f72db has its CatchHandler @ 006f7310 */
          pcStack_10060 = pcStack_10170;
        }
        else {
                    /* try { // try from 006f72dc to 007f7363 has its CatchHandler @ 006f6e3c */
          FUN_002f188c(&pppppppuStack_10070,pcStack_10170,plStack_10178);
        }
        pcVar21 = (char *)((ulong)&pppppppuStack_10070 | 1);
        if (((ulong)pppppppuStack_10070 & 1) != 0) {
          pcVar21 = pcStack_10060;
        }
        if ((bStack_10168 & 1) == 0) {
          pppppppuStack_10100 = (undefined8 *******)CONCAT71(uStack_10167,bStack_10168);
                    /* catch() { ... } // from try @ 006f720c with catch @ 006f7308 */
          plStack_100f8 = plStack_10160;
          pcStack_100f0 = pcStack_10158;
                    /* catch() { ... } // from try @ 006f72cc with catch @ 006f7310 */
        }
        else {
          FUN_002f188c(&pppppppuStack_10100,pcStack_10158,plStack_10160);
        }
                    /* catch() { ... } // from try @ 006f6f1c with catch @ 006f7320 */
                    /* catch() { ... } // from try @ 006f7040 with catch @ 006f7324 */
                    /* catch() { ... } // from try @ 006f7284 with catch @ 006f7328
                       catch() { ... } // from try @ 006f72b8 with catch @ 006f7328 */
                    /* catch() { ... } // from try @ 006f7268 with catch @ 006f732c
                       catch() { ... } // from try @ 006f72a0 with catch @ 006f732c */
                    /* catch() { ... } // from try @ 006f70d0 with catch @ 006f7330 */
        pcVar23 = (char *)((ulong)&pppppppuStack_10100 | 1);
        if (((ulong)pppppppuStack_10100 & 1) != 0) {
          pcVar23 = pcStack_100f0;
        }
        iVar13 = rename(pcVar21,pcVar23);
        if (((ulong)pppppppuStack_10100 & 1) != 0) {
          free(pcStack_100f0);
        }
        if (((ulong)pppppppuStack_10070 & 1) != 0) {
          free(pcStack_10060);
        }
        if (iVar13 != 0) goto LAB_006f7394;
        if ((bStack_10168 & 1) != 0) goto LAB_006f73c0;
        pppppppuStack_10070 = (undefined8 *******)CONCAT71(uStack_10167,bStack_10168);
        plStack_10068 = plStack_10160;
        pcStack_10060 = pcStack_10158;
                    /* catch() { ... } // from try @ 006f73b0 with catch @ 006f7364 */
      }
      else {
LAB_006f7394:
        uVar19 = FUN_007021b8();
        FUN_002c318c(&pppppppuStack_10070,uVar19);
                    /* try { // try from 006f73ac to 007f73af has its CatchHandler @ 006f7424 */
                    /* try { // try from 006f73b0 to 007f743b has its CatchHandler @ 006f7364 */
        if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_006f81d0;
        FUN_006ef570(&pppppppuStack_10070);
LAB_006f73c0:
        FUN_002f188c(&pppppppuStack_10070,pcStack_10158,plStack_10160);
      }
      puVar18 = (undefined8 *)FUN_0086ab34(0x30);
      puVar18[2] = 0;
      plVar32 = *(long **)(param_3 + 0x128);
      puVar18[4] = plStack_10068;
      puVar18[3] = pppppppuStack_10070;
      puVar18[5] = pcStack_10060;
      *puVar18 = &PTR_FUN_008786a8;
      puVar18[1] = 0;
      pppppppuStack_10070 = (undefined8 *******)0x0;
      plStack_10068 = (long *)0x0;
      pcStack_10060 = (char *)0x0;
      *(undefined8 **)(param_3 + 0x120) = puVar18 + 3;
      *(undefined8 **)(param_3 + 0x128) = puVar18;
      if ((plVar32 != (long *)0x0) &&
         (lVar26 = FUN_0086d350(0xffffffffffffffff,plVar32 + 1), lVar26 == 0)) {
                    /* catch() { ... } // from try @ 006f73ac with catch @ 006f7424 */
        (**(code **)(*plVar32 + 0x10))(plVar32);
        FUN_00825464(plVar32);
      }
                    /* try { // try from 006f743c to 007f760b has its CatchHandler @ 006f743c
                       catch() { ... } // from try @ 006f743c with catch @ 006f743c
                       catch() { ... } // from try @ 006f78c8 with catch @ 006f743c
                       catch() { ... } // from try @ 006f7af0 with catch @ 006f743c
                       catch() { ... } // from try @ 006f7bd4 with catch @ 006f743c
                       catch() { ... } // from try @ 006f84a0 with catch @ 006f743c
                       catch() { ... } // from try @ 006f8784 with catch @ 006f743c
                       catch() { ... } // from try @ 006f8e0c with catch @ 006f743c
                       catch() { ... } // from try @ 006f8ebc with catch @ 006f743c
                       catch() { ... } // from try @ 006f8f30 with catch @ 006f743c
                       catch() { ... } // from try @ 006f9304 with catch @ 006f743c
                       catch() { ... } // from try @ 006f9328 with catch @ 006f743c
                       catch() { ... } // from try @ 006f9390 with catch @ 006f743c
                       catch() { ... } // from try @ 006f93b0 with catch @ 006f743c
                       catch() { ... } // from try @ 006f93d0 with catch @ 006f743c
                       catch() { ... } // from try @ 006f9430 with catch @ 006f743c */
      if (((ulong)pppppppuStack_10070 & 1) != 0) {
        free(pcStack_10060);
      }
      if ((bStack_10168 & 1) == 0) {
        pppppppuStack_10070 = (undefined8 *******)CONCAT71(uStack_10167,bStack_10168);
        plStack_10068 = plStack_10160;
        pcStack_10060 = pcStack_10158;
      }
      else {
        FUN_002f188c(&pppppppuStack_10070,pcStack_10158,plStack_10160);
      }
      pppppppuStack_10100 = &pppppppuStack_10070;
      lVar16 = FUN_00704a4c(&DAT_00988278,&pppppppuStack_10070,&DAT_0017b004,&pppppppuStack_10100,
                            &uStack_10120);
      uVar19 = *(undefined8 *)(param_3 + 0x120);
      lVar26 = *(long *)(param_3 + 0x128);
      if (lVar26 != 0) {
        FUN_0086d320(1,lVar26 + 0x10);
      }
      lVar17 = *(long *)(lVar16 + 0x40);
      *(undefined8 *)(lVar16 + 0x38) = uVar19;
      *(long *)(lVar16 + 0x40) = lVar26;
      if (lVar17 != 0) {
        FUN_00825464();
      }
      if (((ulong)pppppppuStack_10070 & 1) != 0) {
        free(pcStack_10060);
      }
      if ((DAT_00987c68 & 1) == 0) goto LAB_006f7ca4;
    }
    pcVar21 = DAT_00987c60;
    plVar32 = (long *)strlen(DAT_00987c60);
    if ((long *)0xffffffffffffffef < plVar32) {
      if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&pppppppuStack_10070);
      }
      goto LAB_006f81d0;
    }
    if (plVar32 < (long *)0x17) {
      pcVar23 = (char *)((ulong)&pppppppuStack_10070 | 1);
      pppppppuStack_10070 =
           (undefined8 *******)CONCAT71(pppppppuStack_10070._1_7_,(char)((int)plVar32 << 1));
      if (plVar32 != (long *)0x0) goto LAB_006f7568;
      *pcVar23 = '\0';
      if ((bStack_10168 & 1) != 0) goto LAB_006f7588;
LAB_006f7530:
      uStack_10058 = CONCAT71(uStack_10167,bStack_10168);
      plStack_10050 = plStack_10160;
      pcStack_10048 = pcStack_10158;
    }
    else {
      uVar14 = ((ulong)plVar32 | 0xf) + 1;
      pcVar23 = (char *)FUN_0086ab34(uVar14);
      pppppppuStack_10070 = (undefined8 *******)(uVar14 | 1);
      plStack_10068 = plVar32;
      pcStack_10060 = pcVar23;
LAB_006f7568:
      memmove(pcVar23,pcVar21,(size_t)plVar32);
      pcVar23[(long)plVar32] = '\0';
      if ((bStack_10168 & 1) == 0) goto LAB_006f7530;
LAB_006f7588:
      FUN_002f188c(&uStack_10058,pcStack_10158,plStack_10160);
    }
    uStack_10040 = FUN_0085023c(&bStack_10168,0);
    puVar20 = *(ulong **)(param_3 + 0x10);
    uStack_10038 = 0;
    uStack_10030 = 0;
    plStack_10028 = (long *)0x0;
    if (puVar20 < *(ulong **)(param_3 + 0x18)) {
      puVar20[2] = (ulong)pcStack_10060;
      puVar20[1] = (ulong)plStack_10068;
      *puVar20 = (ulong)pppppppuStack_10070;
      plStack_10068 = (long *)0x0;
      pcStack_10060 = (char *)0x0;
      pppppppuStack_10070 = (undefined8 *******)0x0;
      puVar20[4] = (ulong)plStack_10050;
      puVar20[3] = uStack_10058;
      puVar20[5] = (ulong)pcStack_10048;
      plStack_10050 = (long *)0x0;
      pcStack_10048 = (char *)0x0;
      uStack_10058 = 0;
      *(undefined1 *)(puVar20 + 7) = 0;
      puVar20[6] = uStack_10040;
      puVar20[9] = 0;
      puVar20[8] = 0;
                    /* try { // try from 006f760c to 007f7617 has its CatchHandler @ 006f94f8 */
      uStack_10030 = 0;
      plStack_10028 = (long *)0x0;
      *(ulong **)(param_3 + 0x10) = puVar20 + 10;
    }
    else {
      uVar19 = FUN_00518af4(puVar22,&pppppppuStack_10070);
      plVar32 = plStack_10028;
                    /* try { // try from 006f7638 to 007f763f has its CatchHandler @ 006f94cc */
      *(undefined8 *)(param_3 + 0x10) = uVar19;
                    /* try { // try from 006f7640 to 007f764f has its CatchHandler @ 006f94e0 */
      if ((plStack_10028 != (long *)0x0) &&
         (lVar26 = FUN_0086d350(0xffffffffffffffff,plStack_10028 + 1), lVar26 == 0)) {
        (**(code **)(*plVar32 + 0x10))(plVar32);
        FUN_00825464(plVar32);
      }
      if ((uStack_10058 & 1) != 0) {
        free(pcStack_10048);
      }
    }
    if (((ulong)pppppppuStack_10070 & 1) != 0) {
      free(pcStack_10060);
    }
    if (((DAT_00987c80 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00987c80), iVar13 != 0)) {
      FUN_00704db4();
      DAT_00987c78 = FUN_00704e44(&DAT_00988188);
      FUN_00850a04(&DAT_00987c80);
    }
                    /* try { // try from 006f76bc to 007f76c3 has its CatchHandler @ 006f94c4 */
    uVar19 = DAT_00987c78;
                    /* try { // try from 006f76c4 to 007f76d3 has its CatchHandler @ 006f94f4 */
    FUN_0082756c(&bStack_10198,lStack_101f0);
    puVar20 = (ulong *)FUN_00825c74(&bStack_10198,0,uVar19);
    pvStack_10110 = (void *)puVar20[2];
    uStack_10118 = puVar20[1];
    uStack_10120 = *puVar20;
    puVar20[1] = 0;
    puVar20[2] = 0;
    *puVar20 = 0;
    if (((DAT_00987c98 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00987c98), iVar13 != 0)) {
      FUN_00704e98();
      if (DAT_009872f6 != '\0') {
        DAT_009872f6 = '\0';
        DAT_009872f4._0_1_ = (byte)DAT_009872f4 ^ 0x7b;
        DAT_009872f4._1_1_ = DAT_009872f4._1_1_ ^ 0x71;
      }
                    /* try { // try from 006f7d84 to 007f7d8b has its CatchHandler @ 006f9530 */
      DAT_00987c90 = &DAT_009872f4;
      FUN_00850a04(&DAT_00987c98);
    }
    puVar22 = (undefined8 *)FUN_00826470(&uStack_10120,DAT_00987c90);
    pcStack_100f0 = (char *)puVar22[2];
    plStack_100f8 = (long *)puVar22[1];
    pppppppuStack_10100 = (undefined8 *******)*puVar22;
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    FUN_008274b0(abStack_101b0,sVar15 & 0xffffffff);
    uVar14 = (ulong)(abStack_101b0[0] >> 1);
    pvVar2 = (void *)((ulong)abStack_101b0 | 1);
    if ((abStack_101b0[0] & 1) != 0) {
      uVar14 = uStack_101a8;
      pvVar2 = pvStack_101a0;
    }
    puVar22 = (undefined8 *)FUN_0081b7f0(&pppppppuStack_10100,pvVar2,uVar14);
    pcStack_10060 = (char *)puVar22[2];
    plStack_10068 = (long *)puVar22[1];
    pppppppuStack_10070 = (undefined8 *******)*puVar22;
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    plVar32 = (long *)((ulong)pppppppuStack_10070 >> 1 & 0x7f);
    pcVar21 = (char *)((ulong)&pppppppuStack_10070 | 1);
    if (((ulong)pppppppuStack_10070 & 1) != 0) {
      plVar32 = plStack_10068;
      pcVar21 = pcStack_10060;
    }
    FUN_0081b7f0(param_3 + 0x88,pcVar21,plVar32);
    if (((ulong)pppppppuStack_10070 & 1) != 0) {
      free(pcStack_10060);
    }
    if ((abStack_101b0[0] & 1) != 0) {
      free(pvStack_101a0);
    }
    if (((ulong)pppppppuStack_10100 & 1) != 0) {
      free(pcStack_100f0);
    }
    if ((uStack_10120 & 1) != 0) {
      free(pvStack_10110);
    }
    if ((bStack_10198 & 1) != 0) {
      free(pvStack_10188);
    }
  }
  if ((bStack_10180 & 1) != 0) {
    free(pcStack_10170);
  }
  if ((bStack_10168 & 1) != 0) {
    free(pcStack_10158);
  }
  if ((abStack_10150[0] & 1) != 0) {
    free(pvStack_10140);
  }
  if ((abStack_10138[0] & 1) == 0) {
    if (*(long *)(lVar5 + 0x28) == local_70) {
      return;
    }
  }
  else {
    free(pvStack_10128);
    if (*(long *)(lVar5 + 0x28) == local_70) {
      return;
    }
  }
LAB_006f81d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f81dc | FUN_006f81dc */

undefined8 * FUN_006f81dc(void)

{
  int iVar1;
  
  if (((DAT_00987d08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987d08), iVar1 != 0)) {
    FUN_00705678();
    if (DAT_00988e36 != '\0') {
      DAT_00988db8 = DAT_00988db8 ^ 0x93fbfda56fbfbdf5;
      DAT_00988dc0 = DAT_00988dc0 ^ 0x93fbfda56fbfbdf5;
      DAT_00988dc8 = DAT_00988dc8 ^ 0x93fbfda56fbfbdf5;
      DAT_00988dd0 = DAT_00988dd0 ^ 0x93fbfda56fbfbdf5;
      DAT_00988de0 = DAT_00988de0 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e30 = DAT_00988e30 ^ 0xf5;
      DAT_00988dd8 = DAT_00988dd8 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e31 = DAT_00988e31 ^ 0xbd;
      DAT_00988df0 = DAT_00988df0 ^ 0x93fbfda56fbfbdf5;
      DAT_00988de8 = DAT_00988de8 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e32 = DAT_00988e32 ^ 0xbf;
      DAT_00988df8 = DAT_00988df8 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e00 = DAT_00988e00 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e33 = DAT_00988e33 ^ 0x6f;
      DAT_00988e08 = DAT_00988e08 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e10 = DAT_00988e10 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e34 = DAT_00988e34 ^ 0xa5;
      DAT_00988e36 = '\0';
      DAT_00988e35 = DAT_00988e35 ^ 0xfd;
      DAT_00988e18 = DAT_00988e18 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e20 = DAT_00988e20 ^ 0x93fbfda56fbfbdf5;
      DAT_00988e28 = DAT_00988e28 ^ 0x93fbfda56fbfbdf5;
    }
    DAT_00987d00 = &DAT_00988db8;
    FUN_00850a04(&DAT_00987d08);
                    /* try { // try from 006f8328 to 007f832f has its CatchHandler @ 006f9498 */
    return DAT_00987d00;
  }
  return DAT_00987d00;
}


/* ELF VA 0x005f8338 | FUN_006f8338 */

/* WARNING: Removing unreachable block (ram,0x006f8444) */
/* WARNING: Type propagation algorithm not settling */

void FUN_006f8338(long *param_1,undefined8 param_2,byte *param_3)

{
  size_t __n;
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  char *__src;
  int iVar4;
  undefined8 uVar5;
  size_t __n_00;
  ulong *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  void *__ptr;
  void *__ptr_00;
  long *plVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  void *local_1c8;
  void *local_1c0;
  void *pvStack_1b8;
  byte local_1b0 [8];
  ulong local_1a8;
  void *local_1a0;
  byte local_198 [8];
  ulong local_190;
  void *local_188;
  byte local_180 [8];
  ulong local_178;
  void *local_170;
  ulong local_168;
  ulong local_160;
  void *local_158;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong *local_f0;
  long *plStack_e8;
  void *local_e0;
  long *local_d0;
  long lStack_c8;
  void *local_c0;
  void *local_b0;
  void *pvStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar10 = *(ulong *)(param_3 + 8);
  pbVar1 = *(byte **)(param_3 + 0x10);
  local_90 = 0;
  uStack_88 = 0;
  local_80 = (void *)0x0;
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
    uVar10 = (ulong)(*param_3 >> 1);
  }
  FUN_00414fb0(&local_90,pbVar1,pbVar1 + uVar10);
  auVar15 = FUN_008503fc(&local_90,0);
  uVar5 = FUN_0086c39c(auVar15._0_8_,auVar15._8_8_,1000,0);
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if (((DAT_00987da0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00987da0), iVar4 != 0)) {
    FUN_00705f00();
                    /* try { // try from 006f8bc8 to 007f8bd7 has its CatchHandler @ 006f9478 */
    if (DAT_009872fa != '\0') {
      DAT_009872fa = '\0';
      DAT_009872f8._0_1_ = (byte)DAT_009872f8 ^ 0xcb;
                    /* try { // try from 006f8bf0 to 007f8c2f has its CatchHandler @ 006f949c */
      DAT_009872f8._1_1_ = DAT_009872f8._1_1_ ^ 0x6b;
    }
    DAT_00987d98 = (char *)&DAT_009872f8;
    FUN_00850a04(&DAT_00987da0);
  }
  __src = DAT_00987d98;
  bVar2 = *param_3;
  __n = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    __n = *(size_t *)(param_3 + 8);
  }
  __n_00 = strlen(DAT_00987d98);
  uVar10 = __n + __n_00;
  if (0xffffffffffffffef < uVar10) {
    if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_168);
    }
    goto LAB_006f8fa0;
  }
  if (uVar10 < 0x17) {
    local_160 = 0;
    local_158 = (void *)0x0;
    local_168 = (ulong)(byte)(((uint)uVar10 & 0xff) << 1);
    pvVar12 = (void *)((ulong)&local_168 | 1);
  }
  else {
    local_158 = (void *)FUN_0086ab34((uVar10 | 0xf) + 1);
    local_168 = (uVar10 | 0xf) + 2;
                    /* try { // try from 006f8474 to 007f849f has its CatchHandler @ 006f9480 */
    local_160 = uVar10;
    pvVar12 = (void *)((ulong)&local_168 | 1);
    if ((local_168 & 1) != 0) {
      pvVar12 = local_158;
    }
  }
  if (__n != 0) {
    pbVar1 = param_3 + 1;
    if ((bVar2 & 1) != 0) {
      pbVar1 = *(byte **)(param_3 + 0x10);
    }
    memmove(pvVar12,pbVar1,__n);
  }
                    /* try { // try from 006f84a0 to 007f877f has its CatchHandler @ 006f743c */
  if (__n_00 != 0) {
    memmove((void *)((long)pvVar12 + __n),__src,__n_00);
  }
  *(undefined1 *)((long)((long)pvVar12 + __n) + __n_00) = 0;
  bVar2 = param_3[0x18];
  uVar10 = *(ulong *)(param_3 + 0x20);
  pbVar1 = *(byte **)(param_3 + 0x28);
  if ((bVar2 & 1) == 0) {
    pbVar1 = param_3 + 0x19;
    uVar10 = (ulong)(bVar2 >> 1);
  }
  puVar6 = (ulong *)FUN_0081b7f0(&local_168,pbVar1,uVar10);
  local_140 = (void *)puVar6[2];
  uStack_148 = puVar6[1];
  local_150 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  if (((DAT_00987db8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00987db8), iVar4 != 0)) {
    FUN_00705f90();
                    /* try { // try from 006f8c40 to 007f8c4b has its CatchHandler @ 006f954c */
    if (DAT_009872fe != '\0') {
                    /* try { // try from 006f8c50 to 007f8c53 has its CatchHandler @ 006f949c */
      DAT_009872fe = '\0';
      DAT_009872fc._0_1_ = (byte)DAT_009872fc ^ 0xcb;
      DAT_009872fc._1_1_ = DAT_009872fc._1_1_ ^ 0x6b;
    }
    DAT_00987db0 = &DAT_009872fc;
    FUN_00850a04(&DAT_00987db8);
  }
  puVar6 = (ulong *)FUN_00826470(&local_150,DAT_00987db0);
  local_120 = (void *)puVar6[2];
  uStack_128 = puVar6[1];
  local_130 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  FUN_008274b0(local_180,*(undefined4 *)(param_3 + 0x38));
  uVar10 = (ulong)(local_180[0] >> 1);
  pvVar12 = (void *)((ulong)local_180 | 1);
  if ((local_180[0] & 1) != 0) {
    uVar10 = local_178;
    pvVar12 = local_170;
  }
  puVar6 = (ulong *)FUN_0081b7f0(&local_130,pvVar12,uVar10);
  local_100 = (void *)puVar6[2];
  uStack_108 = puVar6[1];
  local_110 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  if (((DAT_00987dd0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00987dd0), iVar4 != 0)) {
    FUN_00706014();
    if (DAT_00987302 != '\0') {
      DAT_00987302 = '\0';
      DAT_00987300._0_1_ = (byte)DAT_00987300 ^ 0xcb;
      DAT_00987300._1_1_ = DAT_00987300._1_1_ ^ 0x6b;
    }
    DAT_00987dc8 = &DAT_00987300;
    FUN_00850a04(&DAT_00987dd0);
  }
  puVar7 = (undefined8 *)FUN_00826470(&local_110,DAT_00987dc8);
  local_e0 = (void *)puVar7[2];
  plStack_e8 = (long *)puVar7[1];
  local_f0 = (ulong *)*puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  FUN_0082756c(local_198,*(undefined8 *)(param_3 + 0x30));
  uVar10 = (ulong)(local_198[0] >> 1);
  pvVar12 = (void *)((ulong)local_198 | 1);
  if ((local_198[0] & 1) != 0) {
    uVar10 = local_190;
    pvVar12 = local_188;
  }
  puVar7 = (undefined8 *)FUN_0081b7f0(&local_f0,pvVar12,uVar10);
  local_c0 = (void *)puVar7[2];
  lStack_c8 = puVar7[1];
  local_d0 = (long *)*puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  if (((DAT_00987de8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00987de8), iVar4 != 0)) {
    FUN_00706098();
    if (DAT_00987306 != '\0') {
      DAT_00987306 = '\0';
      DAT_00987304._0_1_ = (byte)DAT_00987304 ^ 0xcb;
      DAT_00987304._1_1_ = DAT_00987304._1_1_ ^ 0x6b;
    }
    DAT_00987de0 = &DAT_00987304;
    FUN_00850a04(&DAT_00987de8);
  }
  puVar7 = (undefined8 *)FUN_00826470(&local_d0,DAT_00987de0);
  local_a0 = (void *)puVar7[2];
  pvStack_a8 = (void *)puVar7[1];
  local_b0 = (void *)*puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  FUN_0082728c(local_1b0,uVar5);
  uVar10 = (ulong)(local_1b0[0] >> 1);
  pvVar12 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    uVar10 = local_1a8;
    pvVar12 = local_1a0;
  }
  puVar6 = (ulong *)FUN_0081b7f0(&local_b0,pvVar12,uVar10);
  local_80 = (void *)puVar6[2];
  uStack_88 = puVar6[1];
  local_90 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  if ((local_1b0[0] & 1) != 0) {
    free(local_1a0);
  }
  if (((ulong)local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (((ulong)local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_198[0] & 1) != 0) {
    free(local_188);
  }
  if (((ulong)local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  if ((local_180[0] & 1) != 0) {
    free(local_170);
  }
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  if ((local_150 & 1) != 0) {
    free(local_140);
  }
  if ((local_168 & 1) != 0) {
    free(local_158);
  }
  puVar7 = (undefined8 *)FUN_0070611c(&DAT_00988260,&local_90);
  if (puVar7 == &DAT_00988268) {
LAB_006f8750:
    uVar10 = (ulong)(param_3[0x18] >> 1);
    if ((param_3[0x18] & 1) != 0) {
      uVar10 = *(ulong *)(param_3 + 0x20);
    }
    if (uVar10 == 0) {
      local_d0 = (long *)0x0;
      lStack_c8 = 0;
      local_c0 = (void *)0x0;
      uVar10 = (ulong)(*param_3 >> 1);
      pbVar1 = param_3 + 1;
      if ((*param_3 & 1) != 0) {
        uVar10 = *(ulong *)(param_3 + 8);
        pbVar1 = *(byte **)(param_3 + 0x10);
      }
      FUN_00414fb0(&local_d0,pbVar1,pbVar1 + uVar10);
      FUN_006f3808(&local_b0,&local_d0,0x2000000);
      if (((ulong)local_d0 & 1) != 0) {
        free(local_c0);
      }
    }
    else {
      FUN_006f0f04(&local_d0,param_3);
                    /* try { // try from 006f8780 to 007f8783 has its CatchHandler @ 006f9480 */
                    /* try { // try from 006f8784 to 007f8bc7 has its CatchHandler @ 006f743c */
      FUN_006f3be0(&local_b0,&local_d0,param_3 + 0x18,0x2000000);
      FUN_0081e158(local_d0);
    }
    if ((*(long *)(param_3 + 0x30) != 0) &&
       ((long)pvStack_a8 - (long)local_b0 != *(long *)(param_3 + 0x30))) {
LAB_006f8b5c:
      puVar7 = (undefined8 *)FUN_0086ac5c(0x10);
      uVar5 = FUN_00705dfc();
      FUN_008257ac(puVar7,uVar5);
      *puVar7 = &PTR_FUN_00878728;
      if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(puVar7,&PTR_PTR_008786e8,FUN_00850f64);
      }
      goto LAB_006f8fa0;
    }
    uVar10 = (ulong)(param_3[0x18] >> 1);
    if ((param_3[0x18] & 1) != 0) {
      uVar10 = *(ulong *)(param_3 + 0x20);
    }
    pvVar12 = local_b0;
    if (uVar10 != 0) {
      uVar10 = crc32(0,local_b0,(int)pvStack_a8 - (int)local_b0);
      pvVar12 = local_b0;
      if (uVar10 != *(uint *)(param_3 + 0x38)) goto LAB_006f8b5c;
    }
    pvStack_1b8 = local_a0;
    local_1c0 = pvStack_a8;
    pvStack_a8 = (void *)0x0;
    local_a0 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_1c8 = pvVar12;
    FUN_0070c6e0(&local_d0,&local_1c8);
    if (local_1c8 != (void *)0x0) {
      local_1c0 = local_1c8;
      free(local_1c8);
    }
    FUN_006b87b0(&local_f0,param_2,local_d0 + 2);
    plVar9 = plStack_e8;
    puVar6 = local_f0;
    local_f0 = (ulong *)0x0;
    plStack_e8 = (long *)0x0;
    plVar11 = (long *)local_d0[0xc];
    local_d0[0xc] = (long)plVar9;
    local_d0[0xb] = (long)puVar6;
    if ((plVar11 == (long *)0x0) ||
       (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar8 != 0)) {
      if (plStack_e8 != (long *)0x0) goto LAB_006f893c;
LAB_006f894c:
      pvVar12 = (void *)local_d0[5];
      if (pvVar12 != (void *)local_d0[6]) {
LAB_006f8964:
        FUN_006b87b0(&local_f0,param_2);
        plVar9 = plStack_e8;
        puVar6 = local_f0;
        local_f0 = (ulong *)0x0;
        plStack_e8 = (long *)0x0;
        plVar11 = (long *)local_d0[0xe];
        local_d0[0xe] = (long)plVar9;
        local_d0[0xd] = (long)puVar6;
        if ((plVar11 != (long *)0x0) &&
           (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar8 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_00825464(plVar11);
        }
        plVar9 = plStack_e8;
        if ((plStack_e8 != (long *)0x0) &&
           (lVar8 = FUN_0086d350(0xffffffffffffffff,plStack_e8 + 1), lVar8 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_00825464(plVar9);
        }
        pvVar12 = (void *)local_d0[5];
      }
    }
    else {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      FUN_00825464(plVar11);
      if (plStack_e8 == (long *)0x0) goto LAB_006f894c;
LAB_006f893c:
      plVar9 = plStack_e8;
      lVar8 = FUN_0086d350(0xffffffffffffffff,plStack_e8 + 1);
      if (lVar8 != 0) goto LAB_006f894c;
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_00825464(plVar9);
      pvVar12 = (void *)local_d0[5];
      if (pvVar12 != (void *)local_d0[6]) goto LAB_006f8964;
    }
    lVar8 = *local_d0;
    __ptr_00 = (void *)local_d0[2];
    lVar13 = local_d0[4];
    lVar14 = local_d0[7];
    local_d0[2] = 0;
    local_d0[3] = 0;
    local_d0[4] = 0;
    __ptr = pvVar12;
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
      __ptr = (void *)local_d0[5];
    }
    local_d0[5] = 0;
    local_d0[6] = 0;
    local_d0[7] = 0;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    FUN_006ba5ec(local_d0,(long)pvVar12 + (long)__ptr_00 + (lVar8 - (lVar13 + lVar14)) + 0x400);
    local_f0 = &local_90;
    lVar13 = FUN_00706508(&DAT_00988260,&local_90,&DAT_0017b004,&local_f0,&local_110);
    lVar8 = lStack_c8;
    plVar9 = local_d0;
    if (lStack_c8 != 0) {
      FUN_0086d320(1,lStack_c8 + 0x10);
    }
    lVar14 = *(long *)(lVar13 + 0x40);
    *(long *)(lVar13 + 0x40) = lVar8;
    *(long **)(lVar13 + 0x38) = plVar9;
    if (lVar14 != 0) {
      FUN_00825464();
      plVar9 = local_d0;
      lVar8 = lStack_c8;
    }
    param_1[1] = lVar8;
    *param_1 = (long)plVar9;
    if (local_b0 != (void *)0x0) {
      pvStack_a8 = local_b0;
      free(local_b0);
    }
  }
  else {
    lVar8 = puVar7[8];
    *param_1 = 0;
    param_1[1] = 0;
    if (lVar8 == 0) goto LAB_006f8750;
    plVar9 = (long *)FUN_008254bc();
    param_1[1] = (long)plVar9;
    if (plVar9 == (long *)0x0) goto LAB_006f8750;
    lVar8 = puVar7[7];
    *param_1 = lVar8;
    if (lVar8 == 0) {
      lVar8 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1);
      if (lVar8 == 0) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_00825464(plVar9);
      }
      goto LAB_006f8750;
    }
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
LAB_006f8fa0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f8fa4 | FUN_006f8fa4 */

undefined * FUN_006f8fa4(void)

{
  int iVar1;
  
  if (((DAT_00987e18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987e18), iVar1 != 0)) {
    FUN_00706768();
    FUN_00706910(&DAT_00988249);
    DAT_00987e10 = &DAT_00988249;
    FUN_00850a04(&DAT_00987e18);
    return DAT_00987e10;
  }
  return DAT_00987e10;
}


/* ELF VA 0x005f9040 | FUN_006f9040 */

undefined4 * FUN_006f9040(void)

{
  int iVar1;
  
  if (((DAT_00987e78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987e78), iVar1 != 0)) {
    FUN_0070718c();
    if (DAT_0098730c._3_1_ != '\0') {
      DAT_0098730c._3_1_ = '\0';
      DAT_0098730c._0_1_ = (byte)DAT_0098730c ^ 0x73;
      DAT_0098730c._1_1_ = DAT_0098730c._1_1_ ^ 0xa9;
      DAT_0098730c._2_1_ = DAT_0098730c._2_1_ ^ 0xd5;
    }
    DAT_00987e70 = &DAT_0098730c;
    FUN_00850a04(&DAT_00987e78);
    return DAT_00987e70;
  }
  return DAT_00987e70;
}


/* ELF VA 0x005f90f0 | FUN_006f90f0 */

void FUN_006f90f0(byte *param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x20) = __ptr;
    free(__ptr);
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x005f9140 | FUN_006f9140 */

undefined4 * FUN_006f9140(void)

{
  int iVar1;
  
  if (((DAT_00987e90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987e90), iVar1 != 0)) {
    FUN_0070721c();
    if (DAT_00987310._3_1_ != '\0') {
      DAT_00987310._3_1_ = '\0';
      DAT_00987310._0_1_ = (byte)DAT_00987310 ^ 0x97;
      DAT_00987310._1_1_ = DAT_00987310._1_1_ ^ 0x15;
      DAT_00987310._2_1_ = DAT_00987310._2_1_ ^ 0xe9;
    }
    DAT_00987e88 = &DAT_00987310;
    FUN_00850a04(&DAT_00987e90);
    return DAT_00987e88;
  }
  return DAT_00987e88;
}


/* ELF VA 0x005f91ec | FUN_006f91ec */

void FUN_006f91ec(long param_1)

{
  FUN_006c7610(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20));
  FUN_003234a8(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005f9224 | FUN_006f9224 */

void FUN_006f9224(void)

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
  uStack_48 = 0xdc4d003270a3028b;
  local_50 = 0xca104a287dbf028a;
  uStack_38 = 0x4f002d7eb50284;
  uStack_40 = 0x964c482269a4029a;
  local_31 = 0xcb;
  uStack_30 = 0x3f492469b01d8c;
  if (((DAT_00987400 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987400), iVar2 != 0)) {
    FUN_00666bec(&DAT_00988650,&local_50);
    __cxa_atexit(FUN_00666d34,&DAT_00988650,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987400);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006f9304 to 007f9313 has its CatchHandler @ 006f743c */
  __stack_chk_fail();
}


/* ELF VA 0x005f9308 | FUN_006f9308 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f9308(void)

{
  int iVar1;
  
                    /* try { // try from 006f9314 to 007f9327 has its CatchHandler @ 006f95b8 */
                    /* try { // try from 006f9338 to 007f9347 has its CatchHandler @ 006f95b4 */
  if (((DAT_00987418 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987418), iVar1 != 0)) {
                    /* try { // try from 006f935c to 007f9373 has its CatchHandler @ 006f95bc */
    uRam00000000009881a8 = 0x107fd1909190e3f;
    _DAT_009881a0 = 0x32d769f30f19293f;
    __cxa_atexit(FUN_006f93f0,&DAT_009881a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987418);
    return;
  }
                    /* try { // try from 006f9328 to 007f9337 has its CatchHandler @ 006f743c */
  return;
}


/* ELF VA 0x005f9384 | FUN_006f9384 */

void FUN_006f9384(ulong *param_1)

{
                    /* try { // try from 006f9388 to 007f938f has its CatchHandler @ 006f952c */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* try { // try from 006f9390 to 007f939b has its CatchHandler @ 006f743c */
                    /* try { // try from 006f939c to 007f93af has its CatchHandler @ 006f94d4 */
                    /* try { // try from 006f93b0 to 007f93bf has its CatchHandler @ 006f743c */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 006f93c0 to 007f93cf has its CatchHandler @ 006f94a0 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x23;
                    /* try { // try from 006f93d0 to 007f940f has its CatchHandler @ 006f743c */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xdd;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 7;
    *param_1 = *param_1 ^ 0x8707dd23b1c9b5ef;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb1c9b5ef;
  }
  return;
}


/* ELF VA 0x005f93f0 | FUN_006f93f0 */

void FUN_006f93f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005f9400 | FUN_006f9400 */

void FUN_006f9400(void)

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
  
                    /* try { // try from 006f9410 to 007f9417 has its CatchHandler @ 006f9470 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006f942c to 007f942f has its CatchHandler @ 006f946c */
                    /* catch() { ... } // from try @ 006f8eb0 with catch @ 006f9430
                       try { // try from 006f9430 to 007f964b has its CatchHandler @ 006f743c */
                    /* catch() { ... } // from try @ 006f8e9c with catch @ 006f9434 */
  uStack_58 = 0x23f59b9df55630b6;
  local_60 = 0x4605999dc55791d7;
  uStack_48 = 0xd365f5fea73961dc;
  uStack_50 = 0x2365f5cfa63761dd;
  uStack_38 = 0x9df5560fb7;
                    /* catch() { ... } // from try @ 006f8e00 with catch @ 006f9438 */
  local_40 = 0x4005919dc9570eb7;
  uStack_33 = 0x41059b;
  uStack_30 = 0x4dcf570bb7;
                    /* catch() { ... } // from try @ 006f8e84 with catch @ 006f9448 */
                    /* catch() { ... } // from try @ 006f8dec with catch @ 006f944c */
  uStack_78 = 0x4e05a99ccc570fb7;
  local_80 = 0x4105999dcf5730b6;
  uStack_68 = 0x236ff5f6a70c60e6;
  uStack_70 = 0x2254f46df85601b7;
                    /* catch() { ... } // from try @ 006f8474 with catch @ 006f9480
                       catch() { ... } // from try @ 006f8780 with catch @ 006f9480 */
  if (((DAT_00987430 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987430), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006f7de8 with catch @ 006f9490 */
                    /* catch() { ... } // from try @ 006f8328 with catch @ 006f9498 */
    FUN_006f94f4(&DAT_00988cf0,&local_80);
                    /* catch() { ... } // from try @ 006f8bf0 with catch @ 006f949c
                       catch() { ... } // from try @ 006f8c50 with catch @ 006f949c */
                    /* catch() { ... } // from try @ 006f93c0 with catch @ 006f94a0 */
    __cxa_atexit(FUN_006f97ac,&DAT_00988cf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987430);
                    /* catch() { ... } // from try @ 006f76bc with catch @ 006f94c4 */
  }
                    /* catch() { ... } // from try @ 006f8dd4 with catch @ 006f9464 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 006f7ae8 with catch @ 006f9468 */
                    /* catch() { ... } // from try @ 006f942c with catch @ 006f946c */
                    /* catch() { ... } // from try @ 006f9410 with catch @ 006f9470 */
                    /* catch() { ... } // from try @ 006f7b40 with catch @ 006f9474 */
                    /* catch() { ... } // from try @ 006f8bc8 with catch @ 006f9478
                       catch() { ... } // from try @ 006f8f2c with catch @ 006f9478 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005f94f4 | FUN_006f94f4 */

void FUN_006f94f4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 006f760c with catch @ 006f94f8 */
  param_1[0x55] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 006f7fac with catch @ 006f9508 */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 006f8050 with catch @ 006f9510 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 006f9388 with catch @ 006f952c */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 006f7d84 with catch @ 006f9530 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 006f79ec with catch @ 006f9548 */
                    /* catch() { ... } // from try @ 006f8c40 with catch @ 006f954c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 006f7a38 with catch @ 006f9580
                       catch() { ... } // from try @ 006f7bc0 with catch @ 006f9580 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 006f78ec with catch @ 006f959c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 006f9338 with catch @ 006f95b4 */
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 006f9314 with catch @ 006f95b8 */
                    /* catch() { ... } // from try @ 006f935c with catch @ 006f95bc */
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 006f92f4 with catch @ 006f95c4 */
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
                    /* catch() { ... } // from try @ 006f9698 with catch @ 006f964c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 006f9694 to 007f9697 has its CatchHandler @ 006f9748 */
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 006f9698 to 007f975f has its CatchHandler @ 006f964c */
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
                    /* catch() { ... } // from try @ 006f9694 with catch @ 006f9748 */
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
  return;
}


/* ELF VA 0x005f97ac | FUN_006f97ac */

void FUN_006f97ac(undefined8 *param_1)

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


/* ELF VA 0x005f97c8 | FUN_006f97c8 */

void FUN_006f97c8(void)

{
  int iVar1;
  
                    /* try { // try from 006f97dc to 007f97e7 has its CatchHandler @ 006f9b9c */
  if (((DAT_00987448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987448), iVar1 != 0)) {
    DAT_00988128 = 0xe2875a6314fb3c37;
    DAT_00988130 = 0x1c9343f;
    __cxa_atexit(FUN_006f98a4,&DAT_00988128,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987448);
    return;
  }
                    /* try { // try from 006f97e8 to 007f97f3 has its CatchHandler @ 006f9b98 */
  return;
}


/* ELF VA 0x005f9850 | FUN_006f9850 */

void FUN_006f9850(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xc9;
    *param_1 = *param_1 ^ 0xd5b16f5727c90d07;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x005f98a4 | FUN_006f98a4 */

void FUN_006f98a4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005f98b4 | FUN_006f98b4 */

void FUN_006f98b4(void)

{
  int iVar1;
  
  if (((DAT_00987460 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987460), iVar1 != 0)) {
    DAT_00987314 = 0x5ecd21b9;
    DAT_00987318 = 0x177;
    __cxa_atexit(FUN_005772bc,&DAT_00987314,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987460);
    return;
  }
  return;
}


/* ELF VA 0x005f993c | FUN_006f993c */

void FUN_006f993c(void)

{
  int iVar1;
  
  if (((DAT_00987478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987478), iVar1 != 0)) {
    DAT_0098731c = 0x4dd037b9;
    DAT_00987320 = 0x177;
    __cxa_atexit(FUN_005772bc,&DAT_0098731c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987478);
    return;
  }
  return;
}


/* ELF VA 0x005f99c4 | FUN_006f99c4 */

void FUN_006f99c4(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  uint uVar4;
  void *__s1;
  void *__s2;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  
  plVar10 = (long *)*param_2;
  if ((plVar10 == param_2 + 1) || (plVar12 = *(long **)(param_1 + 8), plVar12 == (long *)0x0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006f97e8 with catch @ 006f9b98
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006f97dc with catch @ 006f9b9c
                        */
    return;
  }
  puVar1 = (undefined8 *)(param_1 + 0x20);
joined_r0x006f9a04:
  if (plVar12 != (long *)0x0) {
    __s1 = (void *)((long)plVar10 + 0x21);
    uVar2 = (ulong)(*(byte *)(plVar10 + 4) >> 1);
    if ((*(byte *)(plVar10 + 4) & 1) != 0) {
      __s1 = (void *)plVar10[6];
      uVar2 = plVar10[5];
    }
    do {
      uVar3 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
      __s2 = (void *)((long)plVar12 + 0x21);
      if ((*(byte *)(plVar12 + 4) & 1) != 0) {
        uVar3 = plVar12[5];
        __s2 = (void *)plVar12[6];
      }
      __n = uVar3;
      if (uVar2 <= uVar3) {
        __n = uVar2;
      }
      iVar6 = memcmp(__s1,__s2,__n);
      bVar5 = uVar2 < uVar3;
      if (iVar6 != 0) {
        bVar5 = iVar6 < 0;
      }
      if (!bVar5) {
        iVar6 = memcmp(__s2,__s1,__n);
        bVar5 = uVar3 < uVar2;
        if (iVar6 != 0) {
          bVar5 = iVar6 < 0;
        }
        if (!bVar5) {
          uVar4 = *(uint *)(plVar10 + 7);
          if (uVar4 != 0xffffffff) {
            puVar7 = (undefined8 *)*puVar1;
            puVar8 = puVar1;
            puVar9 = puVar1;
            if ((undefined8 *)*puVar1 == (undefined8 *)0x0) goto LAB_006f9b00;
            goto LAB_006f9adc;
          }
          break;
        }
        plVar12 = plVar12 + 1;
      }
      plVar12 = (long *)*plVar12;
    } while (plVar12 != (long *)0x0);
  }
  goto LAB_006f9b48;
  while (puVar7 = (undefined8 *)*puVar8, puVar9 = puVar8, (undefined8 *)*puVar8 != (undefined8 *)0x0
        ) {
LAB_006f9adc:
    puVar8 = puVar7;
    if (*(uint *)((long)puVar8 + 0x1c) <= uVar4) {
      if (uVar4 <= *(uint *)((long)puVar8 + 0x1c)) goto LAB_006f9b48;
      puVar7 = (undefined8 *)puVar8[1];
      if ((undefined8 *)puVar8[1] == (undefined8 *)0x0) {
        puVar9 = puVar8 + 1;
        break;
      }
      goto LAB_006f9adc;
    }
  }
LAB_006f9b00:
  puVar7 = (undefined8 *)FUN_0086ab34(0x20);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = puVar8;
  *puVar9 = puVar7;
  plVar12 = *(long **)(param_1 + 0x18);
  *(uint *)((long)puVar7 + 0x1c) = uVar4;
  if (*plVar12 != 0) {
    *(long *)(param_1 + 0x18) = *plVar12;
    puVar7 = (undefined8 *)*puVar9;
  }
  FUN_003232f4(*(undefined8 *)(param_1 + 0x20),puVar7);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
LAB_006f9b48:
  plVar12 = (long *)plVar10[1];
  plVar11 = plVar10;
  if ((long *)plVar10[1] == (long *)0x0) {
    do {
      plVar10 = (long *)plVar11[2];
      bVar5 = (long *)*plVar10 != plVar11;
      plVar11 = plVar10;
    } while (bVar5);
  }
  else {
    do {
      plVar10 = plVar12;
      plVar12 = (long *)*plVar10;
    } while ((long *)*plVar10 != (long *)0x0);
  }
  if (plVar10 == param_2 + 1) {
    return;
  }
  plVar12 = *(long **)(param_1 + 8);
  goto joined_r0x006f9a04;
}


/* ELF VA 0x005f9bac | FUN_006f9bac */

/* WARNING: Type propagation algorithm not settling */

void FUN_006f9bac(undefined8 param_1,long param_2,uint param_3)

{
  char *pcVar1;
  long lVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong local_320;
  undefined8 uStack_318;
  void *local_310;
  byte local_300 [8];
  ulong local_2f8;
  void *local_2f0;
  ulong local_2e8;
  undefined8 uStack_2e0;
  void *local_2d8;
  ulong local_2d0;
  ulong local_2c8;
  ulong local_2c0;
  char *local_2b8;
  undefined1 uStack_2a9;
  byte *local_2a8;
  undefined **local_2a0 [2];
  undefined **local_290 [8];
  byte local_250;
  void *local_240;
  undefined **appuStack_228 [19];
  undefined **local_190 [2];
  undefined **local_180 [8];
  byte local_140;
  void *local_130;
  undefined **appuStack_118 [19];
  long local_80;
  
  lVar2 = tpidr_el0;
  local_80 = *(long *)(lVar2 + 0x28);
  FUN_00414664(local_190,param_1,8);
  local_2c0 = 0;
  local_2c8 = 0;
  local_2b8 = (char *)0x0;
  do {
    FUN_00829664(local_2a0,(undefined *)((long)local_190 + (long)local_190[0][-3]));
    plVar4 = (long *)FUN_0084610c(local_2a0,&DAT_00995108);
    uVar3 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
    FUN_00845f84(local_2a0);
    plVar4 = (long *)FUN_003b5840(local_190,&local_2c8,uVar3);
    if ((*(byte *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x20) & 5) != 0) {
      if ((local_2c8 & 1) != 0) {
        free(local_2b8);
      }
      appuStack_118[0] = &PTR_FUN_00879b50;
      local_180[0] = &PTR_FUN_008798b8;
      local_190[0] = &PTR_FUN_00879b28;
      if ((local_140 & 1) != 0) {
        free(local_130);
      }
      FUN_008298e4(local_180);
      FUN_00829bcc(local_190,&PTR_PTR_00879b68);
                    /* try { // try from 006fa198 to 007fa1a7 has its CatchHandler @ 006fa464 */
      thunk_FUN_00829674(appuStack_118);
      if (*(long *)(lVar2 + 0x28) == local_80) {
                    /* try { // try from 006fa1b0 to 007fa1b7 has its CatchHandler @ 006fa44c */
                    /* try { // try from 006fa1d4 to 007fa1db has its CatchHandler @ 006fa41c */
        return;
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006fa278 to 007fa2af has its CatchHandler @ 006fa2b0 */
      __stack_chk_fail();
    }
    lVar5 = FUN_00825c04(&local_2c8,0x23,0);
    if (lVar5 == -1) {
      uVar6 = local_2c8 >> 1 & 0x7f;
      if ((local_2c8 & 1) != 0) {
        uVar6 = local_2c0;
      }
    }
    else {
      uVar6 = FUN_00825c04(&local_2c8,0x23,0);
    }
    FUN_00826660(&local_2c8,uVar6,0);
    pcVar1 = (char *)((ulong)&local_2c8 | 1);
    uVar6 = local_2c8 >> 1 & 0x7f;
    if ((local_2c8 & 1) != 0) {
      pcVar1 = local_2b8;
      uVar6 = local_2c0;
    }
    if (uVar6 != 0) {
      pcVar8 = pcVar1;
      if (7 < uVar6) {
        if (uVar6 < 0x10) {
          uVar7 = 0;
        }
        else {
          uVar7 = uVar6 & 0xfffffffffffffff0;
          pcVar8 = pcVar1 + 7;
          uVar9 = uVar7;
          do {
            uVar12 = *(undefined8 *)(pcVar8 + 1);
            uVar11 = *(undefined8 *)(pcVar8 + -7);
                    /* try { // try from 006f9e68 to 007f9e6b has its CatchHandler @ 006f9f18 */
            if ((char)uVar11 == ',') {
                    /* try { // try from 006f9e6c to 007f9f2f has its CatchHandler @ 006f9e20 */
              pcVar8[-7] = ' ';
            }
            if ((char)((ulong)uVar11 >> 8) == ',') {
              pcVar8[-6] = ' ';
            }
                    /* catch() { ... } // from try @ 006f9e68 with catch @ 006f9f18 */
            if ((char)((ulong)uVar11 >> 0x10) == ',') {
              pcVar8[-5] = ' ';
            }
            if ((char)((ulong)uVar11 >> 0x18) == ',') {
              pcVar8[-4] = ' ';
            }
            if ((char)((ulong)uVar11 >> 0x20) == ',') {
              pcVar8[-3] = ' ';
            }
            if ((char)((ulong)uVar11 >> 0x28) == ',') {
              pcVar8[-2] = ' ';
            }
            if ((char)((ulong)uVar11 >> 0x30) == ',') {
              pcVar8[-1] = ' ';
            }
            if ((char)((ulong)uVar11 >> 0x38) == ',') {
              *pcVar8 = ' ';
            }
            if ((char)uVar12 == ',') {
              pcVar8[1] = ' ';
            }
            if ((char)((ulong)uVar12 >> 8) == ',') {
              pcVar8[2] = ' ';
            }
            if ((char)((ulong)uVar12 >> 0x10) == ',') {
              pcVar8[3] = ' ';
            }
            if ((char)((ulong)uVar12 >> 0x18) == ',') {
              pcVar8[4] = ' ';
            }
            if ((char)((ulong)uVar12 >> 0x20) == ',') {
              pcVar8[5] = ' ';
            }
            if ((char)((ulong)uVar12 >> 0x28) == ',') {
              pcVar8[6] = ' ';
            }
            if ((char)((ulong)uVar12 >> 0x30) == ',') {
              pcVar8[7] = ' ';
            }
            if ((char)((ulong)uVar12 >> 0x38) == ',') {
              pcVar8[8] = ' ';
            }
            uVar9 = uVar9 - 0x10;
            pcVar8 = pcVar8 + 0x10;
          } while (uVar9 != 0);
          if (uVar6 == uVar7) goto LAB_006f9fac;
          if (((uint)uVar6 >> 3 & 1) == 0) {
            pcVar8 = pcVar1 + uVar7;
            goto LAB_006fa110;
          }
        }
        uVar9 = uVar6 & 0xfffffffffffffff8;
        pcVar8 = pcVar1 + uVar9;
        lVar5 = uVar7 - uVar9;
        pcVar10 = pcVar1 + uVar7 + 3;
        do {
          uVar11 = *(undefined8 *)(pcVar10 + -3);
          if ((char)uVar11 == ',') {
            pcVar10[-3] = ' ';
          }
          if ((char)((ulong)uVar11 >> 8) == ',') {
            pcVar10[-2] = ' ';
          }
          if ((char)((ulong)uVar11 >> 0x10) == ',') {
            pcVar10[-1] = ' ';
          }
          if ((char)((ulong)uVar11 >> 0x18) == ',') {
            *pcVar10 = ' ';
          }
          if ((char)((ulong)uVar11 >> 0x20) == ',') {
            pcVar10[1] = ' ';
          }
          if ((char)((ulong)uVar11 >> 0x28) == ',') {
            pcVar10[2] = ' ';
          }
          if ((char)((ulong)uVar11 >> 0x30) == ',') {
            pcVar10[3] = ' ';
          }
          if ((char)((ulong)uVar11 >> 0x38) == ',') {
            pcVar10[4] = ' ';
          }
          lVar5 = lVar5 + 8;
          pcVar10 = pcVar10 + 8;
        } while (lVar5 != 0);
        if (uVar6 == uVar9) goto LAB_006f9fac;
      }
LAB_006fa110:
      do {
        if (*pcVar8 == ',') {
          *pcVar8 = ' ';
        }
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 != pcVar1 + uVar6);
    }
LAB_006f9fac:
    FUN_00414664(local_2a0,&local_2c8,8);
    local_2e8 = 0;
    uStack_2e0 = 0;
    local_2d8 = (void *)0x0;
    uVar11 = thunk_FUN_0082a0b4(local_2a0,&local_2d0);
    plVar4 = (long *)FUN_005c03dc(uVar11,&local_2e8);
    if (((*(byte *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x20) & 5) == 0) &&
       (local_2d0 <= param_3)) {
      if ((local_2e8 & 1) == 0) {
        uStack_318 = uStack_2e0;
        local_320 = local_2e8;
        local_310 = local_2d8;
      }
      else {
                    /* try { // try from 006fa020 to 007fa197 has its CatchHandler @ 006fa020
                       catch() { ... } // from try @ 006fa020 with catch @ 006fa020
                       catch() { ... } // from try @ 006fa2b0 with catch @ 006fa020 */
        FUN_002f188c(&local_320,local_2d8,uStack_2e0);
      }
      FUN_007274b0(local_300,&local_320,0);
      if ((local_320 & 1) != 0) {
        free(local_310);
      }
      uVar6 = (ulong)(local_300[0] >> 1);
      if ((local_300[0] & 1) != 0) {
        uVar6 = local_2f8;
      }
      if (uVar6 != 0) {
        lVar5 = FUN_006faa2c(param_2,local_300);
        uVar6 = local_2d0;
        if (param_2 + 8 == lVar5) {
          local_2a8 = local_300;
          lVar5 = FUN_006fab54(param_2,local_300,&DAT_0017b004,&local_2a8,&uStack_2a9);
          *(int *)(lVar5 + 0x38) = (int)uVar6;
        }
        else if (local_2d0 != *(uint *)(lVar5 + 0x38)) {
          *(undefined4 *)(lVar5 + 0x38) = 0xffffffff;
        }
      }
      if ((local_300[0] & 1) != 0) {
        free(local_2f0);
      }
    }
    if ((local_2e8 & 1) != 0) {
      free(local_2d8);
    }
    appuStack_228[0] = &PTR_FUN_00879b50;
    local_2a0[0] = &PTR_FUN_00879b28;
    local_290[0] = &PTR_FUN_008798b8;
    if ((local_250 & 1) != 0) {
      free(local_240);
    }
    FUN_008298e4(local_290);
    FUN_00829bcc(local_2a0,&PTR_PTR_00879b68);
    thunk_FUN_00829674(appuStack_228);
  } while( true );
}


/* ELF VA 0x005fa27c | FUN_006fa27c */

undefined * FUN_006fa27c(void)

{
  int iVar1;
  
  if (((DAT_00987488 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987488), iVar1 != 0)) {
    FUN_006fa450();
    FUN_006fa668(&DAT_00988333);
    DAT_00987480 = &DAT_00988333;
    FUN_00850a04(&DAT_00987488);
    return DAT_00987480;
  }
                    /* catch() { ... } // from try @ 006fa278 with catch @ 006fa2b0
                       try { // try from 006fa2b0 to 007fa48b has its CatchHandler @ 006fa020 */
  return DAT_00987480;
}


/* ELF VA 0x005fa318 | FUN_006fa318 */

undefined * FUN_006fa318(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006fa264 with catch @ 006fa320 */
  if (((DAT_009874a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009874a0), iVar1 != 0)) {
    FUN_006fa6b0();
                    /* catch() { ... } // from try @ 006fa230 with catch @ 006fa368 */
    FUN_006fa8e8(&DAT_00988566);
    DAT_00987498 = &DAT_00988566;
    FUN_00850a04(&DAT_009874a0);
                    /* catch() { ... } // from try @ 006fa220 with catch @ 006fa38c */
    return DAT_00987498;
  }
                    /* catch() { ... } // from try @ 006fa258 with catch @ 006fa344 */
  return DAT_00987498;
}


/* ELF VA 0x005fa3b4 | FUN_006fa3b4 */

undefined * FUN_006fa3b4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006fa1dc with catch @ 006fa3f8 */
  if (((DAT_009874b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009874b8), iVar1 != 0)) {
    FUN_006fa948();
    FUN_006fa668(&DAT_00988356);
    DAT_009874b0 = &DAT_00988356;
                    /* catch() { ... } // from try @ 006fa1d4 with catch @ 006fa41c */
    FUN_00850a04(&DAT_009874b8);
    return DAT_009874b0;
  }
                    /* catch() { ... } // from try @ 006fa1f4 with catch @ 006fa3d4 */
  return DAT_009874b0;
}


/* ELF VA 0x005fa450 | FUN_006fa450 */

void FUN_006fa450(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 006fa198 with catch @ 006fa464 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa7bdbfaf7153051b;
  local_50 = 0xff4cbbaf74533e1a;
  uStack_38 = 0x3ec723c61f3d6f43;
  uStack_40 = 0xa611d2c41f3d6f7a;
  local_30 = 0xbf9b;
                    /* catch() { ... } // from try @ 006fa4d4 with catch @ 006fa48c */
  if (((DAT_00987490 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987490), iVar2 != 0)) {
                    /* try { // try from 006fa4cc to 007fa4d3 has its CatchHandler @ 006fa520 */
                    /* try { // try from 006fa4d4 to 007fa53b has its CatchHandler @ 006fa48c */
    FUN_006fa534(&DAT_00988333,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_00988333,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987490);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fa534 | FUN_006fa534 */

void FUN_006fa534(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 006fa584 with catch @ 006fa53c */
  param_1[0x22] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 006fa57c to 007fa583 has its CatchHandler @ 006fa5d8 */
  param_1[7] = param_2[7];
                    /* try { // try from 006fa584 to 007fa5f3 has its CatchHandler @ 006fa53c */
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
                    /* catch() { ... } // from try @ 006fa57c with catch @ 006fa5d8 */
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


/* ELF VA 0x005fa654 | FUN_006fa654 */

void FUN_006fa654(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005fa668 | FUN_006fa668 */

void FUN_006fa668(ulong *param_1)

{
                    /* try { // try from 006fa66c to 007fa677 has its CatchHandler @ 006fa698 */
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fa66c with catch @ 006fa698
                        */
                    /* try { // try from 006fa69c to 007fa7a3 has its CatchHandler @ 006fa69c
                       catch() { ... } // from try @ 006fa69c with catch @ 006fa69c
                       catch() { ... } // from try @ 006faf88 with catch @ 006fa69c */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xcb;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xbf;
    param_1[1] = param_1[1] ^ 0x779d037fcf83bfcb;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
    param_1[3] = param_1[3] ^ 0x779d037fcf83bfcb;
    param_1[2] = param_1[2] ^ 0x779d037fcf83bfcb;
  }
  return;
}


/* ELF VA 0x005fa6b0 | FUN_006fa6b0 */

void FUN_006fa6b0(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xe64cb7af79530a1b;
  local_50 = 0xf74cb1af7153001b;
  uStack_38 = 0xd3c41f336f49;
  uStack_40 = 0xa62dd3c51fa3021b;
  local_32 = 0xa723;
  uStack_30 = 0x32f86d99f78;
  if (((DAT_009874a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009874a8), iVar2 != 0)) {
    FUN_006fa794(&DAT_00988566,&local_50);
    __cxa_atexit(FUN_006fa8d4,&DAT_00988566,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009874a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fa794 | FUN_006fa794 */

void FUN_006fa794(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
                    /* try { // try from 006fa7a4 to 007fa7d7 has its CatchHandler @ 006fb01c */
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
                    /* try { // try from 006fa810 to 007fa84f has its CatchHandler @ 006fb018 */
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
                    /* try { // try from 006fa878 to 007fa883 has its CatchHandler @ 006fb01c */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 006fa8c4 to 007fa8cf has its CatchHandler @ 006fafd4 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x005fa8d4 | FUN_006fa8d4 */

void FUN_006fa8d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005fa8e8 | FUN_006fa8e8 */

void FUN_006fa8e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x7f;
                    /* try { // try from 006fa930 to 007fa94f has its CatchHandler @ 006fafd8 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 3;
    param_1[1] = param_1[1] ^ 0x779d037fcf83bfcb;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
    param_1[3] = param_1[3] ^ 0x779d037fcf83bfcb;
    param_1[2] = param_1[2] ^ 0x779d037fcf83bfcb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xcf83bfcb;
  }
  return;
}


/* ELF VA 0x005fa948 | FUN_006fa948 */

void FUN_006fa948(void)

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
                    /* try { // try from 006fa960 to 007fa973 has its CatchHandler @ 006fafd0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa727d35f7f53051b;
  local_50 = 0xc64dbbaf4752011b;
  uStack_38 = 0x3ec723cf1f306f75;
  uStack_40 = 0xa726d3cf1f016e7b;
  local_30 = 0xbf9b;
  if (((DAT_009874c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009874c0), iVar2 != 0)) {
    FUN_006fa534(&DAT_00988356,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_00988356,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009874c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005faa2c | FUN_006faa2c */

long * FUN_006faa2c(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_006faab8;
LAB_006faa8c:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006faaa4;
LAB_006faad0:
        if (uVar10 < uVar2) goto LAB_006faa70;
LAB_006faadc:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006faae8;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_006faa8c;
LAB_006faab8:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006faad0;
LAB_006faaa4:
      if (-1 < iVar5) goto LAB_006faadc;
LAB_006faa70:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006faae8:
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


/* ELF VA 0x005fab54 | FUN_006fab54 */

long * FUN_006fab54(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
                    /* try { // try from 006fabe4 to 007fabeb has its CatchHandler @ 006fb008 */
        if ((*(byte *)(plVar13 + 4) & 1) != 0) {
          __s2 = (void *)plVar13[6];
          uVar3 = plVar13[5];
        }
        __n = uVar3;
                    /* try { // try from 006fabf0 to 007fabfb has its CatchHandler @ 006faff8 */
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
          goto joined_r0x006facfc;
        }
        plVar9 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar14 = plVar13 + 1;
          goto LAB_006fac54;
        }
      }
      plVar9 = (long *)*plVar13;
      plVar14 = plVar13;
    } while ((long *)*plVar13 != (long *)0x0);
  }
LAB_006fac54:
  plVar9 = (long *)FUN_0086ab34(0x40);
  pbVar10 = (byte *)*param_4;
  if ((*pbVar10 & 1) == 0) {
                    /* try { // try from 006fac78 to 007fac7f has its CatchHandler @ 006fafc8 */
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
                    /* try { // try from 006facac to 007faccb has its CatchHandler @ 006fafcc */
  plVar13 = plVar9;
  if (*plVar11 != 0) {
    *param_1 = *plVar11;
    plVar13 = (long *)*plVar14;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar13);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar12 = *(long *)(lVar12 + 0x28);
joined_r0x006facfc:
  if (lVar12 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x005fad50 | FUN_006fad50 */

void FUN_006fad50(undefined8 *param_1)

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


/* ELF VA 0x005fadac | FUN_006fadac */

void FUN_006fadac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2c0fd8fcf61f0caf;
  local_40 = 0x3a5292e6fb030cae;
  local_30 = 0x490e90ecef180cbe;
  if (((DAT_009874d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009874d8), iVar2 != 0)) {
    FUN_006fae8c(&DAT_00988290,&local_40);
    __cxa_atexit(FUN_006faf5c,&DAT_00988290,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009874d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fae8c | FUN_006fae8c */

void FUN_006fae8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 006faebc to 007faec3 has its CatchHandler @ 006fafec */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 006faec8 to 007faed3 has its CatchHandler @ 006fafdc */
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
                    /* try { // try from 006faf44 to 007faf4b has its CatchHandler @ 006fafb4 */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 006faf4c to 007faf53 has its CatchHandler @ 006fafa4 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x005faf5c | FUN_006faf5c */

void FUN_006faf5c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005faf6c | FUN_006faf6c */

void FUN_006faf6c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
                    /* try { // try from 006faf78 to 007faf7f has its CatchHandler @ 006fafa0 */
                    /* try { // try from 006faf80 to 007faf87 has its CatchHandler @ 006faf9c */
                    /* try { // try from 006faf88 to 007fb043 has its CatchHandler @ 006fa69c */
    *(undefined1 *)(param_1 + 3) = 0;
                    /* catch() { ... } // from try @ 006faf80 with catch @ 006faf9c */
    param_1[1] = param_1[1] ^ 0x497df58f9d6d63cd;
    *param_1 = *param_1 ^ 0x497df58f9d6d63cd;
                    /* catch() { ... } // from try @ 006faf78 with catch @ 006fafa0 */
    param_1[2] = param_1[2] ^ 0x497df58f9d6d63cd;
  }
                    /* catch() { ... } // from try @ 006faf4c with catch @ 006fafa4 */
  return;
}


/* ELF VA 0x005fafa8 | FUN_006fafa8 */

void FUN_006fafa8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006faf44 with catch @ 006fafb4 */
                    /* catch() { ... } // from try @ 006fa930 with catch @ 006fafd8 */
                    /* catch() { ... } // from try @ 006faec8 with catch @ 006fafdc */
  if (((DAT_009874f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009874f0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006faebc with catch @ 006fafec */
                    /* catch() { ... } // from try @ 006fabf0 with catch @ 006faff8 */
                    /* catch() { ... } // from try @ 006fabe4 with catch @ 006fb008 */
    DAT_00988184 = 1;
                    /* catch() { ... } // from try @ 006fa810 with catch @ 006fb018 */
    DAT_00988178 = 0x235386e3f8090ca0;
                    /* catch() { ... } // from try @ 006fa7a4 with catch @ 006fb01c
                       catch() { ... } // from try @ 006fa878 with catch @ 006fb01c */
    DAT_00988180 = 0x9d030cbe;
    __cxa_atexit(FUN_006fb07c,&DAT_00988178,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009874f0);
    return;
  }
                    /* catch() { ... } // from try @ 006fac78 with catch @ 006fafc8 */
                    /* catch() { ... } // from try @ 006facac with catch @ 006fafcc */
                    /* catch() { ... } // from try @ 006fa960 with catch @ 006fafd0 */
                    /* catch() { ... } // from try @ 006fa8c4 with catch @ 006fafd4 */
  return;
}


/* ELF VA 0x005fb038 | FUN_006fb038 */

void FUN_006fb038(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x497df58f9d6d63cd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9d6d63cd;
  }
  return;
}


/* ELF VA 0x005fb07c | FUN_006fb07c */

void FUN_006fb07c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fb08c | FUN_006fb08c */

void FUN_006fb08c(void)

{
  int iVar1;
  
  if (((DAT_00987508 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987508), iVar1 != 0)) {
    DAT_00988060 = 1;
    DAT_00988058 = 0xdf6ddaa23e13b2ad;
    __cxa_atexit(FUN_006fb138,&DAT_00988058,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987508);
    return;
  }
  return;
}


/* ELF VA 0x005fb110 | FUN_006fb110 */

void FUN_006fb110(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xdf03b5cb4d61d7db;
  }
  return;
}


/* ELF VA 0x005fb138 | FUN_006fb138 */

void FUN_006fb138(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fb144 | FUN_006fb144 */

void FUN_006fb144(void)

{
  int iVar1;
  
  if (((DAT_00987520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987520), iVar1 != 0)) {
    DAT_009873b2 = 1;
    DAT_009873ac = 0x280cb6b5;
    DAT_009873b0 = 0xb5b8;
    __cxa_atexit(FUN_0053c2ec,&DAT_009873ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987520);
    return;
  }
  return;
}


/* ELF VA 0x005fb1d4 | FUN_006fb1d4 */

void FUN_006fb1d4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006fb250 with catch @ 006fb204 */
  if (((DAT_00987538 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987538), iVar1 != 0)) {
    DAT_009873ba = 1;
    DAT_009873b4 = 0x280cb6b5;
    DAT_009873b8 = 0xb5b8;
                    /* try { // try from 006fb24c to 007fb24f has its CatchHandler @ 006fb310 */
    __cxa_atexit(FUN_0053c2ec,&DAT_009873b4,&PTR_LOOP_008764b0);
                    /* try { // try from 006fb250 to 007fb327 has its CatchHandler @ 006fb204 */
    FUN_00850a04(&DAT_00987538);
    return;
  }
  return;
}


/* ELF VA 0x005fb264 | FUN_006fb264 */

void FUN_006fb264(void)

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
  uStack_58 = 0x50d2051bf0b1570a;
  local_60 = 0x6ad3071bf8b16a0b;
  uStack_48 = 0x8c64739de10665;
  uStack_50 = 0xf81644a9cd907fb;
  uStack_39 = 0x30c1bf8b16c0b6a;
  local_41 = 0xff;
  uStack_40 = 0xd3011bf3b16b0b;
  if (((DAT_00987550 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987550), iVar2 != 0)) {
    FUN_006fb348(&DAT_00988728,&local_60);
    __cxa_atexit(FUN_006fb4d0,&DAT_00988728,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006fb24c with catch @ 006fb310 */
    FUN_00850a04(&DAT_00987550);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fb348 | FUN_006fb348 */

void FUN_006fb348(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 006fb370 to 007fb373 has its CatchHandler @ 006fb3ac */
  param_1[3] = param_2[3];
                    /* try { // try from 006fb374 to 007fb3c3 has its CatchHandler @ 006fb328 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 006fb370 with catch @ 006fb3ac */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 006fb410 with catch @ 006fb3c4 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 006fb40c to 007fb40f has its CatchHandler @ 006fb4b4 */
                    /* try { // try from 006fb410 to 007fb4cb has its CatchHandler @ 006fb3c4 */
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
                    /* catch() { ... } // from try @ 006fb40c with catch @ 006fb4b4 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 006fb518 with catch @ 006fb4cc */
  return;
}


/* ELF VA 0x005fb4d0 | FUN_006fb4d0 */

void FUN_006fb4d0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005fb4e4 | FUN_006fb4e4 */

void FUN_006fb4e4(void)

{
  int iVar1;
  
                    /* try { // try from 006fb514 to 007fb517 has its CatchHandler @ 006fb550 */
                    /* try { // try from 006fb518 to 007fb567 has its CatchHandler @ 006fb4cc */
  if (((DAT_00987568 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987568), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006fb514 with catch @ 006fb550 */
    DAT_009873c2 = 1;
    DAT_009873bc = 0x280cb6b5;
    DAT_009873c0 = 0xb5b8;
    __cxa_atexit(FUN_0053c2ec,&DAT_009873bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987568);
    return;
  }
  return;
}


/* ELF VA 0x005fb574 | FUN_006fb574 */

void FUN_006fb574(void)

{
  int iVar1;
  
  if (((DAT_00987580 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987580), iVar1 != 0)) {
    DAT_00987324 = 0xff22d0b1;
    DAT_00987328 = 0x1cd;
    __cxa_atexit(FUN_004157c4,&DAT_00987324,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987580);
    return;
  }
  return;
}


/* ELF VA 0x005fb5fc | FUN_006fb5fc */

void FUN_006fb5fc(void)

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
  
                    /* catch() { ... } // from try @ 006fb658 with catch @ 006fb60c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x6ad30b1bf0b1570a;
  local_60 = 0x6ad3071bf8b16a0b;
  uStack_48 = 0x650b;
  uStack_50 = 0xff8c64779dd907fb;
  uStack_3e = 0xd7630fbb654b9cdf;
  local_46 = 0xe8264739d41;
  uStack_40 = 0x759;
  if (((DAT_00987598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987598), iVar2 != 0)) {
    FUN_006fb6e0(&DAT_009886c9,&local_60);
                    /* catch() { ... } // from try @ 006fb654 with catch @ 006fb690 */
    __cxa_atexit(FUN_006fb840,&DAT_009886c9,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006fb6f4 with catch @ 006fb6a8 */
    FUN_00850a04(&DAT_00987598);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006fb654 to 007fb657 has its CatchHandler @ 006fb690 */
                    /* try { // try from 006fb658 to 007fb6a7 has its CatchHandler @ 006fb60c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fb6e0 | FUN_006fb6e0 */

void FUN_006fb6e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
                    /* try { // try from 006fb6f0 to 007fb6f3 has its CatchHandler @ 006fb72c */
  *param_1 = *param_2;
                    /* try { // try from 006fb6f4 to 007fb743 has its CatchHandler @ 006fb6a8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 006fb6f0 with catch @ 006fb72c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 006fb79c with catch @ 006fb744 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 006fb790 to 007fb79b has its CatchHandler @ 006fb7c8 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 006fb79c to 007fb7df has its CatchHandler @ 006fb744 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 006fb790 with catch @ 006fb7c8 */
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


/* ELF VA 0x005fb840 | FUN_006fb840 */

void FUN_006fb840(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005fb854 | FUN_006fb854 */

void FUN_006fb854(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xdb;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xd7;
    param_1[1] = param_1[1] ^ 0xdf03b5cb4d61d7db;
    *param_1 = *param_1 ^ 0xdf03b5cb4d61d7db;
    param_1[3] = param_1[3] ^ 0xdf03b5cb4d61d7db;
    param_1[2] = param_1[2] ^ 0xdf03b5cb4d61d7db;
    param_1[4] = param_1[4] ^ 0xdf03b5cb4d61d7db;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x005fb8b4 | FUN_006fb8b4 */

void FUN_006fb8b4(void)

{
  int iVar1;
  
                    /* try { // try from 006fb8c4 to 007fb8df has its CatchHandler @ 006fb8c4
                       catch() { ... } // from try @ 006fb8c4 with catch @ 006fb8c4
                       catch() { ... } // from try @ 006fb8ec with catch @ 006fb8c4 */
                    /* try { // try from 006fb8ec to 007fb91b has its CatchHandler @ 006fb8c4 */
  if (((DAT_009875b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009875b0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006fb8e0 with catch @ 006fb908 */
                    /* catch() { ... } // from try @ 006fb968 with catch @ 006fb91c */
    DAT_00988138 = 0x4e53e372f79409f6;
    DAT_00988140 = 0x1f513ea;
    __cxa_atexit(FUN_00578554,&DAT_00988138,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009875b0);
    return;
  }
                    /* try { // try from 006fb8e0 to 007fb8eb has its CatchHandler @ 006fb908 */
  return;
}


/* ELF VA 0x005fb93c | FUN_006fb93c */

void FUN_006fb93c(void)

{
  int iVar1;
  
  if (((DAT_009875c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009875c8), iVar1 != 0)) {
    DAT_0098732c = 0x2853aabc;
    DAT_00987330 = 0x101;
    __cxa_atexit(FUN_0035de00,&DAT_0098732c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009875c8);
    return;
  }
                    /* try { // try from 006fb964 to 007fb967 has its CatchHandler @ 006fb9dc */
                    /* try { // try from 006fb968 to 007fb9f3 has its CatchHandler @ 006fb91c */
  return;
}


/* ELF VA 0x005fb9c4 | FUN_006fb9c4 */

void FUN_006fb9c4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006fb964 with catch @ 006fb9dc */
                    /* catch() { ... } // from try @ 006fba40 with catch @ 006fb9f4 */
  if (((DAT_009875e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009875e0), iVar1 != 0)) {
    DAT_009880a0 = 0x1d1;
    DAT_00988098 = 0xb35c0b622342a4bd;
    __cxa_atexit(FUN_006fba80,&DAT_00988098,&PTR_LOOP_008764b0);
                    /* try { // try from 006fba3c to 007fba3f has its CatchHandler @ 006fba78 */
                    /* try { // try from 006fba40 to 007fba8f has its CatchHandler @ 006fb9f4 */
    FUN_00850a04(&DAT_009875e0);
    return;
  }
  return;
}


/* ELF VA 0x005fba48 | FUN_006fba48 */

void FUN_006fba48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
                    /* catch() { ... } // from try @ 006fba3c with catch @ 006fba78 */
    *param_1 = *param_1 ^ 0xc13963014d37c5d1;
  }
  return;
}


/* ELF VA 0x005fba80 | FUN_006fba80 */

void FUN_006fba80(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fba90 | FUN_006fba90 */

void FUN_006fba90(void)

{
  int iVar1;
  
  if (((DAT_009875f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009875f8), iVar1 != 0)) {
                    /* try { // try from 006fbad8 to 007fbadb has its CatchHandler @ 006fbb14 */
                    /* try { // try from 006fbadc to 007fbb2b has its CatchHandler @ 006fba90 */
    DAT_009873ca = 1;
    DAT_009873c4 = 0x285bacb7;
    DAT_009873c8 = 0x6372;
    __cxa_atexit(FUN_005394dc,&DAT_009873c4,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006fbad8 with catch @ 006fbb14 */
    FUN_00850a04(&DAT_009875f8);
    return;
  }
  return;
}


/* ELF VA 0x005fbb20 | FUN_006fbb20 */

void FUN_006fbb20(void)

{
  int iVar1;
  
  if (((DAT_00987610 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987610), iVar1 != 0)) {
    DAT_009873d2 = 1;
    DAT_009873cc = 0x4a3b7c9f;
    DAT_009873d0 = 0x4944;
    __cxa_atexit(FUN_006fbc00,&DAT_009873cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987610);
    return;
  }
  return;
}


/* ELF VA 0x005fbbb0 | FUN_006fbbb0 */

void FUN_006fbbb0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x49;
    *param_1 = *param_1 ^ 0x2f5715f9;
  }
  return;
}


/* ELF VA 0x005fbc00 | FUN_006fbc00 */

void FUN_006fbc00(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fbc10 | FUN_006fbc10 */

void FUN_006fbc10(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006fbc8c with catch @ 006fbc40 */
  if (((DAT_00987628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987628), iVar1 != 0)) {
    DAT_009880b0 = 0x1c7;
    DAT_009880a8 = 0x6c2554a53db216a9;
    __cxa_atexit(FUN_0042ca80,&DAT_009880a8,&PTR_LOOP_008764b0);
                    /* try { // try from 006fbc88 to 007fbc8b has its CatchHandler @ 006fbcc4 */
                    /* try { // try from 006fbc8c to 007fbcdb has its CatchHandler @ 006fbc40 */
    FUN_00850a04(&DAT_00987628);
    return;
  }
  return;
}


/* ELF VA 0x005fbc94 | FUN_006fbc94 */

void FUN_006fbc94(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006fbc88 with catch @ 006fbcc4 */
  if (((DAT_00987640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987640), iVar1 != 0)) {
    DAT_00987334 = 0x7db08a0f;
    DAT_00987338 = 0x139;
    __cxa_atexit(FUN_0035e3f0,&DAT_00987334,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987640);
    return;
  }
  return;
}


/* ELF VA 0x005fbd1c | FUN_006fbd1c */

void FUN_006fbd1c(void)

{
  int iVar1;
  
  if (((DAT_00987658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987658), iVar1 != 0)) {
    DAT_0098733c = 0x60abcb3d;
    DAT_00987340 = 0x169;
    __cxa_atexit(FUN_0035e578,&DAT_0098733c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006fbe28 with catch @ 006fbd9c */
    FUN_00850a04(&DAT_00987658);
    return;
  }
  return;
}


/* ELF VA 0x005fbda4 | FUN_006fbda4 */

void FUN_006fbda4(void)

{
  int iVar1;
  
  if (((DAT_00987670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987670), iVar1 != 0)) {
    DAT_009880f2 = 1;
    DAT_009880e8 = 0x54d2f0a77a8c83d;
    DAT_009880f0 = 0xa970;
                    /* try { // try from 006fbe18 to 007fbe27 has its CatchHandler @ 006fbe54 */
    __cxa_atexit(FUN_00407dac,&DAT_009880e8,&PTR_LOOP_008764b0);
                    /* try { // try from 006fbe28 to 007fbe7f has its CatchHandler @ 006fbd9c */
    FUN_00850a04(&DAT_00987670);
    return;
  }
  return;
}


/* ELF VA 0x005fbe30 | FUN_006fbe30 */

undefined * FUN_006fbe30(void)

{
  int iVar1;
  
  if (((DAT_00987680 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987680), iVar1 != 0)) {
    FUN_006fbfbc();
    FUN_006fc1d4(&DAT_00988379);
    DAT_00987678 = &DAT_00988379;
    FUN_00850a04(&DAT_00987680);
    return DAT_00987678;
  }
                    /* catch() { ... } // from try @ 006fbe18 with catch @ 006fbe54 */
  return DAT_00987678;
}


/* ELF VA 0x005fbecc | FUN_006fbecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006fbecc(void)

{
  int iVar1;
  
  if (((DAT_00987698 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987698), iVar1 != 0)) {
    FUN_006fc21c();
    if (DAT_00988882 != '\0') {
      DAT_00988882 = '\0';
      DAT_00988880 = DAT_00988880 ^ 0x7b;
      DAT_00988881 = DAT_00988881 ^ 0x7b;
      _DAT_00988850 = _DAT_00988850 ^ 0xe3912dfd25097b7b;
      uRam0000000000988858 = uRam0000000000988858 ^ 0xe3912dfd25097b7b;
      _DAT_00988860 = _DAT_00988860 ^ 0xe3912dfd25097b7b;
      uRam0000000000988868 = uRam0000000000988868 ^ 0xe3912dfd25097b7b;
      uRam0000000000988878 = uRam0000000000988878 ^ 0xe3912dfd25097b7b;
      _DAT_00988870 = _DAT_00988870 ^ 0xe3912dfd25097b7b;
    }
    DAT_00987690 = &DAT_00988850;
    FUN_00850a04(&DAT_00987698);
    return DAT_00987690;
  }
  return DAT_00987690;
}


/* ELF VA 0x005fbfbc | FUN_006fbfbc */

void FUN_006fbfbc(void)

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
  uStack_48 = 0xdf857245c573eedf;
  local_50 = 0xda857c45ce73e4df;
  uStack_38 = 0xbed71c16aa1c892f;
  uStack_40 = 0xd6854644c673d8de;
  local_30 = 0x5983;
  if (((DAT_00987688 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987688), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006fc0c8 with catch @ 006fc03c */
    FUN_006fc0a0(&DAT_00988379,&local_50);
    __cxa_atexit(FUN_006fc1c0,&DAT_00988379,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987688);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fc0a0 | FUN_006fc0a0 */

void FUN_006fc0a0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
                    /* try { // try from 006fc0b8 to 007fc0c7 has its CatchHandler @ 006fc0f4 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 006fc0c8 to 007fc11f has its CatchHandler @ 006fc03c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 006fc0b8 with catch @ 006fc0f4 */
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


/* ELF VA 0x005fc1c0 | FUN_006fc1c0 */

void FUN_006fc1c0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005fc1d4 | FUN_006fc1d4 */

void FUN_006fc1d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xf;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x59;
    param_1[1] = param_1[1] ^ 0x6f55cd957ba3590f;
    *param_1 = *param_1 ^ 0x6f55cd957ba3590f;
    param_1[3] = param_1[3] ^ 0x6f55cd957ba3590f;
    param_1[2] = param_1[2] ^ 0x6f55cd957ba3590f;
  }
  return;
}


/* ELF VA 0x005fc21c | FUN_006fc21c */

void FUN_006fc21c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5e41a12c9ed9c5ab;
  local_60 = 0x5141912d9dd9faaa;
  uStack_48 = 0x332bfd46f582aafa;
  uStack_50 = 0x3210fcddaad8cbab;
  uStack_38 = 0x332afd48f5bdabc5;
  local_40 = 0x332dfddd97d95bcb;
  local_30 = 0x7bc3;
  if (((DAT_009876a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009876a0), iVar2 != 0)) {
    FUN_006fc308(&DAT_00988850,&local_60);
    __cxa_atexit(FUN_006fc4a8,&DAT_00988850,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009876a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fc308 | FUN_006fc308 */

void FUN_006fc308(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x32] = 1;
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
                    /* try { // try from 006fc408 to 007fc40b has its CatchHandler @ 006fc4d8 */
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
  return;
}


/* ELF VA 0x005fc4a8 | FUN_006fc4a8 */

void FUN_006fc4a8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fc4c0 | FUN_006fc4c0 */

void FUN_006fc4c0(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fc408 with catch @ 006fc4d8
                        */
  if (((DAT_009876b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009876b8), iVar1 != 0)) {
    DAT_009873da = 1;
    DAT_009873d4 = 0xa41f2205;
    DAT_009873d8 = 0xa7f2;
    __cxa_atexit(FUN_006fc59c,&DAT_009873d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009876b8);
    return;
  }
  return;
}


/* ELF VA 0x005fc550 | FUN_006fc550 */

void FUN_006fc550(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xa7;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *param_1 = *param_1 ^ 0xc1734b63;
  }
  return;
}


/* ELF VA 0x005fc59c | FUN_006fc59c */

void FUN_006fc59c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fc5ac | FUN_006fc5ac */

long * FUN_006fc5ac(undefined8 param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  long *__ptr;
  long extraout_x1;
  long extraout_x1_00;
  char *pcVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  __ptr = (long *)FUN_0086ab34(0x168);
  local_50 = 0;
  uStack_48 = 0;
  pcVar3 = (char *)(param_2 + -1);
  local_40 = (void *)0x0;
  do {
    pcVar3 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00414fb0(&local_50);
  pvVar1 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar1 = local_40;
  }
  FUN_00362f74(__ptr,pvVar1,6);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  __ptr[0x2a] = 0;
  __ptr[0x2b] = 0;
  *(undefined1 *)(__ptr + 0x2c) = 0;
  if (((*(byte *)((long)__ptr + *(long *)(*__ptr + -0x18) + 0x20) & 5) == 0) &&
     (FUN_0082a54c(__ptr), 3 < extraout_x1)) {
    FUN_0082a54c(__ptr);
    __ptr[0x2b] = extraout_x1_00;
    FUN_0082a648(__ptr,0,0);
    FUN_0082a454(__ptr,&local_50,2);
    FUN_0082a648(__ptr,0,0);
    *(bool *)(__ptr + 0x2c) = (char)local_50 != 'P' || local_50._1_1_ != 'K';
  }
  if (__ptr[0x2b] == 0) {
    *__ptr = (long)&PTR_FUN_00879c00;
    __ptr[0x17] = (long)&PTR_FUN_00879c28;
    FUN_0082b42c(__ptr + 2);
                    /* try { // try from 006fc6ec to 007fc83b has its CatchHandler @ 006fc6ec
                       catch(type#1 @ 00000000) { ... } // from try @ 006fc6ec with catch @ 006fc6ec
                       catch(type#1 @ 00000000) { ... } // from try @ 006fc854 with catch @ 006fc6ec
                        */
    FUN_00829bcc(__ptr,&PTR_DAT_00879c40);
    thunk_FUN_00829674(__ptr + 0x17);
    free(__ptr);
    __ptr = (long *)0x0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return __ptr;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fc790 | FUN_006fc790 */

void FUN_006fc790(undefined8 param_1,long param_2,byte *param_3,undefined8 param_4)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  
  FUN_0082a454(param_2,param_3,param_4);
  lVar3 = *(long *)(param_2 + 8);
  if ((*(char *)(param_2 + 0x160) != '\0') && (lVar3 != 0)) {
    lVar4 = 0;
    puVar5 = &DAT_001708ef;
    lVar6 = lVar3;
    do {
      lVar6 = lVar6 + -1;
      uVar2 = *(long *)(param_2 + 0x150) + lVar4;
      lVar4 = lVar4 + 1;
      pbVar1 = puVar5 + *(long *)(param_2 + 0x150) + (uVar2 / 0x14) * -0x14;
      puVar5 = puVar5 + 1;
      *param_3 = *param_3 ^ *pbVar1;
      param_3 = param_3 + 1;
    } while (lVar6 != 0);
  }
  *(long *)(param_2 + 0x150) = *(long *)(param_2 + 0x150) + lVar3;
  return;
}


/* ELF VA 0x005fc834 | FUN_006fc834 */

undefined8 FUN_006fc834(undefined8 param_1,long param_2)

{
                    /* try { // try from 006fc83c to 007fc847 has its CatchHandler @ 006fc924 */
  return *(undefined8 *)(param_2 + 0x150);
}


/* ELF VA 0x005fc840 | FUN_006fc840 */

undefined8 FUN_006fc840(undefined8 param_1,long *param_2,ulong param_3,int param_4)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
                    /* try { // try from 006fc848 to 007fc853 has its CatchHandler @ 006fc920 */
                    /* try { // try from 006fc854 to 007fc927 has its CatchHandler @ 006fc6ec */
  if (param_4 == 0) {
    uVar4 = 0;
    uVar3 = param_2[0x2b];
    uVar2 = uVar3 - param_3;
  }
  else {
    puVar1 = (ulong *)(param_2 + 0x2b);
    if (param_4 == 1) {
      puVar1 = (ulong *)(param_2 + 0x2a);
    }
    uVar4 = *puVar1;
    uVar3 = param_2[0x2b];
    uVar2 = uVar3 - param_3;
  }
  if ((param_3 <= uVar3) && (uVar4 <= uVar2)) {
    FUN_0082972c((long)param_2 + *(long *)(*param_2 + -0x18),0);
    FUN_0082a648(param_2,0,uVar4 + param_3);
    if ((*(byte *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) & 5) == 0) {
      param_2[0x2a] = uVar4 + param_3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fc848 with catch @ 006fc920
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fc83c with catch @ 006fc924
                        */
      return 0;
    }
    return 0xffffffffffffffff;
  }
  return 0xffffffffffffffff;
}


/* ELF VA 0x005fc92c | FUN_006fc92c */

undefined8 FUN_006fc92c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &PTR_FUN_00879c00;
    param_2[0x17] = &PTR_FUN_00879c28;
    FUN_0082b42c(param_2 + 2);
    FUN_00829bcc(param_2,&PTR_DAT_00879c40);
    thunk_FUN_00829674(param_2 + 0x17);
    free(param_2);
  }
  return 0;
}


/* ELF VA 0x005fc99c | FUN_006fc99c */

uint FUN_006fc99c(undefined8 param_1,long *param_2)

{
  return *(uint *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) & 1;
}


/* ELF VA 0x005fc9b8 | FUN_006fc9b8 */

undefined * FUN_006fc9b8(void)

{
  int iVar1;
  
  if (((DAT_009876c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009876c8), iVar1 != 0)) {
    FUN_006fca54();
    FUN_006fcc78(&DAT_009884fa);
    DAT_009876c0 = &DAT_009884fa;
    FUN_00850a04(&DAT_009876c8);
    return DAT_009876c0;
  }
  return DAT_009876c0;
}


/* ELF VA 0x005fca54 | FUN_006fca54 */

void FUN_006fca54(void)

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
                    /* catch() { ... } // from try @ 006fcb60 with catch @ 006fca6c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3c084b850dd78037;
  local_50 = 0x3d3a4a156885ec5f;
  uStack_38 = 0x6d23e55884d15e;
  uStack_40 = 0x5d6dbbba0cd4800d;
  local_31 = 0x5571b55f;
  if (((DAT_009876d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009876d0), iVar2 != 0)) {
    FUN_006fcb3c(&DAT_009884fa,&local_50);
    __cxa_atexit(FUN_006fcc64,&DAT_009884fa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009876d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fcb3c | FUN_006fcb3c */

void FUN_006fcb3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
                    /* try { // try from 006fcb48 to 007fcb5f has its CatchHandler @ 006fccd0 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 006fcb60 to 007fccf7 has its CatchHandler @ 006fca6c */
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


/* ELF VA 0x005fcc64 | FUN_006fcc64 */

void FUN_006fcc64(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005fcc78 | FUN_006fcc78 */

void FUN_006fcc78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x8f;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x51;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x55;
    param_1[1] = param_1[1] ^ 0xedbd9b35dd55518f;
    *param_1 = *param_1 ^ 0xedbd9b35dd55518f;
    param_1[3] = param_1[3] ^ 0xedbd9b35dd55518f;
    param_1[2] = param_1[2] ^ 0xedbd9b35dd55518f;
  }
  return;
}


/* ELF VA 0x005fcccc | FUN_006fcccc */

void FUN_006fcccc(void)

{
  long lVar1;
  int iVar2;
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
  
                    /* catch() { ... } // from try @ 006fcb48 with catch @ 006fccd0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x3c8b20cae44d9924;
  local_70 = 0x308b19cbec4da425;
  uStack_58 = 0x55df7aa3891fc848;
  uStack_60 = 0x55ee7baf8925c9d5;
  uStack_48 = 0x4b;
  local_50 = 0x55d97aab8927c94d;
  uStack_3f = 0xf53d8b11cbd94ca7;
  uStack_47 = 0x348b2aca791dc8;
  uStack_40 = 0x25;
  if (((DAT_009876e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009876e8), iVar2 != 0)) {
    FUN_006fcdb8(&DAT_00988948,&local_70);
    __cxa_atexit(FUN_006fcf90,&DAT_00988948,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009876e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fcdb8 | FUN_006fcdb8 */

void FUN_006fcdb8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x39] = 1;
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
                    /* try { // try from 006fce6c to 007fced7 has its CatchHandler @ 006fce6c
                       catch() { ... } // from try @ 006fce6c with catch @ 006fce6c
                       catch() { ... } // from try @ 006fcee0 with catch @ 006fce6c */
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
                    /* try { // try from 006fced8 to 007fcedf has its CatchHandler @ 006fcff8 */
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 006fcee0 to 007fd01f has its CatchHandler @ 006fce6c */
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
  return;
}


/* ELF VA 0x005fcf90 | FUN_006fcf90 */

void FUN_006fcf90(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fcfa8 | FUN_006fcfa8 */

void FUN_006fcfa8(void)

{
  int iVar1;
  
  if (((DAT_00987708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987708), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006fced8 with catch @ 006fcff8 */
    DAT_00987700 = 0x1c9c044c19241d4;
    __cxa_atexit(FUN_006fd088,&DAT_00987700,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987708);
    return;
  }
  return;
}


/* ELF VA 0x005fd028 | FUN_006fd028 */

void FUN_006fd028(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2f;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xb3;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xc9;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fd100 with catch @ 006fd07c
                       catch(type#1 @ 00000000) { ... } // from try @ 006fd12c with catch @ 006fd07c
                       catch(type#1 @ 00000000) { ... } // from try @ 006fd1bc with catch @ 006fd07c
                        */
    *param_1 = *param_1 ^ 0xb3fd23a7;
  }
  return;
}


/* ELF VA 0x005fd088 | FUN_006fd088 */

void FUN_006fd088(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fd098 | FUN_006fd098 */

void FUN_006fd098(void)

{
  long lVar1;
  int iVar2;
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
  uStack_58 = 0x4d373151258f4b99;
  local_60 = 0x15c63551208f7098;
  uStack_48 = 0x384be121c1;
  uStack_50 = 0x4c9b5c3a4be121f8;
  uStack_3b = 0x81288f4f9926c73d;
  local_43 = 0x27c7ad;
  uStack_40 = 0x51198e4199;
  if (((DAT_00987720 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987720), iVar2 != 0)) {
    FUN_006fd17c(&DAT_009886f8,&local_60);
                    /* try { // try from 006fd124 to 007fd12b has its CatchHandler @ 006fd1c4 */
                    /* try { // try from 006fd12c to 007fd1af has its CatchHandler @ 006fd07c */
    __cxa_atexit(FUN_006fd2f4,&DAT_009886f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987720);
  }
                    /* try { // try from 006fd0e4 to 007fd0ef has its CatchHandler @ 006fd190 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006fd0f4 to 007fd0ff has its CatchHandler @ 006fd18c */
                    /* try { // try from 006fd100 to 007fd123 has its CatchHandler @ 006fd07c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fd17c | FUN_006fd17c */

void FUN_006fd17c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fd0f4 with catch @ 006fd18c
                        */
  *param_1 = *param_2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fd0e4 with catch @ 006fd190
                        */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 006fd1b0 to 007fd1b3 has its CatchHandler @ 006fd1b4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fd1b0 with catch @ 006fd1b4
                        */
  param_1[5] = param_2[5];
                    /* try { // try from 006fd1b8 to 007fd1bb has its CatchHandler @ 006fd1c0 */
                    /* try { // try from 006fd1bc to 007fd1eb has its CatchHandler @ 006fd07c */
  param_1[6] = param_2[6];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fd1b8 with catch @ 006fd1c0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fd124 with catch @ 006fd1c4
                        */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fd240 with catch @ 006fd1ec
                        */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 006fd234 to 007fd23f has its CatchHandler @ 006fd364 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 006fd240 to 007fd367 has its CatchHandler @ 006fd1ec */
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
  return;
}


/* ELF VA 0x005fd2f4 | FUN_006fd2f4 */

void FUN_006fd2f4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005fd308 | FUN_006fd308 */

void FUN_006fd308(void)

{
  int iVar1;
  
  if (((DAT_00987738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987738), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fd234 with catch @ 006fd364
                        */
    DAT_00987344 = 0xff309c67;
    DAT_00987348 = 0x181;
    __cxa_atexit(FUN_0035fa14,&DAT_00987344,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987738);
    return;
  }
  return;
}


/* ELF VA 0x005fd390 | FUN_006fd390 */

void FUN_006fd390(void)

{
  int iVar1;
  
  if (((DAT_00987750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987750), iVar1 != 0)) {
    DAT_0098734c = 0xf82f9367;
    DAT_00987350 = 0x181;
    __cxa_atexit(FUN_0035fa14,&DAT_0098734c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987750);
    return;
  }
  return;
}


/* ELF VA 0x005fd418 | FUN_006fd418 */

void FUN_006fd418(void)

{
  int iVar1;
  
  if (((DAT_00987768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987768), iVar1 != 0)) {
    DAT_00987354 = 0xeb368b67;
    DAT_00987358 = 0x181;
    __cxa_atexit(FUN_0035fa14,&DAT_00987354,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987768);
    return;
  }
  return;
}


/* ELF VA 0x005fd4a0 | FUN_006fd4a0 */

void FUN_006fd4a0(void)

{
  int iVar1;
  
  if (((DAT_00987780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987780), iVar1 != 0)) {
    DAT_00988102 = 1;
    DAT_009880f8 = 0xed75a3e2ef2c9067;
    DAT_00988100 = 0xf12a;
    __cxa_atexit(FUN_006fd570,&DAT_009880f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987780);
    return;
  }
  return;
}


/* ELF VA 0x005fd52c | FUN_006fd52c */

void FUN_006fd52c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x49;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf1;
    *param_1 = *param_1 ^ 0x9d178d819b5ff149;
  }
  return;
}


/* ELF VA 0x005fd570 | FUN_006fd570 */

void FUN_006fd570(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fd580 | FUN_006fd580 */

void FUN_006fd580(void)

{
  int iVar1;
  
  if (((DAT_00987798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987798), iVar1 != 0)) {
    DAT_00988112 = 1;
    DAT_00988108 = 0xf46da3e2ef2c9067;
    DAT_00988110 = 0xf139;
    __cxa_atexit(FUN_006fd570,&DAT_00988108,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987798);
    return;
  }
  return;
}


/* ELF VA 0x005fd60c | FUN_006fd60c */

void FUN_006fd60c(void)

{
  int iVar1;
  
  if (((DAT_009877b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009877b0), iVar1 != 0)) {
    DAT_00988148 = 0xff39e3eef6329e2a;
    DAT_00988150 = 0x15f9239;
    __cxa_atexit(FUN_006fd6e8,&DAT_00988148,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009877b0);
    return;
  }
  return;
}


/* ELF VA 0x005fd694 | FUN_006fd694 */

void FUN_006fd694(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x49;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf1;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x5f;
    *param_1 = *param_1 ^ 0x9d178d819b5ff149;
  }
  return;
}


/* ELF VA 0x005fd6e8 | FUN_006fd6e8 */

void FUN_006fd6e8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fd6f8 | FUN_006fd6f8 */

void FUN_006fd6f8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x93ffcaad9bbeb27b;
  local_40 = 0xfde4c8e6d4adba79;
  if (((DAT_009877c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009877c8), iVar2 != 0)) {
    FUN_006fd7f8(&DAT_009881b0,&local_40);
    __cxa_atexit(FUN_006fd888,&DAT_009881b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009877c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fd7d0 | FUN_006fd7d0 */

void FUN_006fd7d0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x938babc9b5d9db1d;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
  }
  return;
}


/* ELF VA 0x005fd7f8 | FUN_006fd7f8 */

void FUN_006fd7f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005fd888 | FUN_006fd888 */

void FUN_006fd888(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x005fd894 | FUN_006fd894 */

void FUN_006fd894(void)

{
  int iVar1;
  
  if (((DAT_009877e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009877e0), iVar1 != 0)) {
    DAT_00988158 = 0xf1a5c5a6d8b4b47e;
    DAT_00988160 = 0x1d9b86d;
    __cxa_atexit(FUN_006fd974,&DAT_00988158,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009877e0);
    return;
  }
  return;
}


/* ELF VA 0x005fd91c | FUN_006fd91c */

void FUN_006fd91c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xd9;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
  }
  return;
}


/* ELF VA 0x005fd974 | FUN_006fd974 */

void FUN_006fd974(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fd984 | FUN_006fd984 */

undefined * FUN_006fd984(void)

{
  int iVar1;
  
  if (((DAT_009877f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009877f0), iVar1 != 0)) {
    FUN_006fdb58();
    FUN_006fa668(&DAT_0098839c);
    DAT_009877e8 = &DAT_0098839c;
    FUN_00850a04(&DAT_009877f0);
                    /* try { // try from 006fd9f4 to 007fda5f has its CatchHandler @ 006fd9f4
                       catch(type#1 @ 00000000) { ... } // from try @ 006fd9f4 with catch @ 006fd9f4
                       catch(type#1 @ 00000000) { ... } // from try @ 006fda94 with catch @ 006fd9f4
                        */
    return DAT_009877e8;
  }
  return DAT_009877e8;
}


/* ELF VA 0x005fda20 | FUN_006fda20 */

undefined * FUN_006fda20(void)

{
  int iVar1;
  
                    /* try { // try from 006fda60 to 007fda67 has its CatchHandler @ 006fdac4 */
  if (((DAT_00987808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987808), iVar1 != 0)) {
    FUN_006fdc3c();
    FUN_006fa8e8(&DAT_0098858d);
    DAT_00987800 = &DAT_0098858d;
    FUN_00850a04(&DAT_00987808);
                    /* try { // try from 006fda8c to 007fda93 has its CatchHandler @ 006fdaec */
                    /* try { // try from 006fda94 to 007fdaef has its CatchHandler @ 006fd9f4 */
    return DAT_00987800;
  }
  return DAT_00987800;
}


/* ELF VA 0x005fdabc | FUN_006fdabc */

undefined * FUN_006fdabc(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fda60 with catch @ 006fdac4
                        */
  if (((DAT_00987838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987838), iVar1 != 0)) {
    FUN_006fddf8();
    FUN_006fa668(&DAT_009883bf);
    DAT_00987830 = &DAT_009883bf;
    FUN_00850a04(&DAT_00987838);
    return DAT_00987830;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006fda8c with catch @ 006fdaec
                        */
  return DAT_00987830;
}


/* ELF VA 0x005fdb58 | FUN_006fdb58 */

void FUN_006fdb58(void)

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
  uStack_48 = 0xa7bdbfaf7153051b;
  local_50 = 0xff4cbbaf74533e1a;
  uStack_38 = 0x3ec723c61f3d6f43;
  uStack_40 = 0xa611d2c41f3d6f7a;
  local_30 = 0xbf9b;
                    /* try { // try from 006fdbc8 to 007fdbd7 has its CatchHandler @ 006fdc04 */
  if (((DAT_009877f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009877f8), iVar2 != 0)) {
                    /* try { // try from 006fdbd8 to 007fdc2f has its CatchHandler @ 006fdb4c */
    FUN_006fa534(&DAT_0098839c,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_0098839c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006fdbc8 with catch @ 006fdc04 */
    FUN_00850a04(&DAT_009877f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fdc3c | FUN_006fdc3c */

void FUN_006fdc3c(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xe64cb7af79530a1b;
  local_50 = 0xf74cb1af7153001b;
  uStack_38 = 0xd3c41f336f49;
  uStack_40 = 0xa62dd3c51fa3021b;
  local_32 = 0xa723;
  uStack_30 = 0x32f86d99f78;
  if (((DAT_00987810 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987810), iVar2 != 0)) {
    FUN_006fa794(&DAT_0098858d,&local_50);
    __cxa_atexit(FUN_006fa8d4,&DAT_0098858d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987810);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fdd20 | FUN_006fdd20 */

void FUN_006fdd20(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x93ffcaad9bbeb27b;
  local_40 = 0xfde4c8e6d4adba79;
  if (((DAT_00987828 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987828), iVar2 != 0)) {
    FUN_006fd7f8(&DAT_009881c1,&local_40);
    __cxa_atexit(FUN_006fd888,&DAT_009881c1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987828);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fddf8 | FUN_006fddf8 */

void FUN_006fddf8(void)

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
  uStack_48 = 0xa727d35f7f53051b;
  local_50 = 0xc64dbbaf4752011b;
  uStack_38 = 0x3ec723cf1f306f75;
  uStack_40 = 0xa726d3cf1f016e7b;
  local_30 = 0xbf9b;
  if (((DAT_00987840 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987840), iVar2 != 0)) {
    FUN_006fa534(&DAT_009883bf,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_009883bf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987840);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fdedc | FUN_006fdedc */

void FUN_006fdedc(void)

{
  int iVar1;
  
  if (((DAT_00987858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987858), iVar1 != 0)) {
    DAT_00988070 = 1;
    DAT_00988068 = 0x337e385a844c156a;
    __cxa_atexit(FUN_00358a64,&DAT_00988068,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987858);
    return;
  }
  return;
}


/* ELF VA 0x005fdf60 | FUN_006fdf60 */

undefined8 * FUN_006fdf60(void)

{
  int iVar1;
  
  if (((DAT_00987868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987868), iVar1 != 0)) {
    FUN_006fe068();
    if (DAT_009889c2 != '\0') {
                    /* catch() { ... } // from try @ 006fe064 with catch @ 006fdfc8 */
      DAT_00988988 = DAT_00988988 ^ 0x99c9b36339a13991;
      DAT_00988990 = DAT_00988990 ^ 0x99c9b36339a13991;
      DAT_00988998 = DAT_00988998 ^ 0x99c9b36339a13991;
      DAT_009889a0 = DAT_009889a0 ^ 0x99c9b36339a13991;
      DAT_009889c2 = '\0';
      DAT_009889c0 = DAT_009889c0 ^ 0x91;
      DAT_009889a8 = DAT_009889a8 ^ 0x99c9b36339a13991;
      DAT_009889b0 = DAT_009889b0 ^ 0x99c9b36339a13991;
      DAT_009889b8 = DAT_009889b8 ^ 0x99c9b36339a13991;
      DAT_009889c1 = DAT_009889c1 ^ 0x39;
    }
    DAT_00987860 = &DAT_00988988;
    FUN_00850a04(&DAT_00987868);
    return DAT_00987860;
  }
  return DAT_00987860;
}


/* ELF VA 0x005fe068 | FUN_006fe068 */

void FUN_006fe068(void)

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
                    /* catch() { ... } // from try @ 006fe054 with catch @ 006fe090 */
  uStack_68 = 0x49e90fb387718341;
  local_70 = 0x11180bb38271b840;
  uStack_58 = 0x211993dae91fe919;
  uStack_60 = 0x484562d8e91fe920;
  uStack_48 = 0xb840;
  local_50 = 0x231906b38d718441;
  uStack_3e = 0x3928497c63d8e914;
  uStack_46 = 0x497763dfe981;
  uStack_40 = 0xe925;
  if (((DAT_00987870 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987870), iVar2 != 0)) {
    FUN_006fe154(&DAT_00988988,&local_70);
    __cxa_atexit(FUN_006fe334,&DAT_00988988,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987870);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fe154 | FUN_006fe154 */

void FUN_006fe154(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005fe334 | FUN_006fe334 */

void FUN_006fe334(undefined8 *param_1)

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


/* ELF VA 0x005fe34c | FUN_006fe34c */

void FUN_006fe34c(void)

{
  int iVar1;
  
  if (((DAT_00987890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987890), iVar1 != 0)) {
    DAT_00987888 = 0x1d97a38b899fea1;
    __cxa_atexit(FUN_006fe428,&DAT_00987888,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987890);
    return;
  }
  return;
}


/* ELF VA 0x005fe3cc | FUN_006fe3cc */

void FUN_006fe3cc(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x55;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xd9;
    *param_1 = *param_1 ^ 0xddf597c7;
  }
  return;
}


/* ELF VA 0x005fe428 | FUN_006fe428 */

void FUN_006fe428(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fe438 | FUN_006fe438 */

void FUN_006fe438(void)

{
  int iVar1;
  
  if (((DAT_009878a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009878a8), iVar1 != 0)) {
                    /* try { // try from 006fe484 to 007fe48f has its CatchHandler @ 006fe618 */
    DAT_009880c0 = 0x1c7;
    DAT_009880b8 = 0xfeab3c31a79cf2a9;
    __cxa_atexit(FUN_006fe4f0,&DAT_009880b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009878a8);
    return;
  }
  return;
}


/* ELF VA 0x005fe4bc | FUN_006fe4bc */

void FUN_006fe4bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 006fe4d4 to 007fe4db has its CatchHandler @ 006fe620 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *param_1 = *param_1 ^ 0xd1d9554bddf597c7;
  }
                    /* try { // try from 006fe4ec to 007fe4ff has its CatchHandler @ 006fe5bc */
  return;
}


/* ELF VA 0x005fe4f0 | FUN_006fe4f0 */

void FUN_006fe4f0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fe500 | FUN_006fe500 */

void FUN_006fe500(undefined8 *param_1)

{
  void *__ptr;
  
                    /* try { // try from 006fe504 to 007fe50f has its CatchHandler @ 006fe608 */
                    /* try { // try from 006fe510 to 007fe51b has its CatchHandler @ 006fe5f8 */
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
                    /* try { // try from 006fe51c to 007fe527 has its CatchHandler @ 006fe5e8 */
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_006fe550((long)__ptr + 0x20);
    }
                    /* try { // try from 006fe538 to 007fe543 has its CatchHandler @ 006fe5cc */
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005fe550 | FUN_006fe550 */

void FUN_006fe550(byte *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = *(void **)(param_1 + 0x18);
                    /* try { // try from 006fe56c to 007fe573 has its CatchHandler @ 006fe5c8 */
  if (pvVar2 != (void *)0x0) {
    pvVar3 = *(void **)(param_1 + 0x20);
    __ptr = pvVar2;
    if (pvVar3 != pvVar2) {
      do {
        if ((*(byte *)((long)pvVar3 + -0x20) & 1) == 0) {
          if ((*(byte *)((long)pvVar3 + -0x48) & 1) == 0) goto LAB_006fe5a0;
LAB_006fe5bc:
                    /* catch() { ... } // from try @ 006fe4ec with catch @ 006fe5bc
                       try { // try from 006fe5bc to 007fe65f has its CatchHandler @ 006fe428 */
          free(*(void **)((long)pvVar3 + -0x38));
          bVar1 = *(byte *)((long)pvVar3 + -0x60);
                    /* catch() { ... } // from try @ 006fe56c with catch @ 006fe5c8 */
        }
        else {
          free(*(void **)((long)pvVar3 + -0x10));
                    /* try { // try from 006fe5b4 to 007fe5bb has its CatchHandler @ 006fe620 */
          if ((*(byte *)((long)pvVar3 + -0x48) & 1) != 0) goto LAB_006fe5bc;
LAB_006fe5a0:
          bVar1 = *(byte *)((long)pvVar3 + -0x60);
        }
        if ((bVar1 & 1) != 0) {
                    /* catch() { ... } // from try @ 006fe538 with catch @ 006fe5cc */
          free(*(void **)((long)pvVar3 + -0x50));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x60);
      } while (pvVar3 != pvVar2);
      __ptr = *(void **)(param_1 + 0x18);
    }
    *(void **)(param_1 + 0x20) = pvVar2;
    free(__ptr);
  }
                    /* catch() { ... } // from try @ 006fe51c with catch @ 006fe5e8 */
  if ((*param_1 & 1) == 0) {
                    /* catch() { ... } // from try @ 006fe510 with catch @ 006fe5f8 */
    return;
  }
                    /* catch() { ... } // from try @ 006fe504 with catch @ 006fe608 */
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x005fe618 | FUN_006fe618 */

void FUN_006fe618(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006fe4d4 with catch @ 006fe620
                       catch() { ... } // from try @ 006fe5b4 with catch @ 006fe620 */
  if (((DAT_009878c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009878c8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006fe718 with catch @ 006fe660
                       catch() { ... } // from try @ 006fe8ec with catch @ 006fe660
                       catch() { ... } // from try @ 006fe978 with catch @ 006fe660 */
    DAT_009878c0 = 0x1e36eecd62b446f;
    __cxa_atexit(FUN_006fe6f0,&DAT_009878c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009878c8);
    return;
  }
  return;
}


/* ELF VA 0x005fe698 | FUN_006fe698 */

void FUN_006fe698(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x41;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xe3;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *param_1 = *param_1 ^ 0xb3472d09;
  }
                    /* try { // try from 006fe6ec to 007fe6f3 has its CatchHandler @ 006feaac */
  return;
}


/* ELF VA 0x005fe6f0 | FUN_006fe6f0 */

void FUN_006fe6f0(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fe700 | FUN_006fe700 */

void FUN_006fe700(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 006fe704 to 007fe717 has its CatchHandler @ 006fe9c0 */
  lVar1 = tpidr_el0;
                    /* try { // try from 006fe718 to 007fe787 has its CatchHandler @ 006fe660 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5353a23fedd6c2bf;
  local_40 = 0x5253a23fedd6c2bf;
  local_30 = 0x97dcd7b3;
  if (((DAT_009878e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009878e0), iVar2 != 0)) {
                    /* try { // try from 006fe788 to 007fe78f has its CatchHandler @ 006feaa4 */
    FUN_006fe7e4(&DAT_009881f5,&local_40);
    __cxa_atexit(FUN_006fe894,&DAT_009881f5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009878e0);
                    /* try { // try from 006fe7b4 to 007fe7bb has its CatchHandler @ 006fe9b8 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006fe7e0 to 007fe7e7 has its CatchHandler @ 006fe9a8 */
  __stack_chk_fail();
}


/* ELF VA 0x005fe7e4 | FUN_006fe7e4 */

void FUN_006fe7e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 006fe80c to 007fe813 has its CatchHandler @ 006fe998 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 006fe838 to 007fe83f has its CatchHandler @ 006fe988 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 006fe864 to 007fe86b has its CatchHandler @ 006fe978 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x005fe894 | FUN_006fe894 */

void FUN_006fe894(undefined8 *param_1)

{
                    /* try { // try from 006fe898 to 007fe89f has its CatchHandler @ 006fe9ec */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005fe8a4 | FUN_006fe8a4 */

void FUN_006fe8a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 006fe8bc to 007fe8c3 has its CatchHandler @ 006fe9dc */
    param_1[1] = param_1[1] ^ 0x7d21cb4597bfa7d1;
    *param_1 = *param_1 ^ 0x7d21cb4597bfa7d1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x97bfa7d1;
  }
                    /* try { // try from 006fe8e4 to 007fe8eb has its CatchHandler @ 006fe9cc */
  return;
}


/* ELF VA 0x005fe8e8 | FUN_006fe8e8 */

void FUN_006fe8e8(void)

{
  int iVar1;
  
                    /* try { // try from 006fe8ec to 007fe96f has its CatchHandler @ 006fe660 */
  if (((DAT_009878f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009878f8), iVar1 != 0)) {
    DAT_009880d0 = 0x129;
    DAT_009880c8 = 0x3c73cadd674cee47;
    __cxa_atexit(FUN_006fe9a4,&DAT_009880c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009878f8);
    return;
  }
  return;
}


/* ELF VA 0x005fe96c | FUN_006fe96c */

void FUN_006fe96c(ulong *param_1)

{
                    /* try { // try from 006fe970 to 007fe977 has its CatchHandler @ 006feaac */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 006fe864 with catch @ 006fe978
                       try { // try from 006fe978 to 007feab3 has its CatchHandler @ 006fe660 */
                    /* catch() { ... } // from try @ 006fe838 with catch @ 006fe988 */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* catch() { ... } // from try @ 006fe80c with catch @ 006fe998 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x29;
    *param_1 = *param_1 ^ 0x1301a3a71d258b29;
  }
  return;
}


/* ELF VA 0x005fe9a4 | FUN_006fe9a4 */

void FUN_006fe9a4(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 006fe7e0 with catch @ 006fe9a8 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fe9b4 | FUN_006fe9b4 */

void FUN_006fe9b4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006fe7b4 with catch @ 006fe9b8 */
                    /* catch() { ... } // from try @ 006fe704 with catch @ 006fe9c0 */
                    /* catch() { ... } // from try @ 006fe8e4 with catch @ 006fe9cc */
                    /* catch() { ... } // from try @ 006fe898 with catch @ 006fe9ec */
  if (((DAT_00987910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987910), iVar1 != 0)) {
    DAT_0098735c = 0x7e55e907;
    DAT_00987360 = 0x1a7;
    __cxa_atexit(FUN_006fea7c,&DAT_0098735c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987910);
    return;
  }
                    /* catch() { ... } // from try @ 006fe8bc with catch @ 006fe9dc */
  return;
}


/* ELF VA 0x005fea3c | FUN_006fea3c */

void FUN_006fea3c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *param_1 = *param_1 ^ 0x1d258b29;
  }
  return;
}


/* ELF VA 0x005fea7c | FUN_006fea7c */

void FUN_006fea7c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fea8c | FUN_006fea8c */

void FUN_006fea8c(void)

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
  undefined2 uStack_48;
  undefined6 local_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 006fe788 with catch @ 006feaa4 */
                    /* catch() { ... } // from try @ 006fe6ec with catch @ 006feaac
                       catch() { ... } // from try @ 006fe970 with catch @ 006feaac */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 006febb4 with catch @ 006feab4 */
  uStack_58 = 0xe6b0bc4771deae7;
  local_60 = 0x6b37c5701de9e7;
  uStack_48 = 0xe4e7;
  uStack_50 = 0x56b34c5431cece7;
  uStack_3e = 0x57876b0959ad1f48;
  local_46 = 0x6a0b5935711d;
  uStack_40 = 0x86b7;
  uStack_78 = 0x26b02c4721dd7e6;
  local_80 = 0xe6b3bc57a1deae7;
  uStack_68 = 0xf6ba9951e78878b;
  uStack_70 = 0x6b0c59a51f4d8617;
                    /* try { // try from 006feb0c to 007feb9b has its CatchHandler @ 006febd0 */
  if (((DAT_00987928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987928), iVar2 != 0)) {
    FUN_006feb78(&DAT_00988c98,&local_80);
    __cxa_atexit(FUN_006fedd8,&DAT_00988c98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987928);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005feb78 | FUN_006feb78 */

void FUN_006feb78(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 006feba4 to 007febb3 has its CatchHandler @ 006febe4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 006febb4 to 007febf7 has its CatchHandler @ 006feab4 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 006feb0c with catch @ 006febd0 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 006feba4 with catch @ 006febe4 */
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
                    /* catch() { ... } // from try @ 006fede8 with catch @ 006fed28 */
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
                    /* try { // try from 006fedb4 to 007fedbb has its CatchHandler @ 006fee40 */
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  return;
}


/* ELF VA 0x005fedd8 | FUN_006fedd8 */

void FUN_006fedd8(undefined8 *param_1)

{
                    /* try { // try from 006fede0 to 007fede7 has its CatchHandler @ 006fee48 */
  *(undefined8 *)((long)param_1 + 0x42) = 0;
  *(undefined8 *)((long)param_1 + 0x3a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 006fede8 to 007fee7f has its CatchHandler @ 006fed28 */
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}


/* ELF VA 0x005fedf0 | FUN_006fedf0 */

void FUN_006fedf0(void)

{
  int iVar1;
  
  if (((DAT_00987940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987940), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006fedb4 with catch @ 006fee40 */
                    /* catch() { ... } // from try @ 006fede0 with catch @ 006fee48 */
    DAT_009880e0 = 0x1e3;
    DAT_009880d8 = 0x5837eed3079014ad;
    __cxa_atexit(FUN_00361b6c,&DAT_009880d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987940);
    return;
  }
  return;
}


/* ELF VA 0x005fee74 | FUN_006fee74 */

void FUN_006fee74(void)

{
  int iVar1;
  
  if (((DAT_00987958 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987958), iVar1 != 0)) {
    DAT_00988122 = 1;
    DAT_00988118 = 0x346998a18acbf03b;
    DAT_00988120 = 0x917d;
    __cxa_atexit(FUN_006fef48,&DAT_00988118,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987958);
    return;
  }
  return;
}


/* ELF VA 0x005fef00 | FUN_006fef00 */

void FUN_006fef00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x47;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x91;
    *param_1 = *param_1 ^ 0x511ff1c9e9b99147;
  }
  return;
}


/* ELF VA 0x005fef48 | FUN_006fef48 */

void FUN_006fef48(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fef58 | FUN_006fef58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fef58(void)

{
  int iVar1;
  
  if (((DAT_00987970 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987970), iVar1 != 0)) {
    DAT_009872f2 = 1;
    _DAT_009872f0 = 0x917d;
    __cxa_atexit(FUN_006fefdc,&DAT_009872f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987970);
    return;
  }
  return;
}


/* ELF VA 0x005fefdc | FUN_006fefdc */

void FUN_006fefdc(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005fefe8 | FUN_006fefe8 */

undefined8 * FUN_006fefe8(void)

{
  int iVar1;
  
  if (((DAT_00987980 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987980), iVar1 != 0)) {
    FUN_006ff29c();
    if (DAT_00988a02 != '\0') {
      DAT_009889c8 = DAT_009889c8 ^ 0x8373ad4dbdc90b71;
      DAT_009889d0 = DAT_009889d0 ^ 0x8373ad4dbdc90b71;
      DAT_009889d8 = DAT_009889d8 ^ 0x8373ad4dbdc90b71;
      DAT_009889e0 = DAT_009889e0 ^ 0x8373ad4dbdc90b71;
      DAT_00988a02 = '\0';
      DAT_00988a00 = DAT_00988a00 ^ 0x71;
      DAT_009889e8 = DAT_009889e8 ^ 0x8373ad4dbdc90b71;
      DAT_009889f0 = DAT_009889f0 ^ 0x8373ad4dbdc90b71;
      DAT_009889f8 = DAT_009889f8 ^ 0x8373ad4dbdc90b71;
      DAT_00988a01 = DAT_00988a01 ^ 0xb;
    }
    DAT_00987978 = &DAT_009889c8;
                    /* try { // try from 006ff0bc to 007ff0c3 has its CatchHandler @ 006ff10c */
    FUN_00850a04(&DAT_00987980);
                    /* try { // try from 006ff0d4 to 007ff0db has its CatchHandler @ 006ff114 */
    return DAT_00987978;
  }
                    /* catch() { ... } // from try @ 006ff0dc with catch @ 006ff010 */
  return DAT_00987978;
}


/* ELF VA 0x005ff0f0 | FUN_006ff0f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006ff0f0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006ff0bc with catch @ 006ff10c */
  if (((DAT_009879c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009879c8), iVar1 != 0)) {
    FUN_006ff6e8();
    if (DAT_009887c0 != '\0') {
      DAT_009887c0 = '\0';
      _DAT_00988790 = _DAT_00988790 ^ 0x8373ad4dbdc90b71;
      uRam0000000000988798 = uRam0000000000988798 ^ 0x8373ad4dbdc90b71;
      _DAT_009887a0 = _DAT_009887a0 ^ 0x8373ad4dbdc90b71;
      uRam00000000009887a8 = uRam00000000009887a8 ^ 0x8373ad4dbdc90b71;
      _DAT_009887b0 = _DAT_009887b0 ^ 0x8373ad4dbdc90b71;
      uRam00000000009887b8 = uRam00000000009887b8 ^ 0x8373ad4dbdc90b71;
    }
    DAT_009879c0 = &DAT_00988790;
    FUN_00850a04(&DAT_009879c8);
    return DAT_009879c0;
  }
                    /* catch() { ... } // from try @ 006ff0d4 with catch @ 006ff114 */
  return DAT_009879c0;
}


/* ELF VA 0x005ff1b8 | FUN_006ff1b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006ff1b8(void)

{
  int iVar1;
  
  if (((DAT_009879e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009879e0), iVar1 != 0)) {
    FUN_006ff970();
    if (DAT_009888c4 != '\0') {
      DAT_009888c4 = '\0';
      _DAT_00988890 = _DAT_00988890 ^ 0x8373ad4dbdc90b71;
      uRam0000000000988898 = uRam0000000000988898 ^ 0x8373ad4dbdc90b71;
      _DAT_009888a0 = _DAT_009888a0 ^ 0x8373ad4dbdc90b71;
      uRam00000000009888a8 = uRam00000000009888a8 ^ 0x8373ad4dbdc90b71;
      _DAT_009888b0 = _DAT_009888b0 ^ 0x8373ad4dbdc90b71;
      uRam00000000009888b8 = uRam00000000009888b8 ^ 0x8373ad4dbdc90b71;
      DAT_009888c0 = DAT_009888c0 ^ 0xbdc90b71;
    }
    DAT_009879d8 = &DAT_00988890;
    FUN_00850a04(&DAT_009879e0);
    return DAT_009879d8;
  }
  return DAT_009879d8;
}


/* ELF VA 0x005ff29c | FUN_006ff29c */

void FUN_006ff29c(void)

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
  uStack_68 = 0x5353119d0319b1a1;
  local_70 = 0xba2159d06198aa0;
  uStack_58 = 0x35a38df46d77dbf9;
  uStack_60 = 0x52ff7cf66d77dbc0;
  uStack_48 = 0xb0a1;
  local_50 = 0x33a3109d3d1888a0;
  uStack_3e = 0xbc853c67df66d7c;
  uStack_46 = 0x53cd7df16de9;
  uStack_40 = 0xdbc5;
  if (((DAT_00987988 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987988), iVar2 != 0)) {
    FUN_006ff388(&DAT_009889c8,&local_70);
    __cxa_atexit(FUN_006ff568,&DAT_009889c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987988);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ff388 | FUN_006ff388 */

void FUN_006ff388(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ff478 with catch @ 006ff41c
                       catch(type#1 @ 00000000) { ... } // from try @ 006ff7a8 with catch @ 006ff41c
                        */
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
                    /* try { // try from 006ff470 to 007ff477 has its CatchHandler @ 006ff8e0 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 006ff478 to 007ff677 has its CatchHandler @ 006ff41c */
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


/* ELF VA 0x005ff568 | FUN_006ff568 */

void FUN_006ff568(undefined8 *param_1)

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


/* ELF VA 0x005ff580 | FUN_006ff580 */

void FUN_006ff580(void)

{
  int iVar1;
  
  if (((DAT_009879a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009879a0), iVar1 != 0)) {
    DAT_00987364 = 0xcda47f5f;
    DAT_00987368 = 0x14d;
    __cxa_atexit(FUN_006ff648,&DAT_00987364,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009879a0);
    return;
  }
  return;
}


/* ELF VA 0x005ff608 | FUN_006ff608 */

void FUN_006ff608(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *param_1 = *param_1 ^ 0xbdc90b71;
  }
  return;
}


/* ELF VA 0x005ff648 | FUN_006ff648 */

void FUN_006ff648(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005ff658 | FUN_006ff658 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ff658(void)

{
  int iVar1;
  
  if (((DAT_009879b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009879b8), iVar1 != 0)) {
    _DAT_00987308 = 0x1c96906;
    __cxa_atexit(FUN_006ff6d8,&DAT_00987308,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009879b8);
    return;
  }
                    /* try { // try from 006ff678 to 007ff67f has its CatchHandler @ 006ff8b8 */
  return;
}


/* ELF VA 0x005ff6d8 | FUN_006ff6d8 */

void FUN_006ff6d8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005ff6e8 | FUN_006ff6e8 */

void FUN_006ff6e8(void)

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
  uStack_58 = 0x52c37df96d7edbcf;
  local_60 = 0x53f27c6d0819b6a1;
  uStack_48 = 0x38a31d9d00198ba0;
  uStack_50 = 0xa21b9d9d45daf3;
                    /* try { // try from 006ff724 to 007ff7a7 has its CatchHandler @ 006ff8b4 */
  uStack_38 = 0x83ca7df86d72dbc4;
  local_40 = 0x53c77df36d75db51;
  if (((DAT_009879d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009879d0), iVar2 != 0)) {
    FUN_006ff7cc(&DAT_00988790,&local_60);
    __cxa_atexit(FUN_006ff95c,&DAT_00988790,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009879d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ff7cc | FUN_006ff7cc */

void FUN_006ff7cc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ff724 with catch @ 006ff8b4
                        */
  param_1[0x1b] = param_2[0x1b];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ff678 with catch @ 006ff8b8
                        */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ff470 with catch @ 006ff8e0
                        */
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


/* ELF VA 0x005ff95c | FUN_006ff95c */

void FUN_006ff95c(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005ff970 | FUN_006ff970 */

void FUN_006ff970(void)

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
  uStack_58 = 0x53c37dcd6c4cdacf;
  local_60 = 0x53f27c6d0819b6a1;
  uStack_48 = 0x3ea32d9c3e18bda1;
  uStack_50 = 0xa3ff7ccf6c71dbcc;
  uStack_38 = 0x53c87df86d7ddbcf;
  local_40 = 0x53cf7d6d0619bba1;
  local_30 = 0xbd70dbc4;
  if (((DAT_009879e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009879e8), iVar2 != 0)) {
    FUN_006ffa60(&DAT_00988890,&local_60);
    __cxa_atexit(FUN_006ffc10,&DAT_00988890,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009879e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ffa60 | FUN_006ffa60 */

void FUN_006ffa60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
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
                    /* catch() { ... } // from try @ 006ffba0 with catch @ 006ffb10 */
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
                    /* try { // try from 006ffb90 to 007ffb9f has its CatchHandler @ 006ffbc4 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 006ffba0 to 007ffbef has its CatchHandler @ 006ffb10 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 006ffb90 with catch @ 006ffbc4 */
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


/* ELF VA 0x005ffc10 | FUN_006ffc10 */

void FUN_006ffc10(undefined8 *param_1)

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


/* ELF VA 0x005ffc28 | FUN_006ffc28 */

undefined * FUN_006ffc28(void)

{
  int iVar1;
  
  if (((DAT_009879f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009879f8), iVar1 != 0)) {
    FUN_006ffdfc();
    FUN_006fa668(&DAT_009883e2);
    DAT_009879f0 = &DAT_009883e2;
    FUN_00850a04(&DAT_009879f8);
    return DAT_009879f0;
  }
  return DAT_009879f0;
}


/* ELF VA 0x005ffcc4 | FUN_006ffcc4 */

undefined * FUN_006ffcc4(void)

{
  int iVar1;
  
  if (((DAT_00987a10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987a10), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006ffda0 with catch @ 006ffd0c */
    FUN_006ffee0();
    FUN_006fa8e8(&DAT_009885b4);
    DAT_00987a08 = &DAT_009885b4;
    FUN_00850a04(&DAT_00987a10);
    return DAT_00987a08;
  }
  return DAT_00987a08;
}


/* ELF VA 0x005ffd60 | FUN_006ffd60 */

undefined * FUN_006ffd60(void)

{
  int iVar1;
  
                    /* try { // try from 006ffda0 to 007ffdf7 has its CatchHandler @ 006ffd0c */
  if (((DAT_00987a28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987a28), iVar1 != 0)) {
    FUN_006fffc4();
    FUN_006fa668(&DAT_00988405);
    DAT_00987a20 = &DAT_00988405;
    FUN_00850a04(&DAT_00987a28);
                    /* catch() { ... } // from try @ 006ffd90 with catch @ 006ffdcc */
    return DAT_00987a20;
  }
                    /* try { // try from 006ffd90 to 007ffd9f has its CatchHandler @ 006ffdcc */
  return DAT_00987a20;
}


/* ELF VA 0x005ffdfc | FUN_006ffdfc */

void FUN_006ffdfc(void)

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
  uStack_48 = 0xa7bdbfaf7153051b;
  local_50 = 0xff4cbbaf74533e1a;
  uStack_38 = 0x3ec723c61f3d6f43;
  uStack_40 = 0xa611d2c41f3d6f7a;
  local_30 = 0xbf9b;
  if (((DAT_00987a00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987a00), iVar2 != 0)) {
    FUN_006fa534(&DAT_009883e2,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_009883e2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987a00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ffee0 | FUN_006ffee0 */

void FUN_006ffee0(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xe64cb7af79530a1b;
  local_50 = 0xf74cb1af7153001b;
  uStack_38 = 0xd3c41f336f49;
  uStack_40 = 0xa62dd3c51fa3021b;
  local_32 = 0xa723;
  uStack_30 = 0x32f86d99f78;
  if (((DAT_00987a18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987a18), iVar2 != 0)) {
    FUN_006fa794(&DAT_009885b4,&local_50);
    __cxa_atexit(FUN_006fa8d4,&DAT_009885b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987a18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005fffc4 | FUN_006fffc4 */

void FUN_006fffc4(void)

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
  uStack_48 = 0xa727d35f7f53051b;
  local_50 = 0xc64dbbaf4752011b;
  uStack_38 = 0x3ec723cf1f306f75;
  uStack_40 = 0xa726d3cf1f016e7b;
  local_30 = 0xbf9b;
  if (((DAT_00987a30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987a30), iVar2 != 0)) {
    FUN_006fa534(&DAT_00988405,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_00988405,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987a30);
  }
                    /* catch() { ... } // from try @ 007000a4 with catch @ 00700018 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007000a4 to 008000fb has its CatchHandler @ 00700018 */
  __stack_chk_fail();
}


/* ELF VA 0x006000a8 | FUN_007000a8 */

void FUN_007000a8(void)

{
  int iVar1;
  
  if (((DAT_00987a48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987a48), iVar1 != 0)) {
    DAT_00988168 = 0x1beddd2afce69626;
    DAT_00988170 = 0x18b9a35;
    __cxa_atexit(FUN_00700184,&DAT_00988168,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987a48);
    return;
  }
                    /* catch() { ... } // from try @ 00700094 with catch @ 007000d0 */
  return;
}


/* ELF VA 0x00600130 | FUN_00700130 */

void FUN_00700130(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x8b;
    *param_1 = *param_1 ^ 0x79c3b345918bf945;
  }
  return;
}


/* ELF VA 0x00600184 | FUN_00700184 */

void FUN_00700184(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00600194 | FUN_00700194 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00700194(void)

{
  int iVar1;
  
  if (((DAT_00987a58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987a58), iVar1 != 0)) {
    FUN_00700334();
    if (DAT_00988906 != '\0') {
      DAT_00988904 = DAT_00988904 ^ 0xe5;
      DAT_00988906 = '\0';
      DAT_00988905 = DAT_00988905 ^ 0x73;
      _DAT_009888d0 = _DAT_009888d0 ^ 0x29b373e58fe16903;
      uRam00000000009888d8 = uRam00000000009888d8 ^ 0x29b373e58fe16903;
      _DAT_009888e0 = _DAT_009888e0 ^ 0x29b373e58fe16903;
      uRam00000000009888e8 = uRam00000000009888e8 ^ 0x29b373e58fe16903;
      _DAT_009888f0 = _DAT_009888f0 ^ 0x29b373e58fe16903;
      uRam00000000009888f8 = uRam00000000009888f8 ^ 0x29b373e58fe16903;
      DAT_00988900 = DAT_00988900 ^ 0x8fe16903;
    }
    DAT_00987a50 = &DAT_009888d0;
    FUN_00850a04(&DAT_00987a58);
    return DAT_00987a50;
  }
  return DAT_00987a50;
}


/* ELF VA 0x00600298 | FUN_00700298 */

undefined * FUN_00700298(void)

{
  int iVar1;
  
  if (((DAT_00987a70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987a70), iVar1 != 0)) {
    FUN_007005f8();
    FUN_007007ec(&DAT_009882a9);
    DAT_00987a68 = &DAT_009882a9;
    FUN_00850a04(&DAT_00987a70);
    return DAT_00987a68;
  }
  return DAT_00987a68;
}


/* ELF VA 0x00600334 | FUN_00700334 */

void FUN_00700334(void)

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
  uStack_58 = 0xf932a2ca3631d7d3;
  local_60 = 0xab62f2340c30d6d3;
  uStack_48 = 0x9763c235af5db9bd;
  uStack_50 = 0xf909a36d5e59b9b8;
  uStack_38 = 0xa3615ec1d0d3;
  local_40 = 0x9763fb340330d2d3;
  uStack_32 = 0xf903;
  uStack_30 = 0x73c5b55ab9ba;
  if (((DAT_00987a60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987a60), iVar2 != 0)) {
    FUN_00700420(&DAT_009888d0,&local_60);
                    /* catch() { ... } // from try @ 00700474 with catch @ 007003d8 */
    __cxa_atexit(FUN_007005e0,&DAT_009888d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987a60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00600420 | FUN_00700420 */

void FUN_00700420(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00700464 to 00800473 has its CatchHandler @ 007004a0 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00700474 to 008004cb has its CatchHandler @ 007003d8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00700464 with catch @ 007004a0 */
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


/* ELF VA 0x006005e0 | FUN_007005e0 */

void FUN_007005e0(undefined8 *param_1)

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


/* ELF VA 0x006005f8 | FUN_007005f8 */

void FUN_007005f8(void)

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
  uStack_48 = 0xce353f31ded3;
  local_50 = 0x9c63f3343e31d7d3;
  uStack_3a = 0x735e5f58b9b3f937;
  uStack_42 = 0x9463;
  uStack_40 = 0xa2c53631e2d2;
  if (((DAT_00987a78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987a78), iVar2 != 0)) {
    FUN_007006d8(&DAT_009882a9,&local_50);
    __cxa_atexit(FUN_007007d8,&DAT_009882a9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987a78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006006d8 | FUN_007006d8 */

void FUN_007006d8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 007007a0 with catch @ 0070070c */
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
                    /* try { // try from 00700790 to 0080079f has its CatchHandler @ 007007cc */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 007007a0 to 008007f7 has its CatchHandler @ 0070070c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00700790 with catch @ 007007cc */
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x006007d8 | FUN_007007d8 */

void FUN_007007d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}

